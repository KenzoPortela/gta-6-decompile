#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143e35cc0.h"
#include "americas/src/sub_story/game/renderer/renderer_141408c00.h"
#include "americas/src/sub_story/game/renderer/renderer_141408da0.h"
#include "americas/src/sub_story/game/animation/animation_141c47940.h"
#include "americas/src/sub_story/game/streaming/streaming_142391d70.h"
#include "americas/src/sub_story/game/frontend/frontend_14239abd0.h"

int8_t sub_143e35cc0(uint64_t a1, uint32_t a2)
{
    uint8_t v1;
    v256_t v2;

    v1 = 1;
    v2 = zext256_32(a2);
    if (__builtin_expect(!!(eq1_256(and256(v_eq32x8(concat256_128(insert128(insert128(insert128((uint128_t)*(uint32_u *)&g_1498d534c, *(uint32_u *)&g_1498d5378, 32, 32), *(uint32_u *)&g_1498cbba0, 64, 32), *(uint32_u *)&g_1498d537c, 96, 32), insert128(insert128(insert128((uint128_t)*(uint32_u *)&g_1498d4ac0, *(uint32_u *)&g_1498d4ac4, 32, 32), *(uint32_u *)&g_1498d4ad0, 64, 32), *(uint32_u *)&g_1498d5348, 96, 32)), v_shuffle32x8(v2, v2, 0, 0, 0, 0, 0, 0, 0, 0)), v256(0x8000000080000000, 0x8000000080000000, 0x8000000080000000, 0x8000000080000000)), v256(0, 0, 0, 0)) && *(uint32_u *)&g_1498d5380 != a2 && *(uint32_u *)&g_1498d5374 != a2), 0)) {
        v1 = *(uint32_u *)&g_1498d53a0 == a2;
    }
    return v1;
}
