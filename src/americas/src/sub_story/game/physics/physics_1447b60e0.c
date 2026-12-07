#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1447b60e0.h"
#include "americas/src/sub_story/game/physics/physics_1447b5ab0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1447b60e0(struct s_1447b60e0_0 *a1)
{
    struct s_1447b5ab0_0 *v1;
    uint32_t v2;
    uint64_t v3;

    v1 = (struct s_1447b5ab0_0 *)a1->f0x8_64;
    v2 = a1->f0x4_32;
    if (v2 != 0) {
        v3 = (uint64_t)v2 << 7;
        do {
            sub_1447b5ab0(v1);
            v1 = (void *)v1 + 128;
            v3 = v3 - 128;
        } while (v3 != 0);
        v1 = (struct s_1447b5ab0_0 *)a1->f0x8_64;
    }
    a1->f0x4_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    a1->f0x0_32 = 0;
    a1->f0x8_64 = 0;
    return;
}
