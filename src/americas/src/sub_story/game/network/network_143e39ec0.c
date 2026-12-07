#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143e39ec0.h"
#include "americas/src/sub_story/game/renderer/renderer_141408c00.h"
#include "americas/src/sub_story/game/renderer/renderer_141408da0.h"
#include "americas/src/sub_story/game/animation/animation_141c47940.h"
#include "americas/src/sub_story/game/frontend/frontend_14239abd0.h"

uint64_t sub_143e39ec0(uint64_t a1, uint32_t a2)
{
    if (*(uint32_u *)&g_1498d5348 == a2) {
        return (uint64_t)&g_146c58aa0;
    }
    if (*(uint32_u *)&g_1498d534c == a2) {
        return (uint64_t)&g_146c58aa8;
    }
    if (*(uint32_u *)&g_1498d4ab8 == a2) {
        return (uint64_t)&g_1498d5500;
    }
    if (*(uint32_u *)&g_1498d4abc == a2) {
        return (uint64_t)&g_146c58ab0;
    }
    if (*(uint32_u *)&g_1498d53a0 == a2) {
        return (uint64_t)&g_146c58ab4;
    }
    if (*(uint32_u *)&g_1498d5378 != a2) {
        return *(uint32_u *)&g_1498d537c == a2 ? (uint64_t)&g_146c58ac0 : 0;
    }
    return (uint64_t)&g_146c58ab8;
}

int8_t sub_143e39f40(uint64_t a1, uint32_t a2)
{
    uint8_t v1;

    v1 = 1;
    if (__builtin_expect(!!(*(uint32_u *)&g_1498d5348 != a2 && *(uint32_u *)&g_1498d534c != a2 && *(uint32_u *)&g_1498d537c != a2 && *(uint32_u *)&g_1498d5408 != a2), 0)) {
        v1 = *(uint32_u *)&g_1498cbba0 == a2;
    }
    return v1;
}

uint64_t sub_143e39f70(uint64_t a1, uint32_t a2)
{
    if (*(uint32_u *)&g_1498d5348 == a2) {
        return (uint64_t)&g_146c58a84;
    }
    if (*(uint32_u *)&g_1498d534c == a2) {
        return (uint64_t)&g_146c58a8c;
    }
    if (*(uint32_u *)&g_1498d537c == a2) {
        return (uint64_t)&g_146c58a94;
    }
    if (*(uint32_u *)&g_1498d5408 != a2) {
        return *(uint32_u *)&g_1498cbba0 == a2 ? (uint64_t)&g_146c58a9c : 0;
    }
    return (uint64_t)&g_146c58a98;
}
