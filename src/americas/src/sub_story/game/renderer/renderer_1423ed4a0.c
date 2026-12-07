#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1423ed4a0.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"

void sub_1423ed4a0(struct s_1423ed4a0_0 *a1, struct s_1423ed4a0_1 *a2, void *a3, void *a4, uint64_t a5, uint64_t a6)
{
    uint128_t xmm13;
    struct s_1423ed4a0_33 *v1;
    struct s_1423ed4a0_32 *v2;
    uint64_t v3, v5, v30, v34, v35, v43, v50, v72, v74, v75, v80, v84, v87, v93, v94;
    uint128_t v4, v7, v8, v9, v10, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25,
        v26, v27, v28, v29, v31, v32, v36, v37, v39, v40, v41, v42, v46, v47, v48, v49, v51, v52, v53,
        v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v73, v76, v78,
        v79, v83, v85, v86;
    v256_t v6, v45, v70, v71;
    uint32_t v11, v77, v81;
    int64_t v33;
    void *v38, *v44, *v82, *v88, *v89;
    uint32_t v90, v91, v92;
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

    v1 = (struct s_1423ed4a0_33 *)a6;
    v2 = (struct s_1423ed4a0_32 *)a5;
    if (__builtin_expect(!!(*(int32_u *)a4 < 1), 0)) {
        v3 = 0;
    } else {
        v4 = v2->f0x760_32;
        v5 = (uint64_t)1 << (v2->f0x718_8 & 0x3f);
        v6 = v_shuffle64x4(zext256_64(v5), zext256_64(v5), 0, 0, 0, 0);
        v7 = (uint32_t)v2->f0x726_8 << 23;
        v8 = v_shuffle32x4(v7, v7, 0, 0, 0, 0);
        v9 = v1->f0x0_32;
        v10 = v_shuffle32x4(v9, v9, 0, 0, 0, 0);
        v11 = (uint32_t)1 << (v2->f0x722_8 & 0x1f);
        v12 = (uint32_t)v2->f0x720_16 << 12;
        v13 = v_shuffle32x4(v12, v12, 0, 0, 0, 0);
        local_198 = v10;
        v14 = v_shuffle32x4((uint128_t)v11, (uint128_t)v11, 0, 0, 0, 0);
        v15 = *(uint128_t *)((void *)v2 + 1872);
        v16 = v1->f0x4_32;
        v17 = v_shuffle32x4(v16, v16, 0, 0, 0, 0);
        v18 = v_shuffle32x4(v15, (uint128_t)v2->f0x758_32, 0, 4, 2, 3);
        local_1b8 = v17;
        v19 = v1->f0x8_32;
        v20 = v_shuffle32x4(v19, v19, 0, 0, 0, 0);
        local_178 = v13;
        local_188 = v8;
        local_1a8 = v14;
        *(v256_u *)local_108 = v6;
        local_218 = u128(0x4000000040000000, 0x4000000040000000);
        local_1c8 = v20;
        v21 = v_shuffle32x4(v18, v4, 0, 1, 4, 4);
        v22 = v_shuffle32x4(*(uint128_t *)((void *)v2 + 1840), (uint128_t)v2->f0x738_32, 0, 4, 2, 3);
        local_1d8 = v21;
        v23 = v_shuffle32x4(v_shuffle32x4(v22, (uint128_t)v2->f0x740_32, 0, 1, 4, 3), (uint128_t)v2->f0x748_32, 0, 1, 2, 4);
        v24 = *(uint128_u *)((void *)v2 + 1868);
        local_1e8 = v23;
        v25 = v_shuffle32x4(v24, v15, 0, 2, 7, 7);
        v26 = v_shuffle32x4(*(uint128_u *)((void *)v2 + 1836), (uint128_t)v2->f0x734_32, 0, 4, 2, 3);
        local_1f8 = v25;
        v27 = v_shuffle32x4(v_shuffle32x4(v26, (uint128_t)v2->f0x73c_32, 0, 1, 4, 3), (uint128_t)v2->f0x744_32, 0, 1, 2, 4);
        local_208 = v27;
        v28 = v_eq32x4(v8, u128(0x7f8000007f800000, 0x7f8000007f800000)) | v_slt32x4(v8, u128(0x4000000040000000, 0x4000000040000000));
        v29 = v_shuffle64x2((uint128_t)v5, (uint128_t)v5, 0, 0);
        local_158 = v29;
        local_148 = v28;
        local_118 = u128(0xf0000000f0000, 0xf0000000f0000);
        local_128 = u128(0x4000000040000, 0x4000000040000);
        local_138 = u128(0x400000004, 0x400000004);
        v30 = 0;
        v31 = v_eq32x4(xmm13, xmm13);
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
            v40 = v_eq32x4(v39, u128(0x4000000040000, 0x4000000040000));
            __unknown("unlifted vpermd",   u128(0x100000001, 0x0),   v_eq32x4(v37 & v8, 0) | v_eq32x4(v14 & v36, 0) | (v_sgt32x4(v36, v31) | v_eq32x4(v13 & v36, 0)) | (v_eq32x4(v36 & u128(0x4000000040000000, 0x4000000040000000), 0) & v40),   u128(0x300000003, 0x200000002),   0,   &v41,   &v42);
            v43 = v34 << 3;
            v44 = v38 + v43;
            v45 = or256(and256(v6, concat256_128(v41, v42)), *(v256_u *)v44);
            if (eq1_256(and256(not256(v45), v6), v256(0, 0, 0, 0))) {
                v46 = trunc128_256(v45);
                v47 = extract128_256(v45, 128);
            } else {
                v48 = (v31 ^ v_eq32x4(v39, u128(0x9000000090000, 0x9000000090000))) | v28;
                if (v48 == 0) {
                    v49 = 0;
                } else {
                    local_168 = v48;
                    v50 = v30 << 2;
                    v51 = *(uint128_t *)(a2->f0x68_64 + v50);
                    v52 = v37 & u128(0x70000000700000, 0x70000000700000);
                    v53 = *(uint128_t *)(a2->f0x48_64 + v50);
                    v54 = v_sgt32x4(v52, u128(0x30000000300000, 0x30000000300000));
                    v55 = *(uint128_t *)(a2->f0x40_64 + v50);
                    v56 = *(uint128_t *)(a2->f0x38_64 + v50);
                    v57 = (pshufb(v_lshr32x4(v52, 18), u128(0xc0c0c0c08080808, 0x404040400000000)) | u128(0x302010003020100, 0x302010003020100)) & u128(0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f);
                    v58 = v_select32x4(v54, pshufb(v25, v57), pshufb(v27, v57));
                    v59 = v_select32x4(v54, pshufb(v21, v57), pshufb(v23, v57));
                    v60 = v_fsub32x4(v56, v10);
                    v61 = v_fsub32x4(v10, v56);
                    v62 = v_fsub32x4(v55, v17);
                    v63 = v_fsub32x4(v17, v55);
                    v64 = v_fsub32x4(v53, v20);
                    v65 = v_fsub32x4(v20, v53);
                    v66 = v_fsub32x4(v58, v51);
                    v67 = v_fadd32x4(v59, v51);
                    v31 = v_eq32x4(v58, v58);
                    v49 = (v_eq32x4(v52, 0) | v_eq32x4(v52, u128(0x50000000500000, 0x50000000500000)) | (v31 ^ v40)) & v_eq32x4(*(uint128_u *)(a2->f0x30_64 + v50) & u128(0x400000004000, 0x400000004000), 0) & v48 & (v_fcmp_ugt32x4(v_fmuladd32x4(v64, v64, v_fmuladd32x4(v62, v62, v_fmul32x4(v60, v60))), v_fmul32x4(v67, v67)) | (v_fcmp_ugt32x4(0, v58) | v_fcmp_ugt32x4(0, v59)) | (v_fcmp_ole32x4(v_fmuladd32x4(v65, v65, v_fmuladd32x4(v63, v63, v_fmul32x4(v61, v61))), v_fmul32x4(v66, v66)) & v_fcmp_ole32x4(0, v66)));
                }
                if (v49 == 0) {
                    v46 = trunc128_256(v45);
                    v47 = extract128_256(v45, 128);
                } else {
                    __unknown("unlifted vpermd",   u128(0x100000001, 0x0),   v49,   u128(0x300000003, 0x200000002),   0,   &v68,   &v69);
                    v70 = or256(and256(v6, concat256_128(v68, v69)), v45);
                    v46 = trunc128_256(v70);
                    v47 = extract128_256(v70, 128);
                }
            }
            v71 = concat256_128(v47, v46);
            *(v256_t *)v44 = v71;
            if (eq1_256(and256(not256(v71), v6), v256(0, 0, 0, 0))) goto continue_b11;
            v72 = (uint32_t)v3;
            v73 = *(uint32_u *)a3;
            v74 = v72 << 2;
            *(uint128_u *)(a1->f0xa0_64 + v74) = 0;
            v75 = v72 << 3;
            *(uint128_u *)(a1->f0xa8_64 + v75) = 0;
            v76 = ~(((uint128_t)v_truncsats32to16x4(v_sgt64x2(v29 & v47, 0)) << 64) | v_truncsats32to16x4(v_sgt64x2(v29 & v46, 0))) & v_sgt32x4(v_shuffle32x4(v73, v73, 0, 0, 0, 0), v32);
            *(uint128_u *)(a1->f0xa8_64 + ((uint64_t)(uint32_t)(v3 + 2) << 3)) = 0;
            v77 = movemask32x4(v76);
            v78 = *(uint128_t *)(a2->f0x98_64 + v35);
            v79 = *(uint128_t *)(g_1465f2250 + (v77 << 4));
            *(uint128_u *)(a1->f0x20_64 + v74) = pshufb(*(uint128_u *)(a2->f0x20_64 + v35), v79);
            *(uint128_u *)(a1->f0x28_64 + v74) = pshufb(*(uint128_u *)(a2->f0x28_64 + v35), v79);
            v80 = v30 << 2;
            *(uint128_u *)(a1->f0x30_64 + v74) = pshufb(*(uint128_t *)(a2->f0x30_64 + v80), v79);
            *(uint128_u *)(a1->f0x38_64 + v74) = pshufb(*(uint128_t *)(a2->f0x38_64 + v80), v79);
            *(uint128_u *)(a1->f0x40_64 + v74) = pshufb(*(uint128_t *)(a2->f0x40_64 + v80), v79);
            *(uint128_u *)(a1->f0x48_64 + v74) = pshufb(*(uint128_t *)(a2->f0x48_64 + v80), v79);
            *(uint128_u *)(a1->f0x50_64 + v74) = pshufb(*(uint128_t *)(a2->f0x50_64 + v80), v79);
            *(uint128_u *)(a1->f0x58_64 + v74) = pshufb(*(uint128_t *)(a2->f0x58_64 + v80), v79);
            *(uint128_u *)(a1->f0x60_64 + v74) = pshufb(*(uint128_t *)(a2->f0x60_64 + v80), v79);
            *(uint128_u *)(a1->f0x68_64 + v74) = pshufb(*(uint128_t *)(a2->f0x68_64 + v80), v79);
            *(uint128_u *)(a1->f0x88_64 + v74) = pshufb(*(uint128_t *)(a2->f0x88_64 + v80), v79);
            v81 = movemask64x2(v_shuffle32x4(v76, v76, 0, 0, 6, 5));
            v82 = (void *)a1->f0x8_64;
            v83 = *(uint128_t *)(g_1465f2350 + (v81 << 4));
            v84 = a2->f0x8_64 + v43;
            v85 = *(uint128_u *)(v84 + 16);
            *(uint128_u *)(v82 + v75) = pshufb(*(uint128_u *)v84, v83);
            v86 = *(uint128_t *)(g_1465f2350 + (movemask64x2(v_shuffle32x4(v76, v76, 0, 2, 6, 7)) << 4));
            v87 = (uint64_t)(popcnt32(v81) + (uint32_t)v3) << 3;
            *(uint128_u *)(v82 + v87) = pshufb(v85, v86);
            *(uint128_u *)(a1->f0x10_64 + v74) = pshufb(*(uint128_t *)(a2->f0x10_64 + v80), v79);
            v88 = (void *)a2->f0x18_64;
            if (v88 != NULL) {
                *(uint128_u *)(a1->f0x18_64 + v74) = pshufb(*(uint128_t *)(v88 + v80), v79);
            }
            *(uint128_u *)(a1->f0xc0_64 + v74) = pshufb(v32, v79);
            *(uint128_u *)(a1->f0x98_64 + v74) = pshufb(v78, v79);
            v89 = (void *)a1->f0xb0_64;
            *(uint128_u *)(v89 + v75) = pshufb(v46, v83);
            *(uint128_u *)(v89 + v87) = pshufb(v47, v86);
            v31 = v_eq32x4(v76, v76);
            v3 = (uint32_t)v3 + popcnt32((uint32_t)(uint8_t)v77);
        continue_b11:
            v33 = v33 + 1;
            v30 = v30 + 4;
            v32 = v_add32x4(v32, u128(0x400000004, 0x400000004));
        } while (v33 < *(int32_u *)a4);
    }
    *(uint32_u *)a3 = v3;
    v90 = (uint32_t)v3 + 3;
    *(uint32_u *)a4 = v90 >> 2;
    v91 = (uint32_t)v90 & 0xfffffffc;
    v92 = *(uint32_u *)a3;
    if (v92 < v91) {
        memset(((int64_t)v92 << 3) + a1->f0xb0_64, ((uint64_t)a2 & 0xffffffffffffff00) | 255, ((uint64_t)(uint32_t)(~v92 + v91) << 3) + 8);
        v93 = v92;
        do {
            v94 = (uint64_t)(uint32_t)v93 << 2;
            *(uint64_u *)(a1->f0x8_64 + (v93 << 3)) = 0;
            v93 = v93 + 1;
            *(uint32_u *)(a1->f0x10_64 + v94) = 0;
            *(uint32_u *)(a1->f0x18_64 + v94) = 0x7f7fffff;
        } while ((uint64_t)v91 != v93);
    }
    return;
}
