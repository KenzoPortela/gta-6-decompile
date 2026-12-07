#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1420da600.h"
#include "americas/src/sub_story/game/audio/audio_140017050.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/scene/scene_1404a6900.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1407c0250.h"
#include "americas/src/sub_story/game/scene/scene_1410905d0.h"
#include "americas/src/sub_story/game/scene/scene_144da31b0.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"
#include "americas/src/sub_story/game/scene/scene_14501fbc0.h"
#include "americas/src/sub_story/game/scene/scene_145213ee0.h"
#include "americas/src/sub_story/game/task/ai_145252210.h"
#include "americas/src/sub_story/game/scene/scene_1452b3070.h"

void sub_1420da600(struct class_1465facf0 *a1, uint32_t a2)
{
    uint64_t v1, v6;
    void *v2, *v4;
    struct s_1420da600_32 *v3;
    uint32_t v5, v7;
    uint64_t local_410;
    uint32_t local_408;
    uint32_t local_400;
    uint8_t local_3f8[16];
    uint128_t local_3e8;
    uint8_t local_3d8[16];
    uint8_t local_5e[38];

    v1 = *(uint64_u *)&g_14aab8598;
    local_410 = v1;
    sub_144ec37c0(local_3f8);
    *(float_u *)local_3f8 = *(float_u *)local_3f8 + 0.5f;
    v2 = (void *)a1 + 1312;
    v3 = (struct s_1420da600_32 *)sub_144da31b0(v2);
    if (v3 != NULL) {
        v4 = (void *)(v3->f0xd4_16 * *(uint32_u *)&g_14ab73a8c + *(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)v3->f0x7e_8 * 0x8ad0 + 0x8ac0));
        local_3e8 = *(uint128_t *)local_3f8;
        sub_145020110(v4, &local_3e8, 1);
    }
    *(uint64_u *)local_3d8 = v1;
    sub_145213ee0(local_3d8, &local_400);
    v5 = local_400;
    sub_145213ee0((void *)a1 + 1320, &local_408);
    if (v5 != local_408) {
        sub_1452522e0(sub_144da31b0(v2), 0x7585d45d);
    }
    if (sub_144da31b0(v2) != 0) {
        return;
    }
    v6 = *(uint32_u *)&g_14ab4344c;
    sub_145213ee0(&local_410, local_3d8);
    if (*(uint32_u *)local_3d8 - 1 <= 0xfffffffc) {
        *(uint64_u *)local_3d8 = v6 | 0xffffffff00000000;
        sub_145213ee0(local_3d8, &local_400);
        v7 = local_400;
        sub_145213ee0(&local_410, &local_408);
        if (v7 != local_408) {
            if (a1->f0x530_32 + 500 < a2) {
                sub_1452b3070(local_3d8);
                *(uint128_t *)local_3d8 = *(uint128_t *)local_3f8;
                a1->f0x530_32 = a2;
                a1->f0x528_64 = v1;
                sub_1404a75b0(a1, v1, v2, local_3d8);
                sub_144de1380(local_5e);
            }
        }
    }
    return;
}
