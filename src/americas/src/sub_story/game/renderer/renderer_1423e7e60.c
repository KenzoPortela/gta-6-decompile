#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1423e7e60.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"

void sub_1423e7e60(struct s_1423e7e60_0 *a1, struct s_1423e7e60_1 *a2, void *a3, void *a4, uint64_t a5, uint64_t a6)
{
    uint128_t xmm11;
    struct s_1423e7e60_33 *v1;
    struct s_1423e7e60_32 *v2;
    uint64_t v3, v5, v18, v21, v25, v27, v51, v62, v64, v65, v69;
    uint128_t v4, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v19, v20, v22, v28, v29, v30, v31,
        v32, v35, v36, v46, v47, v48, v50, v52, v53, v54, v55, v56, v57, v58, v59, v63, v66, v68;
    v256_t v6, v34, v60, v61;
    int64_t v23;
    void *v24, *v26, *v33, *v71;
    uint32_t v37, v38, v39, v40, v41, v42, v43, v44, v45, v49, v67, v70, v75;
    int32_t v72, v73, v74;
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

    v1 = (struct s_1423e7e60_33 *)a6;
    v2 = (struct s_1423e7e60_32 *)a5;
    if (*(int32_u *)a4 < 1) {
        v3 = 0;
    } else {
        local_190 = (uint64_t)a3;
        local_198 = (uint64_t)a4;
        v4 = v_eq32x4(xmm11, xmm11);
        v5 = (uint64_t)1 << (v2->f0x718_8 & 0x3f);
        v6 = v_shuffle64x4(zext256_64(v5), zext256_64(v5), 0, 0, 0, 0);
        v7 = v_shuffle64x2((uint128_t)v5, (uint128_t)v5, 0, 0);
        v8 = (uint32_t)v2->f0x726_8 << 23;
        v9 = (uint32_t)v2->f0x720_16 << 12;
        v10 = (uint32_t)1 << (v2->f0x722_8 & 0x1f);
        v11 = v_shuffle32x4(v10, v10, 0, 0, 0, 0);
        v12 = v1->f0x0_32;
        v13 = v_shuffle32x4(v12, v12, 0, 0, 0, 0);
        local_158 = v13;
        v14 = v1->f0x4_32;
        v15 = v_shuffle32x4(v14, v14, 0, 0, 0, 0);
        local_168 = v15;
        v16 = v1->f0x8_32;
        v17 = v_shuffle32x4(v16, v16, 0, 0, 0, 0);
        v18 = v2->f0x708_64;
        local_108 = u128(0xf0000000f0000, 0xf0000000f0000);
        local_148 = v7;
        local_188 = v11;
        local_178 = v17;
        local_128 = u128(0x3800000038000000, 0x3800000038000000);
        v19 = ~(uint32_t)((int64_t)(v18 << 34) >> 63);
        v20 = v_shuffle32x4(v19, v19, 0, 0, 0, 0);
        local_f8 = v20;
        local_118 = u128(0xc0000000c0000, 0xc0000000c0000);
        local_138 = u128(0x1800000018000000, 0x1800000018000000);
        v21 = 0;
        v3 = 0;
        v22 = u128(0x300000002, 0x100000000);
        v23 = 0;
        do {
            v24 = (void *)a2->f0x28_64;
            v25 = (int32_t)v21;
            v26 = (void *)a2->f0xb0_64;
            v27 = v25 << 2;
            v28 = *(uint128_u *)(v24 + v27);
            v29 = *(uint128_u *)(a2->f0x20_64 + v27);
            v30 = v29 & u128(0xf0000000f0000, 0xf0000000f0000);
            __unknown("unlifted vpermd",   v_ashr32x4(v_shl32x4(v_eq32x4(v_shuffle32x4(v8, v8, 0, 0, 0, 0) & v29, 0) | (v_eq32x4(v11 & v28, 0) | v_eq32x4(v_shuffle32x4(v9, v9, 0, 0, 0, 0) & v28, 0) | v_sgt32x4(v28, v4)), 31), 31) | (v_select32x4(v_eq32x4(v28 & u128(0x3800000038000000, 0x3800000038000000), u128(0x1800000018000000, 0x1800000018000000)) | v_eq32x4(v30, u128(0xc0000000c0000, 0xc0000000c0000)), v20, v4) & v_eq32x4(v28 & u128(0x7fff00007fff000, 0x7fff00007fff000), u128(0x4000000040000, 0x4000000040000))),   u128(0x100000001, 0x0),   0,   u128(0x300000003, 0x200000002),   &v31,   &v32);
            v33 = v26 + (v25 << 3);
            v34 = or256(and256(v6, concat256_128(v31, v32)), *(v256_u *)v33);
            if (eq1_256(and256(not256(v34), v6), v256(0, 0, 0, 0)) || (v2->f0x70d_8 & 2) == 0) {
                v35 = trunc128_256(v34);
                v36 = extract128_256(v34, 128);
            } else {
                v37 = *(uint32_u *)(v24 + ((uint64_t)(uint32_t)(v21 + 1) << 2));
                v38 = v37 & 0x7fff000;
                v39 = v38 == 0 ? v38 : 31 - clz32((v37 >> 12) & 0x7fff);
                v40 = *(uint32_u *)(v24 + ((uint64_t)(uint32_t)(v21 + 2) << 2));
                v41 = v40 & 0x7fff000;
                v42 = v41 == 0 ? v41 : 31 - clz32((v40 >> 12) & 0x7fff);
                v43 = *(uint32_u *)(v24 + ((uint64_t)(uint32_t)(v21 + 3) << 2));
                v44 = v43 & 0x7fff000;
                v45 = v44 == 0 ? v44 : 31 - clz32((v43 >> 12) & 0x7fff);
                if (v45 > 14) {
                    v46 = 0x7f7fffff;
                } else {
                    v46 = *(uint32_u *)((void *)v2 + ((uint64_t)v45 << 2) + 1892);
                }
                if (__builtin_expect(!!(v42 > 14), 1)) {
                    v47 = 0x7f7fffff;
                } else {
                    v47 = *(uint32_u *)((void *)v2 + ((uint64_t)v42 << 2) + 1892);
                }
                if (v39 > 14) {
                    v48 = 0x7f7fffff;
                } else {
                    v48 = *(uint32_u *)((void *)v2 + ((uint64_t)v39 << 2) + 1892);
                }
                v49 = 31 - clz32((*(uint32_u *)(v24 + ((uint64_t)(uint32_t)v21 << 2)) >> 12) & 0x7fff);
                if (v49 > 14) {
                    v50 = 0x7f7fffff;
                } else {
                    v50 = *(uint32_u *)((void *)v2 + ((uint64_t)v49 << 2) + 1892);
                }
                v51 = v21 << 2;
                v52 = v_fadd32x4(v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v50, v48, 0, 4, 2, 3), v47, 0, 1, 4, 3), v46, 0, 1, 2, 4), *(uint128_u *)(a2->f0x68_64 + v51));
                v53 = v_fsub32x4(*(uint128_t *)(a2->f0x38_64 + v51), v13);
                v54 = v_fsub32x4(*(uint128_t *)(a2->f0x40_64 + v51), v15);
                v55 = v_fsub32x4(*(uint128_t *)(a2->f0x48_64 + v51), v17);
                v56 = v29 & u128(0x70000000700000, 0x70000000700000);
                v57 = v_fcmp_ugt32x4(v_fmuladd32x4(v55, v55, v_fmuladd32x4(v54, v54, v_fmul32x4(v53, v53))), v_fmul32x4(v52, v52)) & (v_eq32x4(v56, 0) | v_eq32x4(v56, u128(0x50000000500000, 0x50000000500000)) | (v4 ^ v_eq32x4(v30, u128(0x4000000040000, 0x4000000040000))));
                if (v57 == 0) {
                    v35 = trunc128_256(v34);
                    v36 = extract128_256(v34, 128);
                } else {
                    __unknown("unlifted vpermd",   v57,   u128(0x100000001, 0x0),   0,   u128(0x300000003, 0x200000002),   &v58,   &v59);
                    v60 = or256(v34, and256(v6, concat256_128(v58, v59)));
                    v35 = trunc128_256(v60);
                    v36 = extract128_256(v60, 128);
                }
            }
            v61 = concat256_128(v36, v35);
            *(v256_t *)v33 = v61;
            if (ne1_256(and256(not256(v61), v6), v256(0, 0, 0, 0))) {
                v62 = (uint32_t)v3;
                v63 = *(uint32_u *)a3;
                v64 = v62 << 2;
                *(uint128_u *)(a1->f0xa0_64 + v64) = 0;
                v65 = v62 << 3;
                *(uint128_u *)(a1->f0xa8_64 + v65) = 0;
                v66 = ~(((uint128_t)v_truncsats32to16x4(v_sgt64x2(v7 & v36, 0)) << 64) | v_truncsats32to16x4(v_sgt64x2(v35 & v7, 0))) & v_sgt32x4(v_shuffle32x4(v63, v63, 0, 0, 0, 0), v22);
                *(uint128_u *)(a1->f0xa8_64 + ((uint64_t)(uint32_t)(v3 + 2) << 3)) = 0;
                v67 = movemask32x4(v66);
                v68 = *(uint128_t *)(g_1465f2250 + (v67 << 4));
                *(uint128_u *)(a1->f0x20_64 + v64) = pshufb(*(uint128_u *)(a2->f0x20_64 + v27), v68);
                *(uint128_u *)(a1->f0x28_64 + v64) = pshufb(*(uint128_u *)(a2->f0x28_64 + v27), v68);
                v69 = v21 << 2;
                *(uint128_u *)(a1->f0x30_64 + v64) = pshufb(*(uint128_t *)(a2->f0x30_64 + v69), v68);
                *(uint128_u *)(a1->f0x38_64 + v64) = pshufb(*(uint128_t *)(a2->f0x38_64 + v69), v68);
                *(uint128_u *)(a1->f0x40_64 + v64) = pshufb(*(uint128_t *)(a2->f0x40_64 + v69), v68);
                *(uint128_u *)(a1->f0x48_64 + v64) = pshufb(*(uint128_t *)(a2->f0x48_64 + v69), v68);
                *(uint128_u *)(a1->f0x50_64 + v64) = pshufb(*(uint128_t *)(a2->f0x50_64 + v69), v68);
                *(uint128_u *)(a1->f0x58_64 + v64) = pshufb(*(uint128_t *)(a2->f0x58_64 + v69), v68);
                *(uint128_u *)(a1->f0x60_64 + v64) = pshufb(*(uint128_t *)(a2->f0x60_64 + v69), v68);
                *(uint128_u *)(a1->f0x68_64 + v64) = pshufb(*(uint128_t *)(a2->f0x68_64 + v69), v68);
                *(uint128_u *)(a1->f0x88_64 + v64) = pshufb(*(uint128_t *)(a2->f0x88_64 + v69), v68);
                *(uint128_u *)(a1->f0xc0_64 + v64) = pshufb(v22, v68);
                v70 = movemask64x2(v_shuffle32x4(v66, v66, 0, 0, 6, 5));
                v71 = (void *)a1->f0xb0_64;
                *(uint128_u *)(v71 + v65) = pshufb(v35, *(uint128_u *)(g_1465f2350 + (v70 << 4)));
                *(uint128_u *)(v71 + ((uint64_t)(popcnt32(v70) + (uint32_t)v3) << 3)) = pshufb(v36, *(uint128_u *)(g_1465f2350 + (movemask64x2(v_shuffle32x4(v66, v66, 0, 2, 6, 7)) << 4)));
                v3 = popcnt32(v67) + (uint32_t)v3;
            }
            v23 = v23 + 1;
            v21 = v21 + 4;
            v22 = v_add32x4(v22, u128(0x400000004, 0x400000004));
        } while (v23 < *(int32_u *)a4);
    }
    *(uint32_u *)a3 = v3;
    v72 = (uint32_t)v3 + 3;
    v73 = (uint32_t)v72 & 0xfffffffc;
    *(uint32_u *)a4 = v72 >> 2;
    v74 = *(uint32_u *)a3;
    if (v74 < v73) {
        v75 = ~v74;
        memset(((int64_t)v74 << 3) + a1->f0xb0_64, ((uint64_t)v75 & 0xffffffffffffff00) | 255, ((uint64_t)(v73 + v75) << 3) + 8);
    }
    a1->f0x18_64 = 0;
    *(uint128_u *)((void *)a1 + 8) = 0;
    return;
}
