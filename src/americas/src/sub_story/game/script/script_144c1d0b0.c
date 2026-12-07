#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_144c1d0b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/renderer/renderer_14133bbd0.h"
#include "americas/src/sub_story/game/physics/physics_142680800.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"

void sub_144c1d0b0(struct s_144c1d0b0_0 *a1)
{
    uint64_t v1, v2;
    struct s_144e258f0_0 *v3;
    struct s_142696e20_0 *v4;
    uint8_t local_10[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_10 = v1;
    *(uint64_u *)&local_10[8] = v2;
    if (v1 != 0) {
        v3 = (struct s_144e258f0_0 *)sub_14133bbd0(local_10);
        if (v3 != NULL) {
            v4 = (struct s_142696e20_0 *)sub_144e258f0(v3);
            if (v4 != NULL) {
                sub_142696e20(v4); return;
            }
        }
    }
    return;
}
