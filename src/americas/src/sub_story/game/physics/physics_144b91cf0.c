#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144b91cf0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/peds/peds_1401a5af0.h"
#include "americas/src/sub_story/game/scene/scene_1401c0190.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/camera/camera_1402ee070.h"
#include "americas/src/sub_story/game/animation/animation_141100490.h"
#include "americas/src/sub_story/game/audio/audio_143885160.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_144ed0ab0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/camera/camera_144f8c2c0.h"
#include "americas/src/sub_story/game/physics/physics_1450a7260.h"
#include "americas/src/sub_story/game/peds/peds_1450a7300.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"
#include "americas/src/sub_story/game/weapons/weapons_14515da00.h"
#include "americas/src/sub_story/game/camera/camera_14527ccc0.h"
#include "americas/src/sub_story/game/camera/camera_1453ab2d0.h"
#include "americas/src/sub_story/game/peds/peds_1453fb7b0.h"
#include "americas/src/sub_story/game/network/network_1455c1890.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_144b91cf0(void *a1, struct s_144b91cf0_1 *a2, uint8_t a3)
{
    struct s_144b91cf0_32 *v1;
    void *v2, *v3, *v6;
    uint8_t v4, v7;
    uint64_t v5, v8;

    v1 = (struct s_144b91cf0_32 *)sub_14515da00(a2->f0x30_8, a2->f0x9c_32);
    if ((((void *)v1 == a2) | (v1 == NULL)) != 0) {
        return;
    }
    v2 = a1 + 184;
    v3 = a1 + 232;
    if (a3 == 0) {
        for (;;) {
            sub_1453ab2d0(v1, 0, v2);
            sub_1453ab2d0(v1, 0, v3);
            v4 = v1->f0x30_8;
            if (v4 != 2) {
                v5 = (__clobbered_rcx & 0xffffffffffffff00) | v4;
            } else {
                sub_144b929f0(a1, v1, 0);
                v5 = (__clobbered_rcx & 0xffffffffffffff00) | v1->f0x30_8;
            }
            v1 = (struct s_144b91cf0_32 *)sub_14515da00(v5, v1->f0x9c_32);
            if (v1 == NULL || (void *)v1 == a2) {
                return;
            }
        }
    }
    v6 = a1 + 280;
    do {
        sub_1453ab2d0(v1, 0, v2);
        sub_1453ab2d0(v1, 0, v3);
        sub_1453ab2d0(v1, 1, v6);
        v7 = v1->f0x30_8;
        if (v7 != 2) {
            v8 = (__clobbered_rcx & 0xffffffffffffff00) | v7;
        } else {
            sub_144b929f0(a1, v1, 1);
            v8 = (__clobbered_rcx & 0xffffffffffffff00) | v1->f0x30_8;
        }
        v1 = (struct s_144b91cf0_32 *)sub_14515da00(v8, v1->f0x9c_32);
        if (v1 == NULL) {
            return;
        }
    } while ((void *)v1 != a2);
    return;
}

void sub_144b91e00(struct s_144b91e00_0 *a1, struct s_144b91e00_1 *a2)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm13;
    uint128_t xmm12;
    uint128_t xmm11;
    uint128_t xmm10;
    uint128_t xmm9;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    uint8_t v1, v83, v125;
    struct s_144b91e00_1 *v2;
    uint32_t v3, v7, v10, v11, v27, v61, v65, v68, v69, v71, v76, v82, v85, v86, v89, v90, v92, v109,
        v110, v114, v118, v119, v121, v122, v124, v146, v147, v151, v152, v154, v155, v157, v158;
    struct s_1453fb7b0_0 *v4;
    struct s_144b91e00_32 *v5;
    struct s_144b91e00_33 *v6;
    uint64_t v8, v13, v18, v19, v20, v21, v22, v23, v26, v28, v60, v63, v66, v72, v74, v78, v79, v80,
        v87, v91, v112, v115, v116, v145, v148, v159;
    struct s_144b91e00_34 *v9;
    void *v12, *v62, *v64, *v70, *v73, *v75, *v77, *v88, *v111, *v113, *v120, *v126, *v142, *v143, *v144,
        *v156;
    struct s_144b91e00_35 *v14;
    uint16_t v15, v16, v17, v25;
    struct s_1450a7300_1 *v24;
    struct s_144b91e00_37 *v29;
    struct s_144b91e00_38 *v30;
    uint128_t v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48,
        v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v93, v94, v95, v96, v97, v98, v99, v100, v101,
        v102, v103, v104, v105, v106, v107, v108, v127, v128, v129, v130, v131, v132, v133, v134, v135,
        v136, v137, v138, v139, v140, v141;
    struct s_144b91e00_39 *v59;
    struct s_144b91e00_41 *v67;
    struct s_144b91e00_42 *v81;
    struct s_144b91e00_43 *v84;
    struct s_144b91e00_44 *v117;
    struct s_144b91e00_40 *v123;
    struct s_1453ab2d0_0 *v149;
    struct s_144b91e00_45 *v150;
    struct s_144b91e00_46 *v153;
    uint8_t local_168[32];
    uint8_t local_138[32];
    uint8_t local_118[80];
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
    local_58 = xmm13;
    local_68 = xmm12;
    local_78 = xmm11;
    local_88 = xmm10;
    local_98 = xmm9;
    local_a8 = xmm8;
    local_b8 = xmm7;
    local_c8 = xmm6;
    v1 = a2->f0x30_8;
    if (v1 == 2) {
        v2 = a2;
    } else {
        if (v1 != 3) {
            a1->f0x18c_32 = 0;
            return;
        }
        v3 = a2->f0x9c_32;
        v4 = (struct s_1453fb7b0_0 *)sub_144dd7540(v3);
        if (v4 != NULL) {
            v2 = (struct s_144b91e00_1 *)sub_1453fb7b0(v4);
            if (v2 != NULL) goto L_b13;
        }
        v5 = (struct s_144b91e00_32 *)sub_144da10f0(v3);
        if (v5 == NULL) {
            a1->f0x18c_32 = 0;
            return;
        }
        v6 = (struct s_144b91e00_33 *)sub_144f3ea40(v5->f0x650_64, 2);
        if (v6 == NULL) {
            a1->f0x18c_32 = 0;
            return;
        }
        v7 = v6->f0x140_32;
        v8 = (uint64_t)v7 & 0x1ffff;
        if (v8 == 0x1ffff) {
            a1->f0x18c_32 = 0;
            return;
        }
        v9 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v7 >> 17) & 0x1f) << 3));
        if (v9 == NULL) {
            a1->f0x18c_32 = 0;
            return;
        }
        v10 = *(uint32_u *)(v9->f0x28_64 + (v8 << 2));
        if (((v10 >> 17) & 0x3ff) != v7 >> 22) {
            a1->f0x18c_32 = 0;
            return;
        }
        v11 = v9->f0x30_32;
        if ((v10 & v11) != v11) {
            a1->f0x18c_32 = 0;
            return;
        }
        v12 = (void *)v9->f0x0_64;
        if (v12 == NULL) {
            a1->f0x18c_32 = 0;
            return;
        }
        v2 = v12 + (uint32_t)v8 * v9->f0x8_32;
        if (v2->f0x30_8 != 2) {
            a1->f0x18c_32 = 0;
            return;
        }
    }
L_b13:
    if (v2->f0x38_64 == 0) {
        a1->f0x18c_32 = 0;
        return;
    }
    ((__regs_t (*)(FD_ANYARGS))sub_144ed0ab0)(0,   &v13);
    v14 = *(ptr_u *)&g_14abbf348;
    v15 = v14->f0x10_16;
    *(uint64_u *)&local_118[40] = v13;
    v16 = v14->f0x14_16;
    v17 = v15 + 1;
    if (v15 == 0xffff) {
        v18 = (uint64_t)local_168;
        v19 = 0;
    } else {
        v20 = (uint32_t)(((uint64_t)v17 << 1) + 15) & 0xfffffff0;
        __chkstk();
        v18 = (uint64_t)local_168 - v20;
        v19 = v18;
    }
    if (v16 == 0) {
        *(uint16_u *)(v18 - 16) = 0;
        v21 = 0;
        v22 = v18 - 48;
    } else {
        v23 = (uint32_t)(((uint64_t)v16 << 2) + 15) & 0xfffffff0;
        __chkstk();
        v21 = v18 - v23;
        *(uint16_u *)(v21 - 16) = v16;
        v22 = v21 - 48;
    }
    sub_14527dee0(local_168, v19, v17, v21, __unset(stack_28));
    v24 = (struct s_1450a7300_1 *)v2->f0x38_64;
    *(uint8_t *)(v22 + 32) = 0;
    sub_1450a7260(local_168, v24, 0, (__clobbered_r9 & 0xffffffffffffff00) | 1, 0);
    if (*(uint32_u *)&local_168[20] == 0) {
        *(uint64_u *)&local_118[64] = 0;
    } else {
        v25 = *(uint32_u *)&local_168[20];
        *(uint64_u *)&local_118[72] = 0;
        if (v25 == 0) {
            *(uint64_u *)&local_118[64] = 0;
        } else {
            *(uint64_u *)&local_118[64] = 0;
            *(uint64_u *)&local_118[48] = 0;
            *(ptr_u *)&local_118[32] = a2;
            v26 = 0;
            do {
                v27 = *(uint32_u *)(*(uint64_u *)&local_168[24] + (v26 << 2));
                v28 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v27 << 4);
                if (*(uint16_u *)(v28 + 8) != (uint16_t)(v27 >> 16)) {
                    v29 = NULL;
                    v30 = NULL;
                } else {
                    v29 = *(ptr_u *)v28;
                    v30 = (struct s_144b91e00_38 *)sub_144f8c2c0(v29);
                    if (v30 == NULL) {
                        if (v29 == NULL) {
                            v30 = NULL;
                        } else if ((v29->f0x154_8 & 1) == 0) {
                            v30 = NULL;
                        } else {
                            v30 = (struct s_144b91e00_38 *)v29->f0x48_64;
                        }
                    }
                }
                class_1462e6510__vf70((struct class_1462e6510 *)v2, local_138);
                v31 = *(uint128_t *)((void *)v2 + 64);
                v32 = *(uint128_t *)((void *)v2 + 112);
                v33 = *(uint128_t *)&local_138[16];
                v34 = *(uint128_t *)((void *)v2 + 80);
                v35 = *(uint128_t *)((void *)v2 + 96);
                v36 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v32, v32, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v37 = *(uint128_t *)local_138;
                v38 = v_fmul32x4(v_fadd32x4(v33, v37), u128(0x3f0000003f000000, 0x3f0000003f000000));
                v39 = v_fmul32x4(v_fsub32x4(v33, v37), u128(0x3f0000003f000000, 0x3f0000003f000000));
                v40 = (uint32_t)v38;
                v41 = (uint32_t)v39;
                v42 = v_fmuladd32x4(v35, v_shuffle32x4(v38, v38, 2, 2, 6, 6), v_fmuladd32x4(v34, v_shuffle32x4(v38, v38, 1, 1, 5, 5), v_fmuladd32x4(v31, v_shuffle32x4(v40, v40, 0, 0, 0, 0), v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v36, v36, 1, 3), v32))));
                v43 = v35 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                v44 = v_fmuladd32x4(v43, v_shuffle32x4(v39, v39, 2, 2, 6, 6), v_fmuladd32x4(v34 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v39, v39, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v41, v41, 0, 0, 0, 0), v31 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))));
                *(uint128_t *)local_138 = v_fsub32x4(v42, v44);
                *(uint128_t *)&local_138[16] = v_fadd32x4(v42, v44);
                VCALL(v30, 70)(v30, local_118, v43, v39);
                v45 = *(uint128_t *)local_118;
                v46 = *(uint128_t *)((void *)v30 + 112);
                v47 = *(uint128_t *)&local_118[16];
                v48 = *(uint128_t *)((void *)v30 + 64);
                v49 = *(uint128_t *)((void *)v30 + 80);
                v50 = *(uint128_t *)((void *)v30 + 96);
                v51 = v_fsub32x4(v47, v45);
                v52 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v46, v46, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v53 = v_fmul32x4(v_fadd32x4(v47, v45), u128(0x3f0000003f000000, 0x3f0000003f000000));
                v54 = (uint32_t)v53;
                v55 = v_fmuladd32x4(v50, v_shuffle32x4(v53, v53, 2, 2, 6, 6), v_fmuladd32x4(v49, v_shuffle32x4(v53, v53, 1, 1, 5, 5), v_fmuladd32x4(v48, v_shuffle32x4(v54, v54, 0, 0, 0, 0), v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v52, v52, 1, 3), v46))));
                v56 = v_fmul32x4(v51, u128(0x3f0000003f000000, 0x3f0000003f000000));
                v57 = (uint32_t)v56;
                v58 = v_fmuladd32x4(v50 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v56, v56, 2, 2, 6, 6), v_fmuladd32x4(v49 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v56, v56, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v57, v57, 0, 0, 0, 0), v48 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))));
                *(uint128_t *)local_118 = v_fsub32x4(v55, v58);
                *(uint128_t *)&local_118[16] = v_fadd32x4(v55, v58);
                v59 = (struct s_144b91e00_39 *)sub_1450da530(v2->f0x9c_32);
                if (v59 == NULL) {
                    v60 = 0;
                } else {
                    v60 = sub_1455c1890(v59->f0x74_32, v59->f0x78_64, v29->f0x10_32);
                }
                if ((void *)v30 == a2 || (v30->f0x30_8 & 0xfe) == 2) goto continue_b55;
                if ((~(uint8_t)v60 & (as_f32((uint32_t)v51) * as_f32((uint32_t)v_shuffle32x4(v51, v51, 1, 1, 3, 3)) * as_f32((uint32_t)v_shuffle64x2(v51, v51, 1, 2)) > *(float_u *)(a1->f0x0_64 + 52))) != 0) goto continue_b55;
                v61 = a1->f0x18c_32;
                if (v61 != 0) {
                    v62 = (void *)a1->f0x190_64;
                    v63 = 0;
                    do {
                        v64 = v62 + (v63 << 3);
                        v65 = *(uint32_u *)v64;
                        v66 = (uint64_t)v65 & 0x1ffff;
                        if (v66 == 0x1ffff) goto continue_b45;
                        v67 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v65 >> 17) & 0x1f) << 3));
                        if (v67 == NULL) goto continue_b45;
                        v68 = *(uint32_u *)(v67->f0x28_64 + (v66 << 2));
                        if (((v68 >> 17) & 0x3ff) != v65 >> 22 || (v69 = v67->f0x30_32, (v68 & v69) != v69)) goto continue_b45;
                        v70 = (void *)v67->f0x0_64;
                        if (v70 == NULL) goto continue_b45;
                        if ((uint64_t)v70 + (uint32_t)v66 * v67->f0x8_32 != (uint64_t)v30) goto continue_b45;
                        *(uint32_u *)(v64 + 4) = *(uint64_u *)&local_118[40];
                        a2 = *(ptr_u *)&local_118[32];
                        goto continue_b55;
                    continue_b45:
                        v63 = v63 + 1;
                    } while (v61 != v63);
                }
                v71 = *(uint64_u *)&local_118[72];
                v72 = v71;
                if (v71 != *(uint32_u *)&local_118[48]) {
                    v73 = *(ptr_u *)&local_118[64];
                } else {
                    *(uint64_u *)&local_118[56] = v72;
                    v74 = (v71 < 2 ? 1 : v71 >> 1) + v71;
                    *(uint64_u *)&local_118[48] = v74;
                    v73 = (void *)sub_144d9c140(8, v74 << 3);
                    v71 = *(uint64_u *)&local_118[72];
                    v75 = *(ptr_u *)&local_118[64];
                    if (v71 != 0) {
                        memcpy(v73, v75, *(uint64_u *)&local_118[56] << 3);
                        v71 = *(uint64_u *)&local_118[72];
                    }
                    if (v75 != NULL) {
                        sub_144d9c130(v75);
                        v71 = *(uint64_u *)&local_118[72];
                    }
                    v72 = *(uint64_u *)&local_118[56];
                }
                *(ptr_u *)(v73 + (v72 << 3)) = v30;
                *(ptr_u *)&local_118[64] = v73;
                *(uint64_u *)&local_118[72] = v71 + 1;
                a2 = *(ptr_u *)&local_118[32];
            continue_b55:
                v26 = v26 + 1;
            } while (v26 < (uint16_t)*(uint32_u *)&local_168[20]);
            v76 = *(uint64_u *)&local_118[72];
            if (v76 != 0) {
                v77 = *(ptr_u *)&local_118[64];
                v78 = (uint64_t)v76 << 3;
                v79 = *(uint64_u *)&local_118[40] << 32;
                *(uint64_u *)&local_118[72] = v79;
                v80 = 0;
                do {
                    v81 = *(ptr_u *)(v77 + v80);
                    if (v81 == NULL) {
                        v82 = 0x1ffff;
                    } else {
                        v83 = v81->f0x30_8;
                        v84 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v83 << 3));
                        v85 = (uint32_t)(((uint64_t)v81 - v84->f0x0_64) / v84->f0x8_32) & 0x1ffff;
                        v82 = (((uint32_t)v83 & 0x1f) << 17) | v85 | ((*(uint32_u *)(v84->f0x28_64 + ((uint64_t)v85 << 2)) << 5) & 0xffc00000);
                    }
                    v86 = a1->f0x18c_32;
                    if (v86 != a1->f0x188_32) {
                        v87 = v86;
                        v88 = (void *)a1->f0x190_64;
                    } else {
                        v89 = (v86 < 2 ? 1 : v86 >> 1) + v86;
                        v88 = (void *)sub_144d9c140(4, (uint64_t)v89 << 3);
                        v90 = a1->f0x18c_32;
                        if (v90 != 0) {
                            memcpy(v88, a1->f0x190_64, (uint64_t)v90 << 3);
                        }
                        v91 = a1->f0x190_64;
                        if (v91 != 0) {
                            sub_144d9c130(v91);
                        }
                        a1->f0x190_64 = (uint64_t)v88;
                        a1->f0x188_32 = v89;
                        v87 = a1->f0x18c_32;
                        v79 = *(uint64_u *)&local_118[72];
                        v77 = *(ptr_u *)&local_118[64];
                    }
                    v80 = v80 + 8;
                    a1->f0x18c_32 = v87 + 1;
                    *(uint64_u *)(v88 + ((uint64_t)(uint32_t)v87 << 3)) = v82 | v79;
                } while (v78 != v80);
            }
        }
    }
    class_1462e6510__vf70((struct class_1462e6510 *)v2, local_138);
    v92 = a1->f0x18c_32;
    if (v92 != 0) {
        v93 = *(uint128_t *)local_138;
        v94 = *(uint128_t *)((void *)v2 + 112);
        v95 = *(uint128_t *)((void *)v2 + 64);
        v96 = *(uint128_t *)((void *)v2 + 80);
        v97 = *(uint128_t *)((void *)v2 + 96);
        v98 = *(uint32_u *)(a1->f0x0_64 + 48);
        v99 = v_shuffle32x4(v98, v98, 0, 0, 0, 0);
        *(ptr_u *)&local_118[72] = (void *)a1 + 184;
        *(ptr_u *)&local_118[48] = (void *)a1 + 232;
        *(ptr_u *)&local_118[56] = (void *)a1 + 280;
        v100 = v_fsub32x4(v93, v99);
        v101 = v_fadd32x4(v99, *(uint128_u *)&local_138[16]);
        v102 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v94, v94, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v103 = v_fmul32x4(v_fadd32x4(v101, v100), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v104 = v_fmul32x4(v_fsub32x4(v101, v100), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v105 = (uint32_t)v103;
        v106 = v_fmuladd32x4(v97, v_shuffle32x4(v103, v103, 2, 2, 6, 6), v_fmuladd32x4(v96, v_shuffle32x4(v103, v103, 1, 1, 5, 5), v_fmuladd32x4(v95, v_shuffle32x4(v105, v105, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle64x2(v102, v102, 1, 3), 0x4200000042000000, v94))));
        v107 = (uint32_t)v104;
        v108 = v_fmuladd32x4(v97 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v104, v104, 2, 2, 6, 6), v_fmuladd32x4(v96 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v104, v104, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v107, v107, 0, 0, 0, 0), v95 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))));
        v109 = 0;
        v110 = v92;
        do {
            v111 = (void *)a1->f0x190_64;
            v112 = (uint64_t)v109 << 3;
            v113 = v111 + v112;
            v114 = *(uint32_u *)v113;
            v115 = (uint64_t)v114 & 0x1ffff;
            if (v115 != 0x1ffff) {
                v116 = (v114 >> 17) & 0x1f;
                v117 = *(ptr_u *)(g_14abbe7c0 + (v116 << 3));
                if (v117 != NULL) {
                    v118 = *(uint32_u *)(v117->f0x28_64 + (v115 << 2));
                    if (((v118 >> 17) & 0x3ff) == v114 >> 22 && (v119 = v117->f0x30_32, (v118 & v119) == v119)) {
                        v120 = (void *)v117->f0x0_64;
                        if (v120 != NULL) {
                            v121 = *(uint64_u *)&local_118[40];
                            v122 = *(uint32_u *)(v113 + 4);
                            v123 = (struct s_144b91e00_40 *)a1->f0x0_64;
                            if (v121 - v122 <= v123->f0x2c_32) {
                                v124 = v114;
                                v125 = v121 == v122;
                            } else {
                                v126 = v120 + (uint32_t)v115 * v117->f0x8_32;
                                VCALL(v126, 70)(v126, local_118, v123, v117);
                                v127 = *(uint128_t *)(v126 + 64);
                                v128 = *(uint128_t *)(v126 + 112);
                                v129 = *(uint128_t *)&local_118[16];
                                v130 = *(uint128_t *)(v126 + 80);
                                v131 = *(uint128_t *)(v126 + 96);
                                v132 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v128, v128, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                                v133 = *(uint128_t *)local_118;
                                v134 = v_fmul32x4(v_fadd32x4(v129, v133), u128(0x3f0000003f000000, 0x3f0000003f000000));
                                v135 = v_fmul32x4(v_fsub32x4(v129, v133), u128(0x3f0000003f000000, 0x3f0000003f000000));
                                v136 = (uint32_t)v134;
                                v137 = (uint32_t)v135;
                                v138 = v_fmuladd32x4(v131, v_shuffle32x4(v134, v134, 2, 2, 6, 6), v_fmuladd32x4(v130, v_shuffle32x4(v134, v134, 1, 1, 5, 5), v_fmuladd32x4(v127, v_shuffle32x4(v136, v136, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle64x2(v132, v132, 1, 3), 0x4200000042000000, v128))));
                                v139 = v_fmuladd32x4(v131 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v135, v135, 2, 2, 6, 6), v_fmuladd32x4(v130 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v135, v135, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v137, v137, 0, 0, 0, 0), v127 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))));
                                v140 = v_fsub32x4(v138, v139);
                                v141 = v_fadd32x4(v138, v139);
                                *(uint128_t *)local_118 = v140;
                                *(uint128_t *)&local_118[16] = v141;
                                if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v140, v_fadd32x4(v106, v108)) & v_fcmp_ole32x4(v_fsub32x4(v106, v108), v141)) & 7) != 0) {
                                    v142 = (void *)a1->f0x190_64;
                                    v109 = v109 - 1;
                                    v143 = v142 + v112;
                                    v144 = v143 + 8;
                                    memmove(v143, v144, v142 + ((uint64_t)a1->f0x18c_32 << 3) - (uint64_t)v144);
                                    a1->f0x18c_32 = a1->f0x18c_32 - 1;
                                    goto continue_b83;
                                }
                                v145 = a1->f0x190_64 + v112;
                                *(uint32_u *)(v145 + 4) = *(uint64_u *)&local_118[40];
                                v146 = *(uint32_u *)v145;
                                v147 = v146 & 0x1ffff;
                                if (v147 == 0x1ffff) {
                                    v125 = 1;
                                    v148 = 0x1ffff;
                                    v124 = v146;
                                    v149 = NULL;
                                    goto L_b91;
                                }
                                v116 = (v146 >> 17) & 0x1f;
                                v115 = v147;
                                v124 = v146;
                                v125 = 1;
                            }
                            v150 = *(ptr_u *)(g_14abbe7c0 + (v116 << 3));
                            if (v150 == NULL) {
                                v148 = (uint32_t)v115;
                                v149 = NULL;
                            } else {
                                v148 = (uint32_t)v115;
                                v151 = v150->f0x30_32;
                                v152 = *(uint32_u *)(v150->f0x28_64 + (v148 << 2));
                                v149 = (struct s_1453ab2d0_0 *)((((v124 >> 22) ^ ((v152 >> 17) & 0x3ff)) | ((v152 & v151) ^ v151)) != 0 ? 0 : v150->f0x8_32 * (uint32_t)v115 + v150->f0x0_64);
                            }
                        L_b91:
                            sub_1453ab2d0(v149, 1, *(uint64_u *)&local_118[72]);
                            sub_1453ab2d0(v149, 1, *(uint64_u *)&local_118[48]);
                            if (v125 == 0) goto continue_b83;
                            v153 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v124 >> 17) & 0x1f) << 3));
                            v154 = v153->f0x30_32;
                            v155 = *(uint32_u *)(v153->f0x28_64 + ((uint64_t)(uint32_t)v148 << 2));
                            sub_1453ab2d0((((v124 >> 22) ^ ((v155 >> 17) & 0x3ff)) | ((v155 & v154) ^ v154)) != 0 ? 0 : (uint32_t)v148 * v153->f0x8_32 + v153->f0x0_64, 1, *(uint64_u *)&local_118[56]);
                            goto continue_b83;
                        }
                    }
                }
            }
            v109 = v109 - 1;
            v156 = v113 + 8;
            memmove(v113, v156, v111 + ((uint64_t)v110 << 3) - (uint64_t)v156);
            a1->f0x18c_32 = a1->f0x18c_32 - 1;
        continue_b83:
            v157 = a1->f0x18c_32;
            v158 = v109 + 1;
            v109 = v158;
            v110 = v157;
        } while (v109 < v110);
    }
    v159 = *(uint64_u *)&local_118[64];
    if (v159 != 0) {
        sub_144d9c130(v159);
    }
    sub_14527df60(local_168);
    return;
}

void sub_144b929f0(void *a1, struct s_144b929f0_1 *a2, uint8_t a3)
{
    uint32_t v1, v4, v6, v8, v10;
    void *v2, *v3, *v7;
    struct s_1453ab2d0_0 *v5;
    struct s_1453ab2d0_0 *v9;

    v1 = (uint32_t)sub_1438851d0(a2->f0x9c_32);
    if (v1 == 0) {
        return;
    }
    v2 = a1 + 184;
    v3 = a1 + 232;
    if (a3 == 0) {
        v4 = 0;
        for (;;) {
            v5 = (struct s_1453ab2d0_0 *)sub_1401c0190(a2->f0x9c_32, v4);
            if (v5 != NULL) {
                sub_1453ab2d0(v5, 0, v2);
                sub_1453ab2d0(v5, 0, v3);
            }
            v6 = v4 + 1;
            if (v1 == v6) {
                return;
            }
            v4 = v6;
        }
    }
    v7 = a1 + 280;
    v8 = 0;
    do {
        v9 = (struct s_1453ab2d0_0 *)sub_1401c0190(a2->f0x9c_32, v8);
        if (v9 != NULL) {
            sub_1453ab2d0(v9, 0, v2);
            sub_1453ab2d0(v9, 0, v3);
            sub_1453ab2d0(v9, 1, v7);
        }
        v10 = v8 + 1;
        v8 = v10;
    } while (v1 != v8);
    return;
}
