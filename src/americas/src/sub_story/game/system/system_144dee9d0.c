#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_144dee9d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/control/control_14001a4e0.h"
#include "americas/src/sub_story/game/control/control_14001a530.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/task/ai_1403e4590.h"
#include "americas/src/sub_story/game/network/network_1407d8c10.h"
#include "americas/src/sub_story/game/stats/stats_1408ad090.h"
#include "americas/src/sub_story/game/audio/audio_14156afd0.h"
#include "americas/src/sub_story/game/frontend/frontend_143827820.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/system/system_144defb90.h"
#include "americas/src/sub_story/game/system/system_144defd30.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_144dee9d0(struct s_144dee9d0_0 *a1, struct s_144dee9d0_1 *a2, float a3)
{
    uint64_t r9;
    uint64_t r10;
    int32_t v1, v9, v12, v23, v24, v26, v79, v80;
    uint128_t v2, v45, v48, v49, v50, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64,
        v71, v85, v86, v101, v102;
    struct s_144dee9d0_33 *v3;
    struct s_144dee9d0_34 *v4;
    float v5, v10, v11, v21, v44, v51, v65, v66, v67, v68, v69, v72, v96, v105;
    bool v6, v100;
    struct s_144dee9d0_35 *v7;
    void *v8, *v17, *v27, *v28, *v29, *v30, *v31, *v34, *v42, *v46, *v70, *v81, *v82, *v84, *v93, *v94,
        *v95, *v98, *v99, *v103, *v104, *v106;
    struct s_144dee9d0_36 *v13;
    uint32_t v14, v15, v18, v19, v20, v22, v25, v32, v33, v37, v38, v41, v43, v47, v76, v77, v78, v107,
        v108, v109, v110, v111, v112, v113, v114, v115, v116, v117, v118, v119, v120, v121, v122, v123,
        v124, v125, v126, v127, v128, v129, v130, v131, v132, v133, v134, v135, v136;
    struct s_144dee9d0_37 *v16;
    struct s_144dee9d0_39 *v35;
    uint16_t v36, v40;
    struct s_144dee9d0_40 *v39;
    uint64_t v73, v74, v83, v89, v91, v92, v97;
    struct s_144dee9d0_41 *v75;
    v256_t v87, v88;
    struct s_144dee9d0_45 *v90;
    uint8_t local_1f8[80];
    uint8_t local_1a8[128];
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint8_t local_f4[12];

    if ((uint8_t)sub_14001a4e0(a1) != 0) {
        if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(a1, 5))(a1)   == 0), 1)) {
            if (a1->f0x54_32 == 0) {
                return;
            }
            r9 = __clobbered_r9;
            r10 = __clobbered_r10;
        } else {
            *(uint8_t *)local_1a8 = 0;
            VCALL(a1, 6)(a1, (void *)a1 + 80, local_1a8);
            a1->f0xe060_8 = 1;
            *(uint128_t *)((void *)a1 + 0xe070) = *(uint128_t *)&g_14a15dff0;
            a1->f0xe080_32 = *(uint8_t *)local_1a8 != 0 ? *(uint32_u *)&g_14abbef40 + 0x2710 : 0xffffffff;
            r9 = __clobbered_r9;
            r10 = __clobbered_r10;
        }
    }
    a1->f0xe088_32 = 0;
    v1 = a1->f0x54_32;
    *(uint32_u *)&local_1f8[36] = v1;
    if (v1 < 1) {
        return;
    }
    v2 = *(uint128_t *)&g_14a15dff0;
    v3 = (struct s_144dee9d0_33 *)sub_144defc40(a1->f0x18_32);
    if (v3 == NULL) {
        return;
    }
    v4 = (struct s_144dee9d0_34 *)a1->f0x10_64;
    *(uint8_t *)&local_1f8[35] = 1;
    v5 = v4->f0x58_f32;
    v6 = v4->f0x54_f32 > 0.0f;
    if (!(v5 > 0.0f)) {
        if (__builtin_expect(!!(!(v4->f0x50_f32 > 0.0f)), 0)) {
            *(uint8_t *)&local_1f8[35] = v6;
        }
    }
    v7 = (struct s_144dee9d0_35 *)v3->f0x8_64;
    v8 = (void *)v7->f0x18_64;
    if (v8 == NULL) {
        local_128 = 0;
    } else {
        VCALL(v8, 4)(v8, &local_128, v5);
        r10 = __clobbered_r10;
        r9 = __clobbered_r9;
    }
    v9 = *(uint32_u *)&local_1f8[36];
    v10 = v7->f0x88_f32;
    v11 = a3 * a3;
    *(ptr_u *)&local_1a8[120] = (void *)a1 + 80;
    v12 = v9 / (int32_t)a1->f0xe084_32;
    *(uint32_u *)&local_1f8[48] = v12 > 1 ? v12 : 1;
    sub_144defd30(local_f4, (uint32_t)v9, 0);
    v13 = *(ptr_u *)&g_14a21b698;
    v14 = *(uint32_u *)&g_14a17e2d4;
    v15 = *(uint32_u *)&local_f4[8];
    v16 = (void *)a1 + 0xe08c;
    *(ptr_u *)&local_1f8[40] = a1;
    v17 = (void *)a1 + 96;
    *(ptr_u *)&local_1f8[72] = v16;
    v18 = v13->f0x10_32;
    *(uint32_u *)&local_1f8[52] = v14;
    *(uint32_u *)&local_1f8[64] = v15;
    v19 = *(uint32_u *)local_f4;
    v20 = *(uint32_u *)&local_f4[4];
    v21 = 1.0f / v10;
    *(uint32_u *)&local_1f8[68] = v18;
    *(uint32_u *)&local_1f8[60] = v19;
    *(uint32_u *)&local_1f8[56] = v20;
    v22 = 0;
    for (;;) {
        v23 = *(uint32_u *)&local_1f8[56];
        v24 = (int32_t)(*(uint32_u *)&local_1f8[64] * v22 + *(uint32_u *)&local_1f8[60]) % v23;
        v25 = ((v24 >> 31) & v23) + v24;
        v26 = *(uint32_u *)&local_1f8[68];
        v27 = v17 + (uint64_t)v25 * 112;
        v28 = v27 + 76;
        *(uint32_u *)v28 = 0;
        *(uint32_u *)(v27 + 68) = 0;
        *(uint64_u *)(v27 + 88) = 0xffffffff00000000;
        v29 = v27 + 100;
        *(uint8_t *)v29 = 1;
        if (v26 >= 1) {
            v30 = v27 + 48;
            if (*(uint16_u *)v30 != 0xffff) {
                v31 = v27 + 52;
                if (*(uint16_u *)v31 != 0xffff) {
                    if (*(int32_u *)&g_147c809f4 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
                        sub_1455db8cc(&g_147c809f4);
                        if (__builtin_expect(!!(*(uint32_u *)&g_147c809f4 != -1), 0)) {
                            r9 = __clobbered_r9;
                            r10 = __clobbered_r10;
                            v16 = (struct s_144dee9d0_37 *)__clobbered_r8;
                        } else {
                            if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
                                sub_1455db994();
                            }
                            if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) != 0) {
                                v32 = *(uint32_u *)&g_147c809f0;
                            } else {
                                v32 = 0;
                            }
                            *(uint32_u *)&g_147c809f0 = v32 | 0x1fc0;
                            sub_1455db934(&g_147c809f4);
                            r9 = __clobbered_r9;
                            r10 = __clobbered_r10;
                            v16 = (struct s_144dee9d0_37 *)__clobbered_r8;
                        }
                    }
                    v33 = *(uint32_u *)v30;
                    v34 = *(ptr_u *)&g_14a9e88c0;
                    if ((uint16_t)v33 == 0xffff) {
                        v35 = NULL;
                    } else if ((uint16_t)v33 > 4799) {
                        v35 = NULL;
                    } else {
                        v16 = *(ptr_u *)(v34 + ((uint64_t)(uint16_t)v33 << 3) + 3120);
                        if (__builtin_expect(!!(v16 == NULL), 0)) {
                            v35 = NULL;
                        } else {
                            v36 = v16->f0x8_16;
                            r10 = (r10 & 0xffffffffffffff00) | (uint8_t)(v16->f0x48_16 != 0);
                            if (v36 == 0) {
                                r9 = (uint32_t)r10;
                            } else {
                                r9 = (r9 & 0xffffffffffffff00) | 1;
                            }
                            v37 = v33 >> 16;
                            if (__builtin_expect(!!(v37 >= v36), 1)) {
                                v35 = NULL;
                            } else if ((uint8_t)r9 == 0) {
                                v35 = NULL;
                            } else {
                                v35 = (struct s_144dee9d0_39 *)((uint64_t)v37 * 52 + v16->f0x0_64);
                            }
                        }
                    }
                    v38 = *(uint32_u *)v31;
                    if ((uint16_t)v38 == 0xffff || (uint16_t)v38 > 4799) goto L_b14;
                    v39 = *(ptr_u *)(v34 + ((uint64_t)(uint16_t)v38 << 3) + 3120);
                    if (v39 == NULL) goto L_b14;
                    v40 = v39->f0x8_16;
                    r9 = (r9 & 0xffffffffffffff00) | (uint8_t)(v39->f0x48_16 != 0);
                    if (v40 == 0) {
                        v16 = (struct s_144dee9d0_37 *)(uint64_t)(uint32_t)r9;
                    } else {
                        v16 = (struct s_144dee9d0_37 *)(((uint64_t)v16 & 0xffffffffffffff00) | 1);
                    }
                    v41 = v38 >> 16;
                    if (v41 >= v40 || (uint8_t)(uint64_t)v16 == 0 || v35 == NULL) goto L_b14;
                    v42 = (void *)v39->f0x0_64;
                    if (v42 == NULL) goto L_b14;
                    v43 = *(uint32_u *)&g_147c809f0;
                    if ((uint8_t)sub_144def740(v35->f0x30_32, v43) != 0) goto L_b14;
                    if ((uint8_t)sub_144def740(*(uint32_u *)(v42 + (uint64_t)v41 * 52 + 48), v43) != 0) goto L_b14;
                }
            }
        }
        if (*(uint32_u *)&local_1f8[52] != 0) {
            local_108 = *(uint128_t *)(v27 + 16);
            if ((uint8_t)sub_144def830(&local_108) != 0) {
                v16 = (struct s_144dee9d0_37 *)__clobbered_r8;
                r9 = __clobbered_r9;
                r10 = __clobbered_r10;
                goto L_b14;
            }
        }
        v44 = as_f32((uint32_t)sub_144def750(v27, a2->f0x0_64, a2->f0x8_32, *(uint32_u *)(g_1461683c0 + ((uint64_t)(*(uint8_t *)(v27 + 64) == 2) << 2))));
        if (v44 > 0.0f) {
            v16 = (struct s_144dee9d0_37 *)__clobbered_r8;
            r9 = __clobbered_r9;
            r10 = __clobbered_r10;
        } else {
            v45 = *(uint128_t *)(v27 + 16);
            if (*(uint8_t *)&local_1f8[35] != 0) {
                v46 = (void *)a2->f0x0_64;
                v47 = a2->f0x8_32;
                local_118 = v45;
                ((void (*)(FD_ANYARGS))sub_144def8b0)(*(uint64_u *)&local_1f8[40], &local_118, v46, v47,   &v48);
                if (!f32_lessgreater(as_f32((uint32_t)v48), 0.0f) && !f32_unordered(as_f32((uint32_t)v48), 0.0f)) {
                    v16 = (struct s_144dee9d0_37 *)__clobbered_r8;
                    r9 = __clobbered_r9;
                    r10 = __clobbered_r10;
                    goto L_b14;
                }
            }
            v49 = v_fsub32x4(v2, v45);
            v50 = v_fmul32x4(v49, v49);
            v51 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v50, v50, 0, 2, 4, 6), v_shuffle32x4(v50, v50, 1, 3, 5, 7)));
            if (__builtin_expect(!!(1600.0f > v51 || v51 > v11), 1)) {
                v16 = (struct s_144dee9d0_37 *)__clobbered_r8;
                r9 = __clobbered_r9;
                r10 = __clobbered_r10;
            } else {
                v52 = *(uint128_t *)(v27 + 32);
                v53 = v_fmul32x4(v52, v52);
                v54 = (uint32_t)v_fadd32x4(v_shuffle32x4(v53, v53, 0, 2, 4, 6), v_shuffle32x4(v53, v53, 1, 3, 5, 7));
                v55 = v_shuffle32x4(v54, v54, 0, 0, 0, 0);
                v56 = rsqrtps(v55);
                v57 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v56, v56), v55), u128(0x3f0000003f000000, 0x3f0000003f000000)), v56, v56), v52);
                if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v57 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 3) != 0) {
                    v16 = (struct s_144dee9d0_37 *)__clobbered_r8;
                    r9 = __clobbered_r9;
                    r10 = __clobbered_r10;
                } else {
                    v58 = v_fsub32x4(local_128, v45);
                    v59 = v_fmul32x4(v58, v58);
                    v60 = (uint32_t)v_fadd32x4(v_shuffle32x4(v59, v59, 0, 2, 4, 6), v_shuffle32x4(v59, v59, 1, 3, 5, 7));
                    v61 = v_shuffle32x4(v60, v60, 0, 0, 0, 0);
                    v62 = rsqrtps(v61);
                    v63 = v_fmul32x4(v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v61), v_fmul32x4(v62, v58), v57), v57);
                    v64 = v_fadd32x4(v_shuffle32x4(v63, v63, 0, 2, 4, 6), v_shuffle32x4(v63, v63, 1, 3, 5, 7));
                    v65 = f32_max_x86(as_f32((uint32_t)v64), 0.0f) * 5.0f;
                    v66 = v21 * (v10 - as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v61)) & as_u32(f32_fma(f32_fma(as_f32((uint32_t)v62) * as_f32((uint32_t)v62) * as_f32((uint32_t)v61), -0.5f, 0.5f), as_f32((uint32_t)v62), as_f32((uint32_t)v62)) * as_f32((uint32_t)v61))));
                    if (v66 > 1.0f) {
                        v67 = 1.0f;
                    } else {
                        v67 = v66;
                    }
                    v68 = v65 + *(float_u *)(v27 + 56) + as_f32((uint32_t)v_select32x4(insert128(0x3f800000, (uint32_t)-(int32_t)!(v66 < 0.0f), 0, 32), v_select32x4(insert128(0x3e800000, (uint32_t)-(int32_t)(0.25f <= v67), 0, 32), u128(0x40a0000040a00000, 0x40a0000040a00000), 0xc0a00000), 0xc0a00000));
                    *(float_u *)v28 = v68;
                    *(uint8_t *)v29 = 1;
                    if (!(v68 > 0.0f)) {
                        v69 = v68;
                    } else {
                        v70 = *(ptr_u *)&local_1f8[40];
                        v71 = VCALL(v70, 7)(v70, v27, a2, 0.25f);
                        v72 = as_f32((uint32_t)v71) + *(float_u *)v28;
                        *(float_u *)v28 = v72;
                        v69 = v72;
                    }
                    if ((int32_t)(as_u32(v69) & 0x7fffffff) > 2139095039) {
                        v16 = (struct s_144dee9d0_37 *)__clobbered_r8;
                        r9 = __clobbered_r9;
                        r10 = __clobbered_r10;
                    } else {
                        *(float_u *)(v27 + 72) = 1.0f - v44;
                        *(float_u *)(v27 + 80) = v44;
                        *(uint32_u *)(v27 + 84) = 0x3f800000;
                        v73 = *(uint64_u *)&g_146df5b88;
                        v74 = (uint64_t)(uint32_t)v73 * 0x5cdcfaa7 + (v73 >> 32);
                        *(uint64_u *)&g_146df5b88 = v74;
                        *(uint32_u *)(v27 + 96) = (uint32_t)v74 & 0x7fff;
                        if (v69 > 0.0f) {
                            v75 = *(ptr_u *)&local_1f8[40];
                            v76 = v75->f0xe088_32;
                            v77 = v76 + 1;
                            v75->f0xe088_32 = v77;
                            *(uint32_u *)((void *)v75 + ((uint64_t)v76 << 2) + 0xe08c) = v25;
                            if (v77 == v75->f0xe084_32) {
                                v78 = v77;
                                break;
                            }
                            v79 = v22 + *(uint32_u *)&local_1f8[48];
                            if (v79 < *(int32_u *)&local_1f8[36]) {
                                v22 = v79;
                                v16 = (struct s_144dee9d0_37 *)__clobbered_r8;
                                r9 = __clobbered_r9;
                                r10 = __clobbered_r10;
                                continue;
                            }
                            v78 = v77;
                            break;
                        }
                        v16 = (struct s_144dee9d0_37 *)__clobbered_r8;
                        r9 = __clobbered_r9;
                        r10 = __clobbered_r10;
                    }
                }
            }
        }
    L_b14:
        v80 = v22 + *(uint32_u *)&local_1f8[48];
        if (v80 >= *(int32_u *)&local_1f8[36]) {
            v78 = *(uint32_u *)(*(uint64_u *)&local_1f8[40] + 0xe088);
            break;
        }
        v22 = v80;
    }
    if ((int32_t)v78 <= 0) {
        return;
    }
    v81 = *(ptr_u *)&local_1f8[72];
    v82 = *(ptr_u *)&local_1a8[120];
    v83 = v78;
    v84 = v81 + ((uint64_t)(v78 < 30 ? v78 : 30) << 2);
    ((void (*)(FD_ANYARGS))sub_14001a530)(v81, v84, v81 + (v83 << 2), v82,   &v85,   &v86);
    v87 = concat256_128(v85, v86);
    v88 = v_eq32x8(v87, v87);
    *(v256_u *)&local_1a8[88] = v88;
    *(v256_u *)&local_1a8[64] = v88;
    *(v256_u *)&local_1a8[32] = v88;
    *(v256_u *)local_1a8 = v88;
    v89 = *(uint32_u *)v81;
    if (__builtin_expect(!!(!(*(float_u *)(v17 + v89 * 112 + 76) > 0.0f)), 1)) {
        *(uint32_u *)(*(uint64_u *)&local_1f8[40] + 0xe088) = 0;
        return;
    }
    v90 = *(ptr_u *)&local_1f8[40];
    v91 = v83 - 1;
    v92 = 0;
    for (;;) {
        *(uint32_u *)(local_1f8 + (v92 << 2) + 80) = v89;
        v93 = v17 + v89 * 112;
        v94 = v93 + 72;
        v95 = v93 + 80;
        v96 = *(float_u *)v95;
        *(float_u *)v94 = -1.0f + *(float_u *)v94;
        *(float_u *)v95 = v96 + *(float_u *)(v93 + 84);
        *(uint32_u *)(v93 + 76) = 0xc1200000;
        if (v78 != 1) {
            v97 = 0;
            for (;;) {
                v98 = v17 + (uint64_t)*(uint32_u *)((void *)v90 + (v97 << 2) + 0xe090) * 112;
                v99 = v98 + 76;
                if (!(*(float_u *)v99 > 0.0f)) break;
                v100 = *(uint8_t *)(v98 + 64) == 2;
                if (!((*(uint8_t *)(v93 + 64) != 2) ^ v100)) goto continue_b69;
                v101 = v_fsub32x4(*(uint128_t *)(v98 + 16), *(uint128_u *)(v93 + 16));
                v102 = v_fmul32x4(v101, v101);
                if (*(float_u *)(g_1461683c8 + ((uint64_t)v100 << 2)) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v102, v102, 0, 2, 4, 6), v_shuffle32x4(v102, v102, 1, 3, 5, 7)))) {
                    v103 = v98 + 80;
                    v104 = v98 + 72;
                    v105 = 1.0f + *(float_u *)v103;
                    *(float_u *)v104 = -1.0f + *(float_u *)v104;
                    *(float_u *)v103 = v105;
                    *(uint32_u *)v99 = 0xc1200000;
                }
            continue_b69:
                v97 = v97 + 1;
                if (v91 == v97) break;
            }
        }
        v106 = *(ptr_u *)&local_1f8[72];
        sub_14001a530(v106, v84, v106 + ((uint64_t)v90->f0xe088_32 << 2), v82);
        v89 = v90->f0xe08c_32;
        if (!(*(float_u *)(v17 + v89 * 112 + 76) > 0.0f)) break;
        if (v92 < 29) {
            v92 = v92 + 1;
        } else {
            break;
        }
    }
    v107 = *(uint32_u *)local_1a8;
    v90->f0xe088_32 = 0;
    if (v107 == -1) {
        return;
    }
    v90->f0xe088_32 = 1;
    v90->f0xe08c_32 = v107;
    v108 = *(uint32_u *)&local_1a8[4];
    if (v108 == -1) {
        return;
    }
    v90->f0xe088_32 = 2;
    v90->f0xe090_32 = v108;
    v109 = *(uint32_u *)&local_1a8[8];
    if (v109 == -1) {
        return;
    }
    v90->f0xe088_32 = 3;
    v90->f0xe094_32 = v109;
    v110 = *(uint32_u *)&local_1a8[12];
    if (v110 == -1) {
        return;
    }
    v90->f0xe088_32 = 4;
    v90->f0xe098_32 = v110;
    v111 = *(uint32_u *)&local_1a8[16];
    if (v111 == -1) {
        return;
    }
    v90->f0xe088_32 = 5;
    v90->f0xe09c_32 = v111;
    v112 = *(uint32_u *)&local_1a8[20];
    if (v112 == -1) {
        return;
    }
    v90->f0xe088_32 = 6;
    v90->f0xe0a0_32 = v112;
    v113 = *(uint32_u *)&local_1a8[24];
    if (v113 == -1) {
        return;
    }
    v90->f0xe088_32 = 7;
    v90->f0xe0a4_32 = v113;
    v114 = *(uint32_u *)&local_1a8[28];
    if (v114 == -1) {
        return;
    }
    v90->f0xe088_32 = 8;
    v90->f0xe0a8_32 = v114;
    v115 = *(uint32_u *)&local_1a8[32];
    if (v115 == -1) {
        return;
    }
    v90->f0xe088_32 = 9;
    v90->f0xe0ac_32 = v115;
    v116 = *(uint32_u *)&local_1a8[36];
    if (v116 == -1) {
        return;
    }
    v90->f0xe088_32 = 10;
    v90->f0xe0b0_32 = v116;
    v117 = *(uint32_u *)&local_1a8[40];
    if (v117 == -1) {
        return;
    }
    v90->f0xe088_32 = 11;
    v90->f0xe0b4_32 = v117;
    v118 = *(uint32_u *)&local_1a8[44];
    if (v118 == -1) {
        return;
    }
    v90->f0xe088_32 = 12;
    v90->f0xe0b8_32 = v118;
    v119 = *(uint32_u *)&local_1a8[48];
    if (v119 == -1) {
        return;
    }
    v90->f0xe088_32 = 13;
    v90->f0xe0bc_32 = v119;
    v120 = *(uint32_u *)&local_1a8[52];
    if (v120 == -1) {
        return;
    }
    v90->f0xe088_32 = 14;
    v90->f0xe0c0_32 = v120;
    v121 = *(uint32_u *)&local_1a8[56];
    if (v121 == -1) {
        return;
    }
    v90->f0xe088_32 = 15;
    v90->f0xe0c4_32 = v121;
    v122 = *(uint32_u *)&local_1a8[60];
    if (v122 == -1) {
        return;
    }
    v90->f0xe088_32 = 16;
    v90->f0xe0c8_32 = v122;
    v123 = *(uint32_u *)&local_1a8[64];
    if (v123 == -1) {
        return;
    }
    v90->f0xe088_32 = 17;
    v90->f0xe0cc_32 = v123;
    v124 = *(uint32_u *)&local_1a8[68];
    if (v124 == -1) {
        return;
    }
    v90->f0xe088_32 = 18;
    v90->f0xe0d0_32 = v124;
    v125 = *(uint32_u *)&local_1a8[72];
    if (v125 == -1) {
        return;
    }
    v90->f0xe088_32 = 19;
    v90->f0xe0d4_32 = v125;
    v126 = *(uint32_u *)&local_1a8[76];
    if (v126 == -1) {
        return;
    }
    v90->f0xe088_32 = 20;
    v90->f0xe0d8_32 = v126;
    v127 = *(uint32_u *)&local_1a8[80];
    if (v127 == -1) {
        return;
    }
    v90->f0xe088_32 = 21;
    v90->f0xe0dc_32 = v127;
    v128 = *(uint32_u *)&local_1a8[84];
    if (v128 == -1) {
        return;
    }
    v90->f0xe088_32 = 22;
    v90->f0xe0e0_32 = v128;
    v129 = *(uint32_u *)&local_1a8[88];
    if (v129 == -1) {
        return;
    }
    v90->f0xe088_32 = 23;
    v90->f0xe0e4_32 = v129;
    v130 = *(uint32_u *)&local_1a8[92];
    if (v130 == -1) {
        return;
    }
    v90->f0xe088_32 = 24;
    v90->f0xe0e8_32 = v130;
    v131 = *(uint32_u *)&local_1a8[96];
    if (v131 == -1) {
        return;
    }
    v90->f0xe088_32 = 25;
    v90->f0xe0ec_32 = v131;
    v132 = *(uint32_u *)&local_1a8[100];
    if (v132 == -1) {
        return;
    }
    v90->f0xe088_32 = 26;
    v90->f0xe0f0_32 = v132;
    v133 = *(uint32_u *)&local_1a8[104];
    if (v133 == -1) {
        return;
    }
    v90->f0xe088_32 = 27;
    v90->f0xe0f4_32 = v133;
    v134 = *(uint32_u *)&local_1a8[108];
    if (v134 == -1) {
        return;
    }
    v90->f0xe088_32 = 28;
    v90->f0xe0f8_32 = v134;
    v135 = *(uint32_u *)&local_1a8[112];
    if (v135 == -1) {
        return;
    }
    v90->f0xe088_32 = 29;
    v90->f0xe0fc_32 = v135;
    v136 = *(uint32_u *)&local_1a8[116];
    if (v136 == -1) {
        return;
    }
    v90->f0xe088_32 = 30;
    v90->f0xe100_32 = v136;
    return;
}

int8_t sub_144def740(uint32_t a1, uint32_t a2)
{
    return (a1 & a2) != 0;
}

float sub_144def750(struct s_144def750_0 *a1, void *a2, uint32_t a3, float a4)
{
    uint32_t v1;
    uint128_t v2, v4, v5, v7, v8, v9, v10;
    uint8_t v3;
    uint64_t v6;

    if (a3 == 0) {
        v1 = 0;
    } else {
        v2 = *(uint128_t *)((void *)a1 + 16);
        v3 = a1->f0x40_8;
        v4 = (uint128_t)as_u32(a4 * a4);
        v5 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
        v1 = 0;
        v6 = 0;
        do {
            v7 = v_fsub32x4(*(uint128_t *)a2, v2);
            v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
            v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
            v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
            if (__builtin_expect(!!((v_fcmp_uge32x4(v10, v_shuffle32x4(v4, v4, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0 && (uint8_t)(v3 != 2) != (*(uint8_t *)(a2 + 44) & 4) >> 2), 0)) {
                v1 = as_u32(as_f32(v1) + 1.0f);
                if ((v_fcmp_uge32x4(v10, v5) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                    v5 = v10;
                } else {
                    a1->f0x58_32 = 0x3f800000;
                    a1->f0x5c_32 = v6;
                    v5 = v10;
                }
            }
            v6 = v6 + 1;
            a2 = a2 + 64;
        } while (a3 != v6);
    }
    a1->f0x44_32 = v1;
    return as_f32(v1);
}

uint64_t sub_144def830(void *a1)
{
    uint32_t v1;
    uint128_t v2;
    uint64_t v3, v4, v6;
    struct s_144defb90_0 *v5;
    uint128_t local_48;

    v1 = *(uint32_u *)&g_14a17e2d4;
    if (__builtin_expect(!!(v1 != 0), 1)) {
        v2 = *(uint128_t *)a1;
        v3 = (uint64_t)v1 - 1;
        v4 = 0;
        for (;;) {
            v5 = *(ptr_u *)(g_14a17e2d8 + (v4 << 3));
            local_48 = v2;
            v6 = sub_144defb90(v5, &local_48, 2);
            if (((v3 == v4) | (uint8_t)v6) == 1) {
                return v6;
            }
            v4 = v4 + 1;
        }
    }
    return 0;
}

void sub_144def8b0(struct s_144def8b0_0 *a1, void *a2, void *a3, uint32_t a4)
{
    struct s_144def8b0_32 *v1;
    uint128_t v2, v16, v17, v31, v32, v37, v38;
    float v3, v4, v9, v10, v18, v33, v34;
    uint8_t v5, v6, v26;
    int32_t v7, v12, v13, v14, v20, v21, v22, v23, v24, v25;
    struct s_144def8b0_33 *v8;
    int64_t v11, v19, v29, v35, v36;
    void *v15, *v28, *v30;
    bool v27;
    uint32_t local_dc;
    uint8_t local_d8[32];
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;

    v1 = (struct s_144def8b0_32 *)a1->f0x10_64;
    local_dc = a4;
    v2 = *(uint128_t *)a2;
    v4 = v1->f0x54_f32;
    v3 = v1->f0x50_f32;
    v5 = !(v4 > 0.0f);
    v6 = v5;
    if ((!(v3 > 0.0f) & v5) == 0) {
        v7 = a1->f0xe164_32;
        if (v7 != 0) {
            v8 = *(ptr_u *)&g_14abbe8c8;
            v9 = v4 * v4;
            *(uint64_u *)&local_d8[16] = a1->f0xe168_64;
            if (v3 > 0.0f) {
                v10 = v3 * v3;
                *(ptr_u *)&local_d8[24] = a3;
                v11 = 0;
                do {
                    v12 = *(uint32_u *)(*(uint64_u *)&local_d8[16] + (v11 << 2));
                    if (v12 == 0x1ffff) goto continue_b25;
                    v13 = v12 & 0x1ffff;
                    v14 = *(uint32_u *)(v8->f0x28_64 + ((uint64_t)v13 << 2));
                    if ((~v14 & v8->f0x30_32) != 0 || (v14 & 0x7fe0000) != (v12 & 0xfffe0000)) goto continue_b25;
                    v15 = (void *)v8->f0x0_64;
                    if (v15 == NULL) goto continue_b25;
                    local_98 = *(uint128_t *)(v15 + v13 * v8->f0x8_32 + 112);
                    sub_144dc3790(&local_98, local_d8);
                    v16 = v_fsub32x4(*(uint128_t *)local_d8, v2);
                    v17 = v_fmul32x4(v16, v16);
                    v18 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7)));
                    if (v10 > v18) {
                        return;
                    }
                    v6 = v6 | (v9 > v18);
                    a3 = *(ptr_u *)&local_d8[24];
                continue_b25:
                    v11 = v11 + 1;
                } while (v11 < v7);
            } else {
                v19 = 0;
                do {
                    v20 = *(uint32_u *)(*(uint64_u *)&local_d8[16] + (v19 << 2));
                    if (v20 == 0x1ffff) goto continue_b10;
                    v22 = v20 & 0x1ffff;
                    v21 = v20 & 0xfffe0000;
                    v23 = *(uint32_u *)(v8->f0x28_64 + ((uint64_t)v22 << 2));
                    v24 = ~v23 & v8->f0x30_32;
                    v25 = v23 & 0x7fe0000;
                    v26 = v25 == v21;
                    v27 = v24 == 0;
                    if (__builtin_expect(!!(v24 != 0 || v25 != v21), 0)) {
                        if ((v27 & v26) != 1) goto continue_b10;
                        v28 = (void *)v8->f0x0_64;
                        if (v28 == NULL) goto continue_b10;
                        local_a8 = *(uint128_t *)(v28 + v22 * v8->f0x8_32 + 112);
                        v29 = (uint64_t)&local_a8;
                    } else {
                        v30 = (void *)v8->f0x0_64;
                        if (v30 == NULL) goto continue_b10;
                        local_b8 = *(uint128_t *)(v30 + v22 * v8->f0x8_32 + 112);
                        v29 = (uint64_t)&local_b8;
                    }
                    sub_144dc3790(v29, local_d8);
                    v31 = v_fsub32x4(*(uint128_t *)local_d8, v2);
                    v32 = v_fmul32x4(v31, v31);
                    v6 = v6 | (v9 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7))));
                continue_b10:
                    v19 = v19 + 1;
                } while (v19 < v7);
            }
            if ((v6 & 1) == 0) {
                return;
            }
        }
    }
    v33 = v1->f0x58_f32;
    if (!(v33 > 0.0f) || local_dc == 0) {
        return;
    }
    v34 = v33 * v33;
    v35 = (uint64_t)local_dc << 6;
    v36 = 0;
    do {
        v37 = v_fsub32x4(*(uint128_t *)(a3 + v36), v2);
        v38 = v_fmul32x4(v37, v37);
        if (v34 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7)))) {
            return;
        }
        v36 = v36 + 64;
    } while (v35 != v36);
    return;
}
