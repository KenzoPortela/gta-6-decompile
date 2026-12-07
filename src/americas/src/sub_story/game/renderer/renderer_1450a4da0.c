#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1450a4da0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/audio/audio_140008a30.h"
#include "americas/src/sub_story/game/audio/audio_14003bf10.h"
#include "americas/src/sub_story/game/audio/audio_1400f3720.h"
#include "americas/src/sub_story/game/peds/peds_1401e9d80.h"
#include "americas/src/sub_story/game/vfx/vfx_14026f7a0.h"
#include "americas/src/sub_story/game/network/network_140291340.h"
#include "americas/src/sub_story/game/stats/stats_1404e1ec0.h"
#include "americas/src/sub_story/game/stats/stats_140d95330.h"
#include "americas/src/sub_story/game/stats/stats_144f51140.h"
#include "americas/src/sub_story/game/renderer/renderer_1450a5a50.h"
#include "americas/src/sub_story/game/physics/physics_14518c6d0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_1450a4da0(struct s_1450a4da0_0 *a1, int32_t a2, struct s_1450a4da0_2 *a3, void *a4, uint64_t a5, uint64_t a6, uint32_t a7)
{
    int64_t v1, v4, v7;
    int32_t v2, v8, v9;
    void *v3;
    struct s_1450a4f10_0 *v5;
    struct s_1450a4da0_32 *v6;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    v1 = a2;
    v2 = a7;
    v3 = (void *)a6;
    v4 = v1 << 3;
    v5 = *(ptr_u *)(a1->f0x10_64 + v4 + 4368);
    v6 = *(ptr_u *)(a1->f0x8_64 + v4 + 744);
    *(uint128_t *)((void *)v5 + 96) = *(uint128_t *)a3;
    local_68 = *(uint128_t *)a3;
    sub_1450a5020(v5, &local_68);
    v7 = a1->f0x10_64 + (v1 << 4);
    *(uint32_u *)(v7 + 48) = a3->f0x0_32;
    *(uint32_u *)(v7 + 52) = a3->f0x4_32;
    sub_1450a4f90(&local_78, a1, (uint32_t)a2);
    sub_1450a50e0(a1, v6, (uint32_t)a2, &local_78, v2);
    local_c8 = local_78;
    sub_1450a4f10(v5, &local_c8, v2);
    local_88 = *(uint128_t *)((void *)a3 + 32);
    local_98 = *(uint128_t *)((void *)a3 + 16);
    local_a8 = *(uint128_t *)a4;
    sub_14518eba0(v5, &local_a8, &local_98, &local_88);
    v8 = *(uint32_u *)v3;
    v9 = v6->f0x1290_32;
    local_b8 = *(uint128_t *)a5;
    sub_1450a4f30(&local_b8, (void *)v5 + 228, (void *)v5 + 224, v9, v8);
    return;
}

void sub_1450a4f10(struct s_1450a4f10_0 *a1, void *a2, float a3)
{
    uint128_t v1;
    void *v2;

    v1 = (uint128_t)as_u32(a3 / a1->f0xd8_f32);
    v2 = (void *)a1 + 80;
    *(uint128_t *)v2 = v_fmuladd32x4(*(uint128_t *)a2, v_shuffle32x4(v1, v1, 0, 0, 0, 0), *(uint128_u *)v2);
    return;
}

void sub_1450a4f30(struct s_1450a4f30_0 *a1, void *a2, void *a3, float a4, uint32_t a5)
{
    float v1, v2, v3;

    v1 = f32_fma(-a4, as_f32(a5), a1->f0x4_f32);
    *(float_u *)a2 = f32_max_x86(as_f32(as_u32(v1) ^ 0x80000000), v1);
    v2 = a1->f0x0_f32;
    *(float_u *)a3 = f32_sqrt(f32_fma(v2, v2, v1 * v1));
    v3 = 1.0f / a4;
    *(float_u *)a2 = v3 * *(float_u *)a2;
    *(float_u *)a3 = v3 * *(float_u *)a3;
    return;
}

void sub_1450a4f90(void *a1, struct s_1450a4f90_1 *a2, int32_t a3)
{
    void *v1, *v4;
    uint64_t v2, v3, v5;
    uint128_t v6, v7;
    uint128_t local_48;
    uint128_t local_38;

    v1 = (void *)a2->f0x8_64;
    v2 = a3;
    v3 = v2 << 4;
    v4 = v1 + v3;
    local_38 = *(uint128_t *)(v4 + 7536);
    local_48 = *(uint128_t *)(v4 + 7888);
    sub_1450a5440(*(uint64_u *)(v1 + (v2 << 3) + 744), &local_38, &local_48);
    v5 = a2->f0x10_64 + v3;
    v6 = *(uint32_u *)(v5 + 52);
    v7 = *(uint32_u *)(v5 + 48);
    *(uint128_t *)a1 = v_fmuladd32x4(v_shuffle32x4(v7, v7, 0, 0, 0, 0), local_48, v_fmul32x4(v_shuffle32x4(v6, v6, 0, 0, 0, 0), local_38));
    return;
}

void sub_1450a5020(void *a1, void *a2)
{
    uint128_t v1, v3, v4, v5, v6, v7, v8;
    void *v2;
    float v9, v10, v11;

    v1 = *(uint128_t *)a2;
    v2 = a1 + 112;
    v3 = *(uint128_t *)v2;
    v4 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v5 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
    v6 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v7 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v8 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v9 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7)));
    v10 = as_f32(rsqrtss(as_u32(v9)));
    v11 = as_f32(rsqrtss((uint32_t)v8));
    if (as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v8)), 0, 32) & insert128(v8, as_u32(f32_fma(f32_fma(-0.5f, v11 * v11 * as_f32((uint32_t)v8), 0.5f), v11, v11) * as_f32((uint32_t)v8)), 0, 32))) > as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v9) & as_u32(f32_fma(f32_fma(-0.5f, v10 * v10 * v9, 0.5f), v10, v10) * v9))) {
        *(uint128_t *)v2 = *(uint128_t *)a2;
    }
    return;
}

void sub_1450a50e0(struct s_1450a50e0_0 *a1, struct s_1401e9d80_0 *a2, int32_t a3, void *a4, uint32_t a5)
{
    struct s_1450a50e0_32 *v1;
    uint128_t v2, v5, v6, v8;
    float v3;
    uint64_t v4;
    void *v7;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    v1 = (struct s_1450a50e0_32 *)a1->f0x8_64;
    v2 = a5;
    v3 = *(float_u *)(v1->f0x10_64 + 272);
    v4 = v1->f0x2e0_64;
    local_48 = *(uint128_t *)((void *)v1 + ((int64_t)a3 << 4) + 0x2870);
    v5 = *(uint128_t *)a4;
    v6 = *(uint128_t *)((void *)v1 + 544);
    v7 = (void *)(a1->f0x10_64 + 544);
    local_68 = *(uint128_t *)((void *)v1 + 560);
    local_58 = v6;
    local_78 = v5;
    local_88 = v_shuffle32x4(v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v3), (uint128_t)as_u32(v3), 0x3f800000), u128(0x3f8000003f800000, 0x3f8000003f800000), 0, 0, 6, 7);
    sub_1450a5220(a2, &local_38, v7, &local_58, &local_68, &local_78, &local_48, &local_88, v4);
    v8 = *(uint128_t *)a4;
    local_a8 = local_38;
    local_98 = v8;
    sub_145193bd0(a1, &local_98, &local_a8, v2);
    return;
}

void sub_1450a5220(struct s_1401e9d80_0 *a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9)
{
    uint128_t v1, v3, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29;
    void *v2;
    uint64_t v4;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;

    v1 = *(uint128_t *)a4;
    v2 = (void *)a8;
    v3 = *(uint128_t *)a6;
    v4 = a9;
    local_d8 = *(uint128_t *)a5;
    v5 = *(uint128_t *)a7;
    local_c8 = v1;
    local_e8 = v5;
    sub_1401e9d80(a1, a3, &local_c8, &local_d8, &local_e8, &local_a8, &local_b8, v4);
    v6 = v_fsub32x4(v5, *(uint128_u *)(a3 + 48));
    v7 = *(uint128_t *)a3;
    v8 = *(uint128_t *)(a3 + 16);
    v9 = *(uint128_t *)(a3 + 32);
    v10 = local_a8;
    v11 = v_shuffle32x4(v_fmul32x4(v7, v3), 0, 0, 1, 2, 7);
    v12 = v_shuffle32x4(v_fmul32x4(v8, v3), 0, 0, 1, 2, 7);
    v13 = v_shuffle32x4(v_fmul32x4(v9, v3), 0, 0, 1, 2, 7);
    v14 = v_fadd32x4(v_shuffle32x4(v11, v12, 0, 2, 4, 6), v_shuffle32x4(v11, v12, 1, 3, 5, 7));
    v15 = v_shuffle32x4(v_fmul32x4(v7, v6), 0, 0, 1, 2, 7);
    v16 = v_shuffle32x4(v_fmul32x4(v8, v6), 0, 0, 1, 2, 7);
    v17 = v_shuffle32x4(v_fmul32x4(v9, v6), 0, 0, 1, 2, 7);
    v18 = v_fadd32x4(v_shuffle32x4(v13, v12, 0, 2, 4, 6), v_shuffle32x4(v13, v12, 1, 3, 5, 7));
    v19 = v_fadd32x4(v_shuffle32x4(v12, v13, 0, 2, 4, 6), v_shuffle32x4(v12, v13, 1, 3, 5, 7));
    v20 = v_fadd32x4(v_shuffle32x4(v15, v16, 0, 2, 4, 6), v_shuffle32x4(v15, v16, 1, 3, 5, 7));
    v21 = v_fadd32x4(v_shuffle32x4(v17, v15, 0, 2, 4, 6), v_shuffle32x4(v17, v15, 1, 3, 5, 7));
    v22 = v_fadd32x4(v_shuffle32x4(v14, v18, 0, 2, 4, 6), v_shuffle32x4(v14, v18, 1, 3, 5, 7));
    v23 = local_b8;
    v24 = v_shuffle32x4(v22, v22, 2, 0, 5, 7);
    v25 = v_fneg32x4(v_fadd32x4(v_shuffle32x4(v19, v14, 0, 2, 4, 6), v_shuffle32x4(v19, v14, 1, 3, 5, 7)));
    v26 = v_fadd32x4(v_shuffle32x4(v16, v17, 0, 2, 4, 6), v_shuffle32x4(v16, v17, 1, 3, 5, 7));
    v27 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
    *(uint128_t *)a2 = v_fmuladd32x4(v25, v_fadd32x4(v_shuffle32x4(v21, v27, 0, 2, 4, 6), v_shuffle32x4(v21, v27, 1, 3, 5, 7)), v_fmul32x4(v_fadd32x4(v_shuffle32x4(v26, v20, 0, 2, 4, 6), v_shuffle32x4(v26, v20, 1, 3, 5, 7)), v24));
    *(uint64_u *)a2 = v_shuffle32x4(v_fmuladd32x4(v25, v_shuffle32x4(v23, v23, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v23, v23, 1, 2, 4, 7), v24)), v_fmuladd32x4(v25, v_shuffle32x4(v10, v10, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v10, v10, 1, 2, 4, 7), v24)), 0, 5, 2, 3);
    v28 = v_fmul32x4(*(uint128_t *)a2, *(uint128_u *)v2);
    v29 = (uint32_t)v28;
    *(uint128_t *)a2 = v_fmuladd32x4(v9, v_shuffle32x4(v28, v28, 2, 2, 6, 6), v_fmuladd32x4(v8, v_shuffle32x4(v28, v28, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v29, v29, 0, 0, 0, 0), v7)));
    return;
}

void sub_1450a5440(struct s_1450a5440_0 *a1, void *a2, void *a3)
{
    float v1, v2, v4, v5, v12, v13, v14, v17, v21, v22, v23, v25, v43;
    uint128_t v3, v8, v9, v10, v11, v16, v18, v19, v20, v24, v26, v27, v28, v29, v30, v31, v32, v33, v34,
        v35, v36, v37, v38, v39, v40, v41, v42, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54,
        v55, v56, v57, v58, v59;
    struct s_1450a5440_34 *v6;
    uint8_t v7;
    bool v15;

    v1 = a1->f0xb00_f32 * 4.0f;
    v2 = v1 + -2.8f;
    v3 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v2 < 0.0f), u128(0x3f8000003f800000, 0x3f8000003f800000), ~insert128(0x3f800000, (uint32_t)-(int32_t)(1.0f < v2), 0, 32) & insert128(0x40733333, as_u32(3.8f - v1), 0, 32));
    v4 = f32_fma(as_f32((uint32_t)sub_144f51140((void *)a1 + 2784) & 0x7fffffff), 1.2499999f, -1.1249999f);
    v5 = as_f32((uint32_t)(~insert128(0x3f9fffff, (uint32_t)-(int32_t)(v4 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v4)), 0, 32)));
    if (__builtin_expect(!!(*(int32_u *)&g_14a01fe48 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
        sub_1455db8cc(&g_14a01fe48);
        if (*(uint32_u *)&g_14a01fe48 == -1) {
            sub_140d993b0(&g_14a01fe50);
            *(ptr_u *)&g_14a01fe40 = (void *)&g_14a01fe50;
            sub_1455db934(&g_14a01fe48);
        }
    }
    v6 = (struct s_1450a5440_34 *)a1->f0x1188_64;
    v7 = a1->f0x1198_64;
    if (!(as_f32((uint32_t)v3) > 1.0f)) {
        if (__builtin_expect(!!(!(0.0f > as_f32((uint32_t)v3)) && v6 != NULL), 0)) {
            if ((v7 & 8) != 0) {
                return;
            }
            v8 = sub_1450a5a50(v6->f0xc_32, v6->f0x10_32);
            v9 = *(uint128_t *)((void *)a1 + 2960);
            v10 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
            v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
            v12 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7)));
            v13 = as_f32(rsqrtss(as_u32(v12)));
            v14 = f32_fma(as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v8)), u128(0x4190000041900000, 0x4190000041900000), u128(0x41e0000041e00000, 0x41e0000041e00000))), as_f32((uint32_t)v3), 2.0f) * v5;
            v15 = !(5.0f > as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v12) & as_u32(f32_fma(f32_fma(v13 * v13 * v12, -0.5f, 0.5f), v13, v13) * v12)));
            goto L_b6;
        }
    }
    if ((v7 & 8) != 0) {
        return;
    }
    if (v6 == NULL) {
        v6 = *(ptr_u *)&g_14a01fe40;
    }
    v16 = sub_1450a5a50(v6->f0xc_32, v6->f0x10_32);
    v17 = as_f32((uint32_t)(~insert128(v3, (uint32_t)-(int32_t)(as_f32((uint32_t)v3) < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v3))), 0, 32)));
    v18 = *(uint128_t *)((void *)a1 + 2960);
    v19 = v_shuffle32x4(v_fmul32x4(v18, v18), 0, 0, 1, 2, 7);
    v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
    v21 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7)));
    v22 = as_f32(rsqrtss(as_u32(v21)));
    v14 = f32_fma(as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v16)), u128(0x4190000041900000, 0x4190000041900000), u128(0x41e0000041e00000, 0x41e0000041e00000))), v17, 2.0f) * v5;
    v15 = !(5.0f > as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v21) & as_u32(f32_fma(f32_fma(v22 * v22 * v21, -0.5f, 0.5f), v22, v22) * v21)));
L_b6:
    if (!(v14 > 0.0f)) {
        return;
    }
    if ((v15 & a1->f0x1190_8) != 0) {
        return;
    }
    v23 = v14 * 0.017453292f;
    v24 = sinf(a1->f0xac0_32);
    v25 = v23 * as_f32((uint32_t)v_select32x4(insert128(v24, (uint32_t)-(int32_t)(as_f32((uint32_t)v24) < 0.0f), 0, 32), 0xbf800000, ~(uint128_t)(uint32_t)-(int32_t)(0.0f == as_f32((uint32_t)v24)) & 0x3f800000));
    v26 = (uint128_t)as_u32(v25 * 0.63661975f);
    v27 = v_shuffle32x4(v26, v26, 0, 0, 0, 0);
    v28 = v_ftosi_rtz32x4(v_fadd32x4(v27, (v27 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
    v29 = v_sitof32x4(v28);
    v30 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v29, v_fmuladd32x4(v29, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v25), (uint128_t)as_u32(v25), 0, 0, 0, 0)));
    v31 = v_fmul32x4(v30, v30);
    v32 = v_fmuladd32x4(v_fmul32x4(v31, v30), v_fmuladd32x4(v31, v_fmuladd32x4(v31, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v30);
    v33 = v_fmuladd32x4(v31, v_fmuladd32x4(v31, v_fmuladd32x4(v31, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v34 = v28 & u128(0x100000001, 0x100000001);
    v35 = v_select32x4(v_eq32x4(v34, 0), v32, v33);
    v36 = v_select32x4(v_sub32x4(0, v34), v32, v33);
    v37 = *(uint128_t *)a2;
    v38 = v_fmul32x4(v_select32x4(v_eq32x4(v_sub32x4(v28, v_eq32x4(v35, v35)) & u128(0x200000002, 0x200000002), 0), v36, v36 ^ u128(0x8000000080000000, 0x8000000080000000)), v37);
    v39 = v_fmul32x4(v_select32x4(v_eq32x4(v28 & u128(0x200000002, 0x200000002), 0), v35, v35 ^ u128(0x8000000080000000, 0x8000000080000000)), v37);
    v40 = v_shuffle32x4(v38, v38, 1, 0, 7, 7);
    v41 = v_fadd32x4(v39, v40);
    *(uint128_t *)a2 = v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v40, v39), v41, 0, 4, 1, 5), v_shuffle32x4(v37, v41, 2, 1, 5, 7), 2, 1, 4, 6);
    v42 = sinf(a1->f0xac0_32);
    v43 = v23 * as_f32((uint32_t)v_select32x4(insert128(v42, (uint32_t)-(int32_t)(as_f32((uint32_t)v42) < 0.0f), 0, 32), 0xbf800000, ~(uint128_t)(uint32_t)-(int32_t)(0.0f == as_f32((uint32_t)v42)) & 0x3f800000));
    v44 = (uint128_t)as_u32(v43 * 0.63661975f);
    v45 = v_shuffle32x4(v44, v44, 0, 0, 0, 0);
    v46 = v_ftosi_rtz32x4(v_fadd32x4(v45, (v45 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
    v47 = v_sitof32x4(v46);
    v48 = v_fmuladd32x4(v47, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v47, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v43), (uint128_t)as_u32(v43), 0, 0, 0, 0)));
    v49 = v_fmul32x4(v48, v48);
    v50 = v_fmuladd32x4(v49, v_fmuladd32x4(v49, v_fmuladd32x4(v49, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v51 = v_fmuladd32x4(v_fmul32x4(v49, v48), v_fmuladd32x4(v49, v_fmuladd32x4(v49, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v48);
    v52 = v46 & u128(0x100000001, 0x100000001);
    v53 = v_select32x4(v_eq32x4(v52, 0), v51, v50);
    v54 = v_select32x4(v_sub32x4(0, v52), v51, v50);
    v55 = *(uint128_t *)a3;
    v56 = v_fmul32x4(v_select32x4(v_eq32x4(v_sub32x4(v46, u128(0xffffffffffffffff, 0xffffffffffffffff)) & u128(0x200000002, 0x200000002), 0), v54, v54 ^ u128(0x8000000080000000, 0x8000000080000000)), v55);
    v57 = v_fmul32x4(v_select32x4(v_eq32x4(v46 & u128(0x200000002, 0x200000002), 0), v53, v53 ^ u128(0x8000000080000000, 0x8000000080000000)), v55);
    v58 = v_shuffle32x4(v56, v56, 1, 0, 7, 7);
    v59 = v_fadd32x4(v57, v58);
    *(uint128_t *)a3 = v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v58, v57), v59, 0, 4, 1, 5), v_shuffle32x4(v55, v59, 2, 1, 5, 7), 2, 1, 4, 6);
    return;
}
