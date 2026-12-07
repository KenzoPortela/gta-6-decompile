#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1448fc570.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/text/text_1410fdef0.h"
#include "americas/src/sub_story/game/text/text_1418a2810.h"
#include "americas/src/sub_story/game/network/network_141b2e3d0.h"
#include "americas/src/sub_story/game/network/network_141b4c0c0.h"
#include "americas/src/sub_story/game/network/network_1458601a0.h"

int8_t sub_1448fc570(struct class_146698380 *a1, struct class_14669a4c0 *a2)
{
    struct s_1448fc570_32 *v1;
    void *v2, *v21;
    float v3, v4, v5, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18;
    uint32_t v6;
    uint64_t v19;
    struct s_1448fc570_38 *v20;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    v1 = (struct s_1448fc570_32 *)a1->f0x20_64;
    v2 = (void *)a1 + 672;
    if (a1->f0x1f4_32 == 0 || a1->f0x1f8_32 == 0) {
        v3 = a1->f0x1cc_f32;
        v4 = v1->f0x268_f32;
        if (!(v3 > v4 * *(float_u *)(sub_141b2ec10(*(uint64_u *)(a2->f0x3b30_64 + 8)) + 468))) {
            v5 = -3.4028235e38f;
            v6 = 0xffffffff;
            goto L_b5;
        }
    }
    local_78 = *(uint128_t *)((void *)a1 + 384);
    v7 = as_f32((uint32_t)sub_1448fc850(v2, &local_78));
    v5 = f32_max_x86(v7, -3.4028235e38f);
    v6 = -(int32_t)!(v7 > -3.4028235e38f);
L_b5:
    if (a1->f0x1f4_32 == 1 || a1->f0x1f8_32 == 1) {
        v8 = a1->f0x1cc_f32;
        v9 = v1->f0x268_f32;
        if (!(v8 > v9 * *(float_u *)(sub_141b2ec10(*(uint64_u *)(a2->f0x3b30_64 + 8)) + 468))) goto L_b9;
    }
    local_88 = *(uint128_t *)((void *)a1 + 384);
    v10 = as_f32((uint32_t)sub_1448fc850((void *)a1 + 1792, &local_88));
    v6 = v10 > v5 ? 1 : v6;
    v5 = f32_max_x86(v10, v5);
L_b9:
    if (a1->f0x1f4_32 == 2 || a1->f0x1f8_32 == 2) {
        v11 = a1->f0x1cc_f32;
        v12 = v1->f0x268_f32;
        if (!(v11 > v12 * *(float_u *)(sub_141b2ec10(*(uint64_u *)(a2->f0x3b30_64 + 8)) + 468))) goto L_b13;
    }
    local_98 = *(uint128_t *)((void *)a1 + 384);
    v13 = as_f32((uint32_t)sub_1448fc850((void *)a1 + 2912, &local_98));
    v6 = v13 > v5 ? 2 : v6;
    v5 = f32_max_x86(v13, v5);
L_b13:
    if (a1->f0x1f4_32 == 3 || a1->f0x1f8_32 == 3) {
        v14 = a1->f0x1cc_f32;
        v15 = v1->f0x268_f32;
        if (!(v14 > v15 * *(float_u *)(sub_141b2ec10(*(uint64_u *)(a2->f0x3b30_64 + 8)) + 468))) goto L_b17;
    }
    local_a8 = *(uint128_t *)((void *)a1 + 384);
    v16 = as_f32((uint32_t)sub_1448fc850((void *)a1 + 4032, &local_a8));
    v6 = v16 > v5 ? 3 : v6;
    v5 = f32_max_x86(v16, v5);
L_b17:
    v17 = v1->f0x22c_f32;
    v18 = v17 * *(float_u *)(sub_141b2ec10(*(uint64_u *)(a2->f0x3b30_64 + 8)) + 472);
    if (__builtin_expect(!!(!(v5 > v18)), 0)) {
        return v5 > v18;
    }
    v19 = v6;
    sub_1448fc900(v2 + v19 * 1120, a2);
    a1->f0x1f4_32 = v6;
    a1->f0x1cc_32 = 0;
    if (v1->f0x2a2_8 == 1) {
        v20 = (struct s_1448fc570_38 *)(uint64_t)*(uint32_u *)(g_14669df20 + (v19 << 2));
        local_b8 = *(uint128_t *)((void *)a1 + 384);
        v21 = v2 + (uint64_t)v20 * 1120;
        if (!(as_f32((uint32_t)sub_1448fc850(v21, &local_b8)) > v18)) {
            v20 = (struct s_1448fc570_38 *)0xffffffff;
        } else {
            sub_1448fc900(v21, a2);
        }
        a1->f0x1f8_32 = (uint32_t)(uint64_t)v20;
    }
    a1->f0x1dc_32 = a1->f0x1dc_32 + 1;
    return v5 > v18;
}

uint128_t sub_1448fc850(void *a1, void *a2)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9;
    float v10, v11;

    v1 = *(uint128_t *)a2;
    v2 = v_fadd32x4(*(uint128_t *)(a1 + 112), *(uint128_u *)(a1 + 208));
    v3 = (uint32_t)v2;
    v4 = v_fsub32x4(v_fmuladd32x4(v_shuffle32x4(v2, v2, 2, 2, 6, 6), *(uint128_u *)(a1 + 48), v_fmuladd32x4(v_shuffle32x4(v2, v2, 1, 1, 5, 5), *(uint128_u *)(a1 + 32), v_fmuladd32x4(*(uint128_t *)(a1 + 16), v_shuffle32x4(v3, v3, 0, 0, 0, 0), *(uint128_u *)(a1 + 64)))), *(uint128_u *)(a1 + 144));
    v5 = v_shuffle32x4(v_fmul32x4(v4, v1), 0, 0, 1, 2, 7);
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v7 = v_fmuladd32x4(v_fneg32x4(v1), v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7)), v4);
    v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    v10 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7)));
    v11 = as_f32(rsqrtss(as_u32(v10)));
    return insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v10), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v11 * v11 * v10, -0.5f, 0.5f), v11, v11) * v10), 0, 32);
}

void sub_1448fc900(struct s_1448fc900_0 *a1, struct class_14669a4c0 *a2)
{
    uint128_t v1, v2;
    uint128_t local_18;

    v1 = v_fadd32x4(*(uint128_t *)((void *)a1 + 112), *(uint128_u *)((void *)a1 + 208));
    v2 = (uint32_t)v1;
    local_18 = v_fmuladd32x4(v_shuffle32x4(v1, v1, 2, 2, 6, 6), *(uint128_u *)((void *)a1 + 48), v_fmuladd32x4(v_shuffle32x4(v1, v1, 1, 1, 5, 5), *(uint128_u *)((void *)a1 + 32), v_fmuladd32x4(*(uint128_t *)((void *)a1 + 16), v_shuffle32x4(v2, v2, 0, 0, 0, 0), *(uint128_u *)((void *)a1 + 64))));
    sub_145860e30(a1, &local_18, a2);
    a1->f0x444_8 = a1->f0x444_8 | 4;
    return;
}
