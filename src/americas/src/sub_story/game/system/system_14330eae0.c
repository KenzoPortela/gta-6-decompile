#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14330eae0.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/physics/physics_1401807d0.h"
#include "americas/src/sub_story/game/text/text_1409620b0.h"
#include "americas/src/sub_story/game/system/system_140b18a70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141795010.h"

void sub_14330eae0(struct s_14330eae0_0 *a1, struct s_14330eae0_1 *a2)
{
    uint8_t v1;
    uint64_t v2;
    uint32_t v3;
    uint8_t local_1c[12];

    *(uint64_u *)local_1c = 0;
    *(uint32_u *)&local_1c[8] = 0;
    v1 = a2->f0x31_8;
    if ((v1 & 1) != 0) {
        v2 = 0xb94fc338;
    } else {
        v3 = a2->f0x2c_32;
        if ((((v1 & 2) == 0) | (v3 == 0)) != 0) {
            return;
        }
        v2 = v3;
    }
    sub_1401807d0(local_1c, a1->f0x20_32, v2, 0);
    if ((*(uint32_u *)&local_1c[4] | *(uint32_u *)local_1c) == 0) {
        return;
    }
    if ((uint8_t)sub_140b18a70(local_1c) == 0) {
        return;
    }
    sub_141795010(local_1c, 1);
    sub_1409620b0((void *)a1 + 32, 1);
    return;
}
