#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1439eb5c0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/scene/scene_140071ee0.h"
#include "americas/src/sub_story/game/animation/animation_1418da210.h"
#include "americas/src/sub_story/game/animation/animation_141bcad10.h"
#include "americas/src/sub_story/game/animation/animation_141bcb250.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/scene/scene_145351a80.h"
#include "americas/src/sub_story/game/text/text_1458b32b0.h"

uint64_t sub_1439eb5c0(struct s_1439eb5c0_0 *a1)
{
    struct s_1439eb5c0_0 *v1;
    int64_t v2;
    uint32_t v3;
    struct s_1439eb5c0_32 *v4;

    sub_140004b40(&g_14ab1a460);
    sub_1439eb670();
    if ((int32_t)a1->f0x5dc0_32 < 1) {
        return sub_144d9dab0(&g_14ab1a460);
    }
    v1 = a1;
    v2 = 0;
    do {
        v3 = v1->f0x44_32;
        v4 = (struct s_1439eb5c0_32 *)sub_141bcae50(v3);
        if (__builtin_expect(!!(v4 == NULL), 0)) {
            v4 = (struct s_1439eb5c0_32 *)sub_1458b32b0();
            v4->f0x10_32 = v3;
            v4->f0x14_32 = (uint32_t)sub_145351dc0(&g_14ab5cdc0, 1970);
        }
        sub_1439eb720(sub_141bcae80(v4), v1);
        v2 = v2 + 1;
        v1 = (void *)v1 + 96;
    } while (v2 < (int32_t)a1->f0x5dc0_32);
    return sub_144d9dab0(&g_14ab1a460);
}

void sub_1439eb670(void)
{
    void *v1, *v5, *v6;
    uint32_t v2;
    uint64_t v3, v4, v7;

    sub_140004b40(&g_14ab1a460);
    v1 = *(ptr_u *)&g_14ab1a488;
    v2 = *(uint32_u *)&g_14ab1a484;
    if (v2 != 0) {
        v3 = ((uint64_t)v2 << 3) + ((uint64_t)v2 << 4);
        v4 = 0;
        do {
            v5 = v1 + v4;
            *(uint32_u *)(v5 + 4) = 0;
            v6 = v5 + 8;
            v7 = *(uint64_u *)v6;
            if (v7 != 0) {
                sub_144d9c130(v7);
            }
            *(uint32_u *)v5 = 0;
            *(uint64_u *)v6 = 0;
            v4 = v4 + 24;
        } while (v3 != v4);
        v1 = *(ptr_u *)&g_14ab1a488;
    }
    *(uint32_u *)&g_14ab1a484 = 0;
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    *(uint64_u *)&g_14ab1a488 = 0;
    *(uint32_u *)&g_14ab1a480 = 0;
    sub_144d9dab0(&g_14ab1a460); return;
}

void sub_1439eb720(struct s_1439eb720_0 *a1, struct s_1439eb720_1 *a2)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21;

    a1->f0x0_32 = a2->f0x48_32;
    a1->f0x4_32 = a2->f0x4c_32;
    *(uint128_t *)((void *)a1 + 16) = *(uint128_t *)a2;
    v1 = *(uint128_u *)((void *)a2 + 36);
    v2 = a2->f0x20_32;
    v3 = v_shuffle32x4(insert128(v2, (uint64_t)v1, 64, 64), v1, 0, 2, 5, 7);
    v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v7 = rsqrtps(v6);
    v8 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v7, v7), v6), u128(0x3f0000003f000000, 0x3f0000003f000000)), v7, v7), v_shuffle32x4(v3, v2, 0, 1, 2, 4));
    *(uint128_t *)((void *)a1 + 32) = v8;
    v9 = *(uint128_t *)((void *)a2 + 48);
    v10 = a2->f0x2c_32;
    v11 = v_shuffle32x4(insert128(v10, (uint64_t)v9, 64, 64), v9, 0, 2, 5, 7);
    v12 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
    v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
    v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
    v15 = rsqrtps(v14);
    v16 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v15, v15), v14), u128(0x3f0000003f000000, 0x3f0000003f000000)), v15, v15), v_shuffle32x4(v11, v10, 0, 1, 2, 4));
    *(uint128_t *)((void *)a1 + 48) = v16;
    v17 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v8, v8, 2, 0, 5, 7)), v_shuffle32x4(v16, v16, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v16, v16, 2, 0, 5, 7), v_shuffle32x4(v8, v8, 1, 2, 4, 7)));
    v18 = v_shuffle32x4(v_fmul32x4(v17, v17), 0, 0, 1, 2, 7);
    v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
    v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
    v21 = rsqrtps(v20);
    *(uint128_t *)((void *)a1 + 64) = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v21, v21), v20), u128(0x3f0000003f000000, 0x3f0000003f000000)), v21, v21), v17);
    *(uint128_t *)((void *)a1 + 96) = *(uint128_t *)((void *)a2 + 16);
    a1->f0x70_32 = a2->f0x38_32;
    a1->f0x80_8 = a2->f0x50_8;
    a1->f0x81_8 = a2->f0x51_8;
    a1->f0x83_8 = a2->f0x52_8;
    a1->f0x90_32 = a2->f0x3c_32;
    a1->f0x94_32 = a2->f0x40_32;
    a1->f0x74_64 = 0;
    *(uint128_t *)((void *)a1 + 80) = 0;
    return;
}
