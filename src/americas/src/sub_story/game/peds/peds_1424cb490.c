#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1424cb490.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/control/control_14006e3c0.h"
#include "americas/src/sub_story/game/task/ai_1400ee6b0.h"
#include "americas/src/sub_story/game/peds/peds_144f7ac60.h"
#include "americas/src/sub_story/game/peds/peds_144f7ad70.h"

void sub_1424cb490(struct s_1424cb490_0 *a1, uint32_t a2, void *a3, struct s_1424cb490_3 *a4, uint64_t a5)
{
    struct s_1424cb490_32 *v1;
    struct s_1424cb490_33 *v2;
    void *v3, *v4;
    uint128_t v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23,
        v25, v27, v28;
    uint64_t v24, v26;
    uint8_t local_148[16];
    uint8_t local_12c[4];
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;

    v1 = (struct s_1424cb490_32 *)a5;
    local_88 = *(uint128_t *)v1;
    v2 = (struct s_1424cb490_33 *)sub_1400efdd0(a2, a3, &local_88);
    if (v2 == NULL) {
        *(uint128_t *)a1 = *(uint128_t *)v1;
        return;
    }
    v3 = (void *)v2 + 16;
    sub_144f7ad70(v2->f0x8_32, v2->f0xc_8, &local_98, v3);
    if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(local_98 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
        *(uint128_t *)a1 = *(uint128_t *)v1;
        return;
    }
    v4 = (void *)v2 + 32;
    sub_144f7ad70(v2->f0x8_32, v2->f0xc_8, &local_a8, v4);
    if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(local_a8 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
        *(uint128_t *)a1 = *(uint128_t *)v1;
        return;
    }
    sub_144f7ac60(&local_128);
    sub_144f7ad70(v2->f0x8_32, v2->f0xc_8, local_148, v4);
    sub_144f7ad70(v2->f0x8_32, v2->f0xc_8, &local_b8, v3);
    v5 = v_fsub32x4(*(uint128_t *)local_148, local_b8);
    v6 = local_128;
    v7 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v5, v5, 2, 0, 5, 7)), v_shuffle32x4(v6, v6, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v5, v5, 1, 2, 4, 7), v_shuffle32x4(v6, v6, 2, 0, 5, 7)));
    sub_144f7ad70(v2->f0x8_32, v2->f0xc_8, &local_c8, v3);
    v8 = v_fsub32x4(*(uint128_t *)a4, local_c8);
    sub_144f7ad70(v2->f0x8_32, v2->f0xc_8, &local_d8, v3);
    v9 = *(uint128_t *)v1;
    v10 = v_fsub32x4(v9, local_d8);
    v11 = v_shuffle32x4(v10, v8, 0, 5, 2, 3);
    v12 = v_fmuladd32x4(v7, v_shuffle32x4(v8, v10, 0, 5, 2, 3), v_fmul32x4(v_shuffle32x4(v11, v11, 1, 0, 6, 7), v_shuffle32x4(v7, v7, 1, 0, 6, 7)));
    v13 = v_fcmp_olt32x4(0, v12);
    v14 = v_eq32x4(v13, v13);
    if ((~v_shuffle32x4(v13, v13, 0, 0, 5, 5) & v14 & u128(0x8000000000000000, 0x8000000000000000)) == 0) {
        *(uint128_t *)a1 = *(uint128_t *)v1;
        return;
    }
    v15 = v_fcmp_olt32x4(v12, 0);
    if ((~v_shuffle32x4(v15, v15, 0, 0, 5, 5) & v14 & u128(0x8000000000000000, 0x8000000000000000)) == 0) {
        sub_144f7ad70(v2->f0x8_32, v2->f0xc_8, local_148, v4);
        sub_144f7ad70(v2->f0x8_32, v2->f0xc_8, &local_e8, v3);
        v16 = v_fsub32x4(*(uint128_t *)local_148, local_e8);
        sub_144f7ad70(v2->f0x8_32, v2->f0xc_8, &local_f8, v3);
        v17 = local_f8;
        v18 = v_shuffle32x4(v_fmul32x4(v16, v16), 0, 0, 1, 2, 7);
        v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
        v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
        v21 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v9, v17), v16), 0, 0, 1, 2, 7);
        v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
        v23 = rcpps(v20);
        *(uint128_t *)a1 = v_fmuladd32x4(v16, v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v20) & v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v20, v23, u128(0xbf800000bf800000, 0xbf800000bf800000))), v23, v23), v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7))), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), v17);
        a1->f0x8_32 = v1->f0x8_32;
        return;
    }
    sub_144f7ad70(v2->f0x8_32, v2->f0xc_8, &local_108, v4);
    v24 = local_108;
    sub_144f7ad70(v2->f0x8_32, v2->f0xc_8, &local_118, v3);
    v25 = *(uint128_t *)a4;
    v26 = local_118;
    v27 = *(uint128_t *)v1;
    if ((uint8_t)sub_1400ef810(local_148, local_12c, v25, a4->f0x4_32, (uint32_t)v27, (uint32_t)(v27 >> 32), (uint32_t)v26, (uint32_t)(v26 >> 32), (uint32_t)v24, (uint32_t)(v24 >> 32)) != 0) {
        v28 = *(uint32_u *)local_148;
        *(uint128_t *)a1 = v_fmuladd32x4(v_fsub32x4(v27, v25), v_shuffle32x4(v28, v28, 0, 0, 0, 0), v25);
        a1->f0x8_32 = (uint32_t)(v27 >> 64);
        return;
    }
    *(uint128_t *)a1 = *(uint128_t *)v1;
    return;
}
