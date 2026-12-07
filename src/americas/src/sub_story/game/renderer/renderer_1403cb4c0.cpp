#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1403cb4c0.h"
#include "americas/src/sub_story/game/control/control_14001b280.h"
#include "americas/src/sub_story/game/control/control_14001b330.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/peds/peds_1401b3540.h"
#include "americas/src/sub_story/game/renderer/renderer_1448366d0.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"
#include "americas/src/sub_story/game/physics/physics_144e46cc0.h"
#include "americas/src/sub_story/game/network/network_144f136d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

void *sub_1403cb4c0(uint32_t a1)
{
    void *v1;

    if (__builtin_expect(!!(a1 > 10), 0)) {
        return NULL;
    }
    switch ((uint64_t)a1) {
    case 0:
        v1 = (void *)((uint64_t (*)(FD_ANYARGS))sub_144f97130)(32, 88);
        if (v1 != NULL) {
            ((struct class_146681060 *)((struct class_146681060 *)v1))->ctor();
            return v1;
        }
        break;
    case 1:
        v1 = (void *)((uint64_t (*)(FD_ANYARGS))sub_144f97130)(16, 88);
        if (v1 != NULL) {
            ((struct class_1466810b0 *)((struct class_1466810b0 *)v1))->ctor();
            return v1;
        }
        break;
    case 2:
        v1 = (void *)((uint64_t (*)(FD_ANYARGS))sub_144f97130)(16, 88);
        if (v1 != NULL) {
            ((struct class_146681100 *)((struct class_146681100 *)v1))->ctor();
            return v1;
        }
        break;
    case 3:
        v1 = (void *)((uint64_t (*)(FD_ANYARGS))sub_144f97130)(24, 88);
        if (v1 != NULL) {
            ((struct class_146681150 *)((struct class_146681150 *)v1))->ctor();
            return v1;
        }
        break;
    case 4:
        v1 = (void *)((uint64_t (*)(FD_ANYARGS))sub_144f97130)(16, 88);
        if (v1 != NULL) {
            ((struct class_1466811a0 *)((struct class_1466811a0 *)v1))->ctor();
            return v1;
        }
        break;
    case 5:
        v1 = (void *)((uint64_t (*)(FD_ANYARGS))sub_144f97130)(16, 88);
        if (v1 != NULL) {
            ((struct class_1466811f0 *)((struct class_1466811f0 *)v1))->ctor();
            return v1;
        }
        break;
    case 6:
        v1 = (void *)((uint64_t (*)(FD_ANYARGS))sub_144f97130)(24, 88);
        if (v1 != NULL) {
            ((struct class_146681240 *)((struct class_146681240 *)v1))->ctor();
            return v1;
        }
        break;
    case 7:
        v1 = (void *)((uint64_t (*)(FD_ANYARGS))sub_144f97130)(48, 88);
        if (v1 != NULL) {
            ((struct class_146681290 *)((struct class_146681290 *)v1))->ctor();
            return v1;
        }
        break;
    case 8:
        v1 = (void *)((uint64_t (*)(FD_ANYARGS))sub_144f97130)(160, 88);
        if (v1 != NULL) {
            ((struct class_146681330 *)((struct class_146681330 *)v1))->ctor();
            return v1;
        }
        break;
    case 9:
        v1 = (void *)((uint64_t (*)(FD_ANYARGS))sub_144f97130)(32, 88);
        if (v1 != NULL) {
            ((struct class_1466812e0 *)((struct class_1466812e0 *)v1))->ctor();
            return v1;
        }
        break;
    case 10:
        v1 = (void *)((uint64_t (*)(FD_ANYARGS))sub_144f97130)(16, 88);
        if (v1 != NULL) {
            ((struct class_146681380 *)((struct class_146681380 *)v1))->ctor();
            return v1;
        }
        break;
    default:
        __unreachable();
    }
    return NULL;
}
