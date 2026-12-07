#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141923920.h"
#include "americas/src/sub_story/game/physics/physics_140055d70.h"
#include "americas/src/sub_story/game/network/network_140372fb0.h"
#include "americas/src/sub_story/game/scene/scene_141326ec0.h"

void sub_141923920(struct s_141923920_0 *a1, struct s_141923920_1 *a2, struct s_141923920_2 *a3, void *a4)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7;
    uint8_t local_49;
    uint128_t local_48;
    uint128_t local_38;

    v1 = a3->f0x20_64;
    if (v1 != 0) {
        a2->f0x2e8_64 = v1;
    } else {
        if (a4 != NULL) {
            if (((uint8_t (*)(FD_ANYARGS))VCALL(a4, 40))(a4)   != 0) {
                a2->f0x390_8 = 0;
                return;
            }
        }
        local_49 = 0;
        v2 = a1->f0x50_64;
        v3 = a1->f0x40_64;
        local_38 = *(uint128_t *)a1;
        v4 = sub_14132b100(&local_38, v3, v2, &local_49, 1, 1);
        if (v4 == 0) {
            v5 = a1->f0x150_64;
            v6 = a1->f0x140_64;
            local_48 = *(uint128_t *)((void *)a1 + 256);
            v7 = sub_14132b100(&local_48, v6, v5, &local_49, 1, 1);
            if (v7 != 0) {
                a2->f0x2e8_64 = v7;
            }
        } else {
            a2->f0x2e8_64 = v4;
        }
        if (local_49 == 1) {
            a3->f0x20_64 = a2->f0x2e8_64;
        }
    }
    return;
}
