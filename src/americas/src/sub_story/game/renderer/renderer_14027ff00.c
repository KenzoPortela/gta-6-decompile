#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14027ff00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/streaming/streaming_140006b10.h"
#include "americas/src/sub_story/game/renderer/renderer_144da8bc0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e3cdd0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_14027ff00(void)
{
    uint8_t v1;
    float v2, v3, v4;
    uint64_t v5, v7;
    uint16_t v6;
    struct s_140006b10_0 *v8;
    uint8_t local_38[32];

    v1 = *(uint8_t *)&g_1489681f2;
    *(v256_u *)local_38 = *(v256_u *)&g_148968200;
    if (v1 == 1) {
        v2 = *(float_u *)&g_148968204;
        v3 = as_f32(as_u32(v2) ^ 0x80000000);
        v4 = 1.0f - f32_sqrt(f32_max_x86(v3, v2));
        *(uint32_u *)&local_38[4] = v_select32x4((uint128_t)(uint32_t)-(int32_t)!(v2 <= v3), insert128(0x3f800000, as_u32(1.0f / v4), 0, 32), insert128(0x3f800000, as_u32(v4), 0, 32));
    }
    v5 = *(uint64_u *)&g_14ab4a900;
    *(uint64_u *)&local_38[8] = *(uint64_u *)&g_14ab4a8f8;
    *(uint64_u *)&local_38[20] = v5;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v6 = *(uint16_u *)&g_148968220;
    if (v6 != 0) {
        v7 = (uint32_t)v6 >> 2;
        v8 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776);
        sub_144da8e20(v8, v6, sub_144e3d460(v8, v6, local_38, 32));
        *(uint16_u *)((void *)v8 + (v7 << 1) + 0x70c0) = 0;
    }
    return;
}
