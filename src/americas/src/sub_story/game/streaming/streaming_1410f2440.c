#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1410f2440.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14006a130.h"
#include "americas/src/sub_story/game/camera/camera_1434e3fc0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1453896f0.h"

int32_t sub_1410f2440(struct s_1453932c0_0 *a1)
{
    struct s_1410f2440_32 *v1;

    v1 = (struct s_1410f2440_32 *)sub_1453932c0(a1);
    if (v1 != NULL) {
        return sub_1434e3fc0(v1->f0xd0_32);
    }
    return 0;
}
