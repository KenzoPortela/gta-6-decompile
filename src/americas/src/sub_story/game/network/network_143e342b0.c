#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143e342b0.h"
#include "americas/src/sub_story/game/renderer/renderer_141408c00.h"
#include "americas/src/sub_story/game/renderer/renderer_141408da0.h"
#include "americas/src/sub_story/game/frontend/frontend_14239abd0.h"

uint64_t sub_143e342b0(uint64_t a1, uint32_t a2)
{
    if (*(uint32_u *)&g_1498d4ab8 == a2) {
        return (uint64_t)&g_1498d5648;
    }
    if (*(uint32_u *)&g_1498d4abc == a2) {
        return (uint64_t)&g_146c59f28;
    }
    if (*(uint32_u *)&g_1498d5348 == a2) {
        return (uint64_t)&g_146c59f2c;
    }
    if (*(uint32_u *)&g_1498d534c != a2) {
        return *(uint32_u *)&g_1498d537c == a2 ? (uint64_t)&g_146c59f3c : 0;
    }
    return (uint64_t)&g_146c59f34;
}

uint64_t sub_143e34310(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_1498d5348 == a2 ? (uint64_t)&g_146c59f20 : 0;
}

uint64_t sub_143e34330(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_1498d5348 == a2 ? (uint64_t)&g_146c59f18 : 0;
}
