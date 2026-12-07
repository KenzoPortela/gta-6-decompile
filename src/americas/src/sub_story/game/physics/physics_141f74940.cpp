#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_141f74940.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140055560.h"
#include "americas/src/sub_story/game/stats/stats_144fb3d10.h"

float class_1461d94a0::vf25()
{
    struct s_141f74940_32 *v1;
    uint32_t v2;
    uint128_t v3;

    v1 = (struct s_141f74940_32 *)this->f0x3e8_64;
    if (v1 == NULL) {
        v2 = 0x3f800000;
    } else {
        ((void (*)(FD_ANYARGS))sub_144fb3e40)(v1->f0x9c_32,   &v3);
        v2 = as_u32(1.0f - as_f32((uint32_t)v3));
    }
    return as_f32(v2);
}
