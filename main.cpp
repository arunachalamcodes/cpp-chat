#include "crow.h"

int main(){
    crow::SimpleApp app;

    CROW_ROUTE(app, "/")
    ([]
        {
             crow::response res(R"(
                <!DOCTYPE html>
                <html>
                    <head>
                        <title>welcome</title>
                        <style>
                            *{
                                border:0%;
                                margin:0%;
                            }
                            h1{
                                background-color:red;
                                color:green;
                            }
                        
                        </style>
                    </head>
                    <body>
                        <h1>hello world from cpp</h1>
                    </body>
                </html>

            )");
            res.set_header("Content-Type","text/html");
            return res;
        }
    );
    
    app.port(8080).run();
}