#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1439eb8b0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/scene/scene_1415590e0.h"
#include "americas/src/sub_story/game/animation/animation_141bcad10.h"
#include "americas/src/sub_story/game/renderer/renderer_1439eb5c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1439eb890.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

void sub_1439eb8b0(struct s_1439eb8b0_0 *a1, struct s_1439eb8b0_1 *a2)
{
    *(uint128_t *)a1 = *(uint128_t *)((void *)a2 + 16);
    *(uint128_t *)((void *)a1 + 16) = *(uint128_t *)((void *)a2 + 96);
    a1->f0x20_32 = a2->f0x20_32;
    a1->f0x24_32 = a2->f0x24_32;
    a1->f0x28_32 = a2->f0x28_32;
    a1->f0x2c_32 = a2->f0x30_32;
    a1->f0x30_32 = a2->f0x34_32;
    a1->f0x34_32 = a2->f0x38_32;
    a1->f0x38_32 = a2->f0x70_32;
    a1->f0x48_32 = a2->f0x0_32;
    a1->f0x4c_32 = a2->f0x4_32;
    a1->f0x50_8 = a2->f0x80_8;
    a1->f0x51_8 = a2->f0x81_8;
    a1->f0x3c_32 = a2->f0x90_32;
    a1->f0x40_32 = a2->f0x94_32;
    a1->f0x52_8 = a2->f0x83_8;
    return;
}

void sub_1439eb950(struct s_1439eb950_0 *a1)
{
    uint32_t v1, v3;
    uint64_t v2, v4, v6, v7, v10;
    void *v5, *v13;
    int32_t v8;
    v256_t v9, v11, v12;
    uint8_t local_b8[96];

    sub_140004b40(&g_14ab1a460);
    qsort(*(uint64_u *)&g_14ab1a488, *(uint32_u *)&g_14ab1a484, 24, sub_1439eb890);
    v1 = *(uint32_u *)&g_14ab1a484;
    if (v1 == 0) {
        sub_144d9dab0(&g_14ab1a460); return;
    }
    v2 = 0;
    v3 = v1;
    do {
        v4 = *(uint64_u *)&g_14ab1a488 + v2 * 24;
        v5 = (void *)(v4 + 4);
        if (*(uint32_u *)v5 == 0) goto continue_b7;
        v6 = 0;
        v7 = 0;
        do {
            v8 = a1->f0x5dc0_32;
            if (v8 == 250) break;
            v9 = *(v256_t *)&g_146162ae0;
            v10 = *(uint64_u *)(v4 + 8);
            *(uint128_t *)local_b8 = 0;
            *(v256_u *)&local_b8[16] = v9;
            *(uint64_u *)&local_b8[48] = 0x3f800000;
            *(uint32_u *)&local_b8[60] = 0;
            *(uint64_u *)&local_b8[72] = 0x1d632ba1;
            *(uint8_t *)&local_b8[82] = 0;
            sub_1439eb8b0(local_b8, v10 + v6);
            v7 = v7 + 1;
            *(uint32_u *)&local_b8[68] = *(uint32_u *)(v4 + 16);
            a1->f0x5dc0_32 = v8 + 1;
            v11 = *(v256_u *)local_b8;
            v12 = *(v256_u *)&local_b8[32];
            v13 = (void *)a1 + (int64_t)v8 * 96;
            *(v256_u *)(v13 + 64) = *(v256_u *)&local_b8[64];
            *(v256_u *)(v13 + 32) = v12;
            *(v256_u *)v13 = v11;
            v6 = v6 + 160;
        } while (v7 < *(uint32_u *)v5);
        v3 = *(uint32_u *)&g_14ab1a484;
    continue_b7:
        v2 = v2 + 1;
    } while (v2 < v3);
    sub_144d9dab0(&g_14ab1a460); return;
}
