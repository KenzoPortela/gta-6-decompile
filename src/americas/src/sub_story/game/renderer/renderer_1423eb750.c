#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1423eb750.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/renderer/renderer_1423e65d0.h"

void sub_1423eb750(struct s_1423eb750_0 *a1, struct s_1423eb750_1 *a2, void *a3, void *a4, uint64_t a5, uint64_t a6)
{
    uint128_t xmm7;
    struct s_1423eb750_33 *v1;
    struct s_1423eb750_32 *v2;
    uint64_t v3, v5, v30, v34, v35, v42, v52, v74, v76, v77, v81, v85, v88, v94, v95;
    uint128_t v4, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24,
        v25, v26, v28, v29, v31, v32, v36, v37, v39, v40, v41, v45, v46, v47, v48, v53, v54, v55, v56,
        v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v75, v78, v80, v84,
        v86, v87;
    v256_t v6, v44, v72, v73;
    uint32_t v27, v79, v82;
    int64_t v33;
    void *v38, *v43, *v49, *v50, *v51, *v83, *v89, *v90;
    uint32_t v91, v92, v93;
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

    v1 = (struct s_1423eb750_33 *)a6;
    v2 = (struct s_1423eb750_32 *)a5;
    if (*(int32_u *)a4 < 1) {
        v3 = 0;
    } else {
        v4 = v2->f0x760_32;
        v5 = (uint64_t)1 << (v2->f0x718_8 & 0x3f);
        v6 = v_shuffle64x4(zext256_64(v5), zext256_64(v5), 0, 0, 0, 0);
        v7 = v_shuffle64x2((uint128_t)v5, (uint128_t)v5, 0, 0);
        v8 = (uint32_t)v2->f0x726_8 << 23;
        v9 = v_shuffle32x4(v8, v8, 0, 0, 0, 0);
        v10 = (uint32_t)v2->f0x720_16 << 12;
        v11 = v_shuffle32x4(v10, v10, 0, 0, 0, 0);
        v12 = (uint32_t)1 << (v2->f0x722_8 & 0x1f);
        v13 = v1->f0x0_32;
        v14 = v_shuffle32x4(v13, v13, 0, 0, 0, 0);
        local_1a8 = v14;
        v15 = v1->f0x4_32;
        v16 = v_shuffle32x4(v15, v15, 0, 0, 0, 0);
        local_1b8 = v16;
        v17 = v1->f0x8_32;
        v18 = v_shuffle32x4(v17, v17, 0, 0, 0, 0);
        local_168 = v7;
        local_188 = v11;
        local_198 = v9;
        local_1c8 = v18;
        v19 = *(uint128_t *)((void *)v2 + 1872);
        local_f8 = u128(0xf0000000f0000, 0xf0000000f0000);
        v20 = v_shuffle32x4(v19, (uint128_t)v2->f0x758_32, 0, 4, 2, 3);
        local_108 = u128(0xc0000000c0000, 0xc0000000c0000);
        v21 = v_shuffle32x4(v20, v4, 0, 1, 4, 4);
        local_1d8 = v21;
        v22 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(*(uint128_t *)((void *)v2 + 1840), (uint128_t)v2->f0x738_32, 0, 4, 2, 3), (uint128_t)v2->f0x740_32, 0, 1, 4, 3), (uint128_t)v2->f0x748_32, 0, 1, 2, 4);
        local_118 = u128(0x3800000038000000, 0x3800000038000000);
        local_1e8 = v22;
        v23 = *(uint128_u *)((void *)v2 + 1868);
        local_128 = u128(0x1800000018000000, 0x1800000018000000);
        v24 = v_shuffle32x4(v23, v19, 0, 2, 7, 7);
        local_1f8 = v24;
        v25 = v_shuffle32x4(v_shuffle32x4(*(uint128_u *)((void *)v2 + 1836), (uint128_t)v2->f0x734_32, 0, 4, 2, 3), (uint128_t)v2->f0x73c_32, 0, 1, 4, 3);
        local_138 = u128(0x7fff00007fff000, 0x7fff00007fff000);
        v26 = v_shuffle32x4(v25, (uint128_t)v2->f0x744_32, 0, 1, 2, 4);
        v27 = ~(uint32_t)((int64_t)(v2->f0x708_64 << 34) >> 63);
        local_148 = u128(0x4000000040000, 0x4000000040000);
        local_208 = v26;
        v28 = v_shuffle32x4((uint128_t)v27, (uint128_t)v27, 0, 0, 0, 0);
        local_218 = v28;
        local_158 = u128(0x400000004, 0x400000004);
        v29 = v_eq32x4(v9, u128(0x7f8000007f800000, 0x7f8000007f800000)) | v_slt32x4(v9, u128(0x4000000040000000, 0x4000000040000000));
        v30 = 0;
        v31 = v_eq32x4(xmm7, xmm7);
        v3 = 0;
        v32 = u128(0x300000002, 0x100000000);
        v33 = 0;
        do {
            v34 = (int32_t)v30;
            v35 = v34 << 2;
            v36 = *(uint128_u *)(a2->f0x28_64 + v35);
            v37 = *(uint128_u *)(a2->f0x20_64 + v35);
            v38 = (void *)a2->f0xb0_64;
            v39 = v37 & u128(0xf0000000f0000, 0xf0000000f0000);
            __unknown("unlifted vpermd",   v_ashr32x4(v_shl32x4(v_eq32x4(v9 & v37, 0) | (v_eq32x4(v_shuffle32x4(v12, v12, 0, 0, 0, 0) & v36, 0) | v_eq32x4(v11 & v36, 0) | v_sgt32x4(v36, v31)), 31), 31) | (v_eq32x4(v36 & u128(0x7fff00007fff000, 0x7fff00007fff000), u128(0x4000000040000, 0x4000000040000)) & v_select32x4(v_eq32x4(v36 & u128(0x3800000038000000, 0x3800000038000000), u128(0x1800000018000000, 0x1800000018000000)) | v_eq32x4(v39, u128(0xc0000000c0000, 0xc0000000c0000)), v28, v31)),   u128(0x100000001, 0x0),   0,   u128(0x300000003, 0x200000002),   &v40,   &v41);
            v42 = v34 << 3;
            v43 = v38 + v42;
            v44 = or256(and256(v6, concat256_128(v40, v41)), *(v256_u *)v43);
            if (__builtin_expect(!!(eq1_256(and256(not256(v44), v6), v256(0, 0, 0, 0))), 0)) {
                v45 = trunc128_256(v44);
                v46 = extract128_256(v44, 128);
            } else {
                v47 = v29 | (v_eq32x4(v39, u128(0x9000000090000, 0x9000000090000)) ^ v31);
                if (__builtin_expect(!!(v47 == 0), 1)) {
                    v48 = 0;
                } else {
                    v49 = (void *)a2->f0x40_64;
                    v50 = (void *)a2->f0x38_64;
                    v51 = (void *)a2->f0x48_64;
                    v52 = v30 << 2;
                    v53 = *(uint128_t *)(a2->f0x60_64 + v52);
                    v54 = v37 & u128(0x70000000700000, 0x70000000700000);
                    v55 = *(uint128_t *)(a2->f0x58_64 + v52);
                    v56 = v_sgt32x4(v54, u128(0x30000000300000, 0x30000000300000));
                    v57 = *(uint128_t *)(a2->f0x50_64 + v52);
                    local_178 = v53;
                    v58 = (pshufb(v_lshr32x4(v54, 18), u128(0xc0c0c0c08080808, 0x404040400000000)) | u128(0x302010003020100, 0x302010003020100)) & u128(0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f);
                    v59 = v_select32x4(v56, pshufb(v24, v58), pshufb(v26, v58));
                    v60 = v_select32x4(v56, pshufb(v21, v58), pshufb(v22, v58));
                    v61 = v_fsub32x4(v16, *(uint128_u *)(v49 + v52));
                    v62 = v_fsub32x4(v14, *(uint128_u *)(v50 + v52));
                    v63 = v_fadd32x4(v55, v61);
                    v64 = v_fmax_x86_32x4(v_fsub32x4(v61 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v55), 0);
                    v65 = v_fmax_x86_32x4(v_fsub32x4(v62 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v57), 0);
                    v66 = v_fadd32x4(v62, v57);
                    v67 = v_fsub32x4(v18, *(uint128_u *)(v51 + v52));
                    v68 = v_fmax_x86_32x4(v_fsub32x4(v67 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v53), 0);
                    v69 = v_fadd32x4(v67, v53);
                    v48 = (v_fcmp_ugt32x4(v_fmuladd32x4(v68, v68, v_fmuladd32x4(v64, v64, v_fmul32x4(v65, v65))), v_fmul32x4(v60, v60)) | (v_fcmp_ugt32x4(0, v59) | v_fcmp_ugt32x4(0, v60) | v_fcmp_ole32x4(v_fmuladd32x4(v69, v69, v_fmuladd32x4(v63, v63, v_fmul32x4(v66, v66))), v_fmul32x4(v59, v59)))) & v47;
                    v31 = v_eq32x4(v63, v63);
                }
                if (__builtin_expect(!!(v48 == 0), 0)) {
                    v45 = trunc128_256(v44);
                    v46 = extract128_256(v44, 128);
                } else {
                    __unknown("unlifted vpermd",   u128(0x100000001, 0x0),   v48,   u128(0x300000003, 0x200000002),   0,   &v70,   &v71);
                    v72 = or256(v44, and256(v6, concat256_128(v70, v71)));
                    v45 = trunc128_256(v72);
                    v46 = extract128_256(v72, 128);
                }
            }
            v73 = concat256_128(v46, v45);
            *(v256_t *)v43 = v73;
            if (eq1_256(and256(not256(v73), v6), v256(0, 0, 0, 0))) goto continue_b11;
            v74 = (uint32_t)v3;
            v75 = *(uint32_u *)a3;
            v76 = v74 << 2;
            *(uint128_u *)(a1->f0xa0_64 + v76) = 0;
            v77 = v74 << 3;
            *(uint128_u *)(a1->f0xa8_64 + v77) = 0;
            v78 = ~(((uint128_t)v_truncsats32to16x4(v_sgt64x2(v7 & v46, 0)) << 64) | v_truncsats32to16x4(v_sgt64x2(v45 & v7, 0))) & v_sgt32x4(v_shuffle32x4(v75, v75, 0, 0, 0, 0), v32);
            *(uint128_u *)(a1->f0xa8_64 + ((uint64_t)(uint32_t)(v3 + 2) << 3)) = 0;
            v79 = movemask32x4(v78);
            v80 = *(uint128_t *)(g_1465f2250 + (v79 << 4));
            *(uint128_u *)(a1->f0x20_64 + v76) = pshufb(*(uint128_u *)(a2->f0x20_64 + v35), v80);
            *(uint128_u *)(a1->f0x28_64 + v76) = pshufb(*(uint128_u *)(a2->f0x28_64 + v35), v80);
            v81 = v30 << 2;
            *(uint128_u *)(a1->f0x30_64 + v76) = pshufb(*(uint128_t *)(a2->f0x30_64 + v81), v80);
            *(uint128_u *)(a1->f0x38_64 + v76) = pshufb(*(uint128_t *)(a2->f0x38_64 + v81), v80);
            *(uint128_u *)(a1->f0x40_64 + v76) = pshufb(*(uint128_t *)(a2->f0x40_64 + v81), v80);
            *(uint128_u *)(a1->f0x48_64 + v76) = pshufb(*(uint128_t *)(a2->f0x48_64 + v81), v80);
            *(uint128_u *)(a1->f0x50_64 + v76) = pshufb(*(uint128_t *)(a2->f0x50_64 + v81), v80);
            *(uint128_u *)(a1->f0x58_64 + v76) = pshufb(*(uint128_t *)(a2->f0x58_64 + v81), v80);
            *(uint128_u *)(a1->f0x60_64 + v76) = pshufb(*(uint128_t *)(a2->f0x60_64 + v81), v80);
            *(uint128_u *)(a1->f0x68_64 + v76) = pshufb(*(uint128_t *)(a2->f0x68_64 + v81), v80);
            *(uint128_u *)(a1->f0x88_64 + v76) = pshufb(*(uint128_t *)(a2->f0x88_64 + v81), v80);
            v82 = movemask64x2(v_shuffle32x4(v78, v78, 0, 0, 6, 5));
            v83 = (void *)a1->f0x8_64;
            v84 = *(uint128_t *)(g_1465f2350 + (v82 << 4));
            v85 = a2->f0x8_64 + v42;
            v86 = *(uint128_u *)(v85 + 16);
            *(uint128_u *)(v83 + v77) = pshufb(*(uint128_u *)v85, v84);
            v87 = *(uint128_t *)(g_1465f2350 + (movemask64x2(v_shuffle32x4(v78, v78, 0, 2, 6, 7)) << 4));
            v88 = (uint64_t)(popcnt32(v82) + (uint32_t)v3) << 3;
            *(uint128_u *)(v83 + v88) = pshufb(v86, v87);
            *(uint128_u *)(a1->f0x10_64 + v76) = pshufb(*(uint128_t *)(a2->f0x10_64 + v81), v80);
            v89 = (void *)a2->f0x18_64;
            if (v89 != NULL) {
                *(uint128_u *)(a1->f0x18_64 + v76) = pshufb(*(uint128_t *)(v89 + v81), v80);
            }
            *(uint128_u *)(a1->f0xc0_64 + v76) = pshufb(v32, v80);
            v90 = (void *)a1->f0xb0_64;
            *(uint128_u *)(v90 + v77) = pshufb(v45, v84);
            *(uint128_u *)(v90 + v88) = pshufb(v46, v87);
            v31 = v_eq32x4(v86, v86);
            v3 = (uint32_t)v3 + popcnt32((uint32_t)(uint8_t)v79);
        continue_b11:
            v33 = v33 + 1;
            v30 = v30 + 4;
            v32 = v_add32x4(v32, u128(0x400000004, 0x400000004));
        } while (v33 < *(int32_u *)a4);
    }
    *(uint32_u *)a3 = v3;
    v91 = (uint32_t)v3 + 3;
    v92 = (uint32_t)v91 & 0xfffffffc;
    *(uint32_u *)a4 = v91 >> 2;
    v93 = *(uint32_u *)a3;
    if (v93 < v92) {
        memset(((int64_t)v93 << 3) + a1->f0xb0_64, ((uint64_t)a2 & 0xffffffffffffff00) | 255, ((uint64_t)(uint32_t)(~v93 + v92) << 3) + 8);
        v94 = v93;
        do {
            v95 = (uint64_t)(uint32_t)v94 << 2;
            *(uint64_u *)(a1->f0x8_64 + (v94 << 3)) = 0;
            v94 = v94 + 1;
            *(uint32_u *)(a1->f0x10_64 + v95) = 0;
            *(uint32_u *)(a1->f0x18_64 + v95) = 0x7f7fffff;
        } while ((uint64_t)v92 != v94);
    }
    return;
}
