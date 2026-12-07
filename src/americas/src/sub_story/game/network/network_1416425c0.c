#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1416425c0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/network/network_1403dc2f0.h"
#include "americas/src/sub_story/game/physics/physics_1451ee960.h"
#include "americas/src/sub_story/game/peds/peds_145315a90.h"
#include "americas/src/sub_story/game/physics/physics_1453f8750.h"

void sub_1416425c0(struct s_141642600_0 *a1, uint64_t a2, void *a3, void *a4, uint32_t a5)
{
    uint128_t v1;
    uint128_t local_28;
    uint128_t local_18;

    v1 = a5;
    local_18 = v_fmul32x4(v_shuffle32x4(v1, v1, 0, 0, 0, 0), *(uint128_u *)a4);
    local_28 = *(uint128_t *)a3;
    sub_141642600(a1, a2, &local_28, &local_18);
    return;
}

float sub_141642600(struct s_141642600_0 *a1, uint64_t a2, void *a3, void *a4)
{
    struct s_141642600_32 *v1;
    void *v2, *v3;
    v256_t v4;
    uint128_t v5, v6, v7, v9, v12, v14, v15, v16, v17, v18, v19, v20, v22, v23, v24, v25, v26, v27, v28,
        v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45;
    uint64_t v8, v21;
    struct s_141642600_34 *v10;
    struct s_141642600_36 *v11;
    uint16_t v13;
    float v46;
    uint8_t local_108[48];
    uint8_t local_d8[64];
    uint128_t local_98;
    uint128_t local_88;

    *(uint64_u *)local_d8 = 0;
    *(uint64_u *)&local_d8[8] = a2;
    *(uint16_u *)&local_d8[16] = 11;
    v1 = (struct s_141642600_32 *)sub_1453f8750(a1, local_d8);
    if (v1 == NULL) {
        return 1.0f;
    }
    v2 = (void *)a1->f0x20_64;
    if (v2 == NULL) {
        if (a1->f0x156_8 == 2) {
            *(uint64_u *)local_d8 = 0;
            *(uint64_u *)&local_d8[8] = 0xffffffff00000000;
            *(uint16_u *)&local_d8[16] = 1;
            if ((a1->f0x18_8 & 0x20) == 0) {
                if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 97))(a1, local_d8)   != 0) {
                    v3 = (void *)a1->f0x8_64;
                    VCALL(v3, 10)(v3, &local_88);
                    v4 = *(v256_u *)((void *)a1 + 80);
                    *(v256_u *)&local_d8[16] = *(v256_u *)((void *)a1 + 96);
                    *(v256_u *)local_d8 = v4;
                    v5 = *(uint128_t *)((void *)a1 + 128);
                    v6 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v5, v5, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                    v7 = local_88;
                    *(uint128_t *)&local_d8[48] = v_fmuladd32x4(v_shuffle64x2(v6, v6, 1, 3), 0x4200000042000000, v5);
                    local_98 = v7;
                    sub_145315a90(local_d8, &local_98, local_108);
                    goto L_b8;
                }
            }
        }
        *(v256_u *)&local_108[16] = v256(0, 0, 0, 0);
        *(v256_u *)local_108 = v256(0, 0, 0, 0);
    } else {
        VCALL(v2, 3)(v2, local_108, a2, 1);
    }
L_b8:
    v8 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)a2 << 4);
    if (*(uint16_u *)(v8 + 8) != (uint16_t)(a2 >> 16)) {
        v9 = 0;
    } else {
        v10 = *(ptr_u *)v8;
        if (v10 == NULL) {
            v9 = 0;
        } else {
            v11 = *(ptr_u *)(v10->f0x8_64 + 32);
            if (v11 == NULL) {
                v12 = 0;
            } else if ((((uint16_t)(a2 >> 32) == 0xfffe) | (v11->f0x10_8 != 6)) != 0) {
                v12 = 0;
            } else {
                v13 = (uint16_t)sub_1403dc2f0(v10, (uint16_t)(uint32_t)(a2 >> 32));
                if (v13 == 0xffff || v13 >= v11->f0x9a_16) {
                    v12 = 0;
                } else {
                    v12 = *(uint128_t *)(v11->f0x78_64 + ((uint32_t)v13 << 6) + 48);
                }
            }
            v14 = *(uint128_t *)((void *)v10 + 128);
            v15 = (uint32_t)v12;
            v16 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v14, v14, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v17 = v_fmuladd32x4(v_shuffle64x2(v16, v16, 1, 3), 0x4200000042000000, v14);
            v18 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
            v19 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v18), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v18, v18);
            v20 = v_fround_rtz32x4(v_fmul32x4(v17, v19));
            v21 = v_truncsats32to16x4(v_ftosi_rtz32x4(v20));
            v22 = ((uint128_t)v21 << 64) | v21;
            v23 = v_shuffle32x4(v_shuffle32x4(v17, v_fmuladd32x4(v_fneg32x4(v20), u128(0x4200000042000000, 0x4200000042000000), v17), 4, 5, 2, 3), v22, 0, 1, 2, 4);
            v24 = v_fmuladd32x4(v_shuffle32x4(0, *(uint128_u *)((void *)v10 + 112), 4, 5, 6, 3), v_shuffle32x4(v12, v12, 2, 2, 2, 2), v_fmuladd32x4(v_shuffle32x4(0, *(uint128_u *)((void *)v10 + 96), 4, 5, 6, 3), v_shuffle32x4(v12, v12, 1, 1, 1, 1), v_fmuladd32x4(v_shuffle32x4(v15, v15, 0, 0, 0, 0), *(uint128_u *)((void *)v10 + 80), v23)));
            v25 = v_shuffle32x4(v24, v22, 0, 1, 2, 4);
            v26 = v_fround_rtz32x4(v_fmul32x4(v25, v19));
            v27 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v26));
            v9 = v_shuffle32x4(v_shuffle32x4(v24, v_fmuladd32x4(v_fneg32x4(v26), u128(0x4200000042000000, 0x4200000042000000), v25), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v27, v27, 0, 0, 0, 0), v23), 0, 1, 2, 7);
        }
    }
    v28 = *(uint128_t *)((void *)v1 + 224);
    v29 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v9, v9, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v30 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v29, v29, 1, 3)), 0x4200000042000000, v_fneg32x4(v9)), *(uint128_u *)a3);
    v31 = *(uint128_t *)a4;
    v32 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v30, v30, 2, 0, 5, 7)), v_shuffle32x4(v31, v31, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v30, v30, 1, 2, 4, 7), v_shuffle32x4(v31, v31, 2, 0, 5, 7))), *(uint128_u *)((void *)v1 + 640));
    v33 = (uint32_t)v32;
    v34 = v_fmuladd32x4(v_shuffle32x4(v32, v32, 2, 2, 6, 6), *(uint128_u *)&local_108[32], v_fmuladd32x4(v_shuffle32x4(v32, v32, 1, 1, 5, 5), *(uint128_u *)&local_108[16], v_fmuladd32x4(v_shuffle32x4(v33, v33, 0, 0, 0, 0), *(uint128_u *)local_108, v28)));
    sub_1451ee960(*(uint64_u *)(v1->f0x8_64 + 8), local_d8);
    v35 = *(uint128_t *)local_d8;
    v36 = v_shuffle32x4(v_fmul32x4(v34, v34), 0, 0, 1, 2, 7);
    v37 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
    v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
    if (!(as_f32((uint32_t)v38) > as_f32((uint32_t)v35) * as_f32((uint32_t)v35))) {
        return 1.0f;
    }
    v39 = v_shuffle32x4(v_fmul32x4(v28, v28), 0, 0, 1, 2, 7);
    v40 = v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7));
    v41 = v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7));
    v42 = rsqrtps(v41);
    v43 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v41) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v42, v42), v41), u128(0x3f0000003f000000, 0x3f0000003f000000)), v42, v42), v41);
    v44 = rsqrtps(v38);
    v45 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v38) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v44, v44), v38), u128(0x3f0000003f000000, 0x3f0000003f000000)), v44, v44), v38);
    if (as_f32((uint32_t)v35) > as_f32((uint32_t)v43)) {
        v46 = as_f32((uint32_t)v_fsub32x4(v45, v43));
        if (v46 > 1e-6f) {
            return f32_min_x86(1.0f, (as_f32((uint32_t)v35) - as_f32((uint32_t)v43)) / v46);
        }
    }
    if (((uint8_t)((uint32_t)v_fcmp_ole32x4(v35, v43) & (uint32_t)v_fcmp_olt32x4(v43, v45)) & 1) != 0) {
        return 0.0f;
    }
    return 1.0f;
}
