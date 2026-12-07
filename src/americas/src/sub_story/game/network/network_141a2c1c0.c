#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141a2c1c0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/network/network_14016d020.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_141a2c1c0(struct s_141a2c1c0_0 *a1, struct s_141a2c1c0_1 *a2)
{
    void *v1, *v10;
    uint32_t v2, v3, v7, v8;
    uint64_t v4, v5, v6, v9;

    v1 = (void *)a1->f0x28_64;
    v2 = a1->f0x24_32;
    if (v2 != 0) {
        v3 = a2->f0x0_32;
        v4 = ((uint64_t)v2 << 2) + ((uint64_t)v2 << 3);
        v5 = 0;
        do {
            if (*(uint32_u *)(v1 + v5) == v3) {
                return;
            }
            v5 = v5 + 12;
        } while (v4 != v5);
    }
    if (v2 != a1->f0x20_32) {
        v6 = v2;
    } else {
        v7 = (v2 > 1 ? v2 >> 1 : 1) + v2;
        v1 = (void *)sub_144d9c140(4, ((uint64_t)v7 << 2) + ((uint64_t)v7 << 3));
        v8 = a1->f0x24_32;
        if (v8 != 0) {
            memcpy(v1, a1->f0x28_64, ((uint64_t)v8 << 2) + ((uint64_t)v8 << 3));
        }
        v9 = a1->f0x28_64;
        if (v9 != 0) {
            sub_144d9c130(v9);
        }
        a1->f0x28_64 = (uint64_t)v1;
        a1->f0x20_32 = v7;
        v6 = a1->f0x24_32;
    }
    a1->f0x24_32 = (uint32_t)v6 + 1;
    v10 = v1 + v6 * 12;
    *(uint32_u *)(v10 + 8) = a2->f0x8_32;
    *(uint64_u *)v10 = a2->f0x0_64;
    return;
}
