#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145dc39d0.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d4ee70.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_145dc39d0(struct s_145dc39d0_0 *a1, uint32_t a2)
{
    void *v1, *v3, *v4;
    uint32_t v2;
    uint64_t v5, v6;

    v1 = (void *)sub_144d9c140(4, (uint64_t)a2 << 2);
    v2 = a1->f0x4_32;
    if (v2 != 0) {
        v3 = v1;
        v4 = (void *)a1->f0x8_64;
        v5 = (uint64_t)v2 << 2;
        do {
            if (v3 != NULL) {
                sub_141d4ee70(v3, v4);
            }
            v3 = v3 + 4;
            v4 = v4 + 4;
            v5 = v5 - 4;
        } while (v5 != 0);
    }
    v6 = a1->f0x8_64;
    if (v6 != 0) {
        sub_144d9c130(v6);
    }
    a1->f0x8_64 = (uint64_t)v1;
    a1->f0x0_32 = a2;
    return;
}
