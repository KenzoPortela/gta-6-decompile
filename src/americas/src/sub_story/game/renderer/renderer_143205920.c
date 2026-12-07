#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_143205920.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f46d60.h"

uint64_t sub_143205920(void *a1, uint64_t a2, uint64_t a3, uint128_t a4)
{
    float v1;
    uint64_t v2;
    uint128_t v3;
    uint128_t local_38;
    uint8_t local_28[12];

    local_38 = *(uint128_t *)a1;
    sub_144dc3790(&local_38, local_28);
    v1 = *(float_u *)&local_28[8];
    ((void (*)(FD_ANYARGS))sub_144f46f40)(*(uint32_u *)local_28, *(uint32_u *)&local_28[4], __noarg, a4,   &v2,   &v3);
    return (v2 & 0xffffffffffffff00) | (uint8_t)(550.0f > v1 - as_f32((uint32_t)v3));
}
