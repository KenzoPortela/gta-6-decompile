#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1442ba980.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/network/network_1452da600.h"

int8_t sub_1442ba980(uint32_t a1, uint32_t a2, uint32_t a3)
{
    void *v1;
    uint64_t v2, v3;

    if (__builtin_expect(!!(((a2 != 0x981f195b) | (uint8_t)sub_144e238f0(a1)) == 0), 1)) {
        v1 = (void *)sub_144f3a1d0(a1);
        if (v1 != NULL) {
            v2 = sub_1452da600(v1, 1);
            v3 = sub_1452da600(v1, 0);
            if (((uint8_t)v3 & (uint8_t)v2 & (a3 == 0xb26c7241)) != 0) {
                return 1;
            }
        }
    }
    return 0;
}
