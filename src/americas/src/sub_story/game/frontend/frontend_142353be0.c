#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_142353be0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/control/control_144fb0750.h"

void sub_142353be0(uint64_t a1, struct s_142353be0_1 *a2)
{
    uint16_t v1;
    void *v2, *v5;
    uint64_t v3, v4;

    v1 = a2->f0x2a_16;
    if (v1 != 0) {
        v2 = (void *)a2->f0x20_64;
        v3 = (uint32_t)v1 << 5;
        v4 = 0;
        do {
            v5 = v2 + v4;
            sub_144fb0750(*(uint64_u *)(v5 + 24));
            sub_144fb0750(*(uint64_u *)(v5 + 16));
            sub_144fb0750(*(uint64_u *)(v5 + 8));
            sub_144fb0750(*(uint64_u *)v5);
            v4 = v4 + 32;
        } while (v3 != v4);
        if (v2 != NULL) {
            sub_144d9c130(v2);
        }
    }
    sub_144fb0750(a2->f0x18_64);
    sub_144fb0750(a2->f0x10_64);
    sub_144fb0750(a2->f0x8_64);
    sub_144fb0750(a2->f0x0_64); return;
}
