#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143e377d0.h"
#include "americas/src/sub_story/game/renderer/renderer_141408c00.h"
#include "americas/src/sub_story/game/renderer/renderer_141408da0.h"
#include "americas/src/sub_story/game/frontend/frontend_14239abd0.h"

uint64_t sub_143e377d0(uint64_t a1, uint32_t a2)
{
    if (*(uint32_u *)&g_1498d5348 == a2) {
        return (uint64_t)&g_146c59304;
    }
    if (*(uint32_u *)&g_1498d534c == a2) {
        return (uint64_t)&g_146c5930c;
    }
    if (*(uint32_u *)&g_1498d4ab8 == a2) {
        return (uint64_t)&g_1498d5540;
    }
    if (*(uint32_u *)&g_1498d4abc == a2) {
        return (uint64_t)&g_146c59314;
    }
    if (*(uint32_u *)&g_1498d5378 == a2) {
        return (uint64_t)&g_146c59318;
    }
    if (*(uint32_u *)&g_1498d5374 == a2) {
        return (uint64_t)&g_146c59320;
    }
    if (*(uint32_u *)&g_1498d5380 == a2) {
        return (uint64_t)&g_146c59328;
    }
    if (*(uint32_u *)&g_1498d537c != a2) {
        return *(uint32_u *)&g_1498d53a0 == a2 ? (uint64_t)&g_146c59334 : 0;
    }
    return (uint64_t)&g_146c59330;
}

int8_t sub_143e37870(uint64_t a1, uint32_t a2)
{
    v256_t v1;

    v1 = zext256_32(a2);
    return (*(uint32_u *)&g_1498d537c == a2) | ne1_256(and256(v_eq32x8(concat256_128(insert128(insert128(insert128((uint128_t)*(uint32_u *)&g_1498d5378, *(uint32_u *)&g_1498d5380, 32, 32), *(uint32_u *)&g_1498d5374, 64, 32), *(uint32_u *)&g_1498d53a0, 96, 32), insert128(insert128(insert128((uint128_t)*(uint32_u *)&g_1498d5348, *(uint32_u *)&g_1498d534c, 32, 32), *(uint32_u *)&g_1498d4ab8, 64, 32), *(uint32_u *)&g_1498d4abc, 96, 32)), v_shuffle32x8(v1, v1, 0, 0, 0, 0, 0, 0, 0, 0)), v256(0x8000000080000000, 0x8000000080000000, 0x8000000080000000, 0x8000000080000000)), v256(0, 0, 0, 0));
}

uint64_t sub_143e378f0(uint64_t a1, uint32_t a2)
{
    if (*(uint32_u *)&g_1498d5348 == a2) {
        return (uint64_t)&g_146c592cc;
    }
    if (*(uint32_u *)&g_1498d534c == a2) {
        return (uint64_t)&g_146c592d4;
    }
    if (*(uint32_u *)&g_1498d4ab8 == a2) {
        return (uint64_t)&g_146c592dc;
    }
    if (*(uint32_u *)&g_1498d4abc == a2) {
        return (uint64_t)&g_146c592e0;
    }
    if (*(uint32_u *)&g_1498d5378 == a2) {
        return (uint64_t)&g_146c592e4;
    }
    if (*(uint32_u *)&g_1498d5380 == a2) {
        return (uint64_t)&g_146c592ec;
    }
    if (*(uint32_u *)&g_1498d5374 == a2) {
        return (uint64_t)&g_146c592f4;
    }
    if (*(uint32_u *)&g_1498d53a0 != a2) {
        return *(uint32_u *)&g_1498d537c == a2 ? (uint64_t)&g_146c59300 : 0;
    }
    return (uint64_t)&g_146c592fc;
}
