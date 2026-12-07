#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1423e5b60.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"

void sub_1423e5b60(struct s_1423e5b60_0 *a1, struct s_1423e5b60_1 *a2, void *a3, void *a4, uint64_t a5, uint64_t a6)
{
    uint128_t xmm11;
    struct s_1423e5b60_33 *v1;
    struct s_1423e5b60_32 *v2;
    uint64_t v3, v5, v20, v32, v37, v39, v51, v87, v98, v100, v101, v105;
    uint128_t v4, v7, v8, v9, v11, v12, v13, v14, v15, v16, v17, v18, v19, v21, v22, v23, v24, v25, v26,
        v27, v28, v29, v30, v31, v33, v34, v40, v41, v42, v43, v44, v47, v48, v49, v50, v52, v53, v54,
        v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v82, v83, v84,
        v86, v88, v89, v90, v91, v92, v93, v94, v95, v99, v102, v104;
    v256_t v6, v46, v71, v72, v96, v97;
    uint32_t v10, v73, v74, v75, v76, v77, v78, v79, v80, v81, v85, v103, v106, v111;
    int64_t v35;
    void *v36, *v38, *v45, *v107;
    int32_t v108, v109, v110;
    uint64_t local_270;
    uint128_t local_268;
    uint128_t local_258;
    uint128_t local_248;
    uint64_t local_230;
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

    v1 = (struct s_1423e5b60_33 *)a6;
    v2 = (struct s_1423e5b60_32 *)a5;
    if (*(int32_u *)a4 < 1) {
        v3 = 0;
    } else {
        local_270 = (uint64_t)a4;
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
        v16 = v1->f0x4_32;
        v17 = v_shuffle32x4(v16, v16, 0, 0, 0, 0);
        local_218 = v17;
        v18 = v1->f0x8_32;
        v19 = v_shuffle32x4(v18, v18, 0, 0, 0, 0);
        local_188 = v7;
        v20 = v2->f0x708_64;
        local_258 = v13;
        local_1a8 = v9;
        *(v256_u *)local_108 = v6;
        local_230 = (uint64_t)a3;
        local_228 = v19;
        v21 = *(uint128_t *)((void *)v2 + 1872);
        local_128 = u128(0xc0000000c0000, 0xc0000000c0000);
        v22 = v_shuffle32x4(v21, (uint128_t)v2->f0x758_32, 0, 4, 2, 3);
        local_138 = u128(0x3800000038000000, 0x3800000038000000);
        v23 = v_shuffle32x4(v22, v4, 0, 1, 4, 4);
        local_1b8 = v23;
        v24 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(*(uint128_t *)((void *)v2 + 1840), (uint128_t)v2->f0x738_32, 0, 4, 2, 3), (uint128_t)v2->f0x740_32, 0, 1, 4, 3), (uint128_t)v2->f0x748_32, 0, 1, 2, 4);
        local_148 = u128(0x1800000018000000, 0x1800000018000000);
        local_268 = u128(0xf0000000f0000, 0xf0000000f0000);
        local_1c8 = v24;
        v25 = *(uint128_u *)((void *)v2 + 1868);
        local_158 = u128(0x7fff00007fff000, 0x7fff00007fff000);
        v26 = v_shuffle32x4(v25, v21, 0, 2, 7, 7);
        local_1d8 = v26;
        v27 = v_shuffle32x4(v_shuffle32x4(*(uint128_u *)((void *)v2 + 1836), (uint128_t)v2->f0x734_32, 0, 4, 2, 3), (uint128_t)v2->f0x73c_32, 0, 1, 4, 3);
        local_248 = u128(0x4000000040000, 0x4000000040000);
        v28 = v_shuffle32x4(v27, (uint128_t)v2->f0x744_32, 0, 1, 2, 4);
        local_168 = u128(0x400000004, 0x400000004);
        local_1e8 = v28;
        v29 = ~(uint32_t)((int64_t)(v20 << 34) >> 63);
        v30 = v_shuffle32x4(v29, v29, 0, 0, 0, 0);
        local_1f8 = v30;
        v31 = v_eq32x4(v9, u128(0x7f8000007f800000, 0x7f8000007f800000)) | v_slt32x4(v9, u128(0x4000000040000000, 0x4000000040000000));
        local_178 = v31;
        v32 = 0;
        v33 = v_eq32x4(xmm11, xmm11);
        v3 = 0;
        v34 = u128(0x300000002, 0x100000000);
        v35 = 0;
        do {
            v36 = (void *)a2->f0x28_64;
            v37 = (int32_t)v32;
            v38 = (void *)a2->f0xb0_64;
            v39 = v37 << 2;
            v40 = *(uint128_u *)(v36 + v39);
            v41 = *(uint128_u *)(a2->f0x20_64 + v39);
            v42 = v41 & u128(0xf0000000f0000, 0xf0000000f0000);
            __unknown("unlifted vpermd",   v_ashr32x4(v_shl32x4(v_eq32x4(v41 & v9, 0) | (v_sgt32x4(v40, v33) | (v_eq32x4(v40 & v13, 0) | v_eq32x4(v40 & v12, 0))), 31), 31) | (v_select32x4(v_eq32x4(v40 & u128(0x3800000038000000, 0x3800000038000000), u128(0x1800000018000000, 0x1800000018000000)) | v_eq32x4(v42, u128(0xc0000000c0000, 0xc0000000c0000)), v30, v33) & v_eq32x4(v40 & u128(0x7fff00007fff000, 0x7fff00007fff000), u128(0x4000000040000, 0x4000000040000))),   u128(0x100000001, 0x0),   0,   u128(0x300000003, 0x200000002),   &v43,   &v44);
            v45 = v38 + (v37 << 3);
            v46 = or256(and256(v6, concat256_128(v43, v44)), *(v256_u *)v45);
            if (__builtin_expect(!!(eq1_256(and256(not256(v46), v6), v256(0, 0, 0, 0))), 1)) {
                v47 = trunc128_256(v46);
                v48 = extract128_256(v46, 128);
            } else {
                v49 = (v33 ^ v_eq32x4(v42, u128(0x9000000090000, 0x9000000090000))) | v31;
                if (v49 == 0) {
                    v50 = 0;
                } else {
                    local_198 = v49;
                    v51 = v32 << 2;
                    v52 = *(uint128_t *)(a2->f0x68_64 + v51);
                    v53 = v41 & u128(0x70000000700000, 0x70000000700000);
                    v54 = *(uint128_t *)(a2->f0x48_64 + v51);
                    v55 = v_sgt32x4(v53, u128(0x30000000300000, 0x30000000300000));
                    v56 = *(uint128_t *)(a2->f0x40_64 + v51);
                    v57 = *(uint128_t *)(a2->f0x38_64 + v51);
                    v58 = (pshufb(v_lshr32x4(v53, 18), u128(0xc0c0c0c08080808, 0x404040400000000)) | u128(0x302010003020100, 0x302010003020100)) & u128(0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f);
                    v59 = v_select32x4(v55, pshufb(v26, v58), pshufb(v28, v58));
                    v60 = v_select32x4(v55, pshufb(v23, v58), pshufb(v24, v58));
                    v61 = v_fsub32x4(v57, v15);
                    v62 = v_fsub32x4(v56, v17);
                    v63 = v_fsub32x4(v54, v19);
                    v64 = v_fadd32x4(v52, v60);
                    v65 = v_fsub32x4(v17, v56);
                    v66 = v_fsub32x4(v15, v57);
                    v67 = v_fsub32x4(v19, v54);
                    v68 = v_fsub32x4(v59, v52);
                    v33 = v_eq32x4(v53, v53);
                    v50 = (v_eq32x4(v53, 0) | v_eq32x4(v53, u128(0x50000000500000, 0x50000000500000)) | (v33 ^ v_eq32x4(v42, u128(0x4000000040000, 0x4000000040000)))) & v_eq32x4(*(uint128_u *)(a2->f0x30_64 + v51) & u128(0x400000004000, 0x400000004000), 0) & v49 & (v_fcmp_ugt32x4(0, v60) | v_fcmp_ugt32x4(0, v59) | v_fcmp_ugt32x4(v_fmuladd32x4(v63, v63, v_fmuladd32x4(v62, v62, v_fmul32x4(v61, v61))), v_fmul32x4(v64, v64)) | (v_fcmp_ole32x4(v_fmuladd32x4(v67, v67, v_fmuladd32x4(v65, v65, v_fmul32x4(v66, v66))), v_fmul32x4(v68, v68)) & v_fcmp_ole32x4(0, v68)));
                }
                if (v50 == 0) {
                    v47 = trunc128_256(v46);
                    v48 = extract128_256(v46, 128);
                } else {
                    __unknown("unlifted vpermd",   u128(0x100000001, 0x0),   v50,   u128(0x300000003, 0x200000002),   0,   &v69,   &v70);
                    v71 = or256(v46, and256(v6, concat256_128(v69, v70)));
                    v47 = trunc128_256(v71);
                    v48 = extract128_256(v71, 128);
                }
            }
            v72 = concat256_128(v48, v47);
            if (__builtin_expect(!!(ne1_256(and256(not256(v72), v6), v256(0, 0, 0, 0)) && (v2->f0x70d_8 & 2) != 0), 0)) {
                v73 = *(uint32_u *)(v36 + ((uint64_t)(uint32_t)(v32 + 1) << 2));
                v74 = v73 & 0x7fff000;
                v75 = v74 == 0 ? v74 : 31 - clz32((v73 >> 12) & 0x7fff);
                v76 = *(uint32_u *)(v36 + ((uint64_t)(uint32_t)(v32 + 2) << 2));
                v77 = v76 & 0x7fff000;
                v78 = v77 == 0 ? v77 : 31 - clz32((v76 >> 12) & 0x7fff);
                v79 = *(uint32_u *)(v36 + ((uint64_t)(uint32_t)(v32 + 3) << 2));
                v80 = v79 & 0x7fff000;
                v81 = v80 == 0 ? v80 : 31 - clz32((v79 >> 12) & 0x7fff);
                if (v81 > 14) {
                    v82 = 0x7f7fffff;
                } else {
                    v82 = *(uint32_u *)((void *)v2 + ((uint64_t)v81 << 2) + 1892);
                }
                if (v78 > 14) {
                    v83 = 0x7f7fffff;
                } else {
                    v83 = *(uint32_u *)((void *)v2 + ((uint64_t)v78 << 2) + 1892);
                }
                if (v75 > 14) {
                    v84 = 0x7f7fffff;
                } else {
                    v84 = *(uint32_u *)((void *)v2 + ((uint64_t)v75 << 2) + 1892);
                }
                v85 = 31 - clz32((*(uint32_u *)(v36 + ((uint64_t)(uint32_t)v32 << 2)) >> 12) & 0x7fff);
                if (v85 > 14) {
                    v86 = 0x7f7fffff;
                } else {
                    v86 = *(uint32_u *)((void *)v2 + ((uint64_t)v85 << 2) + 1892);
                }
                v87 = v32 << 2;
                v88 = v_fadd32x4(v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v86, v84, 0, 4, 2, 3), v83, 0, 1, 4, 3), v82, 0, 1, 2, 4), *(uint128_u *)(a2->f0x68_64 + v87));
                v89 = v_fsub32x4(*(uint128_t *)(a2->f0x38_64 + v87), v15);
                v90 = v_fsub32x4(*(uint128_t *)(a2->f0x40_64 + v87), v17);
                v91 = v_fsub32x4(*(uint128_t *)(a2->f0x48_64 + v87), v19);
                v92 = v41 & u128(0x70000000700000, 0x70000000700000);
                v93 = v_fcmp_ugt32x4(v_fmuladd32x4(v91, v91, v_fmuladd32x4(v90, v90, v_fmul32x4(v89, v89))), v_fmul32x4(v88, v88)) & (v_eq32x4(v92, 0) | v_eq32x4(v92, u128(0x50000000500000, 0x50000000500000)) | (v33 ^ v_eq32x4(v42, u128(0x4000000040000, 0x4000000040000))));
                if (v93 != 0) {
                    __unknown("unlifted vpermd",   v93,   u128(0x100000001, 0x0),   0,   u128(0x300000003, 0x200000002),   &v94,   &v95);
                    v96 = or256(v72, and256(v6, concat256_128(v94, v95)));
                    v47 = trunc128_256(v96);
                    v48 = extract128_256(v96, 128);
                }
            }
            v97 = concat256_128(v48, v47);
            *(v256_t *)v45 = v97;
            if (ne1_256(and256(not256(v97), v6), v256(0, 0, 0, 0))) {
                v98 = (uint32_t)v3;
                v99 = *(uint32_u *)a3;
                v100 = v98 << 2;
                *(uint128_u *)(a1->f0xa0_64 + v100) = 0;
                v101 = v98 << 3;
                *(uint128_u *)(a1->f0xa8_64 + v101) = 0;
                v102 = ~(((uint128_t)v_truncsats32to16x4(v_sgt64x2(v7 & v48, 0)) << 64) | v_truncsats32to16x4(v_sgt64x2(v47 & v7, 0))) & v_sgt32x4(v_shuffle32x4(v99, v99, 0, 0, 0, 0), v34);
                *(uint128_u *)(a1->f0xa8_64 + ((uint64_t)(uint32_t)(v3 + 2) << 3)) = 0;
                v103 = movemask32x4(v102);
                v104 = *(uint128_t *)(g_1465f2250 + (v103 << 4));
                *(uint128_u *)(a1->f0x20_64 + v100) = pshufb(*(uint128_u *)(a2->f0x20_64 + v39), v104);
                *(uint128_u *)(a1->f0x28_64 + v100) = pshufb(*(uint128_u *)(a2->f0x28_64 + v39), v104);
                v105 = v32 << 2;
                *(uint128_u *)(a1->f0x30_64 + v100) = pshufb(*(uint128_t *)(a2->f0x30_64 + v105), v104);
                *(uint128_u *)(a1->f0x38_64 + v100) = pshufb(*(uint128_t *)(a2->f0x38_64 + v105), v104);
                *(uint128_u *)(a1->f0x40_64 + v100) = pshufb(*(uint128_t *)(a2->f0x40_64 + v105), v104);
                *(uint128_u *)(a1->f0x48_64 + v100) = pshufb(*(uint128_t *)(a2->f0x48_64 + v105), v104);
                *(uint128_u *)(a1->f0x50_64 + v100) = pshufb(*(uint128_t *)(a2->f0x50_64 + v105), v104);
                *(uint128_u *)(a1->f0x58_64 + v100) = pshufb(*(uint128_t *)(a2->f0x58_64 + v105), v104);
                *(uint128_u *)(a1->f0x60_64 + v100) = pshufb(*(uint128_t *)(a2->f0x60_64 + v105), v104);
                *(uint128_u *)(a1->f0x68_64 + v100) = pshufb(*(uint128_t *)(a2->f0x68_64 + v105), v104);
                *(uint128_u *)(a1->f0x88_64 + v100) = pshufb(*(uint128_t *)(a2->f0x88_64 + v105), v104);
                *(uint128_u *)(a1->f0xc0_64 + v100) = pshufb(v34, v104);
                v106 = movemask64x2(v_shuffle32x4(v102, v102, 0, 0, 6, 5));
                v107 = (void *)a1->f0xb0_64;
                *(uint128_u *)(v107 + v101) = pshufb(v47, *(uint128_u *)(g_1465f2350 + (v106 << 4)));
                *(uint128_u *)(v107 + ((uint64_t)(popcnt32(v106) + (uint32_t)v3) << 3)) = pshufb(v48, *(uint128_u *)(g_1465f2350 + (movemask64x2(v_shuffle32x4(v102, v102, 0, 2, 6, 7)) << 4)));
                v33 = v_eq32x4(v104, v104);
                v3 = popcnt32(v103) + (uint32_t)v3;
            }
            v35 = v35 + 1;
            v32 = v32 + 4;
            v34 = v_add32x4(v34, u128(0x400000004, 0x400000004));
        } while (v35 < *(int32_u *)a4);
    }
    *(uint32_u *)a3 = v3;
    v108 = (uint32_t)v3 + 3;
    v109 = (uint32_t)v108 & 0xfffffffc;
    *(uint32_u *)a4 = v108 >> 2;
    v110 = *(uint32_u *)a3;
    if (v110 < v109) {
        v111 = ~v110;
        memset(((int64_t)v110 << 3) + a1->f0xb0_64, ((uint64_t)v111 & 0xffffffffffffff00) | 255, ((uint64_t)(v109 + v111) << 3) + 8);
    }
    a1->f0x18_64 = 0;
    *(uint128_u *)((void *)a1 + 8) = 0;
    return;
}
