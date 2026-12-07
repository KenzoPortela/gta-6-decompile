#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14193d3d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400aea10.h"
#include "americas/src/sub_story/game/renderer/renderer_1400aea90.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/task/ai_14055d480.h"
#include "americas/src/sub_story/game/audio/audio_14066d670.h"
#include "americas/src/sub_story/game/renderer/renderer_1408aa5f0.h"
#include "americas/src/sub_story/game/camera/camera_140f64a30.h"
#include "americas/src/sub_story/game/system/system_141091410.h"
#include "americas/src/sub_story/game/streaming/streaming_14128a290.h"
#include "americas/src/sub_story/game/vfx/vfx_1414c0980.h"
#include "americas/src/sub_story/game/text/text_1418aa840.h"
#include "americas/src/sub_story/game/system/system_141aa6e20.h"
#include "americas/src/sub_story/game/network/network_141ca1fd0.h"
#include "americas/src/sub_story/game/system/system_141fee850.h"
#include "americas/src/sub_story/game/system/system_141fee930.h"
#include "americas/src/sub_story/game/streaming/streaming_142bf8980.h"
#include "americas/src/sub_story/game/scene/scene_142e7bef0.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/peds/peds_144e29d40.h"
#include "americas/src/sub_story/game/scene/scene_144efd450.h"
#include "americas/src/sub_story/game/scene/scene_14509c0b0.h"
#include "americas/src/sub_story/game/scene/scene_14509c0f0.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_14193d3d0(struct s_14193d3d0_0 *a1)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm12;
    uint128_t xmm11;
    uint128_t xmm10;
    uint128_t xmm9;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    int32_t v1;
    uint64_t v2, v6, v24, v29, v32, v39, v52, v59, v60, v62, v63, v69, v71;
    struct s_14193d3d0_33 *v3;
    v256_t v4, v9, v70;
    uint128_t v5, v7, v8, v10, v11, v12, v13, v14, v15, v16, v17, v18, v37, v40, v41, v47, v48, v49, v50,
        v51, v53;
    uint32_t v19, v25, v26, v31, v34, v35, v38, v43, v44, v54, v56, v58, v61, v66, v68, v72, v73;
    struct s_14193d3d0_34 *v20;
    struct s_14193d3d0_35 *v21;
    struct s_14193d3d0_36 *v22;
    uint8_t v23, v28;
    struct s_14193d3d0_37 *v27;
    struct s_14193d3d0_38 *v30;
    struct s_14193d3d0_39 *v33;
    void *v36, *v45, *v46, *v57, *v74;
    struct s_14193d3d0_40 *v42;
    struct s_14193d3d0_41 *v55;
    struct s_14193d3d0_44 *v64;
    struct s_14193d3d0_45 *v65;
    struct s_14193d3d0_46 *v67;
    uint8_t local_148[32];
    uint32_t local_128;
    uint8_t local_124[12];
    uint128_t local_118;
    uint8_t local_108[80];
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
    local_58 = xmm12;
    local_68 = xmm11;
    local_78 = xmm10;
    local_88 = xmm9;
    local_98 = xmm8;
    local_a8 = xmm7;
    local_b8 = xmm6;
    v1 = a1->f0x2c_32;
    if (v1 < 1) {
        return;
    }
    v2 = sub_1400aea10((uint32_t)v1, ((void *)(a1->f0x30_64)), 0);
    *(uint64_u *)&local_108[64] = v2;
    *(v256_u *)local_108 = v256(0, 0, 0, 0);
    *(v256_u *)&local_108[32] = v256(0, 0, 0, 0);
    *(uint32_u *)local_108 = 0x3f800000;
    *(uint32_u *)&local_108[20] = 0x3f800000;
    *(uint32_u *)&local_108[40] = 0x3f800000;
    if (v2 != 0 && a1->f0x13d_8 == 7) {
        v3 = ((struct s_140001440_32 *)(*(ptr_u *)&local_108[64]));
        v4 = *(v256_u *)(((char *)((void *)v3)) + 64);
        *(v256_u *)&local_108[16] = *(v256_u *)(((char *)((void *)v3)) + 80);
        *(v256_u *)local_108 = v4;
        v5 = *(uint128_t *)(((char *)((void *)v3)) + 112);
        v6 = ((uint64_t)(sub_1450d94f0(v3->f0x9c_32)));
        if (v6 == 0) {
            v7 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v5, v5, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v8 = v_fmuladd32x4(v_shuffle64x2(v7, v7, 1, 3), 0x4200000042000000, v5);
        } else {
            v9 = *(v256_u *)(v6 + 16);
            *(v256_u *)&local_108[32] = *(v256_u *)(v6 + 48);
            *(v256_u *)local_108 = v9;
            v8 = *(uint128_t *)&local_108[48];
        }
        v10 = *(uint128_t *)local_108;
        v11 = *(uint128_t *)&local_108[32];
        v12 = *(uint128_t *)&local_108[16];
        v13 = v_shuffle32x4(v10, v11, 0, 4, 1, 5);
        v14 = v_shuffle32x4(v12, 0, 0, 4, 1, 5);
        v15 = v_shuffle32x4(v13, v14, 0, 4, 1, 5);
        v16 = v_shuffle32x4(v13, v14, 2, 6, 3, 7);
        v17 = (uint32_t)v8;
        v18 = v_shuffle32x4(v_shuffle32x4(v10, v11, 2, 6, 3, 7), v_shuffle32x4(v12, 0, 2, 6, 3, 7), 0, 4, 1, 5);
        *(uint128_t *)local_108 = v15;
        *(uint128_t *)&local_108[16] = v16;
        *(uint128_t *)&local_108[32] = v18;
        *(uint128_t *)&local_108[48] = v_fmuladd32x4(v_fneg32x4(v18), v_shuffle32x4(v8, v8, 2, 2, 6, 6), v_fneg32x4(v_fmuladd32x4(v16, v_shuffle32x4(v8, v8, 1, 1, 5, 5), v_fmul32x4(v15, v_shuffle32x4(v17, v17, 0, 0, 0, 0)))));
    }
    *(uint64_u *)&local_108[72] = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 2855;
    v19 = 0;
    do {
        v20 = (struct s_14193d3d0_34 *)sub_1400aea10(a1->f0x2c_32, ((void *)(a1->f0x30_64)), v19);
        if (v20 == NULL) goto continue_b60;
        v21 = (struct s_14193d3d0_35 *)v20->f0x20_64;
        if (v21 == NULL) goto continue_b60;
        v22 = ((struct s_14055d480_35 *)(*(ptr_u *)&g_147c21ab0));
        v23 = a1->f0x13d_8;
        v24 = (__clobbered_r8 & 0xffffffffffffff00) | v23;
        v25 = v22->f0x18_32;
        if (v25 != 0) {
            v26 = v21->f0x68_32;
            v27 = ((struct s_14193d3d0_37 *)(*(ptr_u *)(v22->f0x10_64 + ((uint64_t)(v26 % v25) << 3))));
            for (; v27 != NULL; v27 = ((struct s_14193d3d0_37 *)(v27->f0x8_64))) {
                if (v26 != v27->f0x0_32) continue;
                v28 = v27->f0x4_8;
                if (v23 != 2) {
                    v24 = (__clobbered_r8 & 0xffffffffffffff00) | v28;
                    break;
                }
                if (v28 != 6) {
                    sub_142c035e0(a1, v20);
                    goto L_b32;
                }
                sub_142c03c60(a1->f0x94_32, v20);
                goto L_b32;
            }
        }
        if ((uint8_t)v24 <= 7) {
            switch ((uint64_t)(uint8_t)v24) {
            case 0:
                v29 = (v24 & 0xffffffffffffff00) | 1;
                goto L_b24;
            case 7:
                if (v19 != 0) {
                    if (*(uint64_u *)&local_108[64] == 0) break;
                    sub_142c046a0(v20, ((void *)(*(uint64_u *)&local_108[64])), local_108, v25);
                    break;
                }
            case 1:
                sub_142c02900(a1, v20);
                break;
            case 2:
                sub_142c035e0(a1, v20);
                break;
            case 3:
                sub_142c02900(a1, v20);
                sub_142c03ee0(((struct class_1462e6510 *)(v20)));
                break;
            case 4:
                v29 = 0;
                goto L_b24;
            case 5:
                sub_142c04060(a1, v20);
                break;
            case 6:
                sub_142c03c60(a1->f0x94_32, v20);
                break;
            default:
                __unreachable();
            }
        }
    L_b32:
        if ((a1->f0x145_8 & 1) == 0 && (int8_t)a1->f0x144_8 <= -1) {
            ((struct class_1462e6510 *)((struct class_1462e6510 *)v20))->class_14633e180__vf40_off1(0, 0, 0);
            v30 = (struct s_14193d3d0_38 *)sub_144e258f0(v20);
            if (v30 != NULL) {
                v31 = a1->f0x94_32;
                v32 = (uint64_t)v31 & 0x1ffff;
                if (v32 != 0x1ffff) {
                    v33 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v31 >> 17) & 0x1f) << 3))));
                    if (v33 != NULL) {
                        v34 = *(uint32_u *)(v33->f0x28_64 + (v32 << 2));
                        if (((v34 >> 17) & 0x3ff) == v31 >> 22 && (v35 = v33->f0x30_32, (v34 & v35) == v35)) {
                            v36 = (void *)v33->f0x0_64;
                            if (v36 != NULL && *(uint8_t *)(((char *)(v36)) + (uint32_t)v32 * v33->f0x8_32 + 48) == 2 && (v30->f0x19_8 & 0x10) == 0) {
                                v30->f0x100_32 = v30->f0x100_32 | 0x20000c0;
                            }
                        }
                    }
                }
            }
        }
        sub_14509c0b0(v20, *(uint32_u *)&g_14ab45df0, 0, 0);
        v37 = *(uint128_t *)(((char *)((void *)v20)) + 112);
        v38 = a1->f0x94_32;
        v39 = (uint64_t)v38 & 0x1ffff;
        v40 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v37, v37, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v41 = v_fmuladd32x4(v_shuffle64x2(v40, v40, 1, 3), 0x4200000042000000, v37);
        if (v39 != 0x1ffff) {
            v42 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v38 >> 17) & 0x1f) << 3))));
            if (v42 != NULL) {
                v43 = *(uint32_u *)(v42->f0x28_64 + (v39 << 2));
                if (((v43 >> 17) & 0x3ff) == v38 >> 22) {
                    v44 = v42->f0x30_32;
                    if ((v43 & v44) == v44) {
                        v45 = (void *)v42->f0x0_64;
                        if (v45 != NULL) {
                            v46 = ((char *)(v45)) + (uint32_t)v39 * v42->f0x8_32;
                            v47 = *(uint128_t *)(((char *)(v46)) + 112);
                            v48 = *(uint128_t *)(((char *)(v46)) + 64);
                            v49 = *(uint128_t *)(((char *)(v46)) + 80);
                            v50 = *(uint128_t *)(((char *)(v46)) + 96);
                            v51 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v47, v47, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                            v52 = ((uint64_t)(sub_1450d94f0(v20->f0x9c_32)));
                            if (v52 != 0) {
                                v41 = *(uint128_t *)(v52 + 64);
                            }
                            v53 = (uint32_t)v41;
                            v41 = v_fmuladd32x4(v_shuffle32x4(v41, v41, 2, 2, 6, 6), v50, v_fmuladd32x4(v_shuffle32x4(v41, v41, 1, 1, 5, 5), v49, v_fmuladd32x4(v_shuffle32x4(v53, v53, 0, 0, 0, 0), v48, v_fmuladd32x4(v_shuffle64x2(v51, v51, 1, 3), 0x4200000042000000, v47))));
                        }
                    }
                }
            }
        }
        v54 = v20->f0x9c_32;
        v55 = (struct s_14193d3d0_41 *)sub_144e29d40(v54);
        if (v55 == NULL) {
            v56 = v54;
        } else {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v57 = *(ptr_u *)&local_108[72];
            *(uint8_t *)v57 = 1;
            sub_14128acf0(((struct class_1462064c0 *)(v55)), 1);
            local_118 = v41;
            VCALL(v55, 2)(v55, &local_118);
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            *(uint8_t *)v57 = 0;
            v56 = v20->f0x9c_32;
        }
        if ((uint8_t)sub_14509c4e0(v56) != 0) goto continue_b60;
        if ((uint8_t)sub_1401ddcc0(v20) == 0) goto continue_b60;
        sub_14509d570(((struct s_141dac810_0 *)(&g_147c1cc48)), v20, 150.0f);
        goto continue_b60;
    L_b24:
        sub_142c02060(a1, v20, v29);
        goto L_b32;
    continue_b60:
        v58 = v19 + 1;
        v19 = v58;
    } while (v19 != (uint32_t)v1);
    v59 = (uint64_t)((int64_t)v1 * 40 + 15) & 0xfffffffffffffff0;
    __chkstk();
    v60 = (uint64_t)local_148 - v59;
    __chkstk();
    *(uint64_u *)&local_108[72] = v60 - v59;
    v61 = 0;
    v62 = 0;
    v63 = 0;
    do {
        v64 = (struct s_14193d3d0_44 *)sub_1400aea10(a1->f0x2c_32, ((void *)(a1->f0x30_64)), v61);
        if (v64 == NULL) goto continue_b69;
        v65 = (struct s_14193d3d0_45 *)sub_144efd450(v64->f0x9c_32);
        if (v65 == NULL) goto continue_b69;
        v66 = v65->f0x150_32;
        if (!((v66 >> 12) & 1)) goto continue_b69;
        v65->f0x150_32 = v66 & 0xffffefff;
        sub_141fee850(((struct s_141fee850_0 *)(local_148)), v64);
        v67 = (struct s_14193d3d0_46 *)v64->f0x38_64;
        if (v67->f0x156_8 != 2) {
            v68 = v63;
            v69 = *(uint64_u *)&local_108[72];
            v63 = (uint32_t)(v63 + 1);
        } else {
            v68 = v62;
            v69 = v60;
            v62 = (uint32_t)(v62 + 1);
        }
        v70 = *(v256_u *)local_148;
        v71 = v69 + (uint64_t)v68 * 40;
        *(ptr_u *)v71 = v67;
        *(v256_u *)(v71 + 8) = v70;
    continue_b69:
        v72 = v61 + 1;
        v61 = v72;
    } while ((uint32_t)v1 != v61);
    if ((uint32_t)v62 != 0) {
        sub_141fee930(v60, (uint32_t)v62);
    }
    if ((uint32_t)v63 != 0) {
        sub_141fee930(*(uint64_u *)&local_108[72], (uint32_t)v63);
    }
    a1->f0x146_8 = a1->f0x146_8 | 0x40;
    sub_141091660(((struct class_146306520 *)(&g_14abcc4b8)), local_124, a1->f0x58_32);
    v73 = *(uint32_u *)&g_148fe0e28;
    v74 = *(ptr_u *)&g_148fe0e30;
    local_128 = 2;
    *(uint64_u *)&local_124[4] = 0;
    if (sub_142e7c9c0(v73, v74, ((struct s_140070be0_0 *)(&local_128))) != 0) {
        sub_141aa6e20(a1);
    }
    return;
}
