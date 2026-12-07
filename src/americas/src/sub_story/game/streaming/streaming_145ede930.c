#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145ede930.h"

struct s_145ede930_0 *sub_145ede930(struct s_145ede930_0 *a1)
{
    v256_t v1;

    v1 = *(v256_t *)&g_146171d60;
    a1->f0x0_32 = 0;
    a1->f0x4_8 = 0;
    *(v256_u *)((void *)a1 + 8) = v1;
    a1->f0x30_32 = 0x3f800000;
    a1->f0x28_64 = 0x3a83126f3f800000;
    return a1;
}
