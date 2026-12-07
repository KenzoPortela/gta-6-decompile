#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141416b90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/camera/camera_14013b010.h"
#include "americas/src/sub_story/game/peds/peds_1403311d0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/scene/scene_144db7b80.h"
#include "americas/src/sub_story/game/network/network_144f136d0.h"
#include "americas/src/sub_story/game/camera/camera_144f8be40.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"
#include "americas/src/sub_story/game/peds/peds_1451ed0d0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

uint64_t sub_141416b90(struct class_146516590 *a1)
{
    struct s_141416b90_32 *v1;
    struct s_141416b90_33 *v2;
    uint32_t v3;
    struct s_141416b90_16 *v4;

    v1 = (struct s_141416b90_32 *)a1->f0x10_64;
    v2 = (struct s_141416b90_33 *)sub_144db7b80(v1->f0x9c_32);
    if (v2 == NULL) {
        v3 = 0xb26c7241;
    } else {
        v3 = (int32_t)v2->f0x10_32 < 0 ? (uint32_t)0xdeb4e13e : 0xb26c7241;
    }
    v4 = (struct s_141416b90_16 *)sub_141416c20(v1);
    if ((uint8_t)(uint64_t)v4 != 0) {
        v4 = (struct s_141416b90_16 *)sub_1450f21c0(*(uint32_u *)(a1->f0x10_64 + 156));
        if (v4 != NULL) {
            v4->f0x778_8 = 1;
            v4->f0x77c_32 = v3;
            v4->f0x780_32 = 1000;
            return (uint64_t)v4;
        }
    }
    return (uint64_t)v4;
}

int8_t sub_141416c20(struct s_141416c20_0 *a1)
{
    uint32_t v1;
    struct s_141416c20_33 *v2;
    uint128_t v3;
    uint8_t local_58[60];

    v1 = a1->f0x9c_32;
    v2 = (struct s_141416c20_33 *)sub_144d9f7c0(v1);
    if (v2 == NULL) {
        return (uint8_t)(uint64_t)v2 & 0;
    }
    v2 = (struct s_141416c20_33 *)sub_144f14c70(v2->f0x14_32, 2);
    if ((uint8_t)(uint64_t)v2 == 0) {
        return (uint8_t)(uint64_t)v2 & 0;
    }
    v2 = (struct s_141416c20_33 *)sub_144f8be40(v1, 1, 0);
    if ((uint8_t)(uint64_t)v2 != 0) {
        return (uint8_t)(uint64_t)v2 & 0;
    }
    if (*(int32_u *)&g_14ab767b8 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_14ab767b8);
        if (*(uint32_u *)&g_14ab767b8 == -1) {
            *(uint64_u *)&g_14ab767a0 = 0;
            sub_1450e1440(&g_14ab767a8, 0);
            sub_1455db934(&g_14ab767b8);
        }
    }
    v3 = *(uint128_u *)&g_14ab767a0;
    *(uint64_u *)&local_58[48] = *(uint64_u *)&g_14ab767b0;
    *(uint128_u *)&local_58[32] = v3;
    *(ptr_u *)local_58 = local_58;
    *(uint32_u *)&local_58[8] = 44;
    *(uint32_u *)&local_58[24] = 0;
    *(uint8_t *)&local_58[28] = 0;
    *(uint64_u *)&local_58[16] = 0xffffffff00000000;
    *(uint32_u *)&local_58[56] = 0;
    sub_1451eda70(local_58);
    *(uint8_t *)&local_58[28] = 1;
    v2 = (struct s_141416c20_33 *)sub_140332520(a1, local_58);
    return (uint8_t)(uint64_t)v2 & 1;
}
