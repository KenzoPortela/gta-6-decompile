#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1451d4580.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"
#include "americas/src/sub_story/game/audio/audio_140017050.h"
#include "americas/src/sub_story/game/audio/audio_140063c30.h"
#include "americas/src/sub_story/game/audio/audio_140078fe0.h"
#include "americas/src/sub_story/game/audio/audio_140080cb0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bcb20.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/audio/audio_1400f3720.h"
#include "americas/src/sub_story/game/renderer/renderer_140115aa0.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/audio/audio_1401272f0.h"
#include "americas/src/sub_story/game/task/ai_14014c950.h"
#include "americas/src/sub_story/game/vfx/vfx_140152eb0.h"
#include "americas/src/sub_story/game/peds/peds_140203990.h"
#include "americas/src/sub_story/game/script/script_14021fda0.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/scene/scene_140317110.h"
#include "americas/src/sub_story/game/camera/camera_140494cd0.h"
#include "americas/src/sub_story/game/camera/camera_140b39ea0.h"
#include "americas/src/sub_story/game/scene/scene_140f271a0.h"
#include "americas/src/sub_story/game/audio/audio_141d02bb0.h"
#include "americas/src/sub_story/game/script/script_142aaac20.h"
#include "americas/src/sub_story/game/script/script_144875fc0.h"
#include "americas/src/sub_story/game/scene/scene_144d9fbe0.h"
#include "americas/src/sub_story/game/scene/scene_144da31b0.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/audio/audio_144e659e0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e6abc0.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"
#include "americas/src/sub_story/game/audio/audio_144f22a30.h"
#include "americas/src/sub_story/game/audio/audio_144f86dc0.h"
#include "americas/src/sub_story/game/audio/audio_144f86e10.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"
#include "americas/src/sub_story/game/camera/camera_1450c1db0.h"
#include "americas/src/sub_story/game/scene/scene_145109ec0.h"
#include "americas/src/sub_story/game/system/system_145122bd0.h"
#include "americas/src/sub_story/game/task/ai_1451c47e0.h"
#include "americas/src/sub_story/game/scene/scene_1452b3070.h"
#include "americas/src/sub_story/game/network/network_145373ee0.h"
#include "americas/src/sub_story/game/physics/physics_1453f6280.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_1451d4580(void)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm15;
    uint128_t xmm14;
    uint128_t xmm13;
    uint128_t xmm12;
    uint128_t xmm11;
    uint128_t xmm10;
    uint128_t xmm9;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    uint32_t v1, v4, v12, v13, v15, v16, v18, v22, v31, v34, v48, v88, v90, v91, v122, v128, v129, v130,
        v139, v147, v148, v149, v155, v156;
    void *v2, *v50, *v123, *v124;
    uint64_t v3, v10, v17, v20, v29, v30, v33, v35, v36, v37, v42, v43, v44, v45, v47, v53, v55, v57,
        v58, v92, v93, v95, v100, v121, v126, v127, v132, v133, v134, v136, v137, v138, v140, v141, v142,
        v143, v144, v145, v146, v150, v151, v153, v154, v161, v185;
    struct s_1451d4580_33 *v5;
    uint8_t v6, v8, v11, v41, v46, v51, v52, v120, v125, v158, v160;
    struct s_1451d4580_34 *v7;
    struct s_1451d4580_35 *v9;
    struct s_1451d4580_39 *v14;
    float v19, v49, v54, v56, v59, v61, v65, v66, v67, v71, v72, v73, v75, v76, v79, v80, v81, v85, v86,
        v87, v94, v96, v97, v101, v166, v167, v170, v171, v174, v175, v176, v179, v180, v181, v183, v184,
        v188;
    struct s_1451d4580_40 *v21, *v23;
    struct s_1451d4580_41 *v24;
    uint128_t v25, v60, v62, v63, v64, v69, v70, v77, v78, v83, v84, v98, v99, v102, v103, v104, v105,
        v106, v107, v108, v109, v110, v111, v112, v113, v114, v115, v116, v117, v118, v164, v165, v168,
        v169, v172, v173, v177, v178, v186, v190;
    bool v26, v68, v74, v82;
    struct s_1451d4580_42 *v27;
    int32_t v28, v131, v135, v152, v159, v189;
    struct s_1451d4580_43 *v32;
    int64_t v38, v39, v40;
    struct s_1451d4580_45 *v89;
    struct s_1451d4580_46 *v119;
    uint16_t v157;
    struct s_1451d4580_47 *v162;
    struct s_1451d4580_49 *v163;
    struct s_1451d4580_36 *v182;
    struct s_1451d4580_37 *v187;
    struct s_1451d4580_38 *v191;
    uint8_t local_4e8[752];
    uint8_t local_16e[29];
    uint128_t local_148;
    uint128_t local_138;
    uint32_t local_120;
    uint32_t local_11c;
    uint8_t local_118[48];
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    local_58 = xmm15;
    local_68 = xmm14;
    local_78 = xmm13;
    local_88 = xmm12;
    local_98 = xmm11;
    local_a8 = xmm10;
    local_b8 = xmm9;
    local_c8 = xmm8;
    local_d8 = xmm7;
    local_e8 = xmm6;
    if (sub_144da31b0(((struct s_140837590_37 *)(&g_14a9ed810))) == 0) {
        sub_140319230(((struct s_140223560_0 *)(&g_14a9edaa0)));
    }
    v1 = *(uint32_u *)&g_14a9f3f1c;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_14a9f3f20;
        v3 = 0;
        v4 = v1;
        do {
            v5 = ((struct s_1400ca9a0_35 *)(*(ptr_u *)(*(uint64_u *)(((char *)(v2)) + (v3 << 3)) + 32)));
            if (v5 == NULL) goto continue_b7;
            if ((uint32_t)sub_144e66270(v5->f0x28_32) != 0) {
                v6 = (uint8_t)sub_1448773e0();
                goto L_b9;
            }
            v4 = *(uint32_u *)&g_14a9f3f1c;
            v2 = *(ptr_u *)&g_14a9f3f20;
        continue_b7:
            v3 = v3 + 1;
        } while (v3 < v4);
    }
    *(uint32_u *)&g_14a9eddf4 = 0;
    *(uint32_u *)&g_14a9ee5f8 = 0;
    *(uint32_u *)&g_14a9edbf0 = 0;
    v6 = 0;
L_b9:
    v7 = ((struct s_140080cb0_32 *)(*(ptr_u *)&g_14ab760c8));
    *(float_u *)&g_14a9edbec = f32_max_x86(*(float_u *)&g_14a9edbec - *(float_u *)&g_14abbef4c, 0.0f);
    if (v7 != NULL) {
        v8 = v7->f0xfa_8 == 8;
    } else {
        v8 = 1;
    }
    v9 = ((struct s_140221a80_32 *)(*(ptr_u *)&g_149f148d8));
    if (v9 != NULL) {
        v10 = v9->f0xc8_64;
    } else {
        v10 = 0;
    }
    if (*(float_u *)&g_14ab46204 >= 0.05f) {
        v11 = 0;
    } else if ((uint8_t)sub_144e6bf20() != 0) {
        v11 = 0;
    } else {
        v11 = *(float_u *)(g_149e8d998 + ((uint64_t)*(uint8_t *)&g_149e8d9a4 << 2)) > *(float_u *)&g_14a9eda58;
    }
    if (v6 != 0) {
        v12 = *(uint32_u *)&g_14abbef40;
        if (sub_144da31b0(((struct s_140837590_37 *)(&g_14a9ed810))) == 0) {
            v13 = *(uint32_u *)&g_14a9edaa8;
            if (v13 != 0x1ffff) {
                v14 = ((struct s_140002320_36 *)(*(ptr_u *)&g_149eddc80));
                v15 = v13 & 0x1ffff;
                v16 = *(uint32_u *)(v14->f0x28_64 + ((uint64_t)v15 << 2));
                if ((v13 ^ v16) > 0x1ffff) {
                    v17 = 0;
                } else {
                    v18 = v14->f0x30_32;
                    if ((v16 & v18) != v18) {
                        v17 = 0;
                    } else {
                        v17 = v15 * v14->f0x8_32 + v14->f0x0_64;
                    }
                }
            } else {
                v17 = 0;
            }
            if (v10 == 0 && v17 == 0 && v8 == 1) {
                if (v11 == 1) {
                    v19 = *(float_u *)&g_14a9edbec;
                    if (0.0f >= v19) {
                        *(uint64_u *)&g_14a9ed820 = 0;
                        if (*(int32_u *)&g_14a9eddf4 >= 1) {
                            if (*(uint32_u *)&g_14a9f3f1c == 0) {
                                *(uint64_u *)&g_14a9ed818 = 0;
                            } else {
                                v20 = 0;
                                v21 = NULL;
                                v22 = 0;
                                do {
                                    v23 = ((struct s_1451d4580_40 *)(*(ptr_u *)(*(uint64_u *)&g_14a9f3f20 + (v20 << 3))));
                                    v24 = (struct s_1451d4580_41 *)v23->f0x20_64;
                                    if (v24 == NULL) goto continue_b48;
                                    if ((uint32_t)sub_144e66270(v24->f0x28_32) == 0) goto continue_b48;
                                    v25 = sub_1450c6c60(v23->f0x64_32, ((struct s_14005acb0_0 *)(v23->f0x68_64)));
                                    v26 = ((as_f32(v22) > as_f32((uint32_t)v25)) | (v21 == NULL)) != 0;
                                    if (!v26) {
                                        v25 = v22;
                                    }
                                    v21 = v26 ? v23 : v21;
                                    v22 = v25;
                                continue_b48:
                                    v20 = v20 + 1;
                                } while (v20 < *(uint32_u *)&g_14a9f3f1c);
                                *(uint64_u *)&g_14a9ed818 = 0;
                                if (v21 != NULL) {
                                    v27 = (struct s_1451d4580_42 *)sub_144877660(*(uint32_u *)(v21->f0x20_64 + 40));
                                    *(ptr_u *)&g_14a9ed818 = v27;
                                    if (v27 != NULL) {
                                        v28 = *(uint32_u *)&g_14a9eddf4;
                                        v29 = (uint64_t)(((int64_t)v28 << 3) + 15) & 0xfffffffffffffff0;
                                        __chkstk();
                                        v30 = (uint64_t)local_4e8 - v29;
                                        if (v28 == 0) {
                                            v31 = 0;
                                            v32 = ((struct s_140003340_34 *)(*(ptr_u *)&g_14a9ed820));
                                        } else {
                                            v33 = 0;
                                            v34 = 0;
                                            do {
                                                v35 = v33 << 3;
                                                if (*(uint8_t *)(g_14a9edbf8 + v35) == 1) {
                                                    *(uint64_u *)(v30 + ((uint64_t)v34 << 3)) = *(uint64_u *)(g_14a9edbf4 + v35);
                                                    v34 = v34 + 1;
                                                }
                                                v33 = v33 + 1;
                                            } while (v33 < (uint32_t)v28);
                                            if (v34 == 0) {
                                                v31 = 0;
                                                v32 = ((struct s_140003340_34 *)(*(ptr_u *)&g_14a9ed820));
                                            } else {
                                                v36 = *(uint64_u *)&g_14ab7ef38;
                                                v37 = (uint64_t)(uint32_t)v36 * 0x5cdcfaa7 + (v36 >> 32);
                                                *(uint64_u *)&g_14ab7ef38 = v37;
                                                v38 = (uint32_t)v37 & 0x7fffffff;
                                                v39 = (int32_t)v34;
                                                v40 = v38 / v39;
                                                if ((int32_t)v40 != v40) __trap("de");
                                                v41 = v27->f0x8_8;
                                                v42 = v30 + ((uint64_t)(uint32_t)(v38 % v39) << 3);
                                                v31 = *(uint32_u *)v42;
                                                v43 = (uint32_t)(((uint64_t)v41 << 2) + 15) & 0xfffffff0;
                                                __chkstk();
                                                v44 = v30 - v43;
                                                __chkstk();
                                                v30 = v44 - v43;
                                                if (v41 == 0) {
                                                    v32 = ((struct s_140003340_34 *)(*(ptr_u *)&g_14a9ed820));
                                                } else {
                                                    v45 = (uint32_t)v41 << 4;
                                                    v46 = *(uint8_t *)(v42 + 5) & 1;
                                                    v47 = 0;
                                                    v48 = __clobbered_r10;
                                                    v49 = 0.0f;
                                                    do {
                                                        v50 = ((char *)((void *)v27)) + v47;
                                                        v51 = *(uint8_t *)(((char *)(v50)) + 24);
                                                        if (v51 != 255 && v51 != 1) goto continue_b64;
                                                        v52 = *(uint8_t *)(((char *)(v50)) + 25);
                                                        if (v52 == 255 || v52 == v46) {
                                                            v53 = (uint64_t)v48 << 2;
                                                            *(uint32_u *)(v44 + v53) = *(uint32_u *)(((char *)(v50)) + 12);
                                                            v54 = *(float_u *)(((char *)(v50)) + 16);
                                                            *(float_u *)(v30 + v53) = v54;
                                                            v48 = v48 + 1;
                                                            v49 = v54 + v49;
                                                        }
                                                    continue_b64:
                                                        v47 = v47 + 16;
                                                    } while (v45 != v47);
                                                    if (v48 == 0) {
                                                        v32 = ((struct s_140003340_34 *)(*(ptr_u *)&g_14a9ed820));
                                                    } else {
                                                        v55 = (uint64_t)(uint32_t)__clobbered_r11 * 0x5cdcfaa7 + (__clobbered_r11 >> 32);
                                                        *(uint64_u *)&g_14ab7ef38 = v55;
                                                        v56 = v49 * 1.1920929e-7f * (float)(int32_t)((uint32_t)v55 & 0x7fffff);
                                                        v57 = 0;
                                                        do {
                                                            v58 = v57 << 2;
                                                            v59 = v56 - *(float_u *)(v30 + v58);
                                                            v56 = v59;
                                                            if (0.0f >= v59) {
                                                                v32 = (struct s_1451d4580_43 *)sub_1448776a0(*(uint32_u *)(v44 + v58));
                                                                *(ptr_u *)&g_14a9ed820 = v32;
                                                                goto L_b75;
                                                            }
                                                            v57 = v57 + 1;
                                                        } while (v48 != v57);
                                                        v32 = ((struct s_140003340_34 *)(*(ptr_u *)&g_14a9ed820));
                                                    }
                                                }
                                            }
                                        }
                                    L_b75:
                                        if (v32 == NULL) {
                                            v60 = 0;
                                            goto L_b122;
                                        }
                                        v61 = *(float_u *)(*(uint64_u *)&g_14a9ed818 + 20);
                                        v62 = v_select32x4((uint128_t)(uint32_t)-(int32_t)!(0.0f <= v61), (uint128_t)v32->f0x10_32, (uint128_t)as_u32(v61));
                                        v63 = sub_144d9ff70(((struct s_140004c80_0 *)(&g_149e8dbd0)), sub_1450c5a40(0, 1.0f, 1.0f, 0));
                                        ((void (*)(FD_ANYARGS))sub_1448776e0)(  &v64);
                                        v65 = as_f32((uint32_t)v63) * as_f32((uint32_t)v64) * *(float_u *)&g_14a9eda8c;
                                        v66 = *(float_u *)&g_14a9eda84;
                                        v67 = as_f32((uint32_t)v_select32x4(insert128(v63, (uint32_t)-(int32_t)(v65 < v66), 0, 32), (uint128_t)as_u32(v66), (uint128_t)as_u32(f32_min_x86(*(float_u *)&g_14a9eda88, v65))));
                                        v68 = !(as_f32((uint32_t)v62) <= v67);
                                        if (!(v67 >= as_f32((uint32_t)v62))) {
                                            v60 = 0;
                                        } else {
                                            v60 = (uint128_t)as_u32(f32_max_x86(0.0f, v67));
                                        }
                                        v69 = sub_144d9ff70(((struct s_140004c80_0 *)(&g_149e8dbd0)), sub_1450c5a40(1, 1.0f, 1.0f, 0));
                                        ((void (*)(FD_ANYARGS))sub_1448776e0)(  &v70);
                                        v71 = as_f32((uint32_t)v69) * as_f32((uint32_t)v70) * *(float_u *)&g_14a9eda8c;
                                        v72 = *(float_u *)&g_14a9eda84;
                                        v73 = as_f32((uint32_t)v_select32x4(insert128(v69, (uint32_t)-(int32_t)(v71 < v72), 0, 32), (uint128_t)as_u32(v72), (uint128_t)as_u32(f32_min_x86(*(float_u *)&g_14a9eda88, v71))));
                                        v74 = !(v73 >= as_f32((uint32_t)v62));
                                        if (!v74) {
                                            v60 = insert128(v60, as_u32(f32_max_x86(as_f32((uint32_t)v60), v73)), 0, 32);
                                        }
                                        v75 = as_f32((uint32_t)~(int32_t)-(int32_t)v68 & as_u32(v67));
                                        if (v74) {
                                            v76 = v75;
                                        } else {
                                            v76 = v73 + v75;
                                        }
                                        v77 = sub_144d9ff70(((struct s_140004c80_0 *)(&g_149e8dbd0)), sub_1450c5a40(2, 1.0f, 1.0f, 0));
                                        ((void (*)(FD_ANYARGS))sub_1448776e0)(  &v78);
                                        v79 = as_f32((uint32_t)v77) * as_f32((uint32_t)v78) * *(float_u *)&g_14a9eda8c;
                                        v80 = *(float_u *)&g_14a9eda84;
                                        v81 = as_f32((uint32_t)v_select32x4(insert128(v77, (uint32_t)-(int32_t)(v79 < v80), 0, 32), (uint128_t)as_u32(v80), (uint128_t)as_u32(f32_min_x86(*(float_u *)&g_14a9eda88, v79))));
                                        v82 = !(v81 >= as_f32((uint32_t)v62));
                                        if (!v82) {
                                            v60 = insert128(v60, as_u32(f32_max_x86(as_f32((uint32_t)v60), v81)), 0, 32);
                                        }
                                        if (!v82) {
                                            v76 = v81 + v76;
                                        }
                                        v83 = sub_144d9ff70(((struct s_140004c80_0 *)(&g_149e8dbd0)), sub_1450c5a40(3, 1.0f, 1.0f, 0));
                                        ((void (*)(FD_ANYARGS))sub_1448776e0)(  &v84);
                                        v85 = as_f32((uint32_t)v84) * as_f32((uint32_t)v83) * *(float_u *)&g_14a9eda8c;
                                        v86 = *(float_u *)&g_14a9eda84;
                                        v87 = as_f32((uint32_t)v_select32x4(insert128(v84, (uint32_t)-(int32_t)(v85 < v86), 0, 32), (uint128_t)as_u32(v86), (uint128_t)as_u32(f32_min_x86(*(float_u *)&g_14a9eda88, v85))));
                                        if (v87 >= as_f32((uint32_t)v62)) {
                                            v60 = insert128(v60, as_u32(f32_max_x86(as_f32((uint32_t)v60), v87)), 0, 32);
                                            v76 = v76 + v87;
                                        }
                                        if (!(as_f32((uint32_t)v60) >= as_f32((uint32_t)v62)) || *(uint64_u *)&g_14a9ed820 == 0) goto L_b122;
                                        if ((uint32_t)sub_140224670() >= 5) {
                                            sub_142aaadc0();
                                            ((struct class_146683f40 *)((struct class_146683f40 *)&g_14a9edaa0))->vf3();
                                        }
                                        v88 = *(uint32_u *)&g_14a9edaa8;
                                        if (v88 == 0x1ffff) goto L_b122;
                                        v89 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_149eddc80));
                                        v90 = *(uint32_u *)(v89->f0x28_64 + ((uint64_t)(v88 & 0x1ffff) << 2));
                                        if ((v88 ^ v90) > 0x1ffff) goto L_b122;
                                        v91 = v89->f0x30_32;
                                        if ((v90 & v91) != v91 || v89->f0x0_64 == 0) goto L_b122;
                                        v92 = *(uint64_u *)&g_14ab7ef38;
                                        v93 = (uint64_t)(uint32_t)v92 * 0x5cdcfaa7 + (v92 >> 32);
                                        v94 = f32_fma((float)(int32_t)((uint32_t)v93 & 0x7fffff), v76 * 1.1920929e-7f, -v75);
                                        if (0.0f >= v94) {
                                            v95 = 0;
                                        } else {
                                            v96 = v94 - as_f32((uint32_t)~(int32_t)-(int32_t)!(as_f32((uint32_t)v62) <= v73) & as_u32(v73));
                                            if (0.0f >= v96) {
                                                v95 = 1;
                                            } else {
                                                v97 = v96 - as_f32((uint32_t)~(int32_t)-(int32_t)!(as_f32((uint32_t)v62) <= v81) & as_u32(v81));
                                                if (0.0f >= v97) {
                                                    v95 = 2;
                                                } else {
                                                    if (!(0.0f >= v97 - as_f32((uint32_t)~(int32_t)-(int32_t)!(as_f32((uint32_t)v62) <= v87) & as_u32(v87)))) {
                                                        v98 = 0;
                                                        goto L_b101;
                                                    }
                                                    v95 = 3;
                                                }
                                            }
                                        }
                                        sub_14510d440(local_4e8, v95);
                                        v99 = *(uint128_t *)local_4e8;
                                        v93 = (uint64_t)(uint32_t)v93 * 0x5cdcfaa7 + (v93 >> 32);
                                        v100 = (uint32_t)v93 & 0x7fffffff;
                                        v101 = (float)(int32_t)(v100 + (uint32_t)((v100 * 0xb40b40b5) >> 38) * 0xffffffa5 - 45);
                                        v102 = (uint128_t)as_u32(v101 * 0.017453292f);
                                        v103 = (uint128_t)as_u32(v101 * 0.01111111f);
                                        v104 = v_shuffle32x4(v103, v103, 0, 0, 0, 0);
                                        v105 = (v104 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
                                        v106 = v_ftosi_rtz32x4(v_fadd32x4(v104, v105));
                                        v107 = v_sitof32x4(v106);
                                        v108 = v_fmuladd32x4(v107, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v107, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v102, v102, 0, 0, 0, 0)));
                                        v109 = v_fmul32x4(v108, v108);
                                        v110 = v_fmuladd32x4(v_fmul32x4(v109, v108), v_fmuladd32x4(v109, v_fmuladd32x4(v109, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v108);
                                        v111 = v106 & u128(0x100000001, 0x100000001);
                                        v112 = v_fmuladd32x4(v109, v_fmuladd32x4(v109, v_fmuladd32x4(v109, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                                        v113 = v_select32x4(v_eq32x4(v111, 0), v110, v112);
                                        v114 = v_select32x4(v_sub32x4(0, v111), v110, v112);
                                        v115 = v_fmul32x4(v_select32x4(v_eq32x4(v_sub32x4(v106, v_eq32x4(v105, v105)) & u128(0x200000002, 0x200000002), 0), v114, v114 ^ u128(0x8000000080000000, 0x8000000080000000)), v99);
                                        v116 = v_fmul32x4(v_select32x4(v_eq32x4(v106 & u128(0x200000002, 0x200000002), 0), v113, v113 ^ u128(0x8000000080000000, 0x8000000080000000)), v99);
                                        v117 = v_shuffle32x4(v115, v115, 1, 0, 7, 7);
                                        v118 = v_fadd32x4(v116, v117);
                                        v98 = v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v117, v116), v118, 0, 4, 1, 5), v_shuffle32x4(v99, v118, 2, 1, 5, 7), 2, 1, 4, 6);
                                    L_b101:
                                        v119 = ((struct s_14000e2a0_37 *)(*(ptr_u *)&g_14a9ed820));
                                        v120 = v119->f0x14_8;
                                        v121 = (uint64_t)(uint32_t)v93 * 0x5cdcfaa7 + (v93 >> 32);
                                        *(uint64_u *)&g_14ab7ef38 = v121;
                                        v122 = ((uint32_t)v121 & 0x7fffffff) % v120;
                                        v123 = ((char *)((void *)v119)) + ((v122 << 5) + (uint64_t)v122);
                                        v124 = ((char *)(v123)) + 21;
                                        v125 = *(uint8_t *)(((char *)(v123)) + 53);
                                        *(uint8_t *)&local_118[44] = v125;
                                        if (v125 == 1) {
                                            sub_145373ee0(local_118, ((void *)("%s")), v124);
                                            *(uint64_u *)local_4e8 = 0;
                                            *(uint32_u *)&local_4e8[8] = 0;
                                            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(18, local_118,   &v126);
                                            if ((uint32_t)sub_14014c950(v31, (uint32_t)v126, ((struct s_140040120_33 *)(local_4e8))) == 0) goto L_b16;
                                            *(uint32_u *)&g_14a9edbe4 = v31;
                                            v127 = sub_140115aa0(local_118, 0);
                                            *(uint32_u *)&g_14a9edbe8 = v127;
                                            v128 = *(uint32_u *)&g_14a9ee7fc;
                                            if (v128 == 0) {
                                                v129 = 0;
                                                v130 = 0;
                                                v131 = v129;
                                                goto L_b117;
                                            }
                                            v132 = *(uint32_u *)&g_14a9ee7f8;
                                            v133 = -v128;
                                            v134 = 1;
                                            for (;;) {
                                                v135 = v132 + v134;
                                                v136 = (int64_t)v135 * 1374389535;
                                                v137 = (int64_t)(int32_t)(v135 - ((uint32_t)((int64_t)v136 >> 35) + (uint32_t)(v136 >> 63)) * 25) * 20;
                                                if (v31 == *(uint32_u *)(g_14a9ee600 + v137) && (uint32_t)v127 == *(uint32_u *)(g_14a9ee604 + v137)) goto L_b16;
                                                if ((uint32_t)(v133 + v134 + 1) == 1) {
                                                    v131 = v128;
                                                    v130 = 0;
                                                    break;
                                                }
                                                v134 = (uint32_t)v134 + 1;
                                            }
                                        } else {
                                            sub_145373ee0(local_118, v124, 1);
                                            *(uint64_u *)local_4e8 = 0;
                                            *(uint32_u *)&local_4e8[8] = 0;
                                            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(18, local_118,   &v138);
                                            if ((uint32_t)sub_14014c950(v31, (uint32_t)v138, ((struct s_140040120_33 *)(local_4e8))) == 0) {
                                                v139 = 0;
                                            } else {
                                                sub_145373ee0(local_118, v124, 2);
                                                *(uint64_u *)local_4e8 = 0;
                                                *(uint32_u *)&local_4e8[8] = 0;
                                                ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(18, local_118,   &v140);
                                                if ((uint32_t)sub_14014c950(v31, (uint32_t)v140, ((struct s_140040120_33 *)(local_4e8))) == 0) {
                                                    v139 = 1;
                                                } else {
                                                    sub_145373ee0(local_118, v124, 3);
                                                    *(uint64_u *)local_4e8 = 0;
                                                    *(uint32_u *)&local_4e8[8] = 0;
                                                    ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(18, local_118,   &v141);
                                                    if ((uint32_t)sub_14014c950(v31, (uint32_t)v141, ((struct s_140040120_33 *)(local_4e8))) == 0) {
                                                        v139 = 2;
                                                    } else {
                                                        sub_145373ee0(local_118, v124, 4);
                                                        *(uint64_u *)local_4e8 = 0;
                                                        *(uint32_u *)&local_4e8[8] = 0;
                                                        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(18, local_118,   &v142);
                                                        if ((uint32_t)sub_14014c950(v31, (uint32_t)v142, ((struct s_140040120_33 *)(local_4e8))) == 0) {
                                                            v139 = 3;
                                                        } else {
                                                            sub_145373ee0(local_118, v124, 5);
                                                            *(uint64_u *)local_4e8 = 0;
                                                            *(uint32_u *)&local_4e8[8] = 0;
                                                            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(18, local_118,   &v143);
                                                            if ((uint32_t)sub_14014c950(v31, (uint32_t)v143, ((struct s_140040120_33 *)(local_4e8))) == 0) {
                                                                v139 = 4;
                                                            } else {
                                                                sub_145373ee0(local_118, v124, 6);
                                                                *(uint64_u *)local_4e8 = 0;
                                                                *(uint32_u *)&local_4e8[8] = 0;
                                                                ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(18, local_118,   &v144);
                                                                v139 = 6 - (uint32_t)((uint32_t)sub_14014c950(v31, (uint32_t)v144, ((struct s_140040120_33 *)(local_4e8))) == 0);
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                            v145 = *(uint64_u *)&g_14ab7ef38;
                                            v146 = (uint64_t)(uint32_t)v145 * 0x5cdcfaa7 + (v145 >> 32);
                                            *(uint64_u *)&g_14ab7ef38 = v146;
                                            v147 = ((uint32_t)v146 & 0x7fffffff) % v139 + 1;
                                            sub_145373ee0(local_118, v124, v147);
                                            *(uint32_u *)&g_14a9edbe4 = v31;
                                            v127 = sub_140115aa0(local_118, 0);
                                            *(uint32_u *)&g_14a9edbe8 = v127;
                                            v148 = *(uint32_u *)&g_14a9ee7fc;
                                            if (v148 == 0) {
                                                v149 = 0;
                                                v130 = v147;
                                                v131 = v149;
                                                goto L_b117;
                                            }
                                            v132 = *(uint32_u *)&g_14a9ee7f8;
                                            v150 = -v148;
                                            v151 = 1;
                                            for (;;) {
                                                v152 = v132 + v151;
                                                v153 = (int64_t)v152 * 1374389535;
                                                v154 = (int64_t)(int32_t)(v152 - ((uint32_t)((int64_t)v153 >> 35) + (uint32_t)(v153 >> 63)) * 25) * 20;
                                                if (*(uint8_t *)(g_14a9ee610 + v154) == 1 && v31 == *(uint32_u *)(g_14a9ee600 + v154) && v147 == *(uint32_u *)(g_14a9ee60c + v154)) goto L_b16;
                                                if ((uint32_t)(v150 + v151 + 1) != 1) {
                                                    v151 = (uint32_t)v151 + 1;
                                                } else {
                                                    v131 = v148;
                                                    v130 = v147;
                                                    break;
                                                }
                                            }
                                        }
                                        if (v131 != 25) {
                                            if (v131 >= 25) goto L_b118;
                                        } else {
                                            *(uint32_u *)&g_14a9ee7f8 = (uint32_t)v132 != 24 ? (uint32_t)v132 + 1 : 0;
                                            v155 = 24;
                                            v131 = v155;
                                        }
                                    L_b117:
                                        v156 = *(uint32_u *)&g_14a9ee7f4;
                                        v157 = *(uint16_u *)&local_118[41];
                                        v158 = *(uint8_t *)&local_118[43];
                                        v159 = v156 != 24 ? v156 + 1 : 0;
                                        v160 = *(uint8_t *)&local_118[44];
                                        v161 = (int64_t)v159 * 20;
                                        *(uint32_u *)(g_14a9ee600 + v161) = v31;
                                        *(uint32_u *)(g_14a9ee604 + v161) = v127;
                                        *(uint32_u *)(g_14a9ee608 + v161) = v12;
                                        *(uint32_u *)(g_14a9ee60c + v161) = v130;
                                        *(uint8_t *)(g_14a9ee610 + v161) = v160 != 1;
                                        *(uint16_u *)(g_14a9ee611 + v161) = v157;
                                        *(uint8_t *)(g_14a9ee613 + v161) = v158;
                                        *(uint32_u *)&g_14a9ee7f4 = v159;
                                        *(uint32_u *)&g_14a9ee7fc = v131 + 1;
                                    L_b118:
                                        sub_1452b3070(((struct s_1402232b0_2 *)(local_4e8)));
                                        *(uint8_t *)&local_16e[28] = *(uint8_t *)&local_16e[28] & 0xef;
                                        *(uint64_u *)&local_4e8[688] = sub_140f27350(*(uint32_u *)&g_14a9edaa8);
                                        *(uint8_t *)&local_16e[28] = *(uint8_t *)&local_16e[28] | 8;
                                        *(uint32_u *)&local_4e8[672] = 5000;
                                        sub_144ec37c0(&local_148);
                                        *(uint128_t *)local_4e8 = v_fmuladd32x4(v98, u128(0x4220000042200000, 0x4220000042200000), local_148);
                                        v162 = (struct s_1451d4580_47 *)sub_140221da0();
                                        if (v162 != NULL) {
                                            *(uint32_u *)(v30 - 16) = 500;
                                            sub_140222100(v162, 0, 20.0f, 0, __unset(stack_28));
                                            local_138 = *(uint128_t *)local_4e8;
                                            sub_1451c5ee0(v162, &local_138);
                                            v162->f0xbd5_8 = 3;
                                            v162->f0xbd7_8 = v162->f0xbd7_8 | 0xa;
                                            sub_140221f20(v162, 0, 0);
                                            *(ptr_u *)&local_4e8[744] = v162;
                                        }
                                        sub_140203990(((struct class_1465fb480 *)(&g_14a9ecd60)), *(uint64_u *)(*(uint64_u *)&g_14a9ed820 + 4), ((struct s_1409d8bb0_32 *)(&g_14a9ed810)), local_4e8);
                                        sub_144de1380(local_16e);
                                        goto L_b122;
                                    }
                                }
                            }
                            sub_144f86dc0(((struct s_140004c80_0 *)(local_4e8)));
                            *(uint32_u *)&g_14a9edbf0 = 0;
                            goto L_b16;
                        }
                        v60 = 0;
                    L_b122:
                        v163 = ((struct s_140001550_33 *)(*(ptr_u *)&g_14a9ed818));
                        sub_144f86dc0(((struct s_140004c80_0 *)(local_4e8)));
                        if (v163 == NULL) {
                            *(uint32_u *)&g_14a9edbf0 = 0;
                        } else {
                            sub_144dd3330(((void *)(v163->f0x4_32)), &local_120);
                            if ((uint8_t)sub_144f86e10(((struct s_140004c80_0 *)(local_4e8)), local_120) == 0) {
                                *(uint32_u *)&g_14a9edbf0 = 0;
                            } else {
                                *(uint32_u *)&g_14a9edbec = (uint32_t)sub_144d9ff70(((struct s_140004c80_0 *)(local_4e8)), v60);
                                *(uint32_u *)&g_14a9edbf0 = 0;
                            }
                        }
                    } else if (v19 > 15.0f && (*(uint32_u *)&g_14a94378c & 0x1f) == 28) {
                        v164 = sub_144d9ff70(((struct s_140004c80_0 *)(&g_149e8dbd0)), sub_1450c5a40(0, 1.0f, 1.0f, 0));
                        ((void (*)(FD_ANYARGS))sub_1448776e0)(  &v165);
                        v166 = as_f32((uint32_t)v165) * as_f32((uint32_t)v164) * *(float_u *)&g_14a9eda8c;
                        v167 = *(float_u *)&g_14a9eda84;
                        *(uint32_u *)&local_118[44] = *(uint32_u *)&g_14a9eda88;
                        v168 = sub_144d9ff70(((struct s_140004c80_0 *)(&g_149e8dbd0)), sub_1450c5a40(1, 1.0f, 1.0f, 0));
                        ((void (*)(FD_ANYARGS))sub_1448776e0)(  &v169);
                        v170 = as_f32((uint32_t)v169) * as_f32((uint32_t)v168) * *(float_u *)&g_14a9eda8c;
                        v171 = *(float_u *)&g_14a9eda84;
                        *(uint32_u *)&local_118[36] = *(uint32_u *)&g_14a9eda88;
                        v172 = sub_144d9ff70(((struct s_140004c80_0 *)(&g_149e8dbd0)), sub_1450c5a40(2, 1.0f, 1.0f, 0));
                        ((void (*)(FD_ANYARGS))sub_1448776e0)(  &v173);
                        v174 = as_f32((uint32_t)v173) * as_f32((uint32_t)v172) * *(float_u *)&g_14a9eda8c;
                        v175 = *(float_u *)&g_14a9eda84;
                        v176 = *(float_u *)&g_14a9eda88;
                        v177 = sub_144d9ff70(((struct s_140004c80_0 *)(&g_149e8dbd0)), sub_1450c5a40(3, 1.0f, 1.0f, 0));
                        ((void (*)(FD_ANYARGS))sub_1448776e0)(  &v178);
                        v179 = as_f32((uint32_t)v178) * as_f32((uint32_t)v177) * *(float_u *)&g_14a9eda8c;
                        v180 = *(float_u *)&g_14a9eda84;
                        v181 = *(float_u *)&g_14a9eda88;
                        sub_144f86dc0(((struct s_140004c80_0 *)(local_4e8)));
                        v182 = ((struct s_140001550_33 *)(*(ptr_u *)&g_14a9ed818));
                        if (v182 != NULL) {
                            sub_144dd3330(((void *)(v182->f0x4_32)), &local_11c);
                            if ((uint8_t)sub_144f86e10(((struct s_140004c80_0 *)(local_4e8)), local_11c) != 0) {
                                v183 = *(float_u *)&g_14a9edbec;
                                v184 = as_f32((uint32_t)sub_144d9ff70(((struct s_140004c80_0 *)(local_4e8)), f32_max_x86(f32_max_x86(f32_max_x86(f32_max_x86(0.0f, as_f32((uint32_t)v_select32x4(insert128(v165, (uint32_t)-(int32_t)(v166 < v167), 0, 32), (uint128_t)as_u32(v167), (uint128_t)as_u32(f32_min_x86(*(float_u *)&local_118[44], v166))))), as_f32((uint32_t)v_select32x4(insert128(v169, (uint32_t)-(int32_t)(v170 < v171), 0, 32), (uint128_t)as_u32(v171), (uint128_t)as_u32(f32_min_x86(*(float_u *)&local_118[36], v170))))), as_f32((uint32_t)v_select32x4(insert128(v173, (uint32_t)-(int32_t)(v174 < v175), 0, 32), (uint128_t)as_u32(v175), (uint128_t)as_u32(f32_min_x86(v176, v174))))), as_f32((uint32_t)v_select32x4(insert128(v178, (uint32_t)-(int32_t)(v179 < v180), 0, 32), (uint128_t)as_u32(v180), (uint128_t)as_u32(f32_min_x86(v181, v179))))))) - v183;
                                *(float_u *)&g_14a9edbec = f32_min_x86(v183, f32_fma(v184, 0.5f, v183));
                            }
                        }
                    }
                }
            }
        }
    }
L_b16:
    v185 = ((uint64_t)(sub_144f22cb0(0xa37bc1cc)));
    if (v185 != 0) {
        ((int8_t (*)(FD_ANYARGS))sub_145123bd0)(&g_14a9ed86c, *(uint32_u *)v185, *(uint32_u *)&g_14abbef40,   &v186);
        if (sub_144da31b0(((struct s_140837590_37 *)(&g_14a9ed810))) != 0) {
            v187 = ((struct s_140b3a1d0_50 *)(*(ptr_u *)&g_14a9ed820));
            v188 = as_f32(((uint32_t)v186 & 0x7fffff) | 0x3f800000);
            v189 = ((uint32_t)v186 >> 23) - 127;
            v190 = (uint128_t)as_u32(f32_min_x86((float)(int32_t)(int16_t)v187->f0xe_16 * 0.01f, f32_fma(0.01f, (float)(int32_t)(int16_t)v187->f0xc_16, as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v186) + -1e-5f), (uint128_t)as_u32(f32_fma(v188, f32_fma(v188, -0.34484765f, 2.024681f), (float)v189 + -1.6749035f) * 6.0206003f), u128(0xc2c80000c2c80000, 0xc2c80000c2c80000))))));
            v191 = (struct s_1451d4580_38 *)((uint64_t (*)(FD_ANYARGS))sub_144da31b0)(&g_14a9ed810, (uint8_t)v189);
            sub_1453f6280(((void *)(v191->f0xd4_16 * *(uint32_u *)&g_14ab73a8c + *(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)v191->f0x7e_8 * 0x8ad0 + 0x8ac0))), v190);
        }
    }
    return;
}
