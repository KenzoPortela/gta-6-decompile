#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141345760.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140bc6fa0.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"

int8_t class_1463d2150__vf12(uint64_t a1, void *a2)
{
    struct s_141345760_32 *v1;
    uint8_t v2;
    uint64_t v3;

    v1 = (struct s_141345760_32 *)sub_140bc6fa0(a2);
    if (v1->f0x30_8 != 3) {
        v2 = 0;
    } else {
        v3 = sub_144f3a1d0(v1->f0x9c_32);
        v2 = v3 != 0;
    }
    return v2;
}
