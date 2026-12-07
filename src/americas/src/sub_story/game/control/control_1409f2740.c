#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1409f2740.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140073530.h"
#include "americas/src/sub_story/game/scene/scene_144da3550.h"
#include "americas/src/sub_story/game/physics/physics_144fbf8e0.h"

int32_t sub_1409f2740(struct s_1409f2740_0 *a1)
{
    struct s_1409f2770_0 *v1;

    v1 = (struct s_1409f2770_0 *)sub_144fbf8e0(a1->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    return sub_1409f2770(v1);
}

int8_t sub_1409f2770(struct s_1409f2770_0 *a1)
{
    uint32_t v1;
    uint64_t v2;
    uint8_t local_18[16];

    if ((int8_t)a1->f0x40_8 > 0) {
        return 0;
    }
    if (a1->f0x1c_32 != 0) {
        return 0;
    }
    v1 = a1->f0x28_32;
    if (v1 == 0) {
        v2 = 0;
    } else {
        sub_140073530(local_18, v1, a1->f0x2c_32);
        v2 = sub_144da3550(*(uint64_u *)&local_18[8]);
        if ((uint8_t)v2 != 0) {
            return 0;
        }
    }
    return 1;
}
