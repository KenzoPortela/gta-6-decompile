#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1431ad040.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/camera/camera_140092750.h"
#include "americas/src/sub_story/game/camera/camera_140092760.h"
#include "americas/src/sub_story/game/scene/scene_14053c770.h"
#include "americas/src/sub_story/game/peds/peds_140e28840.h"
#include "americas/src/sub_story/game/animation/animation_1431a4570.h"
#include "americas/src/sub_story/game/camera/camera_144d9e2f0.h"
#include "americas/src/sub_story/game/peds/peds_144f11ef0.h"
#include "americas/src/sub_story/game/scene/scene_145145d00.h"

int8_t sub_1431ad040(struct s_1431ad040_0 *a1)
{
    uint32_t v1;
    struct s_1431ad040_33 *v2;
    struct s_1431ad040_35 *v3;
    struct s_1431ad040_34 *v4;
    uint8_t v5;
    struct s_144d9e2f0_0 *v6;
    uint64_t v7;
    uint32_t local_24;
    uint64_t local_20;

    v1 = a1->f0x9c_32;
    v2 = *(ptr_u *)(sub_144f12500(v1) + 2000);
    if (v2 == NULL) {
        v3 = (struct s_1431ad040_35 *)sub_140e40880();
    } else {
        v4 = (struct s_1431ad040_34 *)v2->f0x8_64;
        v3 = (struct s_1431ad040_35 *)sub_140e40880();
        if (v4 != NULL) {
            v3 = *(ptr_u *)v4->f0x10_64;
        }
    }
    if (v3 == NULL) {
        v5 = 0;
    } else {
        sub_14053c770(&local_24, v1);
        v6 = (struct s_144d9e2f0_0 *)sub_145146ef0(*(uint64_u *)(sub_144f12500(v1) + 48), 0xe2623a6, 1, 1);
        if (v6 != NULL) {
            sub_140092750(&local_20, sub_144d9e2f0(v6, 0x25b0fe0e));
            sub_140092760(local_20, &local_24);
        }
        v7 = sub_1431a45c0(v3->f0x8_64, v3->f0x10_16, local_24);
        v5 = v7 != 0;
    }
    return v5;
}
