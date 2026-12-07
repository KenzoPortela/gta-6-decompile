#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14559fe60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/peds/peds_1404246d0.h"
#include "americas/src/sub_story/game/physics/physics_141b135a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void *sub_14559fe60(struct s_14559fe60_0 *a1)
{
    int32_t v1;
    uint64_t v2, v3, v5, v7, v11;
    void *v4, *v8;
    int32_t v6, v9, v10;

    v1 = a1->f0x4_32;
    if (__builtin_expect(!!(v1 >= 1), 0)) {
        v2 = 0;
        do {
            v3 = v2 << 3;
            v4 = *(ptr_u *)(a1->f0x8_64 + v3);
            v5 = *(uint64_u *)(*(uint64_u *)v4 + 8);
            if (v5 == (uint64_t)sub_140426320) {
                return v4;
            }
            if (((uint32_t (*)(FD_ANYARGS))((fn_t)v5))(v4)   == 1) {
                return *(ptr_u *)(a1->f0x8_64 + v3);
            }
            v2 = v2 + 1;
        } while ((uint32_t)v1 != v2);
    }
    v4 = (void *)sub_144f97130(80);
    if (v4 != NULL) {
        *(v256_u *)(v4 + 40) = v256(0, 0, 0, 0);
        *(v256_u *)(v4 + 8) = v256(0, 0, 0, 0);
        *(ptr_u *)v4 = (void *)&g_14667dce0;
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
        }
        *(uint64_u *)(v4 + 72) = 0;
    }
    v6 = a1->f0x4_32;
    if (v6 != a1->f0x0_32) {
        v7 = v6;
        v8 = (void *)a1->f0x8_64;
    } else {
        v9 = (v6 > 1 ? v6 >> 1 : 1) + v6;
        v8 = (void *)sub_144d9c140(8, (uint64_t)v9 << 3);
        v10 = a1->f0x4_32;
        if (v10 != 0) {
            memcpy(v8, a1->f0x8_64, (uint64_t)v10 << 3);
        }
        v11 = a1->f0x8_64;
        if (v11 != 0) {
            sub_144d9c130(v11);
        }
        a1->f0x8_64 = (uint64_t)v8;
        a1->f0x0_32 = v9;
        v7 = a1->f0x4_32;
    }
    a1->f0x4_32 = v7 + 1;
    *(ptr_u *)(v8 + ((uint64_t)(uint32_t)v7 << 3)) = v4;
    return v4;
}
