#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141e688c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/renderer/alphaOit.h"
#include "americas/src/sub_story/game/frontend/frontend_141d11c60.h"
#include "americas/src/sub_story/game/renderer/StudioShotExporter.h"
#include "americas/src/sub_story/game/renderer/renderer_144da8bc0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fa7ab0.h"
#include "americas/src/sub_story/game/renderer/renderer_145003f30.h"
#include "americas/src/sub_story/game/renderer/renderer_1452b8c20.h"
#include "americas/src/sub_story/game/renderer/renderer_1452d22e0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_141e688c0(void)
{
    void *v1, *v6;
    uint64_t v2, v4, v9, v10, v11;
    struct s_141e688c0_35 *v3;
    struct s_1452b8c20_3 *v5;
    uint32_t v7;
    uint16_t v8;
    uint8_t local_40[8];
    uint8_t local_38[16];

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = (void *)*(uint64_t __seg_gs *)0x58;
    v2 = *(uint64_u *)v1 + 4776;
    v3 = *(ptr_u *)v2;
    sub_1452d22e0(v3, 61);
    v4 = *(uint64_u *)&g_14766b218;
    v5 = *(ptr_u *)&g_14766b1e0;
    *(uint64_u *)local_38 = *(uint64_u *)&g_14766b210;
    *(uint64_u *)&local_38[8] = v4;
    if (*(uint8_t *)(*(uint64_u *)(v1 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_1452b8c20(*(uint64_u *)v2, 2, local_38, v5, 0, 0, 0, 0);
    v6 = (void *)v3 + 0x12338;
    if ((((uint128_t)*(uint64_u *)&g_147669778 ^ (uint128_t)v3->f0x12348_64) | (*(uint128_u *)&g_147669768 ^ *(uint128_u *)v6)) != 0) {
        v3->f0x12348_64 = *(uint64_u *)&g_147669778;
        *(uint128_u *)v6 = *(uint128_u *)&g_147669768;
        v3->f0x12520_64 = ((uint32_t)((((uint128_t)v3->f0x12348_64 ^ (uint128_t)v3->f0x123c8_64) | (*(uint128_u *)v6 ^ *(uint128_u *)((void *)v3 + 0x123b8))) != 0) << 27) | (v3->f0x12520_64 & 0xfffffffff7ffffff);
    }
    v7 = *(uint32_u *)&g_147669780;
    *(uint32_u *)local_40 = v7;
    *(uint32_u *)&local_40[4] = v7;
    sub_145004770(local_40);
    v8 = *(uint16_u *)&g_14766b298;
    if (v8 != 0) {
        v9 = (uint32_t)v8 >> 2;
        v10 = (uint64_t)v3 + (v9 << 3) + 0x5540;
        if (*(uint64_u *)v10 != (uint64_t)&g_14766b248) {
            *(ptr_u *)v10 = (void *)&g_14766b248;
            v3->f0x20_64 = v3->f0x20_64 | ((uint64_t)4096 << ((uint8_t)v8 & 3));
            sub_144da8e20(v3, v8, 0);
            *(uint16_u *)((void *)v3 + (v9 << 1) + 0x70c0) = 0;
        }
    }
    *(ptr_u *)local_40 = v3;
    sub_14261cba0(local_40, 0);
    sub_14261cba0(local_40, 1);
    sub_14261cba0(local_40, 2);
    sub_14261cba0(local_40, 3);
    sub_14261cba0(local_40, 4);
    sub_14261cba0(local_40, 5);
    sub_14261cba0(local_40, 6);
    sub_14261cba0(local_40, 7);
    sub_14261cba0(local_40, 8);
    sub_14261cba0(local_40, 9);
    sub_14261cba0(local_40, 10);
    sub_14261cba0(local_40, 11);
    sub_14261cba0(local_40, 12);
    sub_14261cba0(local_40, 29);
    sub_14261cba0(local_40, 13);
    sub_14261cba0(local_40, 14);
    sub_14261cba0(local_40, 15);
    sub_14261cba0(local_40, 16);
    sub_14261cba0(local_40, 17);
    sub_14261cba0(local_40, 18);
    sub_14261cba0(local_40, 19);
    sub_14261cba0(local_40, 20);
    sub_14261cba0(local_40, 21);
    sub_14261cba0(local_40, 22);
    sub_14261cba0(local_40, 23);
    sub_14261cba0(local_40, 24);
    sub_14261cba0(local_40, 25);
    sub_14261cba0(local_40, 26);
    sub_14261cba0(local_40, 27);
    sub_14261cba0(local_40, 28);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v11 = *(uint64_u *)v2 + 0x1237c;
    if (*(uint8_t *)v11 == 1) {
        *(uint8_t *)v11 = 0;
    }
    sub_144fa7ab0(v3); return;
}
