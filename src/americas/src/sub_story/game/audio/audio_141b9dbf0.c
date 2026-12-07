#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141b9dbf0.h"
#include "americas/src/sub_story/game/network/network_141b9dc40.h"

uint64_t sub_141b9dbf0(uint32_t a1, void *a2, void *a3, void *a4)
{
    uint128_t v1;
    uint128_t local_38;
    uint128_t local_28;
    uint128_t local_18;

    local_18 = *(uint128_t *)a4;
    v1 = *(uint128_t *)a3;
    local_28 = *(uint128_t *)a2;
    local_38 = v1;
    return sub_141b9dc40(a1, &local_28, &local_38, &local_18, 0x691362f2);
}
