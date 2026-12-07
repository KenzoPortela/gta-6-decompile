#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_144be1a70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/renderer/renderer_1400686d0.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/scene/scene_144f02c90.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/peds/peds_14526e340.h"
#include "americas/src/sub_story/game/task/ai_145928500.h"

void sub_144be1a70(struct s_144be1a70_0 *a1, void *a2, uint8_t a3)
{
    uint64_t v1, v2, v7, v8;
    struct s_144be1a70_32 *v3;
    struct s_144be1a70_33 *v4;
    uint32_t v5;
    struct s_144f02e30_0 *v6;
    uint8_t local_48[16];
    uint128_t local_38;

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_48 = v1;
    *(uint64_u *)&local_48[8] = v2;
    if (v1 != 0) {
        v3 = (struct s_144be1a70_32 *)sub_14526e340(local_48);
    } else {
        v3 = NULL;
    }
    local_38 = *(uint128_u *)a2;
    v4 = (struct s_144be1a70_33 *)sub_145928500(&local_38);
    if (((v3 == NULL) | (v4 == NULL)) != 0) {
        return;
    }
    v5 = v3->f0x9c_32;
    v6 = (struct s_144f02e30_0 *)sub_144f02de0(v5);
    if (v6 == NULL) {
        return;
    }
    if (sub_144f3a220(v4->f0xe80_32) != 0) {
        v7 = sub_144f02e30(v6, 0);
        if (v7 != 0 && v7 == (uint64_t)v4) {
            v8 = sub_144fa1860(v5) + 3648;
            *(uint64_u *)v8 = (*(uint64_u *)v8 & 0xffffffffefffffff) | ((uint32_t)a3 << 28);
        }
    }
    return;
}
