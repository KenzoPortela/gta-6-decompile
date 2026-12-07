#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1404b7ee0.h"
#include "americas/src/sub_story/game/streaming/streaming_140006170.h"
#include "americas/src/sub_story/game/peds/peds_1404b7d40.h"
#include "americas/src/sub_story/game/audio/audio_1404b7f90.h"

int32_t sub_1404b7ee0(void *a1, struct s_1404b7f40_0 *a2, uint32_t a3)
{
    uint64_t v1;
    uint32_t v2;
    uint128_t local_28;

    local_28 = *(uint128_t *)a1;
    v1 = sub_1404b7f20(&local_28);
    v2 = (uint32_t)sub_1404b7f40(a2, (uint8_t)v1);
    return v2 < a3 ? 0 : v2 - a3;
}

int8_t sub_1404b7f20(void *a1)
{
    return (v_sext32to64x2((uint64_t)v_eq32x4(*(uint128_u *)a1 & u128(0x800000008, 0x800000008), u128(0x800000008, 0x800000008))) & u128(0x8000000000000000, 0x8000000000000000)) != 0;
}

int32_t sub_1404b7f40(struct s_1404b7f40_0 *a1, uint8_t a2)
{
    uint32_t v1, v2;

    if (__builtin_expect(!!(a2 != 0), 0)) {
        v1 = a1->f0x1c_32;
        if ((uint8_t)sub_140006170(v1) != 0) {
            v2 = *(uint32_u *)(sub_1404b7f90(a1, 0) + 8);
            return v2;
        }
    }
    return sub_1404b7f80();
}

int32_t sub_1404b7f80(void)
{
    return *(uint32_u *)&g_149ab1c74;
}
