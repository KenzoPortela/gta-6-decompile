#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14362f0b0.h"
#include "americas/src/sub_story/game/physics/physics_14016a500.h"
#include "americas/src/sub_story/game/camera/camera_14362f100.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"

int8_t sub_14362f0b0(uint32_t a1)
{
    struct s_14362f0b0_32 *v1;
    uint8_t v2;
    uint32_t local_14;

    v1 = (struct s_14362f0b0_32 *)sub_144dd7540(a1);
    if (v1 == NULL || (v1->f0x11_8 & 8) == 0 || v1->f0x8e8_64 == 0) {
        sub_14362f100(&local_14, a1);
        v2 = local_14 != 0;
    } else {
        v2 = 0;
    }
    return v2;
}
