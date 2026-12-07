#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145bb2080.h"
#include "americas/src/sub_story/game/streaming/streaming_145bb20c0.h"

struct s_145bb2080_0 *sub_145bb2080(struct s_145bb2080_0 *a1)
{
    *(v256_u *)a1 = v256(0, 0, 0, 0);
    a1->f0x20_64 = 0;
    sub_145bb20c0((void *)a1 + 40);
    a1->f0x298_64 = 0xff2929a600000000;
    return a1;
}
