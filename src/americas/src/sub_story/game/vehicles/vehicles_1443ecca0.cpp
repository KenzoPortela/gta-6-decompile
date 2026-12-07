#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1443ecca0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141cebc00.h"
#include "americas/src/sub_story/game/peds/peds_14332e730.h"
#include "americas/src/sub_story/game/control/control_1443ecc00.h"

uint64_t class_14661dad0::vf4()
{
    uint64_t v1;
    uint8_t local_10[12];

    v1 = this->f0x10_64;
    *(uint64_u *)local_10 = v1;
    *(uint32_u *)&local_10[8] = this->f0x18_32;
    if (((uint32_t)v1 | *(uint32_u *)&local_10[4]) == 0) {
        sub_141cebc00(((struct s_1401807d0_0 *)(local_10)), this->f0x1c_32, 0, 0);
    }
    return sub_14332faa0(local_10);
}
