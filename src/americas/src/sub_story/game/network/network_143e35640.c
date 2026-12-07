#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143e35640.h"
#include "americas/src/sub_story/game/renderer/renderer_141408c00.h"
#include "americas/src/sub_story/game/renderer/renderer_141408da0.h"
#include "americas/src/sub_story/game/scene/scene_14231ecd0.h"
#include "americas/src/sub_story/game/frontend/frontend_1423981d0.h"

int8_t sub_143e35640(uint64_t a1, uint32_t a2)
{
    v256_t v1;

    v1 = zext256_32(a2);
    return (*(uint32_u *)&g_1498d537c == a2) | ne1_256(and256(v_eq32x8(concat256_128(insert128(insert128(insert128((uint128_t)*(uint32_u *)&g_1498d5374, *(uint32_u *)&g_1498d5368, 32, 32), *(uint32_u *)&g_1498d5348, 64, 32), *(uint32_u *)&g_1498d534c, 96, 32), insert128(insert128(insert128((uint128_t)*(uint32_u *)&g_1498d4ac8, *(uint32_u *)&g_1498d4acc, 32, 32), *(uint32_u *)&g_14abcd7b0, 64, 32), *(uint32_u *)&g_1498d5380, 96, 32)), v_shuffle32x8(v1, v1, 0, 0, 0, 0, 0, 0, 0, 0)), v256(0x8000000080000000, 0x8000000080000000, 0x8000000080000000, 0x8000000080000000)), v256(0, 0, 0, 0));
}
