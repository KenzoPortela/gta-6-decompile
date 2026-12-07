#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1451f3eb0.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/peds/peds_1402264d0.h"

int8_t sub_1451f3eb0(void *a1, uint128_t a2, void *a3, struct s_1451f4010_1 *a4)
{
    uint64_t rax;
    uint128_t v1, v3, v4, v5, v6, v7, v8, v9, v10, v11;
    int64_t v2;
    float v12, v13;
    uint128_t local_c8;
    uint128_t local_b8;
    uint8_t local_a8[128];

    v1 = *(uint128_t *)a3;
    v2 = (rax & 0xffffffffffffff00) | 1;
    v3 = v_fmul32x4(v1, u128(0x3fe000003fe00000, 0x3fe000003fe00000));
    v4 = *(uint128_t *)a1;
    v5 = v_fmul32x4(v3, v3);
    v6 = v_fsub32x4(v_shuffle32x4(v1, v3, 0, 1, 2, 7), v4);
    v7 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    if (__builtin_expect(!!((v_fcmp_ugt32x4(v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7)), v_shuffle32x4(v5, v5, 3, 3, 7, 7)) & u128(0x8000000080000000, 0x8000000080000000)) != 0), 0)) {
        v9 = v_fsub32x4(v1, v4);
        v10 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
        v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
        v12 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7)));
        v13 = as_f32(rsqrtss(as_u32(v12)));
        if (!(0.707f > as_f32((uint32_t)sub_1451f3fe0(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v12), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v13 * v13 * v12, -0.5f, 0.5f), v13, v13) * v12), 0, 32), v_shuffle32x4(v1, v1, 3, 3, 7, 7))))) {
            local_b8 = *(uint128_t *)a3;
            local_c8 = *(uint128_t *)a1;
            sub_1451f4150(&local_c8, a2, &local_b8, local_a8);
            v2 = sub_1451f4010(local_a8, a4);
        }
    }
    return v2;
}

float sub_1451f3fe0(float a1, float a2)
{
    float v1, v2, v3;

    v1 = a1 - a2;
    v2 = f32_fma(v1, v1, a2 * a2);
    v3 = as_f32(rsqrtss(as_u32(v2)));
    return v1 * (v3 * -0.5f) * f32_fma(v3, v2 * v3, -3.0f);
}

int8_t sub_1451f4010(uint64_t a1, struct s_1451f4010_1 *a2)
{
    uint128_t v1;
    void *v2;
    uint8_t v3;
    uint128_t local_18;

    v1 = a2->f0x40_32;
    v2 = (void *)a2->f0x48_64;
    local_18 = v_shuffle32x4(v1, v1, 0, 0, 0, 0);
    v3 = (uint8_t)sub_1451f4060(a2, &local_18, v2, a1, &g_146d803e0, 8, 36) ^ 1;
    return v3;
}

int8_t sub_1451f4060(void *a1, void *a2, void *a3, uint64_t a4, uint64_t a5, uint32_t a6, uint32_t a7)
{
    uint32_t v1, v3;
    uint64_t v2, v4;
    uint128_t local_698;
    uint128_t local_688;
    uint8_t local_678[16];
    uint8_t local_668[16];
    uint8_t local_658[320];
    uint8_t local_518[1280];

    v1 = a6;
    v2 = a5;
    v3 = a7;
    local_688 = *(uint128_t *)a2;
    local_698 = 0;
    v4 = sub_1451f43d0(a1, &local_688, local_518, local_658, a4, v2, v1, v3, 0, &local_698, local_668, local_678);
    return sub_1451f4110(a3, local_518, local_658, (uint32_t)v4);
}

int8_t sub_1451f4110(void *a1, void *a2, void *a3, uint32_t a4)
{
    uint128_t local_18;

    sub_1451f4900(&local_18, a1, a2, a3, a4);
    return (v_fcmp_uge32x4(0, local_18) & u128(0x8000000080000000, 0x8000000080000000)) != 0;
}

void sub_1451f4150(void *a1, float a2, struct s_1451f4150_2 *a3, void *a4)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40,
        v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53;
    float v8;

    v1 = *(uint128_t *)a3;
    v2 = v_fsub32x4(v1, *(uint128_u *)a1);
    v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v6 = rsqrtps(v5);
    v7 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v6, v6), v5), u128(0x3f0000003f000000, 0x3f0000003f000000)), v6, v6), v2);
    v8 = as_f32((uint32_t)v_shuffle32x4(v7, v7, 1, 1, 3, 3));
    if (f32_max_x86(as_f32(as_u32(v8) ^ 0x80000000), v8) > 0.95f) {
        v9 = 0x3f800000;
    } else {
        v9 = u128(0x8000000080000000, 0xbf80000080000000);
    }
    v10 = v_shuffle32x4(v7, v7, 2, 0, 5, 7);
    v11 = v_shuffle32x4(v7, v7, 1, 2, 4, 7);
    v12 = (uint128_t)as_u32(a2);
    v13 = v_shuffle32x4(v12, v12, 0, 0, 0, 0);
    v14 = v_fmuladd32x4(v_fneg32x4(v11), v_shuffle32x4(v9, v9, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v9, v9, 1, 2, 4, 7), v10));
    v15 = v_shuffle32x4(v_fmul32x4(v14, v14), 0, 0, 1, 2, 7);
    v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
    v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
    v18 = rsqrtps(v17);
    v19 = v_fmul32x4(v14, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v18, v18), v17), u128(0x3f0000003f000000, 0x3f0000003f000000)), v18, v18));
    v20 = v_fmuladd32x4(v_fneg32x4(v10), v_shuffle32x4(v19, v19, 1, 2, 4, 7), v_fmul32x4(v11, v_shuffle32x4(v19, v19, 2, 0, 5, 7)));
    v21 = a3->f0xc_32;
    v22 = v_fmuladd32x4(v_fadd32x4(v20, v_fsub32x4(v19, v7)), v_shuffle32x4(v21, v21, 0, 0, 0, 0), v1);
    v23 = v_fadd32x4(v19, v7);
    *(uint128_t *)a4 = v22;
    v24 = a3->f0xc_32;
    v25 = v_fmuladd32x4(v_fsub32x4(v20, v23), v_shuffle32x4(v24, v24, 0, 0, 0, 0), v1);
    *(uint128_t *)(a4 + 16) = v25;
    v26 = a3->f0xc_32;
    v27 = v_fmuladd32x4(v_fneg32x4(v_fadd32x4(v20, v23)), v_shuffle32x4(v26, v26, 0, 0, 0, 0), v1);
    *(uint128_t *)(a4 + 32) = v27;
    v28 = a3->f0xc_32;
    v29 = v_fmuladd32x4(v_fsub32x4(v19, v_fadd32x4(v20, v7)), v_shuffle32x4(v28, v28, 0, 0, 0, 0), v1);
    *(uint128_t *)(a4 + 48) = v29;
    v30 = *(uint128_t *)a1;
    v31 = v_fsub32x4(v22, v30);
    v32 = v_shuffle32x4(v_fmul32x4(v31, v31), 0, 0, 1, 2, 7);
    v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
    v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
    v35 = rsqrtps(v34);
    *(uint128_t *)(a4 + 64) = v_fmuladd32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v35, v35), v34), u128(0x3f0000003f000000, 0x3f0000003f000000)), v35, v35), v_fmul32x4(v31, v13), v30);
    v36 = *(uint128_t *)a1;
    v37 = v_fsub32x4(v25, v36);
    v38 = v_shuffle32x4(v_fmul32x4(v37, v37), 0, 0, 1, 2, 7);
    v39 = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
    v40 = v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7));
    v41 = rsqrtps(v40);
    *(uint128_t *)(a4 + 80) = v_fmuladd32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v41, v41), v40), u128(0x3f0000003f000000, 0x3f0000003f000000)), v41, v41), v_fmul32x4(v37, v13), v36);
    v42 = *(uint128_t *)a1;
    v43 = v_fsub32x4(v27, v42);
    v44 = v_shuffle32x4(v_fmul32x4(v43, v43), 0, 0, 1, 2, 7);
    v45 = v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7));
    v46 = v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7));
    v47 = rsqrtps(v46);
    *(uint128_t *)(a4 + 96) = v_fmuladd32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v47, v47), v46), u128(0x3f0000003f000000, 0x3f0000003f000000)), v47, v47), v_fmul32x4(v43, v13), v42);
    v48 = *(uint128_t *)a1;
    v49 = v_fsub32x4(v29, v48);
    v50 = v_shuffle32x4(v_fmul32x4(v49, v49), 0, 0, 1, 2, 7);
    v51 = v_fadd32x4(v_shuffle32x4(v50, v50, 0, 2, 4, 6), v_shuffle32x4(v50, v50, 1, 3, 5, 7));
    v52 = v_fadd32x4(v_shuffle32x4(v51, v51, 0, 2, 4, 6), v_shuffle32x4(v51, v51, 1, 3, 5, 7));
    v53 = rsqrtps(v52);
    *(uint128_t *)(a4 + 112) = v_fmuladd32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v53, v53), v52), u128(0x3f0000003f000000, 0x3f0000003f000000)), v53, v53), v_fmul32x4(v49, v13), v48);
    return;
}

int32_t sub_1451f43d0(void *a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint32_t a7, uint32_t a8, uint8_t a9, uint64_t a10, uint64_t a11, uint64_t a12)
{
    uint128_t v1, v2, v3, v4, v5, v11, v14, v17, v18, v19, v20, v21, v22, v23, v24, v32, v34, v35, v36,
        v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v51, v52, v53, v54, v55, v56,
        v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75,
        v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86, v87, v88, v89, v90, v91;
    void *v6, *v7, *v9, *v10, *v16, *v28, *v92;
    uint8_t v8, v29, v30;
    uint32_t v12, v27, v50;
    uint64_t v13, v15, v25, v26, v31, v33;
    uint8_t local_2c8[512];

    v1 = *(uint128_t *)a2;
    v2 = *(uint128_t *)a1;
    v3 = *(uint128_t *)(a1 + 16);
    v4 = *(uint128_t *)(a1 + 32);
    v5 = *(uint128_t *)(a1 + 48);
    v6 = (void *)a12;
    v7 = (void *)a11;
    v8 = a9;
    v9 = (void *)a6;
    v10 = (void *)a5;
    v11 = *(uint128_t *)a10;
    v12 = a8;
    v13 = 0;
    v14 = 0;
    v15 = a7;
    do {
        v16 = v10 + v13;
        v17 = *(uint32_u *)v16;
        v18 = *(uint32_u *)(v16 + 4);
        v19 = *(uint32_u *)(v16 + 8);
        v20 = v_fmuladd32x4(v4, v_shuffle32x4(v19, v19, 0, 0, 0, 0), v_fmuladd32x4(v3, v_shuffle32x4(v18, v18, 0, 0, 0, 0), v_fmuladd32x4(v2, v_shuffle32x4(v17, v17, 0, 0, 0, 0), v5)));
        v21 = v_fcmp_ole32x4(v20, u128(0x3bc49ba63bc49ba6, 0x3bc49ba63bc49ba6));
        v14 = v_shuffle32x4(v21, v21, 2, 2, 6, 6) | v14;
        v22 = v_shuffle32x4(v20, v20, 3, 3, 7, 7);
        v23 = rcpps(v22);
        v24 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v22, v23, u128(0xbf800000bf800000, 0xbf800000bf800000))), v23, v23);
        *(uint128_t *)(local_2c8 + v13) = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v24, v22, u128(0xbf800000bf800000, 0xbf800000bf800000))), v24, v24), v20), v_fmuladd32x4(v1, v20, v_fneg32x4(v11)), 0, 1, 6, 3);
        v13 = v13 + 16;
        v15 = v15 - 1;
    } while (v15 != 0);
    if (__builtin_expect(!!(v14 == 0), 0)) {
        v25 = (uint64_t)(v12 / 3) * 3;
        *(uint64_u *)v7 = 0x7f7fffff7f7fffff;
        *(uint64_u *)(v7 + 8) = 0x7f7fffff7f7fffff;
        *(uint64_u *)v6 = 0xff7fffffff7fffff;
        *(uint64_u *)(v6 + 8) = 0xff7fffffff7fffff;
        v26 = 0;
        v27 = 0;
        for (;;) {
            v28 = v9 + v26;
            v29 = *(uint8_t *)(v28 + 1);
            v30 = *(uint8_t *)(v28 + 2);
            v31 = v27;
            v32 = *(uint128_t *)(local_2c8 + ((uint32_t)*(uint8_t *)v28 << 4));
            v33 = (v31 << 4) + (uint64_t)a4;
            if (v8 != 0) {
                v34 = *(uint128_t *)(local_2c8 + ((uint32_t)v30 << 4));
                v35 = *(uint128_t *)(local_2c8 + ((uint32_t)v29 << 4));
                v36 = v_fmin_x86_32x4(v_fmin_x86_32x4(v32, v34), v35);
                *(uint128_t *)v33 = v_shuffle32x4(v36, v36, 2, 2, 6, 6);
                *(uint128_t *)v7 = v_fmin_x86_32x4(*(uint128_t *)v7, v36);
                v37 = v_shuffle32x4(v35, 0, 0, 4, 1, 5);
                *(uint128_t *)v6 = v_fmax_x86_32x4(*(uint128_t *)v6, v_fmax_x86_32x4(v_fmax_x86_32x4(v32, v34), v35));
                v38 = v_shuffle32x4(v32, v34, 0, 4, 1, 5);
                v39 = v_shuffle32x4(v38, v37, 0, 4, 1, 5);
                v40 = v_shuffle32x4(v38, v37, 2, 6, 3, 7);
                v41 = v_fsub32x4(v39, v_shuffle32x4(v39, v39, 1, 2, 4, 7));
                v42 = v_fsub32x4(v40, v_shuffle32x4(v40, v40, 1, 2, 4, 7));
                v43 = v_shuffle32x4(v41, v41, 2, 2, 6, 6);
                v44 = (uint32_t)v41;
                v45 = v_shuffle32x4(v44, v44, 0, 0, 0, 0);
                v46 = (uint32_t)v42;
                v47 = v_shuffle32x4(v46, v46, 0, 0, 0, 0);
                v48 = v_shuffle32x4(v42, v42, 2, 2, 6, 6);
                v49 = v_fmuladd32x4(v45, v48, v_fneg32x4(v_fmul32x4(v47, v43)));
                if (__builtin_expect(!!((v_fcmp_ugt32x4(v49, 0) & u128(0x8000000080000000, 0x8000000080000000)) == 0), 1)) {
                    v50 = 0;
                    goto continue_b7;
                }
                v51 = v_shuffle32x4(v_shuffle32x4(v32, v34, 2, 6, 3, 7), v_shuffle32x4(v35, 0, 2, 6, 3, 7), 0, 4, 1, 5);
                v52 = rcpps(v51);
                v53 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v51, v52, u128(0xbf800000bf800000, 0xbf800000bf800000))), v52, v52);
                v54 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v53, v51, u128(0xbf800000bf800000, 0xbf800000bf800000))), v53, v53);
                v55 = v_fsub32x4(v54, v_shuffle32x4(v54, v54, 1, 2, 4, 7));
                v56 = v_shuffle32x4(v55, v55, 2, 2, 6, 6);
                v57 = (uint32_t)v55;
                v58 = v_shuffle32x4(v57, v57, 0, 0, 0, 0);
                v59 = rcpps(v49);
                v60 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v49, v59, u128(0xbf800000bf800000, 0xbf800000bf800000))), v59, v59);
                v61 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v60, v49, u128(0xbf800000bf800000, 0xbf800000bf800000))), v60, v60);
                v62 = v_fmul32x4(v_fmuladd32x4(v56, v47, v_fneg32x4(v_fmul32x4(v48, v58))), v61);
                v63 = (uint32_t)v32;
                v64 = (uint32_t)v54;
                v65 = v_fmuladd32x4(v62, v_shuffle32x4(v63, v63, 0, 0, 0, 0), v_shuffle32x4(v64, v64, 0, 0, 0, 0));
                v66 = v_fmul32x4(v_fmuladd32x4(v58, v43, v_fneg32x4(v_fmul32x4(v56, v45))), v61);
                v67 = v_shuffle32x4(v32, v32, 1, 1, 5, 5);
            } else {
                v34 = *(uint128_t *)(local_2c8 + ((uint32_t)v29 << 4));
                v35 = *(uint128_t *)(local_2c8 + ((uint32_t)v30 << 4));
                v68 = v_fmin_x86_32x4(v_fmin_x86_32x4(v32, v34), v35);
                *(uint128_t *)v33 = v_shuffle32x4(v68, v68, 2, 2, 6, 6);
                *(uint128_t *)v7 = v_fmin_x86_32x4(*(uint128_t *)v7, v68);
                v69 = v_shuffle32x4(v35, 0, 0, 4, 1, 5);
                *(uint128_t *)v6 = v_fmax_x86_32x4(*(uint128_t *)v6, v_fmax_x86_32x4(v_fmax_x86_32x4(v32, v34), v35));
                v70 = v_shuffle32x4(v32, v34, 0, 4, 1, 5);
                v39 = v_shuffle32x4(v70, v69, 0, 4, 1, 5);
                v40 = v_shuffle32x4(v70, v69, 2, 6, 3, 7);
                v41 = v_fsub32x4(v39, v_shuffle32x4(v39, v39, 1, 2, 4, 7));
                v42 = v_fsub32x4(v40, v_shuffle32x4(v40, v40, 1, 2, 4, 7));
                v71 = (uint32_t)v42;
                v72 = v_shuffle32x4(v71, v71, 0, 0, 0, 0);
                v73 = v_shuffle32x4(v41, v41, 2, 2, 6, 6);
                v74 = v_shuffle32x4(v42, v42, 2, 2, 6, 6);
                v75 = (uint32_t)v41;
                v76 = v_shuffle32x4(v75, v75, 0, 0, 0, 0);
                v77 = v_fmuladd32x4(v76, v74, v_fneg32x4(v_fmul32x4(v72, v73)));
                if ((v_fcmp_ugt32x4(v77, 0) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                    v50 = 0;
                    goto continue_b7;
                }
                v78 = v_shuffle32x4(v_shuffle32x4(v32, v34, 2, 6, 3, 7), v_shuffle32x4(v35, 0, 2, 6, 3, 7), 0, 4, 1, 5);
                v79 = rcpps(v78);
                v80 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v78, v79, u128(0xbf800000bf800000, 0xbf800000bf800000))), v79, v79);
                v81 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v80, v78, u128(0xbf800000bf800000, 0xbf800000bf800000))), v80, v80);
                v82 = v_fsub32x4(v81, v_shuffle32x4(v81, v81, 1, 2, 4, 7));
                v83 = v_shuffle32x4(v82, v82, 2, 2, 6, 6);
                v84 = (uint32_t)v82;
                v85 = v_shuffle32x4(v84, v84, 0, 0, 0, 0);
                v86 = rcpps(v77);
                v87 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v77, v86, u128(0xbf800000bf800000, 0xbf800000bf800000))), v86, v86);
                v88 = (uint32_t)v32;
                v89 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v87, v77, u128(0xbf800000bf800000, 0xbf800000bf800000))), v87, v87);
                v62 = v_fmul32x4(v_fmuladd32x4(v83, v72, v_fneg32x4(v_fmul32x4(v74, v85))), v89);
                v90 = (uint32_t)v81;
                v65 = v_fmuladd32x4(v62, v_shuffle32x4(v88, v88, 0, 0, 0, 0), v_shuffle32x4(v90, v90, 0, 0, 0, 0));
                v66 = v_fmul32x4(v_fmuladd32x4(v85, v73, v_fneg32x4(v_fmul32x4(v83, v76))), v89);
                v67 = v_shuffle32x4(v32, v32, 1, 1, 5, 5);
            }
            v91 = (uint32_t)v66;
            v92 = a3 + (v31 << 6);
            *(uint128_t *)(v92 + 16) = v_shuffle32x4(v41, v_shuffle32x4(v91, v91, 0, 0, 0, 0) ^ u128(0x8000000080000000, 0x8000000080000000), 0, 1, 2, 7);
            *(uint128_t *)(v92 + 32) = v_shuffle32x4(v42, v62, 0, 1, 2, 4);
            *(uint128_t *)v92 = v_shuffle32x4(v_fmuladd32x4(v_fneg32x4(v41), v40, v_fmul32x4(v39, v42)), v_fmuladd32x4(v66, v67, v65), 0, 1, 2, 4);
            *(uint128_t *)(v92 + 48) = v_shuffle32x4(v_fmin_x86_32x4(v_fmin_x86_32x4(v32, v35), v34), v_fmax_x86_32x4(v_fmax_x86_32x4(v32, v35), v34), 0, 4, 1, 5);
            v50 = 1;
        continue_b7:
            v27 = v27 + v50;
            v26 = v26 + 3;
            if (__builtin_expect(!!(v25 == v26), 0)) {
                return v27;
            }
        }
    }
    *(uint128_t *)v7 = 0;
    *(uint64_u *)v6 = 0x4210000042800000;
    *(uint64_u *)(v6 + 8) = 0;
    return 0xffffffff;
}

void sub_1451f4900(void *a1, void *a2, void *a3, void *a4, uint32_t a5)
{
    uint64_t rbp;
    uint128_t v1, v3, v5, v7, v8, v9, v10, v13, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25,
        v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v42, v43, v47, v48, v49,
        v50, v51, v53, v54, v56, v57, v58, v59, v60, v63, v64, v65, v66, v67, v68, v83;
    int32_t v2, v11, v12, v61, v72, v81;
    uint64_t v4;
    void *v6, *v14, *v52, *v62;
    v256_t v40, v41, v44, v45, v46, v69, v70, v71, v73, v74, v75, v76, v77, v78, v79, v80;
    uint32_t v55;
    bool v82;
    uint8_t local_258[32];

    v1 = __undef128();
    v2 = a5;
    if (__builtin_expect(!!(v2 == -1), 0)) {
        v3 = u128(0x4510000045100000, 0x4510000045100000);
    } else {
        if (__builtin_expect(!!(v2 < 1), 0)) {
            v3 = 0;
            *(uint128_t *)a1 = v3;
            return;
        }
        v4 = 0;
        v5 = 0;
        do {
            v6 = a3 + (v4 << 6);
            v7 = *(uint128_t *)(v6 + 48);
            v8 = v_fmul32x4(v7, u128(0x3f8000003f800000, 0x3f0000003f000000));
            v9 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_shuffle32x4(v_fround_rdn32x4(v_shuffle32x4(v8, v8, 0, 2, 7, 7)), v_fround_rup32x4(v_shuffle32x4(v8, v8, 1, 3, 7, 7)), 0, 4, 1, 5), u128(0x3f8000003f800000, 0x4000000040000000)), 0), u128(0x4210000042100000, 0x4280000042800000));
            v10 = v_ftosi_rtz32x4(v9);
            v11 = (uint32_t)(v10 >> 96) - (uint32_t)(v10 >> 64);
            if (v11 < 1) {
                v1 = 0;
            } else {
                v12 = (uint32_t)(v10 >> 32) - (uint32_t)v10;
                v13 = (uint128_t)as_u32(as_f32((uint32_t)v9) + 0.25f);
                *(uint128_t *)local_258 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 0, 0, 0), u128(0x3f00000000000000, 0x3f00000000000000));
                if (v12 < 1) {
                    v1 = 0;
                } else {
                    v14 = v6 + 16;
                    v15 = *(uint128_t *)v14;
                    v16 = *(uint128_t *)(v6 + 32);
                    v17 = *(uint32_u *)v14;
                    v18 = v_shuffle32x4(v17, v17, 0, 0, 0, 0);
                    v19 = *(uint32_u *)(v6 + 20);
                    v20 = v_shuffle32x4(v19, v19, 0, 0, 0, 0);
                    v21 = *(uint32_u *)(v6 + 24);
                    v22 = v_shuffle32x4(v21, v21, 0, 0, 0, 0);
                    v23 = *(uint32_u *)(v6 + 28);
                    v24 = v_shuffle32x4(v23, v23, 0, 0, 0, 0);
                    v25 = v16 ^ u128(0x8000000080000000, 0x8000000080000000);
                    v26 = (uint32_t)v9;
                    v27 = v_shuffle32x4(v9, v9, 2, 2, 6, 6);
                    v28 = *(uint128_t *)(a4 + (v4 << 4));
                    v29 = v_fsub32x4(v_fmuladd32x4(v_fneg32x4(v16), v_shuffle32x4(v26, v26, 0, 0, 0, 0), v_fmuladd32x4(v27, v15, *(uint128_u *)v6)), v_shuffle32x4(v_fmuladd32x4(v16, v_fcmp_olt32x4(v16, v25) & u128(0x3f0000003f000000, 0x3f0000003f000000), v_fneg32x4(v_fmul32x4(v_fcmp_uge32x4(v15, 0) & u128(0x3f0000003f000000, 0x3f0000003f000000), v15))), 0, 0, 1, 2, 7));
                    v30 = rcpps(v28);
                    v31 = v_fadd32x4(v16, v16);
                    v32 = v_fadd32x4(v7, v7);
                    v33 = (uint32_t)v25;
                    v34 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v30, v28, u128(0xbf800000bf800000, 0xbf800000bf800000))), v30, v30);
                    v35 = v_fmul32x4(v_fround_rtz32x4(v_shuffle32x4(v32, v32, 0, 2, 7, 7)), u128(0x3f0000003f000000, 0x3f0000003f000000));
                    v36 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fround_rup32x4(v_shuffle32x4(v32, v32, 1, 3, 7, 7)));
                    v37 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fadd32x4(v35, v36));
                    v38 = (uint32_t)v37;
                    v39 = v_fsub32x4(*(uint128_t *)local_258, v_shuffle32x4(v38, v38, 0, 0, 0, 0));
                    v40 = concat256_128(v_fsub32x4(v29, v16), v29);
                    v41 = zext256_32((uint32_t)v31);
                    v42 = v_fmul32x4(v_fsub32x4(v36, v35), u128(0x3f0000003f000000, 0x3f0000003f000000));
                    v43 = (uint32_t)v42;
                    v44 = zext256_64((uint64_t)v_shuffle32x4(v31, v31, 1, 1, 3, 3));
                    v45 = zext256_64((uint64_t)v_shuffle32x4(v31, v31, 2, 2, 6, 6));
                    v46 = zext256_64((uint64_t)v_shuffle32x4(v31, v31, 3, 3, 7, 7));
                    v47 = v_fsub32x4(v_fadd32x4(u128(0x3f0000003f000000, 0x0), v_fadd32x4(v27, u128(0x3e8000003e800000, 0x3e8000003e800000))), v_shuffle32x4(v37, v37, 1, 1, 5, 5));
                    v48 = v_fmuladd32x4(u128(0xbf00000080000000, 0xbf00000080000000), v_shuffle32x4(v33, v33, 0, 0, 0, 0), v_fneg32x4(v_fmul32x4(v18, u128(0x3f0000003f000000, 0x0))));
                    v49 = v_fmuladd32x4(u128(0xbf00000080000000, 0xbf00000080000000), v_shuffle32x4(v25, v25, 1, 1, 5, 5), v_fneg32x4(v_fmul32x4(v20, u128(0x3f0000003f000000, 0x0))));
                    v50 = v_fmuladd32x4(u128(0xbf00000080000000, 0xbf00000080000000), v_shuffle32x4(v25, v25, 2, 2, 6, 6), v_fneg32x4(v_fmul32x4(v22, u128(0x3f0000003f000000, 0x0))));
                    v51 = v_fmuladd32x4(u128(0xbf00000080000000, 0xbf00000080000000), v_shuffle32x4(v25, v25, 3, 3, 7, 7), v_fneg32x4(v_fmul32x4(u128(0x3f0000003f000000, 0x0), v24)));
                    v52 = a2 + ((int64_t)(int32_t)v10 << 4) + ((int64_t)(int32_t)((uint32_t)(v10 >> 64) << 6) << 4);
                    v53 = 0;
                    v54 = 0;
                    v55 = 0;
                    rbp = (rbp & 0xffffffffffffff00) | 1;
                    for (;;) {
                        v56 = v_select32x4(v_fcmp_ole32x4(v47 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v42, v42, 1, 1, 5, 5)), v_shuffle32x4(v43, v43, 0, 0, 0, 0), u128(0xbf800000bf800000, 0xbf800000bf800000));
                        *(v256_u *)local_258 = concat256_128(v56, v56);
                        v57 = v51;
                        v58 = v51;
                        v59 = v50;
                        v60 = v50;
                        v61 = 0;
                        v62 = v52;
                        v63 = v49;
                        v64 = v49;
                        v65 = v48;
                        v66 = v48;
                        v67 = v39;
                        v68 = v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v39);
                        do {
                            v69 = concat256_128(v58, v57);
                            v70 = concat256_128(v60, v59);
                            v71 = v_fadd32x8(v69, v_shuffle64x4(v46, v46, 0, 0, 0, 0));
                            v72 = v61 + 2;
                            v73 = v_fadd32x8(v70, v_shuffle64x4(v45, v45, 0, 0, 0, 0));
                            v74 = concat256_128(v64, v63);
                            v75 = concat256_128(v66, v65);
                            v76 = v_fadd32x8(v_shuffle32x8(v41, v41, 0, 0, 0, 0, 0, 0, 0, 0), v75);
                            v77 = v_fadd32x8(v74, v_shuffle64x4(v44, v44, 0, 0, 0, 0));
                            v78 = concat256_128(v68, v67);
                            v79 = v_fadd32x8(and256(and256(and256(and256(v_fcmp_olt32x8(v75, v_shuffle32x8(v40, v40, 0, 0, 8, 8, 4, 4, 12, 12)), and256(v_fcmp_olt32x8(v70, v_shuffle32x8(v40, v40, 2, 2, 10, 10, 6, 6, 14, 14)), v_fcmp_olt32x8(v74, v_shuffle32x8(v40, v40, 1, 1, 9, 9, 5, 5, 13, 13)))), v_fcmp_olt32x8(*(v256_t *)v62, v_fmin_x86_32x8(v_fsub32x8(v_shuffle32x8(v40, v40, 3, 3, 11, 11, 7, 7, 15, 15), v69), concat256_128(v34, v34)))), v_fcmp_ole32x8(and256(v78, v256(0x7fffffff7fffffff, 0x7fffffff7fffffff, 0x7fffffff7fffffff, 0x7fffffff7fffffff)), *(v256_u *)local_258)), v256(0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000)), concat256_128(v54, v53));
                            v80 = v_fadd32x8(v78, v256(0x4000000040000000, 0x4000000040000000, 0x4000000040000000, 0x4000000040000000));
                            v57 = trunc128_256(v71);
                            v58 = extract128_256(v71, 128);
                            v59 = trunc128_256(v73);
                            v60 = extract128_256(v73, 128);
                            v61 = v72;
                            v62 = v62 + 32;
                            v63 = trunc128_256(v77);
                            v64 = extract128_256(v77, 128);
                            v65 = trunc128_256(v76);
                            v66 = extract128_256(v76, 128);
                            v67 = trunc128_256(v80);
                            v68 = extract128_256(v80, 128);
                            v53 = trunc128_256(v79);
                            v54 = extract128_256(v79, 128);
                        } while (v61 < v12);
                        if (ne1_256(and256(v_fcmp_une32x8(v79, *(v256_u *)&g_145f437e0), v256(0x8000000080000000, 0x8000000080000000, 0x8000000080000000, 0x8000000080000000)), v256(0, 0, 0, 0))) {
                            v1 = v_fadd32x4(extract128_256(v79, 128), trunc128_256(v79));
                            if (((uint8_t)rbp & 1) == 0) goto L_b14;
                            break;
                        }
                        v81 = v55 + 1;
                        v82 = v81 < v11;
                        rbp = (rbp & 0xffffffffffffff00) | (uint8_t)v82;
                        if (v81 == v11) {
                            if (v82) break;
                            v1 = v_fadd32x4(extract128_256(v79, 128), trunc128_256(v79));
                            goto L_b14;
                        }
                        v47 = v_fadd32x4(v47, u128(0x3f8000003f800000, 0x3f8000003f800000));
                        v48 = v_fsub32x4(v48, v18);
                        v49 = v_fsub32x4(v49, v20);
                        v50 = v_fsub32x4(v50, v22);
                        v51 = v_fsub32x4(v51, v24);
                        v52 = v52 + 1024;
                        v53 = trunc128_256(v79);
                        v54 = extract128_256(v79, 128);
                        v55 = v81;
                    }
                }
            }
        L_b14:
            v5 = v_fadd32x4(v1, v5);
            v83 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
            v3 = v_fadd32x4(v_shuffle32x4(v83, v83, 0, 2, 4, 6), v_shuffle32x4(v83, v83, 1, 3, 5, 7));
            if (v_fcmp_olt32x4(0, v3) != 0) {
                *(uint128_t *)a1 = v3;
                return;
            }
            v4 = v4 + 1;
        } while (v4 != (uint32_t)v2);
        v3 = 0;
    }
    *(uint128_t *)a1 = v3;
    return;
}
