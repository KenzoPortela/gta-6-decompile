#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1404fff40.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"

int32_t sub_1404fff40(struct s_1404fff40_0 *a1, uint32_t a2)
{
    uint32_t v1, v2;

    v1 = a2 & 0x3fffff;
    if (v1 == 0x3fffff || a1->f0x44_32 <= v1) {
        v2 = 0;
    } else {
        v2 = (a1->f0x38_64 != 0) & (((uint32_t)*(uint8_t *)(a1->f0x60_64 + (v1 >> 3)) >> (a2 & 7)) & 1);
    }
    return v2;
}
