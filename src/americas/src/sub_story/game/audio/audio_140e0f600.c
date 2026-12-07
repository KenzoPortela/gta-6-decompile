#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140e0f600.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/renderer/renderer_1451ce040.h"

int32_t sub_140e0f600(uint32_t a1, uint128_t a2)
{
    uint128_t v1;

    ((void (*)(FD_ANYARGS))sub_1451ce040)(*(uint64_u *)(sub_144fa1050(a1) + 8),   &v1);
    return sub_140e0f640(insert128(v1, as_u32(as_f32((uint32_t)v1) * 0.31830987f), 0, 32), a2);
}

int32_t sub_140e0f640(uint128_t a1, float a2)
{
    float v1;

    v1 = as_f32((uint32_t)(a1 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
    return !(a2 >= v1) ? (uint32_t)!(a2 >= 1.0f - v1) << 1 : 1;
}
