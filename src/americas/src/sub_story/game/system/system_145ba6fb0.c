#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_145ba6fb0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/physics/physics_1400f1840.h"
#include "americas/src/sub_story/game/peds/peds_14031ebd0.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa150.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405d1f50.h"
#include "americas/src/sub_story/game/animation/animation_14136d220.h"
#include "americas/src/sub_story/game/vfx/vfx_141427ef0.h"
#include "americas/src/sub_story/game/scene/scene_141dade00.h"
#include "americas/src/sub_story/game/scene/scene_141dae7a0.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"
#include "americas/src/sub_story/game/peds/peds_145405fa0.h"

int32_t sub_145ba6fb0(struct s_145ba6fb0_0 *a1, struct s_141427ef0_2 *a2)
{
    uint32_t v1;
    struct s_145ba6fb0_33 *v2;
    uint64_t v3;
    struct s_1405d2f10_0 *v4;

    v1 = *(uint32_u *)(a1->f0x0_64 + 156);
    if ((uint8_t)sub_145405fa0(a2, v1) == 0) {
        sub_14031ebd0(a2, 0);
        v2 = (struct s_145ba6fb0_33 *)sub_144e258f0(a2);
        if (v2 != NULL) {
            v2->f0x1b8_8 = v2->f0x1b8_8 | 1;
        }
    } else {
        sub_141dade00(v1, a2);
    }
    sub_141dae7a0(*(uint32_u *)(a1->f0x0_64 + 156), a2);
    v3 = sub_141427ef0(a1->f0xc_32, a1->f0x10_64, a2);
    v4 = (struct s_1405d2f10_0 *)sub_1450da530(*(uint32_u *)(a1->f0x0_64 + 156));
    if (v4 != NULL) {
        sub_1405d2f10(v4);
    }
    return v3;
}
