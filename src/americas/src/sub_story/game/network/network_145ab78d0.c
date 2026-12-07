#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145ab78d0.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/physics/physics_14082a380.h"
#include "americas/src/sub_story/game/audio/audio_140a04ab0.h"
#include "americas/src/sub_story/game/network/network_141a170c0.h"
#include "americas/src/sub_story/game/network/network_141d276f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_145ab78d0(struct s_145ab78d0_0 *a1, uint32_t a2)
{
    void *v1, *v4, *v9, *v11, *v12, *v14;
    uint64_t v2, v5, v8, v10, v13;
    uint32_t v3;
    struct s_145ab78d0_32 *v6;
    struct s_145ab78d0_33 *v7;

    if (a2 < 2) {
        v1 = (void *)a1 + 16;
    } else {
        v2 = a2;
        v1 = (void *)sub_144d9c140(8, (v2 << 4) + (v2 << 5));
    }
    v3 = a1->f0x4_32;
    if (v3 != 0) {
        v4 = (void *)a1->f0x8_64;
        v5 = ((uint64_t)v3 << 4) + ((uint64_t)v3 << 5);
        v6 = v1 + 24;
        v7 = v4 + 24;
        v8 = v5;
        do {
            v9 = (void *)v6 - 24;
            if ((uint64_t)v6 != 24) {
                *(uint64_u *)((void *)v6 - 8) = *(uint64_u *)((void *)v7 - 8);
                *(uint128_u *)v9 = *(uint128_u *)((void *)v7 - 24);
                *(uint128_u *)v6 = 0;
                sub_141d276f0(v6, v7);
                v6->f0x10_32 = v7->f0x10_32;
            }
            v6 = (void *)v6 + 48;
            v7 = (void *)v7 + 48;
            v8 = v8 - 48;
        } while (v8 != 0);
        v10 = 0;
        do {
            v11 = v4 + v10;
            *(uint32_u *)(v11 + 28) = 0;
            v12 = v11 + 32;
            v13 = *(uint64_u *)v12;
            if (v13 != 0) {
                sub_144d9c130(v13);
            }
            *(uint32_u *)(v11 + 24) = 0;
            *(uint64_u *)v12 = 0;
            v10 = v10 + 48;
        } while (v5 != v10);
    }
    v14 = (void *)a1->f0x8_64;
    if (((v14 == NULL) | ((uint64_t)a1 + 16 == (uint64_t)v14)) == 0) {
        sub_144d9c130(v14);
    }
    a1->f0x8_64 = (uint64_t)v1;
    a1->f0x0_32 = a2;
    return;
}
