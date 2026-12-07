#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143e32cb0.h"
#include "americas/src/sub_story/game/renderer/renderer_141408da0.h"

uint64_t sub_143e32cb0(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_1498d5348 == a2 ? (uint64_t)&g_146c5a344 : 0;
}

int8_t sub_143e32cd0(uint64_t a1, uint32_t a2)
{
    return (*(uint32_u *)&g_1498d534c == a2) | (*(uint32_u *)&g_1498d5348 == a2);
}

uint64_t sub_143e32cf0(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_1498d5348 != a2 ? (*(uint32_u *)&g_1498d534c == a2 ? (uint64_t)&g_146c5a33c : 0) : (uint64_t)&g_146c5a334;
}

uint64_t sub_143e32d20(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_1498d5348 == a2 ? (uint64_t)&g_146c5a32c : 0;
}

uint64_t sub_143e32d40(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_1498d5348 == a2 ? (uint64_t)&g_146c5a324 : 0;
}
