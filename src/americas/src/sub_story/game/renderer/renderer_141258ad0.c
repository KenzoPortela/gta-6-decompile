#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141258ad0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/audio/audio_14005a470.h"
#include "americas/src/sub_story/game/renderer/renderer_14008e9f0.h"
#include "americas/src/sub_story/game/physics/physics_1400c4de0.h"
#include "americas/src/sub_story/game/network/network_140119fe0.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/renderer/renderer_14013a5d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140140590.h"
#include "americas/src/sub_story/game/peds/peds_1401a3710.h"
#include "americas/src/sub_story/game/renderer/renderer_1401d94c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1402e6e70.h"
#include "americas/src/sub_story/game/renderer/renderer_140369a50.h"
#include "americas/src/sub_story/game/renderer/renderer_140369a80.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9760.h"
#include "americas/src/sub_story/game/renderer/renderer_1404addf0.h"
#include "americas/src/sub_story/game/renderer/renderer_1404ade10.h"
#include "americas/src/sub_story/game/camera/camera_1404d57c0.h"
#include "americas/src/sub_story/game/renderer/renderer_14060ecf0.h"
#include "americas/src/sub_story/game/renderer/renderer_140862780.h"
#include "americas/src/sub_story/game/physics/physics_140862b10.h"
#include "americas/src/sub_story/game/camera/camera_140a52d90.h"
#include "americas/src/sub_story/game/renderer/renderer_140a689a0.h"
#include "americas/src/sub_story/game/renderer/renderer_140cfacb0.h"
#include "americas/src/sub_story/game/peds/peds_1413042a0.h"
#include "americas/src/sub_story/game/renderer/renderer_14131e640.h"
#include "americas/src/sub_story/game/renderer/renderer_141f8dcc0.h"
#include "americas/src/sub_story/game/renderer/renderer_14200e130.h"
#include "americas/src/sub_story/game/renderer/renderer_142030a80.h"
#include "americas/src/sub_story/game/renderer/renderer_142035f00.h"
#include "americas/src/sub_story/game/renderer/renderer_14249d0f0.h"
#include "americas/src/sub_story/game/renderer/renderer_14249d1a0.h"
#include "americas/src/sub_story/game/renderer/waterTex.h"
#include "americas/src/sub_story/game/renderer/renderer_14326ef00.h"
#include "americas/src/sub_story/game/renderer/FPWeaponRedDot.h"
#include "americas/src/sub_story/game/renderer/renderer_14336d9f0.h"
#include "americas/src/sub_story/game/renderer/renderer_14337d7a0.h"
#include "americas/src/sub_story/game/renderer/renderer_143564c70.h"
#include "americas/src/sub_story/game/renderer/renderer_1435d5230.h"
#include "americas/src/sub_story/game/renderer/renderer_143a225c0.h"
#include "americas/src/sub_story/game/renderer/renderer_144dbce00.h"
#include "americas/src/sub_story/game/renderer/renderer_144e6abc0.h"
#include "americas/src/sub_story/game/audio/audio_144f192a0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fa7ab0.h"
#include "americas/src/sub_story/game/physics/physics_144fc69b0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fc6c00.h"
#include "americas/src/sub_story/game/renderer/renderer_145003ee0.h"
#include "americas/src/sub_story/game/renderer/renderer_145003f30.h"
#include "americas/src/sub_story/game/renderer/renderer_1450a5da0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1450cc300.h"
#include "americas/src/sub_story/game/renderer/renderer_1452d22e0.h"
#include "americas/src/sub_story/game/renderer/renderer_145338c90.h"
#include "americas/src/sub_story/game/renderer/renderer_1453f9fa0.h"
#include "americas/src/sub_story/game/renderer/renderer_145425710.h"
#include "americas/src/sub_story/game/physics/physics_1455798b0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

uint64_t sub_141258ad0(struct s_141258ae0_0 *a1)
{
    return sub_141258ae0(a1);
}

uint64_t sub_141258ae0(struct s_141258ae0_0 *a1)
{
    void *v1, *v4, *v18, *v20;
    uint64_t v2, v5, v15, v19, v21;
    struct s_141258ae0_35 *v3, *v6, *v9, *v12, *v16, *v17, *v24, *v26, *v29;
    struct s_141258ae0_41 *v7;
    struct s_141258ae0_42 *v8;
    struct s_141258ae0_44 *v10;
    struct s_141258ae0_45 *v11;
    uint8_t v13;
    struct s_1450a5da0_3 *v14;
    struct s_141258ae0_56 *v22;
    struct s_141258ae0_57 *v23;
    struct s_144fc69b0_1 *v25;
    struct s_141258ae0_66 *v27;
    struct s_141258ae0_67 *v28;
    struct s_141258ae0_69 *v30;
    struct s_141258ae0_70 *v31;
    uint8_t local_50[8];
    uint128_t local_48;

    sub_1402e6e70(a1, 11);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = (void *)*(uint64_t __seg_gs *)0x58;
    v2 = *(uint64_u *)v1 + 4776;
    v3 = *(ptr_u *)v2;
    sub_14249d0f0(1, v3, 0x2f3633ca);
    if (*(uint8_t *)(*(uint64_u *)(v1 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_140369a50(*(uint64_u *)v2, 88);
    sub_1403c9760(1);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_1404ade10(*(uint64_u *)v2, 0, 0, 0);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v4 = (void *)*(uint64_t __seg_gs *)0x58;
    v5 = *(uint8_t *)(*(uint64_u *)v4 + 4756);
    sub_145338ca0(0);
    sub_145004200(0);
    sub_145338c90();
    sub_14060ee00();
    sub_140119fe0();
    sub_14060ee00();
    sub_143a25660();
    sub_145338cf0(sub_144e6b070());
    if (*(uint8_t *)(*(uint64_u *)(v4 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_1404addf0(*(uint64_u *)v2);
    sub_143275380();
    sub_14337d900(a1->f0x8_32);
    sub_142622eb0();
    sub_143373eb0();
    sub_143372af0();
    sub_143372e10();
    if ((uint8_t)sub_1401d9900() != 0) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v6 = *(ptr_u *)v2;
        v7 = (struct s_141258ae0_41 *)sub_1401a5110();
        if (v7 != NULL) {
            v8 = (struct s_141258ae0_42 *)v7->f0x8_64;
            if ((uint16_t)(v8->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                *(uint16_u *)&local_50[4] = v7->f0x16_16;
                *(uint32_u *)local_50 = v7->f0x12_32;
                v6->f0x121a4_8 = 1;
                sub_144dbce00(v6, 0, v8, local_50, 259);
            }
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v9 = *(ptr_u *)v2;
        v10 = (struct s_141258ae0_44 *)sub_1401a5130();
        if (v10 != NULL) {
            v11 = (struct s_141258ae0_45 *)v10->f0x8_64;
            if ((uint16_t)(v11->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                *(uint16_u *)&local_50[4] = v10->f0x16_16;
                *(uint32_u *)local_50 = v10->f0x12_32;
                v9->f0x121a4_8 = 1;
                sub_144dbce00(v9, 0, v11, local_50, 259);
            }
        }
        sub_142030a80(0);
        sub_141f8dcc0(1, 2);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v12 = *(ptr_u *)v2;
            v13 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
            v12->f0x12741_16 = 512;
            if (v13 == 0) {
                sub_1455db994();
                v12 = *(ptr_u *)v2;
            }
        } else {
            v12 = *(ptr_u *)v2;
            v12->f0x12741_16 = 512;
        }
        sub_1452d22e0(v12, 29);
        sub_1400c4de0(0);
        v14 = *(ptr_u *)&g_149188b78;
        v15 = sub_14131e9c0();
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v16 = *(ptr_u *)v2;
        *(uint64_u *)local_50 = v15;
        sub_1450a5da0(v16, v15 != 0, local_50, v14, 0, 0, 0, 1);
        sub_14008e9f0();
        sub_14060ecf0(a1, 1, 0);
        sub_14008e9f0();
        sub_1400c4de0(1);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v17 = *(ptr_u *)v2;
        if (v17->f0x1237c_8 == 1) {
            v17->f0x1237c_8 = 0;
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v17 = *(ptr_u *)v2;
        }
        sub_144fa7ab0(v17);
        sub_140a689a0();
    }
    v18 = (void *)a1 + 1984;
    v19 = v5 * 1840;
    sub_14131e640();
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v20 = v18 + v19;
    sub_140369a50(*(uint64_u *)v2, 107);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_1404ade10(*(uint64_u *)v2, 0, 0, 0);
    sub_145003ee0(v20, __noarg);
    sub_1413042a0();
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_1404addf0(*(uint64_u *)v2);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v21 = (__clobbered_r8 & 0xffffffffffffff00) | 1;
    sub_1404ade10(*(uint64_u *)v2, 1, v21, 1);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v22 = (struct s_141258ae0_56 *)sub_144e6b070();
    v23 = (struct s_141258ae0_57 *)v22->f0x8_64;
    if ((uint16_t)(v23->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        v24 = *(ptr_u *)v2;
        *(uint16_u *)&local_50[4] = v22->f0x1c_16;
        *(uint32_u *)local_50 = v22->f0x18_32;
        v24->f0x121a4_8 = 1;
        sub_144dbce00(v24, 0, v23, local_50, 259);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_140369a50(*(uint64_u *)v2, 108);
    sub_143275470();
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_1453fa0a0(*(uint64_u *)v2);
    sub_145004160();
    sub_1432b9e60(a1);
    sub_140369a80(a1, 11, 0);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_1453f9fa0(*(uint64_u *)v2);
    sub_145003ee0(v20, __noarg);
    sub_1450cc3c0(0);
    sub_143276190();
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_140369a50(*(uint64_u *)v2, 109);
    sub_14358f5a0(1);
    sub_143598ef0();
    sub_1435942a0();
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_1404addf0(*(uint64_u *)v2);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_1404ade10(*(uint64_u *)v2, 1, v21, 1);
    sub_143278690();
    sub_1432769c0();
    sub_140a52d90();
    sub_143598fe0();
    sub_143277050();
    sub_1455798b0();
    v25 = *(ptr_u *)&g_149188b78;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_140862b10(*(uint64_u *)v2, v25, 0);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v26 = *(ptr_u *)v2;
    v27 = (struct s_141258ae0_66 *)sub_144e6b070();
    if (v27 != NULL) {
        v28 = (struct s_141258ae0_67 *)v27->f0x8_64;
        if ((uint16_t)((uint32_t)v28->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_50[4] = v27->f0x1c_16;
            *(uint32_u *)local_50 = v27->f0x18_32;
            v26->f0x121a4_8 = 1;
            sub_144dbce00(v26, 0, v28, local_50, 275);
        }
    }
    sub_140cfacb0();
    local_48 = u128(0x3f8000003f800000, 0x3f8000003f800000);
    sub_144f192a0(0xffffffff, 0.0, &local_48, 1);
    sub_144fc6c00();
    sub_142035f00();
    sub_1435d7dc0();
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v29 = *(ptr_u *)v2;
    v30 = (struct s_141258ae0_69 *)sub_145425710();
    if (v30 != NULL) {
        v31 = (struct s_141258ae0_70 *)v30->f0x8_64;
        if ((uint16_t)((uint32_t)v31->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_50[4] = v30->f0x16_16;
            *(uint32_u *)local_50 = v30->f0x12_32;
            v29->f0x121a4_8 = 1;
            sub_144dbce00(v29, 1, v31, local_50, 261);
        }
    }
    sub_143599560();
    sub_14359a320();
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_140369a50(*(uint64_u *)v2, 110);
    sub_14327b920();
    sub_143591060();
    sub_140140590();
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_140369a50(*(uint64_u *)v2, 111);
    sub_143595e10();
    sub_143596520();
    sub_1404d57c0();
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_140862780(*(uint64_u *)v2);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_1404addf0(*(uint64_u *)v2);
    sub_1435984b0();
    sub_14200f610(__noarg, __noarg);
    return ((uint64_t (*)(FD_ANYARGS))sub_14249d1a0)(v3, 0x2f3633ca);
}
