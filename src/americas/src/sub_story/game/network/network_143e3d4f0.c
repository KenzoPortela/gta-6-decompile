#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143e3d4f0.h"
#include "americas/src/sub_story/game/renderer/renderer_141408c00.h"
#include "americas/src/sub_story/game/renderer/renderer_141408da0.h"
#include "americas/src/sub_story/game/frontend/frontend_14239abd0.h"

uint64_t sub_143e3d4f0(uint64_t a1, uint32_t a2)
{
    if (*(uint32_u *)&g_1498d4ac0 == a2) {
        return (uint64_t)&g_1498d5410;
    }
    if (*(uint32_u *)&g_1498d4ac4 == a2) {
        return (uint64_t)&g_146c57e1c;
    }
    if (*(uint32_u *)&g_1498d5348 == a2) {
        return (uint64_t)&g_146c57e20;
    }
    if (*(uint32_u *)&g_1498d534c == a2) {
        return (uint64_t)&g_146c57e28;
    }
    if (*(uint32_u *)&g_1498d5378 == a2) {
        return (uint64_t)&g_146c57e30;
    }
    if (*(uint32_u *)&g_1498d537c == a2) {
        return (uint64_t)&g_146c57e38;
    }
    if (*(uint32_u *)&g_1498d53a0 == a2) {
        return (uint64_t)&g_146c57e3c;
    }
    if (*(uint32_u *)&g_1498d5374 == a2) {
        return (uint64_t)&g_146c57e40;
    }
    if (*(uint32_u *)&g_1498d5380 != a2) {
        return *(uint32_u *)&g_1498d5408 == a2 ? (uint64_t)&g_146c57e50 : 0;
    }
    return (uint64_t)&g_146c57e48;
}
