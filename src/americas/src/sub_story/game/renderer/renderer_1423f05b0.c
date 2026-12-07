#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1423f05b0.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/renderer/renderer_1423e7e60.h"

void sub_1423f05b0(struct s_1423f05b0_0 *a1, struct s_1423f05b0_1 *a2, void *a3, void *a4, uint64_t a5, uint64_t a6)
{
    uint128_t xmm11;
    struct s_1423f05b0_33 *v1;
    struct s_1423f05b0_32 *v2;
    uint64_t v3, v4, v16, v19, v24, v26, v32, v51, v63, v64, v66, v70, v74, v77, v83, v84;
    v256_t v5, v34, v60, v61;
    uint128_t v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v17, v18, v20, v21, v27, v28, v29, v30, v31,
        v35, v36, v46, v47, v48, v50, v52, v53, v54, v55, v56, v57, v58, v59, v62, v65, v68, v69, v73,
        v75, v76;
    int64_t v22;
    void *v23, *v25, *v33, *v72, *v78, *v79;
    uint32_t v37, v38, v39, v40, v41, v42, v43, v44, v45, v49, v67, v71;
    int32_t v80, v81, v82;
    uint64_t local_1a0;
    uint64_t local_198;
    uint64_t local_190;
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

    v1 = (struct s_1423f05b0_33 *)a6;
    v2 = (struct s_1423f05b0_32 *)a5;
    if (*(int32_u *)a4 < 1) {
        local_1a0 = 0;
        v3 = 0;
    } else {
        local_190 = (uint64_t)a3;
        local_198 = (uint64_t)a4;
        v4 = (uint64_t)1 << (v2->f0x718_8 & 0x3f);
        v5 = v_shuffle64x4(zext256_64(v4), zext256_64(v4), 0, 0, 0, 0);
        v6 = v_shuffle64x2((uint128_t)v4, (uint128_t)v4, 0, 0);
        v7 = (uint32_t)v2->f0x726_8 << 23;
        v8 = (uint32_t)v2->f0x720_16 << 12;
        v9 = (uint32_t)1 << (v2->f0x722_8 & 0x1f);
        v10 = v1->f0x0_32;
        v11 = v_shuffle32x4(v10, v10, 0, 0, 0, 0);
        local_168 = v11;
        v12 = v1->f0x4_32;
        v13 = v_shuffle32x4(v12, v12, 0, 0, 0, 0);
        local_178 = v13;
        v14 = v1->f0x8_32;
        v15 = v_shuffle32x4(v14, v14, 0, 0, 0, 0);
        v16 = v2->f0x708_64;
        local_f8 = u128(0xf0000000f0000, 0xf0000000f0000);
        local_158 = v6;
        local_1a0 = 0;
        local_188 = v15;
        local_118 = u128(0x3800000038000000, 0x3800000038000000);
        v17 = ~(uint32_t)((int64_t)(v16 << 34) >> 63);
        v18 = v_shuffle32x4(v17, v17, 0, 0, 0, 0);
        local_138 = u128(0x7fff00007fff000, 0x7fff00007fff000);
        local_108 = u128(0xc0000000c0000, 0xc0000000c0000);
        local_128 = u128(0x1800000018000000, 0x1800000018000000);
        local_148 = u128(0x400000004, 0x400000004);
        v19 = 0;
        v20 = v_eq32x4(xmm11, xmm11);
        v21 = u128(0x300000002, 0x100000000);
        v22 = 0;
        v3 = 0;
        do {
            v23 = (void *)a2->f0x28_64;
            v24 = (int32_t)v19;
            v25 = (void *)a2->f0xb0_64;
            v26 = v24 << 2;
            v27 = *(uint128_u *)(v23 + v26);
            v28 = *(uint128_u *)(a2->f0x20_64 + v26);
            v29 = v28 & u128(0xf0000000f0000, 0xf0000000f0000);
            __unknown("unlifted vpermd",   v_ashr32x4(v_shl32x4(v_eq32x4(v_shuffle32x4(v7, v7, 0, 0, 0, 0) & v28, 0) | (v_eq32x4(v27 & v_shuffle32x4(v9, v9, 0, 0, 0, 0), 0) | v_eq32x4(v_shuffle32x4(v8, v8, 0, 0, 0, 0) & v27, 0) | v_sgt32x4(v27, v20)), 31), 31) | (v_select32x4(v_eq32x4(v27 & u128(0x3800000038000000, 0x3800000038000000), u128(0x1800000018000000, 0x1800000018000000)) | v_eq32x4(v29, u128(0xc0000000c0000, 0xc0000000c0000)), v18, v20) & v_eq32x4(v27 & u128(0x7fff00007fff000, 0x7fff00007fff000), u128(0x4000000040000, 0x4000000040000))),   u128(0x100000001, 0x0),   0,   u128(0x300000003, 0x200000002),   &v30,   &v31);
            v32 = v24 << 3;
            v33 = v25 + v32;
            v34 = or256(and256(v5, concat256_128(v30, v31)), *(v256_u *)v33);
            if (eq1_256(and256(not256(v34), v5), v256(0, 0, 0, 0)) || (v2->f0x70d_8 & 2) == 0) {
                v35 = trunc128_256(v34);
                v36 = extract128_256(v34, 128);
            } else {
                v37 = *(uint32_u *)(v23 + ((uint64_t)(uint32_t)(v19 + 1) << 2));
                v38 = v37 & 0x7fff000;
                v39 = v38 == 0 ? v38 : 31 - clz32((v37 >> 12) & 0x7fff);
                v40 = *(uint32_u *)(v23 + ((uint64_t)(uint32_t)(v19 + 2) << 2));
                v41 = v40 & 0x7fff000;
                v42 = v41 == 0 ? v41 : 31 - clz32((v40 >> 12) & 0x7fff);
                v43 = *(uint32_u *)(v23 + ((uint64_t)(uint32_t)(v19 + 3) << 2));
                v44 = v43 & 0x7fff000;
                v45 = v44 == 0 ? v44 : 31 - clz32((v43 >> 12) & 0x7fff);
                if (__builtin_expect(!!(v45 > 14), 0)) {
                    v46 = 0x7f7fffff;
                } else {
                    v46 = *(uint32_u *)((void *)v2 + ((uint64_t)v45 << 2) + 1892);
                }
                if (v42 > 14) {
                    v47 = 0x7f7fffff;
                } else {
                    v47 = *(uint32_u *)((void *)v2 + ((uint64_t)v42 << 2) + 1892);
                }
                if (v39 > 14) {
                    v48 = 0x7f7fffff;
                } else {
                    v48 = *(uint32_u *)((void *)v2 + ((uint64_t)v39 << 2) + 1892);
                }
                v49 = 31 - clz32((*(uint32_u *)(v23 + ((uint64_t)(uint32_t)v19 << 2)) >> 12) & 0x7fff);
                if (v49 > 14) {
                    v50 = 0x7f7fffff;
                } else {
                    v50 = *(uint32_u *)((void *)v2 + ((uint64_t)v49 << 2) + 1892);
                }
                v51 = v19 << 2;
                v52 = v_fadd32x4(v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v50, v48, 0, 4, 2, 3), v47, 0, 1, 4, 3), v46, 0, 1, 2, 4), *(uint128_u *)(a2->f0x68_64 + v51));
                v53 = v_fsub32x4(*(uint128_t *)(a2->f0x38_64 + v51), v11);
                v54 = v_fsub32x4(*(uint128_t *)(a2->f0x40_64 + v51), v13);
                v55 = v_fsub32x4(*(uint128_t *)(a2->f0x48_64 + v51), v15);
                v56 = v28 & u128(0x70000000700000, 0x70000000700000);
                v57 = v_fcmp_ugt32x4(v_fmuladd32x4(v55, v55, v_fmuladd32x4(v54, v54, v_fmul32x4(v53, v53))), v_fmul32x4(v52, v52)) & (v_eq32x4(v56, 0) | v_eq32x4(v56, u128(0x50000000500000, 0x50000000500000)) | (v20 ^ v_eq32x4(v29, u128(0x4000000040000, 0x4000000040000))));
                if (v57 == 0) {
                    v35 = trunc128_256(v34);
                    v36 = extract128_256(v34, 128);
                } else {
                    __unknown("unlifted vpermd",   v57,   u128(0x100000001, 0x0),   0,   u128(0x300000003, 0x200000002),   &v58,   &v59);
                    v60 = or256(v34, and256(v5, concat256_128(v58, v59)));
                    v35 = trunc128_256(v60);
                    v36 = extract128_256(v60, 128);
                }
            }
            v61 = concat256_128(v36, v35);
            *(v256_t *)v33 = v61;
            if (eq1_256(and256(not256(v61), v5), v256(0, 0, 0, 0))) goto continue_b18;
            v62 = *(uint32_u *)a3;
            v63 = (uint32_t)v3;
            v64 = v63 << 2;
            *(uint128_u *)(a1->f0xa0_64 + v64) = 0;
            v65 = ~(((uint128_t)v_truncsats32to16x4(v_sgt64x2(v6 & v36, 0)) << 64) | v_truncsats32to16x4(v_sgt64x2(v35 & v6, 0))) & v_sgt32x4(v_shuffle32x4(v62, v62, 0, 0, 0, 0), v21);
            v66 = v63 << 3;
            *(uint128_u *)(a1->f0xa8_64 + v66) = 0;
            v67 = movemask32x4(v65);
            *(uint128_u *)(a1->f0xa8_64 + ((uint64_t)(uint32_t)(v3 + 2) << 3)) = 0;
            v68 = *(uint128_t *)(a2->f0x98_64 + v26);
            v69 = *(uint128_t *)(g_1465f2250 + (v67 << 4));
            *(uint128_u *)(a1->f0x20_64 + v64) = pshufb(*(uint128_u *)(a2->f0x20_64 + v26), v69);
            *(uint128_u *)(a1->f0x28_64 + v64) = pshufb(*(uint128_u *)(a2->f0x28_64 + v26), v69);
            v70 = v19 << 2;
            *(uint128_u *)(a1->f0x30_64 + v64) = pshufb(*(uint128_t *)(a2->f0x30_64 + v70), v69);
            *(uint128_u *)(a1->f0x38_64 + v64) = pshufb(*(uint128_t *)(a2->f0x38_64 + v70), v69);
            *(uint128_u *)(a1->f0x40_64 + v64) = pshufb(*(uint128_t *)(a2->f0x40_64 + v70), v69);
            *(uint128_u *)(a1->f0x48_64 + v64) = pshufb(*(uint128_t *)(a2->f0x48_64 + v70), v69);
            *(uint128_u *)(a1->f0x50_64 + v64) = pshufb(*(uint128_t *)(a2->f0x50_64 + v70), v69);
            *(uint128_u *)(a1->f0x58_64 + v64) = pshufb(*(uint128_t *)(a2->f0x58_64 + v70), v69);
            *(uint128_u *)(a1->f0x60_64 + v64) = pshufb(*(uint128_t *)(a2->f0x60_64 + v70), v69);
            *(uint128_u *)(a1->f0x68_64 + v64) = pshufb(*(uint128_t *)(a2->f0x68_64 + v70), v69);
            *(uint128_u *)(a1->f0x88_64 + v64) = pshufb(*(uint128_t *)(a2->f0x88_64 + v70), v69);
            v71 = movemask64x2(v_shuffle32x4(v65, v65, 0, 0, 6, 5));
            v72 = (void *)a1->f0x8_64;
            v73 = *(uint128_t *)(g_1465f2350 + (v71 << 4));
            v74 = a2->f0x8_64 + v32;
            v75 = *(uint128_u *)(v74 + 16);
            *(uint128_u *)(v72 + v66) = pshufb(*(uint128_u *)v74, v73);
            v76 = *(uint128_t *)(g_1465f2350 + (movemask64x2(v_shuffle32x4(v65, v65, 0, 2, 6, 7)) << 4));
            v77 = (uint64_t)(popcnt32(v71) + (uint32_t)v3) << 3;
            *(uint128_u *)(v72 + v77) = pshufb(v75, v76);
            *(uint128_u *)(a1->f0x10_64 + v64) = pshufb(*(uint128_t *)(a2->f0x10_64 + v70), v69);
            v78 = (void *)a2->f0x18_64;
            if (v78 != NULL) {
                *(uint128_u *)(a1->f0x18_64 + v64) = pshufb(*(uint128_t *)(v78 + v70), v69);
            }
            *(uint128_u *)(a1->f0xc0_64 + v64) = pshufb(v21, v69);
            *(uint128_u *)(a1->f0x98_64 + v64) = pshufb(v68, v69);
            v79 = (void *)a1->f0xb0_64;
            *(uint128_u *)(v79 + v66) = pshufb(v35, v73);
            *(uint128_u *)(v79 + v77) = pshufb(v36, v76);
            v3 = (uint32_t)v3 + popcnt32((uint32_t)(uint8_t)v67);
            local_1a0 = v3;
            v20 = v_eq32x4(v18, v18);
        continue_b18:
            v22 = v22 + 1;
            v19 = v19 + 4;
            v21 = v_add32x4(v21, u128(0x400000004, 0x400000004));
        } while (v22 < *(int32_u *)a4);
    }
    *(uint32_u *)a3 = v3;
    v80 = (uint32_t)v3 + 3;
    *(uint32_u *)a4 = v80 >> 2;
    v81 = (uint32_t)v80 & 0xfffffffc;
    v82 = *(uint32_u *)a3;
    if (v82 < v81) {
        memset(((int64_t)v82 << 3) + a1->f0xb0_64, ((uint64_t)a2 & 0xffffffffffffff00) | 255, ((uint64_t)(uint32_t)(~v82 + v81) << 3) + 8);
        v83 = v82;
        do {
            v84 = (uint64_t)(uint32_t)v83 << 2;
            *(uint64_u *)(a1->f0x8_64 + (v83 << 3)) = 0;
            v83 = v83 + 1;
            *(uint32_u *)(a1->f0x10_64 + v84) = 0;
            *(uint32_u *)(a1->f0x18_64 + v84) = 0x7f7fffff;
        } while ((uint64_t)v81 != v83);
    }
    return;
}
