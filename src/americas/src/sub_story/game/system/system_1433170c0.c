#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1433170c0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/physics/physics_1401807d0.h"
#include "americas/src/sub_story/game/text/text_1409620b0.h"
#include "americas/src/sub_story/game/system/system_140b18a40.h"
#include "americas/src/sub_story/game/physics/physics_140c3e750.h"

void sub_1433170c0(struct s_1433170c0_0 *a1, struct s_1433170c0_1 *a2)
{
    uint8_t local_24[12];

    sub_1401807d0(local_24, a1->f0x20_32, a2->f0x10_32, 0xd609028b);
    if ((uint32_t)sub_140c3e750(local_24) == 0) {
        sub_1409620b0((void *)a1 + 32, 1);
    }
    sub_140b18a40(local_24, a2->f0x14_32);
    return;
}
