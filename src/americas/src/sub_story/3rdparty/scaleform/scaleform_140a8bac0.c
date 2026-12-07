#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a8bac0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/renderer/renderer_140111800.h"
#include "americas/src/sub_story/game/network/network_140118560.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/renderer/renderer_1401d94c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140204cb0.h"
#include "americas/src/sub_story/game/physics/physics_1409e2f00.h"
#include "americas/src/sub_story/game/physics/physics_1409e2f10.h"
#include "americas/src/sub_story/game/physics/physics_1409e2f40.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a8bfd0.h"
#include "americas/src/sub_story/game/renderer/renderer_144d9dcb0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e6abc0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fbbf20.h"
#include "americas/src/sub_story/game/renderer/renderer_145098200.h"
#include "americas/src/sub_story/game/renderer/renderer_145098230.h"
#include "americas/src/sub_story/game/renderer/renderer_1450982b0.h"
#include "americas/src/sub_story/game/renderer/renderer_145098330.h"
#include "americas/src/sub_story/game/renderer/renderer_1450983b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1450cc300.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1450d7cd0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452151f0.h"
#include "americas/src/sub_story/game/renderer/renderer_14523b600.h"
#include "americas/src/sub_story/game/physics/physics_14525bb30.h"
#include "americas/src/sub_story/game/physics/physics_14525bb80.h"
#include "americas/src/sub_story/game/physics/physics_14525c1f0.h"
#include "americas/src/sub_story/game/renderer/renderer_145338c90.h"
#include "americas/src/sub_story/game/audio/audio_1453c8610.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_140a8bac0(struct class_1463dd810 *a1)
{
    void *v1;
    uint64_t v2, v3, v5, v9, v10, v11, v12, v15, v16, v17, v18;
    struct s_140a8bac0_37 *v4;
    uint32_t v6;
    struct s_140a8bac0_35 *v7, *v13;
    struct s_140a8bac0_44 *v8;
    struct s_140a8bac0_46 *v14;
    struct s_1450983d0_1 *v19;
    uint128_t local_38;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = (void *)*(uint64_t __seg_gs *)0x58;
    v2 = *(uint64_u *)v1 + 4776;
    sub_1450cc310(*(uint64_u *)v2);
    sub_1450cc340(1.0f);
    sub_1450cc330();
    sub_1450d6c20();
    sub_1450cc320();
    sub_1450cf790();
    if (*(uint8_t *)(*(uint64_u *)(v1 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v3 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4328;
    v4 = *(ptr_u *)v3;
    if (v4 == NULL) {
        v5 = 0xffffffff;
    } else {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v4 = *(ptr_u *)v3;
        }
        v5 = v4->f0x1c_32;
    }
    sub_1450cd8d0(v5);
    local_38 = 0;
    sub_14525c1f0(&local_38);
    sub_145215570();
    sub_145338d50();
    sub_1450d7cd0();
    sub_1450cc450(*(uint64_u *)&g_148fc7130);
    v6 = a1->f0xc_32;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_1450cc410(*(uint64_u *)v2, v6);
    sub_1450ccb70();
    sub_1453c8610();
    sub_1453cb940();
    sub_1450cfe60(0);
    sub_1450cd760();
    sub_1450cc930();
    sub_1450ccb10();
    sub_1450982b0();
    sub_145098230();
    sub_145098200();
    sub_1450cc400();
    sub_1450ccd40();
    sub_14525bb30();
    sub_1450cc3c0(0);
    sub_1450cc660();
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_1450cdf00(*(uint64_u *)v2);
    sub_145098330();
    if (a1->f0x8_32 != 10) {
        sub_1409e2f10();
        sub_1409e2f40();
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v7 = *(ptr_u *)v2;
        v8 = *(ptr_u *)&g_1490a2e70;
        v9 = sub_140205850();
        if (v8 == NULL) {
            v10 = 0;
        } else {
            v10 = v8->f0x28_64;
        }
        if ((uint16_t)v9 != 0) {
            v11 = (uint32_t)(uint16_t)v9 >> 2;
            v12 = (uint64_t)v7 + (v11 << 3) + 64;
            if (*(uint64_u *)v12 != v10) {
                *(uint64_u *)v12 = v10;
                v7->f0x20_64 = v7->f0x20_64 | ((uint64_t)1 << ((uint8_t)v9 & 3));
                sub_144d9dcb0(v7, (uint16_t)v9, 0);
                *(uint16_u *)((void *)v7 + (v11 << 1) + 0x6200) = 0;
            }
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v13 = *(ptr_u *)v2;
        v14 = *(ptr_u *)&g_14876a850;
        v15 = sub_1409e2f00();
        if (v14 == NULL) {
            v16 = 0;
        } else {
            v16 = v14->f0x28_64;
        }
        if ((uint16_t)v15 != 0) {
            v17 = (uint32_t)(uint16_t)v15 >> 2;
            v18 = (uint64_t)v13 + (v17 << 3) + 64;
            if (*(uint64_u *)v18 != v16) {
                *(uint64_u *)v18 = v16;
                v13->f0x20_64 = v13->f0x20_64 | ((uint64_t)1 << ((uint8_t)v15 & 3));
                sub_144d9dcb0(v13, (uint16_t)v15, 0);
                *(uint16_u *)((void *)v13 + (v17 << 1) + 0x6200) = 0;
            }
        }
        if (a1->f0x8_32 == 60) {
            sub_1450983d0(0, *(uint64_u *)&g_149188b40, 0);
            sub_1450983d0(1, *(uint64_u *)&g_149188b48, 0);
            sub_1450983d0(2, *(uint64_u *)&g_149188b48, 0);
            v19 = *(ptr_u *)&g_149188b58;
        } else {
            sub_1450983d0(0, sub_144fbbf20(0), 0);
            sub_1450983d0(1, sub_144fbbf20(1), 0);
            sub_1450983d0(2, sub_144fbbf20(1), 0);
            v19 = (struct s_1450983d0_1 *)sub_144fbbf20(3);
        }
        sub_1450983d0(3, v19, 0);
        sub_14525bb80(*(uint64_u *)&g_14a02cf00);
    } else {
        sub_1450983d0(0, *(uint64_u *)&g_149188b40, 0);
        sub_1450983d0(1, *(uint64_u *)&g_149188b48, 0);
        sub_1450983d0(2, *(uint64_u *)&g_149188b48, 0);
        sub_1450983d0(3, *(uint64_u *)&g_149188b58, 0);
        sub_1450983b0(sub_144e6b070(), 0);
        sub_145098380(*(uint64_u *)&g_1491aca08);
        sub_140a8bfd0();
        sub_1450d3910(1, 0, 0);
        sub_140205b80(sub_14523b600());
        sub_140205940();
        sub_140205c60();
    }
    sub_1450cc370();
    sub_1450cd9c0();
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_1450ce8f0(*(uint64_u *)v2);
    sub_1450ce3f0();
    sub_1450cc380();
    sub_1450cc350();
    sub_1450d1dd0();
    sub_140205a40();
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_1450cc300(*(uint64_u *)v2);
    sub_1450cf470(0);
    sub_1450cd150(); return;
}
