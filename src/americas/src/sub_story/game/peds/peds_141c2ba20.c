#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141c2ba20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_14003bd80.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/physics/physics_14033e6a0.h"
#include "americas/src/sub_story/game/scene/scene_14052a0c0.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/peds/peds_1408dcc90.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"
#include "americas/src/sub_story/game/peds/peds_14111d360.h"
#include "americas/src/sub_story/game/system/system_1414a6cf0.h"
#include "americas/src/sub_story/game/peds/peds_1414a7ef0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141bf25a0.h"
#include "americas/src/sub_story/game/script/script_141f997c0.h"
#include "americas/src/sub_story/game/vfx/vfx_141fc7960.h"
#include "americas/src/sub_story/game/renderer/renderer_1420371e0.h"
#include "americas/src/sub_story/game/animation/animation_142b808e0.h"
#include "americas/src/sub_story/game/peds/peds_142d46840.h"
#include "americas/src/sub_story/game/peds/peds_1437fe840.h"
#include "americas/src/sub_story/game/peds/peds_1437ffa00.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/system/system_144e37130.h"
#include "americas/src/sub_story/game/peds/peds_144e71090.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/peds/peds_145049640.h"
#include "americas/src/sub_story/game/peds/peds_1452e25d0.h"

void sub_141c2ba20(struct s_141c2ba20_0 *a1, struct s_141c2ba20_1 *a2, struct s_141c2ba20_2 *a3, uint128_t a4, uint64_t a5, uint8_t a6, uint64_t a7, uint64_t a8)
{
    uint32_t v1, v6;
    struct s_141f997c0_0 *v2;
    struct s_1414a7ef0_0 *v3;
    struct s_1437ffa00_1 *v4;
    struct s_1452e2b10_0 *v5;
    struct s_141c2ba20_32 *v7;
    uint8_t v8;
    uint64_t v9;
    uint8_t local_d8[16];
    uint8_t local_c8[24];
    uint8_t local_b0[32];

    v1 = a1->f0x9c_32;
    if ((uint8_t)sub_144e71090(v1) != 0) {
        return;
    }
    v2 = (struct s_141f997c0_0 *)sub_145049640(v1);
    if (v2 == NULL) {
        sub_14052a0c0(*(uint64_u *)&g_14ab56e30, a1, a1->f0xc0_16, 21, 1, 1, 1, 1, 5);
        v2 = (struct s_141f997c0_0 *)sub_145049640(a1->f0x9c_32);
    }
    v3 = (struct s_1414a7ef0_0 *)sub_14111dbe0(a1);
    if (v3 != NULL) {
        v4 = (struct s_1437ffa00_1 *)a7;
        sub_1437fe840(local_b0, a2, a3, *(uint32_u *)&g_14abbef40, (uint32_t)a4, a5, 0, 2, a8);
        sub_1437ffa00(local_b0, v4);
        sub_1414a7ef0(v3, local_b0, 0.0);
        v5 = *(ptr_u *)&local_b0[8];
        if (v5 != NULL) {
            sub_1452e2b10(v5, *(uint16_u *)local_b0);
        }
    }
    sub_141fc7960(a1, 1);
    *(uint64_u *)&local_c8[16] = a3->f0x10_64;
    *(uint128_t *)local_c8 = *(uint128_u *)a3;
    sub_141bf2780(a1, a2, local_c8);
    v6 = a1->f0x9c_32;
    v7 = (struct s_141c2ba20_32 *)sub_144da10f0(v6);
    if (v7 != NULL) {
        if (sub_144f3ea40(v7->f0x650_64, 7) != 0) {
            return;
        }
    }
    v8 = a6;
    if (*(uint8_t *)&g_14a9b1204 != 1) {
        sub_1420371e0(v6, a2, a1);
        v9 = sub_144f3aef0(a1->f0x9c_32);
        if (v9 != 0) {
            sub_1414a6cf0(v9 + 1232, 33, *(uint32_u *)&g_14abbef40, a2, 0xffffffff);
        }
    } else {
        *(ptr_u *)local_b0 = local_d8;
        *(ptr_u *)&local_b0[8] = (void *)sub_142b83090;
        *(ptr_u *)local_d8 = a1;
        *(ptr_u *)&local_b0[16] = (void *)sub_1408d04c0;
        *(ptr_u *)&local_d8[8] = a2;
        *(ptr_u *)&local_b0[24] = (void *)sub_140004380;
        sub_1402e5b80(4, local_b0);
    }
    if (((v8 ^ 1) | (a2 == NULL)) == 0 && a2->f0x30_8 == 3) {
        sub_142d50f20(a2, a1);
    }
    if (*(uint8_t *)&g_1487674a0 == 1) {
        *(uint8_t *)(sub_144e371c0(a1->f0x9c_32) + 98) = 1;
    }
    sub_141f997c0(v2);
    return;
}
