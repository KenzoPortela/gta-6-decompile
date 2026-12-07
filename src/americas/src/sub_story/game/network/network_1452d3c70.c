#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1452d3c70.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/camera/camera_1401ff310.h"
#include "americas/src/sub_story/game/camera/camera_1401ff510.h"

void sub_1452d3c70(uint8_t a1, struct s_1401ff310_0 *a2)
{
    uint64_t v1;

    v1 = sub_1401ff310(a2, 0x1fb71e7a2);
    if (a1 != 0) {
        if ((uint8_t)v1 != 0) {
            sub_1401ff510(a2, 0x1fb71e7a2); return;
        }
    } else if ((uint8_t)v1 != 0) {
        sub_1401ff510(a2, 0x1fb71e7a2); return;
    }
    return;
}
