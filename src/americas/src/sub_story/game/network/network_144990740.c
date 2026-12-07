#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_144990740.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/scene/scene_14073a4f0.h"

void sub_144990740(struct s_144990740_0 *a1, struct s_144990740_1 *a2, uint32_t a3)
{
    uint32_t v1;
    int32_t v2;
    void *v3;

    if (a2 != NULL) {
        v1 = a2->f0x18_32;
        if (v1 != 0) {
            v2 = a1->f0xc8_32;
            a1->f0xc8_32 = v2 + 1;
            v3 = (void *)a1 + (int64_t)v2 * 12;
            *(uint32_u *)(v3 + 152) = v1;
            *(uint32_u *)(v3 + 156) = a3;
            *(uint8_t *)(v3 + 160) = 1;
        }
    }
    return;
}
