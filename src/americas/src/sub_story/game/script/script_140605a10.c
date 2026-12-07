#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_140605a10.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_14000c2b0.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/audio/audio_140040580.h"
#include "americas/src/sub_story/game/physics/physics_1400552e0.h"
#include "americas/src/sub_story/game/audio/audio_1400580d0.h"
#include "americas/src/sub_story/game/audio/audio_14005ae10.h"
#include "americas/src/sub_story/game/audio/audio_140078fe0.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/audio/audio_140080cb0.h"
#include "americas/src/sub_story/game/audio/audio_1400f3720.h"
#include "americas/src/sub_story/game/script/script_14021fda0.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/stats/stats_14026b140.h"
#include "americas/src/sub_story/game/camera/camera_140494cd0.h"
#include "americas/src/sub_story/game/scene/scene_1404a6900.h"
#include "americas/src/sub_story/game/audio/audio_1404f7c50.h"
#include "americas/src/sub_story/game/script/script_1405db320.h"
#include "americas/src/sub_story/game/scene/scene_1409c9040.h"
#include "americas/src/sub_story/game/audio/audio_1414e43a0.h"
#include "americas/src/sub_story/game/network/network_1414e4e60.h"
#include "americas/src/sub_story/game/audio/audio_142432340.h"
#include "americas/src/sub_story/game/audio/audio_14245c960.h"
#include "americas/src/sub_story/game/audio/audio_1425a9420.h"
#include "americas/src/sub_story/game/script/script_144875fc0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/audio/audio_144e659e0.h"
#include "americas/src/sub_story/game/camera/camera_1450c1db0.h"
#include "americas/src/sub_story/game/task/ai_1451c47e0.h"
#include "americas/src/sub_story/game/camera/camera_1453357c0.h"

void sub_140605a10(void)
{
    uint32_t v1, v5, v20, v26, v29, v34, v35, v47, v52, v53, v56, v68, v70, v71, v75, v76, v79, v89, v92,
        v96, v117, v128, v135, v140, v144;
    uint128_t v2, v10, v13, v23, v40, v43, v57, v58, v59, v60, v80, v81, v82, v83, v105, v108, v114, v115,
        v116, v147, v148;
    void *v3;
    struct s_140605a10_32 *v4;
    uint64_t v6, v9, v17, v18, v28, v30, v36, v66, v67, v91, v93, v94, v97, v100, v103, v106, v109, v113,
        v121, v122, v126, v129, v133;
    struct s_140605a10_33 *v7;
    bool v8, v24, v104, v152;
    uint8_t v11, v12, v15, v16, v42, v48, v54, v55;
    struct s_140605a10_34 *v14;
    struct s_140605a10_36 *v19, *v21;
    struct s_140605a10_37 *v22, *v25;
    struct s_144dd3550_0 *v27;
    int64_t v31, v32, v33, v38, v39, v72, v73, v77, v78, v130, v131, v132, v136, v137, v138, v141, v142,
        v143;
    int32_t v37;
    float v41, v45, v46, v50, v51, v61, v62, v63, v64, v84, v85, v86, v87, v88, v101, v102, v107, v111,
        v112, v120, v123, v124, v125, v134, v139, v145, v146, v149, v151, v153, v154, v155;
    struct s_140605a10_39 *v44;
    struct s_140605a10_46 *v49;
    struct s_1404a7ed0_0 *v65;
    struct s_140605a10_57 *v69;
    struct s_140605a10_52 *v74;
    struct s_144dd3550_0 *v90;
    struct s_140605a10_42 *v95;
    struct s_1414e4fc0_0 *v98;
    struct s_140605a10_43 *v99;
    struct s_140605a10_44 *v110;
    struct s_140221f20_0 *v118;
    struct s_140605a10_56 *v119;
    struct s_140605a10_55 *v127;
    struct s_14245ce30_0 *v150;
    struct s_140605a10_48 *v156;
    struct s_140605a10_49 *v157;
    uint64_t local_100;
    uint128_t local_f8;
    uint8_t local_e8[16];
    uint128_t local_a8;
    uint128_t local_98;

    v1 = *(uint32_u *)&g_14aa31a7c;
    v2 = *(uint128_t *)&g_14a9f4920;
    v3 = *(ptr_u *)&g_14ab56e38;
    v4 = *(ptr_u *)&g_14ab760c8;
    v5 = v1 - *(uint32_u *)&g_14a9ecee0;
    if (v3 == NULL) {
        local_f8 = 0;
    } else {
        local_a8 = *(uint128_t *)(v3 + 112);
        sub_144dc3790(&local_a8, &local_f8);
    }
    v6 = sub_1405dbcf0(*(uint64_u *)&g_14ab73228);
    v7 = *(ptr_u *)&g_149f148d8;
    v8 = *(int32_u *)&g_14aaf2fb4 < 1;
    if (v7 != NULL) {
        v9 = v7->f0xc8_64;
    } else {
        v9 = 0;
    }
    v10 = sub_1450c5a40(0, 1.0f, 1.0f, 0);
    v11 = 1;
    if (!(as_f32((uint32_t)v10) > 0.0f)) {
        if (!(as_f32((uint32_t)sub_1450c5a40(1, 1.0f, 1.0f, 0)) > 0.0f)) {
            if (!(as_f32((uint32_t)sub_1450c5a40(2, 1.0f, 1.0f, 0)) > 0.0f)) {
                if (!(as_f32((uint32_t)sub_1450c5a40(3, 1.0f, 1.0f, 0)) > 0.0f)) {
                    v11 = 0;
                }
            }
        }
    }
    v12 = (uint8_t)v6 & v8;
    if (v4 != NULL && v4->f0xfa_8 != 8) {
        v13 = v1 + 5000;
        *(uint64_u *)&g_14a9eced8 = v_umax32x4((uint128_t)*(uint64_u *)&g_14a9eced8, v_shuffle32x4(v13, v13, 0, 0, 0, 0));
        v14 = NULL;
        v15 = 0;
        v16 = 0;
        v17 = __clobbered_r8;
    } else if ((v11 | v12) == 0) {
        if (*(uint8_t *)(*(uint64_u *)&g_14ab5cdf8 + 4089) != 0) {
            v14 = NULL;
            v15 = 0;
            v16 = 0;
            v17 = __clobbered_r8;
        } else if (v9 != 0) {
            v14 = NULL;
            v15 = 0;
            v16 = 0;
            v17 = __clobbered_r8;
        } else {
            if (*(uint32_u *)&g_14a9f3f1c != 0) {
                v18 = 0;
                v19 = NULL;
                v20 = 0;
                do {
                    v21 = *(ptr_u *)(*(uint64_u *)&g_14a9f3f20 + (v18 << 3));
                    v22 = (struct s_140605a10_37 *)v21->f0x20_64;
                    if (v22 == NULL) goto continue_b30;
                    if ((uint32_t)sub_144e66270(v22->f0x54_32) == 0) goto continue_b30;
                    v23 = sub_1450c6c60(v21->f0x64_32, v21->f0x68_64);
                    v24 = ((as_f32(v20) > as_f32((uint32_t)v23)) | (v19 == NULL)) != 0;
                    if (!v24) {
                        v23 = v20;
                    }
                    v19 = v24 ? v21 : v19;
                    v20 = v23;
                continue_b30:
                    v18 = v18 + 1;
                } while (v18 < *(uint32_u *)&g_14a9f3f1c);
                if (v19 != NULL) {
                    v25 = (struct s_140605a10_37 *)v19->f0x20_64;
                    if (v25 != NULL) {
                        v26 = v25->f0x54_32;
                        v27 = (struct s_144dd3550_0 *)sub_144ddb100(0);
                        sub_144dd3330(v26, local_e8);
                        v14 = (struct s_140605a10_34 *)sub_144dd3550(v27, *(uint32_u *)local_e8, 155);
                        v15 = v14 != NULL;
                        if (v14 == NULL || *(uint64_u *)&g_14a9ece90 != 0) {
                            v16 = 1;
                            v17 = __clobbered_r8;
                            goto L_b13;
                        }
                        v28 = *(uint64_u *)&g_14ab7ef38;
                        v29 = v14->f0x54_32;
                        v30 = (uint64_t)(uint32_t)v28 * 0x5cdcfaa7 + (v28 >> 32);
                        v31 = (uint32_t)v30 & 0x7fffffff;
                        v32 = (int32_t)(v14->f0x58_32 - v29 + 1);
                        v33 = v31 / v32;
                        if ((int32_t)v33 != v33) __trap("de");
                        *(uint32_u *)&g_14a9ecedc = v29 + v1 + (uint32_t)(v31 % v32);
                        v34 = v14->f0x20_32;
                        v35 = v14->f0x24_32;
                        v36 = (uint64_t)(uint32_t)v30 * 0x5cdcfaa7 + (v30 >> 32);
                        *(uint64_u *)&g_14ab7ef38 = v36;
                        v37 = v35 - v34 + 1;
                        v38 = (uint32_t)v36 & 0x7fffffff;
                        v39 = v38 / v37;
                        if ((int32_t)v39 != v39) __trap("de");
                        *(uint32_u *)&g_14a9eced8 = v34 + v1 + (uint32_t)(v38 % v37);
                        v15 = 1;
                        v16 = 1;
                        v17 = (uint32_t)v37;
                        goto L_b13;
                    }
                }
            }
            v14 = NULL;
            v15 = 0;
            v16 = 1;
            v17 = __clobbered_r8;
        }
    } else {
        v14 = NULL;
        v15 = 0;
        v16 = 0;
        v17 = __clobbered_r8;
    }
L_b13:
    local_100 = (uint64_t)v14;
    *(ptr_u *)&g_14a9ece90 = v14;
    if (v15 != 0) {
        v40 = insert128(__clobbered_xmm3, as_u32(f32_fma((float)*(int32_u *)&g_14ab5cdd4, 0.016666668f, (float)*(int32_u *)&g_14ab5cdd0)), 0, 32);
        v41 = *(float_u *)(local_100 + 8);
        if (!(1.0f > v41)) {
            v42 = 0;
            v43 = __clobbered_xmm3;
        } else {
            v44 = (struct s_140605a10_39 *)local_100;
            v45 = v44->f0x10_f32;
            v46 = v44->f0x14_f32;
            if (!(v45 > v46)) {
                v43 = v_fcmp_ole32x4((uint128_t)as_u32(v45), v40);
                v47 = (uint32_t)v_fcmp_olt32x4(v40, (uint128_t)as_u32(v46)) & (uint32_t)v43;
            } else {
                v43 = v_fcmp_uge32x4(v40, (uint128_t)as_u32(v45));
                v47 = (uint32_t)v_fcmp_ugt32x4((uint128_t)as_u32(v46), v40) | (uint32_t)v43;
            }
            v42 = v47;
        }
        if (!(v41 > 0.0f)) {
            v48 = 0;
        } else {
            v49 = (struct s_140605a10_46 *)local_100;
            v50 = v49->f0x2c_f32;
            v51 = v49->f0x30_f32;
            if (!(v50 > v51)) {
                v52 = v_fcmp_olt32x4(v40, (uint128_t)as_u32(v51)) & v_fcmp_ole32x4((uint128_t)as_u32(v50), v40);
            } else {
                v52 = v_fcmp_ugt32x4((uint128_t)as_u32(v51), v40) | v_fcmp_uge32x4(v40, (uint128_t)as_u32(v50));
            }
            v48 = v52;
        }
    } else {
        v42 = 0;
        v48 = 0;
        v43 = __clobbered_xmm3;
    }
    v53 = *(uint32_u *)&g_14a9ece80;
    if ((v15 & v16) != 0 || v53 != 0) {
        if (v53 != 0) {
            if (*(uint32_u *)&g_14a9ece84 == 0) {
                *(uint32_u *)&g_14a9ecedc = *(uint32_u *)&g_14a9ecedc + v5;
            } else {
                *(uint32_u *)&g_14a9eced8 = *(uint32_u *)&g_14a9eced8 + v5;
            }
        }
    } else {
        *(uint64_u *)&g_14a9eced8 = v_add32x4((uint128_t)*(uint64_u *)&g_14a9eced8, v_shuffle32x4((uint128_t)v5, (uint128_t)v5, 0, 0, 0, 0));
    }
    v54 = v42 & (v1 > *(uint32_u *)&g_14a9eced8);
    v55 = v48 & (v1 > *(uint32_u *)&g_14a9ecedc);
    sub_1453357c0(__noarg, __noarg, v17, v43);
    v56 = *(uint32_u *)&g_14a9ece80;
    if (v16 != 0 && v54 == 0 && v55 == 0) {
        if (((v15 ^ 1) | (v56 != 0)) == 0 && *(uint32_u *)&g_14a9ece70 == 0) {
            *(uint64_u *)&g_14a9eced8 = v_add32x4((uint128_t)*(uint64_u *)&g_14a9eced8, v_shuffle32x4((uint128_t)v5, (uint128_t)v5, 0, 0, 0, 0));
            *(uint32_u *)&g_14a9ecee0 = v1;
            return;
        }
        v16 = 0;
    }
    if (v56 != 0) {
        if (v56 != 1) {
            if (v56 != 2) {
                if (v56 != 3) goto L_b81;
                if ((~v12 & (v9 == 0)) != 0) {
                    if (*(uint32_u *)&g_14a9ece84 != 1) {
                        v57 = v_shuffle32x4(0, local_f8, 4, 5, 2, 7);
                        v58 = v_fsub32x4(v57, *(uint128_u *)&g_14a9ecea0);
                        *(uint128_t *)&g_14a9ecea0 = v57;
                        v59 = v_shuffle32x4(v_fmul32x4(v58, v58), 0, 0, 1, 2, 7);
                        v60 = v_fadd32x4(v_shuffle32x4(v59, v59, 0, 2, 4, 6), v_shuffle32x4(v59, v59, 1, 3, 5, 7));
                        v61 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v60, v60, 0, 2, 4, 6), v_shuffle32x4(v60, v60, 1, 3, 5, 7)));
                        v62 = as_f32(rsqrtss(as_u32(v61)));
                        v63 = *(float_u *)&g_14a9eceb0 - as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v61) & as_u32(f32_fma(f32_fma(v62 * v62 * v61, -0.5f, 0.5f), v62, v62) * v61)) / *(float_u *)&g_14a9eced0;
                    } else {
                        v63 = *(float_u *)&g_14a9eceb0 - *(float_u *)&g_14abbef4c / *(float_u *)&g_14a9eced4;
                    }
                } else {
                    v63 = f32_fma(*(float_u *)&g_14abbef4c, -0.5f, *(float_u *)&g_14a9eceb0);
                }
                v64 = f32_max_x86(v63, 0.0f);
                *(float_u *)&g_14a9eceb0 = v64;
                if (!(0.0f >= v64)) goto L_b98;
                sub_142432610(*(uint64_u *)&g_14a9ece88, 4, 0xffffffff, 0);
                v65 = *(ptr_u *)(*(uint64_u *)&g_14a9ece88 + 1032);
                if (v65 != NULL) {
                    sub_1404a7ed0(v65);
                    *(uint64_u *)(*(uint64_u *)&g_14a9ece88 + 1032) = 0;
                }
                *(uint8_t *)&g_14a9ecee8 = 255;
                *(uint64_u *)&g_14a9ece78 = 0;
                *(uint32_u *)&g_14a9ece80 = 0;
                if (v15 == 0) {
                    *(uint32_u *)&g_14a9ecee0 = v1;
                    return;
                }
                v66 = *(uint64_u *)&g_14ab7ef38;
                v67 = (uint64_t)(uint32_t)v66 * 0x5cdcfaa7 + (v66 >> 32);
                v68 = (uint32_t)v67 & 0x7fffffff;
                if (*(uint32_u *)&g_14a9ece84 != 1) {
                    v69 = (struct s_140605a10_57 *)local_100;
                    v70 = v69->f0x20_32;
                    v71 = v69->f0x24_32;
                    *(uint64_u *)&g_14ab7ef38 = v67;
                    v72 = (int32_t)(v71 - v70 + 1);
                    v73 = v68 / v72;
                    if ((int32_t)v73 != v73) __trap("de");
                    *(uint32_u *)&g_14a9eced8 = v70 + v1 + (uint32_t)(v68 % v72);
                    goto L_b98;
                }
                v74 = (struct s_140605a10_52 *)local_100;
                v75 = v74->f0x54_32;
                v76 = v74->f0x58_32;
                *(uint64_u *)&g_14ab7ef38 = v67;
                v77 = (int32_t)(v76 - v75 + 1);
                v78 = v68 / v77;
                if ((int32_t)v78 != v78) __trap("de");
                *(uint32_u *)&g_14a9ecedc = v75 + v1 + (uint32_t)(v68 % v77);
                goto L_b98;
            }
            if ((v16 & (*(uint32_u *)&g_14a9ece84 != 0)) != 1) {
                v79 = 3;
            } else {
                if (!(*(float_u *)&g_14a9eceb8 >= *(float_u *)&g_14a9ecebc - *(float_u *)&g_14a9eced4)) goto L_b98;
                v79 = 3;
            }
        } else {
            if (*(uint32_u *)&g_14a9ece84 != 1) {
                v80 = v_shuffle32x4(0, local_f8, 4, 5, 2, 7);
                v81 = v_fsub32x4(v80, *(uint128_u *)&g_14a9ecea0);
                *(uint128_t *)&g_14a9ecea0 = v80;
                v82 = v_shuffle32x4(v_fmul32x4(v81, v81), 0, 0, 1, 2, 7);
                v83 = v_fadd32x4(v_shuffle32x4(v82, v82, 0, 2, 4, 6), v_shuffle32x4(v82, v82, 1, 3, 5, 7));
                v84 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v83, v83, 0, 2, 4, 6), v_shuffle32x4(v83, v83, 1, 3, 5, 7)));
                v85 = as_f32(rsqrtss(as_u32(v84)));
                v86 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v84), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v85 * v85 * v84, -0.5f, 0.5f), v85, v85) * v84), 0, 32)));
                v87 = v86 / *(float_u *)&g_14a9eced0;
            } else {
                v87 = *(float_u *)&g_14abbef4c / *(float_u *)&g_14a9ecec8;
            }
            v88 = f32_min_x86(v87 + *(float_u *)&g_14a9eceb0, 1.0f);
            *(float_u *)&g_14a9eceb0 = v88;
            if (v16 == 0) {
                v79 = 3;
            } else {
                if (!(v88 >= 1.0f)) goto L_b98;
                v79 = 2;
            }
        }
        *(uint32_u *)&g_14a9ece80 = v79;
        goto L_b81;
    }
    if ((v15 & v16) != 1) {
        *(uint32_u *)&g_14a9ecee0 = v1;
        return;
    }
    if (v54 == 0) {
        if (v55 == 0) {
            if (*(uint32_u *)&g_14a9ece84 != 0) {
                v89 = *(uint32_u *)(local_100 + 40);
            } else {
                v89 = *(uint32_u *)(local_100 + 12);
            }
        } else {
            *(uint32_u *)&g_14a9ece84 = 1;
            v89 = *(uint32_u *)(local_100 + 40);
        }
    } else {
        *(uint32_u *)&g_14a9ece84 = 0;
        v89 = *(uint32_u *)(local_100 + 12);
    }
    v90 = (struct s_144dd3550_0 *)sub_144ddb100(0);
    sub_144dd3330(v89, local_e8);
    v91 = sub_144dd3550(v90, *(uint32_u *)local_e8, 11);
    *(uint64_u *)&g_14a9ece78 = v91;
    if (v91 != 0) {
        *(uint8_t *)&g_14a9ecee8 = 255;
        v92 = *(uint32_u *)&g_14a9ece70;
        if ((int32_t)v92 < 1) {
            *(uint64_u *)&g_14a9eced8 = v_add32x4((uint128_t)*(uint64_u *)&g_14a9eced8, v_shuffle32x4((uint128_t)v5, (uint128_t)v5, 0, 0, 0, 0));
        } else {
            v93 = *(uint64_u *)&g_14ab7ef38;
            v94 = (uint64_t)(uint32_t)v93 * 0x5cdcfaa7 + (v93 >> 32);
            *(uint64_u *)&g_14ab7ef38 = v94;
            v95 = *(ptr_u *)(*(uint64_u *)(g_14a9ece50 + ((uint64_t)(((uint32_t)v94 & 0x7fffffff) % v92) << 3)) + 864);
            if (v95 == NULL) {
                v96 = 0;
            } else {
                v96 = v95->f0x8_32;
            }
            *(uint32_u *)&g_14a9ecee4 = v96;
            sub_1414e4890(local_e8);
            v97 = sub_1409c9040(*(uint64_u *)&g_14ab5cdf8, v96);
            v98 = *(ptr_u *)&g_14a9ece88;
            *(uint64_u *)local_e8 = v97;
            sub_1414e4fc0(v98, local_e8);
            if (*(uint8_t *)&g_14a9ecee8 != 255) {
                v99 = *(ptr_u *)&g_14a9ece78;
                v100 = *(uint64_u *)&g_14ab7ef38;
                v101 = v99->f0x24_f32;
                v102 = v99->f0x28_f32;
                v103 = (uint64_t)(uint32_t)v100 * 0x5cdcfaa7 + (v100 >> 32);
                *(uint64_u *)&g_14ab7ef38 = v103;
                *(float_u *)&g_14a9eceb4 = f32_fma((float)(int32_t)((uint32_t)v103 & 0x7fffff), (v102 - v101) * 1.1920929e-7f, v101);
                v104 = *(uint32_u *)&g_14a9ece84 != 1;
                if (v104) {
                    v105 = sub_144876f90();
                    v106 = (uint64_t)(uint32_t)v103 * 0x5cdcfaa7 + (v103 >> 32);
                    v107 = f32_fma((float)(int32_t)((uint32_t)v106 & 0x7fffff), 1.0728836e-5f, -45.0f) + as_f32((uint32_t)v105);
                    v108 = insert128(0x37340000, as_u32(v107), 0, 32);
                } else {
                    v109 = (uint64_t)(uint32_t)v103 * 0x5cdcfaa7 + (v103 >> 32);
                    v110 = (struct s_140605a10_44 *)local_100;
                    v111 = (float)(int32_t)((uint32_t)v109 & 0x7fffff) * 4.2915344e-5f;
                    v112 = v110->f0x4c_f32;
                    v113 = (uint64_t)(uint32_t)v109 * 0x5cdcfaa7 + (v109 >> 32);
                    v106 = (uint64_t)(uint32_t)v113 * 0x5cdcfaa7 + (v113 >> 32);
                    v114 = (uint128_t)as_u32(f32_fma((float)(int32_t)((uint32_t)v113 & 0x7fffff) * 1.1920929e-7f, v110->f0x50_f32 - v112, v112));
                    v108 = insert128(__clobbered_xmm5, as_u32(v111), 0, 32);
                    v107 = as_f32((uint32_t)v_select32x4(insert128(__clobbered_xmm5, (uint32_t)-(int32_t)((float)(int32_t)((uint32_t)v106 & 0x7fffff) * 1.1920929e-7f < 0.5f), 0, 32), v114 ^ u128(0x8000000080000000, 0x8000000080000000), v114)) + v111;
                }
                *(uint32_u *)&g_14a9ecec0 = v108;
                *(uint64_u *)&g_14ab7ef38 = v106;
                *(float_u *)&g_14a9ecec4 = v107;
                sub_1425a9420(local_e8, v108);
                v115 = *(uint32_u *)&g_14a9eceb4;
                v116 = v_fmuladd32x4(v_shuffle32x4(v115, v115, 0, 0, 0, 0), *(uint128_u *)local_e8, v2);
                *(uint128_t *)(*(uint64_u *)&g_14a9ece88 + 1008) = v116;
                v117 = *(uint32_u *)(local_100 + 4);
                if (v104) {
                    if ((v117 & 3) != 1) goto L_b111;
                } else if ((v117 & 0xc) != 4) goto L_b111;
                local_98 = v116;
                v118 = (struct s_140221f20_0 *)sub_144877140(v99, &local_98);
                if (v118 != NULL) {
                    *(ptr_u *)(*(uint64_u *)&g_14a9ece88 + 1032) = v118;
                    sub_1404a7ee0(v118);
                    sub_140221f20(v118, 0, 0);
                    sub_1451c5e20(v118, 0, 0, 0.0);
                }
            L_b111:
                if (*(uint32_u *)&g_14a9ece84 != 1) {
                    v119 = (struct s_140605a10_56 *)local_100;
                    *(uint128_t *)&g_14a9ecea0 = local_f8;
                    *(uint32_u *)&g_14a9ecea8 = 0;
                    v120 = v119->f0x18_f32;
                    v121 = *(uint64_u *)&g_14ab7ef38;
                    v122 = (uint64_t)(uint32_t)v121 * 0x5cdcfaa7 + (v121 >> 32);
                    v123 = -1.0f;
                    v124 = -1.0f;
                    v125 = f32_fma((float)(int32_t)((uint32_t)v122 & 0x7fffff), (v119->f0x1c_f32 - v120) * 1.1920929e-7f, v120);
                } else {
                    v126 = *(uint64_u *)&g_14ab7ef38;
                    v127 = (struct s_140605a10_55 *)local_100;
                    v128 = v127->f0x34_32;
                    v129 = (uint64_t)(uint32_t)v126 * 0x5cdcfaa7 + (v126 >> 32);
                    v130 = (uint32_t)v129 & 0x7fffffff;
                    v131 = (int32_t)(v127->f0x38_32 - v128 + 1);
                    v132 = v130 / v131;
                    if ((int32_t)v132 != v132) __trap("de");
                    v133 = (uint64_t)(uint32_t)v129 * 0x5cdcfaa7 + (v129 >> 32);
                    v134 = (float)(int32_t)((uint32_t)(v130 % v131) + v128) * 0.001f;
                    *(float_u *)&g_14a9ecec8 = v134;
                    v135 = v127->f0x44_32;
                    v136 = (uint32_t)v133 & 0x7fffffff;
                    v137 = (int32_t)(v127->f0x48_32 - v135 + 1);
                    v138 = v136 / v137;
                    if ((int32_t)v138 != v138) __trap("de");
                    v122 = (uint64_t)(uint32_t)v133 * 0x5cdcfaa7 + (v133 >> 32);
                    v139 = (float)(int32_t)((uint32_t)(v136 % v137) + v135) * 0.001f;
                    *(float_u *)&g_14a9eced4 = v139;
                    v140 = v127->f0x3c_32;
                    v141 = (uint32_t)v122 & 0x7fffffff;
                    v142 = (int32_t)(v127->f0x40_32 - v140 + 1);
                    v143 = v141 / v142;
                    if ((int32_t)v143 != v143) __trap("de");
                    v144 = v141 % v142;
                    *(uint128_t *)&g_14a9ecea0 = v2;
                    v123 = (float)(int32_t)(v144 + v140) * 0.001f;
                    v124 = v139 + v134 + v123;
                    v125 = 0.0f;
                }
                *(float_u *)&g_14a9ececc = v123;
                *(float_u *)&g_14a9ecebc = v124;
                *(float_u *)&g_14a9eced0 = v125;
                *(uint32_u *)&g_14a9ece80 = 1;
                *(uint64_u *)&g_14ab7ef38 = v122;
                *(uint32_u *)&g_14a9eceb0 = 0;
                *(uint32_u *)&g_14a9eceb8 = 0;
                goto L_b81;
            }
        }
    }
L_b98:
    if (*(uint32_u *)&g_14a9ece80 == 0) {
        *(uint32_u *)&g_14a9ecee0 = v1;
        return;
    }
L_b81:
    v145 = *(float_u *)&g_14a9eceb8 + *(float_u *)&g_14abbef4c;
    *(float_u *)&g_14a9eceb8 = v145;
    if (*(uint32_u *)&g_14a9ece84 == 1) {
        v146 = *(float_u *)&g_14a9ecec0;
        sub_1425a9420(local_e8, (*(float_u *)&g_14a9ecec4 - v146) * v145 / *(float_u *)&g_14a9ecebc + v146);
        v147 = *(uint32_u *)&g_14a9eceb4;
        *(uint128_t *)(*(uint64_u *)&g_14a9ece88 + 1008) = v_fmuladd32x4(v_shuffle32x4(v147, v147, 0, 0, 0, 0), *(uint128_t *)local_e8, *(uint128_u *)&g_14a9ecea0);
    }
    if (*(uint64_u *)&g_14a9ece78 == 0) {
        *(uint32_u *)&g_14a9ecee0 = v1;
        return;
    }
    v148 = sub_1450c5fa0(0);
    v149 = (1.0f - as_f32((uint32_t)v148)) * *(float_u *)&g_14a9eceb0;
    v150 = *(ptr_u *)&g_14a9ece88;
    v151 = f32_min_x86(1.0f, v149);
    v152 = v149 < 0.0f;
    v153 = (float)*(int32_u *)(*(uint64_u *)&g_14a9ece78 + 44);
    v154 = as_f32((uint32_t)~(int32_t)-(int32_t)v152 & as_u32(v151)) * as_f32(-(int32_t)(0.0f <= f32_fma(0.01f, v153, 99.0f)) & (uint32_t)as_u128(exp2f(v153 * 0.001660964f)));
    v155 = as_f32((as_u32(v154) & 0x7fffff) | 0x3f800000);
    sub_14245ce30(v150, v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v154 + -1e-5f), insert128(__clobbered_xmm5, as_u32(f32_fma(v155, f32_fma(v155, -0.34484765f, 2.024681f), (float)(int32_t)((as_u32(v154) >> 23) - 127) + -1.6749035f) * 6.0206003f), 0, 32), u128(0xc2c80000c2c80000, 0xc2c80000c2c80000)));
    v156 = *(ptr_u *)&g_14a9ece78;
    v157 = *(ptr_u *)&g_14a9ece88;
    v157->f0x42c_f32 = (float)(int32_t)(uint32_t)v156->f0x34_16 * 0.01f;
    v157->f0x430_64 = v_zext16to32x4((uint64_t)v156->f0x30_32);
    *(uint32_u *)&g_14a9ecee0 = v1;
    return;
}
