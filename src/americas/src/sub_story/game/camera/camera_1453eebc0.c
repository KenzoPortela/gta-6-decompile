#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1453eebc0.h"
#include "americas/src/sub_story/game/system/system_140014650.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/camera/camera_140825100.h"
#include "americas/src/sub_story/game/camera/camera_144d9e2f0.h"
#include "americas/src/sub_story/game/system/system_144deb740.h"
#include "americas/src/sub_story/game/camera/camera_1453d3ca0.h"

int8_t sub_1453eebc0(struct s_1453eebc0_0 *a1)
{
    uint64_t v1, v3, v4;
    struct s_1453eebc0_32 *v2;
    uint8_t local_11;
    uint64_t local_10;

    local_11 = 0;
    v1 = a1->f0x20_64;
    v2 = (struct s_1453eebc0_32 *)(v1 != 1 ? v1 + (uint64_t)a1 + 32 : 0);
    v3 = (uint64_t)a1->f0x1c_32 & 0x7fffffff;
    if (v3 == 0) {
        return 0 & 1;
    }
    v4 = (v3 << 3) + (v3 << 6);
    while (v2->f0x40_32 != 0x7b0e93b8) {
        if (v4 == 72) {
            return 0 & 1;
        }
        v2 = (void *)v2 + 72;
        v4 = v4 - 72;
    }
    sub_144debac0(&local_10, sub_144d9e2f0(v2, 0x7b0e93b8));
    sub_1453d3ca0(local_10, &local_11);
    return local_11 & 1;
}
