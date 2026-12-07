#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141424310.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/audio/audio_140079270.h"
#include "americas/src/sub_story/game/renderer/renderer_140101200.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1401db080.h"
#include "americas/src/sub_story/game/system/system_1401f16c0.h"
#include "americas/src/sub_story/game/peds/peds_1407cae10.h"
#include "americas/src/sub_story/game/network/network_140d51ec0.h"
#include "americas/src/sub_story/game/audio/audio_1411595e0.h"
#include "americas/src/sub_story/game/camera/camera_141c93750.h"
#include "americas/src/sub_story/game/camera/camera_14361b0d0.h"
#include "americas/src/sub_story/game/task/ai_14361b150.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/task/ai_144ed25d0.h"
#include "americas/src/sub_story/game/peds/peds_144edcc50.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/task/ai_14501bbd0.h"
#include "americas/src/sub_story/game/peds/peds_145033df0.h"
#include "americas/src/sub_story/game/camera/camera_1451cabb0.h"
#include "americas/src/sub_story/game/camera/camera_14527f5c0.h"
#include "americas/src/sub_story/game/streaming/streaming_1454198d0.h"
#include "americas/src/sub_story/game/network/network_1456a2220.h"
#include "americas/src/sub_story/game/renderer/renderer_14575c930.h"
#include "americas/src/sub_story/game/renderer/renderer_14575c9d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14575cc20.h"
#include "americas/src/sub_story/game/renderer/renderer_14575cda0.h"
#include "americas/src/sub_story/game/renderer/renderer_14575cf30.h"
#include "americas/src/sub_story/game/renderer/renderer_14575d160.h"

void sub_141424310(struct s_141424310_0 *a1, struct s_141424310_1 *a2, uint128_t a3, void *a4, uint8_t a5)
{
    uint64_t v1;
    uint64_t local_40;

    if (a1->f0x150_64 == 0) {
        a2->f0x0_64 = 0;
        a2->f0x8_8 = a2->f0x8_8 & 0xf8;
    } else if ((uint8_t)sub_1414243e0(a1->f0x158_32, a1->f0x15c_32) != 0) {
        local_40 = *(uint64_u *)a4;
        sub_14575cc20(a1, a3, &local_40, (void *)a1 + 320);
        a2->f0x8_32 = a1->f0x148_32;
        a2->f0x0_64 = a1->f0x140_64;
    } else {
        a1->f0x148_8 = 0;
        a1->f0x140_64 = 0;
        v1 = *(uint64_u *)a4;
        sub_141424400(a1, a2, a3, v1, (uint32_t)(v1 >> 32), a5);
    }
    return;
}

int8_t sub_1414243e0(uint32_t a1, int32_t a2)
{
    uint64_t v1;
    uint8_t v2;

    if (a2 > -1) {
        v1 = sub_1407caee0(a1, (uint32_t)a2);
        v2 = (uint8_t)v1 ^ 1;
    } else {
        v2 = 0;
    }
    return v2;
}

void sub_141424400(struct s_141424400_0 *a1, struct s_141424400_1 *a2, uint128_t a3, float a4, uint32_t a5, uint8_t a6)
{
    struct s_141424400_32 *v1;
    struct s_141424400_33 *v2, *v13;
    struct s_141424400_34 *v3, *v7;
    uint32_t v4;
    struct s_141424400_35 *v5;
    float v6, v11, v14;
    uint128_t v8, v10, v12;
    uint8_t v9;
    uint128_t local_88;

    v1 = (struct s_141424400_32 *)a1->f0x18_64;
    if (v1 != NULL) {
        v2 = (struct s_141424400_33 *)v1->f0x8_64;
        if (v2 != NULL) {
            if (v2->f0x0_64 == 0) {
                a2->f0x0_64 = 0;
                a2->f0x8_8 = a2->f0x8_8 & 0xf8;
                return;
            }
            v3 = (struct s_141424400_34 *)a1->f0x10_64;
            v4 = v3->f0x9c_32;
            if ((uint8_t)sub_140d522d0(v4) != 0) {
                v5 = (struct s_141424400_35 *)sub_1451cada0(v4);
                if (v5 != NULL) {
                    v5->f0x48_8 = v5->f0x48_8 | 0x30;
                }
            }
            v6 = as_f32(a5);
            if ((uint8_t)sub_1401f16c0(v3) != 0) {
                v7 = (struct s_141424400_34 *)a1->f0x10_64;
                v8 = atan2f(v7->f0x44_32, v7->f0x54_32);
            } else {
                v8 = *(uint32_u *)&g_14a951450;
            }
            v9 = a6;
            v10 = sinf(v8);
            v11 = as_f32((uint32_t)as_u128(cosf(v8)));
            v12 = insert128(v10, as_u32(f32_fma(v11, a4, -(as_f32((uint32_t)v10) * v6))), 0, 32);
            v13 = *(ptr_u *)(a1->f0x18_64 + 8);
            v14 = f32_fma(as_f32((uint32_t)v10), a4, v6 * v11);
            if ((uint8_t)sub_14501bbd0(v13->f0x70_32, v13->f0xc0_8) == 0) {
                local_88 = 0;
            } else {
                sub_141159b80((void *)v13 + 16, &local_88);
                v13 = *(ptr_u *)(a1->f0x18_64 + 8);
            }
            sub_1414245c0(v13->f0x0_64, a2, a3, v12, v14, &local_88, v9);
            return;
        }
    }
    a2->f0x0_64 = 0;
    a2->f0x8_8 = a2->f0x8_8 & 0xf8;
    return;
}

void sub_1414245c0(struct s_1414245c0_0 *a1, struct s_1414245c0_1 *a2, uint128_t a3, uint128_t a4, uint32_t a5, uint64_t a6, uint8_t a7)
{
    uint8_t v1, v25, v30, v31, v32, v35, v41;
    struct s_141159e50_0 *v2;
    uint64_t v3, v4, v28;
    struct s_140079270_0 *v5;
    uint128_t v6, v7, v8, v10, v11, v12, v13, v16, v17, v18, v21, v22, v23, v24, v26, v36, v37, v38, v42,
        v43, v44, v45, v46, v47, v48, v49, v54;
    void *v9, *v29, *v33;
    struct s_1414245c0_35 *v14;
    uint32_t v15, v19, v27, v53;
    float v20, v39, v40, v50, v51, v55;
    struct s_1414245c0_34 *v34;
    struct s_1414245c0_36 *v52;
    uint8_t local_1ca;
    uint8_t local_1c9;
    uint128_t local_1c8;
    uint8_t local_1b8[16];
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint8_t local_98[16];

    a2->f0x0_64 = 0;
    v1 = a2->f0x8_8 & 0xf8;
    a2->f0x8_8 = v1;
    a1->f0xdc_8 = 0;
    if (a1->f0xb0_64 == 0) {
        return;
    }
    if (a1->f0xd8_8 != 1) {
        return;
    }
    v2 = (struct s_141159e50_0 *)a1->f0xb8_64;
    v3 = sub_14527f5c0(v2, 1, 0, 1);
    v4 = sub_141159e50(v2);
    if (v4 == 0) {
        return;
    }
    v5 = (struct s_140079270_0 *)sub_141159e20(v2);
    if (v5 == NULL) {
        return;
    }
    v6 = v_shuffle32x4(v_shuffle32x4(a4, (uint128_t)a5, 0, 4, -1, -1), a4, 0, 1, -1, 4);
    local_1c8 = v6;
    ((int32_t (*)(FD_ANYARGS))sub_144fa06a0)((void *)a1 + 16, &local_168, 0);
    v7 = *(uint128_t *)(v4 + 112);
    v8 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v7, v7, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    local_198 = v_fmuladd32x4(v_shuffle64x2(v8, v8, 1, 3), 0x4200000042000000, v7);
    v9 = (void *)v5 + 0x2910;
    v10 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
    v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
    v13 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v12), v_fmul32x4(rsqrtps(v12), v6), *(uint128_t *)v9);
    local_1a8 = v13;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v13, 0)) & 7) == 0) {
        if ((uint8_t)v3 == 0) {
            if ((uint8_t)sub_1454198d0(v5) == 0) {
                v13 = *(uint128_t *)v9;
                goto L_b34;
            }
        }
        v14 = (struct s_1414245c0_35 *)sub_144e2c880(v5);
        v15 = v14->f0x10_32;
        local_d8 = *(uint128_t *)v14;
        ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_d8, v15, 1,   &v16);
        v17 = cosf(v16);
        v18 = as_u128(sinf(v16)) ^ u128(0x8000000080000000, 0x8000000080000000);
        v13 = v_shuffle32x4(v_shuffle32x4(v18, v17, 0, 4, -1, -1), v18, 0, 1, -1, 4);
    L_b34:
        local_1a8 = v13;
    }
    v19 = *(uint32_u *)(sub_141159e50(a1->f0xb8_64) + 156);
    if ((uint8_t)sub_144ed25d0(v19) != 0) {
        v20 = 4.0f;
    } else {
        v20 = 0.5f;
    }
    v21 = VCALL(a1, 7)(a1, &local_168, &local_198, &local_1c8);
    v22 = local_198;
    v23 = (uint128_t)as_u32(f32_max_x86(v20, as_f32((uint32_t)v21)));
    local_1c9 = 0;
    *(uint128_t *)local_98 = v_fmuladd32x4(v13, v_shuffle32x4(v23, v23, 0, 0, 0, 0), v22);
    *(uint32_u *)&local_98[8] = (uint32_t)(v22 >> 64);
    v24 = VCALL(a1, 8)(a1, &local_198, &local_168, local_98, (uint32_t)a3, &local_1c9);
    if (local_1c9 != 0 || a1->f0xd7_8 != 1) {
        v25 = a7;
        v26 = v_fmuladd32x4(v13, u128(0x3e4ccccd3e4ccccd, 0x3e4ccccd3e4ccccd), local_198);
        local_a8 = local_168;
        local_b8 = v26;
        VCALL(a1, 10)(a1, &local_b8, &local_a8, v25);
        v27 = *(uint32_u *)(sub_141159e50(a1->f0xb8_64) + 156);
        v28 = sub_144da6540(v27);
        if (v28 != 0) {
            v29 = (void *)(v28 + 4416);
            local_c8 = local_1a8;
            if ((uint8_t)((uint8_t)sub_141c93750(v29, &local_c8) - 3) < 2) {
                v30 = 2;
                v31 = 1;
                v24 = 0;
                goto L_b15;
            }
        }
        if (!(1e-6f >= f32_max_x86(as_f32((uint32_t)(v24 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v24)))) {
            v32 = (uint8_t)sub_14361b0d0(a1);
            a1->f0xdc_8 = v32;
            if (v32 != 0) {
                v24 = 0;
            }
        }
        v30 = 0;
        v31 = 0;
    L_b15:
        v33 = (void *)a6;
        v34 = (struct s_1414245c0_34 *)a1->f0xb0_64;
        v35 = v30 | v1;
        if (v34 != NULL && v34->f0x86_8 == 1) {
            v36 = local_1c8;
            v37 = v_shuffle32x4(v_fmul32x4(v36, v36), 0, 0, 1, 2, 7);
            v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
            v39 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7)));
            v40 = as_f32(rsqrtss(as_u32(v39)));
            if (((1e-6f > as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v39) & as_u32(f32_fma(f32_fma(v40 * v40 * v39, -0.5f, 0.5f), v40, v40) * v39))) | v31) == 0) {
                v41 = a1->f0xdc_8;
                local_178 = u128(0x7f8000007f800000, 0x7f8000007f800000);
                local_188 = *(uint128_t *)v33;
                sub_14575cda0(a1, local_1b8, &local_188, &local_178);
                v42 = local_1c8;
                v43 = *(uint128_t *)local_1b8;
                v44 = *(uint32_u *)&local_1b8[4];
                local_1ca = 0;
                local_f8 = v43;
                local_e8 = v42;
                sub_14575d160(a1, &local_e8, &local_f8, &local_1ca);
                if (v41 == 0) goto L_b25;
            } else {
                local_178 = u128(0x7f8000007f800000, 0x7f8000007f800000);
                local_188 = *(uint128_t *)v33;
                sub_14575cda0(a1, local_1b8, &local_188, &local_178);
                v45 = local_1c8;
                local_118 = *(uint128_t *)local_1b8;
                local_108 = v45;
                sub_14575d160(a1, &local_108, &local_118, &local_1ca);
            }
            a2->f0x8_8 = v35 | 1;
            a2->f0x0_32 = (uint32_t)sub_14575c9d0(a1, v5, local_1b8, &local_1a8);
            if (a1->f0xda_8 == 0 && a1->f0xc4_32 == 4) {
                a2->f0x8_8 = v35 | 5;
            }
            local_128 = local_198;
            sub_14575cf30(a1, &local_128, local_1b8, a1, v31);
            sub_14575c930(a1);
            return;
        }
        local_178 = u128(0x7f8000007f800000, 0x7f8000007f800000);
        local_188 = *(uint128_t *)v33;
        sub_14575cda0(a1, local_1b8, &local_188, &local_178);
        v46 = local_1c8;
        v43 = *(uint128_t *)local_1b8;
        v44 = *(uint32_u *)&local_1b8[4];
        local_1ca = 0;
        local_148 = v43;
        local_138 = v46;
        sub_14575d160(a1, &local_138, &local_148, &local_1ca);
    L_b25:
        sub_1456a2220(a1);
        if (local_1ca != 1) {
            if (!(as_f32((uint32_t)v24) > 1e-6f) || (v47 = local_1c8, v48 = v_shuffle32x4(v_fmul32x4(v47, v47), 0, 0, 1, 2, 7), v49 = v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7)), v50 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7))), v51 = as_f32(rsqrtss(as_u32(v50))), !(as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v50) & as_u32(f32_fma(f32_fma(v51 * v51 * v50, -0.5f, 0.5f), v51, v51) * v50)) >= 1e-6f))) {
                v52 = (struct s_1414245c0_36 *)sub_145033e90(v5);
                v53 = v52->f0x10_32;
                local_158 = *(uint128_t *)v52;
                ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_158, v53, 1,   &v54);
            } else {
                v54 = sub_14361b150(a1->f0xb8_64, &local_1c8, v24);
            }
        } else {
            v54 = atan2f(v43 ^ u128(0x8000000080000000, 0x8000000080000000), v44);
        }
        v55 = f32_min_x86(as_f32((uint32_t)a3), as_f32((uint32_t)v24));
        sub_14575c930(a1);
        a2->f0x8_8 = v35 | 1;
        a2->f0x0_32 = v54;
        a2->f0x4_f32 = v55;
        return;
    }
    sub_14575c930(a1);
    return;
}
