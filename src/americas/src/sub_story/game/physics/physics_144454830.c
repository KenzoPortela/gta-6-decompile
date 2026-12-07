#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144454830.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_1400fd6e0.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/physics/physics_1406cb9d0.h"
#include "americas/src/sub_story/game/scene/scene_140989c90.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/physics/physics_1452feb90.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_144454830(struct s_144454830_0 *a1)
{
    uint16_t v1;
    bool v2;
    void *v3, *v7;
    uint32_t v4, v8;
    uint64_t v5, v6, v9, v10;
    uint8_t local_38[9];

    if (a1->f0x34_32 == 0) {
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint16_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5026);
    *(uint64_u *)local_38 = 0;
    *(uint8_t *)&local_38[8] = v1 == 0;
    v2 = v1 != 0;
    if (!v2) {
        *(ptr_u *)local_38 = (void *)&g_14aad4568;
        sub_1400fd6e0(&g_14aad4568);
    }
    v3 = (void *)a1->f0x38_64;
    v4 = a1->f0x34_32;
    if (v4 != 0) {
        v5 = (uint64_t)v4 << 1;
        v6 = 0;
        do {
            sub_1452feb90(a1, *(uint16_u *)(v3 + v6));
            v6 = v6 + 2;
        } while (v5 != v6);
    }
    v7 = (void *)a1->f0x48_64;
    v8 = a1->f0x44_32;
    if (v8 != 0) {
        v9 = (uint64_t)v8 << 1;
        v10 = 0;
        do {
            sub_1452feb90(a1, *(uint16_u *)(v7 + v10));
            v10 = v10 + 2;
        } while (v9 != v10);
        v7 = (void *)a1->f0x48_64;
    }
    (void)(atomic_xchg32((uint64_t)&a1->f0x34_32, 0));
    a1->f0x44_32 = 0;
    if (v7 != NULL) {
        sub_144d9c130(v7);
    }
    a1->f0x48_64 = 0;
    a1->f0x40_32 = 0;
    if (!v2) {
        sub_14098cf70(local_38);
    }
    return;
}
