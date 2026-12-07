#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_14266a670.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/physics/physics_140054f30.h"
#include "americas/src/sub_story/game/animation/animation_142282c30.h"
#include "americas/src/sub_story/game/peds/peds_1451620e0.h"
#include "americas/src/sub_story/game/scene/scene_145481a60.h"

void sub_14266a670(void)
{
    struct s_145481a60_0 *v1;
    uint64_t v2;

    v1 = *(ptr_u *)&g_149f160c8;
    v2 = *(uint32_u *)&g_149f160c4;
    sub_145481a60(v1, (void *)v1 + v2 * 24, v2); return;
}

uint64_t sub_14266a690(struct s_14266a690_0 *a1, void *a2)
{
    uint64_t v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17;
    uint128_t local_28;

    if (__builtin_expect(!!((*(uint8_t *)(a1->f0x20_64 + 83) & 2) != 0), 0)) {
        v1 = 0;
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    if ((uint8_t)sub_1451620e0(a1->f0x9c_32) != 0) {
        v1 = 0;
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    local_28 = 0;
    if ((a1->f0x30_8 & 0xfe) != 12) {
        v2 = VCALL(a1, 67)(a1, &local_28);
        v3 = local_28;
    } else {
        v4 = *(uint128_t *)((void *)a1 + 240);
        v5 = *(uint128_t *)((void *)a1 + 256);
        v6 = v_fmul32x4(v_fsub32x4(v5, v4), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v7 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
        v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
        v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
        v10 = rsqrtps(v9);
        v11 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v9) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v10, v10), v9), u128(0x3f0000003f000000, 0x3f0000003f000000)), v10, v10), v9);
        v3 = v_shuffle32x4(v_fmul32x4(v_fadd32x4(v5, v4), u128(0x3f0000003f000000, 0x3f0000003f000000)), v11, 0, 1, 2, 7);
        v2 = v_shuffle32x4(v11, v11, 3, 3, 7, 7);
    }
    v12 = v_fsub32x4(v3, *(uint128_u *)a2);
    v13 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
    v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
    v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
    v16 = rsqrtps(v15);
    v17 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v15) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v16, v16), v15), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v16, v16), v15);
    v1 = (uint32_t)(v_fcmp_uge32x4(v17, v2) & v_fcmp_uge32x4(v17, 0x43160000));
    return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
}

void sub_14266a7d0(void)
{
    if (__builtin_expect(!!(*(uint64_u *)&g_1476d5420 == 0), 1)) {
        *(ptr_u *)&g_1476d5420 = (void *)sub_142282d20;
    }
    return;
}

void sub_14266a7f0(void)
{
    if (*(uint64_u *)&g_1476d5420 != 0) {
        *(uint64_u *)&g_1476d5420 = 0;
    }
    return;
}

void sub_14266a810(void)
{
    sub_14266a670(); return;
}
