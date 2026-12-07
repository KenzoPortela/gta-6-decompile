#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_141bcad10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/scene/scene_140071ee0.h"
#include "americas/src/sub_story/game/camera/camera_1400be080.h"
#include "americas/src/sub_story/game/renderer/renderer_1400be110.h"
#include "americas/src/sub_story/game/renderer/renderer_1400be1d0.h"
#include "americas/src/sub_story/game/peds/peds_1401bc110.h"
#include "americas/src/sub_story/game/audio/audio_140938ac0.h"
#include "americas/src/sub_story/game/audio/audio_14093a7f0.h"
#include "americas/src/sub_story/game/vfx/vfx_140eec590.h"
#include "americas/src/sub_story/game/animation/animation_1418da210.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/vfx/vfx_144ef6cb0.h"
#include "americas/src/sub_story/game/renderer/renderer_144ef6cc0.h"
#include "americas/src/sub_story/game/network/network_144f4f7c0.h"
#include "americas/src/sub_story/game/network/network_144f4f800.h"
#include "americas/src/sub_story/game/scene/scene_145351a80.h"
#include "americas/src/sub_story/game/text/text_1458b32b0.h"

void sub_141bcad10(struct s_1400be080_0 *a1, uint32_t a2)
{
    struct s_141bcad10_32 *v1;
    struct s_141bcad10_33 *v2;
    uint64_t v3, v5, v6;
    uint32_t v4;
    struct s_141bcad10_34 *v7;
    struct s_141bcad10_35 *v8;
    struct s_141bcad10_36 *v9;

    sub_140004b40(&g_14ab1a460);
    if (__builtin_expect(!!(a1 == NULL), 1)) {
        sub_144d9dab0(&g_14ab1a460); return;
    }
    v1 = (struct s_141bcad10_32 *)sub_140938fd0(a1);
    if (v1 == NULL) {
        sub_144d9dab0(&g_14ab1a460); return;
    }
    v2 = (struct s_141bcad10_33 *)sub_141bcae50(a2);
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        v2->f0x4_32 = 0;
        v3 = v2->f0x8_64;
        if (v3 != 0) {
            sub_144d9c130(v3);
        }
        v2->f0x8_64 = 0;
        v2->f0x0_32 = 0;
    } else {
        v2 = (struct s_141bcad10_33 *)sub_1458b32b0();
        v2->f0x10_32 = a2;
    }
    v2->f0x14_32 = (uint32_t)sub_145351dc0(&g_14ab5cdc0, 1970);
    v4 = v1->f0x1414_32;
    if ((int32_t)v4 < 1) {
        sub_144d9dab0(&g_14ab1a460); return;
    }
    v5 = v4 < 10 ? v4 : 10;
    v6 = 0;
    do {
        v7 = (struct s_141bcad10_34 *)sub_144ef6cc0(*(uint16_u *)((void *)v1 + (v6 << 1) + 5144));
        if (v7 == NULL) goto continue_b12;
        if (__builtin_expect(!!((uint8_t)sub_1400be080(a1) == 0), 1)) {
            v8 = (struct s_141bcad10_35 *)sub_144ef6cb0(v7->f0x270_32);
            if (v8 != NULL && ((uint32_t)v8->f0xc_16 & 0x402) != 0) goto continue_b12;
        }
        v9 = (struct s_141bcad10_36 *)sub_141bcae80(v2);
        v9->f0x90_f32 = *(float_u *)&g_14abce284 - v7->f0x290_f32;
        sub_141bcaf80(v9, a1, v7);
    continue_b12:
        v6 = v6 + 1;
    } while (v5 != v6);
    sub_144d9dab0(&g_14ab1a460); return;
}

void *sub_141bcae50(uint32_t a1)
{
    uint32_t v1;
    void *v2;
    uint64_t v3;

    v1 = *(uint32_u *)&g_14ab1a484;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_14ab1a488;
        v3 = v1;
        do {
            if (*(uint32_u *)(v2 + 16) == a1) {
                return v2;
            }
            v2 = v2 + 24;
            v3 = v3 - 1;
        } while (v3 != 0);
    }
    return NULL;
}

void *sub_141bcae80(struct s_141bcae80_0 *a1)
{
    uint32_t v1, v4, v5;
    uint64_t v2, v6;
    void *v3, *v7;
    v256_t v8;

    v1 = a1->f0x4_32;
    if (__builtin_expect(!!(v1 != a1->f0x0_32), 0)) {
        v2 = v1;
        v3 = (void *)a1->f0x8_64;
    } else {
        v4 = (v1 > 1 ? v1 >> 1 : 1) + v1;
        v3 = (void *)sub_144d9c140(16, ((uint64_t)v4 << 5) + ((uint64_t)v4 << 7));
        v5 = a1->f0x4_32;
        if (v5 != 0) {
            memcpy(v3, a1->f0x8_64, ((uint64_t)v5 << 5) + ((uint64_t)v5 << 7));
        }
        v6 = a1->f0x8_64;
        if (v6 != 0) {
            sub_144d9c130(v6);
        }
        a1->f0x8_64 = (uint64_t)v3;
        a1->f0x0_32 = v4;
        v2 = a1->f0x4_32;
    }
    a1->f0x4_32 = v2 + 1;
    v7 = v3 + (uint64_t)(uint32_t)v2 * 160;
    if (v3 != NULL) {
        *(uint64_u *)v7 = 0x1d632ba1;
        *(uint128_t *)(v7 + 16) = 0;
        *(uint64_u *)(v7 + 32) = 0x3f800000;
        *(uint64_u *)(v7 + 40) = 0x3f80000000000000;
        *(uint64_u *)(v7 + 48) = 0x3f80000000000000;
        *(uint64_u *)(v7 + 56) = 0;
        *(uint64_u *)(v7 + 64) = 0;
        *(uint64_u *)(v7 + 72) = 0x3f800000;
        v8 = *(v256_t *)&g_1461621e0;
        *(uint128_t *)(v7 + 80) = 0;
        *(v256_u *)(v7 + 96) = v8;
        *(uint64_u *)(v7 + 144) = 0;
        *(uint32_u *)(v7 + 128) = 0;
    }
    return v7;
}

void sub_141bcaf80(struct s_141bcaf80_0 *a1, struct s_141bcaf80_1 *a2, struct s_141bcaf80_2 *a3)
{
    struct s_144f4f7c0_1 *v1;
    uint64_t v2;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38;
    uint32_t local_ac;
    uint8_t local_a8[64];

    v1 = (struct s_144f4f7c0_1 *)VCALL(a2, 21)(a2);
    if (v1 != NULL) {
        *(v256_u *)local_a8 = v256(0, 0, 0, 0);
        *(v256_u *)&local_a8[32] = v256(0, 0, 0, 0);
        *(uint32_u *)local_a8 = 0x3f800000;
        *(uint32_u *)&local_a8[20] = 0x3f800000;
        *(uint32_u *)&local_a8[40] = 0x3f800000;
        v2 = sub_144f4f800(a3, a2);
        if ((int32_t)v2 < 0) {
            v3 = 0;
        } else {
            sub_144f4f7c0(local_a8, v1, (uint32_t)v2);
            v3 = *(uint128_t *)&local_a8[48];
        }
        v4 = *(uint128_t *)a3;
        v5 = *(uint128_t *)&local_a8[16];
        v6 = *(uint128_t *)local_a8;
        v7 = *(uint128_t *)&local_a8[32];
        v8 = v_fsub32x4(v4, v3);
        v9 = v_shuffle32x4(v6, v7, 0, 4, 1, 5);
        v10 = v_shuffle32x4(v5, 0, 0, 4, 1, 5);
        v11 = v_shuffle32x4(v_shuffle32x4(v6, v7, 2, 6, 3, 7), v_shuffle32x4(v5, 0, 2, 6, 3, 7), 0, 4, 1, 5);
        v12 = v_shuffle32x4(v9, v10, 0, 4, 1, 5);
        v13 = v_shuffle32x4(v9, v10, 2, 6, 3, 7);
        v14 = (uint32_t)v8;
        *(uint128_t *)((void *)a1 + 16) = v_shuffle32x4(v_fmuladd32x4(v11, v_shuffle32x4(v8, v8, 2, 2, 6, 6), v_fmuladd32x4(v13, v_shuffle32x4(v8, v8, 1, 1, 5, 5), v_fmul32x4(v12, v_shuffle32x4(v14, v14, 0, 0, 0, 0)))), v4, 0, 1, 2, 7);
        sub_141bcb220(a3->f0x270_32, &local_ac);
        a1->f0x0_32 = local_ac;
        a1->f0x4_32 = a3->f0x264_32;
        v15 = a3->f0x10_32;
        v16 = a3->f0x14_32;
        v17 = a3->f0x18_32;
        v18 = v_fmuladd32x4(v11, v_shuffle32x4(v17, v17, 0, 0, 0, 0), v_fmuladd32x4(v13, v_shuffle32x4(v16, v16, 0, 0, 0, 0), v_fmul32x4(v12, v_shuffle32x4(v15, v15, 0, 0, 0, 0))));
        v19 = v_shuffle32x4(v_fmul32x4(v18, v18), 0, 0, 1, 2, 7);
        v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
        v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
        v22 = rsqrtps(v21);
        *(uint128_t *)((void *)a1 + 32) = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v22, v22), v21), u128(0x3f0000003f000000, 0x3f0000003f000000)), v22, v22), v18);
        v23 = a3->f0x20_32;
        v24 = a3->f0x24_32;
        v25 = a3->f0x28_32;
        v26 = v_fmuladd32x4(v11, v_shuffle32x4(v25, v25, 0, 0, 0, 0), v_fmuladd32x4(v13, v_shuffle32x4(v24, v24, 0, 0, 0, 0), v_fmul32x4(v12, v_shuffle32x4(v23, v23, 0, 0, 0, 0))));
        v27 = v_shuffle32x4(v_fmul32x4(v26, v26), 0, 0, 1, 2, 7);
        v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
        v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
        v30 = rsqrtps(v29);
        *(uint128_t *)((void *)a1 + 48) = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v30, v30), v29), u128(0x3f0000003f000000, 0x3f0000003f000000)), v30, v30), v26);
        v31 = a3->f0x30_32;
        v32 = a3->f0x34_32;
        v33 = a3->f0x38_32;
        v34 = v_fmuladd32x4(v11, v_shuffle32x4(v33, v33, 0, 0, 0, 0), v_fmuladd32x4(v13, v_shuffle32x4(v32, v32, 0, 0, 0, 0), v_fmul32x4(v12, v_shuffle32x4(v31, v31, 0, 0, 0, 0))));
        v35 = v_shuffle32x4(v_fmul32x4(v34, v34), 0, 0, 1, 2, 7);
        v36 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
        v37 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
        v38 = rsqrtps(v37);
        *(uint128_t *)((void *)a1 + 64) = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v38, v38), v37), u128(0x3f0000003f000000, 0x3f0000003f000000)), v38, v38), v34);
        *(uint128_t *)((void *)a1 + 96) = *(uint128_u *)((void *)a3 + 100);
        a1->f0x70_32 = a3->f0x26c_32;
        a1->f0x80_8 = a3->f0x80_8 & 1;
        a1->f0x81_8 = (a3->f0x80_8 >> 1) & 1;
        a1->f0x82_8 = (a3->f0x80_8 >> 3) & 1;
        a1->f0x83_8 = a3->f0x298_8;
    }
    return;
}

void sub_141bcb220(uint32_t a1, void *a2)
{
    uint64_t v1;
    uint32_t v2;

    v1 = sub_144ef6cb0(a1);
    if (v1 == 0) {
        v2 = 0x1d632ba1;
    } else {
        v2 = *(uint32_u *)v1;
    }
    *(uint32_u *)a2 = v2;
    return;
}
