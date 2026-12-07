#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14100dad0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140093d90.h"

void sub_14100dad0(uint64_t a1, uint32_t a2)
{
    struct s_14100dad0_32 *v1;
    uint32_t v2;

    v1 = *(ptr_u *)&g_149e576c8;
    v2 = a2 & 0xffffff;
    sub_14100db00((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & v1->f0x30_32) == 0 ? v2 * v1->f0x8_32 + v1->f0x0_64 : 0); return;
}

void sub_14100db00(uint64_t a1)
{
    uint32_t v1, v3;
    uint64_t v2, v5;
    bool v4;

    if (a1 == 0) {
        return;
    }
    v1 = *(uint32_u *)&g_1476d4ed0;
    v2 = *(uint32_u *)&g_1476d4ed4;
    for (;;) {
        if ((uint32_t)v2 == v1) {
            return;
        }
        v3 = atomic_cas32((uint64_t)&g_1476d4ed4, (uint32_t)v2, (uint32_t)(v2 + 1));
        v4 = (uint32_t)v2 == v3;
        v5 = v4 ? v2 : (uint64_t)v3;
        if ((uint32_t)v2 != v3) {
            v2 = v5;
        } else {
            break;
        }
    }
    *(uint64_u *)(*(uint64_u *)&g_1476d4ed8 + ((uint64_t)(uint32_t)v5 << 3)) = a1;
    return;
}
