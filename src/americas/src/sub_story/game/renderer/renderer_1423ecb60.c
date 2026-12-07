#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1423ecb60.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/renderer/renderer_1423e65d0.h"

void sub_1423ecb60(struct s_1423ecb60_0 *a1, struct s_1423ecb60_1 *a2, void *a3, void *a4, uint64_t a5, uint64_t a6)
{
    uint128_t xmm6;
    struct s_1423ecb60_33 *v1;
    struct s_1423ecb60_32 *v2;
    uint64_t v3, v5, v33, v37, v38, v46, v54, v78, v80, v81, v86, v90, v93, v99, v100;
    uint128_t v4, v7, v8, v9, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25,
        v26, v27, v28, v30, v31, v32, v34, v35, v39, v40, v42, v43, v44, v45, v49, v50, v51, v52, v55,
        v56, v57, v58, v59, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75,
        v79, v82, v84, v85, v89, v91, v92;
    v256_t v6, v48, v76, v77;
    uint32_t v10, v29, v83, v87;
    int64_t v36;
    void *v41, *v47, *v53, *v60, *v88, *v94, *v95;
    uint32_t v96, v97, v98;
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
    uint8_t local_108[32];

    v1 = (struct s_1423ecb60_33 *)a6;
    v2 = (struct s_1423ecb60_32 *)a5;
    if (__builtin_expect(!!(*(int32_u *)a4 < 1), 0)) {
        v3 = 0;
    } else {
        v4 = v2->f0x760_32;
        v5 = (uint64_t)1 << (v2->f0x718_8 & 0x3f);
        v6 = v_shuffle64x4(zext256_64(v5), zext256_64(v5), 0, 0, 0, 0);
        v7 = v_shuffle64x2((uint128_t)v5, (uint128_t)v5, 0, 0);
        v8 = (uint32_t)v2->f0x726_8 << 23;
        v9 = v_shuffle32x4(v8, v8, 0, 0, 0, 0);
        v10 = (uint32_t)1 << (v2->f0x722_8 & 0x1f);
        v11 = (uint32_t)v2->f0x720_16 << 12;
        v12 = v_shuffle32x4(v11, v11, 0, 0, 0, 0);
        local_118 = v12;
        v13 = v_shuffle32x4((uint128_t)v10, (uint128_t)v10, 0, 0, 0, 0);
        v14 = v1->f0x0_32;
        v15 = v_shuffle32x4(v14, v14, 0, 0, 0, 0);
        local_208 = v15;
        v16 = *(uint128_t *)((void *)v2 + 1872);
        v17 = v1->f0x4_32;
        v18 = v_shuffle32x4(v17, v17, 0, 0, 0, 0);
        v19 = v_shuffle32x4(v16, (uint128_t)v2->f0x758_32, 0, 4, 2, 3);
        local_218 = v18;
        v20 = v1->f0x8_32;
        v21 = v_shuffle32x4(v20, v20, 0, 0, 0, 0);
        local_1b8 = v7;
        local_1e8 = v9;
        local_1f8 = v13;
        *(v256_u *)local_108 = v6;
        local_228 = v21;
        v22 = v_shuffle32x4(v19, v4, 0, 1, 4, 4);
        v23 = v_shuffle32x4(*(uint128_t *)((void *)v2 + 1840), (uint128_t)v2->f0x738_32, 0, 4, 2, 3);
        local_238 = v22;
        v24 = v_shuffle32x4(v_shuffle32x4(v23, (uint128_t)v2->f0x740_32, 0, 1, 4, 3), (uint128_t)v2->f0x748_32, 0, 1, 2, 4);
        v25 = *(uint128_u *)((void *)v2 + 1868);
        local_248 = v24;
        v26 = v_shuffle32x4(v25, v16, 0, 2, 7, 7);
        v27 = v_shuffle32x4(*(uint128_u *)((void *)v2 + 1836), (uint128_t)v2->f0x734_32, 0, 4, 2, 3);
        local_258 = v26;
        v28 = v_shuffle32x4(v_shuffle32x4(v27, (uint128_t)v2->f0x73c_32, 0, 1, 4, 3), (uint128_t)v2->f0x744_32, 0, 1, 2, 4);
        v29 = (int64_t)(v2->f0x708_64 << 34) >> 63;
        local_128 = u128(0x4000000040000000, 0x4000000040000000);
        local_268 = v28;
        v30 = ~v29;
        v31 = v_shuffle32x4(v30, v30, 0, 0, 0, 0);
        local_278 = v31;
        v32 = v_eq32x4(v9, u128(0x7f8000007f800000, 0x7f8000007f800000)) | v_slt32x4(v9, u128(0x4000000040000000, 0x4000000040000000));
        local_1a8 = v32;
        local_148 = u128(0xc0000000c0000, 0xc0000000c0000);
        local_138 = u128(0xf0000000f0000, 0xf0000000f0000);
        local_168 = u128(0x1800000018000000, 0x1800000018000000);
        local_158 = u128(0x3800000038000000, 0x3800000038000000);
        local_188 = u128(0x4000000040000, 0x4000000040000);
        local_178 = u128(0x7fff00007fff000, 0x7fff00007fff000);
        local_198 = u128(0x400000004, 0x400000004);
        v33 = 0;
        v34 = v_eq32x4(xmm6, xmm6);
        v3 = 0;
        v35 = u128(0x300000002, 0x100000000);
        v36 = 0;
        do {
            v37 = (int32_t)v33;
            v38 = v37 << 2;
            v39 = *(uint128_u *)(a2->f0x28_64 + v38);
            v40 = *(uint128_u *)(a2->f0x20_64 + v38);
            v41 = (void *)a2->f0xb0_64;
            v42 = v40 & u128(0xf0000000f0000, 0xf0000000f0000);
            v43 = v_eq32x4(v42, u128(0x4000000040000, 0x4000000040000));
            __unknown("unlifted vpermd",   v_ashr32x4(v_shl32x4(v_eq32x4(v40 & v9, 0) | (v_eq32x4(v39 & u128(0x4000000040000000, 0x4000000040000000), 0) & v43) | (v_eq32x4(v13 & v39, 0) | v_eq32x4(v39 & v12, 0) | v_sgt32x4(v39, v34)), 31), 31) | (v_eq32x4(v39 & u128(0x7fff00007fff000, 0x7fff00007fff000), u128(0x4000000040000, 0x4000000040000)) & v_select32x4(v_eq32x4(v39 & u128(0x3800000038000000, 0x3800000038000000), u128(0x1800000018000000, 0x1800000018000000)) | v_eq32x4(v42, u128(0xc0000000c0000, 0xc0000000c0000)), v31, v34)),   u128(0x100000001, 0x0),   0,   u128(0x300000003, 0x200000002),   &v44,   &v45);
            v46 = v37 << 3;
            v47 = v41 + v46;
            v48 = or256(and256(v6, concat256_128(v44, v45)), *(v256_u *)v47);
            if (eq1_256(and256(not256(v48), v6), v256(0, 0, 0, 0))) {
                v49 = trunc128_256(v48);
                v50 = extract128_256(v48, 128);
            } else {
                v51 = (v_eq32x4(v42, u128(0x9000000090000, 0x9000000090000)) ^ v34) | v32;
                if (__builtin_expect(!!(v51 == 0), 0)) {
                    v52 = 0;
                } else {
                    v53 = (void *)a2->f0x68_64;
                    local_1c8 = v51;
                    v54 = v33 << 2;
                    v55 = *(uint128_t *)(v53 + v54);
                    v56 = v40 & u128(0x70000000700000, 0x70000000700000);
                    v57 = *(uint128_t *)(a2->f0x48_64 + v54);
                    v58 = v_sgt32x4(v56, u128(0x30000000300000, 0x30000000300000));
                    v59 = *(uint128_t *)(a2->f0x40_64 + v54);
                    v60 = (void *)a2->f0x38_64;
                    local_1d8 = v55;
                    v61 = *(uint128_t *)(v60 + v54);
                    v62 = (pshufb(v_lshr32x4(v56, 18), u128(0xc0c0c0c08080808, 0x404040400000000)) | u128(0x302010003020100, 0x302010003020100)) & u128(0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f);
                    v63 = v_select32x4(v58, pshufb(v26, v62), pshufb(v28, v62));
                    v64 = v_select32x4(v58, pshufb(v22, v62), pshufb(v24, v62));
                    v65 = v_fsub32x4(v59, v18);
                    v66 = v_fsub32x4(v18, v59);
                    v67 = v_fsub32x4(v61, v15);
                    v68 = v_fsub32x4(v15, v61);
                    v69 = v_fsub32x4(v57, v21);
                    v70 = v_fsub32x4(v21, v57);
                    v71 = v_fsub32x4(v63, v55);
                    v72 = v_fadd32x4(v55, v64);
                    v73 = v_eq32x4(v56, 0);
                    v34 = v_eq32x4(v73, v73);
                    v52 = (v73 | v_eq32x4(v56, u128(0x50000000500000, 0x50000000500000)) | (v43 ^ v34)) & v_eq32x4(*(uint128_u *)(a2->f0x30_64 + v54) & u128(0x400000004000, 0x400000004000), 0) & v51 & (v_fcmp_ugt32x4(v_fmuladd32x4(v69, v69, v_fmuladd32x4(v65, v65, v_fmul32x4(v67, v67))), v_fmul32x4(v72, v72)) | (v_fcmp_ugt32x4(0, v64) | v_fcmp_ugt32x4(0, v63)) | (v_fcmp_ole32x4(v_fmuladd32x4(v70, v70, v_fmuladd32x4(v66, v66, v_fmul32x4(v68, v68))), v_fmul32x4(v71, v71)) & v_fcmp_ole32x4(0, v71)));
                }
                if (v52 == 0) {
                    v49 = trunc128_256(v48);
                    v50 = extract128_256(v48, 128);
                } else {
                    __unknown("unlifted vpermd",   u128(0x100000001, 0x0),   v52,   u128(0x300000003, 0x200000002),   0,   &v74,   &v75);
                    v76 = or256(and256(v6, concat256_128(v74, v75)), v48);
                    v49 = trunc128_256(v76);
                    v50 = extract128_256(v76, 128);
                }
            }
            v77 = concat256_128(v50, v49);
            *(v256_t *)v47 = v77;
            if (eq1_256(and256(not256(v77), v6), v256(0, 0, 0, 0))) goto continue_b11;
            v78 = (uint32_t)v3;
            v79 = *(uint32_u *)a3;
            v80 = v78 << 2;
            *(uint128_u *)(a1->f0xa0_64 + v80) = 0;
            v81 = v78 << 3;
            *(uint128_u *)(a1->f0xa8_64 + v81) = 0;
            v82 = ~(((uint128_t)v_truncsats32to16x4(v_sgt64x2(v7 & v50, 0)) << 64) | v_truncsats32to16x4(v_sgt64x2(v7 & v49, 0))) & v_sgt32x4(v_shuffle32x4(v79, v79, 0, 0, 0, 0), v35);
            *(uint128_u *)(a1->f0xa8_64 + ((uint64_t)(uint32_t)(v3 + 2) << 3)) = 0;
            v83 = movemask32x4(v82);
            v84 = *(uint128_t *)(a2->f0x98_64 + v38);
            v85 = *(uint128_t *)(g_1465f2250 + (v83 << 4));
            *(uint128_u *)(a1->f0x20_64 + v80) = pshufb(*(uint128_u *)(a2->f0x20_64 + v38), v85);
            *(uint128_u *)(a1->f0x28_64 + v80) = pshufb(*(uint128_u *)(a2->f0x28_64 + v38), v85);
            v86 = v33 << 2;
            *(uint128_u *)(a1->f0x30_64 + v80) = pshufb(*(uint128_t *)(a2->f0x30_64 + v86), v85);
            *(uint128_u *)(a1->f0x38_64 + v80) = pshufb(*(uint128_t *)(a2->f0x38_64 + v86), v85);
            *(uint128_u *)(a1->f0x40_64 + v80) = pshufb(*(uint128_t *)(a2->f0x40_64 + v86), v85);
            *(uint128_u *)(a1->f0x48_64 + v80) = pshufb(*(uint128_t *)(a2->f0x48_64 + v86), v85);
            *(uint128_u *)(a1->f0x50_64 + v80) = pshufb(*(uint128_t *)(a2->f0x50_64 + v86), v85);
            *(uint128_u *)(a1->f0x58_64 + v80) = pshufb(*(uint128_t *)(a2->f0x58_64 + v86), v85);
            *(uint128_u *)(a1->f0x60_64 + v80) = pshufb(*(uint128_t *)(a2->f0x60_64 + v86), v85);
            *(uint128_u *)(a1->f0x68_64 + v80) = pshufb(*(uint128_t *)(a2->f0x68_64 + v86), v85);
            *(uint128_u *)(a1->f0x88_64 + v80) = pshufb(*(uint128_t *)(a2->f0x88_64 + v86), v85);
            v87 = movemask64x2(v_shuffle32x4(v82, v82, 0, 0, 6, 5));
            v88 = (void *)a1->f0x8_64;
            v89 = *(uint128_t *)(g_1465f2350 + (v87 << 4));
            v90 = a2->f0x8_64 + v46;
            v91 = *(uint128_u *)(v90 + 16);
            *(uint128_u *)(v88 + v81) = pshufb(*(uint128_u *)v90, v89);
            v92 = *(uint128_t *)(g_1465f2350 + (movemask64x2(v_shuffle32x4(v82, v82, 0, 2, 6, 7)) << 4));
            v93 = (uint64_t)(popcnt32(v87) + (uint32_t)v3) << 3;
            *(uint128_u *)(v88 + v93) = pshufb(v91, v92);
            *(uint128_u *)(a1->f0x10_64 + v80) = pshufb(*(uint128_t *)(a2->f0x10_64 + v86), v85);
            v94 = (void *)a2->f0x18_64;
            if (v94 != NULL) {
                *(uint128_u *)(a1->f0x18_64 + v80) = pshufb(*(uint128_t *)(v94 + v86), v85);
            }
            *(uint128_u *)(a1->f0xc0_64 + v80) = pshufb(v35, v85);
            *(uint128_u *)(a1->f0x98_64 + v80) = pshufb(v84, v85);
            v95 = (void *)a1->f0xb0_64;
            *(uint128_u *)(v95 + v81) = pshufb(v49, v89);
            *(uint128_u *)(v95 + v93) = pshufb(v50, v92);
            v34 = v_eq32x4(v91, v91);
            v3 = (uint32_t)v3 + popcnt32((uint32_t)(uint8_t)v83);
        continue_b11:
            v36 = v36 + 1;
            v33 = v33 + 4;
            v35 = v_add32x4(v35, u128(0x400000004, 0x400000004));
        } while (v36 < *(int32_u *)a4);
    }
    *(uint32_u *)a3 = v3;
    v96 = (uint32_t)v3 + 3;
    v97 = (uint32_t)v96 & 0xfffffffc;
    *(uint32_u *)a4 = v96 >> 2;
    v98 = *(uint32_u *)a3;
    if (v98 < v97) {
        memset(((int64_t)v98 << 3) + a1->f0xb0_64, ((uint64_t)a2 & 0xffffffffffffff00) | 255, ((uint64_t)(uint32_t)(~v98 + v97) << 3) + 8);
        v99 = v98;
        do {
            v100 = (uint64_t)(uint32_t)v99 << 2;
            *(uint64_u *)(a1->f0x8_64 + (v99 << 3)) = 0;
            v99 = v99 + 1;
            *(uint32_u *)(a1->f0x10_64 + v100) = 0;
            *(uint32_u *)(a1->f0x18_64 + v100) = 0x7f7fffff;
        } while ((uint64_t)v97 != v99);
    }
    return;
}
