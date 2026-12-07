#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1453110b0.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/audio/audio_14059f4a0.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"
#include "americas/src/sub_story/game/stats/stats_140f7be80.h"
#include "americas/src/sub_story/game/physics/physics_143537530.h"

int8_t sub_1453110b0(struct s_1453110b0_0 *a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint32_t a7, uint32_t a8, uint64_t a9, uint8_t a10, uint32_t a11, uint8_t a12, uint32_t a13, uint8_t a14)
{
    uint128_t xmm13;
    uint128_t xmm11;
    uint32_t v1, v4, v18, v20, v75, v89, v90;
    int32_t v2, v3, v6, v7, v62, v63, v64;
    uint128_t v5, v9, v14, v15, v21, v22, v23, v24, v25, v26, v28, v29, v30, v31, v32, v33, v34, v35,
        v36, v37, v38, v39, v40, v43, v44, v45, v46, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57,
        v59, v65, v66, v67, v68, v69, v70, v71, v73, v74, v78, v79, v80, v81, v84, v85, v86, v87, v88,
        v91, v92, v93, v94, v95, v96, v97, v98, v100, v101, v102, v103, v104, v105, v107, v108, v109;
    uint8_t v8, v60, v61, v111;
    void *v10, *v12, *v42, *v58, *v72, *v82, *v83, *v106, *v110;
    uint64_t v11, v13, v16, v19, v47, v76, v77, v99;
    float v17;
    bool v27, v41;
    uint8_t local_168[48];
    uint8_t local_138[80];

    v1 = a1->f0x14_32;
    if (v1 == 0) {
        return 0;
    }
    v2 = a7;
    v3 = v1 - 1;
    if (v3 <= v2) {
        return 0;
    }
    v4 = a8;
    v5 = *(uint128_t *)a3;
    v6 = v4 + v2;
    v7 = v4 == -1 ? v3 : (v3 < v6 ? v3 : v6);
    v8 = a14;
    v9 = v5 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    *(uint128_t *)a5 = v9;
    if (v8 != 0) {
        sub_140f7c550(a1, local_138, (uint32_t)v2, 0.5f, 0);
    } else if (a10 != 0) {
        sub_143537530(a1, local_138, (uint32_t)v2, a13);
    } else {
        *(uint128_t *)local_138 = *(uint128_t *)((void *)a1 + ((uint64_t)(uint32_t)v2 << 6) + 32);
    }
    *(uint128_t *)&local_168[16] = v9;
    *(uint32_u *)&local_138[40] = v7 - v2;
    if (v7 <= v2) {
        return 0;
    }
    v10 = (void *)a9;
    v11 = a1->f0x14_32;
    v12 = (void *)a1 + 32;
    *(uint128_t *)&local_138[64] = v5;
    *(uint32_u *)&local_138[44] = movemask32x4(v_fcmp_uge32x4(v5, 0));
    v13 = (uint32_t)v2;
    v14 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
    v15 = 0;
    v16 = 0xffffffff;
    v17 = as_f32((uint32_t)xmm13);
    for (;;) {
        if ((int32_t)v13 >= (int32_t)(v11 - 1)) {
            return 0;
        }
        v18 = v13 + 1;
        v19 = v18;
        if (a14 != 0) {
            *(ptr_u *)&local_168[32] = a1;
            *(ptr_u *)&local_138[48] = a2;
            *(ptr_u *)&local_138[32] = a3;
            *(ptr_u *)&local_138[24] = a4;
            sub_140f7c550(*(uint64_u *)&local_168[32], local_168, v18, 0.5f, 0);
            a2 = *(ptr_u *)&local_138[48];
            a1 = *(ptr_u *)&local_168[32];
            a3 = *(ptr_u *)&local_138[32];
            a4 = *(ptr_u *)&local_138[24];
        } else if (a10 != 0) {
            v20 = a13;
            *(ptr_u *)&local_168[32] = a1;
            *(ptr_u *)&local_138[48] = a2;
            *(ptr_u *)&local_138[32] = a3;
            *(ptr_u *)&local_138[24] = a4;
            sub_143537530(*(uint64_u *)&local_168[32], local_168, v18, v20);
            a2 = *(ptr_u *)&local_138[48];
            a1 = *(ptr_u *)&local_168[32];
            a3 = *(ptr_u *)&local_138[32];
            a4 = *(ptr_u *)&local_138[24];
        } else {
            *(uint128_t *)local_168 = *(uint128_t *)(v12 + (v19 << 6));
        }
        v21 = *(uint128_t *)local_138;
        v22 = *(uint128_t *)a2;
        v23 = v_fsub32x4(*(uint128_t *)local_168, v21);
        v24 = v_shuffle32x4(v_fmul32x4(v23, v23), 0, 0, 1, 2, 7);
        v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
        v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
        v27 = v10 == NULL;
        if (v27) {
            v28 = 0;
        } else {
            v29 = rsqrtps(v26);
            v28 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v26) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v29, v29), v26), u128(0x3f0000003f000000, 0x3f0000003f000000)), v29, v29), v26);
        }
        v30 = rcpps(v26);
        v31 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v21, v22), v23), 0, 0, 1, 2, 7);
        v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
        v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
        v34 = v33 ^ u128(0x8000000080000000, 0x8000000080000000);
        v35 = v_fcmp_olt32x4(v33, v34) & v_select32x4(v_fcmp_olt32x4(v34, v26), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v30, v26, u128(0xbf800000bf800000, 0xbf800000bf800000)), v30, v_fneg32x4(v30)), v33), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v36 = v_fmuladd32x4(v35, v23, v21);
        v37 = v_fsub32x4(v36, v22);
        v38 = v_shuffle32x4(v_fmul32x4(v37, v37), 0, 0, 1, 2, 7);
        v39 = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
        v40 = v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7));
        if ((v_fcmp_olt32x4(v40, v14) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
            if (!v27) {
                *(uint128_t *)v10 = v_fmuladd32x4(v28, v35, v15);
                v11 = a1->f0x14_32;
            }
            v14 = v40;
            v16 = (uint32_t)v13;
            xmm11 = v36;
            v17 = as_f32((uint32_t)v35);
        }
        v41 = v10 != NULL;
        if (v41) {
            v15 = v_fadd32x4(v28, v15);
        }
        if ((int32_t)v18 >= (int32_t)v11) goto continue_145311342;
        v42 = v12 + (v19 << 6);
        if ((a11 & *(uint16_u *)(v42 + 42)) == 0) goto continue_145311342;
        if (a12 != 0) {
            v43 = v_fsub32x4(*(uint128_t *)a2, *(uint128_u *)v42);
            v44 = v_fmul32x4(v43, v43);
            if (0.5625f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7)))) {
                v45 = v_shuffle32x4(v44, 0, 0, 1, 2, 7);
                v46 = v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7));
                v47 = (uint32_t)*(uint8_t *)(v42 + 50) << 4;
                v48 = v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7));
                v49 = rsqrtps(v48);
                v50 = v_fmul32x4(v49, v49);
                v51 = *(uint128_t *)(g_1466dea90 + v47);
                *(uint128_t *)&local_168[32] = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v50, v48), u128(0x3f0000003f000000, 0x3f0000003f000000)), v49, v49), v43);
                *(uint128_t *)&local_138[48] = v_sub32x4(u128(0x100000001, 0x100000001), v_eq32x4(v50, v50));
                v52 = v_fmul32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v51);
                v53 = v_fmul32x4(v_select32x4(v_eq32x4(*(uint128_u *)&local_138[48] & u128(0x200000002, 0x200000002), 0), u128(0x333bbd2e333bbd2e, 0x333bbd2e333bbd2e), u128(0xb33bbd2eb33bbd2e, 0xb33bbd2eb33bbd2e)), v51);
                v54 = v_shuffle32x4(v53, v53, 1, 0, 7, 7);
                v55 = *(uint32_u *)(g_1466dea98 + v47);
                v56 = v_shuffle32x4(v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v54, v52), v_fadd32x4(v52, v54), 0, 4, 1, 5), v_shuffle32x4(v55, v55, 0, 0, 0, 0), 2, 1, 4, 7), *(uint128_u *)&local_168[32]), 0, 0, 1, 2, 7);
                v57 = v_fadd32x4(v_shuffle32x4(v56, v56, 0, 2, 4, 6), v_shuffle32x4(v56, v56, 1, 3, 5, 7));
                if (!(-0.1f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v57, v57, 0, 2, 4, 6), v_shuffle32x4(v57, v57, 1, 3, 5, 7))))) goto continue_145311342;
            }
        }
        break;
    continue_145311342:
        *(uint128_t *)local_138 = *(uint128_t *)local_168;
        if ((uint32_t)v7 == v18) {
            v19 = 0;
            break;
        }
        v13 = v19;
    }
    v58 = (void *)a6;
    if ((uint32_t)v16 == -1) {
        return 0;
    }
    v59 = v_fcmp_one32x4(0, *(uint128_u *)&local_138[64]);
    v60 = *(uint8_t *)&local_138[44];
    *(uint32_u *)v58 = v16;
    *(uint128_t *)local_138 = xmm11;
    v61 = movemask32x4(v59);
    if (v60 == 0) {
        if (v61 != 0) {
            v62 = *(uint32_u *)&local_138[40];
            v63 = v62 == 1 ? (uint32_t)v62 : (uint32_t)v16;
            if (v63 >= 1) {
                v64 = v63 - (uint32_t)!(v17 > 0.01f);
                if (v64 >= (int32_t)a1->f0x14_32) {
                    return 0;
                }
                if (a14 != 0) {
                    sub_140f7c550(a1, local_168, (uint32_t)v64, 0.5f, 0);
                } else if (a10 != 0) {
                    sub_143537530(a1, local_168, (uint32_t)v64, a13);
                } else {
                    *(uint128_t *)local_168 = *(uint128_t *)(v12 + ((uint64_t)(uint32_t)v64 << 6));
                }
                v65 = v_fsub32x4(*(uint128_t *)local_168, xmm11);
                v66 = v_shuffle32x4(v_fmul32x4(v65, v65), 0, 0, 1, 2, 7);
                v67 = v_fadd32x4(v_shuffle32x4(v66, v66, 0, 2, 4, 6), v_shuffle32x4(v66, v66, 1, 3, 5, 7));
                v68 = v_fadd32x4(v_shuffle32x4(v67, v67, 0, 2, 4, 6), v_shuffle32x4(v67, v67, 1, 3, 5, 7));
                v69 = rsqrtps(v68);
                v70 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v69, v69), v68), u128(0x3f0000003f000000, 0x3f0000003f000000)), v69, v69);
                v71 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v68) & v_fmul32x4(v70, v68);
                if ((uint32_t)v64 != (uint32_t)v19 || (uint8_t)movemask32x4(v_fcmp_olt32x4(v71, *(uint128_u *)&local_168[16])) == 0) {
                    if ((v_fcmp_olt32x4(*(uint128_t *)&local_168[16], v71) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                        v72 = (void *)a6;
                        v73 = v_fsub32x4(*(uint128_t *)&local_168[16], v71);
                        *(uint128_t *)local_138 = *(uint128_t *)local_168;
                        *(uint32_u *)v72 = v64;
                        if ((v_fcmp_olt32x4(0, v73) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                            *(uint128_t *)a4 = *(uint128_t *)local_138;
                            v74 = v_fsub32x4(v73, *(uint128_u *)&local_168[16]);
                            goto L_b27;
                        }
                        v75 = (uint32_t)v19 + 1;
                        v76 = (uint32_t)v64;
                        for (;;) {
                            if ((int32_t)v76 < 1) {
                                *(uint128_t *)a4 = *(uint128_t *)local_138;
                                v74 = v_fsub32x4(v73, *(uint128_u *)&local_168[16]);
                                goto L_b27;
                            }
                            if ((int32_t)a1->f0x14_32 < (int32_t)v76) {
                                return 0;
                            }
                            v77 = v76 - 1;
                            if (a14 != 0) {
                                sub_140f7c550(a1, local_168, (uint32_t)v77, 0.5f, 0);
                            } else if (a10 != 0) {
                                sub_143537530(a1, local_168, (uint32_t)v77, a13);
                            } else {
                                *(uint128_t *)local_168 = *(uint128_t *)(v12 + ((uint64_t)(uint32_t)v77 << 6));
                            }
                            xmm11 = *(uint128_t *)local_138;
                            v65 = v_fsub32x4(*(uint128_t *)local_168, xmm11);
                            v78 = v_shuffle32x4(v_fmul32x4(v65, v65), 0, 0, 1, 2, 7);
                            v79 = v_fadd32x4(v_shuffle32x4(v78, v78, 0, 2, 4, 6), v_shuffle32x4(v78, v78, 1, 3, 5, 7));
                            v80 = v_fadd32x4(v_shuffle32x4(v79, v79, 0, 2, 4, 6), v_shuffle32x4(v79, v79, 1, 3, 5, 7));
                            v81 = rsqrtps(v80);
                            v70 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v81, v81), v80), u128(0x3f0000003f000000, 0x3f0000003f000000)), v81, v81);
                            v71 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v80) & v_fmul32x4(v70, v80);
                            if (v75 == (uint32_t)v76 && (uint8_t)movemask32x4(v_fcmp_olt32x4(v71, v73)) != 0) goto L_b98;
                            if ((v_fcmp_olt32x4(v73, v71) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                                *(uint128_t *)&local_168[16] = v73;
                                break;
                            }
                            v73 = v_fsub32x4(v73, v71);
                            v82 = (void *)a6;
                            *(uint128_t *)local_138 = *(uint128_t *)local_168;
                            *(uint32_u *)v82 = v77;
                            if ((v_fcmp_olt32x4(0, v73) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                                *(uint128_t *)a4 = *(uint128_t *)local_138;
                                v74 = v_fsub32x4(v73, *(uint128_u *)&local_168[16]);
                                goto L_b27;
                            }
                            v76 = v77;
                        }
                    }
                    v83 = (void *)a5;
                    *(uint128_t *)a4 = v_fmuladd32x4(v70, v_fmul32x4(v65, *(uint128_u *)&local_168[16]), xmm11);
                    *(uint128_t *)v83 = *(uint128_t *)a3;
                    if (v27) {
                        return 1;
                    }
                    v84 = v_fadd32x4(*(uint128_t *)v10, *(uint128_u *)v83);
                    *(uint128_t *)v10 = v84;
                    return 1;
                }
                v73 = *(uint128_t *)&local_168[16];
            L_b98:
                v85 = v_fadd32x4(v_fsub32x4(v71, v73), *(uint128_u *)&local_168[16]);
                v83 = (void *)a5;
                *(uint128_t *)a4 = *(uint128_t *)local_168;
                *(uint128_t *)v83 = v85 ^ u128(0x8000000080000000, 0x8000000080000000);
                if (v27) {
                    return 1;
                }
                v84 = v_fsub32x4(*(uint128_t *)v10, v85);
                *(uint128_t *)v10 = v84;
                return 1;
            }
            v86 = *(uint128_t *)&local_168[16];
            *(uint128_t *)a4 = *(uint128_t *)local_138;
            v74 = v_fsub32x4(v86, *(uint128_u *)&local_168[16]);
        } else {
            v87 = *(uint128_t *)&local_168[16];
            *(uint128_t *)a4 = *(uint128_t *)local_138;
            v74 = v_fsub32x4(v87, *(uint128_u *)&local_168[16]);
        }
    } else {
        v88 = *(uint128_t *)&local_168[16];
        if (v61 != 0) {
            if ((int32_t)v16 < (int32_t)(a1->f0x14_32 - 1)) {
                v89 = v16 + 1;
                if (a14 != 0) {
                    *(ptr_u *)&local_168[32] = a1;
                    sub_140f7c550(*(uint64_u *)&local_168[32], local_168, v89, 0.5f, 0);
                    a1 = *(ptr_u *)&local_168[32];
                } else if (a10 != 0) {
                    v90 = a13;
                    *(ptr_u *)&local_168[32] = a1;
                    sub_143537530(*(uint64_u *)&local_168[32], local_168, v89, v90);
                    a1 = *(ptr_u *)&local_168[32];
                } else {
                    *(uint128_t *)local_168 = *(uint128_t *)(v12 + ((uint64_t)v89 << 6));
                }
                v91 = v_fsub32x4(*(uint128_t *)local_168, xmm11);
                v92 = v_shuffle32x4(v_fmul32x4(v91, v91), 0, 0, 1, 2, 7);
                v93 = v_fadd32x4(v_shuffle32x4(v92, v92, 0, 2, 4, 6), v_shuffle32x4(v92, v92, 1, 3, 5, 7));
                v94 = v_fadd32x4(v_shuffle32x4(v93, v93, 0, 2, 4, 6), v_shuffle32x4(v93, v93, 1, 3, 5, 7));
                v95 = rsqrtps(v94);
                v96 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v95, v95), v94), u128(0x3f0000003f000000, 0x3f0000003f000000)), v95, v95);
                v97 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v94) & v_fmul32x4(v96, v94);
                if (v89 != (uint32_t)v19 || (uint8_t)movemask32x4(v_fcmp_olt32x4(v97, v88)) == 0) {
                    if ((v_fcmp_olt32x4(v88, v97) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                        v98 = v_fsub32x4(v88, v97);
                        *(uint128_t *)local_138 = *(uint128_t *)local_168;
                        *(uint32_u *)v58 = v89;
                        if ((v_fcmp_olt32x4(0, v98) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                            *(uint128_t *)a4 = *(uint128_t *)local_138;
                            v74 = v_fsub32x4(v88, v98);
                            goto L_b27;
                        }
                        v99 = (uint32_t)v16 + 2;
                        for (;;) {
                            if ((int32_t)(v99 - 1) >= (int32_t)(a1->f0x14_32 - 1)) {
                                v100 = *(uint128_t *)&local_168[16];
                                *(uint128_t *)a4 = *(uint128_t *)local_138;
                                v74 = v_fsub32x4(v100, v98);
                                goto L_b27;
                            }
                            if (a14 != 0) {
                                sub_140f7c550(a1, local_168, (uint32_t)v99, 0.5f, 0);
                            } else if (a10 != 0) {
                                sub_143537530(a1, local_168, (uint32_t)v99, a13);
                            } else {
                                *(uint128_t *)local_168 = *(uint128_t *)(v12 + ((uint64_t)(uint32_t)v99 << 6));
                            }
                            xmm11 = *(uint128_t *)local_138;
                            v91 = v_fsub32x4(*(uint128_t *)local_168, xmm11);
                            v101 = v_shuffle32x4(v_fmul32x4(v91, v91), 0, 0, 1, 2, 7);
                            v102 = v_fadd32x4(v_shuffle32x4(v101, v101, 0, 2, 4, 6), v_shuffle32x4(v101, v101, 1, 3, 5, 7));
                            v103 = v_fadd32x4(v_shuffle32x4(v102, v102, 0, 2, 4, 6), v_shuffle32x4(v102, v102, 1, 3, 5, 7));
                            v104 = rsqrtps(v103);
                            v96 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v104, v104), v103), u128(0x3f0000003f000000, 0x3f0000003f000000)), v104, v104);
                            v97 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v103) & v_fmul32x4(v96, v103);
                            if ((uint32_t)v19 == (uint32_t)v99 && (uint8_t)movemask32x4(v_fcmp_olt32x4(v97, v98)) != 0) goto L_b86;
                            if ((v_fcmp_olt32x4(v98, v97) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                                v88 = v98;
                                break;
                            }
                            v105 = *(uint128_t *)&local_168[16];
                            v98 = v_fsub32x4(v98, v97);
                            v106 = (void *)a6;
                            *(uint128_t *)local_138 = *(uint128_t *)local_168;
                            *(uint32_u *)v106 = v99;
                            v99 = (uint32_t)v99 + 1;
                            if ((v_fcmp_olt32x4(0, v98) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                                *(uint128_t *)a4 = *(uint128_t *)local_138;
                                v74 = v_fsub32x4(v105, v98);
                                goto L_b27;
                            }
                        }
                    }
                    v83 = (void *)a5;
                    *(uint128_t *)a4 = v_fmuladd32x4(v96, v_fmul32x4(v88, v91), xmm11);
                    *(uint128_t *)v83 = *(uint128_t *)a3;
                    return 1;
                }
                v98 = v88;
            L_b86:
                v107 = v_fadd32x4(v_fsub32x4(v97, v98), *(uint128_u *)&local_168[16]);
                v83 = (void *)a5;
                *(uint128_t *)a4 = *(uint128_t *)local_168;
                *(uint128_t *)v83 = v107;
                return 1;
            }
            v108 = v88;
            *(uint128_t *)a4 = *(uint128_t *)local_138;
            v74 = v_fsub32x4(v88, v108);
        } else {
            v109 = v88;
            *(uint128_t *)a4 = *(uint128_t *)local_138;
            v74 = v_fsub32x4(v88, v109);
        }
    }
L_b27:
    v110 = (void *)a5;
    *(uint128_t *)v110 = v74;
    v111 = 1;
    if (v41) {
        *(uint128_t *)v10 = v_fadd32x4(v74, *(uint128_u *)v10);
    }
    return v111;
}
