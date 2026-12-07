#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144584410.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405d88b0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445636a0.h"
#include "americas/src/sub_story/game/camera/camera_145159970.h"

uint64_t sub_144584410(struct s_144584410_0 *a1)
{
    void *v1, *v3;
    struct s_144584410_32 *v2, *v4;

    v1 = (void *)(a1->f0x28_64 + 24);
    sub_14515adb0(v1);
    v2 = (struct s_144584410_32 *)a1->f0x30_64;
    if (v2 != NULL) {
        if (((uint32_t (*)(FD_ANYARGS))VCALL(v2, 3))(v2)   == 6) {
            sub_144564d40(a1->f0x30_64);
        }
    }
    sub_14515ada0(v1);
    VCALL(a1, 12)(a1, 0);
    a1->f0x40_32 = 3;
    v3 = (void *)(a1->f0x28_64 + 24);
    sub_14515adb0(v3);
    v4 = (struct s_144584410_32 *)a1->f0x30_64;
    if (v4 != NULL) {
        VCALL(v4, 24)(v4, 1);
    }
    return sub_14515ada0(v3);
}
