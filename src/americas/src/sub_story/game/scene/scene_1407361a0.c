#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1407361a0.h"
#include "americas/src/sub_story/game/animation/animation_140062fc0.h"
#include "americas/src/sub_story/game/camera/camera_14021e4b0.h"
#include "americas/src/sub_story/game/camera/camera_140743110.h"
#include "americas/src/sub_story/game/renderer/renderer_140b565b0.h"
#include "americas/src/sub_story/game/camera/camera_1447846a0.h"
#include "americas/src/sub_story/game/camera/camera_144784770.h"
#include "americas/src/sub_story/game/camera/camera_1447847d0.h"

void sub_1407361a0(struct class_1466784a0 *a1, struct s_1407361a0_1 *a2)
{
    uint32_t v1;
    bool v2;

    v1 = a2->f0x18_32;
    v2 = v1 == 2;
    if (v1 < 2) {
        if ((uint8_t)sub_1447846a0(a1, a2) != 0) {
            sub_140743110(a1, a2); return;
        }
    } else if (v2) {
        if ((uint8_t)sub_144784770(a1, a2->f0x1c_32) != 0) {
            sub_14021e4b0(a1, a2); return;
        }
    } else if (v1 == 3) {
        if ((uint8_t)sub_1447847d0(a1, a2->f0x1c_32) != 0) {
            sub_140b565b0(a1, a2); return;
        }
    }
    return;
}
