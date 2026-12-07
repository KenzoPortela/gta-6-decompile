#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1456ccb40.h"
#include "americas/src/sub_story/game/weapons/weapons_1400ea0c0.h"
#include "americas/src/sub_story/game/camera/camera_1405f3a40.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

void sub_1456ccb40(struct s_1456ccb40_0 *a1)
{
    struct class_146344f50 *v1;
    struct class_146344f50 *v2;

    if (a1->f0x20_64 == 0) {
        v1 = (struct class_146344f50 *)sub_144f97130(2480);
        if (v1 != NULL) {
            ((struct class_146344f50 *)(v1))->ctor();
        }
        a1->f0x20_64 = (uint64_t)v1;
    }
    if (a1->f0x18_64 == 0) {
        v2 = (struct class_146344f50 *)sub_144f97130(2480);
        if (v2 != NULL) {
            ((struct class_146344f50 *)(v2))->ctor();
        }
        a1->f0x18_64 = (uint64_t)v2;
    }
    return;
}
