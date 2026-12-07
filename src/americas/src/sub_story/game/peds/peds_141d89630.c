#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141d89630.h"
#include "americas/src/sub_story/game/renderer/renderer_1404386e0.h"
#include "americas/src/sub_story/game/network/network_140d3b8e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/network/network_145abc9c0.h"

struct s_141d89630_0 *sub_141d89630(struct s_141d89630_0 *a1, int32_t a2)
{
    uint64_t v1, v2, v3;
    void *v4, *v5;
    uint32_t v6;

    v1 = a2;
    a1->f0x0_64 = 0;
    a1->f0x8_32 = 0;
    v2 = v1 << 4;
    v3 = sub_144f97130(a2 > -1 ? v2 + 8 : 0xffffffffffffffff);
    if (v3 == 0) {
        v4 = NULL;
    } else {
        *(uint64_u *)v3 = v1;
        v4 = (void *)(v3 + 8);
        if (a2 != 0) {
            v5 = v4;
            do {
                sub_140438820(v5);
                v5 = v5 + 16;
                v2 = v2 - 16;
            } while (v2 != 0);
        }
    }
    a1->f0x10_64 = (uint64_t)v4;
    a1->f0x18_32 = a2;
    v6 = *(uint32_u *)(*(uint64_u *)&g_147bc4ce8 + 12);
    if (v6 != 0) {
        sub_145abcb10(a1, v6);
    }
    return a1;
}
