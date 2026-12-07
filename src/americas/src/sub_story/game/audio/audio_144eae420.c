#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144eae420.h"

int8_t sub_144eae420(void *a1, void *a2)
{
    uint128_t v1;
    uint128_t local_28;
    uint128_t local_18;

    v1 = *(uint128_t *)a1;
    local_28 = *(uint128_t *)a2;
    local_18 = v1;
    return sub_144eae450(&local_18, &local_28);
}

int8_t sub_144eae450(void *a1, void *a2)
{
    uint128_t v1, v2;

    v1 = *(uint128_t *)a1;
    v2 = v1 & *(uint128_u *)a2;
    return (~v_sext32to64x2((uint64_t)v_eq32x4(v2, v1)) & v_eq32x4(v2, v2) & u128(0x8000000000000000, 0x8000000000000000)) == 0;
}
