#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144aa74a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/physics/physics_140104a00.h"
#include "americas/src/sub_story/game/network/network_140d35050.h"
#include "americas/src/sub_story/game/camera/camera_14515d910.h"
#include "americas/src/sub_story/game/physics/physics_14518c6d0.h"

int32_t sub_144aa74a0(struct s_144aa74a0_0 *a1)
{
    uint64_t rsi;
    uint64_t v1, v2, v5;
    struct s_144aa74a0_32 *v3;
    struct s_144aa74a0_33 *v4;
    uint8_t local_20[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_20 = v1;
    *(uint64_u *)&local_20[8] = v2;
    if (v1 == 0) {
        return 0;
    }
    v3 = (struct s_144aa74a0_32 *)sub_140d35050(local_20);
    if (v3 != NULL) {
        v4 = (struct s_144aa74a0_33 *)sub_14515d910(v3->f0x9c_32);
        if (v4 != NULL) {
            v5 = sub_14519bff0(v4, 0);
            if ((uint32_t)v5 != v4->f0x94_32) {
                return 0;
            }
            rsi = 0;
        }
        return (rsi & 0xffffffffffffff00) | 1;
    }
    return 0;
}
