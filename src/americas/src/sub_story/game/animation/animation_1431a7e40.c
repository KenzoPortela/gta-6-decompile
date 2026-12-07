#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1431a7e40.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/camera/camera_144d9e2f0.h"
#include "americas/src/sub_story/game/system/system_144deb740.h"
#include "americas/src/sub_story/game/audio/audio_144f212e0.h"

int32_t sub_1431a7e40(struct s_144d9e2f0_0 *a1, uint32_t a2)
{
    uint64_t v1, v2;
    uint64_t local_10;

    if (a2 == 0) {
        v1 = 0xfed31c17;
    } else {
        v1 = 0x355dfd2d;
    }
    v2 = sub_144d9e2f0(a1, v1);
    sub_144debac0(&local_10, v2);
    return sub_144f21480(local_10, (v2 & 0xffffffffffffff00) | 1);
}
