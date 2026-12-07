#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_141345550.h"
#include "americas/src/sub_story/game/peds/peds_140003c80.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_141345550(struct s_141345550_0 *a1)
{
    uint32_t v1;
    struct s_144d9c190_0 *v2;
    uint64_t v3;

    a1->f0x100_32 = 3;
    v1 = a1->f0x3c_32;
    if (v1 != 0) {
        v2 = (void *)a1 + 64;
        v3 = (uint64_t)v1 << 4;
        do {
            sub_144d9c180(v2);
            v2 = (void *)v2 + 16;
            v3 = v3 - 16;
        } while (v3 != 0);
    }
    a1->f0x38_64 = 12;
    a1->f0x0_64 = 12;
    return;
}
