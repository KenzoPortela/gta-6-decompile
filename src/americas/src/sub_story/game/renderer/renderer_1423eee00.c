#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1423eee00.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/renderer/renderer_1423e85b0.h"

void sub_1423eee00(struct s_1423eee00_0 *a1, struct s_1423eee00_1 *a2, void *a3, void *a4, uint64_t a5, uint64_t a6)
{
    uint128_t xmm10;
    struct s_1423eee00_33 *v1;
    struct s_1423eee00_32 *v2;
    uint64_t v3, v7, v18, v23, v25, v30, v49, v61, v62, v64, v67, v71, v74, v80, v81;
    uint128_t v4, v5, v10, v11, v12, v13, v15, v16, v17, v19, v20, v26, v27, v28, v29, v33, v34, v44,
        v45, v46, v48, v50, v51, v52, v53, v54, v55, v56, v57, v60, v63, v66, v70, v72, v73;
    uint8_t v6;
    uint32_t v8, v14, v35, v36, v37, v38, v39, v40, v41, v42, v43, v47, v65, v68;
    v256_t v9, v32, v58, v59;
    int64_t v21;
    void *v22, *v24, *v31, *v69, *v75, *v76;
    uint32_t v77, v78, v79;
    uint64_t local_130;
    uint64_t local_128;
    uint64_t local_120;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;

    v1 = (struct s_1423eee00_33 *)a5;
    v2 = (struct s_1423eee00_32 *)a6;
    if (*(int32_u *)a4 < 1) {
        local_130 = 0;
        v3 = 0;
    } else {
        local_120 = (uint64_t)a3;
        local_128 = (uint64_t)a4;
        v4 = v2->f0x0_32;
        v5 = v_shuffle32x4(v4, v4, 0, 0, 0, 0);
        v6 = v1->f0x722_8;
        v7 = (uint64_t)1 << (v1->f0x718_8 & 0x3f);
        v8 = v1->f0x726_8;
        local_f8 = v5;
        v9 = v_shuffle64x4(zext256_64(v7), zext256_64(v7), 0, 0, 0, 0);
        v10 = v_shuffle64x2((uint128_t)v7, (uint128_t)v7, 0, 0);
        v11 = v2->f0x4_32;
        v12 = v_shuffle32x4(v11, v11, 0, 0, 0, 0);
        v13 = v8 << 23;
        v14 = (uint32_t)v1->f0x720_16 << 12;
        local_108 = v12;
        v15 = v2->f0x8_32;
        v16 = v_shuffle32x4(v15, v15, 0, 0, 0, 0);
        local_130 = 0;
        v17 = (uint32_t)1 << (v6 & 0x1f);
        local_118 = v16;
        v18 = 0;
        v19 = v_eq32x4(xmm10, xmm10);
        v20 = u128(0x300000002, 0x100000000);
        v21 = 0;
        v3 = 0;
        do {
            v22 = (void *)a2->f0x28_64;
            v23 = (int32_t)v18;
            v24 = (void *)a2->f0xb0_64;
            v25 = v23 << 2;
            v26 = *(uint128_u *)(v22 + v25);
            v27 = *(uint128_u *)(a2->f0x20_64 + v25);
            __unknown("unlifted vpermd",   v_eq32x4(v27 & v_shuffle32x4(v13, v13, 0, 0, 0, 0), 0) | v_eq32x4(v26 & v_shuffle32x4(v17, v17, 0, 0, 0, 0), 0) | (v_sgt32x4(v26, v19) | v_eq32x4(v26 & v_shuffle32x4((uint128_t)v14, (uint128_t)v14, 0, 0, 0, 0), 0)),   u128(0x100000001, 0x0),   0,   u128(0x300000003, 0x200000002),   &v28,   &v29);
            v30 = v23 << 3;
            v31 = v24 + v30;
            v32 = or256(and256(v9, concat256_128(v28, v29)), *(v256_u *)v31);
            if (eq1_256(and256(not256(v32), v9), v256(0, 0, 0, 0)) || (v1->f0x70d_8 & 2) == 0) {
                v33 = trunc128_256(v32);
                v34 = extract128_256(v32, 128);
            } else {
                v35 = *(uint32_u *)(v22 + ((uint64_t)(uint32_t)(v18 + 1) << 2));
                v36 = v35 & 0x7fff000;
                v37 = v36 == 0 ? v36 : 31 - clz32((v35 >> 12) & 0x7fff);
                v38 = *(uint32_u *)(v22 + ((uint64_t)(uint32_t)(v18 + 2) << 2));
                v39 = v38 & 0x7fff000;
                v40 = v39 == 0 ? v39 : 31 - clz32((v38 >> 12) & 0x7fff);
                v41 = *(uint32_u *)(v22 + ((uint64_t)(uint32_t)(v18 + 3) << 2));
                v42 = v41 & 0x7fff000;
                v43 = v42 == 0 ? v42 : 31 - clz32((v41 >> 12) & 0x7fff);
                if (v43 > 14) {
                    v44 = 0x7f7fffff;
                } else {
                    v44 = *(uint32_u *)((void *)v1 + ((uint64_t)v43 << 2) + 1892);
                }
                if (v40 > 14) {
                    v45 = 0x7f7fffff;
                } else {
                    v45 = *(uint32_u *)((void *)v1 + ((uint64_t)v40 << 2) + 1892);
                }
                if (v37 > 14) {
                    v46 = 0x7f7fffff;
                } else {
                    v46 = *(uint32_u *)((void *)v1 + ((uint64_t)v37 << 2) + 1892);
                }
                v47 = 31 - clz32((*(uint32_u *)(v22 + ((uint64_t)(uint32_t)v18 << 2)) >> 12) & 0x7fff);
                if (v47 > 14) {
                    v48 = 0x7f7fffff;
                } else {
                    v48 = *(uint32_u *)((void *)v1 + ((uint64_t)v47 << 2) + 1892);
                }
                v49 = v18 << 2;
                v50 = v_fadd32x4(v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v48, v46, 0, 4, 2, 3), v45, 0, 1, 4, 3), v44, 0, 1, 2, 4), *(uint128_u *)(a2->f0x68_64 + v49));
                v51 = v_fsub32x4(*(uint128_t *)(a2->f0x38_64 + v49), v5);
                v52 = v_fsub32x4(*(uint128_t *)(a2->f0x40_64 + v49), v12);
                v53 = v_fsub32x4(*(uint128_t *)(a2->f0x48_64 + v49), v16);
                v54 = v27 & u128(0x70000000700000, 0x70000000700000);
                v55 = v_fcmp_ugt32x4(v_fmuladd32x4(v53, v53, v_fmuladd32x4(v52, v52, v_fmul32x4(v51, v51))), v_fmul32x4(v50, v50)) & (v_eq32x4(v54, 0) | v_eq32x4(v54, u128(0x50000000500000, 0x50000000500000)) | (v19 ^ v_eq32x4(v27 & u128(0xf0000000f0000, 0xf0000000f0000), u128(0x4000000040000, 0x4000000040000))));
                if (v55 == 0) {
                    v33 = trunc128_256(v32);
                    v34 = extract128_256(v32, 128);
                } else {
                    __unknown("unlifted vpermd",   v55,   u128(0x100000001, 0x0),   0,   u128(0x300000003, 0x200000002),   &v56,   &v57);
                    v58 = or256(v32, and256(v9, concat256_128(v56, v57)));
                    v33 = trunc128_256(v58);
                    v34 = extract128_256(v58, 128);
                }
            }
            v59 = concat256_128(v34, v33);
            *(v256_t *)v31 = v59;
            if (eq1_256(and256(not256(v59), v9), v256(0, 0, 0, 0))) goto continue_b18;
            v60 = *(uint32_u *)a3;
            v61 = (uint32_t)v3;
            v62 = v61 << 2;
            *(uint128_u *)(a1->f0xa0_64 + v62) = 0;
            v63 = ~(((uint128_t)v_truncsats32to16x4(v_sgt64x2(v34 & v10, 0)) << 64) | v_truncsats32to16x4(v_sgt64x2(v33 & v10, 0))) & v_sgt32x4(v_shuffle32x4(v60, v60, 0, 0, 0, 0), v20);
            v64 = v61 << 3;
            *(uint128_u *)(a1->f0xa8_64 + v64) = 0;
            v65 = movemask32x4(v63);
            *(uint128_u *)(a1->f0xa8_64 + ((uint64_t)(uint32_t)(v3 + 2) << 3)) = 0;
            v66 = *(uint128_t *)(g_1465f2250 + (v65 << 4));
            *(uint128_u *)(a1->f0x20_64 + v62) = pshufb(*(uint128_u *)(a2->f0x20_64 + v25), v66);
            *(uint128_u *)(a1->f0x28_64 + v62) = pshufb(*(uint128_u *)(a2->f0x28_64 + v25), v66);
            v67 = v18 << 2;
            *(uint128_u *)(a1->f0x30_64 + v62) = pshufb(*(uint128_t *)(a2->f0x30_64 + v67), v66);
            *(uint128_u *)(a1->f0x38_64 + v62) = pshufb(*(uint128_t *)(a2->f0x38_64 + v67), v66);
            *(uint128_u *)(a1->f0x40_64 + v62) = pshufb(*(uint128_t *)(a2->f0x40_64 + v67), v66);
            *(uint128_u *)(a1->f0x48_64 + v62) = pshufb(*(uint128_t *)(a2->f0x48_64 + v67), v66);
            *(uint128_u *)(a1->f0x50_64 + v62) = pshufb(*(uint128_t *)(a2->f0x50_64 + v67), v66);
            *(uint128_u *)(a1->f0x58_64 + v62) = pshufb(*(uint128_t *)(a2->f0x58_64 + v67), v66);
            *(uint128_u *)(a1->f0x60_64 + v62) = pshufb(*(uint128_t *)(a2->f0x60_64 + v67), v66);
            *(uint128_u *)(a1->f0x68_64 + v62) = pshufb(*(uint128_t *)(a2->f0x68_64 + v67), v66);
            *(uint128_u *)(a1->f0x88_64 + v62) = pshufb(*(uint128_t *)(a2->f0x88_64 + v67), v66);
            v68 = movemask64x2(v_shuffle32x4(v63, v63, 0, 0, 6, 5));
            v69 = (void *)a1->f0x8_64;
            v70 = *(uint128_t *)(g_1465f2350 + (v68 << 4));
            v71 = a2->f0x8_64 + v30;
            v72 = *(uint128_u *)(v71 + 16);
            *(uint128_u *)(v69 + v64) = pshufb(*(uint128_u *)v71, v70);
            v73 = *(uint128_t *)(g_1465f2350 + (movemask64x2(v_shuffle32x4(v63, v63, 0, 2, 6, 7)) << 4));
            v74 = (uint64_t)(popcnt32(v68) + (uint32_t)v3) << 3;
            *(uint128_u *)(v69 + v74) = pshufb(v72, v73);
            *(uint128_u *)(a1->f0x10_64 + v62) = pshufb(*(uint128_t *)(a2->f0x10_64 + v67), v66);
            v75 = (void *)a2->f0x18_64;
            if (v75 != NULL) {
                *(uint128_u *)(a1->f0x18_64 + v62) = pshufb(*(uint128_t *)(v75 + v67), v66);
            }
            *(uint128_u *)(a1->f0xc0_64 + v62) = pshufb(v20, v66);
            v76 = (void *)a1->f0xb0_64;
            *(uint128_u *)(v76 + v64) = pshufb(v33, v70);
            *(uint128_u *)(v76 + v74) = pshufb(v34, v73);
            v3 = (uint32_t)v3 + popcnt32((uint32_t)(uint8_t)v65);
            local_130 = v3;
            v19 = u128(0xffffffffffffffff, 0xffffffffffffffff);
        continue_b18:
            v21 = v21 + 1;
            v18 = v18 + 4;
            v20 = v_add32x4(v20, u128(0x400000004, 0x400000004));
        } while (v21 < *(int32_u *)a4);
    }
    *(uint32_u *)a3 = v3;
    v77 = (uint32_t)v3 + 3;
    v78 = (uint32_t)v77 & 0xfffffffc;
    *(uint32_u *)a4 = v77 >> 2;
    v79 = *(uint32_u *)a3;
    if (v79 < v78) {
        memset(((int64_t)v79 << 3) + a1->f0xb0_64, ((uint64_t)a2 & 0xffffffffffffff00) | 255, ((uint64_t)(uint32_t)(~v79 + v78) << 3) + 8);
        v80 = v79;
        do {
            v81 = (uint64_t)(uint32_t)v80 << 2;
            *(uint64_u *)(a1->f0x8_64 + (v80 << 3)) = 0;
            v80 = v80 + 1;
            *(uint32_u *)(a1->f0x10_64 + v81) = 0;
            *(uint32_u *)(a1->f0x18_64 + v81) = 0x7f7fffff;
        } while ((uint64_t)v78 != v80);
    }
    return;
}
