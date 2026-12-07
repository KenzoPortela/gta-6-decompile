#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14523d110.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"

int8_t sub_14523d110(void *a1, struct s_14523d110_1 *a2)
{
    uint32_t v1;
    uint64_t v2;
    float v3;
    uint8_t local_58[12];
    uint128_t local_48;
    uint128_t local_38;

    if (a1 == NULL || a2 == NULL) {
        return 0;
    }
    if ((~a2->f0xa4_32 & 0x7ffe) != 0) {
        v1 = a2->f0xa0_32;
        v2 = sub_144d9d7a0((uint16_t)v1, v1 >> 16);
        if ((uint8_t)v2 != 0) {
            local_38 = *(uint128_t *)(a1 + 112);
            sub_144dc3790(&local_38, local_58);
            v3 = *(float_u *)&local_58[8];
            local_48 = *(uint128_t *)((void *)a2 + 112);
            sub_144dc3790(&local_48, local_58);
            return !(1.0f > as_f32((uint32_t)((uint128_t)as_u32(v3 - *(float_u *)&local_58[8]) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))));
        }
    }
    return 0;
}
