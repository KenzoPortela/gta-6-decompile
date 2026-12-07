#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144aa9090.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/animation/animation_141a8e530.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/camera/camera_1451cabb0.h"
#include "americas/src/sub_story/game/peds/peds_14526e340.h"

void sub_144aa9090(struct s_144aa9090_0 *a1, uint32_t a2)
{
    uint64_t v1, v2;
    struct s_144aa9090_32 *v3;
    void *v4;
    uint8_t local_18[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_18 = v1;
    *(uint64_u *)&local_18[8] = v2;
    if (v1 != 0) {
        v3 = (struct s_144aa9090_32 *)sub_14526e340(local_18);
        if (v3 != NULL) {
            v4 = (void *)sub_1451cada0(v3->f0x9c_32);
            if (v4 != NULL) {
                sub_141a8e5e0(sub_144f3a0f0(v4, 0, 0), a2); return;
            }
        }
    }
    return;
}
