#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14116d0f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000a5e0.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_14006a390.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1401db080.h"
#include "americas/src/sub_story/game/audio/audio_1402713e0.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/renderer/renderer_140a70a80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140bd1cc0.h"
#include "americas/src/sub_story/game/task/ai_140cf0be0.h"
#include "americas/src/sub_story/game/task/ai_140cf2580.h"
#include "americas/src/sub_story/game/task/ai_140e50f00.h"
#include "americas/src/sub_story/game/scene/scene_140ec2bd0.h"
#include "americas/src/sub_story/game/audio/audio_140fbb4e0.h"
#include "americas/src/sub_story/game/audio/audio_14116e280.h"
#include "americas/src/sub_story/game/audio/audio_14116e5b0.h"
#include "americas/src/sub_story/game/audio/audio_14116e7c0.h"
#include "americas/src/sub_story/game/system/system_1414a6d70.h"
#include "americas/src/sub_story/game/script/script_143102ac0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/camera/camera_144e24670.h"
#include "americas/src/sub_story/game/audio/audio_144e52850.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/peds/peds_144eb7050.h"
#include "americas/src/sub_story/game/network/network_145229b60.h"
#include "americas/src/sub_story/game/audio/audio_1453617d0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int8_t sub_14116d0f0(void)
{
    sub_14116d100();
    return 1;
}

void sub_14116d100(void)
{
    struct s_14116d100_33 *v1;
    uint32_t v2, v8, v28, v36, v40, v62, v66, v69, v89, v98, v99, v101, v106, v127, v128, v129, v130,
        v131, v133, v134, v135, v136, v139, v140, v141, v142, v143, v144, v146, v147, v148, v149, v150,
        v151, v152, v153, v154, v155, v156, v158;
    struct s_14116d100_34 *v3;
    uint8_t v4, v7, v41, v42, v67, v68, v132;
    bool v5;
    struct s_14116d100_35 *v6;
    uint64_t v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26,
        v37, v63, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86,
        v87, v100, v103, v107, v108, v109, v110, v111, v112, v113, v114, v115, v116, v117, v118, v119,
        v120, v121, v122, v123, v124, v137, v145, v159, v160, v161, v162, v163, v164, v165, v166, v167,
        v168, v169, v170, v171, v172, v173, v174, v175, v176;
    float v27, v90;
    struct s_14116d100_41 *v29;
    int16_t v30;
    struct s_14116d100_40 *v31;
    struct s_14116d100_42 *v32;
    uint16_t v33, v35, v39, v65;
    struct s_14116d100_43 *v34;
    struct s_14116d100_47 *v38;
    uint128_t v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60,
        v61, v88, v91, v92, v93, v94, v95, v96, v97, v138;
    struct s_14116d100_39 *v64;
    void *v102;
    struct s_14116d100_44 *v104, *v105;
    int32_t v125, v157;
    int64_t v126;
    uint16_t local_23a;
    uint128_t local_238;
    uint128_t local_228;
    uint8_t local_218[42];
    uint8_t local_e8[68];

    sub_14116e0f0();
    v1 = *(ptr_u *)&g_14ab56e38;
    if (v1 != NULL) {
        v2 = v1->f0x9c_32;
        if ((uint8_t)sub_144e52850(v2) != 0) {
            v3 = (struct s_14116d100_34 *)sub_144dd7540(v2);
            v4 = 1;
            v5 = v3 == NULL;
            if (__builtin_expect(!!(v5), 0)) {
                v6 = NULL;
            } else {
                v6 = (struct s_14116d100_35 *)v3->f0x898_64;
                if (__builtin_expect(!!(((v6 == NULL) | ((v3->f0x10_8 & 0x20) == 0)) == 0), 0)) {
                    v7 = v6->f0xfa_8;
                    if (v7 <= 6 && ((uint32_t)98 >> ((uint32_t)v7 & 0x1f)) & 1) {
                        v8 = *(uint32_u *)g_147f4a140;
                        if (v8 == 0) goto L_b227;
                        v9 = ((uint64_t)v8 << 4) + ((uint64_t)v8 << 6);
                        v10 = 0;
                        do {
                            v11 = v10 + (uint64_t)g_147f4a150;
                            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                                *(uint8_t *)v11 = 128;
                            }
                            v12 = v10 + (uint64_t)g_147f4a151;
                            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                                *(uint8_t *)v12 = 128;
                            }
                            v13 = v10 + (uint64_t)g_147f4a152;
                            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                                *(uint8_t *)v13 = 128;
                            }
                            v14 = v10 + (uint64_t)g_147f4a153;
                            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                                *(uint8_t *)v14 = 128;
                            }
                            v15 = v10 + (uint64_t)g_147f4a154;
                            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                                *(uint8_t *)v15 = 128;
                            }
                            v16 = v10 + (uint64_t)g_147f4a155;
                            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                                *(uint8_t *)v16 = 128;
                            }
                            v17 = v10 + (uint64_t)g_147f4a156;
                            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                                *(uint8_t *)v17 = 128;
                            }
                            v18 = v10 + (uint64_t)g_147f4a157;
                            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                                *(uint8_t *)v18 = 128;
                            }
                            v19 = v10 + (uint64_t)g_147f4a158;
                            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                                *(uint8_t *)v19 = 128;
                            }
                            v20 = v10 + (uint64_t)g_147f4a159;
                            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                                *(uint8_t *)v20 = 128;
                            }
                            v21 = v10 + (uint64_t)g_147f4a15a;
                            if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
                                *(uint8_t *)v21 = 128;
                            }
                            v22 = v10 + (uint64_t)g_147f4a15b;
                            if (!sub_overflow_s8(0, *(uint8_t *)v22)) {
                                *(uint8_t *)v22 = 128;
                            }
                            v23 = v10 + (uint64_t)g_147f4a15c;
                            if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
                                *(uint8_t *)v23 = 128;
                            }
                            v24 = v10 + (uint64_t)g_147f4a15d;
                            if (!sub_overflow_s8(0, *(uint8_t *)v24)) {
                                *(uint8_t *)v24 = 128;
                            }
                            v25 = v10 + (uint64_t)g_147f4a15e;
                            if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
                                *(uint8_t *)v25 = 128;
                            }
                            v26 = v10 + (uint64_t)g_147f4a15f;
                            if (!sub_overflow_s8(0, *(uint8_t *)v26)) {
                                *(uint8_t *)v26 = 128;
                            }
                            v10 = v10 + 80;
                        } while (v9 != v10);
                        goto L_b227;
                    }
                    v4 = 0;
                } else {
                    v6 = NULL;
                }
            }
            if (__builtin_expect(!!(*(int32_u *)&g_147f568f0 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
                sub_1455db8cc(&g_147f568f0);
                if (*(uint32_u *)&g_147f568f0 == -1) {
                    *(uint16_u *)&g_147f568bc = 260;
                    *(uint32_u *)&g_147f568b8 = 0;
                    *(ptr_u *)&g_147f568b0 = (void *)&g_1466cdbc0;
                    sub_140cf2300(&g_147f568c0);
                    atexit(sub_14310f790);
                    sub_1455db934(&g_147f568f0);
                }
            }
            if (__builtin_expect(!!(*(int32_u *)&g_147f56d50 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
                sub_1455db8cc(&g_147f56d50);
                if (*(uint32_u *)&g_147f56d50 == -1) {
                    memset(g_147f56900, (__clobbered_rdx & 0xffffffffffffff00) | 255, 1024);
                    *(uint64_u *)&g_147f56d28 = 0xffffffffffffffff;
                    *(uint8_t *)&g_147f56d4f = 0;
                    *(uint32_u *)&g_147f56d48 = 0;
                    *(uint128_u *)&g_147f56d38 = 0;
                    atexit(sub_14310f7c0);
                    sub_1455db934(&g_147f56d50);
                }
            }
            if ((uint8_t)sub_14116e0b0(*(uint32_u *)&g_147f568b8, *(uint8_t *)&g_147f568bc) == 0) {
                local_228 = *(uint128_t *)((void *)v1 + 112);
                sub_144dc3790(&local_228, &local_238);
                if (*(int32_u *)&g_147f56d58 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
                    sub_1455db8cc(&g_147f56d58);
                    if (*(uint32_u *)&g_147f56d58 == -1) {
                        *(uint32_u *)&g_147f56d54 = 0xffffffff;
                        sub_1455db934(&g_147f56d58);
                    }
                }
                v27 = *(float_u *)&g_14a951450;
                local_23a = 0xffff;
                if (v5 || (v3->f0x11_8 & 8) == 0 || v3->f0x8e8_64 == 0) {
                    if (v4 != 0) goto L_b13;
                    v28 = v6->f0x9c_32;
                    v29 = (struct s_14116d100_41 *)sub_144e24670(v28);
                    if (v29 == NULL) goto L_b13;
                    if ((uint8_t)sub_144eb5740(v29->f0x5d0_16, v29->f0x5d8_16) != 0) {
                        v30 = v29->f0x6e8_16;
                        if (v30 >= 1) {
                            v31 = (struct s_14116d100_40 *)sub_144eb7050((void *)v29 + 1488, (uint16_t)(v30 - 1));
                            if (v31 != NULL) {
                                v32 = (struct s_14116d100_42 *)sub_145229d80((void *)v29 + 1488);
                                if (__builtin_expect(!!(v32 == NULL), 0)) {
                                    v33 = 0xffff;
                                    goto L_b26;
                                }
                                sub_140ec4790(*(uint64_u *)&g_14a9e88c0, v31, v32->f0x14_32, &local_23a);
                                v33 = local_23a;
                                goto L_b26;
                            }
                        }
                    }
                    v34 = (struct s_14116d100_43 *)sub_144e24670(v28);
                    if ((uint8_t)sub_1402fad60(v34->f0x1d04_16) == 0) goto L_b13;
                    v35 = v34->f0x1d0c_16;
                    local_23a = v35;
                    v31 = (struct s_14116d100_40 *)sub_140a71560(v34->f0x1d04_32);
                    v33 = v35;
                } else {
                    v36 = *(uint32_u *)(*(uint64_u *)(sub_144da6540(v1->f0x9c_32) + 4256) + 0x3b60);
                    v37 = (uint64_t)v36 & 0xffff;
                    if (v37 == 0xffff || (uint32_t)v37 > 4799) goto L_b13;
                    v38 = *(ptr_u *)(*(uint64_u *)&g_14a9e88c0 + (v37 << 3) + 3120);
                    if (v38 == NULL) goto L_b13;
                    v39 = v38->f0x8_16;
                    v40 = v36 >> 16;
                    v41 = v39 != 0;
                    v42 = v38->f0x48_16 != 0;
                    if (v40 >= v39) goto L_b13;
                    if ((v41 | v42) == 0) goto L_b13;
                    v31 = (struct s_14116d100_40 *)((uint64_t)v40 * 52 + v38->f0x0_64);
                    v33 = 0xffff;
                }
                if (v31 == NULL) {
                L_b13:
                    v43 = *(uint128_t *)((void *)v1 + 80);
                    v44 = v_shuffle32x4(v_fmul32x4(v43, v43), 0, 0, 1, 2, 7);
                    v45 = v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7));
                    v46 = v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7));
                    v47 = rsqrtps(v46);
                    v48 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v47, v47), v46), u128(0x3f0000003f000000, 0x3f0000003f000000)), v47, v47), v43), 0, 0, 1, 6, 3);
                    v49 = v_shuffle32x4(v_fmul32x4(v48, v48), 0, 0, 1, 2, 7);
                    v50 = v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7));
                    v51 = v_fadd32x4(v_shuffle32x4(v50, v50, 0, 2, 4, 6), v_shuffle32x4(v50, v50, 1, 3, 5, 7));
                    v52 = rsqrtps(v51);
                    if (v4 != 0) {
                        v53 = u128(0x40a0000040a00000, 0x40a0000040a00000);
                    } else {
                        v53 = u128(0x4120000041200000, 0x4120000041200000);
                    }
                    v54 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v51), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v52, v52), v51), u128(0x3f0000003f000000, 0x3f0000003f000000)), v52, v52), v48), 0x3f800000);
                    v55 = v_fsub32x4(local_238, *(uint128_u *)&g_147f56d60);
                    v56 = v_shuffle32x4(v_fmul32x4(v55, v55), 0, 0, 1, 2, 7);
                    v57 = v_fadd32x4(v_shuffle32x4(v56, v56, 0, 2, 4, 6), v_shuffle32x4(v56, v56, 1, 3, 5, 7));
                    v58 = v_fadd32x4(v_shuffle32x4(v57, v57, 0, 2, 4, 6), v_shuffle32x4(v57, v57, 1, 3, 5, 7));
                    v59 = rsqrtps(v58);
                    if (__builtin_expect(!!((v_fcmp_uge32x4(v53, v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v58) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v59, v59), v58), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v59, v59), v58)) & u128(0x8000000080000000, 0x8000000080000000)) != 0), 1)) {
                        v60 = v_shuffle32x4(v_fmul32x4(v54, *(uint128_u *)&g_146ab6720), 0, 0, 1, 2, 7);
                        v61 = v_fadd32x4(v_shuffle32x4(v60, v60, 0, 2, 4, 6), v_shuffle32x4(v60, v60, 1, 3, 5, 7));
                        if (__builtin_expect(!!((v_fcmp_ugt32x4(v_fadd32x4(v_shuffle32x4(v61, v61, 0, 2, 4, 6), v_shuffle32x4(v61, v61, 1, 3, 5, 7)), u128(0x3f5db22d3f5db22d, 0x3f5db22d3f5db22d)) & u128(0x8000000080000000, 0x8000000080000000)) != 0), 1)) {
                            v62 = *(uint32_u *)&g_147f56d54;
                            v63 = (uint64_t)v62 & 0xffff;
                            if (v63 == 0xffff) {
                                v31 = NULL;
                            } else if ((uint32_t)v63 > 4799) {
                                v31 = NULL;
                            } else {
                                v64 = *(ptr_u *)(*(uint64_u *)&g_14a9e88c0 + (v63 << 3) + 3120);
                                if (v64 != NULL) {
                                    v65 = v64->f0x8_16;
                                    v66 = v62 >> 16;
                                    v67 = v65 != 0;
                                    v68 = v64->f0x48_16 != 0;
                                    if (v66 >= v65) {
                                        v31 = NULL;
                                        v33 = *(uint16_u *)&g_146ab6712;
                                        goto L_b25;
                                    }
                                    if ((v67 | v68) == 0) {
                                        v31 = NULL;
                                        v33 = *(uint16_u *)&g_146ab6712;
                                        goto L_b25;
                                    }
                                    v31 = (struct s_14116d100_40 *)((uint64_t)v66 * 52 + v64->f0x0_64);
                                    v33 = *(uint16_u *)&g_146ab6712;
                                    goto L_b25;
                                }
                                v31 = NULL;
                            }
                            v33 = *(uint16_u *)&g_146ab6712;
                            goto L_b25;
                        }
                    }
                    *(uint128_t *)&g_146ab6720 = v54;
                    *(float_u *)&g_147f56d70 = v27;
                    sub_140e51380(local_218);
                    sub_14116e5b0(local_e8);
                    *(uint128_t *)local_e8 = local_238;
                    *(uint128_t *)&local_e8[16] = v54;
                    *(uint32_u *)&local_e8[52] = 0x42c80000;
                    *(uint64_u *)&local_e8[56] = 0x1000006;
                    *(uint32_u *)&local_e8[64] = 2047;
                    if ((uint8_t)sub_14116e7c0(local_e8, local_218) == 0) {
                        v69 = *(uint32_u *)g_147f4a140;
                        if (v69 == 0) goto L_b227;
                        v70 = ((uint64_t)v69 << 4) + ((uint64_t)v69 << 6);
                        v71 = 0;
                        do {
                            v72 = v71 + (uint64_t)g_147f4a150;
                            if (!sub_overflow_s8(0, *(uint8_t *)v72)) {
                                *(uint8_t *)v72 = 128;
                            }
                            v73 = v71 + (uint64_t)g_147f4a151;
                            if (!sub_overflow_s8(0, *(uint8_t *)v73)) {
                                *(uint8_t *)v73 = 128;
                            }
                            v74 = v71 + (uint64_t)g_147f4a152;
                            if (!sub_overflow_s8(0, *(uint8_t *)v74)) {
                                *(uint8_t *)v74 = 128;
                            }
                            v75 = v71 + (uint64_t)g_147f4a153;
                            if (!sub_overflow_s8(0, *(uint8_t *)v75)) {
                                *(uint8_t *)v75 = 128;
                            }
                            v76 = v71 + (uint64_t)g_147f4a154;
                            if (!sub_overflow_s8(0, *(uint8_t *)v76)) {
                                *(uint8_t *)v76 = 128;
                            }
                            v77 = v71 + (uint64_t)g_147f4a155;
                            if (!sub_overflow_s8(0, *(uint8_t *)v77)) {
                                *(uint8_t *)v77 = 128;
                            }
                            v78 = v71 + (uint64_t)g_147f4a156;
                            if (!sub_overflow_s8(0, *(uint8_t *)v78)) {
                                *(uint8_t *)v78 = 128;
                            }
                            v79 = v71 + (uint64_t)g_147f4a157;
                            if (!sub_overflow_s8(0, *(uint8_t *)v79)) {
                                *(uint8_t *)v79 = 128;
                            }
                            v80 = v71 + (uint64_t)g_147f4a158;
                            if (!sub_overflow_s8(0, *(uint8_t *)v80)) {
                                *(uint8_t *)v80 = 128;
                            }
                            v81 = v71 + (uint64_t)g_147f4a159;
                            if (!sub_overflow_s8(0, *(uint8_t *)v81)) {
                                *(uint8_t *)v81 = 128;
                            }
                            v82 = v71 + (uint64_t)g_147f4a15a;
                            if (!sub_overflow_s8(0, *(uint8_t *)v82)) {
                                *(uint8_t *)v82 = 128;
                            }
                            v83 = v71 + (uint64_t)g_147f4a15b;
                            if (!sub_overflow_s8(0, *(uint8_t *)v83)) {
                                *(uint8_t *)v83 = 128;
                            }
                            v84 = v71 + (uint64_t)g_147f4a15c;
                            if (!sub_overflow_s8(0, *(uint8_t *)v84)) {
                                *(uint8_t *)v84 = 128;
                            }
                            v85 = v71 + (uint64_t)g_147f4a15d;
                            if (!sub_overflow_s8(0, *(uint8_t *)v85)) {
                                *(uint8_t *)v85 = 128;
                            }
                            v86 = v71 + (uint64_t)g_147f4a15e;
                            if (!sub_overflow_s8(0, *(uint8_t *)v86)) {
                                *(uint8_t *)v86 = 128;
                            }
                            v87 = v71 + (uint64_t)g_147f4a15f;
                            if (!sub_overflow_s8(0, *(uint8_t *)v87)) {
                                *(uint8_t *)v87 = 128;
                            }
                            v71 = v71 + 80;
                        } while (v70 != v71);
                        goto L_b227;
                    }
                    v33 = *(uint16_u *)&local_218[4];
                    *(uint128_t *)&g_147f56d60 = local_238;
                    v31 = (struct s_14116d100_40 *)sub_144eb7050(local_218, 0);
                L_b25:
                    if (v31 == NULL) {
                        v88 = local_238;
                        *(uint32_u *)&g_147f56d54 = 0xffffffff;
                        *(float_u *)&g_147f56d70 = v27;
                        *(uint16_u *)&g_146ab6712 = v33;
                        *(uint128_t *)&g_147f56d60 = v88;
                        goto L_b29;
                    }
                }
            L_b26:
                v89 = v31->f0x14_32;
                if (*(uint32_u *)&g_147f56d54 == v89 && *(uint16_u *)&g_146ab6712 == v33) {
                    v90 = v27 - *(float_u *)&g_147f56d70;
                    if (!(f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v90) ^ u128(0x8000000080000000, 0x8000000080000000))), v90) > 1.5707964f)) goto L_b29;
                }
                v91 = local_238;
                *(uint32_u *)&g_147f56d54 = v89;
                *(float_u *)&g_147f56d70 = v27;
                *(uint16_u *)&g_146ab6712 = v33;
                *(uint128_t *)&g_147f56d60 = v91;
                v92 = cosf(v27);
                v93 = sinf(v27);
                *(uint32_u *)&g_147f56d30 = 0;
                *(uint128_t *)&g_147f56d00 = v91;
                v94 = v93 ^ u128(0x8000000080000000, 0x8000000080000000);
                v95 = v_shuffle32x4(v_shuffle32x4(v94, v92, 0, 4, -1, -1), 0x3f800000, 0, 1, 4, 3);
                *(uint128_t *)&g_147f56d10 = v_shuffle32x4(v95, v94, 0, 1, 2, 4);
                *(float_u *)&g_147f56d24 = *(float_u *)&g_146ab4cd8 * *(float_u *)&g_146ab4cd4;
                v96 = v_shuffle32x4(v_fmul32x4(v95, local_238), 0, 0, 1, 2, 7);
                v97 = v_fadd32x4(v_shuffle32x4(v96, v96, 0, 2, 4, 6), v_shuffle32x4(v96, v96, 1, 3, 5, 7));
                *(uint32_u *)&g_147f56d20 = v_fadd32x4(v_shuffle32x4(v97, v97, 0, 2, 4, 6), v_shuffle32x4(v97, v97, 1, 3, 5, 7)) ^ u128(0x8000000080000000, 0x8000000080000000);
                v98 = *(uint32_u *)&g_147f56d40;
                if (v98 != 0) {
                    v99 = *(uint32_u *)&g_147f56d48;
                    if (v99 != 0) {
                        v100 = 0;
                        v101 = v99;
                        for (;;) {
                            v102 = *(ptr_u *)&g_147f56d38;
                            v103 = v100 << 3;
                            v104 = *(ptr_u *)(v102 + v103);
                            if (v104 != NULL) {
                                do {
                                    v105 = (struct s_14116d100_44 *)v104->f0x20_64;
                                    ((void (*)(FD_ANYARGS))sub_144d9c130)(v104, 48);
                                    v101 = v101 - 1;
                                    v104 = v105;
                                } while (v104 != NULL);
                                v102 = *(ptr_u *)&g_147f56d38;
                            }
                            *(uint64_u *)(v102 + v103) = 0;
                            v100 = v100 + 1;
                            if (v100 >= v98) break;
                            if (v101 == 0) break;
                        }
                    }
                }
                *(uint32_u *)&g_147f56d48 = 0;
                sub_140cf2300(local_218);
                *(uint32_u *)local_218 = v31->f0x14_32;
                *(ptr_u *)&local_218[16] = (void *)sub_1414a6d70;
                *(ptr_u *)&local_218[8] = (void *)sub_14310f760;
                *(ptr_u *)&local_218[32] = (void *)g_147f56900;
                *(uint8_t *)&local_218[41] = 0;
                sub_14116e280(&g_147f568b0, local_218, 2);
            }
        L_b29:
            if ((uint8_t)sub_14116e0d0(*(uint32_u *)&g_147f568b8, *(uint8_t *)&g_147f568bc) == 0) {
                return;
            }
            v106 = *(uint32_u *)g_147f4a140;
            if (__builtin_expect(!!(v106 != 0), 0)) {
                v107 = ((uint64_t)v106 << 4) + ((uint64_t)v106 << 6);
                v108 = 0;
                do {
                    v109 = v108 + (uint64_t)g_147f4a150;
                    if (!sub_overflow_s8(0, *(uint8_t *)v109)) {
                        *(uint8_t *)v109 = 128;
                    }
                    v110 = v108 + (uint64_t)g_147f4a151;
                    if (!sub_overflow_s8(0, *(uint8_t *)v110)) {
                        *(uint8_t *)v110 = 128;
                    }
                    v111 = v108 + (uint64_t)g_147f4a152;
                    if (!sub_overflow_s8(0, *(uint8_t *)v111)) {
                        *(uint8_t *)v111 = 128;
                    }
                    v112 = v108 + (uint64_t)g_147f4a153;
                    if (!sub_overflow_s8(0, *(uint8_t *)v112)) {
                        *(uint8_t *)v112 = 128;
                    }
                    v113 = v108 + (uint64_t)g_147f4a154;
                    if (!sub_overflow_s8(0, *(uint8_t *)v113)) {
                        *(uint8_t *)v113 = 128;
                    }
                    v114 = v108 + (uint64_t)g_147f4a155;
                    if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v114)), 0)) {
                        *(uint8_t *)v114 = 128;
                    }
                    v115 = v108 + (uint64_t)g_147f4a156;
                    if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v115)), 0)) {
                        *(uint8_t *)v115 = 128;
                    }
                    v116 = v108 + (uint64_t)g_147f4a157;
                    if (!sub_overflow_s8(0, *(uint8_t *)v116)) {
                        *(uint8_t *)v116 = 128;
                    }
                    v117 = v108 + (uint64_t)g_147f4a158;
                    if (!sub_overflow_s8(0, *(uint8_t *)v117)) {
                        *(uint8_t *)v117 = 128;
                    }
                    v118 = v108 + (uint64_t)g_147f4a159;
                    if (!sub_overflow_s8(0, *(uint8_t *)v118)) {
                        *(uint8_t *)v118 = 128;
                    }
                    v119 = v108 + (uint64_t)g_147f4a15a;
                    if (!sub_overflow_s8(0, *(uint8_t *)v119)) {
                        *(uint8_t *)v119 = 128;
                    }
                    v120 = v108 + (uint64_t)g_147f4a15b;
                    if (!sub_overflow_s8(0, *(uint8_t *)v120)) {
                        *(uint8_t *)v120 = 128;
                    }
                    v121 = v108 + (uint64_t)g_147f4a15c;
                    if (!sub_overflow_s8(0, *(uint8_t *)v121)) {
                        *(uint8_t *)v121 = 128;
                    }
                    v122 = v108 + (uint64_t)g_147f4a15d;
                    if (!sub_overflow_s8(0, *(uint8_t *)v122)) {
                        *(uint8_t *)v122 = 128;
                    }
                    v123 = v108 + (uint64_t)g_147f4a15e;
                    if (!sub_overflow_s8(0, *(uint8_t *)v123)) {
                        *(uint8_t *)v123 = 128;
                    }
                    v124 = v108 + (uint64_t)g_147f4a15f;
                    if (!sub_overflow_s8(0, *(uint8_t *)v124)) {
                        *(uint8_t *)v124 = 128;
                    }
                    v108 = v108 + 80;
                } while (v107 != v108);
            }
            v125 = *(uint32_u *)&g_147f56d30;
            *(uint32_u *)&g_147f4a144 = 0;
            *(uint32_u *)&g_14a15e2a0 = 0xffffffff;
            if (v125 < 1) {
                sub_140cf2580(&g_147f568b0);
                return;
            }
            v126 = 0;
            do {
                v127 = *(uint32_u *)(g_147f56900 + (v126 << 2));
                v128 = ((v127 >> 16) ^ v127) * 0x85ebca6b;
                v129 = ((v128 >> 13) ^ v128) * 0xc2b2ae35;
                v130 = (v129 >> 16) ^ v129;
                v131 = v130 >> 7;
                v132 = (uint8_t)v130 & 0x7f;
                v133 = *(uint32_u *)g_147f4a140;
                if (__builtin_expect(!!(v133 == 0), 1)) {
                    __trap("bp");
                }
                v134 = v133 - 1;
                v135 = v131;
                for (;;) {
                    v136 = v135 & v134;
                    v137 = (uint64_t)v136 * 80 + (uint64_t)g_147f4a150;
                    v138 = *(uint128_t *)v137;
                    v139 = movemask8x16(v_eq8x16(v138, v_shuffle8x16((uint128_t)v132, (uint128_t)v132, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v139 != 0) {
                        v140 = (uint16_t)v139;
                        for (;;) {
                            v141 = ctz32(v140);
                            if (*(uint32_u *)(v137 + ((uint64_t)v141 << 2) + 16) == v127) {
                                v142 = v133 << 4;
                                v143 = v141 | (v136 << 4);
                                if (v143 == v142) goto continue_b124;
                                v144 = v142 - 1;
                                v145 = v143;
                                for (;;) {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(g_147f4a140 + (uint64_t)((uint32_t)v145 >> 4) * 80 + ((uint32_t)v145 & 0xf) + 16))) goto continue_b124;
                                    if (v144 == (uint32_t)v145) goto continue_b124;
                                    v145 = (uint32_t)(v145 + 1);
                                }
                            }
                            v146 = (v140 - 1) & v140;
                            if (v146 == 0) break;
                            v140 = v146;
                        }
                    }
                    v147 = movemask8x16(v_select8x16(v138, v_neg8x16(v138), v138) & v_ne8x16(v138, 0));
                    if (v147 == 0) goto continue_14116dfd4;
                    v148 = *(uint32_u *)&g_147f4a144;
                    if (v148 == v133 * 1392 / 100) break;
                    v149 = ctz32(v147);
                    v150 = v133 << 4;
                    v151 = (v136 << 4) | v149;
                    *(uint8_t *)(v137 + v149) = v132;
                    *(uint32_u *)&g_147f4a144 = v148 + 1;
                    if (v151 == v150) {
                        v152 = v150;
                        *(uint32_u *)(g_147f4a140 + (uint64_t)(v152 >> 4) * 80 + ((uint64_t)(v152 & 0xf) << 2) + 32) = v127;
                        goto continue_b124;
                    }
                    v153 = v151;
                    do {
                        if (sub_overflow_s8(0, *(uint8_t *)(g_147f4a140 + (uint64_t)(v153 >> 4) * 80 + (v153 & 0xf) + 16))) goto continue_14116dfdb;
                        v154 = v153;
                        *(uint32_u *)(g_147f4a140 + (uint64_t)(v154 >> 4) * 80 + ((uint64_t)(v154 & 0xf) << 2) + 32) = v127;
                        goto continue_b124;
                    continue_14116dfdb:
                        v155 = v153 + 1;
                        v153 = v155;
                    } while (v150 != v153);
                    v156 = v150;
                    *(uint32_u *)(g_147f4a140 + (uint64_t)(v156 >> 4) * 80 + ((uint64_t)(v156 & 0xf) << 2) + 32) = v127;
                    goto continue_b124;
                continue_14116dfd4:
                    v135 = v136 + 1;
                }
                __trap("bp");
            continue_b124:
                v157 = *(uint32_u *)&g_147f56d30;
                v126 = v126 + 1;
            } while (v126 < v157);
            if (v157 >= 1) {
                *(uint32_u *)&g_14a15e2a0 = *(uint32_u *)g_147f56900;
            }
            sub_140cf2580(&g_147f568b0);
            return;
        }
    }
    v158 = *(uint32_u *)g_147f4a140;
    if (v158 != 0) {
        v159 = ((uint64_t)v158 << 4) + ((uint64_t)v158 << 6);
        v160 = 0;
        do {
            v161 = v160 + (uint64_t)g_147f4a150;
            if (!sub_overflow_s8(0, *(uint8_t *)v161)) {
                *(uint8_t *)v161 = 128;
            }
            v162 = v160 + (uint64_t)g_147f4a151;
            if (!sub_overflow_s8(0, *(uint8_t *)v162)) {
                *(uint8_t *)v162 = 128;
            }
            v163 = v160 + (uint64_t)g_147f4a152;
            if (!sub_overflow_s8(0, *(uint8_t *)v163)) {
                *(uint8_t *)v163 = 128;
            }
            v164 = v160 + (uint64_t)g_147f4a153;
            if (!sub_overflow_s8(0, *(uint8_t *)v164)) {
                *(uint8_t *)v164 = 128;
            }
            v165 = v160 + (uint64_t)g_147f4a154;
            if (!sub_overflow_s8(0, *(uint8_t *)v165)) {
                *(uint8_t *)v165 = 128;
            }
            v166 = v160 + (uint64_t)g_147f4a155;
            if (!sub_overflow_s8(0, *(uint8_t *)v166)) {
                *(uint8_t *)v166 = 128;
            }
            v167 = v160 + (uint64_t)g_147f4a156;
            if (!sub_overflow_s8(0, *(uint8_t *)v167)) {
                *(uint8_t *)v167 = 128;
            }
            v168 = v160 + (uint64_t)g_147f4a157;
            if (!sub_overflow_s8(0, *(uint8_t *)v168)) {
                *(uint8_t *)v168 = 128;
            }
            v169 = v160 + (uint64_t)g_147f4a158;
            if (!sub_overflow_s8(0, *(uint8_t *)v169)) {
                *(uint8_t *)v169 = 128;
            }
            v170 = v160 + (uint64_t)g_147f4a159;
            if (!sub_overflow_s8(0, *(uint8_t *)v170)) {
                *(uint8_t *)v170 = 128;
            }
            v171 = v160 + (uint64_t)g_147f4a15a;
            if (!sub_overflow_s8(0, *(uint8_t *)v171)) {
                *(uint8_t *)v171 = 128;
            }
            v172 = v160 + (uint64_t)g_147f4a15b;
            if (!sub_overflow_s8(0, *(uint8_t *)v172)) {
                *(uint8_t *)v172 = 128;
            }
            v173 = v160 + (uint64_t)g_147f4a15c;
            if (!sub_overflow_s8(0, *(uint8_t *)v173)) {
                *(uint8_t *)v173 = 128;
            }
            v174 = v160 + (uint64_t)g_147f4a15d;
            if (!sub_overflow_s8(0, *(uint8_t *)v174)) {
                *(uint8_t *)v174 = 128;
            }
            v175 = v160 + (uint64_t)g_147f4a15e;
            if (!sub_overflow_s8(0, *(uint8_t *)v175)) {
                *(uint8_t *)v175 = 128;
            }
            v176 = v160 + (uint64_t)g_147f4a15f;
            if (!sub_overflow_s8(0, *(uint8_t *)v176)) {
                *(uint8_t *)v176 = 128;
            }
            v160 = v160 + 80;
        } while (v159 != v160);
    }
L_b227:
    *(uint32_u *)&g_147f4a144 = 0;
    *(uint32_u *)&g_14a15e2a0 = 0xffffffff;
    return;
}

int8_t sub_14116e0b0(uint32_t a1, uint8_t a2)
{
    bool v1;

    v1 = (uint32_t)sub_1453617d0(a1, a2) != 2;
    return v1;
}

int8_t sub_14116e0d0(uint32_t a1, uint8_t a2)
{
    bool v1;

    v1 = (uint32_t)sub_1453617d0(a1, a2) == 1;
    return v1;
}

void sub_14116e0f0(void)
{
    uint32_t v1, v3, v4, v5, v7, v9, v10, v11, v12, v13, v14, v15;
    void *v2;
    uint64_t v6, v16;
    struct s_14116e0f0_32 *v8;

    v1 = *(uint32_u *)&g_147f4a0a0;
    v2 = *(ptr_u *)&g_147f4a0a8;
    v3 = v1 << 4;
    if (v3 != 0) {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v4 >> 4) * 144 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    } else {
        v4 = 0;
    }
    v6 = (uint64_t)(v4 >> 4) * 144 + ((uint64_t)(v4 & 0xf) << 3);
    if (v6 == (uint64_t)v3 * 9) {
        return;
    }
    v7 = *(uint32_u *)&g_14abbef40;
    v8 = v2 + (v6 + 16);
    v9 = v3;
    v10 = v1;
    for (;;) {
        if (__builtin_expect(!!(v8->f0x4_32 >= v7), 0)) {
            if (v4 != v9) {
                for (;;) {
                    v11 = v4 + 1;
                    if (v11 >= v9) {
                        if (v11 == v9) break;
                        v4 = v11;
                    } else {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v11 >> 4) * 144 + (v11 & 0xf)))) {
                            v4 = v11;
                            goto L_b19;
                        }
                        v4 = v11;
                    }
                }
                v4 = v9;
            } else {
                v9 = v4;
            }
        } else {
            if (__builtin_expect(!!(v4 != v9), 0)) {
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v4 >> 4) * 144 + (v4 & 0xf)))) break;
                    v12 = v4 + 1;
                    if (v9 == v12) {
                        v4 = v9;
                        break;
                    }
                    v4 = v12;
                }
            }
            sub_140fbb4e0(&g_147f4a0a0, v4);
            v13 = *(uint32_u *)&g_147f4a0a0;
            v2 = *(ptr_u *)&g_147f4a0a8;
            v14 = v13 << 4;
            if (__builtin_expect(!!(v4 == v14), 1)) {
                v10 = v13;
                v9 = v4;
            } else {
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v4 >> 4) * 144 + (v4 & 0xf)))) {
                        v10 = v13;
                        v9 = v14;
                        break;
                    }
                    v15 = v4 + 1;
                    if (v14 == v15) {
                        v9 = v14;
                        v10 = v13;
                        v4 = v9;
                        break;
                    }
                    v4 = v15;
                }
            }
        }
    L_b19:
        v16 = (uint64_t)(v4 >> 4) * 144 + ((uint64_t)(v4 & 0xf) << 3);
        v8 = v2 + v16 + 16;
        if (v16 == (uint64_t)(v10 << 4) * 9) break;
    }
    return;
}
