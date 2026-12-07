#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14373fb40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_140077680.h"
#include "americas/src/sub_story/game/network/network_140090e10.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0140.h"
#include "americas/src/sub_story/game/renderer/renderer_1404b6af0.h"
#include "americas/src/sub_story/game/control/control_140759c40.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_14513c8c0.h"
#include "americas/src/sub_story/game/task/ai_14513c970.h"

int8_t class_1465edb20::vf4(struct s_14004dc20_0 *a2)
{
    struct s_14373fb40_32 *v1;
    struct s_14373fb40_33 *v2;
    uint64_t v3, v9, v10;
    struct s_14373fb40_34 *v4;
    struct s_14373fb40_35 *v5;
    uint32_t v6;
    void *v7;
    struct s_14373fb40_36 *v8;
    struct s_14075a460_0 *v11;
    struct s_14373fb40_37 *v12;

    v1 = (struct s_14373fb40_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_14373fb40_33 *)sub_144e23bb0(v1->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    v3 = v2->f0x1d0_64;
    if (v3 == 0) {
        return 0;
    }
    v4 = ((struct s_1400262f0_0 *)(*(ptr_u *)&g_149ab14a8));
    v5 = (struct s_14373fb40_35 *)sub_14513c970(v4->f0x0_32, ((void *)(v4->f0x8_64)), v3);
    if (v5 == NULL) {
        return 0;
    }
    v6 = v5->f0xc_32;
    if (v6 == 0) {
        return 0;
    }
    v7 = (void *)v5->f0x10_64;
    v8 = ((struct s_1400262f0_0 *)(*(ptr_u *)&g_14ab5d000));
    v9 = (uint64_t)v6 << 3;
    v10 = 0;
    do {
        v11 = (struct s_14075a460_0 *)sub_14513c8c0(v8->f0x0_32, ((void *)(v8->f0x8_64)), *(uint64_u *)(((char *)(v7)) + v10));
        if (v11 == NULL) goto continue_14373fbe5;
        v12 = (struct s_14373fb40_37 *)sub_14075a460(v11);
        if (v12 != NULL && ((v12->f0x30_8 == 3) & ((void *)v12 != v1)) != 0) {
            return 1;
        }
    continue_14373fbe5:
        v10 = v10 + 8;
    } while (v9 != v10);
    return 0;
}
