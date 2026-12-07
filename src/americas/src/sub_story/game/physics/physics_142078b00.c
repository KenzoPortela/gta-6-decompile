#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_142078b00.h"
#include "americas/src/sub_story/game/camera/camera_140116a30.h"
#include "americas/src/sub_story/game/scene/scene_145307e30.h"

int32_t sub_142078b00(struct s_142078b00_0 *a1)
{
    uint8_t v1;
    uint32_t v2;

    v1 = a1->f0x14_8;
    if (__builtin_expect(!!(v1 == 1), 1)) {
        return sub_1453080e0((void *)a1 + 16);
    }
    if (__builtin_expect(!!(v1 != 2), 0)) {
        v2 = 0;
    } else {
        v2 = a1->f0x0_64 != 0;
    }
    return v2;
}
