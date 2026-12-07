#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1431a9ac0.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/camera/camera_144d9e2f0.h"
#include "americas/src/sub_story/game/system/system_144deb740.h"
#include "americas/src/sub_story/game/audio/audio_144f212e0.h"

int32_t sub_1431a9ac0(struct s_1431a9ac0_0 *a1)
{
    uint64_t v1;
    uint64_t local_10;

    if (a1->f0x40_32 != 0x310701d6) {
        v1 = 0;
    } else {
        sub_144debac0(&local_10, sub_144d9e2f0(a1, 0x44cd768a));
        v1 = sub_144f21480(local_10, 0);
    }
    return v1;
}
