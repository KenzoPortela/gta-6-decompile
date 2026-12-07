#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1452d2e60.h"
#include "americas/src/sub_story/game/camera/camera_1404da710.h"
#include "americas/src/sub_story/game/network/network_1404dac30.h"
#include "americas/src/sub_story/game/frontend/frontend_1415a7d20.h"

int8_t sub_1452d2e60(void *a1)
{
    uint32_t v1;
    struct s_1452d2e60_32 *v2;
    uint64_t v3;
    uint8_t v4;
    uint32_t local_1c;
    uint128_t local_18;

    local_18 = *(uint128_u *)a1;
    sub_1404da950(&local_1c, &local_18);
    v1 = local_1c;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_1492e0448;
        v3 = sub_1404dac30(v2->f0x88_64, v2->f0x90_16, v1);
        v4 = (uint8_t)v3 ^ 1;
    } else {
        v4 = 0;
    }
    return v4;
}
