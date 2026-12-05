#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140281040.h"
#include "unsorted/140001000.h"
#include "unsorted/140003340.h"
#include "unsorted/140052c00.h"
#include "unsorted/1400ee6b0.h"
#include "unsorted/140229980.h"
#include "unsorted/140280cc0.h"
#include "unsorted/140280e60.h"
#include "unsorted/1403d17e0.h"
#include "unsorted/1406d8330.h"
#include "unsorted/140901c60.h"
#include "unsorted/14094e5d0.h"
#include "unsorted/1420cec30.h"
#include "unsorted/144d9f7c0.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144dd79f0.h"
#include "unsorted/144dee9d0.h"
#include "unsorted/144e2c5b0.h"
#include "unsorted/144e2eab0.h"
#include "unsorted/144e37130.h"
#include "unsorted/144ead3c0.h"
#include "unsorted/144ed25d0.h"
#include "unsorted/1450a0c20.h"
#include "unsorted/1450af8d0.h"
#include "unsorted/145126410.h"
#include "unsorted/145155df0.h"
#include "unsorted/145156730.h"
#include "unsorted/145158420.h"
#include "unsorted/145202650.h"
#include "unsorted/14537f350.h"
#include "unsorted/145418dd0.h"
#include "unsorted/14541a640.h"
#include "unsorted/14541e760.h"
#include "unsorted/145543900.h"

void sub_140281040(struct s_140281040_0 *a1, struct s_140281040_1 *a2, void *a3, uint8_t a4)
{
    struct s_140281040_32 *v1;
    uint16_t v2;
    uint64_t v3;
    uint8_t local_d0[92];

    v1 = (struct s_140281040_32 *)a2->f0x11e8_64;
    if (v1 != NULL) {
        v2 = (uint32_t)a1->f0x10_16 & 0x20;
        class_1461bf888__ctor_5((struct class_1461bf888 *)local_d0);
        v3 = sub_145156580(v1->f0x26f0_32, (__clobbered_rdx & 0xffffffffffffff00) | v1->f0x2760_8, *(uint32_u *)&local_d0[64], *(uint32_u *)&local_d0[88]);
        a1->f0x21_8 = (uint8_t)sub_1402810e0((void *)v1 + 1520, a2, a3, (uint8_t)v3, a4, (uint8_t)(v2 >> 5));
    }
    return;
}

int32_t sub_1402810e0(struct s_140281970_0 *a1, struct s_1402810e0_1 *a2, void *a3, uint8_t a4, uint8_t a5, uint8_t a6)
{
    uint8_t v1, v2;
    uint64_t v3;

    v1 = a6;
    v2 = a5;
    if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)a3)) & 7) == 0), 0)) {
        v3 = 0;
    } else {
        if (a4 == 0) {
            v3 = 0;
        } else {
            v3 = (uint32_t)sub_140281970(a1, a2, a3, v1);
        }
        if (__builtin_expect(!!(v2 != 0), 0)) {
            v3 = (v3 & 0xffffffffffffff00) | ((uint8_t)v3 | (uint8_t)sub_140282520(a2->f0x8_64 & 0xfffffffffffffff0, a3));
        }
    }
    return v3;
}

int32_t sub_140281150(struct s_140281150_0 *a1, struct s_140281150_1 *a2, uint32_t a3)
{
    uint64_t rsi;
    struct s_140281150_32 *v1;
    struct s_140281150_33 *v2;
    int32_t v3;
    uint32_t v4;

    if (a2 == NULL || a2->f0x2790_32 != 2) {
        if ((uint8_t)sub_1450a0e20(a1, 0) == 0) {
            return 0;
        }
        rsi = 0;
    }
    v1 = (struct s_140281150_32 *)sub_144d9f7c0(a1->f0x9c_32);
    if (__builtin_expect(!!(v1 == NULL || v1->f0x2678_64 == 0 || v1->f0x2680_64 == 0), 1)) {
        return 0;
    }
    v2 = (struct s_140281150_33 *)v1->f0x2688_64;
    if (v2 == NULL) {
        return 0;
    }
    v3 = v2->f0x30_32;
    if (v3 < 4096) {
        v4 = (rsi & 0xffffffffffffff00) | 1;
        if (v3 == 512 || v3 == 128 || v3 == 256) {
            return v4;
        }
    } else if (v3 == 4096) {
        return a3;
    }
    return 0;
}

void sub_1402811f0(struct s_1402811f0_0 *a1, struct s_1402811f0_1 *a2)
{
    struct s_1402811f0_32 *v1;
    struct s_1402811f0_33 *v2;
    struct s_1402811f0_34 *v3;
    void *v4, *v5, *v12, *v13;
    uint32_t v6, v8, v11, v15, v16, v17, v23, v24, v25, v26, v27, v28;
    uint128_t v7, v14, v19;
    float v9;
    uint64_t v10, v22;
    int32_t v18;
    uint8_t v20;
    struct s_1402811f0_37 *v21;
    uint32_t local_c4;
    uint32_t local_c0;
    uint32_t local_bc;
    uint32_t local_b8;
    uint8_t local_b4[36];
    uint32_t local_8c;
    uint32_t local_88;
    uint128_t local_78;

    v1 = (struct s_1402811f0_32 *)a2->f0x0_64;
    v2 = (struct s_1402811f0_33 *)sub_144dd79f0(v1->f0x9c_32);
    v3 = (struct s_1402811f0_34 *)v2->f0x13b0_64;
    if (__builtin_expect(!!(v3 == NULL), 0)) {
        return;
    }
    a1->f0x1e0_32 = 0xffffffff;
    if (a1->f0x1e5_8 == 0 && (v3->f0x2030_8 & 2) == 0) {
        return;
    }
    v4 = (void *)a1 + 256;
    v5 = (void *)a1 + 64;
    *(ptr_u *)&local_b4[28] = v2;
    *(uint32_u *)local_b4 = 0;
    local_b8 = 0;
    local_bc = 0;
    local_c0 = 0;
    if ((uint8_t)sub_1420cec30(v1, v5, local_b4, v4, &local_b8, &local_bc, &local_c0, (void *)a1 + 480) == 0) {
        a1->f0x1e0_32 = 0xffffffff;
        a1->f0x1e4_8 = 0;
        v6 = a2->f0x28b8_32;
        if (__builtin_expect(!!(v6 == 0), 0)) {
            v7 = sub_144e2eab0(v1->f0x9c_32, a2->f0x28b0_32, 0);
        } else if (v6 == 1) {
            v8 = a2->f0x28bc_32;
            if (__builtin_expect(!!(v8 - 1 > 3), 0)) {
                v7 = 0;
            } else {
                local_88 = 0;
                local_8c = 0;
                sub_144e2e330(v1->f0x9c_32, v8, &local_88, &local_8c, 0);
                v9 = as_f32(local_88);
                v7 = (uint128_t)as_u32(f32_fma(as_f32(local_8c) - v9, a2->f0x28b0_f32, v9));
            }
        } else if (v6 != 2) {
            v7 = 0;
        } else {
            v7 = a2->f0x28b0_32;
        }
        v10 = sub_144ead9e0(*(uint32_u *)(v1->f0x20_64 + 612));
        *(ptr_u *)&local_b4[20] = v4;
        *(ptr_u *)&local_b4[12] = v5;
        if ((uint8_t)v10 == 0) {
            if (__builtin_expect(!!((uint8_t)sub_144ed25d0(v1->f0x9c_32) != 0 && (v3->f0x2030_8 & 8) != 0), 0)) {
                local_c4 = 3;
                v11 = 0x41a00000;
                goto L_b18;
            }
            local_c4 = 3;
            v12 = (void *)&g_148767324;
            v13 = (void *)&g_148767320;
        } else {
            local_c4 = 2;
            v12 = (void *)&g_14876732c;
            v13 = (void *)&g_148767328;
        }
        v11 = (uint32_t)sub_14541e760(v7, *(uint32_u *)&g_148767330, *(uint32_u *)&g_148767334, *(uint32_u *)v13, *(uint32_u *)v12, 0);
    L_b18:
        ((struct s_14541a640_16 * (*)(FD_ANYARGS))sub_14541a640)(v1, 0,   &v14);
        sub_140904270(a2, (uint32_t)(int16_t)a2->f0x28f8_16);
        v15 = (uint32_t)sub_1406d87b0(a2->f0x28fa_16);
        v16 = a2->f0x16e8_32;
        v17 = a2->f0x16ec_32;
        v18 = v15 + 1;
        *(uint32_u *)&local_b4[8] = v16;
        *(uint32_u *)&local_b4[4] = v17;
        v19 = v_sub32x4((uint128_t)a2->f0x16e0_64, v_eq32x4(__clobbered_xmm1, __clobbered_xmm1));
        a1->f0x1c8_64 = v19;
        a1->f0x1d0_32 = v16;
        a1->f0x1d4_32 = v17;
        a1->f0x1d8_32 = v15;
        a1->f0x1dc_32 = v3->f0x14_32;
        local_78 = *(uint128_t *)((void *)v1 + 112);
        sub_144dc3790(&local_78, &local_88);
        if (__builtin_expect(!!((*(uint8_t *)(*(uint64_u *)&local_b4[28] + 136) & 1) == 0), 0)) {
            v20 = 0;
        } else {
            v21 = (struct s_1402811f0_37 *)sub_144e371c0(v1->f0x9c_32);
            if (v21 == NULL) {
                v20 = 1;
            } else {
                v22 = sub_144def740(v21->f0x10_32, 4);
                v20 = (uint8_t)v22 ^ 1;
            }
        }
        v4 = *(ptr_u *)&local_b4[20];
        v5 = *(ptr_u *)&local_b4[12];
        sub_145543900(v3, v5, local_b4, v4, &local_b8, &local_bc, &local_c0, v15, 12, f32_min_x86(as_f32((uint32_t)v14), 0.5f) + as_f32((uint32_t)v14), v11, local_c4, (uint32_t)v19 == -1 ? (uint32_t)v19 : (v18 > (int32_t)v19 ? (uint32_t)v18 : (uint32_t)v19), (uint32_t)(v19 >> 32) == -1 ? (uint32_t)(v19 >> 32) : (v18 <= (int32_t)(uint32_t)(v19 >> 32) ? (uint32_t)(v19 >> 32) : (uint32_t)v18), *(uint32_u *)&local_b4[8], *(uint32_u *)&local_b4[4], a2->f0x2af0_32 != 2, v20, &local_88);
    } else {
        a1->f0x1d8_32 = a1->f0x1e0_32;
        a1->f0x1e4_8 = 1;
    }
    v23 = *(uint32_u *)local_b4;
    v24 = local_b8;
    a1->f0x1e5_8 = (v24 == 0) | (v23 == 0);
    a1->f0x1c0_16 = v23;
    a1->f0x1c4_16 = v24;
    v25 = local_bc;
    a1->f0x1c2_16 = v25;
    v26 = local_c0;
    a1->f0x1c6_16 = v26;
    a1->f0x20_64 = (uint64_t)v5;
    a1->f0x28_32 = ((uint16_t)v23 > 11 ? 12 : v23) & 0xffff;
    a1->f0x30_64 = (uint64_t)v4;
    a1->f0x38_32 = ((uint16_t)v24 < 12 ? v24 : 12) & 0xffff;
    v27 = a1->f0x8_32;
    v28 = a1->f0x18_32;
    a1->f0x0_64 = (uint64_t)v5;
    a1->f0x8_32 = ((uint16_t)v25 < (uint16_t)v27 ? v25 : v27) & 0xffff;
    a1->f0x10_64 = (uint64_t)v4;
    a1->f0x18_32 = ((uint16_t)v26 < (uint16_t)v28 ? v26 : v28) & 0xffff;
    return;
}

void sub_1402816f0(void *a1, void *a2, void *a3, void *a4, uint64_t a5)
{
    void *v1;
    uint128_t v2, v3, v4, v5, v7, v8, v12, v13, v18, v19;
    float v6, v9, v10, v11, v14, v15, v16, v17;

    v1 = (void *)a5;
    v2 = *(uint64_u *)a3;
    v3 = *(uint128_t *)a2;
    v4 = *(uint128_t *)a3;
    v5 = v_fmul32x4(v2, v2);
    v6 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7)));
    if (__builtin_expect(!!(!(0.0f >= v6)), 1)) {
        v7 = v_fmul32x4(v3, v3);
        v8 = v_fmul32x4(v4, v3);
        v9 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7)));
        v10 = v9 + v9;
        v11 = f32_fma(v10, v10, v6 * -4.0f * (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7))) - *(float_u *)a1));
        if (!(0.0f > v11)) {
            if (__builtin_expect(!!(v11 == 0.0f), 0)) {
                v12 = (uint128_t)as_u32(as_f32(as_u32(v10) ^ 0x80000000) / (v6 + v6));
                v13 = v_shuffle32x4(v12, v12, 0, 0, 0, 0);
                *(uint128_t *)a4 = v13;
                *(uint128_t *)v1 = v13;
                return;
            }
            v14 = f32_sqrt(v11);
            v15 = 0.5f / v6;
            v16 = (v14 - v10) * v15;
            v17 = (v14 + v10) * as_f32(as_u32(v15) ^ 0x80000000);
            if (__builtin_expect(!!(v17 > v16), 1)) {
                *(uint128_t *)a4 = v_shuffle32x4((uint128_t)as_u32(v16), (uint128_t)as_u32(v16), 0, 0, 0, 0);
                v13 = v_shuffle32x4((uint128_t)as_u32(v17), (uint128_t)as_u32(v17), 0, 0, 0, 0);
                *(uint128_t *)v1 = v13;
                return;
            }
            *(uint128_t *)a4 = v_shuffle32x4((uint128_t)as_u32(v17), (uint128_t)as_u32(v17), 0, 0, 0, 0);
            v13 = v_shuffle32x4((uint128_t)as_u32(v16), (uint128_t)as_u32(v16), 0, 0, 0, 0);
            *(uint128_t *)v1 = v13;
            return;
        }
    }
    v18 = v_shuffle32x4(v_fmul32x4(v4 ^ u128(0x8000000080000000, 0x8000000080000000), v3), 0, 0, 1, 2, 7);
    v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
    v13 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
    *(uint128_t *)a4 = v13;
    *(uint128_t *)v1 = v13;
    return;
}

int8_t sub_140281810(struct s_140281810_0 *a1, struct s_140281810_1 *a2, struct s_140281810_2 *a3)
{
    uint64_t v1, v8;
    uint8_t v2;
    uint128_t v3, v4, v5, v6;
    uint32_t v7;
    uint128_t local_38;

    if (a3 != NULL && (a3->f0x2030_8 & 0x10) == 0) {
        return 0;
    }
    if (__builtin_expect(!!(a2 != NULL), 0)) {
        if (a1->f0x150_8 == 0) {
            if ((a1->f0x108_8 & 1) != 0) {
                if ((uint8_t)sub_14094e5d0(a2->f0x8_64) == 0) {
                    if ((uint8_t)sub_1450b0480(a1, 0x4000) == 0) goto L_140281848;
                }
                v1 = sub_145126db0((void *)a2 + 5296);
                v2 = 1;
                if ((uint8_t)v1 == 0) {
                    return v2;
                }
                if ((a2->f0x170_32 & 0x800) != 0) {
                    return v2;
                }
            }
        }
    }
L_140281848:
    v3 = *(uint128_t *)((void *)a1 + 0x2850);
    if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v3, 0)) & 7) == 0), 1)) {
        return 0;
    }
    if (a1->f0x24a0_8 == 1) {
        sub_14022bfc0((void *)a1 + 9104, &local_38);
        v4 = v_fsub32x4(local_38, v3);
        v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
        v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
        if (9.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7)))) {
            return 0;
        }
    }
    v7 = a1->f0x28e0_32 & 0x11;
    if (v7 == 16) {
        return 0;
    }
    if ((v_fcmp_uge32x4(*(uint128_t *)((void *)a1 + 0x2810), u128(0x3f8000003f800000, 0x3f8000003f800000)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        if (a1->f0x150_8 != 1) {
            v8 = v7;
        } else {
            v8 = sub_145418dd0((void *)a1 + 32, 16);
            if ((uint8_t)v8 == 0) {
                return 0;
            }
        }
        return (a1->f0x108_8 & 2) == 0;
    }
    return 0;
}

int32_t sub_140281970(struct s_140281970_0 *a1, struct s_140281970_1 *a2, void *a3, uint8_t a4)
{
    uint64_t rax;
    struct s_140281970_32 *v1;
    uint32_t v2, v3, v8, v23, v39, v45, v60, v62, v78, v85, v90, v92;
    int32_t v4, v7, v9, v46;
    uint128_t v5, v6, v10, v14, v15, v16, v17, v18, v19, v24, v25, v26, v27, v28, v31, v32, v33, v34,
        v35, v40, v41, v42, v43, v44, v47, v51, v52, v53, v54, v55, v56, v63, v64, v65, v66, v67, v70,
        v71, v72, v73, v74, v79, v80, v81, v82, v83, v86, v87;
    uint64_t v11, v13, v20, v30, v38, v48, v50, v57, v61, v69, v77, v84;
    void *v12, *v29, *v49, *v68, *v88;
    float v21, v36, v37, v58, v75, v76, v89, v91;
    uint8_t v22, v59;
    uint32_t local_338;
    uint32_t local_334;
    uint8_t local_330[8];
    uint64_t local_328;
    uint8_t local_320[56];
    uint128_t local_2e8;
    uint128_t local_2d8;
    uint128_t local_2c8;
    uint128_t local_2b8;
    uint128_t local_2a8;
    uint128_t local_298;
    uint128_t local_288;
    uint128_t local_278;
    uint128_t local_268;
    uint128_t local_258;
    uint128_t local_248;
    uint128_t local_238;
    uint128_t local_228;
    uint128_t local_218;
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

    v1 = (struct s_140281970_32 *)a2->f0x11e8_64;
    *(uint8_t *)&local_330[7] = a4;
    if (v1 == NULL) {
        *(uint32_u *)&local_320[16] = 0;
        v2 = 0;
    } else {
        *(uint32_u *)&local_320[16] = (rax & 0xffffffffffffff00) | (uint8_t)(v1->f0x2af0_32 == 1);
        sub_1402811f0((void *)v1 + 1520, v1);
        v3 = a1->f0x1e0_32;
        if (v3 != -1) {
            v2 = v3;
        } else {
            v2 = (uint32_t)sub_1406d87b0(v1->f0x28fa_16);
        }
    }
    local_108 = *(uint128_t *)((a2->f0x8_64 & 0xfffffffffffffff0) + 112);
    sub_144dc3790(&local_108, &local_f8);
    v4 = v2 - a1->f0x1d8_32;
    v5 = local_f8;
    *(ptr_u *)&local_320[8] = a3;
    v6 = v_fadd32x4(v5, *(uint128_u *)a3);
    v7 = ~(v4 >> 31) & v4;
    v8 = a1->f0x1c0_32;
    *(uint32_u *)&local_320[20] = v7;
    v9 = (uint32_t)(uint16_t)((uint16_t)v8 > 11 ? 12 : v8) - 1;
    if (__builtin_expect(!!(v7 >= v9), 0)) {
        local_338 = 0;
        *(uint128_t *)&local_320[24] = 0;
        *(uint128_t *)&local_320[40] = 0;
        v10 = 0;
    } else {
        v11 = (uint64_t)(uint32_t)v7 + 1;
        v12 = (void *)a1 + 64;
        v13 = (uint64_t)(uint32_t)v7 << 4;
        v14 = *(uint128_t *)(v12 + v13);
        v15 = *(uint128_t *)(v12 + (v11 << 4));
        v16 = v_fsub32x4(v14, v15);
        v17 = v_shuffle32x4(v_fmul32x4(v16, v16), 0, 0, 1, 2, 7);
        v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
        if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7))) > 0.0001f)) {
            local_338 = 0;
            v19 = 0;
            v10 = 0;
        } else {
            *(uint64_u *)local_320 = v14;
            local_328 = v5;
            local_118 = v6;
            local_128 = v15;
            v20 = sub_145202c80(&local_334, local_330, &local_328, &local_118, local_320, &local_128, 0);
            v21 = *(float_u *)local_330;
            if (v4 < 1) {
                v22 = 1.0f >= v21;
            } else {
                v22 = (uint32_t)v_fcmp_ole32x4(0, (uint128_t)as_u32(v21)) & (uint32_t)v_fcmp_ole32x4((uint128_t)as_u32(v21), 0x3f800000);
            }
            v23 = local_334;
            local_338 = 0;
            if (__builtin_expect(!!(((uint8_t)v20 & ((uint8_t)v_fcmp_ole32x4(0, (uint128_t)v23) & (uint8_t)v_fcmp_ole32x4((uint128_t)v23, 0x3f800000))) == 1 && (v22 & 1) != 0), 0)) {
                local_148 = v14;
                local_138 = v5;
                local_158 = v15;
                local_338 = (uint32_t)sub_1402827c0(&local_138, *(uint64_u *)&local_320[8], &local_148, &local_158, 1, v23);
            }
            if (v2 == 0) {
                v10 = v14;
            } else {
                v10 = 0;
            }
            if (v2 == a1->f0x1dc_32 - 2) {
                v24 = v_fsub32x4(v15, v14);
                v25 = v_shuffle32x4(v_fmul32x4(v24, v24), 0, 0, 1, 2, 7);
                v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
                v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
                v28 = rsqrtps(v27);
                v19 = v_fmuladd32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v28, v28), v27), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v28, v28), v_fmul32x4(v24, u128(0x3d4ccccd3d4ccccd, 0x3d4ccccd3d4ccccd)), v15);
            } else {
                v19 = 0;
            }
        }
        *(uint128_t *)&local_320[40] = v19;
        *(uint128_t *)&local_320[24] = 0;
        if (__builtin_expect(!!(v11 != (uint32_t)v9), 1)) {
            v29 = (void *)a1 + v13 + 96;
            v30 = 0xffffffffffffffff;
            do {
                v31 = *(uint128_t *)(v29 - 16);
                v32 = *(uint128_t *)v29;
                v33 = v_fsub32x4(v31, v32);
                v34 = v_shuffle32x4(v_fmul32x4(v33, v33), 0, 0, 1, 2, 7);
                v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
                if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7))) > 0.0001f)) goto continue_b23;
                *(uint64_u *)local_320 = v31;
                local_328 = v5;
                local_258 = v6;
                local_268 = v32;
                if (__builtin_expect(!!((uint8_t)sub_145202c80(&local_334, local_330, &local_328, &local_258, local_320, &local_268, 0) != 0), 0)) {
                    v36 = as_f32(local_334);
                    if (v36 >= 0.0f) {
                        if (1.0f >= v36) {
                            v37 = *(float_u *)local_330;
                            if (v37 >= 0.0f && 1.0f >= v37) {
                                local_288 = v31;
                                local_278 = v5;
                                local_298 = v32;
                                v38 = sub_1402827c0(&local_278, *(uint64_u *)&local_320[8], &local_288, &local_298, 1, v36);
                                v39 = local_338;
                                local_338 = ((uint64_t)v39 & 0xffffffffffffff00) | ((uint8_t)v39 | (uint8_t)v38);
                            }
                        }
                    }
                }
                if (v30 == 0) {
                    if (v2 == 0) {
                        v10 = v31;
                    }
                    if (v2 == a1->f0x1dc_32 - 2) {
                        v40 = v_fsub32x4(v32, v31);
                        v41 = v_shuffle32x4(v_fmul32x4(v40, v40), 0, 0, 1, 2, 7);
                        v42 = v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7));
                        v43 = v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7));
                        v44 = rsqrtps(v43);
                        *(uint128_t *)&local_320[40] = v_fmuladd32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v44, v44), v43), u128(0x3f0000003f000000, 0x3f0000003f000000)), v44, v44), v_fmul32x4(v40, u128(0x3d4ccccd3d4ccccd, 0x3d4ccccd3d4ccccd)), v32);
                    }
                }
            continue_b23:
                v30 = v30 - 1;
                v29 = v29 + 16;
            } while ((uint32_t)v7 - (uint64_t)(uint32_t)v9 != v30);
        }
    }
    v45 = a1->f0x1c4_32;
    v46 = (uint32_t)(uint16_t)((uint16_t)v45 < 12 ? v45 : 12) - 1;
    if (__builtin_expect(!!(*(int32_u *)&local_320[20] >= v46), 0)) {
        v47 = 0;
    } else {
        v48 = (uint64_t)(uint32_t)v7 + 1;
        v49 = (void *)a1 + 256;
        v50 = (uint64_t)(uint32_t)v7 << 4;
        v51 = *(uint128_t *)(v49 + v50);
        v52 = *(uint128_t *)(v49 + (v48 << 4));
        v53 = v_fsub32x4(v51, v52);
        v54 = v_shuffle32x4(v_fmul32x4(v53, v53), 0, 0, 1, 2, 7);
        v55 = v_fadd32x4(v_shuffle32x4(v54, v54, 0, 2, 4, 6), v_shuffle32x4(v54, v54, 1, 3, 5, 7));
        if (__builtin_expect(!!(!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v55, v55, 0, 2, 4, 6), v_shuffle32x4(v55, v55, 1, 3, 5, 7))) > 0.0001f)), 0)) {
            v56 = 0;
            v47 = 0;
        } else {
            *(uint64_u *)local_320 = v51;
            local_328 = v5;
            local_168 = v6;
            local_178 = v52;
            v57 = sub_145202c80(&local_334, local_330, &local_328, &local_168, local_320, &local_178, 0);
            v58 = *(float_u *)local_330;
            if (v4 < 1) {
                v59 = 1.0f >= v58;
            } else {
                v59 = (uint32_t)v_fcmp_ole32x4(0, (uint128_t)as_u32(v58)) & (uint32_t)v_fcmp_ole32x4((uint128_t)as_u32(v58), 0x3f800000);
            }
            v60 = local_334;
            if (__builtin_expect(!!(((uint8_t)v57 & ((uint8_t)v_fcmp_ole32x4(0, (uint128_t)v60) & (uint8_t)v_fcmp_ole32x4((uint128_t)v60, 0x3f800000))) == 1 && (v59 & 1) != 0), 0)) {
                local_198 = v51;
                local_188 = v5;
                local_1a8 = v52;
                v61 = sub_1402827c0(&local_188, *(uint64_u *)&local_320[8], &local_198, &local_1a8, 0, v60);
                v62 = local_338;
                local_338 = ((uint64_t)v62 & 0xffffffffffffff00) | ((uint8_t)v62 | (uint8_t)v61);
            }
            if (v2 == 0) {
                v47 = v51;
            } else {
                v47 = 0;
            }
            if (v2 == a1->f0x1dc_32 - 2) {
                v63 = v_fsub32x4(v52, v51);
                v64 = v_shuffle32x4(v_fmul32x4(v63, v63), 0, 0, 1, 2, 7);
                v65 = v_fadd32x4(v_shuffle32x4(v64, v64, 0, 2, 4, 6), v_shuffle32x4(v64, v64, 1, 3, 5, 7));
                v66 = v_fadd32x4(v_shuffle32x4(v65, v65, 0, 2, 4, 6), v_shuffle32x4(v65, v65, 1, 3, 5, 7));
                v67 = rsqrtps(v66);
                v56 = v_fmuladd32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v67, v67), v66), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v67, v67), v_fmul32x4(v63, u128(0x3d4ccccd3d4ccccd, 0x3d4ccccd3d4ccccd)), v52);
            } else {
                v56 = 0;
            }
        }
        *(uint128_t *)&local_320[24] = v56;
        if (v48 != (uint32_t)v46) {
            v68 = (void *)a1 + v50 + 288;
            v69 = 0xffffffffffffffff;
            do {
                v70 = *(uint128_t *)(v68 - 16);
                v71 = *(uint128_t *)v68;
                v72 = v_fsub32x4(v70, v71);
                v73 = v_shuffle32x4(v_fmul32x4(v72, v72), 0, 0, 1, 2, 7);
                v74 = v_fadd32x4(v_shuffle32x4(v73, v73, 0, 2, 4, 6), v_shuffle32x4(v73, v73, 1, 3, 5, 7));
                if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v74, v74, 0, 2, 4, 6), v_shuffle32x4(v74, v74, 1, 3, 5, 7))) > 0.0001f)) goto continue_b55;
                *(uint64_u *)local_320 = v70;
                local_328 = v5;
                local_2a8 = v6;
                local_2b8 = v71;
                if ((uint8_t)sub_145202c80(&local_334, local_330, &local_328, &local_2a8, local_320, &local_2b8, 0) != 0) {
                    v75 = as_f32(local_334);
                    if (v75 >= 0.0f) {
                        if (1.0f >= v75) {
                            v76 = *(float_u *)local_330;
                            if (__builtin_expect(!!(v76 >= 0.0f && 1.0f >= v76), 1)) {
                                local_2d8 = v70;
                                local_2c8 = v5;
                                local_2e8 = v71;
                                v77 = sub_1402827c0(&local_2c8, *(uint64_u *)&local_320[8], &local_2d8, &local_2e8, 0, v75);
                                v78 = local_338;
                                local_338 = ((uint64_t)v78 & 0xffffffffffffff00) | ((uint8_t)v78 | (uint8_t)v77);
                            }
                        }
                    }
                }
                if (v69 == 0) {
                    if (v2 == 0) {
                        v47 = v70;
                    }
                    if (v2 == a1->f0x1dc_32 - 2) {
                        v79 = v_fsub32x4(v71, v70);
                        v80 = v_shuffle32x4(v_fmul32x4(v79, v79), 0, 0, 1, 2, 7);
                        v81 = v_fadd32x4(v_shuffle32x4(v80, v80, 0, 2, 4, 6), v_shuffle32x4(v80, v80, 1, 3, 5, 7));
                        v82 = v_fadd32x4(v_shuffle32x4(v81, v81, 0, 2, 4, 6), v_shuffle32x4(v81, v81, 1, 3, 5, 7));
                        v83 = rsqrtps(v82);
                        *(uint128_t *)&local_320[24] = v_fmuladd32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v83, v83), v82), u128(0x3f0000003f000000, 0x3f0000003f000000)), v83, v83), v_fmul32x4(v79, u128(0x3d4ccccd3d4ccccd, 0x3d4ccccd3d4ccccd)), v71);
                    }
                }
            continue_b55:
                v69 = v69 - 1;
                v68 = v68 + 16;
            } while ((uint32_t)v7 - (uint64_t)(uint32_t)v46 != v69);
        }
    }
    if (*(uint8_t *)&local_320[16] == 0) {
        v84 = local_338;
    } else {
        v85 = local_338;
        if (a1->f0x1e0_32 == 0) {
            v86 = *(uint128_t *)&local_320[24];
            v87 = *(uint128_t *)&local_320[40];
            v88 = *(ptr_u *)&local_320[8];
            v84 = v85;
        } else {
            v86 = *(uint128_t *)&local_320[24];
            v87 = *(uint128_t *)&local_320[40];
            v88 = *(ptr_u *)&local_320[8];
            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v47, 0)) & 7) != 0 && (~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v10, 0)) & 7) != 0) {
                *(uint64_u *)local_320 = v10;
                local_328 = v5;
                local_1b8 = v6;
                local_1c8 = v47;
                if ((uint8_t)sub_145202c80(&local_334, local_330, &local_328, &local_1b8, local_320, &local_1c8, 0) == 0) {
                    v84 = v85;
                } else {
                    v89 = as_f32(local_334);
                    if (!(v89 > 0.0f) || !(1.0f >= v89)) {
                        v84 = v85;
                    } else {
                        v90 = *(uint32_u *)local_330;
                        local_1e8 = v10;
                        local_1d8 = v5;
                        local_1f8 = v47;
                        v84 = ((uint64_t)v85 & 0xffffffffffffff00) | ((uint8_t)v85 | (uint8_t)sub_140283270(&local_1d8, v88, &local_1e8, &local_1f8, v90, v89));
                    }
                }
            } else {
                v84 = v85;
            }
        }
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v86, 0)) & 7) == 0) {
            return (v84 & 0xffffffffffffff00) | ((uint8_t)v84 & 1);
        }
        if (((*(uint8_t *)&local_330[7] ^ 1) | ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v87, 0)) & 7) == 0)) != 0) {
            return (v84 & 0xffffffffffffff00) | ((uint8_t)v84 & 1);
        }
        *(uint64_u *)local_320 = v87;
        local_328 = v5;
        local_208 = v6;
        local_218 = v86;
        if (__builtin_expect(!!((uint8_t)sub_145202c80(&local_334, local_330, &local_328, &local_208, local_320, &local_218, 0) != 0), 0)) {
            v91 = as_f32(local_334);
            if (v91 > 0.0f && 1.0f >= v91) {
                v92 = *(uint32_u *)local_330;
                local_238 = v87;
                local_228 = v5;
                local_248 = v86;
                v84 = (v84 & 0xffffffffffffff00) | ((uint8_t)v84 | (uint8_t)sub_140283270(&local_228, v88, &local_238, &local_248, v92, v91));
            }
        }
    }
    return (v84 & 0xffffffffffffff00) | ((uint8_t)v84 & 1);
}

int32_t sub_140282520(struct s_140282520_0 *a1, void *a2)
{
    uint32_t v1;
    void *v2;
    uint128_t v3, v5, v9, v10, v14, v15;
    int32_t v4, v11;
    uint64_t v6, v7, v8, v12, v13;
    uint8_t local_628[56];
    uint32_t local_5f0;
    uint32_t local_5ec;
    uint128_t local_5e8;
    uint128_t local_5d8;
    uint128_t local_5c8;
    uint128_t local_5b8;
    uint128_t local_5a8;
    uint128_t local_598;
    uint128_t local_588;
    uint128_t local_578;
    uint128_t local_568;
    uint128_t local_558;
    uint128_t local_548;
    uint128_t local_538;
    uint128_t local_528;
    uint128_t local_518;
    uint128_t local_508;
    uint128_t local_4f8;
    uint8_t local_4e8[16];
    uint128_t local_4d8;
    uint8_t local_4c8[544];
    uint8_t local_2a8[544];

    local_5ec = 0;
    local_5f0 = 0;
    v1 = a1->f0x9c_32;
    sub_1406d8a30(&local_4d8, v1);
    v2 = (void *)a1 + 112;
    local_508 = *(uint128_t *)v2;
    sub_144dc3790(&local_508, local_4e8);
    local_518 = local_4d8;
    sub_14537f350(v1, local_4e8, &local_518, local_2a8, local_4c8, &local_5ec, &local_5f0);
    local_528 = *(uint128_t *)v2;
    sub_144dc3790(&local_528, &local_4f8);
    v3 = local_4f8;
    v4 = local_5ec;
    v5 = v_fadd32x4(v3, *(uint128_u *)a2);
    if (__builtin_expect(!!(v4 < 1), 0)) {
        v6 = 0;
    } else {
        v7 = 0;
        v6 = 0;
        do {
            v8 = (uint64_t)local_628 + v7;
            v9 = *(uint128_t *)(v8 + 896);
            v10 = *(uint128_t *)(v8 + 912);
            local_548 = v9;
            local_538 = v5;
            local_558 = v10;
            if (__builtin_expect(!!((uint8_t)sub_1406d8b40(&local_538, &local_548, &local_558) != 0), 0)) {
                local_578 = v9;
                local_568 = v3;
                local_588 = v10;
                v6 = (v6 & 0xffffffffffffff00) | ((uint8_t)v6 | (uint8_t)sub_140282ad0(&local_568, a2, &local_578, &local_588, 1));
            }
            v7 = v7 + 32;
        } while ((uint64_t)((int64_t)v4 << 5) != v7);
    }
    v11 = local_5f0;
    if (__builtin_expect(!!(v11 < 1), 1)) {
        return (v6 & 0xffffffffffffff00) | ((uint8_t)v6 & 1);
    }
    v12 = 0;
    do {
        v13 = (uint64_t)local_628 + v12;
        v14 = *(uint128_t *)(v13 + 352);
        v15 = *(uint128_t *)(v13 + 368);
        local_5a8 = v14;
        local_598 = v5;
        local_5b8 = v15;
        if ((uint8_t)sub_1406d8b40(&local_598, &local_5a8, &local_5b8) != 0) {
            local_5d8 = v14;
            local_5c8 = v3;
            local_5e8 = v15;
            v6 = (v6 & 0xffffffffffffff00) | ((uint8_t)v6 | (uint8_t)sub_140282ad0(&local_5c8, a2, &local_5d8, &local_5e8, 0));
        }
        v12 = v12 + 32;
    } while ((uint64_t)((int64_t)v11 << 5) != v12);
    return (v6 & 0xffffffffffffff00) | ((uint8_t)v6 & 1);
}

int8_t sub_1402827c0(void *a1, void *a2, void *a3, void *a4, uint8_t a5, uint32_t a6)
{
    uint32_t v1;
    uint8_t v2;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v24;
    float v23;

    v1 = a6;
    v2 = a5;
    v3 = *(uint128_t *)a3;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v3, 0)) & 7) == 0) {
        return 0;
    }
    v4 = *(uint128_t *)a4;
    if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v4, 0)) & 7) != 0), 0)) {
        v5 = v_fsub32x4(v4, v3);
        v6 = *(uint128_t *)a1;
        v7 = v_fadd32x4(v6, *(uint128_u *)a2);
        v8 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
        v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
        v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
        v11 = rsqrtps(v10);
        v12 = v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v11, v11), v10), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v11, v11);
        v13 = v_fmul32x4(v12, v5);
        v14 = v_fmul32x4(u128(0xbf800000bf800000, 0xbf800000bf800000), v_shuffle32x4(v13, 0, 0, 1, 6, 3));
        v15 = v_fmul32x4(v13, v_select32x4(v_eq32x4(v_sub32x4(u128(0xffffffffffffffff, 0xffffffffffffffff), v_eq32x4(v12, v12)) & u128(0x200000002, 0x200000002), 0), u128(0xb33bbd2eb33bbd2e, 0xb33bbd2eb33bbd2e), u128(0x333bbd2e333bbd2e, 0x333bbd2e333bbd2e)));
        v16 = v_shuffle32x4(v15, v15, 1, 0, 7, 7);
        v17 = v_fadd32x4(v14, v16);
        v18 = v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v16, v14), v17, 0, 4, 1, 5), v_shuffle32x4(v3, v17, -1, -1, 5, -1), 2, 1, 4, 6);
        v19 = v_shuffle32x4(v_fmul32x4(v18, v_fsub32x4(v7, v3)), 0, 0, 1, 2, 7);
        v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
        v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
        if ((uint8_t)(v2 != 0 ? (uint32_t)!(0.0f > as_f32((uint32_t)v21)) : (uint32_t)!(as_f32((uint32_t)v21) > 0.0f)) == 0) {
            v22 = sub_14541e760(v1, 0.1f, 0.39f, 1.0f, 0x3dcccccd, 0);
            if (as_f32((uint32_t)v22) > 0.11f) {
                v23 = as_f32((uint32_t)v21 ^ 0x80000000);
                v24 = (uint128_t)as_u32(f32_min_x86(f32_max_x86(v23, as_f32((uint32_t)v21)), 10.0f) * (as_f32((uint32_t)v_select32x4(insert128(v21, (uint32_t)-(int32_t)!(as_f32((uint32_t)v21) < v23), 0, 32), ~insert128(v21, (uint32_t)-(int32_t)(as_f32((uint32_t)v21) == v23), 0, 32) & 0x3f800000, u128(0xbf800000bf800000, 0xbf800000bf800000))) * as_f32((uint32_t)v22)));
                *(uint128_t *)a2 = v_fadd32x4(v7, v_fmuladd32x4(v_fneg32x4(v18), v_shuffle32x4(v24, v24, 0, 0, 0, 0), v_fneg32x4(v6)));
                return 1;
            }
        }
    }
    return 0;
}

int32_t sub_140282ad0(void *a1, void *a2, void *a3, void *a4, uint8_t a5)
{
    uint8_t v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v22;
    float v21;

    v1 = a5;
    v2 = *(uint128_t *)a3;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v2, 0)) & 7) != 0) {
        v3 = *(uint128_t *)a4;
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v3, 0)) & 7) != 0) {
            v4 = v_fsub32x4(v3, v2);
            v5 = *(uint128_t *)a2;
            v6 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
            v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
            v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
            v9 = rsqrtps(v8);
            v10 = v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v9, v9), v8), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v9, v9);
            v11 = v_fmul32x4(v10, v4);
            v12 = v_fmul32x4(u128(0xbf800000bf800000, 0xbf800000bf800000), v_shuffle32x4(v11, 0, 0, 1, 6, 3));
            v13 = v_fmul32x4(v11, v_select32x4(v_eq32x4(v_sub32x4(u128(0xffffffffffffffff, 0xffffffffffffffff), v_eq32x4(v10, v10)) & u128(0x200000002, 0x200000002), 0), u128(0xb33bbd2eb33bbd2e, 0xb33bbd2eb33bbd2e), u128(0x333bbd2e333bbd2e, 0x333bbd2e333bbd2e)));
            v14 = v_shuffle32x4(v13, v13, 1, 0, 7, 7);
            v15 = v_fadd32x4(v12, v14);
            v16 = v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v14, v12), v15, 0, 4, 1, 5), v_shuffle32x4(v5, v15, -1, -1, 5, -1), 2, 1, 4, 6);
            v17 = v_shuffle32x4(v_fmul32x4(v16, v_fsub32x4(v_fadd32x4(v5, *(uint128_u *)a1), v2)), 0, 0, 1, 2, 7);
            v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
            v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
            if ((uint8_t)(v1 != 0 ? (uint32_t)!(0.0f > as_f32((uint32_t)v19)) : (uint32_t)!(as_f32((uint32_t)v19) > 0.0f)) == 0) {
                v20 = v19 ^ u128(0x8000000080000000, 0x8000000080000000);
                v21 = f32_max_x86(as_f32((uint32_t)v20), as_f32((uint32_t)v19));
                v22 = (uint128_t)as_u32(as_f32((uint32_t)v_select32x4(insert128(v20, (uint32_t)-(int32_t)(v21 < 10.0f), 0, 32), insert128(v20, as_u32(v21), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000), u128(0xc1200000c1200000, 0xc1200000c1200000))) * as_f32((uint32_t)v_select32x4(insert128(v19, (uint32_t)-(int32_t)!(as_f32((uint32_t)v19) < as_f32((uint32_t)v20)), 0, 32), ~insert128(v19, (uint32_t)-(int32_t)(as_f32((uint32_t)v19) == as_f32((uint32_t)v20)), 0, 32) & 0x3f800000, u128(0xbf800000bf800000, 0xbf800000bf800000))));
                *(uint128_t *)a2 = v_fmuladd32x4(v_shuffle32x4(v22, v22, 0, 0, 0, 0), v16, v5);
                return 1;
            }
        }
    }
    return 0;
}

int32_t sub_140282da0(uint64_t a1, void *a2, void *a3, uint32_t a4, uint32_t a5)
{
    uint32_t v1, v33;
    uint128_t v2, v4, v5, v6, v7, v9, v11, v13, v19, v20, v21, v22, v23, v24, v25, v26, v28, v30, v31,
        v32;
    uint64_t v3, v8, v15, v18, v29;
    void *v10, *v12, *v14, *v34, *v35;
    int32_t v16, v27;
    v256_t v17;
    uint8_t local_798[64];
    uint128_t local_758;
    uint8_t local_748[48];
    uint128_t local_718;
    uint8_t local_708[32];
    uint128_t local_6e8;
    uint128_t local_6d8;
    uint128_t local_6c8;
    uint128_t local_6b8;
    uint128_t local_6a8;
    uint128_t local_698;
    uint128_t local_688;
    uint128_t local_678;
    uint128_t local_668;
    uint128_t local_658;
    uint128_t local_648;
    uint8_t local_638[1348];

    v1 = a5;
    *(uint64_u *)&local_748[40] = a1;
    if (v1 >= a4) {
        return v1;
    }
    v2 = *(uint128_t *)a2;
    v3 = a4;
    *(ptr_u *)&local_748[24] = a2;
    *(uint32_u *)&local_798[60] = a4;
    *(uint64_u *)&local_748[32] = v3;
    v4 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v7 = rsqrtps(v6);
    *(uint128_t *)&local_708[16] = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v6) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v7, v7), v6), u128(0x3f0000003f000000, 0x3f0000003f000000)), v7, v7), v6);
    v8 = v1;
    v9 = 0;
    do {
        v10 = a3 + v8 * 48;
        v11 = *(uint128_t *)v10;
        v12 = v10 + 16;
        v13 = *(uint128_t *)v12;
        local_718 = v_fsub32x4(v11, v2);
        *(uint128_t *)local_708 = v13;
        sub_145158420(&local_648, local_708, &local_718);
        if ((v_fcmp_olt32x4(v9, local_648) & u128(0x8000000080000000, 0x8000000080000000)) == 0) goto continue_b15;
        *(uint32_u *)&local_638[1344] = 0;
        if (v8 != 0) {
            v14 = a3;
            v15 = v8;
            do {
                if (__builtin_expect(!!((*(uint8_t *)(v14 + 36) & 1) == 0), 1)) {
                    v16 = *(uint32_u *)&local_638[1344];
                    *(uint32_u *)&local_638[1344] = v16 + 1;
                    v17 = *(v256_u *)v14;
                    v18 = (uint64_t)local_798 + (int64_t)v16 * 48;
                    *(v256_u *)(v18 + 368) = *(v256_u *)(v14 + 16);
                    *(v256_u *)(v18 + 352) = v17;
                } else {
                    v19 = *(uint128_t *)(v14 + 16);
                    local_698 = v19;
                    local_688 = v13;
                    sub_145158420(&local_758, &local_688, &local_698);
                    v20 = *(uint128_t *)v14;
                    local_6b8 = v_fsub32x4(v11, v20);
                    local_6a8 = v19;
                    sub_145158420(local_748, &local_6a8, &local_6b8);
                    v21 = local_758;
                    if (__builtin_expect(!!((v_fcmp_ole32x4(v_fadd32x4(u128(0xba83126fba83126f, 0xba83126fba83126f), v21), 0) & v_fcmp_ole32x4(0, v_fadd32x4(u128(0x3a83126f3a83126f, 0x3a83126f3a83126f), v21)) & u128(0x8000000080000000, 0x8000000080000000)) != 0), 0)) {
                        v22 = v_shuffle32x4(v_fmul32x4(v13, v19), 0, 0, 1, 2, 7);
                        v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
                        if ((v_fcmp_olt32x4(v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7)), 0) & u128(0x8000000080000000, 0x8000000080000000)) == 0 || (v_fcmp_olt32x4(0, *(uint128_u *)local_748) & u128(0x8000000080000000, 0x8000000080000000)) == 0) goto continue_14028307d;
                        v24 = v_fmul32x4(v_fadd32x4(v20, v11), u128(0x3f0000003f000000, 0x3f0000003f000000));
                    } else {
                        v25 = rcpps(v21);
                        v24 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v25, v21, u128(0xbf800000bf800000, 0xbf800000bf800000))), v25, v25), v_fmul32x4(v13, *(uint128_u *)local_748), v11);
                    }
                    v26 = v_fsub32x4(v19, v13);
                    v27 = *(uint32_u *)&local_638[1344];
                    *(uint32_u *)&local_638[1344] = v27 + 1;
                    v28 = v_shuffle32x4(v_fmul32x4(v26, v26), 0, 0, 1, 2, 7);
                    v29 = (uint64_t)local_798 + (int64_t)v27 * 48;
                    *(uint128_t *)(v29 + 352) = v24;
                    v30 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
                    v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
                    v32 = rsqrtps(v31);
                    *(uint128_t *)(v29 + 368) = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v32, v32), v31), u128(0x3f0000003f000000, 0x3f0000003f000000)), v32, v32), v26);
                }
            continue_14028307d:
                v14 = v14 + 48;
                v15 = v15 - 1;
            } while (v15 != 0);
            v33 = *(uint32_u *)&local_638[1344];
        } else {
            v33 = 0;
        }
        v34 = *(ptr_u *)&local_748[24];
        local_758 = *(uint128_t *)v34;
        local_6c8 = v13;
        sub_1403d17e0(&local_658, &local_6c8);
        v35 = *(ptr_u *)&local_748[40];
        local_668 = v_fmul32x4(*(uint128_t *)&local_708[16], local_658);
        local_678 = *(uint128_t *)v35;
        if ((uint32_t)sub_1451569b0(&local_678, &local_668, &local_758, 1, local_638, v33) == v33) {
            *(uint128_t *)v34 = local_758;
            v11 = *(uint128_t *)v10;
            v2 = *(uint128_t *)v34;
            v13 = *(uint128_t *)v12;
        }
        local_6e8 = v_fsub32x4(v11, v2);
        local_6d8 = v13;
        sub_145158420(local_748, &local_6d8, &local_6e8);
        v3 = *(uint64_u *)&local_748[32];
        v9 = *(uint128_t *)local_748;
    continue_b15:
        v8 = v8 + 1;
    } while (v8 != v3);
    return *(uint32_u *)&local_798[60];
}

int8_t sub_140283270(void *a1, void *a2, void *a3, void *a4, uint32_t a5, uint32_t a6)
{
    uint32_t v1, v2;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v17, v18, v19, v20, v21;
    float v16;

    v1 = a6;
    v2 = a5;
    v3 = *(uint128_t *)a3;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v3, 0)) & 7) == 0) {
        return 0;
    }
    v4 = *(uint128_t *)a4;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v4, 0)) & 7) == 0) {
        return 0;
    }
    v5 = *(uint128_t *)a2;
    v6 = *(uint128_t *)a1;
    v7 = v_fadd32x4(v5, v6);
    v8 = v_fmuladd32x4(v_fsub32x4(v4, v3), v_shuffle32x4((uint128_t)v2, (uint128_t)v2, 0, 0, 0, 0), v3);
    v9 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
    v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    v12 = rsqrtps(v11);
    v13 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v11) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v12, v12), v11), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v12, v12), v5);
    v14 = v_shuffle32x4(v_fmul32x4(v13, v_fsub32x4(v7, v8)), 0, 0, 1, 2, 7);
    v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
    v16 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7)));
    if (!(v16 > 0.0f)) {
        return 0;
    }
    v17 = v_shuffle32x4(v_fmul32x4(v13, v_fsub32x4(v6, v8)), 0, 0, 1, 2, 7);
    v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
    v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
    if (0.0f >= as_f32((uint32_t)v19)) {
        if (f32_max_x86(as_f32((uint32_t)(v19 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v19)) > 0.001f) {
            v20 = sub_14541e760(v1, 0.2f, 0.425f, 1.0f, 0x3dcccccd, 0);
            if (__builtin_expect(!!(as_f32((uint32_t)v20) > 0.11f), 0)) {
                v21 = (uint128_t)as_u32(as_f32((uint32_t)v20) * f32_min_x86(v16, 10.0f));
                *(uint128_t *)a2 = v_fadd32x4(v7, v_fmuladd32x4(v_fneg32x4(v13), v_shuffle32x4(v21, v21, 0, 0, 0, 0), v_fneg32x4(v6)));
                return 1;
            }
        }
    }
    return 0;
}
