#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14330eb70.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/physics/physics_1401807d0.h"
#include "americas/src/sub_story/game/text/text_1409620b0.h"
#include "americas/src/sub_story/game/system/system_140b18a70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141795010.h"

void sub_14330eb70(struct s_14330eb70_0 *a1, struct s_14330eb70_1 *a2)
{
    uint8_t local_24[12];

    sub_1401807d0(local_24, a1->f0x30_32, a2->f0x10_32, 0);
    if ((uint8_t)sub_140b18a70(local_24) != 0) {
        sub_141795010(local_24, a2->f0x14_32);
    }
    sub_1409620b0((void *)a1 + 48, a2->f0x14_32);
    return;
}
