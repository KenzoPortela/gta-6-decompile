#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1447b5a20.h"
#include "americas/src/sub_story/game/physics/physics_1447b5ab0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1447b5a20(uint64_t a1, struct s_1447b5a20_1 *a2)
{
    uint64_t v1, v2, v5;
    struct s_1447b5ab0_0 *v3;
    uint32_t v4;

    a2->f0x2c_32 = 0;
    v1 = a2->f0x30_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a2->f0x28_32 = 0;
    a2->f0x30_64 = 0;
    a2->f0x14_32 = 0;
    v2 = a2->f0x18_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    a2->f0x10_32 = 0;
    a2->f0x18_64 = 0;
    v3 = (struct s_1447b5ab0_0 *)a2->f0x8_64;
    v4 = a2->f0x4_32;
    if (v4 != 0) {
        v5 = (uint64_t)v4 << 7;
        do {
            sub_1447b5ab0(v3);
            v3 = (void *)v3 + 128;
            v5 = v5 - 128;
        } while (v5 != 0);
        v3 = (struct s_1447b5ab0_0 *)a2->f0x8_64;
    }
    a2->f0x4_32 = 0;
    if (v3 != NULL) {
        sub_144d9c130(v3);
    }
    a2->f0x0_32 = 0;
    a2->f0x8_64 = 0;
    return;
}
