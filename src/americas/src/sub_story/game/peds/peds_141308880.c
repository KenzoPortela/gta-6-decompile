#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141308880.h"
#include "americas/src/sub_story/game/camera/camera_1404dc970.h"
#include "americas/src/sub_story/game/renderer/renderer_14119b1c0.h"
#include "americas/src/sub_story/game/network/network_1452d3bc0.h"

void sub_141308880(struct s_141308880_0 *a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint32_t a8, uint32_t a9, uint32_t a10, uint32_t a11, uint32_t a12, uint32_t a13, uint32_t a14, uint32_t a15, uint32_t a16, uint32_t a17, uint32_t a18, uint32_t a19, uint8_t a20, uint8_t a21, uint8_t a22, uint64_t a23, uint32_t a24, uint8_t a25)
{
    int32_t v1, v2, v6, v30, v31, v32, v34, v38, v41, v46, v47;
    float v3, v4, v13, v14, v16, v19, v20, v21, v24, v26, v28, v29, v33, v35, v36, v37, v39;
    uint8_t v5, v8, v15, v17, v18, v25, v27;
    uint64_t v7;
    void *v9, *v10, *v11, *v22, *v43;
    uint128_t v12, v23, v40, v42;
    struct s_141309210_0 *v44;
    bool v45;
    uint64_t local_210;
    uint128_t local_208;
    uint128_t local_1f8;
    uint128_t local_1e8;
    uint128_t local_1d8;
    uint128_t local_1c8;
    uint128_t local_1b8;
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

    v1 = a13;
    v2 = a12;
    v3 = as_f32(a11);
    v4 = as_f32(a8);
    v5 = a25;
    v6 = a24;
    v7 = a23;
    v8 = a21;
    v9 = (void *)a7;
    v10 = (void *)a6;
    v11 = (void *)a5;
    v12 = v_shuffle32x4((uint128_t)a14, (uint128_t)a15, 0, 4, 2, 3);
    if (__builtin_expect(!!(a1->f0x45_8 == 0), 0)) {
        v13 = as_f32(a10);
        v14 = f32_min_x86(v13, v3);
        if (__builtin_expect(!!(a22 != 0), 0)) {
            v15 = 0;
        } else {
            v15 = v14 > a1->f0x40_f32;
        }
        v16 = a1->f0x20_f32;
        v17 = 1;
        if (__builtin_expect(!!(v14 > a1->f0x3c_f32), 1)) {
            v18 = 1;
        } else if (0.0f >= v16) {
            v18 = 0.0f >= a1->f0x38_f32;
        } else {
            v18 = 0;
        }
        v19 = a1->f0x28_f32;
        v20 = a1->f0x2c_f32;
        local_210 = (uint64_t)a1;
        if (v18 != 0) {
            v21 = v16;
            v22 = (void *)a5;
            v23 = (uint128_t)as_u32(v13);
        } else {
            if (v13 > 0.0f) {
                v24 = a1->f0x38_f32;
                if (!(v13 > v24 + -0.3f)) {
                    v25 = 0;
                    v21 = v16;
                } else {
                    v26 = (as_f32(a10) - v24) * 3.3333333f;
                    v25 = 1;
                    v21 = as_f32((uint32_t)~(int32_t)-(int32_t)(v26 < 0.0f) & as_u32(f32_min_x86(1.0f, v26)));
                }
                a1 = (struct s_141308880_0 *)local_210;
            } else {
                v25 = 0;
                v21 = v16;
            }
            v27 = a20;
            if (v3 > 0.0f) {
                v28 = a1->f0x38_f32;
                if (!(v3 > v28 + -0.3f)) {
                    v25 = 0;
                } else {
                    v29 = (v3 - v28) * 3.3333333f;
                    v16 = as_f32((uint32_t)~(int32_t)-(int32_t)(v29 < 0.0f) & as_u32(f32_min_x86(1.0f, v29)));
                }
            } else {
                v25 = 0;
            }
            if (__builtin_expect(!!(v27 == 0), 0)) {
                v30 = a17;
                v31 = a16;
                v32 = a19;
                v21 = v21 * as_f32((uint32_t)sub_141309000(v31, v30 - a18));
                v16 = v16 * as_f32((uint32_t)sub_141309000(v31, v30 - v32));
                v5 = v32;
            }
            v33 = v16 + v21;
            v23 = a10;
            v5 = a25;
            v9 = (void *)a7;
            v8 = a21;
            a1 = (struct s_141308880_0 *)local_210;
            v17 = v33 == 0.0f;
            if ((v25 & (f32_lessgreater(v33, 0.0f) | f32_unordered(v33, 0.0f))) == 1) {
                v22 = (void *)a5;
                v15 = a1->f0x44_8 != 0 ? (uint32_t)v15 : 1;
            } else {
                v22 = (void *)a5;
            }
            v7 = a23;
        }
        if (a22 != 0) {
            v34 = 0;
        } else {
            v35 = v20 - v19;
            v36 = f32_fma(v35, v4, v19);
            v37 = f32_fma(v35, as_f32(a9), v19);
            if (v17 != 0) {
                v16 = 0.0f;
                v21 = 0.0f;
            }
            local_f8 = *(uint128_t *)v9;
            v38 = a1->f0x38_32;
            local_118 = *(uint128_t *)v22;
            local_108 = *(uint128_t *)v10;
            local_128 = *(uint128_t *)a4;
            local_138 = *(uint128_t *)a3;
            local_148 = *(uint128_t *)a2;
            sub_141309040(a1, &local_148, &local_138, &local_128, &local_118, &local_108, &local_f8, v21, v16, v36, v37, v4, v3, 0, v38, v7, v5);
            v8 = a21;
            v34 = 1;
        }
        if (__builtin_expect(!!(v15 != 0), 0)) {
            a1 = (struct s_141308880_0 *)local_210;
            v9 = (void *)a7;
            v11 = (void *)a5;
        } else {
            a1 = (struct s_141308880_0 *)local_210;
            v11 = (void *)a5;
            v9 = (void *)a7;
            v39 = a1->f0x40_f32;
            if (f32_max_x86(as_f32((uint32_t)v23), v3) > v39) {
                v40 = v_fmul32x4(v_fsub32x4(v_shuffle32x4(v23, (uint128_t)as_u32(v3), 0, 4, 2, 3), v_shuffle32x4((uint128_t)as_u32(v39), (uint128_t)as_u32(v39), 0, 0, 0, 0)), u128(0x4055555540555555, 0x4055555540555555));
                v12 = v_fmul32x4(v12, v_select32x4(v_fcmp_olt32x4(v40, 0), u128(0x3f8000003f800000, 0x3f8000003f800000), v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmin_x86_32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v40))));
                v15 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7))) == 0.0f;
            } else {
                v15 = 0;
            }
        }
        if ((!(a1->f0x8_f32 > 0.0f) | v8) != 0) {
            v6 = a24;
        } else {
            v41 = a24;
            v42 = v15;
            v12 = ~v_ashr32x4(v_shl32x4(v_shuffle8x16(v42, v42, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0), 31), 31) & v12;
            v43 = (void *)a6;
            local_158 = *(uint128_t *)v9;
            local_168 = *(uint128_t *)v43;
            local_178 = *(uint128_t *)v11;
            local_188 = *(uint128_t *)a4;
            local_198 = *(uint128_t *)a3;
            v44 = (struct s_141309210_0 *)local_210;
            local_1a8 = *(uint128_t *)a2;
            sub_141309040(v44, &local_1a8, &local_198, &local_188, &local_178, &local_168, &local_158, (uint32_t)v12, (uint32_t)(v12 >> 32), v2, v1, v4, v3, 1, 0, v7 + (int64_t)(int32_t)(v34 * v41) * 20, v5);
            v8 = a21;
            v9 = (void *)a7;
            v34 = v34 + 1;
            v6 = v41;
            v10 = (void *)a6;
            v11 = (void *)a5;
            a1 = (struct s_141308880_0 *)local_210;
        }
    } else {
        v15 = 0;
        v34 = 0;
    }
    if (__builtin_expect(!!(v8 != 0), 0)) {
        return;
    }
    v45 = v15 != 0;
    if (v45) {
        v46 = 0;
    } else {
        v46 = v12;
    }
    if (v45) {
        v47 = 0;
    } else {
        v47 = v_shuffle32x4(v12, v12, 1, 1, 3, 3);
    }
    local_1c8 = *(uint128_t *)v10;
    local_1b8 = *(uint128_t *)v9;
    local_1d8 = *(uint128_t *)v11;
    local_1e8 = *(uint128_t *)a4;
    local_1f8 = *(uint128_t *)a3;
    local_208 = *(uint128_t *)a2;
    sub_141309040(a1, &local_208, &local_1f8, &local_1e8, &local_1d8, &local_1c8, &local_1b8, v46, v47, v2, v1, v4, v3, 0, 0, v7 + (int64_t)(int32_t)(v34 * v6) * 20, v5);
    return;
}

uint128_t sub_141309000(float a1, uint32_t a2)
{
    uint128_t xmm1;
    float v1;

    v1 = (float)(int64_t)(uint64_t)a2 * 0.001f / a1;
    return v_select32x4(insert128(xmm1, (uint32_t)-(int32_t)(v1 < 0.0f), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), insert128(0x3f800000, as_u32(1.0f - f32_min_x86(1.0f, v1)), 0, 32));
}

void sub_141309040(struct s_141309210_0 *a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint32_t a8, uint32_t a9, uint32_t a10, uint32_t a11, uint32_t a12, uint32_t a13, uint8_t a14, uint32_t a15, uint64_t a16, uint8_t a17)
{
    float v1, v2, v9;
    uint32_t v3, v4, v5, v10, v11;
    uint8_t v6;
    void *v7, *v8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;

    v1 = as_f32(a13);
    v2 = as_f32(a12);
    v3 = a15;
    v4 = a11;
    v5 = a9;
    v6 = a14;
    v7 = (void *)a7;
    v8 = (void *)a5;
    v9 = v1 + v2;
    if (a17 != 0) {
        v10 = a10;
        v11 = a8;
        local_98 = *(uint128_t *)a4;
        local_88 = *(uint128_t *)a6;
        local_a8 = *(uint128_t *)a2;
        sub_141309210(a1, &local_a8, &local_98, &local_88, v11, v10, v2, v9 > 0.0f, v6, v3, &a16);
    }
    local_b8 = *(uint128_t *)v7;
    local_c8 = *(uint128_t *)v8;
    local_d8 = *(uint128_t *)a3;
    sub_141309210(a1, &local_d8, &local_c8, &local_b8, v5, v4, v1, v9 > 0.0f, v6, v3, &a16);
    return;
}

void sub_141309210(struct s_141309210_0 *a1, void *a2, void *a3, void *a4, uint32_t a5, uint32_t a6, uint32_t a7, uint8_t a8, uint8_t a9, uint32_t a10, uint64_t a11)
{
    float v1, v20, v32, v44, v48, v49, v55, v56;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v13, v14, v15, v18, v19, v22, v23, v24, v25, v26,
        v27, v28, v29, v30, v31, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v45, v46, v47, v50,
        v57, v61, v63, v69, v70, v71, v72, v73, v74, v75, v76, v77;
    bool v12, v17;
    uint8_t v16, v21;
    void *v33, *v67, *v68;
    uint32_t v51, v52, v53, v58, v60, v62, v64, v65;
    uint32_t v54, v59, v66;
    uint32_t local_13c;
    uint128_t local_138;
    uint8_t local_128[48];
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;

    v1 = as_f32(a10);
    v2 = a6;
    v3 = v_shuffle32x4(v2, v2, 0, 0, 0, 0);
    sub_1452d3bc0(&local_f8, 1);
    v4 = *(uint128_t *)a2;
    local_e8 = *(uint128_t *)((void *)a1 + 96);
    local_d8 = v4;
    sub_1404dc970(local_128, 1, &local_d8, &local_e8);
    v5 = *(uint128_t *)a3;
    v6 = *(uint128_t *)a4;
    v7 = a1->f0xc_32;
    v8 = v_shuffle32x4(v7, v7, 0, 0, 0, 0);
    *(uint128_t *)&local_128[32] = v5;
    v9 = v_fmul32x4(v5, v6);
    v10 = (uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    v11 = v_shuffle32x4(v10, v10, 0, 0, 0, 0);
    v12 = v1 > 0.0f;
    if (v12) {
        v13 = a1->f0x0_32;
        v14 = v_fsub32x4(v8 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v13, v13, 0, 0, 0, 0));
        v15 = v_fmuladd32x4(v11 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_fsub32x4(v3, v14), v14);
    } else {
        v15 = v3;
    }
    v16 = a1->f0x45_8;
    v17 = v16 != 0;
    if (v17) {
        v18 = 0;
    } else {
        v18 = 0x3f800000;
    }
    v19 = local_f8;
    v20 = as_f32(a7);
    v21 = a8;
    v22 = rcpps(v19);
    v23 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v22, v19, u128(0xbf800000bf800000, 0xbf800000bf800000))), v22, v22);
    if (!v12) {
        v24 = (uint32_t)v6;
        v25 = a1->f0x8_32;
        v26 = v_shuffle32x4(v25, v25, 0, 0, 0, 0);
        v27 = v_fmul32x4(v23, v_shuffle32x4(v_shuffle32x4(0, v_shuffle32x4(v6, v6, 1, 1, 3, 3) ^ u128(0x8000000080000000, 0x8000000080000000), 4, 1, 2, 3), v_shuffle32x4(v24, v24, 0, 0, 0, 0), 0, 4, 1, 5) ^ u128(0x8000000080000000, 0x8000000080000000));
        if (a9 != 0) {
            v28 = v_fmuladd32x4(v_fneg32x4(v27), v26, u128(0x8000000080000000, 0x8000000080000000));
        } else {
            v28 = v_fmul32x4(v27, v26);
        }
        v29 = (uint128_t)as_u32(as_f32((uint32_t)v8) + as_f32((uint32_t)v8));
        *(uint128_t *)local_128 = v_fadd32x4(v28, v_fmuladd32x4(v23, v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v11, u128(0x3f0000003f000000, 0x3f0000003f000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v_shuffle32x4(v29, v29, 0, 0, 0, 0), v_fneg32x4(v8)), v6), *(uint128_u *)local_128));
        if (v21 == 0) {
            local_138 = (uint128_t)as_u32(a1->f0x30_f32 / as_f32((uint32_t)v3));
            goto L_1413093e5;
        }
    }
    if (((v21 ^ 1) | v16) == 0) {
        v18 = insert128(v18, as_u32(f32_fma(v20, f32_max_x86(0.0f, -0.5f / as_f32((uint32_t)v3) + 1.0f) - as_f32((uint32_t)v18), as_f32((uint32_t)v18))), 0, 32);
    }
    local_138 = v18;
L_1413093e5:
    v30 = *(uint128_t *)local_128;
    v31 = *(uint128_t *)a2;
    if (__builtin_expect(!!(v16 == 0), 0)) {
        v32 = 0.5f / f32_fma(f32_max_x86(as_f32((uint32_t)v15) + -0.25f, 0.0f), 2.0f, 1.0f);
        if (__builtin_expect(!!(((v21 ^ 1) | !(v1 > 0.0f)) == 0), 0)) {
            v32 = v32 * f32_fma(v20, -0.75f, 1.0f);
        }
        local_13c = as_u32(v32);
    } else {
        local_13c = 0x3f800000;
    }
    v33 = (void *)a11;
    v34 = fmodf(v31 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), 100.0f);
    v35 = insert128(v34, as_u32(as_f32((uint32_t)v34) + 1.0f), 0, 32);
    *(uint128_t *)&local_128[16] = v35 ^ u128(0x8000000080000000, 0x8000000080000000);
    v36 = fmodf(v_shuffle32x4(v31, v31, 1, 1, 3, 3) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), 100.0f);
    v37 = *(uint128_t *)&local_128[32];
    v38 = v_shuffle32x4(v37, v37, 1, 1, 3, 3);
    v39 = (uint32_t)v37;
    v40 = v38 ^ u128(0x8000000080000000, 0x8000000080000000);
    v41 = v_fmul32x4(v23, v_fmul32x4(v15, v_shuffle32x4(v_shuffle32x4(0, v40, 4, 1, 2, 3), v_shuffle32x4(v39, v39, 0, 0, 0, 0), 0, 4, 1, 5) ^ u128(0x8000000080000000, 0x8000000080000000)));
    v42 = v_fadd32x4(v30, v41);
    v43 = v_fsub32x4(v30, v41);
    if (__builtin_expect(!!(v17), 0)) {
        v44 = f32_fma(0.5f, v20, 0.5f);
    } else {
        v44 = v20 * as_f32(local_13c);
    }
    __unknown("unlifted vcvtps2ph",   v40,   &v45);
    v46 = local_138;
    __unknown("unlifted vcvtps2ph",   v36,   &v47);
    v48 = f32_fma(255.0f, v1, 0.5f);
    v49 = f32_fma(255.0f, v44, 0.5f);
    __unknown("unlifted vcvtps2ph",   v_shuffle32x4(0, v46, 4, 1, 2, 3),   &v50);
    v51 = f32_to_i32_trunc(v48);
    v52 = f32_to_i32_trunc(v49);
    v53 = v52 > 254 ? 255 : v52;
    v54 = ~(v53 >> 31) & v53;
    v55 = f32_fma(127.5f, as_f32((uint32_t)v38), 128.0f);
    v56 = f32_fma(as_f32((uint32_t)v37), 127.5f, 128.0f);
    __unknown("unlifted vcvtps2ph",   v35,   &v57);
    v58 = v51 > 254 ? 255 : v51;
    v59 = ~(v58 >> 31) & v58;
    v60 = f32_to_i32_trunc(v55);
    __unknown("unlifted vcvtps2ph",   v43,   &v61);
    v62 = f32_to_i32_trunc(v56);
    __unknown("unlifted vcvtps2ph",   v_shuffle32x4(v43, v43, 1, 1, 3, 3),   &v63);
    v64 = v60 > 254 ? 255 : v60;
    v65 = v62 < 255 ? v62 : 255;
    v66 = (v54 << 24) | ((v59 << 16) | (~(v65 >> 31) & v65) | ((~(v64 >> 31) & v64) << 8));
    v67 = *(ptr_u *)v33;
    v68 = v67 + 40;
    __unknown("unlifted vcvtps2ph",   v37,   &v69);
    v70 = (uint32_t)v_shuffle16x8(v45, v69, 0, 8, 1, 9, 2, 10, 3, 11);
    __unknown("unlifted vcvtps2ph",   a5,   &v71);
    v72 = (uint32_t)v_shuffle16x8(v71, v47, 0, 8, 1, 9, 2, 10, 3, 11);
    v73 = v_shuffle32x4(v_shuffle32x4(v70, v70, 0, 0, 0, 0), v_shuffle32x4(v72, v72, 0, 0, 0, 0), 0, 1, 2, 7);
    v74 = *(uint128_t *)&local_128[16];
    *(uint128_u *)v67 = v_shuffle32x4(v_shuffle32x4(v_shuffle16x8(v61, v63, 0, 8, 1, 9, 2, 10, 3, 11), v_shuffle16x8(v50, v57, 0, 8, 1, 9, 2, 10, 3, 11), 0, 4, 1, 5), v73, 0, 1, 6, 7);
    __unknown("unlifted vcvtps2ph",   v42,   &v75);
    *(uint32_u *)(v67 + 16) = v66;
    *(ptr_u *)v33 = v68;
    __unknown("unlifted vcvtps2ph",   v_shuffle32x4(v42, v42, 1, 1, 3, 3),   &v76);
    __unknown("unlifted vcvtps2ph",   v74,   &v77);
    *(uint128_u *)(v67 + 20) = v_shuffle32x4(v_shuffle32x4(v_shuffle16x8(v75, v76, 0, 8, 1, 9, 2, 10, 3, 11), v_shuffle16x8(v50, v77, 0, 8, 1, 9, 2, 10, 3, 11), 0, 4, 1, 5), v73, 0, 1, 6, 7);
    *(uint32_u *)(v67 + 36) = v66;
    return;
}
