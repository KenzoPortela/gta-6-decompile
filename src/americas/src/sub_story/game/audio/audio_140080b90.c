#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140080b90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140067d10.h"
#include "americas/src/sub_story/game/audio/audio_140080400.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/audio/audio_144ef36c0.h"
#include "americas/src/sub_story/game/task/ai_144ef6110.h"
#include "americas/src/sub_story/game/scene/scene_144f81f90.h"
#include "americas/src/sub_story/game/task/ai_145226d60.h"

int8_t sub_140080b90(struct s_140080b90_0 *a1, struct s_144ef3e20_0 *a2)
{
    struct s_140080b90_32 *v1;
    uint32_t v2, v4;
    uint64_t v3, v6;
    struct s_140080b90_33 *v5;

    v1 = (struct s_140080b90_32 *)sub_144ef3e20(a2);
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x9c_32;
    if ((uint8_t)sub_144e238f0(v2) == 0) {
        if ((uint8_t)sub_145226d60(v2) == 0) {
            return 0;
        }
    }
    if (sub_144dd7510(v2) != 0) {
        return 0;
    }
    v3 = a1->f0x8_64 & 0xfffffffffffffff0;
    if (v3 == 0) {
        return 0;
    }
    v4 = *(uint32_u *)(v3 + 156);
    if ((uint8_t)sub_144e72530(v4) == 0) {
        v5 = (struct s_140080b90_33 *)sub_144ef6110(v4);
        if (v5 != NULL) {
            v6 = sub_144f81f90(v5->f0x128_32);
            if (v6 != 0) {
                return 1;
            }
        }
    }
    return 0;
}
