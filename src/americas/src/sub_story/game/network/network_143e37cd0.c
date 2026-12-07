#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143e37cd0.h"
#include "americas/src/sub_story/game/renderer/renderer_141408c00.h"
#include "americas/src/sub_story/game/renderer/renderer_141408da0.h"
#include "americas/src/sub_story/game/frontend/frontend_1423981d0.h"
#include "americas/src/sub_story/game/frontend/frontend_14239abd0.h"

uint64_t sub_143e37cd0(uint64_t a1, uint32_t a2)
{
    if (*(uint32_u *)&g_1498d5348 == a2) {
        return (uint64_t)&g_146c5921c;
    }
    if (*(uint32_u *)&g_1498d534c == a2) {
        return (uint64_t)&g_146c59224;
    }
    if (*(uint32_u *)&g_1498d5374 == a2) {
        return (uint64_t)&g_146c5922c;
    }
    if (*(uint32_u *)&g_1498d5380 == a2) {
        return (uint64_t)&g_146c59234;
    }
    if (*(uint32_u *)&g_1498d537c != a2) {
        return *(uint32_u *)&g_1498d53a0 == a2 ? (uint64_t)&g_1498d5534 : 0;
    }
    return (uint64_t)&g_146c5923c;
}

int8_t sub_143e37d40(uint64_t a1, uint32_t a2)
{
    v256_t v1;

    v1 = zext256_32(a2);
    return (*(uint32_u *)&g_1498d5380 == a2) | ne1_256(and256(v_eq32x8(concat256_128(insert128(insert128(insert128((uint128_t)*(uint32_u *)&g_1498d534c, *(uint32_u *)&g_1498d5378, 32, 32), *(uint32_u *)&g_1498d537c, 64, 32), *(uint32_u *)&g_1498d5374, 96, 32), insert128(insert128(insert128((uint128_t)*(uint32_u *)&g_1498d4ac8, *(uint32_u *)&g_1498d4acc, 32, 32), *(uint32_u *)&g_14abcd7b0, 64, 32), *(uint32_u *)&g_1498d5348, 96, 32)), v_shuffle32x8(v1, v1, 0, 0, 0, 0, 0, 0, 0, 0)), v256(0x8000000080000000, 0x8000000080000000, 0x8000000080000000, 0x8000000080000000)), v256(0, 0, 0, 0));
}

uint64_t sub_143e37dc0(uint64_t a1, uint32_t a2)
{
    if (*(uint32_u *)&g_1498d4ac8 == a2) {
        return (uint64_t)&g_146c591e4;
    }
    if (*(uint32_u *)&g_1498d4acc == a2) {
        return (uint64_t)&g_146c591e8;
    }
    if (*(uint32_u *)&g_14abcd7b0 == a2) {
        return (uint64_t)&g_146c591ec;
    }
    if (*(uint32_u *)&g_1498d5348 == a2) {
        return (uint64_t)&g_146c591f0;
    }
    if (*(uint32_u *)&g_1498d534c == a2) {
        return (uint64_t)&g_146c591f8;
    }
    if (*(uint32_u *)&g_1498d5378 == a2) {
        return (uint64_t)&g_146c59200;
    }
    if (*(uint32_u *)&g_1498d537c == a2) {
        return (uint64_t)&g_146c59208;
    }
    if (*(uint32_u *)&g_1498d5374 != a2) {
        return *(uint32_u *)&g_1498d5380 == a2 ? (uint64_t)&g_146c59214 : 0;
    }
    return (uint64_t)&g_146c5920c;
}
