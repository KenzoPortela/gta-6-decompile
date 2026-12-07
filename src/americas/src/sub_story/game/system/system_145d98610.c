#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_145d98610.h"
#include "americas/src/sub_story/game/task/ai_14050cb50.h"
#include "americas/src/sub_story/game/network/network_141914fc0.h"
#include "americas/src/sub_story/game/audio/audio_1419a5950.h"

int8_t sub_145d98610(struct s_145d98610_0 *a1, float a2)
{
    uint32_t v1, v2;
    uint64_t v3;
    uint128_t v4;

    v1 = (int32_t)(a1->f0xd0_32 << 7) >> 25;
    if (v1 - 5 <= 0xfffffffd) {
        if ((uint8_t)sub_1419a6550(a1) != 0) {
            return 0;
        }
        if ((uint8_t)sub_1419a6420(a1) != 0) {
            return 0;
        }
    }
    v2 = v1 - 3;
    if (v2 < 2) {
        v3 = sub_141916010(a1);
    } else {
        if (v1 != 15) {
            v3 = v2;
            v4 = (uint128_t)as_u32(a2);
            a1->f0xd4_64 = v_fadd32x4((uint128_t)a1->f0xd4_64, v_shuffle32x4(v4, v4, 0, 0, 0, 0));
            return 1;
        }
        v3 = sub_1419a61e0(a1);
    }
    if ((uint8_t)v3 == 0) {
        v4 = (uint128_t)as_u32(a2);
        a1->f0xd4_64 = v_fadd32x4((uint128_t)a1->f0xd4_64, v_shuffle32x4(v4, v4, 0, 0, 0, 0));
        return 1;
    }
    return 0;
}
