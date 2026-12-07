#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1423ee5f0.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/renderer/renderer_1423e7e60.h"

void sub_1423ee5f0(struct s_1423ee5f0_0 *a1, struct s_1423ee5f0_1 *a2, void *a3, void *a4, uint64_t a5, uint64_t a6)
{
    uint128_t xmm11;
    struct s_1423ee5f0_33 *v1;
    struct s_1423ee5f0_32 *v2;
    uint64_t v3, v6, v21, v24, v28, v30, v36, v55, v67, v68, v70, v73, v77, v80, v86, v87;
    uint128_t v4, v8, v9, v10, v12, v13, v14, v15, v16, v17, v18, v19, v20, v22, v23, v25, v31, v32, v33,
        v34, v35, v39, v40, v50, v51, v52, v54, v56, v57, v58, v59, v60, v61, v62, v63, v66, v69, v72,
        v76, v78, v79;
    uint8_t v5;
    v256_t v7, v38, v64, v65;
    uint32_t v11, v41, v42, v43, v44, v45, v46, v47, v48, v49, v53, v71, v74;
    int64_t v26;
    void *v27, *v29, *v37, *v75, *v81, *v82;
    int32_t v83, v84, v85;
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

    v1 = (struct s_1423ee5f0_33 *)a6;
    v2 = (struct s_1423ee5f0_32 *)a5;
    if (*(int32_u *)a4 < 1) {
        local_1a0 = 0;
        v3 = 0;
    } else {
        local_190 = (uint64_t)a3;
        local_198 = (uint64_t)a4;
        v4 = v_eq32x4(xmm11, xmm11);
        v5 = v2->f0x722_8;
        v6 = (uint64_t)1 << (v2->f0x718_8 & 0x3f);
        v7 = v_shuffle64x4(zext256_64(v6), zext256_64(v6), 0, 0, 0, 0);
        v8 = v_shuffle64x2((uint128_t)v6, (uint128_t)v6, 0, 0);
        v9 = (uint32_t)v2->f0x726_8 << 23;
        v10 = v_shuffle32x4(v9, v9, 0, 0, 0, 0);
        v11 = (uint32_t)v2->f0x720_16 << 12;
        local_f8 = v10;
        v12 = v_shuffle32x4((uint128_t)v11, (uint128_t)v11, 0, 0, 0, 0);
        local_108 = v12;
        v13 = (uint32_t)1 << (v5 & 0x1f);
        v14 = v_shuffle32x4(v13, v13, 0, 0, 0, 0);
        local_118 = v14;
        v15 = v1->f0x0_32;
        v16 = v_shuffle32x4(v15, v15, 0, 0, 0, 0);
        local_168 = v16;
        v17 = v1->f0x4_32;
        v18 = v_shuffle32x4(v17, v17, 0, 0, 0, 0);
        local_178 = v18;
        v19 = v1->f0x8_32;
        v20 = v_shuffle32x4(v19, v19, 0, 0, 0, 0);
        v21 = v2->f0x708_64;
        local_158 = v8;
        local_138 = u128(0xf0000000f0000, 0xf0000000f0000);
        local_1a0 = 0;
        local_188 = v20;
        v22 = ~(uint32_t)((int64_t)(v21 << 34) >> 63);
        v23 = v_shuffle32x4(v22, v22, 0, 0, 0, 0);
        local_128 = v23;
        local_148 = u128(0xc0000000c0000, 0xc0000000c0000);
        v24 = 0;
        v25 = u128(0x300000002, 0x100000000);
        v26 = 0;
        v3 = 0;
        do {
            v27 = (void *)a2->f0x28_64;
            v28 = (int32_t)v24;
            v29 = (void *)a2->f0xb0_64;
            v30 = v28 << 2;
            v31 = *(uint128_u *)(v27 + v30);
            v32 = *(uint128_u *)(a2->f0x20_64 + v30);
            v33 = v32 & u128(0xf0000000f0000, 0xf0000000f0000);
            __unknown("unlifted vpermd",   v_ashr32x4(v_shl32x4(v_eq32x4(v32 & v10, 0) | (v_eq32x4(v31 & v14, 0) | v_eq32x4(v31 & v12, 0) | v_sgt32x4(v31, v4)), 31), 31) | (v_select32x4(v_eq32x4(v31 & u128(0x3800000038000000, 0x3800000038000000), u128(0x1800000018000000, 0x1800000018000000)) | v_eq32x4(v33, u128(0xc0000000c0000, 0xc0000000c0000)), v23, v4) & v_eq32x4(v31 & u128(0x7fff00007fff000, 0x7fff00007fff000), u128(0x4000000040000, 0x4000000040000))),   u128(0x100000001, 0x0),   0,   u128(0x300000003, 0x200000002),   &v34,   &v35);
            v36 = v28 << 3;
            v37 = v29 + v36;
            v38 = or256(and256(v7, concat256_128(v34, v35)), *(v256_u *)v37);
            if (eq1_256(and256(not256(v38), v7), v256(0, 0, 0, 0)) || (v2->f0x70d_8 & 2) == 0) {
                v39 = trunc128_256(v38);
                v40 = extract128_256(v38, 128);
            } else {
                v41 = *(uint32_u *)(v27 + ((uint64_t)(uint32_t)(v24 + 1) << 2));
                v42 = v41 & 0x7fff000;
                v43 = v42 == 0 ? v42 : 31 - clz32((v41 >> 12) & 0x7fff);
                v44 = *(uint32_u *)(v27 + ((uint64_t)(uint32_t)(v24 + 2) << 2));
                v45 = v44 & 0x7fff000;
                v46 = v45 == 0 ? v45 : 31 - clz32((v44 >> 12) & 0x7fff);
                v47 = *(uint32_u *)(v27 + ((uint64_t)(uint32_t)(v24 + 3) << 2));
                v48 = v47 & 0x7fff000;
                v49 = v48 == 0 ? v48 : 31 - clz32((v47 >> 12) & 0x7fff);
                if (__builtin_expect(!!(v49 > 14), 0)) {
                    v50 = 0x7f7fffff;
                } else {
                    v50 = *(uint32_u *)((void *)v2 + ((uint64_t)v49 << 2) + 1892);
                }
                if (v46 > 14) {
                    v51 = 0x7f7fffff;
                } else {
                    v51 = *(uint32_u *)((void *)v2 + ((uint64_t)v46 << 2) + 1892);
                }
                if (v43 > 14) {
                    v52 = 0x7f7fffff;
                } else {
                    v52 = *(uint32_u *)((void *)v2 + ((uint64_t)v43 << 2) + 1892);
                }
                v53 = 31 - clz32((*(uint32_u *)(v27 + ((uint64_t)(uint32_t)v24 << 2)) >> 12) & 0x7fff);
                if (v53 > 14) {
                    v54 = 0x7f7fffff;
                } else {
                    v54 = *(uint32_u *)((void *)v2 + ((uint64_t)v53 << 2) + 1892);
                }
                v55 = v24 << 2;
                v56 = v_fadd32x4(v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v54, v52, 0, 4, 2, 3), v51, 0, 1, 4, 3), v50, 0, 1, 2, 4), *(uint128_u *)(a2->f0x68_64 + v55));
                v57 = v_fsub32x4(*(uint128_t *)(a2->f0x38_64 + v55), v16);
                v58 = v_fsub32x4(*(uint128_t *)(a2->f0x40_64 + v55), v18);
                v59 = v_fsub32x4(*(uint128_t *)(a2->f0x48_64 + v55), v20);
                v60 = v32 & u128(0x70000000700000, 0x70000000700000);
                v61 = v_fcmp_ugt32x4(v_fmuladd32x4(v59, v59, v_fmuladd32x4(v58, v58, v_fmul32x4(v57, v57))), v_fmul32x4(v56, v56)) & (v_eq32x4(v60, 0) | v_eq32x4(v60, u128(0x50000000500000, 0x50000000500000)) | (v4 ^ v_eq32x4(v33, u128(0x4000000040000, 0x4000000040000))));
                if (v61 == 0) {
                    v39 = trunc128_256(v38);
                    v40 = extract128_256(v38, 128);
                } else {
                    __unknown("unlifted vpermd",   v61,   u128(0x100000001, 0x0),   0,   u128(0x300000003, 0x200000002),   &v62,   &v63);
                    v64 = or256(v38, and256(v7, concat256_128(v62, v63)));
                    v39 = trunc128_256(v64);
                    v40 = extract128_256(v64, 128);
                }
            }
            v65 = concat256_128(v40, v39);
            *(v256_t *)v37 = v65;
            if (eq1_256(and256(not256(v65), v7), v256(0, 0, 0, 0))) goto continue_b18;
            v66 = *(uint32_u *)a3;
            v67 = (uint32_t)v3;
            v68 = v67 << 2;
            *(uint128_u *)(a1->f0xa0_64 + v68) = 0;
            v69 = ~(((uint128_t)v_truncsats32to16x4(v_sgt64x2(v8 & v40, 0)) << 64) | v_truncsats32to16x4(v_sgt64x2(v39 & v8, 0))) & v_sgt32x4(v_shuffle32x4(v66, v66, 0, 0, 0, 0), v25);
            v70 = v67 << 3;
            *(uint128_u *)(a1->f0xa8_64 + v70) = 0;
            v71 = movemask32x4(v69);
            *(uint128_u *)(a1->f0xa8_64 + ((uint64_t)(uint32_t)(v3 + 2) << 3)) = 0;
            v72 = *(uint128_t *)(g_1465f2250 + (v71 << 4));
            *(uint128_u *)(a1->f0x20_64 + v68) = pshufb(*(uint128_u *)(a2->f0x20_64 + v30), v72);
            *(uint128_u *)(a1->f0x28_64 + v68) = pshufb(*(uint128_u *)(a2->f0x28_64 + v30), v72);
            v73 = v24 << 2;
            *(uint128_u *)(a1->f0x30_64 + v68) = pshufb(*(uint128_t *)(a2->f0x30_64 + v73), v72);
            *(uint128_u *)(a1->f0x38_64 + v68) = pshufb(*(uint128_t *)(a2->f0x38_64 + v73), v72);
            *(uint128_u *)(a1->f0x40_64 + v68) = pshufb(*(uint128_t *)(a2->f0x40_64 + v73), v72);
            *(uint128_u *)(a1->f0x48_64 + v68) = pshufb(*(uint128_t *)(a2->f0x48_64 + v73), v72);
            *(uint128_u *)(a1->f0x50_64 + v68) = pshufb(*(uint128_t *)(a2->f0x50_64 + v73), v72);
            *(uint128_u *)(a1->f0x58_64 + v68) = pshufb(*(uint128_t *)(a2->f0x58_64 + v73), v72);
            *(uint128_u *)(a1->f0x60_64 + v68) = pshufb(*(uint128_t *)(a2->f0x60_64 + v73), v72);
            *(uint128_u *)(a1->f0x68_64 + v68) = pshufb(*(uint128_t *)(a2->f0x68_64 + v73), v72);
            *(uint128_u *)(a1->f0x88_64 + v68) = pshufb(*(uint128_t *)(a2->f0x88_64 + v73), v72);
            v74 = movemask64x2(v_shuffle32x4(v69, v69, 0, 0, 6, 5));
            v75 = (void *)a1->f0x8_64;
            v76 = *(uint128_t *)(g_1465f2350 + (v74 << 4));
            v77 = a2->f0x8_64 + v36;
            v78 = *(uint128_u *)(v77 + 16);
            *(uint128_u *)(v75 + v70) = pshufb(*(uint128_u *)v77, v76);
            v79 = *(uint128_t *)(g_1465f2350 + (movemask64x2(v_shuffle32x4(v69, v69, 0, 2, 6, 7)) << 4));
            v80 = (uint64_t)(popcnt32(v74) + (uint32_t)v3) << 3;
            *(uint128_u *)(v75 + v80) = pshufb(v78, v79);
            *(uint128_u *)(a1->f0x10_64 + v68) = pshufb(*(uint128_t *)(a2->f0x10_64 + v73), v72);
            v81 = (void *)a2->f0x18_64;
            if (v81 != NULL) {
                *(uint128_u *)(a1->f0x18_64 + v68) = pshufb(*(uint128_t *)(v81 + v73), v72);
            }
            *(uint128_u *)(a1->f0xc0_64 + v68) = pshufb(v25, v72);
            v82 = (void *)a1->f0xb0_64;
            *(uint128_u *)(v82 + v70) = pshufb(v39, v76);
            *(uint128_u *)(v82 + v80) = pshufb(v40, v79);
            v3 = (uint32_t)v3 + popcnt32((uint32_t)(uint8_t)v71);
            local_1a0 = v3;
        continue_b18:
            v26 = v26 + 1;
            v24 = v24 + 4;
            v25 = v_add32x4(v25, u128(0x400000004, 0x400000004));
        } while (v26 < *(int32_u *)a4);
    }
    *(uint32_u *)a3 = v3;
    v83 = (uint32_t)v3 + 3;
    *(uint32_u *)a4 = v83 >> 2;
    v84 = (uint32_t)v83 & 0xfffffffc;
    v85 = *(uint32_u *)a3;
    if (__builtin_expect(!!(v85 < v84), 1)) {
        memset(((int64_t)v85 << 3) + a1->f0xb0_64, ((uint64_t)a2 & 0xffffffffffffff00) | 255, ((uint64_t)(uint32_t)(~v85 + v84) << 3) + 8);
        v86 = v85;
        do {
            v87 = (uint64_t)(uint32_t)v86 << 2;
            *(uint64_u *)(a1->f0x8_64 + (v86 << 3)) = 0;
            v86 = v86 + 1;
            *(uint32_u *)(a1->f0x10_64 + v87) = 0;
            *(uint32_u *)(a1->f0x18_64 + v87) = 0x7f7fffff;
        } while ((uint64_t)v84 != v86);
    }
    return;
}
