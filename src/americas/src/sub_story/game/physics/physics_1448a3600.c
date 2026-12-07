#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1448a3600.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/system/system_14005b720.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bb520.h"
#include "americas/src/sub_story/game/audio/audio_14017b1a0.h"
#include "americas/src/sub_story/game/streaming/streaming_140310f00.h"
#include "americas/src/sub_story/game/physics/physics_140831c50.h"
#include "americas/src/sub_story/game/peds/peds_1450313f0.h"

void sub_1448a3600(struct s_1448a3600_0 *a1, void *a2)
{
    uint128_t xmm0;
    struct s_1448a3600_32 *v1;
    uint32_t v2;
    uint8_t v3, v4, v37, v46;
    uint16_t v5;
    int32_t v6;
    float v7;
    uint128_t v8, v10, v12, v13, v16, v18, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31,
        v32, v33, v34, v41, v42, v43;
    void *v9, *v11, *v14, *v15, *v17, *v19, *v40;
    struct s_14017b1a0_0 *v35, *v44;
    struct s_1448a3a90_3 *v36, *v45;
    v256_t v38, v39, v47, v48;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;

    v1 = (struct s_1448a3600_32 *)a1->f0x70_64;
    v2 = v1->f0x54_32;
    if ((v1->f0x18_8 & 1) == 0) {
        v3 = v2 >> 24;
        v4 = v2 >> 16;
        v5 = v2;
    } else {
        v6 = v2 >> 28;
        v7 = (float)v6;
        v3 = (v6 << 4) | v6;
        v4 = ((v2 < 0x10000000) << 2) | (uint8_t)(v2 >> 16) | 8;
        __unknown("unlifted vcvtps2ph",   insert128(xmm0, as_u32(v7 / v7), 0, 32),   &v8);
        v5 = (uint32_t)v8;
    }
    v9 = (void *)sub_140310f00(a1);
    v10 = *(uint128_t *)a2;
    v11 = v9 + 864;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v10, *(uint128_u *)v11)) & 7) == 0 && (~(uint8_t)movemask32x4(v_fcmp_oeq32x4(*(uint128_t *)(v9 + 880), *(uint128_u *)(a2 + 16))) & 7) == 0 && (~(uint8_t)movemask32x4(v_fcmp_oeq32x4(*(uint128_t *)(v9 + 896), *(uint128_u *)(a2 + 32))) & 7) == 0) {
        v12 = *(uint128_t *)(a2 + 48);
        v13 = *(uint128_t *)(v9 + 912);
        if (((uint8_t)(v_eq32x4(v12, v13) >> 96) & 1) != 0 && ((uint8_t)movemask32x4(v_fcmp_oeq32x4(v12, v13)) & 7) == 7 && (~(uint8_t)movemask32x4(v_fcmp_oeq32x4(*(uint128_t *)(v9 + 928), *(uint128_u *)(a2 + 64))) & 7) == 0) {
            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(*(uint128_t *)(v9 + 944), *(uint128_u *)(a2 + 80))) & 7) == 0) goto L_b11;
        }
    }
    v14 = a2 + 64;
    v15 = v9 + 928;
    v16 = v_fsub32x4(*(uint128_t *)v14, *(uint128_u *)v15);
    v17 = v9 + 1072;
    v18 = *(uint128_t *)v17;
    v19 = (void *)a1 + 128;
    v20 = v_fmul32x4(v_fsub32x4(*(uint128_t *)(a2 + 80), *(uint128_u *)(v9 + 944)), *(uint128_u *)v19);
    v21 = v_fadd32x4(v18, v16);
    *(uint128_t *)v17 = v21;
    v22 = *(uint128_t *)(v9 + 1088);
    v23 = v_shuffle32x4(v_fmul32x4(v22, v22), 0, 0, 1, 2, 7);
    v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
    v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
    v26 = rsqrtps(v25);
    v27 = v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v26, v26), v25), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v26, v26);
    v28 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v25) & v_fmul32x4(v27, v22);
    v29 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v25) & v_fmul32x4(v27, v25);
    v30 = v_shuffle32x4(v_fmul32x4(v28, v21), 0, 0, 1, 2, 7);
    v31 = v_shuffle32x4(v_fmul32x4(v28, v18), 0, 0, 1, 2, 7);
    v32 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
    v33 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
    v34 = v_fmul32x4(v_fmuladd32x4(v28, v_fsub32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7)), 0), v29), v_fmin_x86_32x4(v_fmax_x86_32x4(v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7)), 0), v29)), v16), *(uint128_u *)v19);
    local_88 = *(uint128_t *)(v9 + 1056);
    v35 = (struct s_14017b1a0_0 *)a1->f0x0_64;
    v36 = (struct s_1448a3a90_3 *)a1->f0x8_64;
    v37 = a1->f0x90_8;
    local_a8 = v34;
    local_b8 = v20;
    sub_1448a3a90(v9, v35, v37, v36, &local_a8, &local_b8, &local_88);
    sub_14017b1a0(a1->f0x0_64, a1->f0x90_8, a2, ((uint32_t)v4 << 16) | ((uint32_t)v3 << 24) | v5);
    v38 = *(v256_u *)a2;
    v39 = *(v256_u *)(a2 + 32);
    *(v256_u *)v15 = *(v256_u *)v14;
    *(v256_u *)(v9 + 896) = v39;
    *(v256_u *)v11 = v38;
    v10 = *(uint128_t *)a2;
L_b11:
    v40 = v9 + 960;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v10, *(uint128_u *)v40)) & 7) == 0 && (~(uint8_t)movemask32x4(v_fcmp_oeq32x4(*(uint128_t *)(v9 + 976), *(uint128_u *)(a2 + 16))) & 7) == 0 && (~(uint8_t)movemask32x4(v_fcmp_oeq32x4(*(uint128_t *)(v9 + 992), *(uint128_u *)(a2 + 32))) & 7) == 0) {
        v41 = *(uint128_t *)(a2 + 48);
        v42 = *(uint128_t *)(v9 + 1008);
        if (((uint8_t)(v_eq32x4(v41, v42) >> 96) & 1) != 0 && ((uint8_t)movemask32x4(v_fcmp_oeq32x4(v41, v42)) & 7) == 7 && (~(uint8_t)movemask32x4(v_fcmp_oeq32x4(*(uint128_t *)(v9 + 1024), *(uint128_u *)(a2 + 64))) & 7) == 0) {
            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(*(uint128_t *)(v9 + 1040), *(uint128_u *)(a2 + 80))) & 7) == 0) {
                return;
            }
        }
    }
    v43 = v_fmul32x4(v_fsub32x4(*(uint128_t *)(a2 + 80), *(uint128_u *)(v9 + 1040)), *(uint128_u *)((void *)a1 + 128));
    local_98 = *(uint128_t *)(v9 + 1056);
    v44 = (struct s_14017b1a0_0 *)a1->f0x0_64;
    v45 = (struct s_1448a3a90_3 *)a1->f0x8_64;
    v46 = a1->f0x90_8;
    local_c8 = 0;
    local_d8 = v43;
    sub_1448a3a90(v9 + 432, v44, v46, v45, &local_c8, &local_d8, &local_98);
    sub_14017b1a0(a1->f0x0_64, a1->f0x90_8, a2, ((uint32_t)v4 << 16) | ((uint32_t)v3 << 24) | v5);
    v47 = *(v256_u *)a2;
    v48 = *(v256_u *)(a2 + 32);
    *(v256_u *)(v9 + 1024) = *(v256_u *)(a2 + 64);
    *(v256_u *)(v9 + 992) = v48;
    *(v256_u *)v40 = v47;
    return;
}

float sub_1448a3a90(void *a1, struct s_1448a3a90_1 *a2, uint8_t a3, struct s_1448a3a90_3 *a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    struct s_1448a3a90_32 *v1;
    struct s_1448a3a90_33 *v2;
    uint128_t v3, v4, v5, v6, v9, v10, v11, v12, v13, v16, v17, v18, v19, v20, v21, v22, v23, v25, v26,
        v27, v28, v29, v30, v31, v32, v35, v37, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48;
    uint8_t v7;
    int8_t v8, v24;
    void *v14, *v15, *v34, *v36, *v38;
    uint64_t v33;
    float v49, v50, v51, v52, v53, v54, v55;
    uint128_t local_b8;
    uint8_t local_a8[32];

    v1 = (struct s_1448a3a90_32 *)a5;
    v2 = (struct s_1448a3a90_33 *)a6;
    v3 = v1->f0x0_32;
    v4 = v1->f0x4_32;
    v5 = v1->f0x8_32;
    v6 = v2->f0x8_32;
    v7 = a2->f0x26e_8;
    v8 = v7;
    v9 = v2->f0x0_32;
    v10 = v2->f0x4_32;
    v11 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v5, v5, 0, 0, 0, 0)), *(uint128_u *)(a1 + 32), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v4, v4, 0, 0, 0, 0), *(uint128_u *)(a1 + 16), v_fmul32x4(v_shuffle32x4(v3, v3, 0, 0, 0, 0), *(uint128_u *)a1)))), v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v6, v6, 0, 0, 0, 0)), *(uint128_u *)(a1 + 80), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v10, v10, 0, 0, 0, 0), *(uint128_u *)(a1 + 64), v_fmul32x4(v_shuffle32x4(v9, v9, 0, 0, 0, 0), *(uint128_u *)(a1 + 48))))));
    v12 = (uint32_t)v11;
    v13 = v_fmuladd32x4(v_shuffle32x4(v11, v11, 2, 2, 6, 6), *(uint128_u *)(a1 + 416), v_fmuladd32x4(v_shuffle32x4(v11, v11, 1, 1, 5, 5), *(uint128_u *)(a1 + 400), v_fmul32x4(v_shuffle32x4(v12, v12, 0, 0, 0, 0), *(uint128_u *)(a1 + 384))));
    if ((v7 & 2) != 0) {
        v14 = (void *)sub_145031fd0((void *)a2 + 768, a3);
        v8 = a2->f0x26e_8;
        v15 = v14 + 16;
    } else {
        v14 = (void *)a2 + 208;
        v15 = (void *)a2 + 224;
    }
    v16 = (uint32_t)v13;
    v17 = v_shuffle32x4(v16, v16, 0, 0, 0, 0);
    v18 = v_shuffle32x4(v13, v13, 1, 1, 5, 5);
    v19 = v_shuffle32x4(v13, v13, 2, 2, 6, 6);
    v20 = v_fmuladd32x4(v19, *(uint128_u *)(a1 + 128), v_fmuladd32x4(v18, *(uint128_u *)(a1 + 112), v_fmul32x4(v17, *(uint128_u *)(a1 + 96))));
    v21 = v_fmuladd32x4(v19, *(uint128_u *)(a1 + 176), v_fmuladd32x4(v18, *(uint128_u *)(a1 + 160), v_fmul32x4(v17, *(uint128_u *)(a1 + 144))));
    if (v8 >= 0) {
        v22 = v_fadd32x4(v20, *(uint128_u *)v14);
        v23 = v_fadd32x4(v21, *(uint128_u *)v15);
        if ((v8 & 2) != 0) {
            *(uint128_t *)local_a8 = v22;
            *(uint128_t *)&local_a8[16] = v23;
            sub_145032800((void *)a2 + 768, a3, local_a8);
        } else {
            *(uint128_t *)local_a8 = v22;
            VCALL(a2, 7)(a2, local_a8);
            local_b8 = v23;
            VCALL(a2, 8)(a2, &local_b8);
        }
    }
    v24 = a4->f0x26e_8;
    v25 = v_fmuladd32x4(v19, *(uint128_u *)(a1 + 320), v_fmuladd32x4(v18, *(uint128_u *)(a1 + 304), v_fmul32x4(v17, *(uint128_u *)(a1 + 288))));
    v26 = v_fmuladd32x4(v19, *(uint128_u *)(a1 + 368), v_fmuladd32x4(v18, *(uint128_u *)(a1 + 352), v_fmul32x4(v17, *(uint128_u *)(a1 + 336))));
    if ((v24 & 2) != 0) {
        if (a4->f0x30c_8 != 0) {
            v27 = *(uint128_t *)((void *)a4 + 192);
            v28 = v_shuffle32x4(v26, v26, 2, 0, 5, 7);
            v29 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v27, v27, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v30 = v_shuffle32x4(v26, v26, 1, 2, 4, 7);
            v31 = v_fadd32x4(v_fsub32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v29, v29, 1, 3)), 0x4200000042000000, v_fneg32x4(v27)), *(uint128_u *)(a4->f0x310_64 + 48)), *(uint128_u *)a7);
            v32 = v_fneg32x4(v28);
            v33 = 0;
            do {
                v34 = *(ptr_u *)((void *)a4 + (v33 << 3) + 784);
                v33 = v33 + 1;
                v35 = *(uint128_t *)(v34 + 48);
                v36 = v34 + 224;
                v37 = v_fsub32x4(v35, v31);
                *(uint128_t *)v36 = v_fadd32x4(v26, *(uint128_u *)v36);
                v38 = v34 + 208;
                *(uint128_t *)v38 = v_fadd32x4(v_fadd32x4(v_fmuladd32x4(v28, v_shuffle32x4(v35, v35, 1, 2, 4, 7), v_fneg32x4(v_fmul32x4(v_shuffle32x4(v35, v35, 2, 0, 5, 7), v30))), *(uint128_u *)v38), v_fmuladd32x4(v32, v_shuffle32x4(v37, v37, 1, 2, 4, 7), v_fmuladd32x4(v30, v_shuffle32x4(v37, v37, 2, 0, 5, 7), v_fmuladd32x4(v32, v_shuffle32x4(v31, v31, 1, 2, 4, 7), v_fmuladd32x4(v30, v_shuffle32x4(v31, v31, 2, 0, 5, 7), v25)))));
            } while (v33 < a4->f0x30c_8);
        }
    } else if (v24 >= 0) {
        v39 = v_fadd32x4(v26, *(uint128_u *)((void *)a4 + 224));
        *(uint128_t *)local_a8 = v_fadd32x4(v25, *(uint128_u *)((void *)a4 + 208));
        VCALL(a4, 7)(a4, local_a8);
        local_b8 = v39;
        VCALL(a4, 8)(a4, &local_b8);
    }
    v40 = v_shuffle32x4(v_fmul32x4(v26, v26), 0, 0, 1, 2, 7);
    v41 = v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7));
    v42 = v_shuffle32x4(v_fmul32x4(v25, v25), 0, 0, 1, 2, 7);
    v43 = v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7));
    v44 = v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7));
    v45 = v_shuffle32x4(v_fmul32x4(v21, v21), 0, 0, 1, 2, 7);
    v46 = v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7));
    v47 = v_shuffle32x4(v_fmul32x4(v20, v20), 0, 0, 1, 2, 7);
    v48 = v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7));
    v49 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7)));
    v50 = as_f32(rsqrtss(as_u32(v49)));
    v51 = as_f32(rsqrtss((uint32_t)v44));
    v52 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7)));
    v53 = as_f32(rsqrtss(as_u32(v52)));
    v54 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7)));
    v55 = as_f32(rsqrtss(as_u32(v54)));
    return as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v44)), 0, 32) & insert128(v44, as_u32(as_f32((uint32_t)v44) * f32_fma(f32_fma(-0.5f, as_f32((uint32_t)v44) * (v51 * v51), 0.5f), v51, v51)), 0, 32))) + as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v49) & as_u32(f32_fma(f32_fma(-0.5f, v50 * v50 * v49, 0.5f), v50, v50) * v49)) + as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v52) & as_u32(f32_fma(f32_fma(-0.5f, v53 * v53 * v52, 0.5f), v53, v53) * v52)) + as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v54) & as_u32(f32_fma(f32_fma(-0.5f, v55 * v55 * v54, 0.5f), v55, v55) * v54));
}
