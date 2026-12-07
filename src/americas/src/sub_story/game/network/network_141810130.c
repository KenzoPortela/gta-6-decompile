#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141810130.h"
#include "americas/src/sub_story/game/network/network_1418101b0.h"

int32_t sub_141810130(void *a1, uint32_t a2, void *a3, uint64_t a4, uint32_t a5)
{
    uint32_t v1;
    uint32_t local_3c;
    uint128_t local_38;
    uint128_t local_28;
    uint8_t local_18[16];

    v1 = a5 | 0x100;
    local_3c = 0xffffffff;
    local_28 = 0;
    local_38 = *(uint128_t *)a1;
    sub_1418101b0(&local_38, &local_28, local_18, a3, a4, a2, v1, &local_3c, 0);
    return local_3c;
}
