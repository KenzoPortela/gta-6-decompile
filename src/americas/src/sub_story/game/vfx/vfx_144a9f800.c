#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_144a9f800.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/network/network_140d35050.h"
#include "americas/src/sub_story/game/camera/camera_14389dd90.h"
#include "americas/src/sub_story/game/animation/animation_144e4f2e0.h"

void sub_144a9f800(struct s_144a9f800_0 *a1, uint8_t a2)
{
    uint64_t v1, v2;
    struct s_144a9f800_32 *v3;
    uint32_t v4;
    uint8_t local_20[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_20 = v1;
    *(uint64_u *)&local_20[8] = v2;
    if (v1 != 0) {
        v3 = (struct s_144a9f800_32 *)sub_140d35050(local_20);
        if (v3 != NULL) {
            v4 = v3->f0x9c_32;
            if (sub_144e4f2e0(v4) != 0) {
                sub_14389dd90(v4, a2); return;
            }
        }
    }
    return;
}
