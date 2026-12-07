#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142007060.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/scene/scene_1405758b0.h"

int8_t sub_142007060(struct s_142007060_0 *a1, uint32_t a2, struct s_142007060_2 *a3)
{
    uint32_t v1;
    struct s_142007060_32 *v2, *v4;
    uint8_t v3;
    uint64_t v5, v6, v7;
    uint32_t local_1c;

    sub_140575a20(&local_1c, a2);
    v1 = local_1c;
    v2 = (struct s_142007060_32 *)a1->f0x20_64;
    v3 = a1->f0xf6_8;
    if (v1 != 0xe4df46d5) {
        if (v3 == 0) {
            return 0;
        }
        v4 = v2;
        v5 = ((uint64_t)v3 << 2) + ((uint64_t)v3 << 3);
        do {
            if (v4->f0x0_32 == v1) {
                v2 = v4;
                goto L_b6;
            }
            v4 = (void *)v4 + 12;
            v5 = v5 - 12;
        } while (v5 != 0);
    }
    if (v3 == 0) {
        return 0;
    }
    v6 = (uint64_t)((uint32_t)v3 << 2) * 3;
    while (v2->f0x0_32 != 0xe4df46d5) {
        if (v6 == 12) {
            return 0;
        }
        v2 = (void *)v2 + 12;
        v6 = v6 - 12;
    }
L_b6:
    a3->f0x8_32 = v2->f0x8_32;
    v7 = v2->f0x0_64;
    a3->f0x0_64 = v7;
    return 1;
}
