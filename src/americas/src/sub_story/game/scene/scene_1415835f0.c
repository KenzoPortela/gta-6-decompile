#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1415835f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"

uint64_t sub_1415835f0(uint32_t a1, uint32_t a2, uint64_t a3, uint128_t a4)
{
    uint128_t v1;
    uint64_t v2;
    float v3;

    v1 = ((uint128_t (*)(FD_ANYARGS))sub_141583630)(a1, a2, __noarg, a4,   &v2);
    v3 = as_f32((uint32_t)v1) + -1.0f;
    return (v2 & 0xffffffffffffff00) | (uint8_t)(1e-6f >= f32_max_x86(as_f32((uint32_t)(insert128(v1, as_u32(v3), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000))), v3));
}

uint128_t sub_141583630(uint32_t a1, uint32_t a2, uint64_t a3, uint128_t a4)
{
    uint32_t v1, v2;
    float v3, v4, v5, v6;
    uint128_t v7;

    v1 = *(uint32_u *)&g_14abbef40;
    v2 = a2 + a1;
    if (v1 >= v2) {
        return 0x3f800000;
    }
    v3 = (float)(int64_t)(uint64_t)a1;
    v4 = (float)(int64_t)(uint64_t)v2 - v3;
    if (v4 != 0.0f) {
        v5 = (float)(int64_t)(uint64_t)v1 - v3;
        if (v5 != 0.0f) {
            v6 = v5 / v4;
            v7 = ~insert128(a4, (uint32_t)-(int32_t)(v6 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v6)), 0, 32);
        } else {
            v7 = 0;
        }
    } else {
        v7 = 0;
    }
    return v7;
}
