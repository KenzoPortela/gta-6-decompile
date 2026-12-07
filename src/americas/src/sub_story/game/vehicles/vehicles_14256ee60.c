#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14256ee60.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/control/control_144fb0750.h"

void sub_14256ee60(uint64_t a1, struct s_14256ee60_1 *a2)
{
    uint16_t v1;
    void *v2;
    uint64_t v3, v4;

    v1 = a2->f0xa_16;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a2->f0x0_64;
    v3 = (uint32_t)v1 << 5;
    v4 = 0;
    do {
        sub_144fb0750(*(uint64_u *)(v2 + v4 + 24));
        v4 = v4 + 32;
    } while (v3 != v4);
    if (v2 != NULL) {
        sub_144d9c130(v2); return;
    }
    return;
}
