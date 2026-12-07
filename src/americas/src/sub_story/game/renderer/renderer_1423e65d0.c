#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1423e65d0.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"

void sub_1423e65d0(struct s_1423e65d0_0 *a1, struct s_1423e65d0_1 *a2, void *a3, void *a4, uint64_t a5, uint64_t a6)
{
    uint128_t xmm10;
    struct s_1423e65d0_33 *v1;
    struct s_1423e65d0_32 *v2;
    uint64_t v3, v6, v33, v37, v38, v52, v77, v79, v80, v85;
    uint8_t v4;
    uint128_t v5, v8, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26,
        v27, v28, v29, v31, v32, v34, v35, v39, v40, v42, v43, v44, v45, v46, v49, v50, v53, v55, v56,
        v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v78,
        v81, v83;
    v256_t v7, v48, v75, v76;
    uint32_t v9, v10, v30, v82, v84, v90;
    int64_t v36;
    void *v41, *v47, *v51, *v54, *v86;
    int32_t v87, v88, v89;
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

    v1 = (struct s_1423e65d0_33 *)a6;
    v2 = (struct s_1423e65d0_32 *)a5;
    if (*(int32_u *)a4 < 1) {
        v3 = 0;
    } else {
        v4 = v2->f0x722_8;
        v5 = v2->f0x760_32;
        v6 = (uint64_t)1 << (v2->f0x718_8 & 0x3f);
        v7 = v_shuffle64x4(zext256_64(v6), zext256_64(v6), 0, 0, 0, 0);
        v8 = v_shuffle64x2((uint128_t)v6, (uint128_t)v6, 0, 0);
        v9 = (uint32_t)v2->f0x726_8 << 23;
        v10 = v2->f0x720_16;
        *(v256_u *)local_108 = v7;
        v11 = v_shuffle32x4((uint128_t)v9, (uint128_t)v9, 0, 0, 0, 0);
        v12 = v10 << 12;
        v13 = v_shuffle32x4(v12, v12, 0, 0, 0, 0);
        v14 = (uint32_t)1 << (v4 & 0x1f);
        v15 = v_shuffle32x4(v14, v14, 0, 0, 0, 0);
        v16 = v1->f0x0_32;
        v17 = v_shuffle32x4(v16, v16, 0, 0, 0, 0);
        local_1f8 = v17;
        v18 = v1->f0x4_32;
        v19 = v_shuffle32x4(v18, v18, 0, 0, 0, 0);
        local_208 = v19;
        v20 = v1->f0x8_32;
        v21 = v_shuffle32x4(v20, v20, 0, 0, 0, 0);
        local_198 = v8;
        local_1c8 = v11;
        local_1d8 = v13;
        local_1e8 = v15;
        local_218 = v21;
        v22 = *(uint128_t *)((void *)v2 + 1872);
        local_118 = u128(0xf0000000f0000, 0xf0000000f0000);
        v23 = v_shuffle32x4(v22, (uint128_t)v2->f0x758_32, 0, 4, 2, 3);
        local_128 = u128(0xc0000000c0000, 0xc0000000c0000);
        v24 = v_shuffle32x4(v23, v5, 0, 1, 4, 4);
        local_228 = v24;
        v25 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(*(uint128_t *)((void *)v2 + 1840), (uint128_t)v2->f0x738_32, 0, 4, 2, 3), (uint128_t)v2->f0x740_32, 0, 1, 4, 3), (uint128_t)v2->f0x748_32, 0, 1, 2, 4);
        local_138 = u128(0x3800000038000000, 0x3800000038000000);
        local_238 = v25;
        v26 = *(uint128_u *)((void *)v2 + 1868);
        local_148 = u128(0x1800000018000000, 0x1800000018000000);
        v27 = v_shuffle32x4(v26, v22, 0, 2, 7, 7);
        local_248 = v27;
        v28 = v_shuffle32x4(v_shuffle32x4(*(uint128_u *)((void *)v2 + 1836), (uint128_t)v2->f0x734_32, 0, 4, 2, 3), (uint128_t)v2->f0x73c_32, 0, 1, 4, 3);
        local_158 = u128(0x7fff00007fff000, 0x7fff00007fff000);
        v29 = v_shuffle32x4(v28, (uint128_t)v2->f0x744_32, 0, 1, 2, 4);
        v30 = ~(uint32_t)((int64_t)(v2->f0x708_64 << 34) >> 63);
        local_168 = u128(0x4000000040000, 0x4000000040000);
        local_258 = v29;
        v31 = v_shuffle32x4((uint128_t)v30, (uint128_t)v30, 0, 0, 0, 0);
        local_268 = v31;
        local_178 = u128(0x400000004, 0x400000004);
        v32 = v_eq32x4(v11, u128(0x7f8000007f800000, 0x7f8000007f800000)) | v_slt32x4(v11, u128(0x4000000040000000, 0x4000000040000000));
        local_188 = v32;
        v33 = 0;
        v34 = v_eq32x4(xmm10, xmm10);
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
            v43 = v_eq32x4(v40 & v11, 0);
            v44 = v_eq32x4(v42, u128(0x4000000040000, 0x4000000040000));
            __unknown("unlifted vpermd",   u128(0x100000001, 0x0),   v_ashr32x4(v_shl32x4(v43 | (v_eq32x4(v39 & u128(0x4000000040000000, 0x4000000040000000), 0) & v44) | (v_eq32x4(v15 & v39, 0) | v_eq32x4(v39 & v13, 0) | v_sgt32x4(v39, v34)), 31), 31) | (v_eq32x4(v39 & u128(0x7fff00007fff000, 0x7fff00007fff000), u128(0x4000000040000, 0x4000000040000)) & v_select32x4(v_eq32x4(v39 & u128(0x3800000038000000, 0x3800000038000000), u128(0x1800000018000000, 0x1800000018000000)) | v_eq32x4(v42, u128(0xc0000000c0000, 0xc0000000c0000)), v31, v34)),   u128(0x300000003, 0x200000002),   0,   &v45,   &v46);
            v47 = v41 + (v37 << 3);
            v48 = or256(and256(v7, concat256_128(v45, v46)), *(v256_u *)v47);
            if (__builtin_expect(!!(ne1_256(and256(not256(v48), v7), v256(0, 0, 0, 0))), 1)) {
                v49 = ~v_eq32x4(v42, u128(0x9000000090000, 0x9000000090000)) | v32;
                if (v49 == 0) {
                    v50 = 0;
                    v34 = v_eq32x4(v43, v43);
                } else {
                    v51 = (void *)a2->f0x68_64;
                    local_1a8 = v49;
                    v52 = v33 << 2;
                    v53 = *(uint128_t *)(v51 + v52);
                    v54 = (void *)a2->f0x48_64;
                    v55 = v40 & u128(0x70000000700000, 0x70000000700000);
                    v56 = v_sgt32x4(v55, u128(0x30000000300000, 0x30000000300000));
                    local_1b8 = v53;
                    v57 = *(uint128_t *)(v54 + v52);
                    v58 = *(uint128_t *)(a2->f0x40_64 + v52);
                    v59 = (pshufb(v_lshr32x4(v55, 18), u128(0xc0c0c0c08080808, 0x404040400000000)) | u128(0x302010003020100, 0x302010003020100)) & u128(0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f);
                    v60 = *(uint128_t *)(a2->f0x38_64 + v52);
                    v61 = v_select32x4(v56, pshufb(v27, v59), pshufb(v29, v59));
                    v62 = v_select32x4(v56, pshufb(v24, v59), pshufb(v25, v59));
                    v63 = v_fsub32x4(v60, v17);
                    v64 = v_fsub32x4(v17, v60);
                    v65 = v_fsub32x4(v58, v19);
                    v66 = v_fsub32x4(v19, v58);
                    v67 = v_fsub32x4(v61, v53);
                    v68 = v_fsub32x4(v57, v21);
                    v69 = v_fsub32x4(v21, v57);
                    v70 = v_fadd32x4(v62, v53);
                    v34 = v_eq32x4(v67, v67);
                    v50 = (v_eq32x4(v55, 0) | v_eq32x4(v55, u128(0x50000000500000, 0x50000000500000)) | (v34 ^ v44)) & v_eq32x4(*(uint128_u *)(a2->f0x30_64 + v52) & u128(0x400000004000, 0x400000004000), 0) & v49 & (v_fcmp_ugt32x4(v_fmuladd32x4(v68, v68, v_fmuladd32x4(v65, v65, v_fmul32x4(v63, v63))), v_fmul32x4(v70, v70)) | (v_fcmp_ugt32x4(0, v62) | v_fcmp_ugt32x4(0, v61)) | (v_fcmp_ole32x4(v_fmuladd32x4(v69, v69, v_fmuladd32x4(v66, v66, v_fmul32x4(v64, v64))), v_fmul32x4(v67, v67)) & v_fcmp_ole32x4(0, v67)));
                }
                if (v50 == 0) {
                    v71 = trunc128_256(v48);
                    v72 = extract128_256(v48, 128);
                } else {
                    __unknown("unlifted vpermd",   u128(0x100000001, 0x0),   v50,   u128(0x300000003, 0x200000002),   0,   &v73,   &v74);
                    v75 = or256(and256(concat256_128(v73, v74), v7), v48);
                    v71 = trunc128_256(v75);
                    v72 = extract128_256(v75, 128);
                }
            } else {
                v71 = trunc128_256(v48);
                v72 = extract128_256(v48, 128);
                v34 = v_eq32x4(v43, v43);
            }
            v76 = concat256_128(v72, v71);
            *(v256_t *)v47 = v76;
            if (ne1_256(and256(not256(v76), v7), v256(0, 0, 0, 0))) {
                v77 = (uint32_t)v3;
                v78 = *(uint32_u *)a3;
                v79 = v77 << 2;
                *(uint128_u *)(a1->f0xa0_64 + v79) = 0;
                v80 = v77 << 3;
                *(uint128_u *)(a1->f0xa8_64 + v80) = 0;
                v81 = ~(((uint128_t)v_truncsats32to16x4(v_sgt64x2(v8 & v72, 0)) << 64) | v_truncsats32to16x4(v_sgt64x2(v8 & v71, 0))) & v_sgt32x4(v_shuffle32x4(v78, v78, 0, 0, 0, 0), v35);
                *(uint128_u *)(a1->f0xa8_64 + ((uint64_t)(uint32_t)(v3 + 2) << 3)) = 0;
                v82 = movemask32x4(v81);
                v83 = *(uint128_t *)(g_1465f2250 + (v82 << 4));
                *(uint128_u *)(a1->f0x20_64 + v79) = pshufb(*(uint128_u *)(a2->f0x20_64 + v38), v83);
                v84 = movemask64x2(v_shuffle32x4(v81, v81, 0, 0, 6, 5));
                *(uint128_u *)(a1->f0x28_64 + v79) = pshufb(*(uint128_u *)(a2->f0x28_64 + v38), v83);
                v85 = v33 << 2;
                *(uint128_u *)(a1->f0x30_64 + v79) = pshufb(*(uint128_t *)(a2->f0x30_64 + v85), v83);
                *(uint128_u *)(a1->f0x38_64 + v79) = pshufb(*(uint128_t *)(a2->f0x38_64 + v85), v83);
                *(uint128_u *)(a1->f0x40_64 + v79) = pshufb(*(uint128_t *)(a2->f0x40_64 + v85), v83);
                *(uint128_u *)(a1->f0x48_64 + v79) = pshufb(*(uint128_t *)(a2->f0x48_64 + v85), v83);
                *(uint128_u *)(a1->f0x50_64 + v79) = pshufb(*(uint128_t *)(a2->f0x50_64 + v85), v83);
                *(uint128_u *)(a1->f0x58_64 + v79) = pshufb(*(uint128_t *)(a2->f0x58_64 + v85), v83);
                *(uint128_u *)(a1->f0x60_64 + v79) = pshufb(*(uint128_t *)(a2->f0x60_64 + v85), v83);
                *(uint128_u *)(a1->f0x68_64 + v79) = pshufb(*(uint128_t *)(a2->f0x68_64 + v85), v83);
                *(uint128_u *)(a1->f0x88_64 + v79) = pshufb(*(uint128_t *)(a2->f0x88_64 + v85), v83);
                *(uint128_u *)(a1->f0xc0_64 + v79) = pshufb(v35, v83);
                v86 = (void *)a1->f0xb0_64;
                *(uint128_u *)(v86 + v80) = pshufb(v71, *(uint128_u *)(g_1465f2350 + (v84 << 4)));
                *(uint128_u *)(v86 + ((uint64_t)(popcnt32(v84) + (uint32_t)v3) << 3)) = pshufb(v72, *(uint128_u *)(g_1465f2350 + (movemask64x2(v_shuffle32x4(v81, v81, 0, 2, 6, 7)) << 4)));
                v3 = popcnt32(v82) + (uint32_t)v3;
            }
            v36 = v36 + 1;
            v33 = v33 + 4;
            v35 = v_add32x4(v35, u128(0x400000004, 0x400000004));
        } while (v36 < *(int32_u *)a4);
    }
    *(uint32_u *)a3 = v3;
    v87 = (uint32_t)v3 + 3;
    v88 = (uint32_t)v87 & 0xfffffffc;
    v89 = *(uint32_u *)a3;
    *(uint32_u *)a4 = v87 >> 2;
    if (v89 < v88) {
        v90 = ~v89;
        memset(((int64_t)v89 << 3) + a1->f0xb0_64, ((uint64_t)v90 & 0xffffffffffffff00) | 255, ((uint64_t)(v88 + v90) << 3) + 8);
    }
    a1->f0x18_64 = 0;
    *(uint128_u *)((void *)a1 + 8) = 0;
    return;
}
