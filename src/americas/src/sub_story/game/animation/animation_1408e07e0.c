#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1408e07e0.h"
#include "americas/src/sub_story/game/peds/peds_140880ac0.h"
#include "americas/src/sub_story/game/peds/peds_1408e08a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1408e07e0(struct s_1408e07e0_0 *a1, uint32_t a2)
{
    uint64_t v1, v5, v8, v9, v10;
    struct s_1408e08a0_0 *v2, *v4, *v6, *v7;
    uint32_t v3;
    uint64_t local_48;

    v1 = a2;
    v2 = (struct s_1408e08a0_0 *)sub_144d9c140(16, (v1 << 6) + (v1 << 7));
    v3 = a1->f0x4_32;
    if (v3 != 0) {
        v4 = (struct s_1408e08a0_0 *)a1->f0x8_64;
        local_48 = (uint64_t)v2;
        v5 = ((uint64_t)v3 << 6) + ((uint64_t)v3 << 7);
        v6 = v2;
        v7 = v4;
        v8 = v5;
        do {
            if (v6 != NULL) {
                sub_1408e08a0(v6, v7);
            }
            v6 = (void *)v6 + 192;
            v7 = (void *)v7 + 192;
            v8 = v8 - 192;
        } while (v8 != 0);
        v9 = 0;
        do {
            *(uint64_u *)((void *)v4 + v9 + 128) = 5;
            v9 = v9 + 192;
        } while (v5 != v9);
    }
    v10 = a1->f0x8_64;
    if (v10 != 0) {
        sub_144d9c130(v10);
    }
    a1->f0x8_64 = (uint64_t)v2;
    a1->f0x0_32 = a2;
    return;
}
