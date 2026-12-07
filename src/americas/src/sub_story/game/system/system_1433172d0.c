#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1433172d0.h"
#include "americas/src/sub_story/game/network/network_14016d020.h"
#include "americas/src/sub_story/game/physics/physics_1401807d0.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/text/text_1409620b0.h"
#include "americas/src/sub_story/game/system/system_140b18a70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141795010.h"

void sub_1433172d0(struct s_1433172d0_0 *a1, struct s_1433172d0_1 *a2)
{
    uint8_t local_28[12];
    uint8_t local_1c[12];

    sub_1409620b0((void *)a1 + 300, a2->f0x10_32);
    sub_1401807d0(local_1c, a1->f0x12c_32, a2->f0x18_32, 0);
    sub_141795010(local_1c, a2->f0x10_32);
    sub_1401807d0(local_28, 0x68cd5281, a2->f0x18_32, 0);
    if ((uint8_t)((uint64_t (*)(FD_ANYARGS))sub_140b18a70)(local_28, 129)   != 0) {
        sub_141795010(local_28, 1);
    }
    return;
}
