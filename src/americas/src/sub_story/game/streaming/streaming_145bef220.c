#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145bef220.h"
#include "americas/src/sub_story/game/network/network_141de9010.h"

int32_t sub_145bef220(void *a1, uint128_t a2, uint8_t a3)
{
    uint16_t v1;
    uint16_t local_1c;
    uint128_t local_18;

    local_18 = *(uint128_t *)a1;
    sub_141de9010(&local_1c, &local_18, a2, a3);
    v1 = local_1c;
    return v1 != 0xffff ? (uint32_t)v1 : 0xffffffff;
}
