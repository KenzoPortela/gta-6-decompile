#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145849aa0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1425c6bd0.h"

void sub_145849aa0(uint64_t a1, struct s_145849ab0_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_145849ab0(a2); return;
}

struct s_145849ab0_0 *sub_145849ab0(struct s_145849ab0_0 *a1)
{
    a1->f0x0_32 = 0;
    a1->f0x8_64 = 0;
    a1->f0x10_32 = 0;
    a1->f0x18_64 = (uint64_t)&g_146202400;
    *(uint128_u *)((void *)a1 + 32) = 0;
    return a1;
}
