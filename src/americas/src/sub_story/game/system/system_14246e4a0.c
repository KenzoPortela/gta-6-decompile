#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14246e4a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/frontend/frontend_1402969b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/physics/physics_1403e1f30.h"
#include "americas/src/sub_story/game/system/system_14077d5c0.h"
#include "americas/src/sub_story/game/script/script_1407e7e40.h"
#include "americas/src/sub_story/game/camera/camera_140d8c280.h"
#include "americas/src/sub_story/game/system/system_140f345e0.h"
#include "americas/src/sub_story/game/stats/stats_1412b2c00.h"
#include "americas/src/sub_story/game/scene/scene_141326ec0.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/task/ai_1450bc1b0.h"
#include "americas/src/sub_story/game/system/system_145122bd0.h"
#include "americas/src/sub_story/game/scene/scene_145213ee0.h"
#include "americas/src/sub_story/game/scene/scene_145213fe0.h"
#include "americas/src/sub_story/game/scene/scene_1452b3070.h"
#include "americas/src/sub_story/game/physics/physics_1453c08a0.h"
#include "americas/src/sub_story/game/system/system_145eb1420.h"

void sub_14246e4a0(uint64_t a1, struct s_145124ac0_0 *a2, uint64_t a3, uint16_t a4, uint64_t a5)
{
    struct s_14246e4a0_32 *v1;
    uint32_t v2, v8;
    struct s_14246e4a0_33 *v3;
    struct s_144dd3550_0 *v4;
    struct s_14246e4a0_34 *v5;
    uint64_t v6, v7, v9;
    uint128_t v10;
    void *v11;
    struct s_1450bc1b0_1 *v12;
    uint64_t local_458;
    uint8_t local_450[24];
    uint32_t local_438;
    uint32_t local_430;
    uint8_t local_428[20];
    uint32_t local_410;
    uint8_t local_408[24];
    uint8_t local_3e8[16];
    uint8_t local_6e[46];

    v1 = (struct s_14246e4a0_32 *)sub_145eb1420(a5);
    if (v1 != NULL) {
        v2 = *(uint32_u *)&g_14aa31a7c;
        if (v1->f0x84_32 + 100 > v2) {
            return;
        }
        v1->f0x84_32 = v2;
    }
    v3 = (struct s_14246e4a0_33 *)sub_145124ac0(a2, *(uint64_u *)(*(uint64_u *)&g_149e8d7c0 + ((uint64_t)(a4 >= *(uint16_u *)&g_149e8d7c8 ? 0 : (uint32_t)a4) << 3)), a3);
    if (v3 == NULL) {
        return;
    }
    v4 = (struct s_144dd3550_0 *)sub_144ddb100(1);
    sub_145213fe0((uint8_t)v3->f0x18_32, v3->f0x1c_32, &local_410);
    v5 = (struct s_14246e4a0_34 *)sub_144dd3550(v4, local_410, 51);
    if (v5 == NULL) {
        return;
    }
    *(uint64_u *)local_450 = 0xffffffffffffffff;
    local_458 = a1;
    *(uint64_u *)&local_450[8] = 0;
    *(uint64_u *)&local_450[16] = 0xffffffffffffffff;
    if (v5->f0x5_16 == 0) {
        return;
    }
    v6 = 0;
    do {
        *(uint64_u *)local_428 = 0;
        *(uint64_u *)&local_428[8] = 0xffffffff00000000;
        *(uint32_u *)&local_428[16] = 0;
        if ((uint8_t)sub_1453c08a0(local_428, (uint64_t)*(uint32_u *)((void *)v5 + (v6 << 2) + 7) | 0xffffffff00000000) == 0) goto continue_b10;
        sub_14132acb0(local_450, local_428, 0xa2fda570);
        v7 = *(uint32_u *)&g_14ab4344c;
        sub_145213ee0(&local_450[16], local_3e8);
        if (*(uint32_u *)local_3e8 - 1 > 0xfffffffc) goto continue_b10;
        *(uint64_u *)local_3e8 = v7 | 0xffffffff00000000;
        sub_145213ee0(local_3e8, &local_430);
        v8 = local_430;
        sub_145213ee0(&local_450[16], &local_438);
        if (v8 != local_438) {
            sub_1452b3070(local_3e8);
            *(uint128_t *)local_3e8 = *(uint128_t *)local_458;
            v9 = sub_14077d830(v3->f0x8_8);
            sub_1403e1f30(local_3e8, 0xe6257238, (uint32_t)v9);
            v10 = *(uint128_u *)local_450;
            v11 = *(ptr_u *)&g_1475a1d18;
            v12 = (struct s_1450bc1b0_1 *)a5;
            *(uint64_u *)&local_408[16] = *(uint64_u *)&local_450[16];
            *(uint128_t *)local_408 = v10;
            sub_1412b2c00(v11, local_408, v12, local_3e8, 1, 0);
            sub_144de1380(local_6e);
            return;
        }
    continue_b10:
        v6 = v6 + 1;
    } while (v6 < v5->f0x5_16);
    return;
}
