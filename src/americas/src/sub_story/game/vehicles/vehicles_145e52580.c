#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145e52580.h"
#include "americas/src/sub_story/game/network/network_1418101b0.h"

int32_t sub_145e52580(void *a1, void *a2, void *a3, uint32_t a4)
{
    uint8_t local_30[4];
    uint32_t local_2c;
    uint128_t local_28;
    uint128_t local_18;

    local_2c = 0xffffffff;
    local_18 = 0;
    local_28 = *(uint128_t *)a1;
    return sub_1418101b0(&local_28, &local_18, a2, a3, local_30, 0, a4 | 0x100, &local_2c, 0);
}
