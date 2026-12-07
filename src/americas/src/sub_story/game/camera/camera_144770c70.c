#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_144770c70.h"
#include "americas/src/sub_story/game/camera/camera_14002d390.h"
#include "americas/src/sub_story/game/network/network_14003bd80.h"
#include "americas/src/sub_story/game/peds/peds_144e28db0.h"
#include "americas/src/sub_story/game/scene/scene_145145d00.h"

int32_t sub_144770c70(struct s_144770c70_0 *a1, struct s_144e28fc0_0 *a2)
{
    float v1, v2, v3;
    uint32_t local_c;

    if ((uint8_t)sub_145146ab0(a2, a1->f0x4_32, &local_c) == 0) {
        return 0;
    }
    v1 = a1->f0xc_f32;
    v2 = as_f32(local_c);
    if (a1->f0x12_16 == 0) {
        if (!(v2 > v1)) {
            return 0;
        }
    } else if (!(v2 >= v1)) {
        return 0;
    }
    v3 = a1->f0x8_f32;
    if (a1->f0x10_16 == 0) {
        if (!(v3 > v2)) {
            return 0;
        }
    } else if (!(v3 >= v2)) {
        return 0;
    }
    return 1;
}
