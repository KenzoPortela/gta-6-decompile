#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143e3e540.h"
#include "americas/src/sub_story/game/renderer/renderer_141408c00.h"
#include "americas/src/sub_story/game/renderer/renderer_141408da0.h"
#include "americas/src/sub_story/game/frontend/frontend_14239abd0.h"

uint64_t sub_143e3e540(uint64_t a1, uint32_t a2)
{
    if (*(uint32_u *)&g_1498d4ac0 == a2) {
        return (uint64_t)&g_1498d53c8;
    }
    if (*(uint32_u *)&g_1498d4ac4 == a2) {
        return (uint64_t)&g_146c57a28;
    }
    if (*(uint32_u *)&g_1498d5348 == a2) {
        return (uint64_t)&g_146c57a2c;
    }
    if (*(uint32_u *)&g_1498d534c == a2) {
        return (uint64_t)&g_146c57a34;
    }
    if (*(uint32_u *)&g_1498d5378 == a2) {
        return (uint64_t)&g_146c57a3c;
    }
    if (*(uint32_u *)&g_1498d537c == a2) {
        return (uint64_t)&g_146c57a44;
    }
    if (*(uint32_u *)&g_1498d53a0 != a2) {
        return *(uint32_u *)&g_1498d5374 == a2 ? (uint64_t)&g_146c57a4c : 0;
    }
    return (uint64_t)&g_146c57a48;
}
