#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145d28f30.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/scene/scene_1429688a0.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/network/network_14522cf70.h"
#include "americas/src/sub_story/game/animation/animation_1452fec90.h"

float sub_145d28f30(uint32_t a1, struct s_145d28f30_1 *a2)
{
    float v1;
    struct s_14522cf70_0 *v2;
    uint128_t v3;

    if (a2 == NULL) {
        v1 = 0.2f;
    } else if ((uint8_t)sub_1452fec90(a2->f0x48_32) != 0) {
        v1 = 0.4f;
    } else {
        v1 = 0.2f;
    }
    v2 = (struct s_14522cf70_0 *)sub_144e726b0(a1);
    if (__builtin_expect(!!(v2 == NULL), 0)) {
        v3 = 0x3f800000;
    } else {
        ((uint64_t (*)(FD_ANYARGS))sub_14522cf70)(v2,   &v3);
    }
    return as_f32((uint32_t)v3) * v1;
}
