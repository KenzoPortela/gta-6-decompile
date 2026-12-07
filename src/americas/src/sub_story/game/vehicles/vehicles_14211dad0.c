#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14211dad0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144843490.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/scene/scene_145109ec0.h"

void sub_14211dad0(struct s_14211dad0_0 *a1, uint32_t a2)
{
    uint64_t v1, v5, v8, v9;
    struct s_144849d90_0 *v2, *v4, *v6, *v7;
    uint32_t v3;

    v1 = a2;
    v2 = (struct s_144849d90_0 *)sub_144d9c140(16, (v1 << 4) + (v1 << 5));
    v3 = a1->f0x4_32;
    if (v3 != 0) {
        v4 = (struct s_144849d90_0 *)a1->f0x8_64;
        v5 = ((uint64_t)v3 << 4) + ((uint64_t)v3 << 5);
        v6 = v2;
        v7 = v4;
        v8 = v5;
        do {
            if (v6 != NULL) {
                *(uint128_u *)v6 = 0;
                sub_144849d90(v6, v7);
                *(uint128_u *)((void *)v6 + 28) = *(uint128_u *)((void *)v7 + 28);
                *(uint128_t *)((void *)v6 + 16) = *(uint128_t *)((void *)v7 + 16);
            }
            v6 = (void *)v6 + 48;
            v7 = (void *)v7 + 48;
            v8 = v8 - 48;
        } while (v8 != 0);
        do {
            sub_145116c90(v4);
            v4 = (void *)v4 + 48;
            v5 = v5 - 48;
        } while (v5 != 0);
    }
    v9 = a1->f0x8_64;
    if (v9 != 0) {
        sub_144d9c130(v9);
    }
    a1->f0x8_64 = (uint64_t)v2;
    a1->f0x0_32 = a2;
    return;
}
