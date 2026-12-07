#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1455c7060.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/audio/audio_140068c00.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"

void sub_1455c7060(struct s_1455c7060_0 *a1, struct s_1455c7060_1 *a2, uint32_t a3)
{
    uint64_t v1;
    struct s_1455c7060_32 *v2;
    uint32_t v3, v4;

    if (a2->f0xa_16 == 0) {
        return;
    }
    if (a1 == NULL || a1->f0x30_8 != 12) {
        return;
    }
    v1 = 0;
    for (;;) {
        v2 = (struct s_1455c7060_32 *)a1->f0x110_64;
        if (v2 == NULL) {
            v3 = 0;
        } else {
            v3 = v2->f0x98_16;
        }
        if ((uint32_t)v1 >= v3) break;
        v4 = a3 + v1;
        if ((int32_t)v4 < a2->f0xa_16 && (*(uint32_u *)(a2->f0x0_64 + ((uint64_t)(v4 >> 5) << 2)) >> (v4 & 0x1f)) & 1) {
            sub_1401ddd40(a1, 6, (uint32_t)v1, 1, 0, 1);
        }
        v1 = (uint32_t)v1 + 1;
    }
    return;
}
