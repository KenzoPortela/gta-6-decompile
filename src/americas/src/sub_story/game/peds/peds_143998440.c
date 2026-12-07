#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143998440.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_143998440(struct s_143998440_0 *a1, struct s_143998440_1 *a2)
{
    uint32_t v1, v5, v8, v9;
    uint64_t v2, v3, v4, v6, v10;
    void *v7;

    v1 = a1->f0x14_32;
    if (v1 == 0) {
        return;
    }
    v2 = ((uint64_t)v1 << 3) + ((uint64_t)v1 << 4);
    v3 = 0;
    do {
        v4 = *(uint64_u *)((void *)a1 + v3 + 40);
        if (v4 == 0) goto continue_b11;
        v5 = a2->f0x4_32;
        if (v5 != a2->f0x0_32) {
            v6 = v5;
            v7 = (void *)a2->f0x8_64;
        } else {
            v8 = (v5 < 2 ? 1 : v5 >> 1) + v5;
            v7 = (void *)sub_144d9c140(8, (uint64_t)v8 << 3);
            v9 = a2->f0x4_32;
            if (v9 != 0) {
                memcpy(v7, a2->f0x8_64, (uint64_t)v9 << 3);
            }
            v10 = a2->f0x8_64;
            if (v10 != 0) {
                sub_144d9c130(v10);
            }
            a2->f0x8_64 = (uint64_t)v7;
            a2->f0x0_32 = v8;
            v6 = a2->f0x4_32;
        }
        a2->f0x4_32 = v6 + 1;
        *(uint64_u *)(v7 + ((uint64_t)(uint32_t)v6 << 3)) = v4;
    continue_b11:
        v3 = v3 + 24;
    } while (v2 != v3);
    return;
}
