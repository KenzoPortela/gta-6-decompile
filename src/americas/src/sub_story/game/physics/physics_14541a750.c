#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14541a750.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"

void sub_14541a750(struct s_14541a750_0 *a1, struct s_14541a750_1 *a2, struct s_14541a750_2 *a3, struct s_14541a750_3 *a4)
{
    void *v1, *v2, *v3, *v39, *v47, *v67, *v69, *v80, *v85, *v104;
    uint128_t v4, v5, v6, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26,
        v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v40, v44, v46, v49, v50, v51, v52,
        v53, v54, v55, v56, v57, v58, v59, v60, v70, v71, v72, v73, v74, v78, v89, v90, v91, v92, v93,
        v97, v98, v107, v110, v111, v112, v113, v114, v115;
    uint64_t v7, v75, v76, v101, v102, v103;
    uint32_t v8, v41, v48, v61, v64, v79, v81, v82, v83, v84, v88, v105;
    int64_t v9;
    int32_t v10, v42, v62, v65, v66, v86, v106, v108, v109;
    uint8_t v43, v77;
    float v45, v63, v68, v87, v94, v95, v96, v99, v100;
    uint64_t local_278;
    uint64_t local_270;
    uint64_t local_268;
    uint32_t local_260;
    uint64_t local_258;
    uint32_t local_248;
    uint8_t local_244[4];
    uint64_t local_240;
    uint8_t local_238[16];
    uint64_t local_220;
    uint128_t local_218;
    uint128_t local_208;
    uint128_t local_1f8;
    uint8_t local_1e8[16];
    uint8_t local_1d8[16];
    uint8_t local_1c8[16];
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint128_t local_198;
    uint8_t local_188[16];
    uint8_t local_178[16];
    uint8_t local_168[16];
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;

    v1 = (void *)a4 + 192;
    *(uint128_t *)v1 = 0;
    a4->f0xd0_64 = 0xffffffffffffffff;
    a4->f0xdc_32 = 0;
    a4->f0xd8_16 = 0;
    a4->f0xda_8 = 1;
    *(v256_u *)a4 = v256(0, 0, 0, 0);
    v2 = (void *)a4 + 64;
    *(uint64_u *)v2 = 0x4120000041200000;
    *(uint64_u *)(v2 + 8) = 0x4120000041200000;
    v3 = (void *)a4 + 96;
    *(uint128_t *)v3 = 0;
    *(uint64_u *)((void *)a4 + 112) = 0xbf800000bf800000;
    *(uint64_u *)((void *)a4 + 120) = 0xbf800000bf800000;
    *(uint64_u *)((void *)a4 + 144) = 0xbf800000bf800000;
    *(uint64_u *)((void *)a4 + 152) = 0xbf800000bf800000;
    *(uint64_u *)((void *)a4 + 128) = 0xbf800000bf800000;
    *(uint64_u *)((void *)a4 + 136) = 0xbf800000bf800000;
    *(uint64_u *)((void *)a4 + 160) = 0xbf800000bf800000;
    *(uint64_u *)((void *)a4 + 168) = 0xbf800000bf800000;
    *(v256_u *)((void *)a4 + 32) = v256(0, 0, 0, 0);
    a4->f0xb0_32 = 0xffffffff;
    a4->f0xe0_64 = 0xffffffff00000000;
    a4->f0xf0_16 = 0;
    a4->f0xe8_64 = 0;
    v4 = a3->f0x10_32;
    v5 = v_shuffle32x4(v4, v4, 0, 0, 0, 0);
    v6 = *(uint128_t *)a3;
    v7 = *(uint128_t *)&a3->f0x10_32;
    if (__builtin_expect(!!((v_fcmp_une32x4(v5, 0) & u128(0x8000000080000000, 0x8000000080000000)) == 0), 1)) {
        a4->f0xe0_32 = (uint32_t)(v7 >> 32);
        *(uint128_t *)a4 = v6;
    } else {
        v8 = a1->f0x14_32;
        if (__builtin_expect(!!(v8 != 1), 1)) {
            local_240 = (uint64_t)&a4->f0xe8_8;
            if (__builtin_expect(!!(v8 == 0), 0)) {
                *(uint32_u *)local_240 = 1;
                return;
            }
            v9 = (uint32_t)(v7 >> 32);
            v10 = v8 - 1;
            if ((int32_t)(uint32_t)(v7 >> 32) >= v10) {
                *(uint32_u *)local_240 = 1;
                return;
            }
            v11 = *(uint128_t *)((void *)a1 + (v9 << 6) + 32);
            v12 = *(uint128_t *)((void *)a1 + ((uint64_t)((uint32_t)(v7 >> 32) + 1) << 6) + 32);
            v13 = v_fsub32x4(v12, v11);
            v14 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
            v15 = v_shuffle32x4(v_fmul32x4(v13, v_fsub32x4(v11, v6)), 0, 0, 1, 2, 7);
            v16 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
            v17 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
            v18 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
            v19 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
            v20 = rcpps(v18);
            v21 = v19 ^ u128(0x8000000080000000, 0x8000000080000000);
            v22 = v_fmax_x86_32x4(v_fcmp_olt32x4(v19, v21) & v_select32x4(v_fcmp_olt32x4(v21, v18), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v20, v18, u128(0xbf800000bf800000, 0xbf800000bf800000)), v20, v_fneg32x4(v20)), v19), u128(0x3f8000003f800000, 0x3f8000003f800000)), 0);
            v23 = v_fmuladd32x4(v22, v13, v11);
            v24 = v_fsub32x4(v12, v23);
            if (__builtin_expect(!!((uint32_t)(v7 >> 32) == 0), 0)) {
                v25 = v_shuffle32x4(v_fmul32x4(v24, v24), 0, 0, 1, 2, 7);
                v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
                v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
                v28 = rsqrtps(v27);
                v29 = v_fsub32x4(v6, v23);
                v30 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v24, v29), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v28, v28), v27), u128(0x3f0000003f000000, 0x3f0000003f000000)), v28, v28)), 0, 0, 1, 2, 7);
                v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
                if (!(0.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7))))) {
                    v32 = 0;
                } else {
                    v33 = v_fmul32x4(v29, v29);
                    v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
                    v35 = (uint32_t)v34;
                    v36 = v_shuffle32x4(v35, v35, 0, 0, 0, 0);
                    v37 = rsqrtps(v36);
                    v38 = (uint32_t)v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v36) & (uint32_t)v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v37, v37), v36), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v37, v37), v34);
                    v32 = v_shuffle32x4(v38, v38, 0, 0, 0, 0);
                }
            } else {
                v32 = 0;
            }
            v39 = (void *)a3 + 64;
            v40 = v_fcmp_oeq32x4(0, *(uint128_u *)v39);
            v41 = a3->f0x5c_32;
            local_248 = v10;
            *(uint128_t *)local_238 = 0;
            v42 = a3->f0x54_32;
            v43 = ((int32_t)(v41 | v42) > -1) & ((~(uint8_t)movemask32x4(v40) & 7) != 0);
            if (__builtin_expect(!!(v43 == 1), 0)) {
                if (__builtin_expect(!!(v42 > (int32_t)(uint32_t)(v7 >> 32)), 0)) {
                    v44 = a3->f0x50_32;
                } else {
                    if ((uint32_t)v42 != (uint32_t)(v7 >> 32)) goto L_14541a9b2;
                    v45 = a3->f0x50_f32;
                    if (!(v45 > a2->f0xd40_f32)) goto L_14541a9b2;
                    v44 = (uint128_t)as_u32(v45);
                }
                ((void (*)(FD_ANYARGS))sub_140919d40)(a2, v44, v41,   &v46);
                *(uint128_t *)local_238 = v46;
            }
        L_14541a9b2:
            v47 = (void *)a1 + 32;
            local_218 = v6;
            if (__builtin_expect(!!((v_fcmp_uge32x4(0, v5) & u128(0x8000000080000000, 0x8000000080000000)) == 0), 1)) {
                v48 = v8 - 2;
                *(uint32_u *)local_244 = 0;
                local_220 = (uint64_t)v1;
                for (;;) {
                    v49 = v_shuffle32x4(v_fmul32x4(v24, v24), 0, 0, 1, 2, 7);
                    v50 = v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7));
                    v51 = v_fadd32x4(v_shuffle32x4(v50, v50, 0, 2, 4, 6), v_shuffle32x4(v50, v50, 1, 3, 5, 7));
                    v52 = rsqrtps(v51);
                    v53 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v51) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v52, v52), v51), u128(0x3f0000003f000000, 0x3f0000003f000000)), v52, v52), v51);
                    if (__builtin_expect(!!((a1->f0x2030_8 & 4) != 0 && (v_fcmp_ugt32x4(v53, u128(0x4000000040000000, 0x4000000040000000)) & u128(0x8000000080000000, 0x8000000080000000)) == 0), 1)) {
                        v54 = v_fsub32x4(local_218, v12);
                        v55 = v_fmul32x4(v54, v54);
                        v56 = v_fadd32x4(v_shuffle32x4(v55, v55, 0, 2, 4, 6), v_shuffle32x4(v55, v55, 1, 3, 5, 7));
                        v57 = (uint32_t)v56;
                        v58 = v_shuffle32x4(v57, v57, 0, 0, 0, 0);
                        v59 = rsqrtps(v58);
                        v60 = (uint32_t)v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v58) & (uint32_t)v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v59, v59), v58), u128(0x3f0000003f000000, 0x3f0000003f000000)), v59, v59), v56);
                        v53 = v_shuffle32x4(v60, v60, 0, 0, 0, 0);
                    }
                    v61 = v9;
                    local_1f8 = v32;
                    sub_14541b390(a1, (uint32_t)(v7 >> 32), &local_1f8, (uint32_t)v9, a4);
                    local_208 = v32;
                    sub_14541b320(a1, (uint32_t)(v7 >> 32), &local_208, (uint32_t)v9, a4);
                    v62 = a3->f0x54_32;
                    if ((((int32_t)(a3->f0x5c_32 | v62) > -1) & ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v39)) & 7) != 0)) == 1) {
                        v63 = *(float_u *)local_238;
                        v64 = 0.0f >= v63 ? 1 : (v62 <= (int32_t)v9 ? 1 : (uint32_t)(uint8_t)*(uint32_u *)local_244);
                        if (0.0f >= v63) {
                            v65 = v62;
                            goto L_b36;
                        }
                        *(uint32_u *)local_244 = v64;
                    }
                    v66 = a3->f0x30_32;
                    if (v66 >= 0 && (uint32_t)v9 == (uint32_t)v66 && ((int32_t)v9 > (int32_t)(uint32_t)(v7 >> 32) || a3->f0x3c_f32 > as_f32((uint32_t)v22))) {
                        if (__builtin_expect(!!((int32_t)v9 < (int32_t)local_248 || a3->f0x38_8 == 1), 1)) {
                            *(uint128_t *)v3 = v32;
                            v67 = (void *)a4 + 80;
                            *(uint128_t *)v67 = v32;
                            v68 = a3->f0x3c_f32;
                            v69 = (void *)a3 + 32;
                            if (v68 > 0.0f) {
                                v70 = v_fmul32x4(v24, v_shuffle32x4((uint128_t)as_u32(v68), (uint128_t)as_u32(v68), 0, 0, 0, 0));
                                v71 = v_shuffle32x4(v_fmul32x4(v70, v70), 0, 0, 1, 2, 7);
                                v72 = v_fadd32x4(v_shuffle32x4(v71, v71, 0, 2, 4, 6), v_shuffle32x4(v71, v71, 1, 3, 5, 7));
                                v73 = v_fadd32x4(v_shuffle32x4(v72, v72, 0, 2, 4, 6), v_shuffle32x4(v72, v72, 1, 3, 5, 7));
                                v74 = rsqrtps(v73);
                                *(uint128_t *)v67 = v_fadd32x4(v32, v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v73) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v74, v74), v73), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v74, v74), v73));
                            }
                            a4->f0xe8_8 = a4->f0xe8_8 | 0xc;
                            *(v256_u *)local_220 = *(v256_u *)v69;
                            a4->f0xe0_32 = v9;
                        }
                        local_258 = (uint64_t)a4;
                        local_260 = v9;
                        local_f8 = v12;
                        local_108 = v23;
                        local_118 = v24;
                        local_128 = v5;
                        local_138 = v32;
                        local_268 = (uint64_t)&local_f8;
                        local_270 = (uint64_t)&local_108;
                        local_278 = (uint64_t)&local_118;
                        v75 = (uint64_t)&local_138;
                        v76 = (uint64_t)&local_128;
                        break;
                    }
                    if (__builtin_expect(!!((v_fcmp_ugt32x4(v5, v53) & u128(0x8000000080000000, 0x8000000080000000)) == 0), 0)) {
                        v77 = *(uint8_t *)local_244 & 1;
                        v32 = v_fadd32x4(v32, v5);
                        *(uint128_t *)v3 = v32;
                        if (v77 == 0) {
                            *(uint128_t *)a4 = v_fmuladd32x4(v24, v_fmul32x4(rcpps(v53), v5), v23);
                            *(uint128_t *)((void *)a4 + 80) = v32;
                            a4->f0xe0_32 = v9;
                            return;
                        }
                        v78 = v12;
                        v12 = v23;
                    } else {
                        v79 = v9 + 1;
                        v5 = v_fsub32x4(v5, v53);
                        v32 = v_fadd32x4(v53, v32);
                        v80 = v47 + ((uint64_t)v79 << 6);
                        v81 = *(uint32_u *)(v80 + 24);
                        if (v43 == 0 || as_f32((uint32_t)*(uint128_t *)local_238) > f32_max_x86(0.0f, as_f32((uint32_t)v32) + -1.0f)) {
                            v82 = *(uint32_u *)local_240;
                            if (((~v81 & 0x600) | (v82 & 2)) == 0) {
                                v83 = v82 | 2;
                                a4->f0xe8_32 = v83;
                                *(uint128_t *)((void *)a4 + 16) = *(uint128_t *)v80;
                                *(uint128_t *)v2 = v32;
                                a4->f0xb0_32 = v79;
                                a4->f0xec_32 = *(uint16_u *)(v80 + 42);
                                v84 = v83;
                            } else {
                                v84 = v82;
                            }
                            if (((uint8_t)v81 & 0x10) != 0 && ((uint8_t)(v81 >> 9) & ((v81 & 0xc00) != 1024)) == 0) {
                                a4->f0xe8_32 = v84 | 4;
                                *(uint128_t *)a4 = v12;
                                *(uint128_t *)v3 = v32;
                                v85 = (void *)a4 + 80;
                                *(uint128_t *)v85 = v32;
                                *(uint128_t *)v1 = 0;
                                a4->f0xd0_32 = v79;
                                a4->f0xd4_32 = v79;
                                a4->f0xd8_16 = 1;
                                a4->f0xda_8 = 1;
                                a4->f0xdc_32 = 0;
                                a4->f0xe0_32 = v79;
                                if (((uint8_t)v81 & 8) != 0) {
                                    v86 = a3->f0x78_32;
                                    if (v86 > -1 && a1->f0x2034_32 == a3->f0x70_32 && v79 == a3->f0x74_32) {
                                        v87 = a3->f0x7c_f32;
                                        a4->f0xd0_32 = v86;
                                        a4->f0xd8_16 = 1;
                                        a4->f0xda_8 = 1;
                                        a4->f0xdc_32 = (uint32_t)~(int32_t)-(int32_t)(v87 < 0.0f) & as_u32(f32_min_x86(1.0f, v87));
                                        a4->f0xd4_32 = v79;
                                        v88 = a3->f0x78_32;
                                        v89 = *(uint128_t *)(v47 + ((uint64_t)v88 << 6));
                                        v90 = a3->f0x7c_32;
                                        v91 = v_fmuladd32x4(v_fsub32x4(*(uint128_t *)(v47 + ((uint64_t)(v88 + 1) << 6)), v89), v_shuffle32x4(v90, v90, 0, 0, 0, 0), v89);
                                        v92 = v_fsub32x4(v91, v12);
                                        v93 = v_fmul32x4(v92, v92);
                                        v94 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v93, v93, 0, 2, 4, 6), v_shuffle32x4(v93, v93, 1, 3, 5, 7)));
                                        v95 = as_f32(rsqrtss(as_u32(v94)));
                                        v96 = f32_max_x86(0.0f, as_f32((uint32_t)v32) - as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v94) & as_u32(f32_fma(f32_fma(-0.5f, v95 * v95 * v94, 0.5f), v95, v95) * v94)));
                                        if ((int32_t)(uint32_t)(v7 >> 32) >= (int32_t)(v88 - 1)) {
                                            v97 = v_fsub32x4(local_218, v91);
                                            v98 = v_fmul32x4(v97, v97);
                                            v99 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v98, v98, 0, 2, 4, 6), v_shuffle32x4(v98, v98, 1, 3, 5, 7)));
                                            v100 = as_f32(rsqrtss(as_u32(v99)));
                                            v96 = f32_min_x86(v96, as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v99) & as_u32(f32_fma(f32_fma(v100 * v100 * v99, -0.5f, 0.5f), v100, v100) * v99)));
                                        }
                                        *(uint128_t *)v85 = v_shuffle32x4((uint128_t)as_u32(v96), (uint128_t)as_u32(v96), 0, 0, 0, 0);
                                    }
                                }
                                local_148 = v12;
                                local_158 = v23;
                                v101 = (uint64_t)local_168;
                                v76 = (uint64_t)local_178;
                                v75 = (uint64_t)local_188;
                                v61 = v79;
                                v102 = (uint64_t)&local_148;
                                v103 = (uint64_t)&local_158;
                                goto L_b41;
                            }
                        }
                        if (__builtin_expect(!!((*(uint8_t *)(v80 + 40) & 1) == 0), 0)) {
                            if (a4->f0xe4_32 == -1) {
                                a4->f0xe4_32 = v79;
                            }
                            v104 = (void *)local_240;
                            *(uint8_t *)v104 = *(uint8_t *)v104 | 0x20;
                        }
                        if (v48 != (uint32_t)v9) goto continue_14541ab3a;
                        v105 = local_248;
                        local_198 = v32;
                        sub_14541b390(a1, (uint32_t)(v7 >> 32), &local_198, v105, a4);
                        v61 = v105;
                        v78 = v12;
                        v12 = v23;
                    }
                L_b27:
                    if ((*(uint8_t *)local_244 & 1) != 0) {
                        v65 = a3->f0x54_32;
                        v23 = v12;
                        v12 = v78;
                        goto L_b36;
                    }
                    v9 = v61;
                    goto L_b29;
                continue_14541ab3a:
                    v78 = *(uint128_t *)(v47 + ((uint64_t)((uint32_t)v9 + 2) << 6));
                    v24 = v_fsub32x4(v78, v12);
                    if ((v_fcmp_uge32x4(0, v5) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                        v61 = v79;
                        goto L_b27;
                    }
                    v9 = v79;
                    v23 = v12;
                    v12 = v78;
                }
                sub_140919d80(a1, (uint32_t)(v7 >> 32), v75, v76, local_278, local_270, local_268, local_260, local_258);
                return;
            L_b36:
                v106 = local_248;
                if ((v65 < v106 && ((int32_t)a3->f0x58_32 < v106 || !(a3->f0x50_f32 > 0.99f))) || a3->f0x60_8 == 1) {
                    v107 = *(uint32_u *)local_238;
                    *(uint128_t *)v3 = v32;
                    *(uint128_t *)((void *)a4 + 80) = v_shuffle32x4(v107, v107, 0, 0, 0, 0);
                    v108 = a3->f0x54_32;
                    a4->f0xe8_8 = a4->f0xe8_8 | 0x4c;
                    v109 = (int32_t)(uint32_t)(v7 >> 32) > v108 ? (uint32_t)(v7 >> 32) : (uint32_t)v108;
                    *(uint128_t *)v1 = *(uint128_t *)v39;
                    a4->f0xd0_32 = v109;
                    a4->f0xd4_32 = v109;
                    a4->f0xd8_16 = 1;
                    a4->f0xda_8 = 1;
                    a4->f0xdc_32 = 0;
                    a4->f0xe0_32 = v61;
                }
                local_1a8 = v12;
                local_1b8 = v23;
                v101 = (uint64_t)local_1c8;
                v76 = (uint64_t)local_1d8;
                v75 = (uint64_t)local_1e8;
                v102 = (uint64_t)&local_1a8;
                v103 = (uint64_t)&local_1b8;
                goto L_b41;
            }
        L_b29:
            *(uint128_t *)a4 = *(uint128_t *)(v47 + ((uint64_t)local_248 << 6));
            a4->f0xe8_8 = a4->f0xe8_8 | 1;
            *(uint128_t *)v3 = v32;
            *(uint128_t *)((void *)a4 + 80) = v32;
            a4->f0xe0_32 = v9;
            return;
        }
        v110 = *(uint128_t *)((void *)a1 + 32);
        *(uint128_t *)a4 = v110;
        v111 = v_fsub32x4(v110, v6);
        v112 = v_shuffle32x4(v_fmul32x4(v111, v111), 0, 0, 1, 2, 7);
        v113 = v_fadd32x4(v_shuffle32x4(v112, v112, 0, 2, 4, 6), v_shuffle32x4(v112, v112, 1, 3, 5, 7));
        v114 = v_fadd32x4(v_shuffle32x4(v113, v113, 0, 2, 4, 6), v_shuffle32x4(v113, v113, 1, 3, 5, 7));
        v115 = rsqrtps(v114);
        *(uint128_t *)v3 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v114) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v115, v115), v114), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v115, v115), v114);
        a4->f0xe0_32 = 1;
        a4->f0xe8_32 = 1;
    }
    return;
L_b41:
    *(uint128_t *)v101 = v24;
    *(uint128_t *)v76 = v5;
    *(uint128_t *)v75 = v32;
    local_258 = (uint64_t)a4;
    local_260 = v61;
    local_268 = v102;
    local_270 = v103;
    local_278 = v101;
    sub_140919d80(a1, (uint32_t)(v7 >> 32), v75, v76, local_278, local_270, local_268, local_260, local_258);
    return;
}

void sub_14541b320(void *a1, uint64_t a2, void *a3, int32_t a4, uint64_t a5)
{
    void *v1, *v2;

    v1 = (void *)a5;
    if (__builtin_expect(!!((*(uint8_t *)(a1 + ((uint64_t)(uint32_t)a4 << 6) + 57) & 1) == 0), 1)) {
        return;
    }
    if (a4 <= (int32_t)a2) {
        return;
    }
    v2 = v1 + 160;
    if ((uint8_t)movemask32x4(v_fcmp_une32x4(u128(0xbf800000bf800000, 0xbf800000bf800000), *(uint128_u *)v2)) == 0) {
        *(uint128_t *)v2 = *(uint128_t *)a3;
        if ((uint32_t)(a2 + 1) == (uint32_t)a4 && (*(uint8_t *)(a1 + 32 + ((uint64_t)(uint32_t)a2 << 6) + 25) & 1) != 0) {
            *(uint128_t *)v2 = 0;
        }
    }
    return;
}

void sub_14541b390(struct s_14541b390_0 *a1, uint64_t a2, void *a3, uint64_t a4, uint64_t a5)
{
    void *v1, *v2, *v4, *v7, *v9, *v10;
    uint64_t v3, v8;
    uint8_t v5, v6;

    v1 = (void *)a5;
    v2 = (void *)a1 + 32;
    v3 = (uint64_t)(uint32_t)a4 << 6;
    v4 = v1 + 112;
    v5 = movemask32x4(v_fcmp_une32x4(u128(0xbf800000bf800000, 0xbf800000bf800000), *(uint128_u *)v4));
    v6 = *(uint32_u *)((void *)a1 + v3 + 56);
    if (__builtin_expect(!!((v6 & 0x40) != 0), 0)) {
        if ((((int32_t)a4 <= (int32_t)a2) | (v5 != 0)) != 0) {
            return;
        }
        *(uint8_t *)(v1 + 240) = v6 >> 7;
        *(uint128_t *)v4 = *(uint128_t *)a3;
        v7 = v1 + 32;
        *(uint128_t *)v7 = *(uint128_t *)(v2 + v3);
        if (__builtin_expect(!!((uint32_t)(a2 + 1) == (uint32_t)a4), 0)) {
            v8 = (uint32_t)a2;
            v9 = v2 + (v8 << 6);
            if ((*(uint8_t *)(v9 + 24) & 0x40) != 0) {
                *(uint128_t *)v4 = 0;
                *(uint128_t *)v7 = *(uint128_t *)v9;
                a4 = v8;
            }
        }
        if ((uint32_t)a4 == a1->f0x14_32 - 1) {
            *(uint128_t *)(v1 + 128) = *(uint128_t *)a3;
            *(uint8_t *)(v1 + 241) = 1;
        }
    } else if (v5 != 0 && (int32_t)a4 > (int32_t)a2) {
        v10 = v1 + 128;
        if ((uint8_t)movemask32x4(v_fcmp_une32x4(u128(0xbf800000bf800000, 0xbf800000bf800000), *(uint128_u *)v10)) == 0) {
            *(uint128_t *)v10 = *(uint128_t *)a3;
            *(uint8_t *)(v1 + 241) = 1;
            *(uint128_t *)(v1 + 48) = *(uint128_t *)(v2 + ((uint64_t)((uint32_t)a4 - 1) << 6));
        }
    }
    return;
}
