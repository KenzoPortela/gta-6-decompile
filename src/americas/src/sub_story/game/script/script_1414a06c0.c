#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1414a06c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/renderer/renderer_140037a50.h"
#include "americas/src/sub_story/game/renderer/renderer_140056a20.h"
#include "americas/src/sub_story/game/renderer/renderer_140056cb0.h"
#include "americas/src/sub_story/game/audio/audio_14005a470.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/system/system_1401f4640.h"
#include "americas/src/sub_story/game/task/ai_1403adf90.h"
#include "americas/src/sub_story/game/physics/physics_1409f6e70.h"
#include "americas/src/sub_story/game/renderer/renderer_14186d240.h"
#include "americas/src/sub_story/game/renderer/InstanceCount.h"
#include "americas/src/sub_story/game/renderer/renderer_143296140.h"
#include "americas/src/sub_story/game/renderer/renderer_144d9dcb0.h"
#include "americas/src/sub_story/game/peds/peds_144da1210.h"
#include "americas/src/sub_story/game/renderer/renderer_144da8bc0.h"
#include "americas/src/sub_story/game/renderer/renderer_144dbce00.h"
#include "americas/src/sub_story/game/system/system_144e3abd0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e3cdd0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e7f410.h"
#include "americas/src/sub_story/game/renderer/renderer_1450a5da0.h"
#include "americas/src/sub_story/game/renderer/renderer_14517acc0.h"
#include "americas/src/sub_story/game/renderer/renderer_1454793f0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_1414a06c0(void *a1, struct s_1414a06d0_1 *a2, void *a3, void *a4, uint64_t a5)
{
    sub_1414a06d0(a1, a2, a3, a4, a5); return;
}

void sub_1414a06d0(uint64_t a1, struct s_1414a06d0_1 *a2, uint64_t a3, void *a4, uint32_t a5)
{
    uint128_t xmm0;
    uint128_t xmm1;
    uint64_t v1, v2, v4, v9, v10, v14, v26, v27, v28, v31, v32, v35, v36, v55, v58, v60, v63, v65, v72,
        v76, v77, v80, v81, v82, v84, v85, v87, v90, v92, v99, v103, v106, v108, v115, v120, v123, v125,
        v132, v137, v138, v141, v144, v146, v153, v168, v169, v171, v172, v174, v175;
    struct s_1414a06d0_35 *v3;
    void *v5, *v37, *v64, *v66, *v67, *v68, *v69, *v70, *v71, *v73, *v74, *v91, *v93, *v94, *v95, *v96,
        *v97, *v98, *v100, *v101, *v107, *v109, *v110, *v111, *v112, *v113, *v114, *v116, *v117, *v124,
        *v126, *v127, *v128, *v129, *v130, *v131, *v133, *v134, *v145, *v147, *v148, *v149, *v150, *v151,
        *v152, *v154, *v156, *v159, *v160, *v161, *v164;
    struct s_1414a06d0_36 *v6;
    struct s_1414a06d0_37 *v7;
    uint16_t v8, v25, v29, v34, v56, v75, v79, v83, v136, v170, v176;
    struct s_1414a06d0_38 *v11;
    struct s_1414a06d0_39 *v12;
    struct s_1414a06d0_40 *v13;
    struct s_1414a06d0_41 *v15;
    struct s_1414a06d0_42 *v16;
    uint8_t v17, v20, v162, v163, v166, v167;
    uint32_t v18, v21, v23, v38, v39, v40, v41, v53, v140, v173;
    struct s_1414a06d0_43 *v19;
    int32_t v22, v24;
    struct s_1414a06d0_44 *v30;
    struct s_1414a06d0_45 *v33;
    struct s_1414a06d0_49 *v42;
    float v43, v45, v47, v49;
    uint128_t v44, v46, v48, v50, v51, v52, v54;
    bool v57;
    struct s_1414a06d0_50 *v59;
    struct s_1414a06d0_52 *v61, *v62, *v88, *v89, *v104, *v105, *v121, *v122, *v142, *v143;
    struct s_1414a06d0_51 *v78, *v86, *v102, *v118;
    struct s_1414a06d0_57 *v119, *v139, *v155;
    struct s_1414a06d0_59 *v135;
    struct s_1414a06d0_53 *v157;
    struct s_1414a06d0_54 *v158;
    struct s_1414a06d0_56 *v165;
    uint64_t local_c0;
    uint64_t local_b8;
    uint8_t local_b0[32];
    uint8_t local_90[40];

    local_c0 = a1;
    local_b8 = a3;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 1)) {
        ((void (*)(FD_ANYARGS))sub_1455db994)(  &xmm0);
        xmm1 = __clobbered_xmm1;
    }
    v1 = *(uint64_u *)&g_1485642f8;
    v2 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
    v3 = *(ptr_u *)v2;
    *(uint64_u *)&local_90[32] = v2;
    v4 = 0;
    for (;;) {
        v5 = a4 + (v4 << 2);
        v6 = *(ptr_u *)v5;
        if (__builtin_expect(!!(v6 != NULL), 1)) {
            v7 = (struct s_1414a06d0_37 *)v6->f0x8_64;
            if ((uint16_t)(v7->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                *(uint16_u *)&local_b0[4] = v6->f0x16_16;
                *(uint32_u *)local_b0 = v6->f0x12_32;
                v3->f0x121a4_8 = 1;
                ((void (*)(FD_ANYARGS))sub_144dbce00)(v3, 1, v7, local_b0, 261,   &xmm0);
                v6 = *(ptr_u *)v5;
                xmm1 = __clobbered_xmm1;
            }
        }
        v8 = *(uint16_u *)(g_148564310 + v4);
        if (v8 == 0) goto continue_b10;
        v9 = (uint64_t)v3 + ((uint64_t)((uint32_t)v8 >> 2) << 3) + 0x39c0;
        if (__builtin_expect(!!(*(uint64_u *)v9 != (uint64_t)v6), 0)) {
            *(ptr_u *)v9 = v6;
            v3->f0x20_64 = v3->f0x20_64 | ((uint64_t)16 << ((uint8_t)v8 & 3));
        }
    continue_b10:
        v10 = v4 + 2;
        if (v4 != 14) {
            v4 = v10;
        } else {
            break;
        }
    }
    if (*(uint8_t *)&g_148560411 != 0) {
        v11 = *(ptr_u *)&g_14ab1a598;
        if (v11 != NULL) {
            if ((uint16_t)(v11->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                v3->f0x121a4_8 = 1;
                *(uint32_u *)local_b0 = 0xffffffff;
                *(uint16_u *)&local_b0[4] = 0xffff;
                sub_144dbce00(v3, 0, v11, local_b0, 257);
            }
        }
        v12 = *(ptr_u *)&g_14aaf6b68;
        if (v12 != NULL) {
            v13 = (struct s_1414a06d0_40 *)v12->f0x8_64;
            if ((uint16_t)((uint32_t)v13->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                *(uint16_u *)&local_b0[4] = v12->f0x1c_16;
                *(uint32_u *)local_b0 = v12->f0x18_32;
                v3->f0x121a4_8 = 1;
                sub_144dbce00(v3, 0, v13, local_b0, 257);
            }
        }
        v14 = ((void * (*)(FD_ANYARGS))sub_144e3abd0)(  &xmm0);
        if (v14 == 0) {
            xmm1 = __clobbered_xmm1;
        } else {
            v15 = (struct s_1414a06d0_41 *)((void * (*)(FD_ANYARGS))sub_144e3abd0)(  &xmm0);
            if (v15 == NULL) {
                xmm1 = __clobbered_xmm1;
            } else if ((uint16_t)(v15->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) {
                xmm1 = __clobbered_xmm1;
            } else {
                v3->f0x121a4_8 = 1;
                *(uint32_u *)local_b0 = 0xffffffff;
                *(uint16_u *)&local_b0[4] = 0xffff;
                ((void (*)(FD_ANYARGS))sub_144dbce00)(v3, 0, v15, local_b0, 257,   &xmm0);
                xmm1 = __clobbered_xmm1;
            }
        }
    }
    v17 = a2->f0x7c_8;
    v16 = (struct s_1414a06d0_42 *)a2->f0x0_64;
    v18 = (v10 & 0xffffffffffffff00) | v17;
    v19 = (struct s_1414a06d0_43 *)v16->f0x8_64;
    v20 = (v16->f0x12_8 >> 1) & 0xf;
    v21 = lshr32((uint32_t)v19->f0x38_16, v20);
    v22 = v21 + (v21 == 0);
    v23 = lshr32((uint32_t)v19->f0x3a_16, v20);
    v24 = v23 + (v23 == 0);
    if ((uint16_t)(v19->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        *(uint16_u *)&local_b0[4] = v16->f0x1c_16;
        *(uint32_u *)local_b0 = v16->f0x18_32;
        v3->f0x121a4_8 = 1;
        ((void (*)(FD_ANYARGS))sub_144dbce00)(v3, 0, v19, local_b0, 257,   &xmm0);
        v19 = (struct s_1414a06d0_43 *)v16->f0x8_64;
        xmm1 = __clobbered_xmm1;
    }
    v25 = *(uint16_u *)&g_148564320;
    if (v25 != 0) {
        v26 = v19->f0x28_64;
        v27 = (uint32_t)v25 >> 2;
        v28 = (uint64_t)v3 + (v27 << 3) + 64;
        if (*(uint64_u *)v28 != v26) {
            *(uint64_u *)v28 = v26;
            v3->f0x20_64 = v3->f0x20_64 | ((uint64_t)1 << ((uint8_t)v25 & 3));
            ((void (*)(FD_ANYARGS))sub_144d9dcb0)(v3, v25, 0,   &xmm0);
            *(uint16_u *)((void *)v3 + (v27 << 1) + 0x6200) = 0;
            xmm1 = __clobbered_xmm1;
        }
    }
    v29 = *(uint16_u *)&g_148564322;
    if (__builtin_expect(!!(v29 != 0), 1)) {
        v30 = (struct s_1414a06d0_44 *)local_b8;
        if (v30 == NULL) {
            v31 = v29;
            v32 = 0;
        } else {
            v33 = (struct s_1414a06d0_45 *)v30->f0x8_64;
            if ((uint16_t)(v33->f0x12_16 - 1) >= *(uint16_u *)&g_14a943ab8) {
                v31 = v29;
                v32 = v33->f0x28_64;
            } else {
                *(uint16_u *)&local_b0[4] = v30->f0x1c_16;
                *(uint32_u *)local_b0 = v30->f0x18_32;
                v3->f0x121a4_8 = 1;
                ((void (*)(FD_ANYARGS))sub_144dbce00)(v3, 0, v33, local_b0, 257,   &xmm0);
                v34 = *(uint16_u *)&g_148564322;
                if (v34 == 0) {
                    xmm1 = __clobbered_xmm1;
                    goto L_b36;
                }
                v31 = v34;
                v32 = *(uint64_u *)(*(uint64_u *)(local_b8 + 8) + 40);
                xmm1 = __clobbered_xmm1;
            }
        }
        v35 = (uint32_t)(uint16_t)v31 >> 2;
        v36 = (uint64_t)v3 + (v35 << 3) + 64;
        if (*(uint64_u *)v36 != v32) {
            *(uint64_u *)v36 = v32;
            v3->f0x20_64 = v3->f0x20_64 | ((uint64_t)1 << ((uint8_t)v31 & 3));
            ((void (*)(FD_ANYARGS))sub_144d9dcb0)(v3, v31, 0,   &xmm0);
            *(uint16_u *)((void *)v3 + (v35 << 1) + 0x6200) = 0;
            xmm1 = __clobbered_xmm1;
        }
    }
L_b36:
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        ((void (*)(FD_ANYARGS))sub_1455db994)(  &xmm0);
        xmm1 = __clobbered_xmm1;
    }
    if ((*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824) & 6) == 0) {
        v37 = (void *)&g_14abce29c;
    } else {
        v37 = *(ptr_u *)&g_14abce2a8;
    }
    v38 = *(uint32_u *)v37;
    v39 = a2->f0x78_32;
    *(uint32_u *)local_b0 = v22;
    *(uint32_u *)&local_b0[4] = v24;
    if (v17 == 0) {
        v40 = 0;
    } else {
        v40 = ((uint32_t)(v24 + 7) >> 3) * ((uint32_t)(v22 + 3) >> 2);
    }
    v41 = a5;
    *(uint32_u *)&local_b0[8] = v40;
    v42 = (struct s_1414a06d0_49 *)local_c0;
    v43 = (float)v22;
    v44 = insert128(xmm0, as_u32(v43), 0, 32);
    v45 = (float)v24;
    v46 = insert128(xmm1, as_u32(v45), 0, 32);
    *(uint32_u *)&local_b0[12] = v41 == 43;
    v47 = f32_round_trunc(0.5f + v42->f0x724_f32);
    v48 = insert128(0x3f000000, as_u32(v47), 0, 32);
    v49 = f32_round_trunc(0.5f + v42->f0x71c_f32);
    v50 = insert128(0x3f000000, as_u32(v49), 0, 32);
    v51 = v_fround_rtz32x4(v_fadd32x4(v_shuffle32x4(*(uint128_u *)((void *)v42 + 1816), (uint128_t)v42->f0x720_32, 0, 4, 2, 3), u128(0x3f0000003f000000, 0x3f0000003f000000)));
    v52 = v_shuffle32x4(v51, v51, 1, 1, 3, 3);
    if (!(v43 >= as_f32((uint32_t)v51) + as_f32((uint32_t)v52))) {
        v52 = v44;
        v51 = 0;
    }
    v53 = v38 - 1;
    local_c0 = v1;
    if (!(v45 >= v49 + v47)) {
        v48 = v46;
        v50 = 0;
    }
    v54 = (uint64_t)v51;
    v55 = (uint64_t)a2 + 104;
    v56 = *(uint16_u *)&g_148564324;
    v57 = v39 == v53;
    *(uint128_u *)&local_b0[16] = v_shuffle32x4(v_fsub32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_shuffle32x4(v_shuffle64x2(v54, v54, 0, 0), v50, 0, 1, 2, 4)), v_fdiv32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v52, v48, 0, 4, 2, 3)), 4, 5, 2, 3);
    *(uint32_u *)local_90 = v52;
    *(uint32_u *)&local_90[4] = v48;
    *(uint32_u *)&local_90[8] = v51;
    *(uint32_u *)&local_90[12] = v50;
    *(uint64_u *)&local_90[16] = *(uint64_u *)(v57 ? v55 : (uint64_t)local_90);
    *(uint64_u *)&local_90[24] = *(uint64_u *)(v57 ? (uint64_t)a2 + 112 : (uint64_t)&local_90[8]);
    if (v56 != 0) {
        v58 = (uint32_t)v56 >> 2;
        sub_144da8e20(v3, v56, sub_144e3d460(v3, v56, local_b0, 64));
        *(uint16_u *)((void *)v3 + (v58 << 1) + 0x70c0) = 0;
        v18 = v18;
    }
    a2->f0x78_32 = v38;
    *(uint128_u *)v55 = *(uint128_u *)local_90;
    if (__builtin_expect(!!((uint8_t)v18 == 0), 1)) {
        v59 = (struct s_1414a06d0_50 *)local_c0;
        v60 = v59->f0xc70_64 + (uint64_t)((*(uint32_u *)(v59->f0xc68_64 + ((uint64_t)*(uint8_t *)&g_148564333 << 2)) >> 15) & 0x1ff) * 24;
        v3->f0x12298_64 = v60;
        v61 = *(ptr_u *)(v59->f0xc60_64 + ((uint64_t)*(uint8_t *)(v60 + 5) << 3));
        v62 = (struct s_1414a06d0_52 *)v3->f0x10_64;
        if (v62 != v61) {
            if (v61 == NULL || v62 == NULL) {
                v63 = 0x700002f0ff;
            } else {
                v64 = (void *)v62->f0xe8_64;
                if (v64 == NULL) {
                    v65 = 4113;
                } else {
                    v66 = (void *)v61->f0xe8_64;
                    if (v66 == NULL) {
                        v65 = 4113;
                    } else if (*(uint64_u *)v64 != *(uint64_u *)v66) {
                        v65 = 4113;
                    } else if (v61->f0x108_8 != v62->f0x108_8) {
                        v65 = 4113;
                    } else {
                        v65 = 0;
                    }
                }
                v67 = (void *)v62->f0xf0_64;
                if (v67 == NULL) {
                    v65 = v65 | 0x2022;
                } else {
                    v68 = (void *)v61->f0xf0_64;
                    if (v68 == NULL) {
                        v65 = v65 | 0x2022;
                    } else if (*(uint64_u *)v67 != *(uint64_u *)v68) {
                        v65 = v65 | 0x2022;
                    } else if (v61->f0x109_8 != v62->f0x109_8) {
                        v65 = v65 | 0x2022;
                    }
                }
                v69 = (void *)v62->f0xf8_64;
                if (v69 == NULL) {
                    v65 = v65 | 0x4044;
                } else {
                    v70 = (void *)v61->f0xf8_64;
                    if (v70 == NULL) {
                        v65 = v65 | 0x4044;
                    } else if (*(uint64_u *)v69 != *(uint64_u *)v70) {
                        v65 = v65 | 0x4044;
                    } else if (v61->f0x10a_8 != v62->f0x10a_8) {
                        v65 = v65 | 0x4044;
                    }
                }
                v71 = (void *)v62->f0x100_64;
                if (v71 == NULL) {
                    v72 = v65 | 0x8088;
                    v63 = v72 | 0x20000;
                } else {
                    v73 = (void *)v61->f0x100_64;
                    if (v73 == NULL) {
                        v65 = v65 | 0x8088;
                    } else if (*(uint64_u *)v71 != *(uint64_u *)v73) {
                        v65 = v65 | 0x8088;
                    } else if (v61->f0x10b_8 != v62->f0x10b_8) {
                        v65 = v65 | 0x8088;
                    }
                    v63 = v65 | 0x20000;
                }
            }
            v3->f0x10_64 = (uint64_t)v61;
            v3->f0x20_64 = v3->f0x20_64 | v63;
        }
        v3->f0x121a4_8 = 1;
        sub_140056a20(v3, (uint32_t)(v22 + 3) >> 2, (uint32_t)(v24 + 7) >> 3, 1);
        if (__builtin_expect(!!((*(uint32_u *)v3->f0x12198_64 & 0xc000000) == 0), 1)) {
            if ((uint8_t)sub_144e88f60(v3) != 0) {
                v74 = (void *)v3->f0x12198_64;
                while ((*(uint32_u *)v74 & 0xe000000) != 0x2000000) {
                    sub_140037a50(v74, 0, 1);
                }
                sub_140056cb0(v3, __noarg, __noarg);
            }
        }
    } else {
        v75 = *(uint16_u *)&g_148564326;
        v59 = (struct s_1414a06d0_50 *)local_c0;
        if (v75 != 0) {
            v76 = a2->f0x18_64;
            v77 = (uint64_t)v3 + ((uint64_t)((uint32_t)v75 >> 2) << 3) + 0x39c0;
            if (*(uint64_u *)v77 != v76) {
                *(uint64_u *)v77 = v76;
                v3->f0x20_64 = v3->f0x20_64 | ((uint64_t)16 << ((uint8_t)v75 & 3));
            }
        }
        v78 = (struct s_1414a06d0_51 *)a2->f0x10_64;
        v79 = *(uint16_u *)&g_148564328;
        if (v78 == NULL) {
            v80 = 0;
        } else {
            v80 = v78->f0x28_64;
        }
        if (v79 != 0) {
            v81 = (uint32_t)v79 >> 2;
            v82 = (uint64_t)v3 + (v81 << 3) + 64;
            if (*(uint64_u *)v82 != v80) {
                *(uint64_u *)v82 = v80;
                v3->f0x20_64 = v3->f0x20_64 | ((uint64_t)1 << ((uint8_t)v79 & 3));
                sub_144d9dcb0(v3, v79, 0);
                *(uint16_u *)((void *)v3 + (v81 << 1) + 0x6200) = 0;
            }
        }
        v83 = *(uint16_u *)&g_14856432a;
        if (v83 != 0) {
            v84 = a2->f0x28_64;
            v85 = (uint64_t)v3 + ((uint64_t)((uint32_t)v83 >> 2) << 3) + 0x39c0;
            if (*(uint64_u *)v85 != v84) {
                *(uint64_u *)v85 = v84;
                v3->f0x20_64 = v3->f0x20_64 | ((uint64_t)16 << ((uint8_t)v83 & 3));
            }
        }
        v86 = (struct s_1414a06d0_51 *)a2->f0x10_64;
        if (v86 != NULL && (uint16_t)(v86->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v3->f0x121a4_8 = 1;
            *(uint32_u *)local_b0 = 0xffffffff;
            *(uint16_u *)&local_b0[4] = 0xffff;
            sub_144dbce00(v3, 1, v86, local_b0, 261);
        }
        v87 = v59->f0xc70_64 + (uint64_t)((*(uint32_u *)(v59->f0xc68_64 + ((uint64_t)*(uint8_t *)&g_14856432c << 2)) >> 15) & 0x1ff) * 24;
        v3->f0x12298_64 = v87;
        v88 = *(ptr_u *)(v59->f0xc60_64 + ((uint64_t)*(uint8_t *)(v87 + 5) << 3));
        v89 = (struct s_1414a06d0_52 *)v3->f0x10_64;
        if (__builtin_expect(!!(v89 != v88), 1)) {
            if (v88 == NULL || v89 == NULL) {
                v90 = 0x700002f0ff;
            } else {
                v91 = (void *)v89->f0xe8_64;
                if (v91 == NULL) {
                    v92 = 4113;
                } else {
                    v93 = (void *)v88->f0xe8_64;
                    if (v93 == NULL) {
                        v92 = 4113;
                    } else if (*(uint64_u *)v91 != *(uint64_u *)v93) {
                        v92 = 4113;
                    } else if (v88->f0x108_8 != v89->f0x108_8) {
                        v92 = 4113;
                    } else {
                        v92 = 0;
                    }
                }
                v94 = (void *)v89->f0xf0_64;
                if (v94 == NULL) {
                    v92 = v92 | 0x2022;
                } else {
                    v95 = (void *)v88->f0xf0_64;
                    if (v95 == NULL) {
                        v92 = v92 | 0x2022;
                    } else if (*(uint64_u *)v94 != *(uint64_u *)v95) {
                        v92 = v92 | 0x2022;
                    } else if (v88->f0x109_8 != v89->f0x109_8) {
                        v92 = v92 | 0x2022;
                    }
                }
                v96 = (void *)v89->f0xf8_64;
                if (v96 == NULL) {
                    v92 = v92 | 0x4044;
                } else {
                    v97 = (void *)v88->f0xf8_64;
                    if (v97 == NULL) {
                        v92 = v92 | 0x4044;
                    } else if (*(uint64_u *)v96 != *(uint64_u *)v97) {
                        v92 = v92 | 0x4044;
                    } else if (v88->f0x10a_8 != v89->f0x10a_8) {
                        v92 = v92 | 0x4044;
                    }
                }
                v98 = (void *)v89->f0x100_64;
                if (v98 == NULL) {
                    v99 = v92 | 0x8088;
                    v90 = v99 | 0x20000;
                } else {
                    v100 = (void *)v88->f0x100_64;
                    if (v100 == NULL) {
                        v92 = v92 | 0x8088;
                    } else if (*(uint64_u *)v98 != *(uint64_u *)v100) {
                        v92 = v92 | 0x8088;
                    } else if (v88->f0x10b_8 != v89->f0x10b_8) {
                        v92 = v92 | 0x8088;
                    }
                    v90 = v92 | 0x20000;
                }
            }
            v3->f0x10_64 = (uint64_t)v88;
            v3->f0x20_64 = v3->f0x20_64 | v90;
        }
        v3->f0x121a4_8 = 1;
        sub_140056a20(v3, 1, 1, 1);
        if (__builtin_expect(!!((*(uint32_u *)v3->f0x12198_64 & 0xc000000) == 0), 0)) {
            if ((uint8_t)sub_144e88f60(v3) != 0) {
                v101 = (void *)v3->f0x12198_64;
                while ((*(uint32_u *)v101 & 0xe000000) != 0x2000000) {
                    sub_140037a50(v101, 0, 1);
                }
                sub_140056cb0(v3, __noarg, __noarg);
            }
        }
        v102 = (struct s_1414a06d0_51 *)a2->f0x10_64;
        if (v102 != NULL && (uint16_t)(v102->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v3->f0x121a4_8 = 1;
            *(uint32_u *)local_b0 = 0xffffffff;
            *(uint16_u *)&local_b0[4] = 0xffff;
            sub_144dbce00(v3, 1, v102, local_b0, 261);
        }
        v103 = v59->f0xc70_64 + (uint64_t)((*(uint32_u *)(v59->f0xc68_64 + ((uint64_t)*(uint8_t *)&g_14856432d << 2)) >> 15) & 0x1ff) * 24;
        v3->f0x12298_64 = v103;
        v104 = *(ptr_u *)(v59->f0xc60_64 + ((uint64_t)*(uint8_t *)(v103 + 5) << 3));
        v105 = (struct s_1414a06d0_52 *)v3->f0x10_64;
        if (__builtin_expect(!!(v105 != v104), 1)) {
            if (v104 == NULL || v105 == NULL) {
                v106 = 0x700002f0ff;
            } else {
                v107 = (void *)v105->f0xe8_64;
                if (v107 == NULL) {
                    v108 = 4113;
                } else {
                    v109 = (void *)v104->f0xe8_64;
                    if (v109 == NULL) {
                        v108 = 4113;
                    } else if (*(uint64_u *)v107 != *(uint64_u *)v109) {
                        v108 = 4113;
                    } else if (v104->f0x108_8 != v105->f0x108_8) {
                        v108 = 4113;
                    } else {
                        v108 = 0;
                    }
                }
                v110 = (void *)v105->f0xf0_64;
                if (v110 == NULL) {
                    v108 = v108 | 0x2022;
                } else {
                    v111 = (void *)v104->f0xf0_64;
                    if (v111 == NULL) {
                        v108 = v108 | 0x2022;
                    } else if (*(uint64_u *)v110 != *(uint64_u *)v111) {
                        v108 = v108 | 0x2022;
                    } else if (v104->f0x109_8 != v105->f0x109_8) {
                        v108 = v108 | 0x2022;
                    }
                }
                v112 = (void *)v105->f0xf8_64;
                if (v112 == NULL) {
                    v108 = v108 | 0x4044;
                } else {
                    v113 = (void *)v104->f0xf8_64;
                    if (v113 == NULL) {
                        v108 = v108 | 0x4044;
                    } else if (*(uint64_u *)v112 != *(uint64_u *)v113) {
                        v108 = v108 | 0x4044;
                    } else if (v104->f0x10a_8 != v105->f0x10a_8) {
                        v108 = v108 | 0x4044;
                    }
                }
                v114 = (void *)v105->f0x100_64;
                if (v114 == NULL) {
                    v115 = v108 | 0x8088;
                    v106 = v115 | 0x20000;
                } else {
                    v116 = (void *)v104->f0x100_64;
                    if (v116 == NULL) {
                        v108 = v108 | 0x8088;
                    } else if (*(uint64_u *)v114 != *(uint64_u *)v116) {
                        v108 = v108 | 0x8088;
                    } else if (v104->f0x10b_8 != v105->f0x10b_8) {
                        v108 = v108 | 0x8088;
                    }
                    v106 = v108 | 0x20000;
                }
            }
            v3->f0x10_64 = (uint64_t)v104;
            v3->f0x20_64 = v3->f0x20_64 | v106;
        }
        v3->f0x121a4_8 = 1;
        sub_140056a20(v3, (uint32_t)(v22 + 7) >> 3, (uint32_t)(v24 + 7) >> 3, 1);
        if (__builtin_expect(!!((*(uint32_u *)v3->f0x12198_64 & 0xc000000) == 0), 0)) {
            if ((uint8_t)sub_144e88f60(v3) != 0) {
                v117 = (void *)v3->f0x12198_64;
                while ((*(uint32_u *)v117 & 0xe000000) != 0x2000000) {
                    sub_140037a50(v117, 0, 1);
                }
                sub_140056cb0(v3, __noarg, __noarg);
            }
        }
        v118 = (struct s_1414a06d0_51 *)a2->f0x10_64;
        if (v118 != NULL && (uint16_t)(v118->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v3->f0x121a4_8 = 1;
            *(uint32_u *)local_b0 = 0xffffffff;
            *(uint16_u *)&local_b0[4] = 0xffff;
            sub_144dbce00(v3, 0, v118, local_b0, 257);
        }
        v119 = (struct s_1414a06d0_57 *)a2->f0x20_64;
        if (v119 != NULL && (uint16_t)(v119->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v3->f0x121a4_8 = 1;
            *(uint32_u *)local_b0 = 0xffffffff;
            *(uint16_u *)&local_b0[4] = 0xffff;
            sub_144dbce00(v3, 1, v119, local_b0, 261);
        }
        v120 = v59->f0xc70_64 + (uint64_t)((*(uint32_u *)(v59->f0xc68_64 + ((uint64_t)*(uint8_t *)&g_14856432e << 2)) >> 15) & 0x1ff) * 24;
        v3->f0x12298_64 = v120;
        v121 = *(ptr_u *)(v59->f0xc60_64 + ((uint64_t)*(uint8_t *)(v120 + 5) << 3));
        v122 = (struct s_1414a06d0_52 *)v3->f0x10_64;
        if (__builtin_expect(!!(v122 != v121), 1)) {
            if (v121 == NULL || v122 == NULL) {
                v123 = 0x700002f0ff;
            } else {
                v124 = (void *)v122->f0xe8_64;
                if (v124 == NULL) {
                    v125 = 4113;
                } else {
                    v126 = (void *)v121->f0xe8_64;
                    if (v126 == NULL) {
                        v125 = 4113;
                    } else if (*(uint64_u *)v124 != *(uint64_u *)v126) {
                        v125 = 4113;
                    } else if (v121->f0x108_8 != v122->f0x108_8) {
                        v125 = 4113;
                    } else {
                        v125 = 0;
                    }
                }
                v127 = (void *)v122->f0xf0_64;
                if (v127 == NULL) {
                    v125 = v125 | 0x2022;
                } else {
                    v128 = (void *)v121->f0xf0_64;
                    if (v128 == NULL) {
                        v125 = v125 | 0x2022;
                    } else if (*(uint64_u *)v127 != *(uint64_u *)v128) {
                        v125 = v125 | 0x2022;
                    } else if (v121->f0x109_8 != v122->f0x109_8) {
                        v125 = v125 | 0x2022;
                    }
                }
                v129 = (void *)v122->f0xf8_64;
                if (v129 == NULL) {
                    v125 = v125 | 0x4044;
                } else {
                    v130 = (void *)v121->f0xf8_64;
                    if (v130 == NULL) {
                        v125 = v125 | 0x4044;
                    } else if (*(uint64_u *)v129 != *(uint64_u *)v130) {
                        v125 = v125 | 0x4044;
                    } else if (v121->f0x10a_8 != v122->f0x10a_8) {
                        v125 = v125 | 0x4044;
                    }
                }
                v131 = (void *)v122->f0x100_64;
                if (v131 == NULL) {
                    v132 = v125 | 0x8088;
                    v123 = v132 | 0x20000;
                } else {
                    v133 = (void *)v121->f0x100_64;
                    if (v133 == NULL) {
                        v125 = v125 | 0x8088;
                    } else if (*(uint64_u *)v131 != *(uint64_u *)v133) {
                        v125 = v125 | 0x8088;
                    } else if (v121->f0x10b_8 != v122->f0x10b_8) {
                        v125 = v125 | 0x8088;
                    }
                    v123 = v125 | 0x20000;
                }
            }
            v3->f0x10_64 = (uint64_t)v121;
            v3->f0x20_64 = v3->f0x20_64 | v123;
        }
        v3->f0x121a4_8 = 1;
        sub_140056a20(v3, 1, 1, 1);
        if (__builtin_expect(!!((*(uint32_u *)v3->f0x12198_64 & 0xc000000) == 0), 0)) {
            if ((uint8_t)sub_144e88f60(v3) != 0) {
                v134 = (void *)v3->f0x12198_64;
                while ((*(uint32_u *)v134 & 0xe000000) != 0x2000000) {
                    sub_140037a50(v134, 0, 1);
                }
                sub_140056cb0(v3, __noarg, __noarg);
            }
        }
        sub_14186d250(a2);
        v135 = *(ptr_u *)(a2->f0x30_64 + 8);
        v136 = *(uint16_u *)&g_148564330;
        if (v136 != 0) {
            v137 = a2->f0x38_64;
            v138 = (uint64_t)v3 + ((uint64_t)((uint32_t)v136 >> 2) << 3) + 0x39c0;
            if (*(uint64_u *)v138 != v137) {
                *(uint64_u *)v138 = v137;
                v3->f0x20_64 = v3->f0x20_64 | ((uint64_t)16 << ((uint8_t)v136 & 3));
            }
        }
        if (v135 != NULL && (uint16_t)(v135->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v3->f0x121a4_8 = 1;
            *(uint32_u *)local_b0 = 0xffffffff;
            *(uint16_u *)&local_b0[4] = 0xffff;
            sub_144dbce00(v3, 0, v135, local_b0, 261);
        }
        v139 = (struct s_1414a06d0_57 *)a2->f0x20_64;
        if (v139 != NULL && (uint16_t)(v139->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v3->f0x121a4_8 = 1;
            *(uint32_u *)local_b0 = 0xffffffff;
            *(uint16_u *)&local_b0[4] = 0xffff;
            sub_144dbce00(v3, 1, v139, local_b0, 262);
        }
        v140 = 7;
        do {
            v141 = v59->f0xc70_64 + (uint64_t)(((*(uint32_u *)(v59->f0xc68_64 + ((uint64_t)*(uint8_t *)&g_148564332 << 2)) >> 15) & 0x1ff) + v140) * 24;
            v3->f0x12298_64 = v141;
            v142 = *(ptr_u *)(v59->f0xc60_64 + ((uint64_t)*(uint8_t *)(v141 + 5) << 3));
            v143 = (struct s_1414a06d0_52 *)v3->f0x10_64;
            if (v143 != v142) {
                if (v142 == NULL || v143 == NULL) {
                    v144 = 0x700002f0ff;
                } else {
                    v145 = (void *)v143->f0xe8_64;
                    if (__builtin_expect(!!(v145 == NULL), 1)) {
                        v146 = 4113;
                    } else {
                        v147 = (void *)v142->f0xe8_64;
                        if (v147 == NULL) {
                            v146 = 4113;
                        } else if (*(uint64_u *)v145 != *(uint64_u *)v147) {
                            v146 = 4113;
                        } else if (v142->f0x108_8 != v143->f0x108_8) {
                            v146 = 4113;
                        } else {
                            v146 = 0;
                        }
                    }
                    v148 = (void *)v143->f0xf0_64;
                    if (v148 == NULL) {
                        v146 = v146 | 0x2022;
                    } else {
                        v149 = (void *)v142->f0xf0_64;
                        if (v149 == NULL) {
                            v146 = v146 | 0x2022;
                        } else if (*(uint64_u *)v148 != *(uint64_u *)v149) {
                            v146 = v146 | 0x2022;
                        } else if (v142->f0x109_8 != v143->f0x109_8) {
                            v146 = v146 | 0x2022;
                        }
                    }
                    v150 = (void *)v143->f0xf8_64;
                    if (v150 == NULL) {
                        v146 = v146 | 0x4044;
                    } else {
                        v151 = (void *)v142->f0xf8_64;
                        if (v151 == NULL) {
                            v146 = v146 | 0x4044;
                        } else if (*(uint64_u *)v150 != *(uint64_u *)v151) {
                            v146 = v146 | 0x4044;
                        } else if (v142->f0x10a_8 != v143->f0x10a_8) {
                            v146 = v146 | 0x4044;
                        }
                    }
                    v152 = (void *)v143->f0x100_64;
                    if (v152 == NULL) {
                        v153 = v146 | 0x8088;
                        v144 = v153 | 0x20000;
                    } else {
                        v154 = (void *)v142->f0x100_64;
                        if (v154 == NULL) {
                            v146 = v146 | 0x8088;
                        } else if (*(uint64_u *)v152 != *(uint64_u *)v154) {
                            v146 = v146 | 0x8088;
                        } else if (v142->f0x10b_8 != v143->f0x10b_8) {
                            v146 = v146 | 0x8088;
                        }
                        v144 = v146 | 0x20000;
                    }
                }
                v3->f0x10_64 = (uint64_t)v142;
                v3->f0x20_64 = v3->f0x20_64 | v144;
            }
            v155 = (struct s_1414a06d0_57 *)a2->f0x20_64;
            v3->f0x121a4_8 = 1;
            sub_14248ca90(v3, v155, v140 << 5);
            if ((*(uint32_u *)v3->f0x12198_64 & 0xc000000) != 0) goto continue_b254;
            if ((uint8_t)sub_144e88f60(v3) == 0) goto continue_b254;
            v156 = (void *)v3->f0x12198_64;
            while ((*(uint32_u *)v156 & 0xe000000) != 0x2000000) {
                sub_140037a50(v156, 0, 1);
            }
            sub_140056cb0(v3, __noarg, __noarg);
        continue_b254:
            v140 = v140 - 1;
        } while (v140 != -1);
    }
    v3->f0x12748_64 = 0;
    if ((uint8_t)sub_143296760() == 0) {
        return;
    }
    v157 = (struct s_1414a06d0_53 *)local_b8;
    if (v157 != NULL) {
        v158 = (struct s_1414a06d0_54 *)v157->f0x8_64;
        if ((uint16_t)(v158->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_b0[4] = v157->f0x1c_16;
            *(uint32_u *)local_b0 = v157->f0x18_32;
            v3->f0x121a4_8 = 1;
            sub_144dbce00(v3, 0, v158, local_b0, 271);
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v159 = *(ptr_u *)&local_90[32];
    *(uint64_u *)local_b0 = 0;
    sub_1450a5da0(*(uint64_u *)v159, 0, local_b0, v157, 0, 0, 0, 0);
    sub_1454793f0(v59, v3, *(uint8_t *)&g_148564334, 0);
    v160 = (void *)v3 + 0x12420;
    v161 = (void *)v3 + 0x12538;
    v162 = 0;
    do {
        v163 = (uint8_t)sub_143296770(v162);
        if (v163 == 0) goto continue_b98;
        *(uint32_u *)local_b0 = v163;
        sub_144da1210(v3, local_b0, 1, 0);
        if (v3->f0x12368_32 != v163) {
            v3->f0x12368_32 = v163;
            v3->f0x12520_64 = ((uint32_t)(v3->f0x123e8_32 != v163) << 25) | (v3->f0x12520_64 & 0xfffffffffdffffff);
        }
        if (v3->f0x12320_64 != 0) {
            v3->f0x12320_64 = 0;
            v3->f0x12522_8 = v3->f0x12522_8 | 0x80;
        }
        if (v3->f0x12530_32 != 0) {
            *(v256_t *)((void *)v3 + 0x12500) = v256(0, 0, 0, 0);
            *(v256_t *)((void *)v3 + 0x124e0) = v256(0, 0, 0, 0);
            *(v256_t *)((void *)v3 + 0x124c0) = v256(0, 0, 0, 0);
            *(v256_t *)((void *)v3 + 0x124a0) = v256(0, 0, 0, 0);
            *(v256_t *)((void *)v3 + 0x12480) = v256(0, 0, 0, 0);
            *(v256_t *)((void *)v3 + 0x12460) = v256(0, 0, 0, 0);
            *(v256_t *)((void *)v3 + 0x12440) = v256(0, 0, 0, 0);
            *(v256_t *)v160 = v256(0, 0, 0, 0);
            *(v256_u *)((void *)v3 + 0x12618) = v256(0, 0, 0, 0);
            *(v256_u *)((void *)v3 + 0x125f8) = v256(0, 0, 0, 0);
            *(v256_u *)((void *)v3 + 0x125d8) = v256(0, 0, 0, 0);
            *(v256_u *)((void *)v3 + 0x125b8) = v256(0, 0, 0, 0);
            *(v256_u *)((void *)v3 + 0x12598) = v256(0, 0, 0, 0);
            *(v256_u *)((void *)v3 + 0x12578) = v256(0, 0, 0, 0);
            *(v256_u *)((void *)v3 + 0x12558) = v256(0, 0, 0, 0);
            *(v256_u *)v161 = v256(0, 0, 0, 0);
            v3->f0x12523_8 = v3->f0x12523_8 | 0x20;
        }
        v3->f0x12530_32 = 0;
        sub_14517acc0(v3, 3, 0);
        if ((*(uint32_u *)v3->f0x12198_64 & 0xc000000) != 0) goto continue_b98;
        if ((uint8_t)sub_144e88f60(v3) == 0) goto continue_b98;
        v164 = (void *)v3->f0x12198_64;
        while ((*(uint32_u *)v164 & 0xe000000) != 0x2000000) {
            sub_140037a50(v164, 0, 1);
        }
        sub_140056cb0(v3, __noarg, __noarg);
    continue_b98:
        v162 = v162 + 1;
    } while (v162 != 4);
    v3->f0x1237c_8 = 0;
    v165 = (struct s_1414a06d0_56 *)v3->f0x12748_64;
    if (v165 == NULL) {
        v3->f0x12748_64 = 0;
        return;
    }
    v166 = v165->f0xa_8;
    if ((v166 & 0xf) == 0) {
        v3->f0x12748_64 = 0;
        return;
    }
    if ((v166 & 1) != 0) {
        v167 = v3->f0x12750_8;
        if (__builtin_expect(!!(v3->f0x1236c_8 != v167), 0)) {
            v3->f0x1236c_8 = v167;
            v168 = v3->f0x12520_64;
            if (__builtin_expect(!!(v3->f0x123ec_8 == v167), 0)) {
                v169 = v168 & 0xfffffffffff7ffff;
            } else {
                v169 = v168 | 0x80000;
            }
            v3->f0x12520_64 = v169;
        }
    }
    if ((v166 & 2) != 0) {
        v170 = v3->f0x12752_16;
        if (__builtin_expect(!!(v3->f0x1236e_16 != v170), 0)) {
            v3->f0x1236e_16 = v170;
            v171 = v3->f0x12520_64;
            if (v3->f0x123ee_16 == v170) {
                v172 = v171 & 0xffffffffffefffff;
            } else {
                v172 = v171 | 0x100000;
            }
            v3->f0x12520_64 = v172;
        }
    }
    if ((v166 & 8) != 0) {
        v173 = v3->f0x12758_32;
        if (v3->f0x12368_32 != v173) {
            v3->f0x12368_32 = v173;
            v174 = v3->f0x12520_64;
            if (__builtin_expect(!!(v3->f0x123e8_32 == v173), 0)) {
                v175 = v174 & 0xfffffffffdffffff;
            } else {
                v175 = v174 | 0x2000000;
            }
            v3->f0x12520_64 = v175;
        }
    }
    if ((v166 & 4) != 0) {
        v176 = v3->f0x12754_16;
        if (v3->f0x12378_16 != v176) {
            v3->f0x12378_16 = v176;
            v3->f0x12522_8 = v3->f0x12522_8 | 0x20;
        }
    }
    v3->f0x12748_64 = 0;
    return;
}
