#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1401dc4a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/physics/physics_14006a390.h"
#include "americas/src/sub_story/game/audio/audio_140126b20.h"
#include "americas/src/sub_story/game/task/ai_14058d380.h"
#include "americas/src/sub_story/game/scene/scene_140ec2bd0.h"
#include "americas/src/sub_story/game/audio/audio_143c644b0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd3af0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd3c00.h"
#include "americas/src/sub_story/game/system/system_145261280.h"
#include "americas/src/sub_story/game/scene/scene_14530aaa0.h"
#include "americas/src/sub_story/game/scene/scene_14530ab20.h"
#include "americas/src/sub_story/game/physics/physics_1455a3760.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t sub_1401dc4a0(void *a1, uint32_t a2, void *a3)
{
    uint128_t xmm0;
    uint64_t v1, v6, v13, v21, v22, v25, v43, v45, v49, v58, v69, v71, v79, v84, v93, v100, v101, v102,
        v108, v109, v110, v116, v117, v118, v129, v130, v133, v134, v136, v140, v143, v144, v146, v147,
        v151, v152, v155;
    void *v2, *v4, *v24, *v33, *v36, *v46, *v47, *v55, *v56, *v61, *v87, *v92, *v107, *v112, *v137;
    uint32_t v3, v5, v10, v17, v23, v26, v27, v28, v29, v31, v32, v35, v37, v38, v39, v40, v41, v44, v48,
        v52, v60, v62, v63, v65, v66, v70, v72, v73, v74, v75, v77, v91, v94, v95, v97, v98, v103, v106,
        v111, v113, v115, v122, v123, v124, v125, v126, v135, v153, v157;
    struct s_1401dc4a0_34 *v7;
    struct s_1401dc4a0_33 *v8;
    uint16_t v9, v16, v51, v105, v114;
    uint8_t v11, v19, v53, v54, v59, v67, v88, v89;
    bool v12, v20, v96, v139;
    struct s_144eb5520_1 *v14;
    struct s_1401dc4a0_35 *v15;
    struct s_1401dc4a0_36 *v18;
    uint128_t v30, v34, v68, v80, v81, v82, v83;
    int32_t v42, v76, v78, v149;
    struct s_1401dc4a0_40 *v50;
    struct s_1401dc4a0_41 *v57;
    struct s_1401dc4a0_42 *v64;
    float v85, v86, v128, v131, v132, v138, v141, v142, v145, v148, v150, v154, v156;
    struct s_144eb5520_1 *v90;
    int8_t v99;
    struct s_1401dc4a0_45 *v104;
    int64_t v119, v120, v121;
    struct s_1401dc4a0_46 *v127;
    uint8_t local_2f8[108];
    uint8_t local_28a[38];
    uint8_t local_264[28];
    uint8_t local_248[24];
    uint8_t local_230[8];
    uint8_t local_228[208];
    uint8_t local_118[64];
    uint8_t local_d8[32];

    *(uint16_u *)local_28a = 0xffff;
    if ((uint8_t)sub_1455a3760(a1, a2, local_28a, a3) == 0) {
        v1 = a2 - 2;
        *(ptr_u *)&local_28a[10] = a3;
        v2 = *(ptr_u *)&g_14a9e88c0;
        v3 = *(uint32_u *)(a1 + ((uint64_t)(a2 - 1) << 3));
        v4 = a1 + (v1 << 3);
        v5 = *(uint32_u *)v4;
        v6 = (uint64_t)v3 & 0xffff;
        if (v6 == 0xffff) {
            v7 = NULL;
        } else if ((uint32_t)v6 > 4799) {
            v7 = NULL;
        } else {
            v8 = *(ptr_u *)(v2 + (v6 << 3) + 3120);
            if (v8 == NULL) {
                v7 = NULL;
            } else {
                v9 = v8->f0x8_16;
                v10 = v3 >> 16;
                v11 = v9 != 0;
                v12 = v8->f0x48_16 != 0;
                if (v10 >= v9) {
                    v7 = NULL;
                } else if ((v11 | v12) == 0) {
                    v7 = NULL;
                } else {
                    v7 = (struct s_1401dc4a0_34 *)((uint64_t)v10 * 52 + v8->f0x0_64);
                }
            }
        }
        v13 = (uint64_t)v5 & 0xffff;
        if (v13 == 0xffff) {
            v14 = NULL;
        } else if ((uint32_t)v13 > 4799) {
            v14 = NULL;
        } else {
            v15 = *(ptr_u *)(v2 + (v13 << 3) + 3120);
            if (v15 == NULL) {
                v14 = NULL;
            } else {
                v16 = v15->f0x8_16;
                if (((v15->f0x48_16 != 0) | (v16 != 0)) != 1) {
                    v14 = NULL;
                } else {
                    v17 = v5 >> 16;
                    if (v17 >= v16) {
                        v14 = NULL;
                    } else {
                        v14 = (struct s_144eb5520_1 *)((uint64_t)v17 * 52 + v15->f0x0_64);
                    }
                }
            }
        }
        v18 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        *(ptr_u *)&local_2f8[72] = v14;
        if (v18->f0x8_8 == 0) {
            ((void (*)(FD_ANYARGS))sub_1455db994)(  &xmm0);
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                v14 = *(ptr_u *)&local_2f8[72];
            } else {
                ((void (*)(FD_ANYARGS))sub_1455db994)(  &xmm0);
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                    v14 = *(ptr_u *)&local_2f8[72];
                } else {
                    ((void (*)(FD_ANYARGS))sub_1455db994)(  &xmm0);
                    v14 = *(ptr_u *)&local_2f8[72];
                }
            }
        }
        *(uint32_u *)&local_228[200] = 16;
        *(uint32_u *)&local_228[128] = 16;
        *(uint32_u *)&local_d8[24] = 16;
        v19 = v7->f0x2c_8;
        v20 = v19 == 0;
        if (v20) {
            v21 = 0;
        } else {
            v21 = 0;
            do {
                v22 = (uint64_t)local_2f8 + (v21 << 2);
                *(uint32_u *)(v22 + 416) = 0;
                *(uint32_u *)(v22 + 344) = 0x3f800000;
                *(uint32_u *)(v22 + 576) = 0x3f800000;
                v21 = v21 + 1;
            } while (v19 != v21);
        }
        *(uint32_u *)&local_228[204] = v21;
        *(uint32_u *)&local_228[132] = v21;
        *(uint32_u *)&local_d8[28] = v21;
        if (*(uint16_u *)v4 == 0xffff) {
            *(uint32_u *)&local_2f8[100] = 0;
        } else {
            *(uint32_u *)&local_2f8[100] = (v21 & 0xffffffffffffff00) | *(uint8_t *)(v4 + 6);
        }
        v23 = *(uint32_u *)&g_14a1e78d0;
        v24 = *(ptr_u *)&g_14a1e78d8;
        *(uint32_u *)&local_2f8[88] = 0xffffffff;
        *(uint128_t *)local_118 = v_eq32x4(xmm0, xmm0);
        *(uint64_u *)&local_118[16] = 0;
        *(uint32_u *)&local_118[24] = 0x3f1eb852;
        *(v256_u *)&local_118[32] = v256(0, 0, 0, 0);
        if (v23 == 0) {
            v25 = v23;
        } else {
            v26 = v23 - 1;
            v27 = ((v3 >> 16) ^ v3) * 0x85ebca6b;
            v28 = ((v27 >> 13) ^ v27) * 0xc2b2ae35;
            v29 = (v28 >> 16) ^ v28;
            v30 = (uint8_t)v29 & 0x7f;
            v31 = v29 >> 7;
            for (;;) {
                v32 = v31 & v26;
                v33 = v24 + (uint64_t)v32 * 1552;
                v34 = *(uint128_t *)v33;
                v35 = movemask8x16(v_eq8x16(v34, v_shuffle8x16(v30, v30, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v35 != 0) {
                    v36 = v33 + 16;
                    v37 = (uint16_t)v35;
                    do {
                        v38 = ctz32(v37);
                        if (*(uint32_u *)(v36 + v38 * 96) == v3) {
                            v14 = *(ptr_u *)&local_2f8[72];
                            v39 = v32 << 4;
                            *(uint32_u *)&local_2f8[88] = v38 | v39;
                            v1 = v39;
                            v25 = v26;
                            goto break_b37;
                        }
                        v40 = (v37 - 1) & v37;
                        v37 = v40;
                    } while (v37 != 0);
                    v14 = *(ptr_u *)&local_2f8[72];
                }
                if (movemask8x16(v_select8x16(v34, v_neg8x16(v34), v34) & v_ne8x16(v34, 0)) != 0) {
                    v1 = v32;
                    v25 = v26;
                    break;
                }
                v31 = v32 + 1;
            }
        }
    break_b37:
        *(ptr_u *)&local_2f8[80] = a1;
        if (v20) {
            *(uint64_u *)&local_28a[2] = 0;
            v41 = 0;
            v42 = 0;
            v43 = 0;
        } else {
            v44 = *(uint32_u *)&local_2f8[88];
            *(uint64_u *)&local_264[20] = v5;
            *(uint64_u *)&local_28a[2] = 0;
            *(uint32_u *)&local_2f8[104] = 0;
            *(uint32_u *)&local_28a[22] = 0;
            *(uint64_u *)&local_264[12] = v44 == -1 ? 0 : (v44 & 0xf) * 96 + ((uint64_t)v24 + (uint64_t)(v44 >> 4) * 1552) + 16;
            v45 = 0;
            v41 = 0;
            do {
                v46 = *(ptr_u *)&g_14a9e88c0;
                v47 = (void *)(*(uint64_u *)(*(uint64_u *)(v46 + ((uint64_t)v7->f0x14_16 << 3) + 3120) + 16) + ((uint64_t)((int16_t)v7->f0x26_16 + (uint32_t)v45) << 5));
                v48 = *(uint32_u *)(v47 + 4);
                v49 = (uint64_t)v48 & 0xffff;
                if (v49 == 0xffff || (uint32_t)v49 > 4799) goto continue_b56;
                v50 = *(ptr_u *)(v46 + (v49 << 3) + 3120);
                if (v50 == NULL) goto continue_b56;
                v51 = v50->f0x8_16;
                v52 = v48 >> 16;
                v53 = v51 != 0;
                v54 = v50->f0x48_16 != 0;
                if (v52 >= v51 || (v53 | v54) == 0) goto continue_b56;
                v55 = (void *)v50->f0x0_64;
                if (v55 == NULL) goto continue_b56;
                v56 = v55 + (uint64_t)v52 * 52;
                if (v56 == v14) goto continue_b56;
                if (*(uint32_u *)&local_2f8[88] != -1) {
                    v57 = *(ptr_u *)&local_264[12];
                    v58 = sub_14530aaa0(v57->f0x14_32, v57->f0x18_64, *(uint64_u *)&local_264[20], v48);
                    v14 = *(ptr_u *)&local_2f8[72];
                    if ((uint8_t)v58 == 0) goto continue_b56;
                }
                if ((uint8_t)sub_145261280(*(uint64_u *)&local_2f8[80], v14, v7, v56, v47) != 0) {
                    v59 = *(uint8_t *)(v56 + 45);
                    *(uint32_u *)&local_28a[34] = v41;
                    v60 = (uint32_t)1 << ((uint8_t)v45 & 0x1f);
                    *(uint64_u *)&local_264[4] = v59;
                    v61 = *(ptr_u *)&g_14a9e88c0;
                    *(uint32_u *)&local_28a[30] = v59 == 0 ? v60 : 0;
                    sub_144eb5a10(v61, local_248, v14, v7);
                    sub_144eb5a60(*(uint64_u *)&g_14a9e88c0, local_d8, v7, v56);
                    v62 = *(uint32_u *)&local_28a[34];
                    v63 = (uint32_t)sub_144eb5bb0(local_248, local_d8, local_118) != 8 ? 0 : v60;
                    *(uint32_u *)&local_28a[26] = *(uint8_t *)(v47 + 27);
                    v64 = (struct s_1401dc4a0_42 *)sub_144fd3c00(*(uint16_u *)(v47 + 30));
                    if (v64 == NULL) {
                        v65 = 0x3f800000;
                        v66 = 0x3f800000;
                    } else {
                        v67 = *(uint8_t *)(v56 + 43);
                        v68 = sub_144fd3af0(v64, v67);
                        if (v64->f0x0_32 > 4) {
                            v65 = (uint32_t)sub_14530ab20(v64);
                            v66 = v68;
                        } else if (!(as_f32((uint32_t)sub_144fd3af0(v64, v67)) > 0.3f)) {
                            v65 = 0x3f800000;
                            v66 = v68;
                        } else {
                            v65 = (uint32_t)sub_14530ab20(v64);
                            v66 = v68;
                        }
                    }
                    v69 = *(uint64_u *)&local_264[4];
                    v70 = *(uint32_u *)&local_28a[30];
                    v71 = (uint64_t)local_2f8 + (v45 << 2);
                    *(uint32_u *)(v71 + 576) = v65;
                    *(uint32_u *)&local_2f8[104] = *(uint32_u *)&local_2f8[104] | v63;
                    *(uint32_u *)(v71 + 344) = v66;
                    v72 = *(uint32_u *)(g_14a15e260 + (v69 << 2));
                    *(uint32_u *)&local_28a[22] = *(uint32_u *)&local_28a[22] | v70;
                    v14 = *(ptr_u *)&local_2f8[72];
                    *(uint64_u *)&local_28a[2] = (uint32_t)*(uint64_u *)&local_28a[2] + *(uint32_u *)&local_28a[26];
                    *(uint32_u *)(v71 + 416) = v72;
                    v41 = v62 | ((uint32_t)1 << ((uint32_t)v45 & 0x1f));
                }
            continue_b56:
                v45 = v45 + 1;
            } while (v19 != v45);
            v73 = *(uint32_u *)&local_28a[22];
            v74 = popcnt32(v41);
            if (v73 == 0) {
                v75 = *(uint32_u *)&local_2f8[104];
                v76 = v74;
            } else {
                v77 = popcnt32(v73);
                v76 = v74 - v77;
                v75 = *(uint32_u *)&local_2f8[104];
                if (v74 <= v77) {
                    v76 = v74;
                } else {
                    v41 = ~v73 & v41;
                }
            }
            if (v75 == 0) {
                v25 = v74;
                v42 = v76;
            } else {
                v78 = popcnt32(v75);
                v42 = v76 - v78;
                if (v76 <= v78) {
                    v25 = (uint32_t)v78;
                    v42 = v76;
                } else {
                    v41 = ~v75 & v41;
                    v25 = (uint32_t)v78;
                }
            }
            if (v42 < 1) {
                v1 = 0xffff;
                v43 = 0;
            } else {
                v79 = 0;
                v80 = 0x7f7fffff;
                v81 = 0xff7fffff;
                v82 = 0x7f7fffff;
                v83 = 0xff7fffff;
                do {
                    if ((v41 >> ((uint32_t)v79 & 0x1f)) & 1) {
                        v84 = (uint64_t)local_2f8 + (v79 << 2);
                        v85 = *(float_u *)(v84 + 416);
                        v86 = *(float_u *)(v84 + 344);
                        v80 = insert128(v80, as_u32(f32_min_x86(as_f32((uint32_t)v80), v85)), 0, 32);
                        v81 = insert128(v81, as_u32(f32_max_x86(as_f32((uint32_t)v81), v85)), 0, 32);
                        v82 = insert128(v82, as_u32(f32_min_x86(as_f32((uint32_t)v82), v86)), 0, 32);
                        v83 = insert128(v83, as_u32(f32_max_x86(as_f32((uint32_t)v83), v86)), 0, 32);
                    }
                    v79 = v79 + 1;
                } while (v19 != v79);
                v43 = (uint32_t)(v_fcmp_olt32x4(v80, v81) | v_fcmp_olt32x4(v82, v83));
                v1 = 0xffff;
            }
        }
        if ((v7->f0xc_8 & 4) != 0) {
            v87 = *(ptr_u *)&g_14a9e88c0;
            *(uint64_u *)&local_2f8[88] = v43;
            v88 = *(uint8_t *)(sub_144eb5520(v87, v14, v7) + 27);
            v89 = v7->f0x2b_8;
            if (v89 == 0) {
                v90 = *(ptr_u *)&local_2f8[72];
                if (v88 < 2) {
                    v1 = (v1 & 0xffffffffffff0000) | 0xffff;
                    v91 = 0xffff0000;
                    v25 = __clobbered_rcx;
                    goto L_b91;
                }
            } else {
                v1 = (v1 & 0xffffffffffff0000) | 0xffff;
                if (v88 < 2) {
                    v91 = 0xffff0000;
                    v90 = *(ptr_u *)&local_2f8[72];
                    v25 = __clobbered_rcx;
                    goto L_b91;
                }
                v90 = *(ptr_u *)&local_2f8[72];
                if (v89 != 1) {
                    v91 = 0xffff0000;
                    v25 = __clobbered_rcx;
                    goto L_b91;
                }
            }
            v1 = (v1 & 0xffffffffffff0000) | 0xffff;
            if (v7->f0x2c_8 != 3) {
                v91 = 0xffff0000;
                v25 = __clobbered_rcx;
            } else {
                *(uint32_u *)local_230 = 0xffffffff;
                *(uint32_u *)local_264 = 0xffffffff;
                if ((uint8_t)sub_14058dc80(v87, v7, local_230, local_264) == 0) {
                    v91 = 0xffff0000;
                    v90 = *(ptr_u *)&local_2f8[72];
                    v25 = __clobbered_rcx;
                } else {
                    v92 = *(ptr_u *)&g_14a9e88c0;
                    v93 = sub_14058df70(v92, v7);
                    if (*(uint32_u *)&local_28a[2] != v88) {
                        v91 = 0xffff0000;
                        v90 = *(ptr_u *)&local_2f8[72];
                        v25 = __clobbered_rcx;
                    } else {
                        v94 = *(uint32_u *)local_264;
                        v95 = *(uint32_u *)local_230;
                        v96 = (uint8_t)v93 != 0;
                        v97 = v96 ? v95 : v94;
                        v98 = v96 ? v94 : v95;
                        v99 = *(uint32_u *)&local_2f8[100];
                        if (((v99 == 0) & (uint8_t)v93) == 0) {
                            if ((((uint32_t)*(uint64_u *)&local_28a[2] - 1 != (uint32_t)v99) | (uint8_t)v93) != 0) {
                                if (((v99 == 1) & (uint8_t)v93) == 0 && ((uint8_t)v93 | ((uint32_t)*(uint64_u *)&local_28a[2] - 2 != (uint32_t)v99)) != 0) {
                                    v1 = v98;
                                    v90 = *(ptr_u *)&local_2f8[72];
                                    v91 = (uint32_t)v1 & 0xffff0000;
                                    v25 = v97;
                                    goto L_b91;
                                }
                                v43 = *(uint64_u *)&local_2f8[88];
                                v90 = *(ptr_u *)&local_2f8[72];
                                if (((uint8_t)v43 & 1) != 0) {
                                    v25 = v97;
                                    goto L_b106;
                                }
                                v100 = *(uint64_u *)&local_2f8[80] + 304;
                                v101 = *(uint64_u *)v100;
                                v102 = (uint64_t)(uint32_t)v101 * 0x5cdcfaa7 + (v101 >> 32);
                                *(uint64_u *)v100 = v102;
                                v1 = 0.1f > (float)(int32_t)((uint32_t)v102 & 0x7fffff) * 1.1920929e-7f ? v97 : v98;
                                v91 = (uint32_t)v1 & 0xffff0000;
                                v25 = v97;
                                goto L_b91;
                            }
                        }
                        v103 = v97 & 0xffff;
                        if (v103 != 0xffff && v103 <= 4799) {
                            v104 = *(ptr_u *)(v92 + ((uint64_t)v103 << 3) + 3120);
                            if (v104 != NULL) {
                                v105 = v104->f0x8_16;
                                if (((v104->f0x48_16 != 0) | (v105 != 0)) == 1) {
                                    v106 = v97 >> 16;
                                    if (v106 < v105) {
                                        v107 = (void *)v104->f0x0_64;
                                        if (v107 != NULL && (*(uint8_t *)(v107 + (uint64_t)v106 * 52 + 14) & 2) != 0) {
                                            v1 = v98;
                                            v90 = *(ptr_u *)&local_2f8[72];
                                            v91 = (uint32_t)v1 & 0xffff0000;
                                            v25 = v97;
                                            goto L_b91;
                                        }
                                    }
                                }
                            }
                        }
                        v43 = *(uint64_u *)&local_2f8[88];
                        v90 = *(ptr_u *)&local_2f8[72];
                        if (((uint8_t)v43 & 1) != 0) {
                            v25 = v97;
                            goto L_b106;
                        }
                        v108 = *(uint64_u *)&local_2f8[80] + 304;
                        v109 = *(uint64_u *)v108;
                        v110 = (uint64_t)(uint32_t)v109 * 0x5cdcfaa7 + (v109 >> 32);
                        *(uint64_u *)v108 = v110;
                        v1 = !(0.75f > (float)(int32_t)((uint32_t)v110 & 0x7fffff) * 1.1920929e-7f) ? v97 : v98;
                        v91 = (uint32_t)v1 & 0xffff0000;
                        v25 = v97;
                    }
                }
            }
        L_b91:
            if (v90 != NULL && (uint16_t)v1 == 0xffff) {
                sub_14058d380(*(uint64_u *)&g_14a9e88c0, local_230, v7, v90, (uint8_t)*(uint32_u *)&local_2f8[100], 0, *(uint64_u *)&local_2f8[80] + 304, 0);
                v111 = *(uint32_u *)local_230;
                v1 = v111;
                v91 = v111 & 0xffff0000;
                v25 = __clobbered_rcx;
            }
            v43 = *(uint64_u *)&local_2f8[88];
            if ((uint16_t)v1 != 0xffff) {
                v112 = *(ptr_u *)&g_14a9e88c0;
                v113 = v91 | (uint16_t)v1;
                *(uint16_u *)local_230 = 0xffff;
                if ((uint8_t)sub_140ec4930(v112, v7, v113, local_230) == 0) {
                    v25 = __clobbered_rcx;
                } else {
                    v114 = *(uint16_u *)local_230;
                    if ((v41 >> ((uint32_t)v114 & 0x1f)) & 1) {
                        *(uint32_u *)*(uint64_u *)&local_28a[10] = v113;
                        return (uint32_t)v114;
                    }
                    v25 = v114;
                }
            }
        }
    L_b106:
        v115 = (v25 & 0xffffffffffff0000) | 0xffff;
        if (v42 == 0) {
            return v115;
        }
        if (v42 != 1) {
            if (((uint8_t)v43 & 1) == 0) {
                v116 = *(uint64_u *)&local_2f8[80] + 304;
                v117 = *(uint64_u *)v116;
                v118 = (uint64_t)(uint32_t)v117 * 0x5cdcfaa7 + (v117 >> 32);
                v119 = (uint32_t)v118 & 0x7fffffff;
                v120 = v42;
                v121 = v119 / v120;
                if ((int32_t)v121 != v121) __trap("de");
                v122 = v119 % v120;
                *(uint64_u *)v116 = v118;
                if (v20) {
                    return v115;
                }
                v123 = 0;
                v124 = 0;
                do {
                    if (!((v41 >> (v123 & 0x1f)) & 1)) goto continue_b125;
                    if (v124 == v122) {
                        *(uint32_u *)*(uint64_u *)&local_28a[10] = *(uint32_u *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14a9e88c0 + ((uint64_t)v7->f0x14_16 << 3) + 3120) + 16) + ((uint64_t)((int16_t)v7->f0x26_16 + v123) << 5) + 4);
                        return v123;
                    }
                    v124 = v124 + 1;
                continue_b125:
                    v125 = v123 + 1;
                    v123 = v125;
                } while (v19 != v123);
            } else {
                *(uint32_u *)local_230 = 16;
                if (v20) {
                    v126 = 0;
                    v127 = *(ptr_u *)&local_2f8[80];
                } else {
                    v127 = *(ptr_u *)&local_2f8[80];
                    v128 = 1.0f / *(float_u *)g_14a15e260;
                    v129 = 0;
                    v126 = 0;
                    do {
                        if ((v41 >> ((uint32_t)v129 & 0x1f)) & 1) {
                            v130 = (uint64_t)local_2f8 + (v129 << 2);
                            v131 = 0.5f * *(float_u *)(v130 + 416);
                            v132 = *(float_u *)(v130 + 344);
                            v133 = (uint64_t)local_2f8 + ((uint64_t)v126 << 3);
                            *(uint32_u *)(v133 + 208) = v129;
                            *(float_u *)(v133 + 212) = f32_fma(f32_min_x86(v132, 2.0f), -0.25f, 0.5f) + f32_fma(-v128, v131, 0.5f);
                            v126 = v126 + 1;
                        }
                        v129 = v129 + 1;
                    } while (v19 != v129);
                }
                v134 = v126;
                *(uint32_u *)&local_230[4] = v126;
                sub_143c69cc0(local_228, local_2f8 + (v134 << 3) + 208, v134);
                v135 = *(uint32_u *)&local_230[4];
                if (v135 == 0) {
                    v136 = (uint64_t)local_228;
                    v137 = *(ptr_u *)&local_28a[10];
                } else {
                    v138 = *(float_u *)&local_228[4];
                    v137 = *(ptr_u *)&local_28a[10];
                    v139 = f32_unordered(v138, 0.5f);
                    if (v138 > 0.5f) {
                        if (f32_lessgreater(v138, 0.5f) || v139) {
                            v140 = 0;
                            v141 = 0.0f;
                            for (;;) {
                                v142 = *(float_u *)(local_2f8 + (v140 << 3) + 212);
                                if (0.5f >= v142) break;
                                v141 = v142 + v141;
                                v140 = v140 + 1;
                                if (v135 == v140) {
                                    v143 = v135;
                                    goto L_b152;
                                }
                            }
                            v143 = (uint32_t)v140;
                        } else {
                            v144 = 0;
                            v141 = 0.0f;
                            for (;;) {
                                v145 = *(float_u *)(local_2f8 + (v144 << 3) + 212);
                                if (0.5f >= v145) break;
                                v141 = v145 + v141;
                                v144 = v144 + 1;
                                if (v135 == v144) {
                                    v143 = v135;
                                    goto L_b152;
                                }
                            }
                            v143 = (uint32_t)v144;
                        }
                    } else if (f32_lessgreater(v138, 0.5f) || v139) {
                        v141 = 0.0f;
                        v146 = 0;
                        do {
                            v141 = v141 + *(float_u *)(local_2f8 + (v146 << 3) + 212);
                            v146 = v146 + 1;
                        } while (v135 != v146);
                        v143 = v135;
                    } else {
                        v147 = 0;
                        v141 = 0.0f;
                        for (;;) {
                            v148 = *(float_u *)(local_2f8 + (v147 << 3) + 212);
                            if (0.5f > v148) break;
                            v141 = v148 + v141;
                            v147 = v147 + 1;
                            if (v135 == v147) {
                                v143 = v135;
                                goto L_b152;
                            }
                        }
                        v143 = (uint32_t)v147;
                    }
                L_b152:
                    v149 = v143 - 1;
                    if (!(v141 > 0.0f)) {
                        v150 = 0.0f;
                    } else {
                        v151 = v127->f0x130_64;
                        v152 = (uint64_t)(uint32_t)v151 * 0x5cdcfaa7 + (v151 >> 32);
                        v127->f0x130_64 = v152;
                        v150 = v141 * 1.1920929e-7f * (float)(int32_t)((uint32_t)v152 & 0x7fffff);
                    }
                    if (v149 < 0) {
                        v136 = (uint64_t)local_228;
                        v153 = *(uint32_u *)v136;
                        *(uint32_u *)v137 = *(uint32_u *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14a9e88c0 + ((uint64_t)v7->f0x14_16 << 3) + 3120) + 16) + ((uint64_t)((int16_t)v7->f0x26_16 + v153) << 5) + 4);
                        return v153;
                    }
                    v154 = 0.0f;
                    v136 = (uint64_t)local_228;
                    v155 = (uint32_t)v143;
                    for (;;) {
                        v156 = v154 + *(float_u *)(v136 + 4);
                        v154 = v156;
                        if (v156 >= v150) break;
                        if (v155 == 1) {
                            v136 = (uint64_t)local_228;
                            v153 = *(uint32_u *)v136;
                            *(uint32_u *)v137 = *(uint32_u *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14a9e88c0 + ((uint64_t)v7->f0x14_16 << 3) + 3120) + 16) + ((uint64_t)((int16_t)v7->f0x26_16 + v153) << 5) + 4);
                            return v153;
                        }
                        v136 = v136 + 8;
                        v155 = v155 - 1;
                    }
                }
                v153 = *(uint32_u *)v136;
                *(uint32_u *)v137 = *(uint32_u *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14a9e88c0 + ((uint64_t)v7->f0x14_16 << 3) + 3120) + 16) + ((uint64_t)((int16_t)v7->f0x26_16 + v153) << 5) + 4);
                v115 = v153;
            }
        } else {
            if (v20) {
                return v115;
            }
            v123 = 0;
            do {
                if ((v41 >> (v123 & 0x1f)) & 1) {
                    *(uint32_u *)*(uint64_u *)&local_28a[10] = *(uint32_u *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14a9e88c0 + ((uint64_t)v7->f0x14_16 << 3) + 3120) + 16) + ((uint64_t)((int16_t)v7->f0x26_16 + v123) << 5) + 4);
                    return v123;
                }
                v157 = v123 + 1;
                v123 = v157;
            } while (v19 != v123);
        }
    } else {
        v115 = *(uint16_u *)local_28a;
    }
    return v115;
}
