#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1440a3430.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a79c0.h"

uint64_t sub_1440a3430(void *a1, struct s_1440a3430_1 *a2)
{
    uint32_t v1, v3;
    struct s_1440a3430_32 *v2;
    void *v4;

    v1 = a2->f0x4_32;
    if (!((v1 >> 12) & 1)) {
        return v1;
    }
    v2 = (void *)a2 + ((uint64_t)(v1 & 0x1f) << 2) + ((uint64_t)((v1 >> 5) & 0x3f) << 2) + 8;
    for (;;) {
        v3 = v2->f0x4_32;
        v4 = (void *)v2 + 8;
        if (v2->f0x0_32 == 0x93be81c3) break;
        if (v3 <= 8191) {
            return v3;
        }
        v2 = v4 + ((uint64_t)(v3 >> 13) << 2);
    }
    return sub_1402a79c0(a1, (v3 >> 11) & 1 ? (uint64_t)v4 + ((uint64_t)(v3 & 0x1f) << 2) + ((uint64_t)((v3 >> 5) & 0x3f) << 2) + 4 : 0);
}
