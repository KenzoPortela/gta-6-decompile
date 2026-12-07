#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143e3ec10.h"
#include "americas/src/sub_story/game/renderer/renderer_141408c00.h"
#include "americas/src/sub_story/game/renderer/renderer_141408da0.h"
#include "americas/src/sub_story/game/frontend/frontend_14239abd0.h"

uint64_t sub_143e3ec10(uint64_t a1, uint32_t a2)
{
    if (*(uint32_u *)&g_1498d4ab8 == a2) {
        return (uint64_t)&g_1498d53a8;
    }
    if (*(uint32_u *)&g_1498d4abc == a2) {
        return (uint64_t)&g_146c57878;
    }
    if (*(uint32_u *)&g_1498d5348 == a2) {
        return (uint64_t)&g_146c5787c;
    }
    if (*(uint32_u *)&g_1498d534c == a2) {
        return (uint64_t)&g_146c57884;
    }
    if (*(uint32_u *)&g_1498d5378 == a2) {
        return (uint64_t)&g_146c5788c;
    }
    if (*(uint32_u *)&g_1498d537c == a2) {
        return (uint64_t)&g_146c57894;
    }
    if (*(uint32_u *)&g_1498d53a0 == a2) {
        return (uint64_t)&g_146c57898;
    }
    if (*(uint32_u *)&g_1498d5374 != a2) {
        return *(uint32_u *)&g_1498d5380 == a2 ? (uint64_t)&g_146c578a4 : 0;
    }
    return (uint64_t)&g_146c5789c;
}
