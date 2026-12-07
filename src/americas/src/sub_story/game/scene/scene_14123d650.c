#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14123d650.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_140017050.h"
#include "americas/src/sub_story/game/audio/audio_140018350.h"
#include "americas/src/sub_story/game/control/control_14006e5d0.h"
#include "americas/src/sub_story/game/audio/audio_140078fe0.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/renderer/renderer_14012ac20.h"
#include "americas/src/sub_story/game/script/script_14021fda0.h"
#include "americas/src/sub_story/game/scene/scene_140317110.h"
#include "americas/src/sub_story/game/audio/audio_1403415f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/scene/scene_1404a6900.h"
#include "americas/src/sub_story/game/audio/audio_140835770.h"
#include "americas/src/sub_story/game/scene/scene_1409517a0.h"
#include "americas/src/sub_story/game/scene/scene_140f271a0.h"
#include "americas/src/sub_story/game/scene/scene_1410905d0.h"
#include "americas/src/sub_story/game/audio/audio_14157ef10.h"
#include "americas/src/sub_story/game/audio/audio_1420cdfb0.h"
#include "americas/src/sub_story/game/audio/audio_1443d5910.h"
#include "americas/src/sub_story/game/scene/scene_144d9fbe0.h"
#include "americas/src/sub_story/game/scene/scene_144da31b0.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8a80.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8ab0.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8b40.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8b50.h"
#include "americas/src/sub_story/game/audio/audio_144f7b6a0.h"
#include "americas/src/sub_story/game/scene/scene_1451fcd00.h"
#include "americas/src/sub_story/game/system/system_14523c810.h"
#include "americas/src/sub_story/game/renderer/renderer_1452713f0.h"
#include "americas/src/sub_story/game/scene/scene_1452b3070.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_14123d650(struct class_1465facf0 *a1)
{
    uint32_t v1, v4, v5, v9, v24;
    int64_t v2;
    struct s_14123d650_34 *v3;
    struct s_14123d650_35 *v6, *v41;
    void *v7, *v10, *v22, *v23, *v30, *v31, *v32, *v33, *v34, *v36, *v38, *v39;
    struct s_1408404b0_0 *v8;
    struct s_14123d650_36 *v11;
    float v12, v15, v16, v19, v20, v35, v37;
    uint64_t v13, v14, v17, v18, v21, v25, v26, v27, v28, v29;
    struct s_1409519a0_0 *v40;
    uint64_t local_490;
    uint8_t local_488[29];
    uint8_t local_10e[24];

    if (*(int32_u *)&g_149ce236c > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_149ce236c);
        if (*(uint32_u *)&g_149ce236c == -1) {
            *(uint64_u *)g_149ce2350 = 0x87781f5c360feeaf;
            *(uint64_u *)(g_149ce2350 + 8) = 0xfbd5cd069e4bf269;
            *(uint64_u *)&g_149ce2360 = 0xcd215c2ee0859332;
            *(uint32_u *)&g_149ce2368 = 0x6dea5b77;
            sub_1455db934(&g_149ce236c);
        }
    }
    v1 = *(uint32_u *)&g_14aa31a9c;
    v2 = v1 - a1->f0x404_32;
    sub_144ec8b40();
    v3 = (struct s_14123d650_34 *)sub_144ec8b50();
    if ((uint8_t)sub_14006e5d0(v3->f0x20_64, v3->f0x28_16, 0x1c46ad2) == 0) {
        if (a1->f0x6e1_8 == 0 && *(uint8_t *)&g_14abbe2e0 == 0) {
            if ((uint8_t)sub_144f7b6a0() == 0 && *(uint8_t *)&g_14abbe2e1 == 0) {
                a1->f0x6e1_8 = 1;
            }
        }
    }
    v4 = a1->f0x3a8_32;
    if (v4 != 0) {
        v5 = v4 - 1;
        if (v5 > 3) {
            a1->f0x404_32 = v1;
            return;
        }
        switch ((uint64_t)v5) {
        case 0:
            v6 = (struct s_14123d650_35 *)a1->f0x408_64;
            if (v6 == NULL) {
                *(uint8_t *)&local_488[28] = 4;
                *(uint32_u *)&local_488[16] = 0xffffffff;
                *(ptr_u *)&local_488[8] = (void *)sub_1443d9500;
                *(ptr_u *)local_488 = (void *)sub_1443d9520;
                *(uint64_u *)&local_488[20] = 0x600000000;
                v6 = (struct s_14123d650_35 *)sub_14157ef10(local_488);
                a1->f0x408_64 = (uint64_t)v6;
                if (v6 == NULL) break;
            }
            if (v6->f0x50_32 == 1) {
                a1->f0x3a8_32 = 2;
            }
            break;
        case 1:
            a1->f0x3a8_32 = 4;
            if ((uint8_t)sub_14123de70(a1->f0x51c_8) == 0) {
                a1->f0x404_32 = v1;
                return;
            }
            if (a1->f0x408_64 == 0) {
                a1->f0x404_32 = v1;
                return;
            }
            v7 = (void *)a1 + 560;
            if (sub_144da31b0(v7) == 0) {
                sub_1452b3070(local_488);
                *(uint8_t *)&local_10e[23] = *(uint8_t *)&g_146d82750;
                sub_1451fcd00(a1->f0x198_64, a1->f0x1a4_32, &local_490, 0xcb05172c);
                sub_140f29110(a1, local_490, v7, local_488);
                sub_144de1380(local_10e);
            }
            v8 = (struct s_1408404b0_0 *)sub_144da31b0(v7);
            if (v8 == NULL) {
                a1->f0x404_32 = v1;
                return;
            }
            v9 = (uint32_t)sub_1408404b0(v8, *(uint64_u *)(a1->f0x408_64 + 72), (__clobbered_r8 & 0xffffffffffffff00) | 1, 0);
            if (v9 == 1) {
                sub_1404a7a60(sub_144da31b0(v7));
                sub_145271bd0(&g_149ce22c8, 0xd272e3e6);
                a1->f0x3a8_32 = 3;
            } else if (v9 == 0) {
                a1->f0x3a8_32 = 2;
            }
            break;
        case 2:
            v10 = (void *)a1 + 560;
            v11 = (struct s_14123d650_36 *)sub_144da31b0(v10);
            if (v11 == NULL) {
                a1->f0x3a8_32 = 4;
            } else {
                v12 = f32_min_x86(0.1f, (float)v2 * 0.001f);
                v13 = sub_14523c910();
                v14 = *(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)v11->f0x7e_8 * 0x8ad0 + 0x8ac0) + v11->f0xd4_16 * *(uint32_u *)&g_14ab73a8c + 1594;
                *(uint8_t *)v14 = ((uint8_t)v13 << 1) | (*(uint8_t *)v14 & 0xfd);
                v15 = a1->f0x3ac_f32;
                v16 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v15 < a1->f0x3b0_f32), insert128(0x3dcccccd, as_u32(v12 * 0.01f), 0, 32), insert128(0x3c23d70a, as_u32(f32_fma(-v12, 0.01f, -0.0f)), 0, 32))) + v15;
                a1->f0x3ac_f32 = v16;
                if (!(v16 > 1.0f)) {
                    if (0.0f > v16) {
                        v17 = 0x3f80000000000000;
                        a1->f0x3ac_64 = v17;
                        v16 = as_f32((uint32_t)v17);
                    }
                } else {
                    v18 = 0x3f800000;
                    a1->f0x3ac_64 = v18;
                    v16 = as_f32((uint32_t)v18);
                }
                v19 = v12 * 0.04f;
                v20 = 1.0f - v16;
                v21 = 0;
                do {
                    v22 = (void *)a1 + v21;
                    v23 = v22 + 760;
                    v24 = *(uint32_u *)v23;
                    if (v24 == 0) {
                        v25 = *(uint64_u *)&g_14ab7ef38;
                        v26 = (uint64_t)(uint32_t)v25 * 0x5cdcfaa7 + (v25 >> 32);
                        v27 = (uint64_t)(uint32_t)v26 * 0x5cdcfaa7 + (v26 >> 32);
                        *(float_u *)(v22 + 872) = 4.2796135e-5f * (float)(int32_t)((uint32_t)v26 & 0x7fffff);
                        v28 = (uint64_t)(uint32_t)v27 * 0x5cdcfaa7 + (v27 >> 32);
                        v29 = (uint64_t)(uint32_t)v28 * 0x5cdcfaa7 + (v28 >> 32);
                        *(float_u *)(v22 + 844) = 4.2796135e-5f * (float)(int32_t)((uint32_t)v27 & 0x7fffff);
                        *(uint32_u *)(v22 + 788) = 0;
                        *(float_u *)(v22 + 816) = f32_fma((float)(int32_t)((uint32_t)v28 & 0x7fffff), 1.7881393e-7f, 0.5f) * *(float_u *)(g_1465fae70 + v21);
                        *(uint32_u *)v23 = 1;
                        *(uint64_u *)&g_14ab7ef38 = v29;
                        *(float_u *)(v22 + 900) = f32_fma((float)(int32_t)((uint32_t)v29 & 0x7fffff), 5.364418e-6f, 30.0f) * f32_fma(v20, *(float_u *)(g_1465faeb0 + v21), *(float_u *)(g_1465fae90 + v21));
                    } else {
                        if (v24 != 1) {
                            if (v24 != 2) goto continue_b40;
                            v30 = v22 + 788;
                            sub_144d9ff70(&g_149ce22c8, *(uint32_u *)v30);
                            v31 = (void *)sub_144da31b0(v10);
                            v32 = *(ptr_u *)v31;
                            VTCALL(v32, 3)(v31, *(uint32_u *)(g_1465fae50 + v21), v32);
                            v33 = (void *)sub_144da31b0(v10);
                            v34 = *(ptr_u *)v33;
                            VTCALL(v34, 3)(v33, *(uint32_u *)(g_149ce2350 + v21), v34);
                            v35 = f32_fma(v19, *(float_u *)(v22 + 816), *(float_u *)v30);
                            *(float_u *)v30 = v35;
                            if (!(v35 >= 2.0f)) goto continue_b40;
                            *(uint32_u *)v23 = 0;
                            goto continue_b40;
                        }
                        v36 = v22 + 900;
                        v37 = *(float_u *)v36 - v12;
                        *(float_u *)v36 = v37;
                        if (0.0f >= v37) {
                            *(uint32_u *)v23 = 2;
                        }
                    }
                    v38 = (void *)sub_144da31b0(v10);
                    v39 = *(ptr_u *)v38;
                    VTCALL(v39, 3)(v38, *(uint32_u *)(g_1465fae50 + v21), v39);
                continue_b40:
                    v21 = v21 + 4;
                } while (v21 != 28);
                if ((uint8_t)sub_14123de70(a1->f0x51c_8) == 0) {
                    a1->f0x3a8_32 = 4;
                }
                if (a1->f0x6e5_8 != 0 || *(int32_u *)&g_14aaf304c >= 1) {
                    sub_1443d9550(a1);
                    a1->f0x6e5_8 = 0;
                }
            }
            break;
        case 3:
            *(uint128_u *)((void *)a1 + 772) = 0;
            *(uint128_u *)((void *)a1 + 760) = 0;
            v40 = (struct s_1409519a0_0 *)sub_144da31b0((void *)a1 + 560);
            if (v40 != NULL) {
                sub_1409519a0(v40, 1, 0x7585d45d);
            }
            v41 = (struct s_14123d650_35 *)a1->f0x408_64;
            if (v41 != NULL) {
                sub_1420cdfb0(v41, 0xffffffff);
                a1->f0x408_64 = 0;
            }
            a1->f0x3a8_64 = 0;
            a1->f0x6e4_8 = 1;
            break;
        default:
            __unreachable();
        }
    } else if ((uint8_t)sub_14123de70(a1->f0x51c_8) != 0 && a1->f0x6e1_8 == 1) {
        a1->f0x3a8_32 = 1;
        a1->f0x6e4_8 = 1;
    }
    a1->f0x404_32 = v1;
    return;
}

int32_t sub_14123de70(uint8_t a1)
{
    uint64_t rsi;
    uint64_t v1, v3;
    uint8_t v2;
    uint32_t v4;

    if ((a1 & 1) != 0) {
        return 0;
    }
    if ((uint8_t)sub_1403415f0() != 0) {
        return 0;
    }
    if ((uint8_t)sub_144ec8ab0() == 0) {
        v1 = sub_144ec8a80();
        v2 = *(int32_u *)&g_14aaf304c > 0;
        v3 = (rsi & 0xffffffffffffff00) | v2;
        if ((((uint8_t)v1 ^ 1) | v2) != 0) {
            return v3;
        }
    } else {
        v3 = (rsi & 0xffffffffffffff00) | 1;
        if (*(int32_u *)&g_14aaf304c > 0) {
            return v3;
        }
    }
    v4 = (v3 & 0xffffffffffffff00) | 1;
    if (*(uint8_t *)&g_14abbe2e0 != 0) {
        return (uint64_t)v4;
    }
    if ((uint8_t)sub_144f7b6a0() != 0) {
        return (uint64_t)v4;
    }
    return (v3 & 0xffffffffffffff00) | *(uint8_t *)&g_14abbe2e1;
}
