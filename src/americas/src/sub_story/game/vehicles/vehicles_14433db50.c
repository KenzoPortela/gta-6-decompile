#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14433db50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14016a100.h"
#include "americas/src/sub_story/game/frontend/frontend_1402956d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1404b6960.h"
#include "americas/src/sub_story/game/vfx/vfx_140ecb270.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14152d9b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141ac9120.h"
#include "americas/src/sub_story/game/system/system_141fc7dc0.h"
#include "americas/src/sub_story/game/animation/animation_142b808e0.h"
#include "americas/src/sub_story/game/physics/physics_143ba6b30.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"

void sub_14433db50(struct s_14433db50_0 *a1, uint64_t a2)
{
    uint128_t v1, v4, v7;
    void *v2;
    uint32_t v3, v6;
    uint64_t v5;
    uint64_t local_5e8;
    uint64_t local_5e0;
    uint128_t local_5d8;
    uint128_t local_5c8;
    uint8_t local_5b8[16];
    uint8_t local_5a8[24];
    uint8_t local_588[43];
    uint8_t local_558[24];

    if (a1 != NULL) {
        *(uint32_u *)local_588 = 0;
        local_5e0 = 0;
        *(uint64_u *)&local_588[8] = 0;
        sub_1450e1440(&local_588[16], 0);
        *(uint32_u *)&local_588[39] = 0;
        *(uint64_u *)&local_588[32] = 0;
        *(uint8_t *)&local_588[41] = 1;
        sub_140295de0(local_558);
        v1 = *(uint128_u *)local_558;
        *(uint64_u *)&local_588[24] = *(uint64_u *)&local_558[16];
        *(uint128_u *)&local_588[8] = v1;
        v2 = (void *)a1 + 112;
        v3 = a1->f0x9c_32;
        local_5c8 = *(uint128_t *)v2;
        v4 = sub_141fc7dc0(&local_5c8, v3);
        sub_142b84ff0(a1, v4, local_588, &local_5e0, 0xffffffff00000000);
        sub_143bacf50(a1->f0x9c_32, a2, local_588);
        sub_14016a100(&local_5e8, a1, 0x8133de19);
        sub_140ecb270(local_558);
        v5 = local_5e8;
        local_5d8 = *(uint128_t *)v2;
        sub_144dc3790(&local_5d8, local_5b8);
        v6 = *(uint32_u *)local_588;
        v7 = *(uint128_u *)&local_588[8];
        *(uint64_u *)&local_5a8[16] = *(uint64_u *)&local_588[24];
        *(uint128_t *)local_5a8 = v7;
        sub_14152d9b0(local_558, 0, a1, local_5a8, v6, local_5b8, &local_5e0, v5);
        sub_141ac9120(local_558, 512, (__clobbered_r8 & 0xffffffffffffff00) | 1);
        sub_1404b6960(local_558);
    }
    return;
}
