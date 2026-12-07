#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc6390.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"

int8_t sub_144fc6390(struct s_144fc6390_0 *a1)
{
    float v1, v2;

    if (__builtin_expect(!!((a1->f0x234_8 & 0x20) != 0), 1)) {
        return 1;
    }
    v1 = a1->f0x9b0_f32;
    if ((a1->f0x227_8 & 4) == 0) {
        v2 = v1;
    } else {
        v2 = v1 + a1->f0x9b4_f32;
    }
    return v2 > -0.001f - *(float_u *)(a1->f0x928_64 + 40);
}
