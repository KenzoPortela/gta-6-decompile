#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1431a84f0.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/system/system_1431a8480.h"
#include "americas/src/sub_story/game/camera/camera_144d9e2f0.h"

float sub_1431a84f0(struct s_144d9e2f0_0 *a1, int32_t a2, uint128_t a3)
{
    uint64_t v1;
    uint32_t local_c;

    if (a2 > 14) {
        if (a2 == 15) {
            v1 = 0x193d50d8;
        } else {
            if (a2 != 16) {
                return 0.0f;
            }
            v1 = 0xa5a2c9a6;
        }
    } else if (a2 == 0) {
        v1 = 0xe3f3f30;
    } else {
        if (a2 != 1) {
            return 0.0f;
        }
        v1 = 0x95c5f1d4;
    }
    local_c = 0;
    sub_1431a8480(a1, v1, a3, &local_c);
    return as_f32(local_c);
}
