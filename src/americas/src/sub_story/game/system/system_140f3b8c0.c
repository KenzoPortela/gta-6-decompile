#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_140f3b8c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/peds/peds_140435530.h"
#include "americas/src/sub_story/game/network/network_1408654a0.h"
#include "americas/src/sub_story/game/audio/audio_1422d33f0.h"
#include "americas/src/sub_story/game/physics/physics_144fc69b0.h"
#include "americas/src/sub_story/game/physics/physics_144fc6a50.h"
#include "americas/src/sub_story/game/network/network_145088850.h"
#include "americas/src/sub_story/game/physics/physics_1450a5e80.h"
#include "americas/src/sub_story/game/renderer/renderer_1453f9fa0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_140f3b8c0(void)
{
    uint64_t v1;
    struct s_140f3b8c0_35 *v2, *v4;
    uint8_t v3;
    uint64_t local_28;

    if ((uint8_t)sub_140f3ba10(1) == 0) {
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
    v2 = *(ptr_u *)v1;
    v3 = v2->f0x1237c_8;
    if (v3 == 1) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v2 = *(ptr_u *)v1;
        }
        sub_1453fa0a0(v2);
    }
    local_28 = sub_14011f990();
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v4 = *(ptr_u *)v1;
    sub_144fc6a50(v4, 1, &local_28, 1);
    sub_144fc69b0(v4, 0, 1, 0);
    v4->f0x1237c_8 = 1;
    v4->f0x12522_8 = v4->f0x12522_8 | 0x40;
    v4->f0x121a4_8 = 1;
    sub_1450a5e80(v4, 0, 0, 0, 255);
    sub_1422d3c60();
    if (v3 != 0) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        sub_1453f9fa0(*(uint64_u *)v1);
    }
    return;
}

int8_t sub_140f3ba10(uint8_t a1)
{
    struct s_140f3ba10_32 *v1;
    uint8_t v2, v3;

    v1 = *(ptr_u *)&g_149e24df8;
    if (v1 == NULL) {
        if (*(uint64_u *)&g_1478aef20 == 0) {
            return 0;
        }
    } else {
        if ((uint8_t)sub_1450903f0(v1->f0x14_32) != 0 || *(uint64_u *)&g_1478aef20 == 0) {
            return 0;
        }
        v1 = NULL;
    }
    v2 = *(float_u *)&g_147458424 > 0.0f;
    if ((a1 & v2) == 1) {
        v3 = *(uint8_t *)&g_147458429;
    } else {
        v3 = v2;
    }
    return v3;
}
