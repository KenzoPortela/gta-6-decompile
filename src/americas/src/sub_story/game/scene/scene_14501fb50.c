#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14501fb50.h"
#include "americas/src/sub_story/game/camera/camera_144f8be30.h"
#include "americas/src/sub_story/game/scene/scene_14501fbb0.h"

int32_t sub_14501fb50(uint64_t a1, uint32_t a2)
{
    uint64_t rbx;
    uint32_t v1;
    uint64_t v2, v3;

    v1 = (rbx & 0xffffffffffffff00) | 1;
    if (((uint8_t)a1 & 4) != 0) {
        return v1;
    }
    v2 = sub_14501fbb0(a1, a2);
    if (((uint8_t)a1 & 8) != 0 || (uint8_t)v2 != 0) {
        return v1;
    }
    v3 = sub_144f8be30(a1, a2);
    if ((a1 & 0x40000000012) == 0 && (uint8_t)v3 == 0) {
        if ((a2 & 0x100) == 0) {
            v1 = (a2 & 8) >> 3;
        }
    }
    return v1;
}
