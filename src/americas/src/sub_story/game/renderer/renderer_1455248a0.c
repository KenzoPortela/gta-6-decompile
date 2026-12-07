#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1455248a0.h"
#include "americas/src/sub_story/game/audio/audio_140008a30.h"
#include "americas/src/sub_story/game/audio/audio_14007a340.h"
#include "americas/src/sub_story/game/audio/audio_140ae6d40.h"
#include "americas/src/sub_story/game/network/network_141644320.h"
#include "americas/src/sub_story/game/audio/audio_142b96fe0.h"

void sub_1455248a0(struct s_1455248a0_0 *a1, struct s_1455248a0_1 *a2, uint8_t a3, struct s_1455248a0_3 *a4, uint32_t a5, uint32_t a6, uint8_t a7)
{
    float v1, v3, v36;
    uint64_t v2, v21, v23, v24, v26, v31, v37, v47, v53, v54, v66, v71, v72, v74, v82, v91;
    uint32_t v4, v6, v7, v8, v9, v12, v13, v16, v17, v18, v19, v20, v30, v34, v38, v44, v48, v51, v58,
        v62, v67, v68, v76, v77, v81, v88;
    uint8_t v5, v25, v27, v70, v73, v75;
    void *v10, *v14, *v22, *v52, *v55, *v69;
    uint128_t v11, v15, v29, v32, v33, v35, v39, v40, v41, v42, v43, v45, v46, v49, v50, v56, v57, v59,
        v60, v61, v63, v64, v65, v78, v79, v80, v83, v84, v85, v86, v87, v89, v90;
    uint16_t v28;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;

    v1 = as_f32(a6);
    if (a7 != 0) {
        v2 = (uint64_t)a3 * 20;
        if (v1 > *(float_u *)(g_149251bdc + v2) * *(float_u *)(g_149251b8c + v2)) {
            v3 = *(float_u *)(g_149251bd8 + v2) * *(float_u *)(g_149251b88 + v2);
            v1 = f32_fma(v1 - v3, 0.0625f, v3);
        }
    }
    if (a2->f0x89_8 != 0 || (a4->f0xc2_8 & 0x20) != 0) {
        v4 = a2->f0x78_32;
        if (v4 != 0) {
            v5 = a2->f0x60_8;
            v6 = v4 - 1;
            v7 = (uint32_t)v5 * 0x85ebca6b;
            v8 = ((v7 >> 13) ^ v7) * 0xc2b2ae35;
            v9 = (v8 >> 16) ^ v8;
            v10 = (void *)a2->f0x80_64;
            v11 = (uint8_t)v9 & 0x7f;
            v12 = v9 >> 7;
            for (;;) {
                v13 = v12 & v6;
                v14 = v10 + (uint64_t)v13 * 400;
                v15 = *(uint128_t *)v14;
                v16 = movemask8x16(v_eq8x16(v15, v_shuffle8x16(v11, v11, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v16 != 0) {
                    v17 = (uint16_t)v16;
                    for (;;) {
                        v18 = ctz32(v17);
                        if (*(uint8_t *)(v14 + (uint64_t)v18 * 24 + 16) == v5) {
                            v19 = (v13 << 4) | v18;
                            if (v19 == -1) goto break_b7;
                            v20 = a4->f0x34_32;
                            v21 = (uint64_t)v10 + (uint64_t)(v19 >> 4) * 400 + (uint64_t)(v18 & 0xf) * 24;
                            if (v20 != 0) {
                                v22 = (void *)a4->f0x38_64;
                                v23 = (uint64_t)v20 << 5;
                                v24 = 0;
                                v25 = 0;
                                do {
                                    v26 = v24 + 32;
                                    v27 = v25 | (v5 == *(uint8_t *)(v22 + v24 + 17));
                                    v24 = v26;
                                    v25 = v27;
                                } while (v23 != v24);
                                v28 = a4->f0xc2_16;
                                if (((uint8_t)(((uint32_t)v28 & 0x20) >> 5) & v27) != 0) {
                                    v29 = *(uint128_t *)((void *)a2 + 192);
                                    v30 = a2->f0xd0_32;
                                    v31 = 0;
                                    v32 = *(uint128_t *)a2;
                                    v33 = *(uint128_t *)((void *)a2 + 32);
                                    v34 = a2->f0xe0_32;
                                    v35 = a2->f0x30_32;
                                    v36 = 3.4028235e38f;
                                    do {
                                        if (((uint8_t)v28 & 0x40) != 0 && *(uint32_u *)(v21 + 28) != 0) {
                                            v37 = *(uint64_u *)(v21 + 32) + ((uint32_t)((uint64_t)*(uint8_t *)(v22 + v31 + 16) * 5) << 4);
                                            v38 = *(uint32_u *)(v37 + 64);
                                            v32 = *(uint128_t *)v37;
                                            v33 = *(uint128_t *)(v37 + 32);
                                            v34 = (uint32_t)sub_140ae6ec0(v38);
                                            v35 = v38;
                                        }
                                        v39 = v_fsub32x4(*(uint128_t *)(v22 + v31), v32);
                                        v40 = v_shuffle32x4(v_fmul32x4(v39, v39), 0, 0, 1, 2, 7);
                                        local_108 = v33;
                                        local_f8 = v29;
                                        v41 = v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7));
                                        v42 = v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7));
                                        v43 = rsqrtps(v42);
                                        v44 = (uint32_t)v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v42) & (uint32_t)v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v43, v43), v42), u128(0x3f0000003f000000, 0x3f0000003f000000)), v43, v43), v42);
                                        v45 = v_shuffle32x4((uint128_t)v44, (uint128_t)v44, 0, 0, 0, 0);
                                        v46 = rcpps(v45);
                                        local_118 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v46, v45, u128(0xbf800000bf800000, 0xbf800000bf800000))), v46, v46), v39);
                                        v47 = sub_141644320(&local_f8, v30, &local_108, v35, v34, &local_118, v44, 0, 0);
                                        v31 = v31 + 32;
                                        v36 = f32_min_x86(as_f32((uint32_t)v47), v36);
                                    } while (v23 != v31);
                                    goto L_b3;
                                }
                            }
                            v48 = *(uint32_u *)(v21 + 28);
                            if (v48 == 0) {
                                v36 = 3.4028235e38f;
                                goto L_b3;
                            }
                            v49 = *(uint128_t *)((void *)a4 + 16);
                            v50 = *(uint128_t *)((void *)a2 + 192);
                            v51 = a2->f0xd0_32;
                            v52 = *(ptr_u *)(v21 + 32);
                            v53 = ((uint64_t)v48 << 4) + ((uint64_t)v48 << 6);
                            v54 = 0;
                            v36 = 3.4028235e38f;
                            for (;;) {
                                v55 = v52 + v54;
                                v56 = v_fsub32x4(v49, *(uint128_u *)v55);
                                v57 = v_shuffle32x4(v_fmul32x4(v56, v56), 0, 0, 1, 2, 7);
                                v58 = *(uint32_u *)(v55 + 64);
                                v59 = v_fadd32x4(v_shuffle32x4(v57, v57, 0, 2, 4, 6), v_shuffle32x4(v57, v57, 1, 3, 5, 7));
                                v60 = v_fadd32x4(v_shuffle32x4(v59, v59, 0, 2, 4, 6), v_shuffle32x4(v59, v59, 1, 3, 5, 7));
                                v61 = rsqrtps(v60);
                                v62 = (uint32_t)v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v60) & (uint32_t)v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v61, v61), v60), u128(0x3f0000003f000000, 0x3f0000003f000000)), v61, v61), v60);
                                v63 = v_shuffle32x4((uint128_t)v62, (uint128_t)v62, 0, 0, 0, 0);
                                v64 = rcpps(v63);
                                v65 = sub_140ae6ec0(v58);
                                local_138 = *(uint128_t *)(v55 + 32);
                                local_128 = v50;
                                local_148 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v64, v63, u128(0xbf800000bf800000, 0xbf800000bf800000))), v64, v64), v56);
                                v66 = sub_141644320(&local_128, v51, &local_138, v58, (uint32_t)v65, &local_148, v62, 0, 0);
                                v54 = v54 + 80;
                                v36 = f32_min_x86(as_f32((uint32_t)v66), v36);
                                if (v53 == v54) goto L_b3;
                            }
                        }
                        v67 = (v17 - 1) & v17;
                        if (v67 == 0) break;
                        v17 = v67;
                    }
                }
                if (movemask8x16(v_select8x16(v15, v_neg8x16(v15), v15) & v_ne8x16(v15, 0)) != 0) break;
                v12 = v13 + 1;
            }
        }
    break_b7:
        v36 = as_f32(a5);
        v68 = a4->f0x34_32;
        if (v68 != 0) {
            v69 = (void *)a4->f0x38_64;
            v70 = a2->f0x60_8;
            v71 = (uint64_t)v68 << 5;
            v72 = 0;
            v73 = 0;
            do {
                v74 = v72 + 32;
                v75 = v73 | (v70 == *(uint8_t *)(v69 + v72 + 17));
                v72 = v74;
                v73 = v75;
            } while (v71 != v72);
            if ((((a4->f0xc2_8 & 0x20) >> 5) & v75) == 1) {
                v76 = a2->f0xe0_32;
                v77 = a2->f0x30_32;
                v78 = *(uint128_t *)a2;
                v79 = *(uint128_t *)((void *)a2 + 32);
                v80 = *(uint128_t *)((void *)a2 + 192);
                v81 = a2->f0xd0_32;
                v82 = 0;
                v36 = 3.4028235e38f;
                do {
                    v83 = v_fsub32x4(*(uint128_t *)(v69 + v82), v78);
                    v84 = v_shuffle32x4(v_fmul32x4(v83, v83), 0, 0, 1, 2, 7);
                    local_168 = v79;
                    local_158 = v80;
                    v85 = v_fadd32x4(v_shuffle32x4(v84, v84, 0, 2, 4, 6), v_shuffle32x4(v84, v84, 1, 3, 5, 7));
                    v86 = v_fadd32x4(v_shuffle32x4(v85, v85, 0, 2, 4, 6), v_shuffle32x4(v85, v85, 1, 3, 5, 7));
                    v87 = rsqrtps(v86);
                    v88 = (uint32_t)v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v86) & (uint32_t)v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v87, v87), v86), u128(0x3f0000003f000000, 0x3f0000003f000000)), v87, v87), v86);
                    v89 = v_shuffle32x4((uint128_t)v88, (uint128_t)v88, 0, 0, 0, 0);
                    v90 = rcpps(v89);
                    local_178 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v90, v89, u128(0xbf800000bf800000, 0xbf800000bf800000))), v90, v90), v83);
                    v91 = sub_141644320(&local_158, v81, &local_168, v77, v76, &local_178, v88, 0, 0);
                    v82 = v82 + 32;
                    v36 = f32_min_x86(as_f32((uint32_t)v91), v36);
                } while (v71 != v82);
            }
        }
    } else {
        v36 = v1;
    }
L_b3:
    a1->f0x0_f32 = v1;
    a1->f0x4_f32 = v36;
    return;
}
