#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1423e85b0.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"

void sub_1423e85b0(struct s_1423e85b0_0 *a1, struct s_1423e85b0_1 *a2, void *a3, void *a4, uint64_t a5, uint64_t a6)
{
    uint128_t xmm10;
    struct s_1423e85b0_33 *v1;
    struct s_1423e85b0_32 *v2;
    uint64_t v3, v8, v19, v23, v25, v48, v59, v61, v62, v66;
    uint128_t v4, v5, v6, v11, v12, v13, v14, v16, v17, v18, v20, v26, v27, v28, v29, v32, v33, v43, v44,
        v45, v47, v49, v50, v51, v52, v53, v54, v55, v56, v60, v63, v65;
    uint8_t v7;
    uint32_t v9, v15, v34, v35, v36, v37, v38, v39, v40, v41, v42, v46, v64, v67, v72;
    v256_t v10, v31, v57, v58;
    int64_t v21;
    void *v22, *v24, *v30, *v68;
    int32_t v69, v70, v71;
    uint64_t local_128;
    uint64_t local_120;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;

    v1 = (struct s_1423e85b0_33 *)a5;
    v2 = (struct s_1423e85b0_32 *)a6;
    if (*(int32_u *)a4 < 1) {
        v3 = 0;
    } else {
        local_128 = (uint64_t)a4;
        local_120 = (uint64_t)a3;
        v4 = v_eq32x4(xmm10, xmm10);
        v5 = v2->f0x0_32;
        v6 = v_shuffle32x4(v5, v5, 0, 0, 0, 0);
        v7 = v1->f0x722_8;
        v8 = (uint64_t)1 << (v1->f0x718_8 & 0x3f);
        v9 = v1->f0x726_8;
        local_f8 = v6;
        v10 = v_shuffle64x4(zext256_64(v8), zext256_64(v8), 0, 0, 0, 0);
        v11 = v_shuffle64x2((uint128_t)v8, (uint128_t)v8, 0, 0);
        v12 = v2->f0x4_32;
        v13 = v_shuffle32x4(v12, v12, 0, 0, 0, 0);
        v14 = v9 << 23;
        v15 = (uint32_t)v1->f0x720_16 << 12;
        local_108 = v13;
        v16 = v2->f0x8_32;
        v17 = v_shuffle32x4(v16, v16, 0, 0, 0, 0);
        v18 = (uint32_t)1 << (v7 & 0x1f);
        local_118 = v17;
        v19 = 0;
        v3 = 0;
        v20 = u128(0x300000002, 0x100000000);
        v21 = 0;
        do {
            v22 = (void *)a2->f0x28_64;
            v23 = (int32_t)v19;
            v24 = (void *)a2->f0xb0_64;
            v25 = v23 << 2;
            v26 = *(uint128_u *)(v22 + v25);
            v27 = *(uint128_u *)(a2->f0x20_64 + v25);
            __unknown("unlifted vpermd",   v_eq32x4(v26 & v_shuffle32x4(v18, v18, 0, 0, 0, 0), 0) | v_eq32x4(v27 & v_shuffle32x4(v14, v14, 0, 0, 0, 0), 0) | (v_sgt32x4(v26, v4) | v_eq32x4(v26 & v_shuffle32x4((uint128_t)v15, (uint128_t)v15, 0, 0, 0, 0), 0)),   u128(0x100000001, 0x0),   0,   u128(0x300000003, 0x200000002),   &v28,   &v29);
            v30 = v24 + (v23 << 3);
            v31 = or256(and256(v10, concat256_128(v28, v29)), *(v256_u *)v30);
            if (eq1_256(and256(not256(v31), v10), v256(0, 0, 0, 0)) || (v1->f0x70d_8 & 2) == 0) {
                v32 = trunc128_256(v31);
                v33 = extract128_256(v31, 128);
            } else {
                v34 = *(uint32_u *)(v22 + ((uint64_t)(uint32_t)(v19 + 1) << 2));
                v35 = v34 & 0x7fff000;
                v36 = v35 == 0 ? v35 : 31 - clz32((v34 >> 12) & 0x7fff);
                v37 = *(uint32_u *)(v22 + ((uint64_t)(uint32_t)(v19 + 2) << 2));
                v38 = v37 & 0x7fff000;
                v39 = v38 == 0 ? v38 : 31 - clz32((v37 >> 12) & 0x7fff);
                v40 = *(uint32_u *)(v22 + ((uint64_t)(uint32_t)(v19 + 3) << 2));
                v41 = v40 & 0x7fff000;
                v42 = v41 == 0 ? v41 : 31 - clz32((v40 >> 12) & 0x7fff);
                if (v42 > 14) {
                    v43 = 0x7f7fffff;
                } else {
                    v43 = *(uint32_u *)((void *)v1 + ((uint64_t)v42 << 2) + 1892);
                }
                if (v39 > 14) {
                    v44 = 0x7f7fffff;
                } else {
                    v44 = *(uint32_u *)((void *)v1 + ((uint64_t)v39 << 2) + 1892);
                }
                if (v36 > 14) {
                    v45 = 0x7f7fffff;
                } else {
                    v45 = *(uint32_u *)((void *)v1 + ((uint64_t)v36 << 2) + 1892);
                }
                v46 = 31 - clz32((*(uint32_u *)(v22 + ((uint64_t)(uint32_t)v19 << 2)) >> 12) & 0x7fff);
                if (v46 > 14) {
                    v47 = 0x7f7fffff;
                } else {
                    v47 = *(uint32_u *)((void *)v1 + ((uint64_t)v46 << 2) + 1892);
                }
                v48 = v19 << 2;
                v49 = v_fadd32x4(v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v47, v45, 0, 4, 2, 3), v44, 0, 1, 4, 3), v43, 0, 1, 2, 4), *(uint128_u *)(a2->f0x68_64 + v48));
                v50 = v_fsub32x4(*(uint128_t *)(a2->f0x38_64 + v48), v6);
                v51 = v_fsub32x4(*(uint128_t *)(a2->f0x40_64 + v48), v13);
                v52 = v_fsub32x4(*(uint128_t *)(a2->f0x48_64 + v48), v17);
                v53 = v27 & u128(0x70000000700000, 0x70000000700000);
                v54 = v_fcmp_ugt32x4(v_fmuladd32x4(v52, v52, v_fmuladd32x4(v51, v51, v_fmul32x4(v50, v50))), v_fmul32x4(v49, v49)) & (v_eq32x4(v53, 0) | v_eq32x4(v53, u128(0x50000000500000, 0x50000000500000)) | (v4 ^ v_eq32x4(v27 & u128(0xf0000000f0000, 0xf0000000f0000), u128(0x4000000040000, 0x4000000040000))));
                if (v54 == 0) {
                    v32 = trunc128_256(v31);
                    v33 = extract128_256(v31, 128);
                } else {
                    __unknown("unlifted vpermd",   v54,   u128(0x100000001, 0x0),   0,   u128(0x300000003, 0x200000002),   &v55,   &v56);
                    v57 = or256(v31, and256(v10, concat256_128(v55, v56)));
                    v32 = trunc128_256(v57);
                    v33 = extract128_256(v57, 128);
                }
            }
            v58 = concat256_128(v33, v32);
            *(v256_t *)v30 = v58;
            if (__builtin_expect(!!(ne1_256(and256(not256(v58), v10), v256(0, 0, 0, 0))), 1)) {
                v59 = (uint32_t)v3;
                v60 = *(uint32_u *)a3;
                v61 = v59 << 2;
                *(uint128_u *)(a1->f0xa0_64 + v61) = 0;
                v62 = v59 << 3;
                *(uint128_u *)(a1->f0xa8_64 + v62) = 0;
                v63 = ~(((uint128_t)v_truncsats32to16x4(v_sgt64x2(v33 & v11, 0)) << 64) | v_truncsats32to16x4(v_sgt64x2(v32 & v11, 0))) & v_sgt32x4(v_shuffle32x4(v60, v60, 0, 0, 0, 0), v20);
                v64 = movemask32x4(v63);
                *(uint128_u *)(a1->f0xa8_64 + ((uint64_t)(uint32_t)(v3 + 2) << 3)) = 0;
                v65 = *(uint128_t *)(g_1465f2250 + (v64 << 4));
                *(uint128_u *)(a1->f0x20_64 + v61) = pshufb(*(uint128_u *)(a2->f0x20_64 + v25), v65);
                *(uint128_u *)(a1->f0x28_64 + v61) = pshufb(*(uint128_u *)(a2->f0x28_64 + v25), v65);
                v66 = v19 << 2;
                *(uint128_u *)(a1->f0x30_64 + v61) = pshufb(*(uint128_t *)(a2->f0x30_64 + v66), v65);
                *(uint128_u *)(a1->f0x38_64 + v61) = pshufb(*(uint128_t *)(a2->f0x38_64 + v66), v65);
                *(uint128_u *)(a1->f0x40_64 + v61) = pshufb(*(uint128_t *)(a2->f0x40_64 + v66), v65);
                *(uint128_u *)(a1->f0x48_64 + v61) = pshufb(*(uint128_t *)(a2->f0x48_64 + v66), v65);
                *(uint128_u *)(a1->f0x50_64 + v61) = pshufb(*(uint128_t *)(a2->f0x50_64 + v66), v65);
                *(uint128_u *)(a1->f0x58_64 + v61) = pshufb(*(uint128_t *)(a2->f0x58_64 + v66), v65);
                *(uint128_u *)(a1->f0x60_64 + v61) = pshufb(*(uint128_t *)(a2->f0x60_64 + v66), v65);
                *(uint128_u *)(a1->f0x68_64 + v61) = pshufb(*(uint128_t *)(a2->f0x68_64 + v66), v65);
                *(uint128_u *)(a1->f0x88_64 + v61) = pshufb(*(uint128_t *)(a2->f0x88_64 + v66), v65);
                *(uint128_u *)(a1->f0xc0_64 + v61) = pshufb(v20, v65);
                v67 = movemask64x2(v_shuffle32x4(v63, v63, 0, 0, 6, 5));
                v68 = (void *)a1->f0xb0_64;
                *(uint128_u *)(v68 + v62) = pshufb(v32, *(uint128_u *)(g_1465f2350 + (v67 << 4)));
                *(uint128_u *)(v68 + ((uint64_t)(popcnt32(v67) + (uint32_t)v3) << 3)) = pshufb(v33, *(uint128_u *)(g_1465f2350 + (movemask64x2(v_shuffle32x4(v63, v63, 0, 2, 6, 7)) << 4)));
                v3 = popcnt32(v64) + (uint32_t)v3;
            }
            v21 = v21 + 1;
            v19 = v19 + 4;
            v20 = v_add32x4(v20, u128(0x400000004, 0x400000004));
        } while (v21 < *(int32_u *)a4);
    }
    *(uint32_u *)a3 = v3;
    v69 = (uint32_t)v3 + 3;
    *(uint32_u *)a4 = v69 >> 2;
    v70 = (uint32_t)v69 & 0xfffffffc;
    v71 = *(uint32_u *)a3;
    if (__builtin_expect(!!(v71 < v70), 1)) {
        v72 = ~v71;
        memset(((int64_t)v71 << 3) + a1->f0xb0_64, ((uint64_t)v72 & 0xffffffffffffff00) | 255, ((uint64_t)(v70 + v72) << 3) + 8);
    }
    a1->f0x18_64 = 0;
    *(uint128_u *)((void *)a1 + 8) = 0;
    return;
}
