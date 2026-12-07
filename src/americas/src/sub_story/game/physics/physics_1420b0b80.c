#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1420b0b80.h"
#include "americas/src/sub_story/game/physics/physics_140057970.h"
#include "americas/src/sub_story/game/network/network_1400f9e50.h"
#include "americas/src/sub_story/game/frontend/frontend_1458073f0.h"

void sub_1420b0b80(struct s_1420b0b80_0 *a1, uint32_t a2)
{
    uint32_t v1, v2;
    uint64_t v3, v5;
    struct s_1420b0b80_32 *v4;

    v1 = a1->f0x4_32;
    if (v1 >= a2) {
        a1->f0x4_32 = a2;
        return;
    }
    if (a1->f0x0_32 >= a2) {
        v2 = v1;
    } else {
        sub_1458073f0(a1, a2);
        v2 = a1->f0x4_32;
    }
    if (v2 == a2) {
        a1->f0x4_32 = a2;
        return;
    }
    v3 = (uint64_t)v2 << 4;
    v4 = (struct s_1420b0b80_32 *)(a1->f0x8_64 + v3);
    v5 = ((uint64_t)a2 << 4) - v3;
    do {
        if (v4 != NULL) {
            v4->f0x0_32 = 0x1ffff;
            v4->f0x8_64 = 0;
        }
        v4 = (void *)v4 + 16;
        v5 = v5 - 16;
    } while (v5 != 0);
    a1->f0x4_32 = a2;
    return;
}
