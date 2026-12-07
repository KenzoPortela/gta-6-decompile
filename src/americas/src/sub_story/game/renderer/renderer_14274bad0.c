#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14274bad0.h"
#include "americas/src/sub_story/game/renderer/renderer_140034eb0.h"
#include "americas/src/sub_story/game/frontend/frontend_141d3e510.h"
#include "americas/src/sub_story/game/renderer/renderer_141dd1f20.h"

struct s_14274bad0_0 *sub_14274bad0(struct s_14274bad0_0 *a1)
{
    uint64_t v1;
    void *v2, *v5;
    v256_t v3, v4, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19;

    a1->f0x4_64 = 0;
    v1 = 632;
    do {
        v2 = (void *)a1 + v1;
        *(ptr_u *)(v2 - 88) = (void *)&g_146302060;
        *(uint128_u *)v2 = 0;
        *(uint64_u *)(v2 + 16) = 0;
        v1 = v1 + 112;
    } while (v1 != 0x3a78);
    v3 = *(v256_t *)&g_145f43820;
    v4 = *(v256_t *)&g_14615d3a0;
    v5 = (void *)a1 + 32;
    a1->f0x0_32 = 128;
    v6 = *(v256_t *)&g_14615d420;
    a1->f0x10_64 = (uint64_t)v5;
    a1->f0x18_64 = (uint64_t)a1 + 544;
    *(v256_u *)v5 = v3;
    *(v256_u *)((void *)a1 + 64) = v4;
    v7 = *(v256_t *)&g_14615d440;
    *(v256_u *)((void *)a1 + 96) = v6;
    v8 = *(v256_t *)&g_1461619c0;
    *(v256_u *)((void *)a1 + 128) = v7;
    v9 = *(v256_t *)&g_1461619e0;
    *(v256_u *)((void *)a1 + 160) = v8;
    v10 = *(v256_t *)&g_146161a00;
    *(v256_u *)((void *)a1 + 192) = v9;
    v11 = *(v256_t *)&g_146161a20;
    *(v256_u *)((void *)a1 + 224) = v10;
    v12 = *(v256_t *)&g_146161a40;
    *(v256_u *)((void *)a1 + 256) = v11;
    v13 = *(v256_t *)&g_146161a60;
    *(v256_u *)((void *)a1 + 288) = v12;
    v14 = *(v256_t *)&g_146161a80;
    *(v256_u *)((void *)a1 + 320) = v13;
    v15 = *(v256_t *)&g_146161aa0;
    *(v256_u *)((void *)a1 + 352) = v14;
    v16 = *(v256_t *)&g_146161ac0;
    *(v256_u *)((void *)a1 + 384) = v15;
    v17 = *(v256_t *)&g_146161ae0;
    *(v256_u *)((void *)a1 + 416) = v16;
    v18 = *(v256_t *)&g_146161b00;
    *(v256_u *)((void *)a1 + 448) = v17;
    v19 = *(v256_t *)&g_146161b20;
    *(v256_u *)((void *)a1 + 480) = v18;
    *(v256_u *)((void *)a1 + 512) = v19;
    a1->f0x4_32 = 0;
    a1->f0x8_32 = 0;
    return a1;
}
