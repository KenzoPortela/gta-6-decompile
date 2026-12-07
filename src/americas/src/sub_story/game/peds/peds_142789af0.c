#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142789af0.h"
#include "americas/src/sub_story/game/camera/camera_1451586a0.h"

float sub_142789af0(uint128_t a1)
{
    float v1, v2, v4, v5, v6;
    uint128_t v3;

    v1 = as_f32((uint32_t)sub_1451586a0(1));
    v2 = as_f32((uint32_t)a1) - v1;
    v3 = sub_1451586a0(4);
    v4 = *(float_u *)&g_1492de878;
    v5 = v2 / (as_f32((uint32_t)v3) - v1);
    v6 = as_f32((uint32_t)(~insert128(a1, (uint32_t)-(int32_t)(v5 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v5)), 0, 32)));
    return f32_fma(*(float_u *)&g_1492de87c - v4, v6 * v6, v4);
}

int8_t sub_142789b70(void *a1)
{
    uint8_t v1;

    v1 = 1;
    if (__builtin_expect(!!(*(uint8_t *)(a1 + 88) == 0 && *(uint8_t *)(a1 + 89) == 0 && *(uint8_t *)(a1 + 90) == 0), 1)) {
        v1 = *(uint8_t *)(a1 + 91);
    }
    return v1;
}

float sub_142789b90(void)
{
    return *(float_u *)&g_1492de874;
}
