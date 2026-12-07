#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14132dba0.h"

void sub_14132dba0(uint64_t a1, struct s_14132dbb0_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_14132dbb0(a2); return;
}

struct s_14132dbb0_0 *sub_14132dbb0(struct s_14132dbb0_0 *a1)
{
    v256_t v1;

    v1 = *(v256_t *)&g_146175e60;
    *(uint128_u *)((void *)a1 + 10) = 0;
    *(uint128_t *)a1 = 0;
    *(v256_u *)((void *)a1 + 28) = v1;
    a1->f0x3c_8 = 0;
    *(uint64_u *)((void *)a1 + 64) = 0;
    *(uint64_u *)((void *)a1 + 72) = 0x3f80000000000000;
    a1->f0x50_32 = 0x3f800000;
    a1->f0x5c_8 = 0;
    a1->f0x54_64 = 0;
    a1->f0x60_64 = 0x3f000000;
    a1->f0x68_32 = 0x3f800000;
    *(uint128_t *)((void *)a1 + 112) = 0;
    a1->f0x80_32 = 0;
    return a1;
}
