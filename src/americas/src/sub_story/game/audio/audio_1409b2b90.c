#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1409b2b90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_1401d94c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140204cb0.h"
#include "americas/src/sub_story/game/vfx/vfx_14041d920.h"
#include "americas/src/sub_story/game/stats/stats_1404e1730.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405cd860.h"
#include "americas/src/sub_story/game/renderer/renderer_140d75460.h"
#include "americas/src/sub_story/game/vfx/vfx_141f7fe60.h"
#include "americas/src/sub_story/game/renderer/renderer_14202e5a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1420334a0.h"
#include "americas/src/sub_story/game/physics/physics_14204edc0.h"
#include "americas/src/sub_story/game/renderer/renderer_145098280.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1450cc300.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1450d7cd0.h"
#include "americas/src/sub_story/game/audio/audio_1451a5ad0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452151f0.h"
#include "americas/src/sub_story/game/physics/physics_14525bc80.h"
#include "americas/src/sub_story/game/physics/physics_14525bd60.h"
#include "americas/src/sub_story/game/audio/audio_1453c8610.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_1409b2b90(uint32_t a1, struct class_1463ddfb0 *a2)
{
    void *v1;
    uint64_t v2, v3, v5;
    struct s_1409b2b90_37 *v4;
    uint32_t v6, v7;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = (void *)*(uint64_t __seg_gs *)0x58;
    v2 = *(uint64_u *)v1 + 4776;
    sub_1450ce8f0(*(uint64_u *)v2);
    if (*(uint8_t *)(*(uint64_u *)(v1 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_1450cc310(*(uint64_u *)v2);
    sub_140d756e0();
    sub_1450cc340(1.0f);
    sub_1450cc330();
    sub_1450d6c20();
    sub_1450cc320();
    sub_1450cf790();
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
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
    v6 = *(uint32_u *)(*(uint64_u *)&g_14a02cf00 + 12);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_1450cc410(*(uint64_u *)v2, v6);
    sub_1453c8f20();
    sub_1450cc3c0(0);
    sub_1450ccb70();
    sub_1450cc470();
    sub_1450cc560();
    sub_145098280();
    sub_1450d7cd0();
    sub_14204edc0();
    if (a2 == NULL) {
        v7 = 0;
    } else {
        v7 = a2->f0x8_32 == 43;
    }
    sub_1404e1730(v7);
    sub_1453c8610();
    sub_1450cc520();
    sub_1452155c0(*(uint64_u *)&g_14a02cf00, 0, 0);
    sub_140205be0(__noarg, __noarg, __noarg);
    sub_140205970();
    sub_140205af0();
    sub_140205830();
    sub_140205870();
    sub_140205840();
    sub_140205a40();
    sub_1450cc370();
    sub_1450cd9c0();
    sub_1420334a0();
    sub_1450ce3f0();
    sub_14525bc80();
    sub_1450ccc50();
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_1450cd6d0(*(uint64_u *)v2);
    sub_1450ccca0();
    sub_1450cccf0();
    sub_1451a5ad0();
    sub_1450cc380();
    sub_1450cc350();
    sub_1405cd860();
    sub_14202e5a0();
    sub_1450d03b0(a1);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_14525bd60(*(uint64_u *)v2);
    sub_1450d1dd0();
    sub_1450ce210();
    sub_1450cf470(0);
    sub_14041d920(0);
    sub_1450cc450(*(uint64_u *)&g_148fc7130);
    sub_1401d99f0();
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_1450cc360(*(uint64_u *)v2);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_1450cc300(*(uint64_u *)v2);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_1401d9800(*(uint64_u *)v2);
    sub_1450d05f0(3);
    sub_141f7fe60();
    sub_1450cd150(); return;
}
