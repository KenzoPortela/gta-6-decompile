#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1431c41c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1431c41c0(uint64_t a1, struct s_1431c41c0_1 *a2)
{
    void *v1, *v2;
    uint64_t v3;

    v1 = (void *)a2->f0x28_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
        a2->f0x28_64 = 0;
    }
    v2 = (void *)a2->f0x20_64;
    if (v2 != NULL) {
        VCALL(v2, 0)(v2, 1);
    }
    if (a2->f0x1a_16 != 0) {
        v3 = a2->f0x10_64;
        if (v3 != 0) {
            sub_144d9c130(v3); return;
        }
    }
    return;
}
