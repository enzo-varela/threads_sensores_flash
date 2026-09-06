# threads_sensores_flash

No final de cada transmissão/recpeção de dados via I2C/UART/SPI, a ISR é ativada e roda a função call back. Dentro dela, podemos configurá-la para acionar as flags de envio da queue.

Tópico que ainda não inclui no código:

Além disso, é necessário configurar o DMA para uart/spi/i2c e idle para uart. 
DMA (direct memory acess) é um hardware separado do chip responsável por copiar os dados dos barramentos para a RAM de forma a deixar a CPU totalmente livre 

Bem, é visível que inclui as structs de configuração das threads/queue/event flag, mas ainda não as cnfigurei certinho (com tamanho da memória etc)

Para as funções call back, preciso inserir também o endereço dos barramentos (endereço do i2c1, i2c2, uart e spi)
