#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457d9730.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_1457d9730(struct s_1457d9730_0 *a1, uint32_t a2)
{
    uint64_t v1, v2, v4, v5, v6, v7, v11, v12;
    uint32_t v3;
    void *v8, *v9;
    v256_t v10;

    v1 = a2;
    v2 = sub_144d9c140(16, (v1 << 4) + (v1 << 6));
    v3 = a1->f0x4_32;
    if (v3 != 0) {
        v4 = ((uint64_t)v3 << 4) + ((uint64_t)v3 << 6);
        v5 = a1->f0x8_64 + 64;
        v6 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
        v7 = 0;
        do {
            v8 = (void *)(v2 + v7);
            if (v8 == NULL) goto continue_b14;
            v9 = (void *)(v5 + v7);
            v10 = *(v256_u *)(v9 - 64);
            *(v256_u *)(v8 + 20) = *(v256_u *)(v9 - 44);
            *(v256_u *)v8 = v10;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v11 = *(uint64_u *)v6;
            if (v11 == 0) {
                *(uint32_u *)(v8 + 52) = 0;
            }
            *(uint32_u *)(v8 + 52) = *(uint32_u *)(v9 - 12);
            *(uint32_u *)(v8 + 56) = *(uint32_u *)(v9 - 8);
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v11 = *(uint64_u *)v6;
            }
            if (v11 == 0) {
                *(uint32_u *)(v8 + 60) = 0;
            }
            *(uint32_u *)(v8 + 60) = *(uint32_u *)(v9 - 4);
            *(uint32_u *)(v8 + 64) = *(uint32_u *)v9;
        continue_b14:
            v7 = v7 + 80;
        } while (v4 != v7);
    }
    v12 = a1->f0x8_64;
    if (v12 != 0) {
        sub_144d9c130(v12);
    }
    a1->f0x8_64 = v2;
    a1->f0x0_32 = a2;
    return;
}
