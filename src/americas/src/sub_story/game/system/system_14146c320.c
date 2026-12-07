#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14146c320.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/renderer/renderer_140031a00.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/renderer/renderer_140037a50.h"
#include "americas/src/sub_story/game/renderer/renderer_140056cb0.h"
#include "americas/src/sub_story/game/task/ai_140060340.h"
#include "americas/src/sub_story/game/renderer/renderer_140113370.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/audio/audio_14013b5a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401d94c0.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/renderer/renderer_1404adb60.h"
#include "americas/src/sub_story/game/stats/stats_1404e1730.h"
#include "americas/src/sub_story/game/scene/scene_140874e80.h"
#include "americas/src/sub_story/game/script/script_14088cec0.h"
#include "americas/src/sub_story/game/renderer/alphaOit.h"
#include "americas/src/sub_story/game/script/script_1414a06c0.h"
#include "americas/src/sub_story/game/renderer/renderer_144d9dcb0.h"
#include "americas/src/sub_story/game/animation/animation_144da15d0.h"
#include "americas/src/sub_story/game/renderer/renderer_144da8bc0.h"
#include "americas/src/sub_story/game/renderer/renderer_144dbce00.h"
#include "americas/src/sub_story/game/renderer/renderer_144e3cdd0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e7f410.h"
#include "americas/src/sub_story/game/renderer/renderer_144f54050.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/renderer/renderer_144fa7ab0.h"
#include "americas/src/sub_story/game/stats/stats_144fc3ec0.h"
#include "americas/src/sub_story/game/renderer/renderer_145178b90.h"
#include "americas/src/sub_story/game/audio/audio_1451da8c0.h"
#include "americas/src/sub_story/game/audio/audio_145267130.h"
#include "americas/src/sub_story/game/renderer/renderer_1452d22e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1454793f0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_14146c320(uint32_t a1, uint32_t a2)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint32_t v1, v19, v31, v32, v39, v66, v73, v75, v76, v85, v87, v88, v90, v91, v92, v96, v106, v114;
    int32_t v2, v46, v67, v69, v81;
    uint64_t v3, v7, v8, v9, v11, v12, v13, v14, v17, v23, v25, v35, v37, v38, v40, v45, v48, v49, v64,
        v65, v68, v71, v72, v74, v78, v80, v83, v84, v86, v94, v101, v102, v104, v105, v107, v108, v111,
        v113;
    struct s_14146c320_35 *v4, *v26;
    bool v5, v20;
    float v6;
    uint128_t v10, v21;
    uint8_t v15, v43, v50, v52, v61, v63, v99, v100;
    struct s_14146c320_37 *v16, *v28, *v30, *v36, *v42, *v51, *v57, *v60, *v82, *v93, *v97;
    struct s_14146c320_38 *v18;
    uint16_t v22, v33, v34, v41, v53, v56, v58, v103, v109, v110;
    struct s_14146c320_40 *v24, *v112;
    void *v27, *v79, *v89, *v95;
    struct s_14146c320_43 *v29;
    struct s_1454793f0_0 *v44;
    struct s_14146c320_66 *v47;
    struct s_1454793f0_0 *v54;
    struct s_14146c320_54 *v55;
    struct s_14146c320_57 *v59;
    struct s_1454793f0_0 *v62;
    struct s_14146c320_69 *v70;
    struct s_14146c320_71 *v77;
    struct s_14146c320_75 *v98;
    uint8_t local_118[92];
    uint8_t local_b8[84];
    uint8_t local_64[36];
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
    v1 = atomic_add32((uint64_t)&g_149164090, 1);
    v2 = *(uint32_u *)&g_149164080;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v3 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4792;
    v4 = *(ptr_u *)v3;
    v5 = (uint8_t)a2 == 0;
    if (!v5 && *(uint8_t *)&g_149fd6234 == 0) {
        sub_144fa0510(v4, 0.0, 0.0);
    }
    v6 = (float)*(int32_u *)&g_1499fecf8;
    *(uint32_u *)&local_118[88] = a1;
    v7 = (int64_t)v2 << 5;
    v8 = v4->f0x6f0_64;
    *(float_u *)&local_118[76] = as_f32((uint32_t)v8) / v6;
    v9 = *(uint64_u *)&g_149fd6268;
    *(uint64_u *)&local_118[80] = v8;
    *(uint64_u *)&local_118[64] = v9;
    *(uint32_u *)&local_118[72] = *(uint32_u *)&g_149fd6270;
    *(uint128_t *)local_118 = *(uint128_t *)((void *)v4 + 240);
    *(uint128_t *)&local_118[48] = *(uint128_u *)((void *)v4 + 224) ^ u128(0x8000000080000000, 0x8000000080000000);
    *(uint128_t *)&local_118[16] = *(uint128_t *)((void *)v4 + 192);
    v10 = *(uint128_u *)((void *)v4 + 208) ^ u128(0x8000000080000000, 0x8000000080000000);
    *(uint32_u *)local_64 = 0;
    *(uint128_t *)&local_118[32] = v10;
    __chkstk();
    v11 = (uint64_t)local_118 - v7;
    *(uint8_t *)(v11 - 16) = a2;
    sub_144da15d0(local_118, v11, local_64, (uint32_t)v2, __unset(stack_28));
    if (*(uint8_t *)&g_149fd62ec != 1) {
        v12 = 0;
        v13 = v11;
    } else {
        v14 = (uint64_t)(((int64_t)v2 << 2) + 15) & 0xfffffffffffffff0;
        __chkstk();
        v12 = v11 - v14;
        v13 = v12;
    }
    if (*(int32_u *)local_64 < 1) {
        v15 = a2;
    } else {
        *(uint64_u *)&local_b8[72] = v12;
        if (v5 || *(uint8_t *)&g_149fd62ee != 1) {
            v16 = NULL;
        } else {
            v16 = *(ptr_u *)(sub_145267130() + 8);
        }
        v17 = *(uint64_u *)&g_149fd6288;
        v18 = *(ptr_u *)g_149fd6200;
        v19 = *(uint8_t *)&g_149fd62ed;
        *(uint32_u *)&local_64[16] = a1;
        *(ptr_u *)&local_b8[64] = v4;
        v20 = v16 != NULL;
        *(uint64_u *)&local_b8[24] = v17;
        v21 = *(uint128_u *)&g_149fd62b8;
        *(uint128_t *)local_b8 = v_shuffle32x4(v_shuffle32x4(v_shuffle64x2(v21, *(uint128_u *)&g_149fd62b4, 0, 2), v21, 2, 0, 5, 7), (uint128_t)*(uint32_u *)&g_149fd62c8, 0, 1, 2, 4);
        *(uint64_u *)&local_b8[16] = v_fdiv32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_sitof32x4(v_zext16to32x4((uint64_t)v18->f0x38_32)));
        *(uint32_u *)&local_b8[32] = v4->f0x6f4_32;
        *(uint32_u *)&local_b8[36] = ((uint8_t)a2 != 0 ? 0 : v19) + ((uint64_t)v20 << 1);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v22 = *(uint16_u *)&g_149fd622e;
        v23 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
        *(uint64_u *)&local_64[4] = v23;
        if (v22 != 0) {
            v24 = *(ptr_u *)v23;
            v25 = (uint32_t)v22 >> 2;
            sub_144da8e20(v24, v22, sub_144e3d460(v24, v22, local_b8, 48));
            *(uint16_u *)((void *)v24 + (v25 << 1) + 0x70c0) = 0;
            v23 = *(uint64_u *)&local_64[4];
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v26 = *(ptr_u *)v3;
        if (v26->f0x715_8 == 0) {
            *(uint64_u *)local_b8 = 0x3f800000;
            *(uint64_u *)&local_b8[8] = 0;
            *(uint64_u *)&local_b8[16] = 0x3f80000000000000;
            *(uint64_u *)&local_b8[24] = 0;
            *(uint64_u *)&local_b8[32] = 0;
            *(uint64_u *)&local_b8[40] = 0x3f800000;
            *(uint128_t *)&local_b8[48] = 0;
            sub_144e3d5c0(v26, local_b8, 0);
        }
        v26->f0x715_8 = 1;
        v27 = (void *)*(uint64_t __seg_gs *)0x58;
        *(uint64_u *)&local_64[20] = *(uint64_u *)(g_149fd6200 + ((uint64_t)(*(uint8_t *)&g_149fd6233 & (uint8_t)a2) << 3));
        if (*(uint8_t *)(*(uint64_u *)(v27 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v28 = *(ptr_u *)v23;
        v29 = (struct s_14146c320_43 *)sub_1404e1910();
        if (v29 != NULL) {
            if ((uint16_t)(v29->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                v28->f0x121a4_8 = 1;
                *(uint32_u *)local_b8 = 0xffffffff;
                *(uint16_u *)&local_b8[4] = 0xffff;
                *(uint16_u *)(v13 - 16) = 259;
                sub_144dbce00(v28, 0, v29, local_b8, __unset(stack_28));
            }
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        if (v16 != NULL) {
            if ((uint16_t)(v16->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                v30 = *(ptr_u *)v23;
                v30->f0x121a4_8 = 1;
                *(uint32_u *)local_b8 = 0xffffffff;
                *(uint16_u *)&local_b8[4] = 0xffff;
                *(uint16_u *)(v13 - 16) = 259;
                sub_144dbce00(v30, 0, v16, local_b8, __unset(stack_28));
            }
        }
        v31 = *(uint32_u *)&local_64[16];
        *(uint8_t *)&local_64[35] = a2;
        if (v31 != 1) {
            v32 = 20 - (uint32_t)((*(uint8_t *)&g_149fd62ed ^ 1) | (uint8_t)a2);
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
        } else if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
            v32 = 21;
        } else {
            v32 = 21;
            sub_1455db994();
        }
        sub_1452d22e0(*(uint64_u *)v23, v32);
        v33 = *(uint16_u *)&g_146be8fea;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        if (!v20) {
            v16 = *(ptr_u *)&g_149f361d0;
        }
        v34 = *(uint16_u *)&g_149fd6228;
        if (v16 == NULL) {
            v35 = 0;
        } else {
            v35 = v16->f0x28_64;
        }
        if (v34 != 0) {
            v36 = *(ptr_u *)v23;
            v37 = (uint32_t)v34 >> 2;
            v38 = (uint64_t)v36 + (v37 << 3) + 64;
            if (*(uint64_u *)v38 != v35) {
                *(uint64_u *)v38 = v35;
                v36->f0x20_64 = v36->f0x20_64 | ((uint64_t)1 << ((uint8_t)v34 & 3));
                sub_144d9dcb0(v36, v34, 0);
                *(uint16_u *)((void *)v36 + (v37 << 1) + 0x6200) = 0;
            }
        }
        v39 = *(uint32_u *)&local_64[16];
        if (v39 == 4) {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v40 = *(uint8_t *)(*(uint64_u *)v3 + 1740) != 0 ? (uint64_t)&g_1490a2e78 : (uint64_t)&g_1491640a0;
                v41 = *(uint16_u *)v40;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                    v40 = __clobbered_r8;
                }
            } else {
                v40 = __clobbered_r8;
                v41 = *(uint16_u *)(*(uint8_t *)(*(uint64_u *)v3 + 1740) != 0 ? (uint64_t)&g_1490a2e78 : (uint64_t)&g_1491640a0);
            }
            v42 = *(ptr_u *)v23;
            v43 = *(uint8_t *)&g_14a9583d8;
            if (v42->f0x1236c_8 != v43) {
                v42->f0x1236c_8 = v43;
                v42->f0x12520_64 = ((uint32_t)(v42->f0x123ec_8 != v43) << 19) | (v42->f0x12520_64 & 0xfffffffffff7ffff);
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v42 = *(ptr_u *)v23;
                v40 = __clobbered_r8;
            }
            if (v42->f0x1236e_16 != v41) {
                v42->f0x1236e_16 = v41;
                v42->f0x12520_64 = ((uint32_t)(v42->f0x123ee_16 != v41) << 20) | (v42->f0x12520_64 & 0xffffffffffefffff);
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v42 = *(ptr_u *)v23;
                v40 = __clobbered_r8;
            }
            if (v42->f0x12378_16 != v33) {
                v42->f0x12378_16 = v33;
                v42->f0x12522_8 = v42->f0x12522_8 | 0x20;
            }
            v44 = *(ptr_u *)&g_149fd6218;
            v45 = (v40 & 0xffffffffffffff00) | *(uint8_t *)&g_149fd6224;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                v46 = v33;
            } else {
                v45 = (uint32_t)v45;
                sub_1455db994();
                v42 = *(ptr_u *)v23;
                v46 = v45;
            }
            sub_1454793f0(v44, v42, v45, 0);
            v47 = *(ptr_u *)(g_149fd6200 + ((uint64_t)(*(uint8_t *)&g_149fd6233 & *(uint8_t *)&local_64[35]) << 3));
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v48 = *(uint16_u *)&g_149fd6226;
            if (v47 == NULL) {
                v49 = 0;
            } else {
                v49 = v47->f0x28_64;
            }
        } else {
            if (v39 != 2) {
                v50 = *(uint8_t *)&g_149fd6220;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                v51 = *(ptr_u *)v23;
                v52 = *(uint8_t *)&g_14a9583d8;
                if (v51->f0x1236c_8 != v52) {
                    v51->f0x1236c_8 = v52;
                    v51->f0x12520_64 = ((uint32_t)(v51->f0x123ec_8 != v52) << 19) | (v51->f0x12520_64 & 0xfffffffffff7ffff);
                }
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                    v51 = *(ptr_u *)v23;
                }
                v53 = *(uint16_u *)&g_149dd6f40;
                if (v51->f0x1236e_16 != v53) {
                    v51->f0x1236e_16 = v53;
                    v51->f0x12520_64 = ((uint32_t)(v51->f0x123ee_16 != v53) << 20) | (v51->f0x12520_64 & 0xffffffffffefffff);
                }
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                    v51 = *(ptr_u *)v23;
                }
                if (v51->f0x12378_16 != v33) {
                    v51->f0x12378_16 = v33;
                    v51->f0x12522_8 = v51->f0x12522_8 | 0x20;
                }
                v54 = *(ptr_u *)&g_149fd6218;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                    v51 = *(ptr_u *)v23;
                }
                sub_1454793f0(v54, v51, v50, 0);
                v55 = *(ptr_u *)(g_149fd6200 + ((uint64_t)(*(uint8_t *)&g_149fd6233 & *(uint8_t *)&local_64[35]) << 3));
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                v56 = *(uint16_u *)&g_149fd6226;
                if (v56 == 0) {
                    v46 = v33;
                    goto L_b109;
                }
                v48 = v56;
                v57 = *(ptr_u *)v23;
                v49 = v55->f0x28_64;
                v46 = v33;
                goto L_b107;
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v58 = *(uint16_u *)(*(uint8_t *)(*(uint64_u *)v3 + 1740) != 0 ? (uint64_t)&g_1490a2e78 : (uint64_t)&g_1491640a0);
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
            } else {
                v58 = *(uint16_u *)(*(uint8_t *)(*(uint64_u *)v3 + 1740) != 0 ? (uint64_t)&g_1490a2e78 : (uint64_t)&g_1491640a0);
            }
            v59 = *(ptr_u *)&local_64[20];
            v60 = *(ptr_u *)v23;
            v61 = *(uint8_t *)&g_14a9583d8;
            if (v60->f0x1236c_8 != v61) {
                v60->f0x1236c_8 = v61;
                v60->f0x12520_64 = ((uint32_t)(v60->f0x123ec_8 != v61) << 19) | (v60->f0x12520_64 & 0xfffffffffff7ffff);
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v60 = *(ptr_u *)v23;
            }
            if (v60->f0x1236e_16 != v58) {
                v60->f0x1236e_16 = v58;
                v60->f0x12520_64 = ((uint32_t)(v60->f0x123ee_16 != v58) << 20) | (v60->f0x12520_64 & 0xffffffffffefffff);
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v60 = *(ptr_u *)v23;
            }
            if (v60->f0x12378_16 != v33) {
                v60->f0x12378_16 = v33;
                v60->f0x12522_8 = v60->f0x12522_8 | 0x20;
            }
            v62 = *(ptr_u *)&g_149fd6218;
            v63 = *(uint8_t *)&g_149fd6223;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v60 = *(ptr_u *)v23;
            }
            sub_1454793f0(v62, v60, v63, 0);
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v48 = *(uint16_u *)&g_149fd6226;
            if (v59 == NULL) {
                v46 = v33;
                v49 = 0;
            } else {
                v49 = v59->f0x28_64;
                v46 = v33;
            }
        }
        if (v48 != 0) {
            v57 = *(ptr_u *)v23;
        L_b107:
            v64 = (uint32_t)v48 >> 2;
            v65 = (uint64_t)v57 + (v64 << 3) + 64;
            if (*(uint64_u *)v65 != v49) {
                *(uint64_u *)v65 = v49;
                v57->f0x20_64 = v57->f0x20_64 | ((uint64_t)1 << ((uint8_t)v48 & 3));
                sub_144d9dcb0(v57, v48, 0);
                *(uint16_u *)((void *)v57 + (v64 << 1) + 0x6200) = 0;
            }
        }
    L_b109:
        v66 = *(uint32_u *)local_64;
        if (v66 != 0) {
            v67 = v66;
            v68 = 0;
            v46 = 0;
            for (;;) {
                v69 = v67 < 512 ? v67 : 512;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                v70 = *(ptr_u *)*(uint64_u *)&local_64[4];
                v71 = *(uint64_u *)&g_149164098;
                if (v70->f0x12320_64 != v71) {
                    v70->f0x12320_64 = v71;
                    v70->f0x12522_8 = v70->f0x12522_8 | 0x80;
                }
                if (v70->f0x1237d_8 != 19) {
                    v70->f0x1237d_8 = 19;
                    v70->f0x12520_64 = ((uint32_t)(v70->f0x123fd_8 != 19) << 18) | (v70->f0x12520_64 & 0xfffffffffffbffff);
                }
                v72 = v70->f0x12190_32;
                v73 = v69 << 2;
                v74 = v72 << 2;
                *(uint32_u *)(g_149ab3b80 + v74) = 1;
                *(uint32_u *)(g_149ab3be0 + v74) = v73;
                v70->f0x12530_32 = 1;
                *(uint64_u *)(g_149188c70 + (v72 << 3)) = sub_14517a290(v70, v73, 48, g_149ab3bb0 + v74);
                if (v67 >= 1) {
                    *(uint32_u *)&local_64[20] = v68 + (uint32_t)v69;
                    v75 = v69;
                    do {
                        v76 = *(uint32_u *)&local_64[16];
                        *(uint32_u *)(v13 - 8) = *(uint32_u *)&g_149fd62a4;
                        *(uint32_u *)(v13 - 16) = 0x3f800000;
                        if ((uint8_t)sub_144fc3ec0((uint32_t)v68, v76, local_118, v11, __unset(stack_28), __unset(stack_30)) != 0 && *(uint8_t *)&g_149fd62ec == 1) {
                            *(uint32_u *)(*(uint64_u *)&local_b8[72] + ((int64_t)v46 << 2)) = v68;
                            v46 = v46 + 1;
                        }
                        v68 = (uint32_t)v68 + 1;
                        v75 = v75 - 1;
                    } while (v75 != 0);
                    v68 = *(uint32_u *)&local_64[20];
                }
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                v77 = *(ptr_u *)*(uint64_u *)&local_64[4];
                v78 = (uint64_t)v77->f0x12190_32 << 2;
                sub_144f54050(v77, *(uint32_u *)(g_149ab3be0 + v78), *(uint32_u *)(g_149ab3b80 + v78), *(uint32_u *)(g_149ab3bb0 + v78));
                if ((*(uint32_u *)v77->f0x12198_64 & 0xc000000) != 0) goto continue_b128;
                if ((uint8_t)sub_144e88f60(v77) == 0) goto continue_b128;
                v79 = (void *)v77->f0x12198_64;
                while ((*(uint32_u *)v79 & 0xe000000) != 0x2000000) {
                    *(ptr_u *)&local_64[20] = v79;
                    sub_140037a50(v79, 0, 1);
                    v79 = *(ptr_u *)&local_64[20];
                }
                sub_140056cb0(v77, __noarg, __noarg);
            continue_b128:
                sub_14517a220(v77);
                if (v67 != v69) {
                    v67 = v67 - v69;
                } else {
                    break;
                }
            }
            v23 = *(uint64_u *)&local_64[4];
            if (((v46 != 0) & *(uint8_t *)&g_149fd62ec) == 1) {
                v80 = 0;
                for (;;) {
                    v81 = v46 < 512 ? v46 : 512;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    v82 = *(ptr_u *)v23;
                    v83 = *(uint64_u *)&g_149164098;
                    if (v82->f0x12320_64 != v83) {
                        v82->f0x12320_64 = v83;
                        v82->f0x12522_8 = v82->f0x12522_8 | 0x80;
                    }
                    if (v82->f0x1237d_8 != 19) {
                        v82->f0x1237d_8 = 19;
                        v82->f0x12520_64 = ((uint32_t)(v82->f0x123fd_8 != 19) << 18) | (v82->f0x12520_64 & 0xfffffffffffbffff);
                    }
                    v84 = v82->f0x12190_32;
                    v85 = v81 << 2;
                    v86 = v84 << 2;
                    *(uint32_u *)(g_149ab3b80 + v86) = 1;
                    *(uint32_u *)(g_149ab3be0 + v86) = v85;
                    v82->f0x12530_32 = 1;
                    *(uint64_u *)(g_149188c70 + (v84 << 3)) = sub_14517a290(v82, v85, 48, g_149ab3bb0 + v86);
                    if (v46 < 1) {
                        v87 = v81;
                    } else {
                        *(uint64_u *)&local_64[20] = (uint32_t)v81;
                        v88 = *(uint32_u *)&local_64[16];
                        v89 = *(ptr_u *)&local_b8[72];
                        *(uint32_u *)&local_b8[80] = v80 + (uint32_t)v81;
                        v90 = v81;
                        do {
                            v91 = (uint32_t)v80 + 1;
                            v92 = *(uint32_u *)(v89 + ((uint64_t)(uint32_t)v80 << 2));
                            *(uint32_u *)(v13 - 8) = *(uint32_u *)&g_149fd62a8;
                            *(uint32_u *)(v13 - 16) = 0xbf800000;
                            sub_144fc3ec0(v92, v88, local_118, v11, __unset(stack_28), __unset(stack_30));
                            v80 = v91;
                            v90 = v90 - 1;
                        } while (v90 != 0);
                        v87 = *(uint64_u *)&local_64[20];
                        v80 = *(uint32_u *)&local_b8[80];
                    }
                    v23 = *(uint64_u *)&local_64[4];
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    v93 = *(ptr_u *)v23;
                    v94 = (uint64_t)v93->f0x12190_32 << 2;
                    sub_144f54050(v93, *(uint32_u *)(g_149ab3be0 + v94), *(uint32_u *)(g_149ab3b80 + v94), *(uint32_u *)(g_149ab3bb0 + v94));
                    if ((*(uint32_u *)v93->f0x12198_64 & 0xc000000) != 0) goto continue_b149;
                    if ((uint8_t)sub_144e88f60(v93) == 0) goto continue_b149;
                    v95 = (void *)v93->f0x12198_64;
                    while ((*(uint32_u *)v95 & 0xe000000) != 0x2000000) {
                        *(ptr_u *)&local_64[20] = v95;
                        sub_140037a50(v95, 0, 1);
                        v95 = *(ptr_u *)&local_64[20];
                    }
                    sub_140056cb0(v93, __noarg, __noarg);
                continue_b149:
                    sub_14517a220(v93);
                    v96 = v46 - v87;
                    if ((uint32_t)v46 != v87) {
                        v46 = v96;
                    } else {
                        break;
                    }
                }
                v46 = v96;
            }
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v97 = *(ptr_u *)v23;
        v15 = *(uint8_t *)&local_64[35];
        v4 = *(ptr_u *)&local_b8[64];
        v98 = (struct s_14146c320_75 *)v97->f0x12748_64;
        if (v98 != NULL) {
            v99 = v98->f0xa_8;
            if ((v99 & 0xf) != 0) {
                if ((v99 & 1) != 0) {
                    v100 = v97->f0x12750_8;
                    if (v97->f0x1236c_8 != v100) {
                        v97->f0x1236c_8 = v100;
                        v101 = v97->f0x12520_64;
                        if (v97->f0x123ec_8 == v100) {
                            v102 = v101 & 0xfffffffffff7ffff;
                        } else {
                            v102 = v101 | 0x80000;
                        }
                        v97->f0x12520_64 = v102;
                    }
                }
                if ((v99 & 2) != 0) {
                    v103 = v97->f0x12752_16;
                    if (v97->f0x1236e_16 != v103) {
                        v97->f0x1236e_16 = v103;
                        v104 = v97->f0x12520_64;
                        if (v97->f0x123ee_16 == v103) {
                            v105 = v104 & 0xffffffffffefffff;
                        } else {
                            v105 = v104 | 0x100000;
                        }
                        v97->f0x12520_64 = v105;
                    }
                }
                if ((v99 & 8) != 0) {
                    v106 = v97->f0x12758_32;
                    if (v97->f0x12368_32 != v106) {
                        v97->f0x12368_32 = v106;
                        v107 = v97->f0x12520_64;
                        if (v97->f0x123e8_32 == v106) {
                            v108 = v107 & 0xfffffffffdffffff;
                        } else {
                            v108 = v107 | 0x2000000;
                        }
                        v97->f0x12520_64 = v108;
                    }
                }
                if ((v99 & 4) != 0) {
                    v109 = v97->f0x12754_16;
                    if (v97->f0x12378_16 != v109) {
                        v97->f0x12378_16 = v109;
                        v97->f0x12522_8 = v97->f0x12522_8 | 0x20;
                    }
                }
            }
        }
        v97->f0x12748_64 = 0;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v97 = *(ptr_u *)v23;
        }
        sub_144fa7ab0(v97);
        ((uint64_t (*)(FD_ANYARGS))sub_1451da8c0)(1.0f, 0);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v110 = *(uint16_u *)&g_149fd622e;
    if (v110 != 0) {
        v111 = (uint32_t)v110 >> 2;
        v112 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776);
        v113 = (uint64_t)v112 + (v111 << 3) + 0x5540;
        if (*(uint64_u *)v113 != 0) {
            *(uint64_u *)v113 = 0;
            v112->f0x20_64 = v112->f0x20_64 | ((uint64_t)4096 << ((uint8_t)v110 & 3));
            sub_144da8e20(v112, v110, 0);
            *(uint16_u *)((void *)v112 + (v111 << 1) + 0x70c0) = 0;
        }
    }
    v114 = atomic_add32((uint64_t)&g_149164090, 0xffffffff);
    if (v15 != 0 && *(uint8_t *)&g_149fd6234 == 0) {
        sub_1408759b0(local_b8);
        sub_144fa0510(v4, *(uint32_u *)local_b8, *(uint32_u *)&local_b8[4]);
    }
    return;
}
