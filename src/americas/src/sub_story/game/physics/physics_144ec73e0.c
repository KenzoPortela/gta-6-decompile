#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144ec73e0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"

float sub_144ec73e0(struct s_144ec73e0_0 *a1)
{
    uint32_t v1;

    if (a1 == NULL || (int32_t)a1->f0xd4_32 < 1) {
        v1 = 0x3f800000;
    } else {
        v1 = a1->f0x84_32;
    }
    if (as_f32(v1) == 0.0f) {
        v1 = 0x3f800000;
    }
    return as_f32(v1);
}
