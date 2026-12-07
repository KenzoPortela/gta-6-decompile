#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_142565e90.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141a84900.h"

uint64_t sub_142565e90(struct s_142565e90_0 *a1)
{
    uint64_t v1;
    uint8_t local_30[48];

    v1 = a1->f0x0_64;
    *(uint64_u *)local_30 = 0x300000002;
    *(uint8_t *)&local_30[12] = 0;
    *(uint32_u *)&local_30[8] = 0;
    *(uint16_u *)&local_30[13] = 257;
    *(uint32_u *)&local_30[15] = 0;
    *(uint16_u *)&local_30[19] = 0;
    *(uint128_u *)&local_30[24] = 0;
    *(uint64_u *)&local_30[40] = 0;
    return sub_141a84900(v1 + 16, a1->f0x8_32, local_30);
}
