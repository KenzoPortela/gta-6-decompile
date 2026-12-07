#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1423ec010.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/renderer/renderer_1423e5b60.h"

void sub_1423ec010(struct s_1423ec010_0 *a1, struct s_1423ec010_1 *a2, void *a3, void *a4, uint64_t a5, uint64_t a6)
{
    uint128_t xmm6;
    struct s_1423ec010_33 *v1;
    struct s_1423ec010_32 *v2;
    uint64_t v3, v5, v20, v31, v36, v38, v44, v52, v89, v101, v103, v104, v109, v113, v116, v122, v123;
    uint128_t v4, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v21, v22, v23, v24, v25,
        v26, v27, v28, v29, v30, v32, v33, v39, v40, v41, v42, v43, v47, v48, v49, v50, v53, v54, v55,
        v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v84, v85,
        v86, v88, v90, v91, v92, v93, v94, v95, v96, v97, v98, v102, v105, v107, v108, v112, v114, v115;
    v256_t v6, v46, v73, v74, v99, v100;
    int64_t v34;
    void *v35, *v37, *v45, *v51, *v111, *v117, *v118;
    uint32_t v75, v76, v77, v78, v79, v80, v81, v82, v83, v87, v106, v110;
    uint32_t v119, v120, v121;
    uint64_t local_270;
    uint8_t local_268[16];
    uint128_t local_258;
    uint64_t local_240;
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

    v1 = (struct s_1423ec010_33 *)a6;
    v2 = (struct s_1423ec010_32 *)a5;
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
        v10 = (uint32_t)v2->f0x720_16 << 12;
        v11 = v_shuffle32x4(v10, v10, 0, 0, 0, 0);
        v12 = (uint32_t)1 << (v2->f0x722_8 & 0x1f);
        v13 = v_shuffle32x4(v12, v12, 0, 0, 0, 0);
        local_118 = v13;
        v14 = v1->f0x0_32;
        v15 = v_shuffle32x4(v14, v14, 0, 0, 0, 0);
        local_218 = v15;
        v16 = v1->f0x4_32;
        v17 = v_shuffle32x4(v16, v16, 0, 0, 0, 0);
        local_228 = v17;
        v18 = v1->f0x8_32;
        v19 = v_shuffle32x4(v18, v18, 0, 0, 0, 0);
        local_198 = v7;
        v20 = v2->f0x708_64;
        local_1b8 = v9;
        local_1c8 = v11;
        *(v256_u *)local_108 = v6;
        local_240 = (uint64_t)a3;
        local_238 = v19;
        v21 = *(uint128_t *)((void *)v2 + 1872);
        local_128 = u128(0xf0000000f0000, 0xf0000000f0000);
        v22 = v_shuffle32x4(v21, (uint128_t)v2->f0x758_32, 0, 4, 2, 3);
        local_138 = u128(0xc0000000c0000, 0xc0000000c0000);
        v23 = v_shuffle32x4(v22, v4, 0, 1, 4, 4);
        local_1d8 = v23;
        v24 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(*(uint128_t *)((void *)v2 + 1840), (uint128_t)v2->f0x738_32, 0, 4, 2, 3), (uint128_t)v2->f0x740_32, 0, 1, 4, 3), (uint128_t)v2->f0x748_32, 0, 1, 2, 4);
        local_148 = u128(0x3800000038000000, 0x3800000038000000);
        local_1e8 = v24;
        v25 = *(uint128_u *)((void *)v2 + 1868);
        local_158 = u128(0x1800000018000000, 0x1800000018000000);
        v26 = v_shuffle32x4(v25, v21, 0, 2, 7, 7);
        local_1f8 = v26;
        v27 = v_shuffle32x4(v_shuffle32x4(*(uint128_u *)((void *)v2 + 1836), (uint128_t)v2->f0x734_32, 0, 4, 2, 3), (uint128_t)v2->f0x73c_32, 0, 1, 4, 3);
        local_168 = u128(0x7fff00007fff000, 0x7fff00007fff000);
        v28 = v_shuffle32x4(v27, (uint128_t)v2->f0x744_32, 0, 1, 2, 4);
        local_258 = u128(0x4000000040000, 0x4000000040000);
        local_208 = v28;
        v29 = ~(uint32_t)((int64_t)(v20 << 34) >> 63);
        local_178 = u128(0x400000004, 0x400000004);
        v30 = v_eq32x4(v9, u128(0x7f8000007f800000, 0x7f8000007f800000)) | v_slt32x4(v9, u128(0x4000000040000000, 0x4000000040000000));
        local_188 = v30;
        v31 = 0;
        v32 = v_eq32x4(xmm6, xmm6);
        v3 = 0;
        v33 = u128(0x300000002, 0x100000000);
        v34 = 0;
        do {
            v35 = (void *)a2->f0x28_64;
            v36 = (int32_t)v31;
            v37 = (void *)a2->f0xb0_64;
            v38 = v36 << 2;
            v39 = *(uint128_u *)(v35 + v38);
            v40 = *(uint128_u *)(a2->f0x20_64 + v38);
            v41 = v40 & u128(0xf0000000f0000, 0xf0000000f0000);
            __unknown("unlifted vpermd",   v_ashr32x4(v_shl32x4(v_eq32x4(v40 & v9, 0) | (v_sgt32x4(v39, v32) | (v_eq32x4(v39 & v13, 0) | v_eq32x4(v39 & v11, 0))), 31), 31) | (v_select32x4(v_eq32x4(v39 & u128(0x3800000038000000, 0x3800000038000000), u128(0x1800000018000000, 0x1800000018000000)) | v_eq32x4(v41, u128(0xc0000000c0000, 0xc0000000c0000)), v_shuffle32x4(v29, v29, 0, 0, 0, 0), v32) & v_eq32x4(v39 & u128(0x7fff00007fff000, 0x7fff00007fff000), u128(0x4000000040000, 0x4000000040000))),   u128(0x100000001, 0x0),   0,   u128(0x300000003, 0x200000002),   &v42,   &v43);
            v44 = v36 << 3;
            v45 = v37 + v44;
            v46 = or256(and256(v6, concat256_128(v42, v43)), *(v256_u *)v45);
            if (__builtin_expect(!!(eq1_256(and256(not256(v46), v6), v256(0, 0, 0, 0))), 1)) {
                v47 = trunc128_256(v46);
                v48 = extract128_256(v46, 128);
            } else {
                v49 = (v_eq32x4(v41, u128(0x9000000090000, 0x9000000090000)) ^ v32) | v30;
                if (__builtin_expect(!!(v49 == 0), 1)) {
                    v50 = 0;
                } else {
                    v51 = (void *)a2->f0x68_64;
                    *(uint128_t *)local_268 = v49;
                    local_1a8 = v41;
                    v52 = v31 << 2;
                    v53 = *(uint128_t *)(v51 + v52);
                    v54 = v40 & u128(0x70000000700000, 0x70000000700000);
                    v55 = *(uint128_t *)(a2->f0x48_64 + v52);
                    v56 = v_sgt32x4(v54, u128(0x30000000300000, 0x30000000300000));
                    v57 = *(uint128_t *)(a2->f0x40_64 + v52);
                    v58 = *(uint128_t *)(a2->f0x38_64 + v52);
                    v59 = (pshufb(v_lshr32x4(v54, 18), u128(0xc0c0c0c08080808, 0x404040400000000)) | u128(0x302010003020100, 0x302010003020100)) & u128(0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f);
                    v60 = v_select32x4(v56, pshufb(v26, v59), pshufb(v28, v59));
                    v61 = v_select32x4(v56, pshufb(v23, v59), pshufb(v24, v59));
                    v62 = v_fsub32x4(v58, v15);
                    v63 = v_fsub32x4(v57, v17);
                    v64 = v_fsub32x4(v55, v19);
                    v65 = v_fadd32x4(v61, v53);
                    v66 = v_fsub32x4(v17, v57);
                    v67 = v_fsub32x4(v15, v58);
                    v68 = v_fsub32x4(v19, v55);
                    v69 = v_fsub32x4(v60, v53);
                    v70 = v_eq32x4(*(uint128_u *)(a2->f0x30_64 + v52) & u128(0x400000004000, 0x400000004000), 0);
                    v50 = (v_eq32x4(v54, 0) | v_eq32x4(v54, u128(0x50000000500000, 0x50000000500000)) | ~v_eq32x4(v41, u128(0x4000000040000, 0x4000000040000))) & v70 & *(uint128_u *)local_268 & (v_fcmp_ugt32x4(0, v61) | v_fcmp_ugt32x4(0, v60) | v_fcmp_ugt32x4(v_fmuladd32x4(v64, v64, v_fmuladd32x4(v63, v63, v_fmul32x4(v62, v62))), v_fmul32x4(v65, v65)) | (v_fcmp_ole32x4(v_fmuladd32x4(v68, v68, v_fmuladd32x4(v66, v66, v_fmul32x4(v67, v67))), v_fmul32x4(v69, v69)) & v_fcmp_ole32x4(0, v69)));
                    v32 = v_eq32x4(v70, v70);
                }
                if (v50 == 0) {
                    v47 = trunc128_256(v46);
                    v48 = extract128_256(v46, 128);
                } else {
                    __unknown("unlifted vpermd",   u128(0x100000001, 0x0),   v50,   u128(0x300000003, 0x200000002),   0,   &v71,   &v72);
                    v73 = or256(v46, and256(v6, concat256_128(v71, v72)));
                    v47 = trunc128_256(v73);
                    v48 = extract128_256(v73, 128);
                }
            }
            v74 = concat256_128(v48, v47);
            if (ne1_256(and256(not256(v74), v6), v256(0, 0, 0, 0)) && (v2->f0x70d_8 & 2) != 0) {
                *(uint64_u *)local_268 = v3;
                v75 = *(uint32_u *)(v35 + ((uint64_t)(uint32_t)(v31 + 1) << 2));
                v76 = v75 & 0x7fff000;
                v77 = v76 == 0 ? v76 : 31 - clz32((v75 >> 12) & 0x7fff);
                v78 = *(uint32_u *)(v35 + ((uint64_t)(uint32_t)(v31 + 2) << 2));
                v79 = v78 & 0x7fff000;
                v80 = v79 == 0 ? v79 : 31 - clz32((v78 >> 12) & 0x7fff);
                v81 = *(uint32_u *)(v35 + ((uint64_t)(uint32_t)(v31 + 3) << 2));
                v82 = v81 & 0x7fff000;
                v83 = v82 == 0 ? v82 : 31 - clz32((v81 >> 12) & 0x7fff);
                if (v83 > 14) {
                    v84 = 0x7f7fffff;
                } else {
                    v84 = *(uint32_u *)((void *)v2 + ((uint64_t)v83 << 2) + 1892);
                }
                if (v80 > 14) {
                    v85 = 0x7f7fffff;
                } else {
                    v85 = *(uint32_u *)((void *)v2 + ((uint64_t)v80 << 2) + 1892);
                }
                v3 = *(uint64_u *)local_268;
                if (v77 > 14) {
                    v86 = 0x7f7fffff;
                } else {
                    v86 = *(uint32_u *)((void *)v2 + ((uint64_t)v77 << 2) + 1892);
                }
                v87 = 31 - clz32((*(uint32_u *)(v35 + ((uint64_t)(uint32_t)v31 << 2)) >> 12) & 0x7fff);
                if (v87 > 14) {
                    v88 = 0x7f7fffff;
                } else {
                    v88 = *(uint32_u *)((void *)v2 + ((uint64_t)v87 << 2) + 1892);
                }
                v89 = v31 << 2;
                v90 = v_fadd32x4(v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v88, v86, 0, 4, 2, 3), v85, 0, 1, 4, 3), v84, 0, 1, 2, 4), *(uint128_u *)(a2->f0x68_64 + v89));
                v91 = v_fsub32x4(*(uint128_t *)(a2->f0x38_64 + v89), v15);
                v92 = v_fsub32x4(*(uint128_t *)(a2->f0x40_64 + v89), v17);
                v93 = v_fsub32x4(*(uint128_t *)(a2->f0x48_64 + v89), v19);
                v94 = v_fmuladd32x4(v93, v93, v_fmuladd32x4(v92, v92, v_fmul32x4(v91, v91)));
                v32 = v_eq32x4(v94, v94);
                v95 = v40 & u128(0x70000000700000, 0x70000000700000);
                v96 = v_fcmp_ugt32x4(v94, v_fmul32x4(v90, v90)) & (v_eq32x4(v95, 0) | v_eq32x4(v95, u128(0x50000000500000, 0x50000000500000)) | (v_eq32x4(v41, u128(0x4000000040000, 0x4000000040000)) ^ v32));
                if (v96 != 0) {
                    __unknown("unlifted vpermd",   v96,   u128(0x100000001, 0x0),   0,   u128(0x300000003, 0x200000002),   &v97,   &v98);
                    v99 = or256(v74, and256(v6, concat256_128(v97, v98)));
                    v47 = trunc128_256(v99);
                    v48 = extract128_256(v99, 128);
                }
            }
            v100 = concat256_128(v48, v47);
            *(v256_t *)v45 = v100;
            if (eq1_256(and256(not256(v100), v6), v256(0, 0, 0, 0))) goto continue_b23;
            v101 = (uint32_t)v3;
            v102 = *(uint32_u *)a3;
            v103 = v101 << 2;
            *(uint128_u *)(a1->f0xa0_64 + v103) = 0;
            v104 = v101 << 3;
            *(uint128_u *)(a1->f0xa8_64 + v104) = 0;
            v105 = ~(((uint128_t)v_truncsats32to16x4(v_sgt64x2(v7 & v48, 0)) << 64) | v_truncsats32to16x4(v_sgt64x2(v47 & v7, 0))) & v_sgt32x4(v_shuffle32x4(v102, v102, 0, 0, 0, 0), v33);
            *(uint128_u *)(a1->f0xa8_64 + ((uint64_t)(uint32_t)(v3 + 2) << 3)) = 0;
            v106 = movemask32x4(v105);
            v107 = *(uint128_t *)(a2->f0x98_64 + v38);
            v108 = *(uint128_t *)(g_1465f2250 + (v106 << 4));
            *(uint128_u *)(a1->f0x20_64 + v103) = pshufb(*(uint128_u *)(a2->f0x20_64 + v38), v108);
            *(uint128_u *)(a1->f0x28_64 + v103) = pshufb(*(uint128_u *)(a2->f0x28_64 + v38), v108);
            v109 = v31 << 2;
            *(uint128_u *)(a1->f0x30_64 + v103) = pshufb(*(uint128_t *)(a2->f0x30_64 + v109), v108);
            *(uint128_u *)(a1->f0x38_64 + v103) = pshufb(*(uint128_t *)(a2->f0x38_64 + v109), v108);
            *(uint128_u *)(a1->f0x40_64 + v103) = pshufb(*(uint128_t *)(a2->f0x40_64 + v109), v108);
            *(uint128_u *)(a1->f0x48_64 + v103) = pshufb(*(uint128_t *)(a2->f0x48_64 + v109), v108);
            *(uint128_u *)(a1->f0x50_64 + v103) = pshufb(*(uint128_t *)(a2->f0x50_64 + v109), v108);
            *(uint128_u *)(a1->f0x58_64 + v103) = pshufb(*(uint128_t *)(a2->f0x58_64 + v109), v108);
            *(uint128_u *)(a1->f0x60_64 + v103) = pshufb(*(uint128_t *)(a2->f0x60_64 + v109), v108);
            *(uint128_u *)(a1->f0x68_64 + v103) = pshufb(*(uint128_t *)(a2->f0x68_64 + v109), v108);
            *(uint128_u *)(a1->f0x88_64 + v103) = pshufb(*(uint128_t *)(a2->f0x88_64 + v109), v108);
            v110 = movemask64x2(v_shuffle32x4(v105, v105, 0, 0, 6, 5));
            v111 = (void *)a1->f0x8_64;
            v112 = *(uint128_t *)(g_1465f2350 + (v110 << 4));
            v113 = a2->f0x8_64 + v44;
            v114 = *(uint128_u *)(v113 + 16);
            *(uint128_u *)(v111 + v104) = pshufb(*(uint128_u *)v113, v112);
            v115 = *(uint128_t *)(g_1465f2350 + (movemask64x2(v_shuffle32x4(v105, v105, 0, 2, 6, 7)) << 4));
            v116 = (uint64_t)(popcnt32(v110) + (uint32_t)v3) << 3;
            *(uint128_u *)(v111 + v116) = pshufb(v114, v115);
            *(uint128_u *)(a1->f0x10_64 + v103) = pshufb(*(uint128_t *)(a2->f0x10_64 + v109), v108);
            v117 = (void *)a2->f0x18_64;
            if (v117 != NULL) {
                *(uint128_u *)(a1->f0x18_64 + v103) = pshufb(*(uint128_t *)(v117 + v109), v108);
            }
            *(uint128_u *)(a1->f0xc0_64 + v103) = pshufb(v33, v108);
            *(uint128_u *)(a1->f0x98_64 + v103) = pshufb(v107, v108);
            v118 = (void *)a1->f0xb0_64;
            *(uint128_u *)(v118 + v104) = pshufb(v47, v112);
            *(uint128_u *)(v118 + v116) = pshufb(v48, v115);
            v32 = v_eq32x4(v114, v114);
            v3 = (uint32_t)v3 + popcnt32((uint32_t)(uint8_t)v106);
        continue_b23:
            v34 = v34 + 1;
            v31 = v31 + 4;
            v33 = v_add32x4(v33, u128(0x400000004, 0x400000004));
        } while (v34 < *(int32_u *)a4);
    }
    *(uint32_u *)a3 = v3;
    v119 = (uint32_t)v3 + 3;
    *(uint32_u *)a4 = v119 >> 2;
    v120 = (uint32_t)v119 & 0xfffffffc;
    v121 = *(uint32_u *)a3;
    if (v121 < v120) {
        memset(((int64_t)v121 << 3) + a1->f0xb0_64, ((uint64_t)a2 & 0xffffffffffffff00) | 255, ((uint64_t)(uint32_t)(~v121 + v120) << 3) + 8);
        v122 = v121;
        do {
            v123 = (uint64_t)(uint32_t)v122 << 2;
            *(uint64_u *)(a1->f0x8_64 + (v122 << 3)) = 0;
            v122 = v122 + 1;
            *(uint32_u *)(a1->f0x10_64 + v123) = 0;
            *(uint32_u *)(a1->f0x18_64 + v123) = 0x7f7fffff;
        } while ((uint64_t)v120 != v122);
    }
    return;
}
