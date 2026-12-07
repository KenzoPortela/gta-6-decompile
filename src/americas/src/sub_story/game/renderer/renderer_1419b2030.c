#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1419b2030.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"

struct s_1419b2030_0 *sub_1419b2030(struct s_1419b2030_0 *a1)
{
    a1->f0x0_32 = 0;
    a1->f0x8_64 = 0;
    a1->f0x10_32 = 0;
    a1->f0x18_64 = 0;
    sub_1401bd1f0((void *)a1 + 32, 0, 0);
    a1->f0x30_32 = 0x41000000;
    a1->f0x44_32 = 0;
    *(uint128_u *)((void *)a1 + 52) = 0;
    return a1;
}
