#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_143ba07d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_143ba07d0(uint64_t a1, struct s_143ba07d0_1 *a2)
{
    uint64_t v1, v2, v3, v4;

    if (a2->f0x92_16 != 0) {
        v1 = a2->f0x88_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    if (a2->f0x82_16 != 0) {
        v2 = a2->f0x78_64;
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
    }
    if (a2->f0x72_16 != 0) {
        v3 = a2->f0x68_64;
        if (v3 != 0) {
            sub_144d9c130(v3);
        }
    }
    if (a2->f0x62_16 != 0) {
        v4 = a2->f0x58_64;
        if (v4 != 0) {
            sub_144d9c130(v4); return;
        }
    }
    return;
}
