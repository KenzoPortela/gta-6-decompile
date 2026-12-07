#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_140a83d30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1435a1af0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd4820.h"
#include "americas/src/sub_story/game/task/ai_144dd4830.h"
#include "americas/src/sub_story/game/scene/scene_144dd4840.h"
#include "americas/src/sub_story/game/task/ai_144dd4860.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int8_t sub_140a83d30(void)
{
    sub_140a83d40();
    return 1;
}

void sub_140a83d40(void)
{
    float v1;
    uint128_t v2, v3;
    uint64_t v4;
    uint8_t local_38[16];

    v1 = *(float_u *)&g_14ab49248;
    *(uint32_u *)&g_148d42acc = *(uint32_u *)&g_14ab4924c;
    *(uint8_t *)&g_148d42ac8 = f32_lessgreater(0.0f, v1) | f32_unordered(0.0f, v1);
    sub_140a83e20(local_38);
    *(uint128_t *)&g_148d42ad0 = *(uint128_t *)local_38;
    if ((uint8_t)sub_144dd4820() != 0) {
        v2 = sub_144dd4840();
        ((void (*)(FD_ANYARGS))sub_1435a5c50)(  &v3);
        v4 = sub_144dd4830();
        sub_144dd4860(local_38, (uint32_t)v4, 5, 0, 0x40400000, (uint32_t)v3, 0, (uint32_t)v2, 0);
        *(uint64_u *)&g_148d42ac0 = *(uint64_u *)local_38;
    }
    return;
}

void sub_140a83e20(void *a1)
{
    bool v1, v3;
    float v2;
    uint128_t v4, v5;
    uint128_t local_18;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = ((uint8_t)*(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824) & 6) == 0;
    v2 = *(float_u *)(v1 ? (uint64_t)&g_14ab49254 : (uint64_t)&g_14ab4a914);
    v3 = f32_unordered(v2, 0.0f);
    if (f32_lessgreater(v2, 0.0f) || v3) {
        local_18 = *(uint128_t *)(*(uint64_u *)&g_14ab56e38 + 112);
        sub_144dc3790(&local_18, a1);
    } else {
        v4 = v_shuffle32x4(*(uint128_u *)&g_14ab49258, *(uint128_u *)&g_14ab4925c, 0, 0, 4, 5);
        v5 = v_shuffle32x4(*(uint128_u *)&g_14ab4a918, *(uint128_u *)&g_14ab4a91c, 0, 0, 4, 5);
        *(uint128_t *)a1 = v_select32x4(v_shl32x4(v_shuffle8x16((uint128_t)v1, (uint128_t)v1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0), 31), v_shuffle32x4(v4, v4, 0, 2, 7, 5), v_shuffle32x4(v5, v5, 0, 2, 7, 5));
    }
    return;
}
