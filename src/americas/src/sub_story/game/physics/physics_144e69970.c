#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144e69970.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_14004bcd0.h"
#include "americas/src/sub_story/game/frontend/frontend_1419f6fa0.h"
#include "americas/src/sub_story/game/physics/physics_144e699b0.h"

int32_t class_1465a13c0__vf5(struct class_1465a13c0 *self)
{
    struct s_144e69970_32 *v1;
    uint8_t v2;
    uint32_t v3;

    v1 = (struct s_144e69970_32 *)self->f0x8_64;
    v2 = v1->f0x1d_8;
    if (__builtin_expect(!!(v2 == 0), 1)) {
        return sub_14004bcd0(sub_144e699b0(v1));
    }
    if ((uint32_t)v2 - 1 > 5) {
        v3 = 0;
    } else {
        v3 = 8;
    }
    return v3;
}
