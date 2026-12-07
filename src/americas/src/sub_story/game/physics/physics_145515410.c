#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_145515410.h"
#include "americas/src/sub_story/game/network/network_140007980.h"

void sub_145515410(struct s_145515410_0 *a1, void *a2)
{
    uint32_t v1, v5;
    uint64_t v2, v4, v6;
    uint8_t v3;
    bool v7;

    v1 = ((uint64_t)a2 - a1->f0x0_64) / a1->f0x8_32;
    v2 = a1->f0x28_64 + (v1 >> 3);
    v3 = atomic_and8(v2, (uint8_t)~(uint8_t)((uint32_t)1 << ((uint8_t)v1 & 7)));
    v4 = a1->f0x20_64;
    v5 = atomic_add32((uint64_t)&a1->f0x10_32, 0xffffffff);
    for (;;) {
        *(uint32_u *)(a1->f0x0_64 + a1->f0x8_32 * v1) = v4;
        v6 = atomic_cas64((uint64_t)&a1->f0x20_64, v4, ((v4 & 0xffffffff00000000) | v1) + 0x100000000);
        v7 = v4 == v6;
        if (v4 != v6) {
            v4 = v7 ? v4 : v6;
        } else {
            break;
        }
    }
    return;
}
