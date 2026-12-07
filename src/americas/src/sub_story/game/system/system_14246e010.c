#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14246e010.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140007d70.h"
#include "americas/src/sub_story/game/network/network_14016d020.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/scene/scene_1404a6900.h"
#include "americas/src/sub_story/game/task/ai_14099ada0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd1230.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/scene/scene_1452b3070.h"
#include "americas/src/sub_story/game/peds/peds_1456b38f0.h"

void sub_14246e010(struct s_14246e010_0 *a1)
{
    struct s_14246e010_32 *v1;
    uint32_t v2, v5;
    uint64_t v3, v4, v6;
    struct s_1404a7680_0 *v7;
    uint128_t local_3e8;
    uint8_t local_3d8[752];
    uint8_t local_5e[46];

    v1 = (struct s_14246e010_32 *)sub_144dd1230(a1->f0x9c_32);
    if (v1 == NULL) {
        return;
    }
    v2 = (uint32_t)sub_1409a0240(a1);
    if (v2 == -1) {
        return;
    }
    v3 = (uint64_t)v2 * 88;
    sub_1456b43e0(local_3d8, *(uint64_u *)(g_149251d00 + v3), 0x49e994d3);
    v4 = *(uint64_u *)local_3d8;
    sub_1452b3070(local_3d8);
    local_3e8 = *(uint128_t *)((void *)a1 + 112);
    sub_144dc3790(&local_3e8, local_3d8);
    if (v1->f0x14_32 == 0) {
        v5 = 0xccbebc20;
    } else {
        v5 = v1->f0x1c_32;
    }
    v6 = *(uint64_u *)(g_149251d38 + v3);
    v7 = *(ptr_u *)&g_1475a1d18;
    *(uint32_u *)&local_3d8[8] = v5;
    *(uint64_u *)&local_3d8[744] = v6;
    sub_1404a75b0(v7, v4, 0, local_3d8);
    sub_144de1380(local_5e);
    return;
}
