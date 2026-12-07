#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457dabb0.h"
#include "americas/src/sub_story/game/physics/physics_140054850.h"
#include "americas/src/sub_story/game/network/network_1407d7f30.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1457dabb0(struct s_1457dabb0_0 *a1)
{
    uint32_t v1, v2, v4;
    uint64_t v3, v6;
    void *v5;

    v1 = a1->f0x0_32;
    if (v1 == 0) {
        return;
    }
    v2 = a1->f0x4_32;
    if (v1 <= v2) {
        return;
    }
    if (v2 == 0) {
        v3 = a1->f0x8_64;
        if (v3 != 0) {
            sub_144d9c130(v3);
        }
        a1->f0x8_64 = 0;
        v4 = 0;
    } else {
        v5 = (void *)sub_144d9c140(2, (uint64_t)v2 << 1);
        memcpy(v5, a1->f0x8_64, (uint64_t)a1->f0x4_32 << 1);
        v6 = a1->f0x8_64;
        if (v6 != 0) {
            sub_144d9c130(v6);
        }
        a1->f0x8_64 = (uint64_t)v5;
        v4 = v2;
    }
    a1->f0x0_32 = v4;
    return;
}
