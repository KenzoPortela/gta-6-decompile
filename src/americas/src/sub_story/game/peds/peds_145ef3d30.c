#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145ef3d30.h"
#include "americas/src/sub_story/game/renderer/renderer_140034eb0.h"
#include "americas/src/sub_story/game/renderer/renderer_141dd1f20.h"
#include "americas/src/sub_story/game/renderer/renderer_14274bad0.h"

struct s_145ef3d30_0 *sub_145ef3d30(struct s_145ef3d30_0 *a1)
{
    v256_t v1, v2, v4, v5, v6;
    void *v3;

    v1 = *(v256_t *)&g_145f43820;
    v2 = *(v256_t *)&g_14615d3a0;
    v3 = (void *)a1 + 48;
    *(uint128_u *)((void *)a1 + 12) = 0;
    *(uint128_u *)a1 = 0;
    a1->f0x10_32 = 64;
    a1->f0x20_64 = (uint64_t)v3;
    a1->f0x28_64 = (uint64_t)a1 + 304;
    *(v256_u *)v3 = v1;
    *(v256_u *)((void *)a1 + 80) = v2;
    v4 = *(v256_t *)&g_14615d440;
    *(v256_u *)((void *)a1 + 112) = *(v256_t *)&g_14615d420;
    *(v256_u *)((void *)a1 + 144) = v4;
    v5 = *(v256_t *)&g_1461619e0;
    *(v256_u *)((void *)a1 + 176) = *(v256_t *)&g_1461619c0;
    *(v256_u *)((void *)a1 + 208) = v5;
    v6 = *(v256_t *)&g_146161a20;
    *(v256_u *)((void *)a1 + 240) = *(v256_t *)&g_146161a00;
    *(v256_u *)((void *)a1 + 272) = v6;
    a1->f0x14_32 = 0;
    a1->f0x18_32 = 0;
    a1->f0x170_8 = a1->f0x170_8 & 0xfe;
    return a1;
}
