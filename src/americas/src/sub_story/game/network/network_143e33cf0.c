#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143e33cf0.h"
#include "americas/src/sub_story/game/renderer/renderer_141408c00.h"
#include "americas/src/sub_story/game/renderer/renderer_141408da0.h"
#include "americas/src/sub_story/game/animation/animation_141c47940.h"
#include "americas/src/sub_story/game/frontend/frontend_1423981d0.h"
#include "americas/src/sub_story/game/frontend/frontend_14239abd0.h"

uint64_t sub_143e33cf0(uint64_t a1, uint32_t a2)
{
    if (*(uint32_u *)&g_1498d4ac8 == a2) {
        return (uint64_t)&g_1498d5670;
    }
    if (*(uint32_u *)&g_1498d4acc == a2) {
        return (uint64_t)&g_146c5a080;
    }
    if (*(uint32_u *)&g_14abcd7b0 == a2) {
        return (uint64_t)&g_146c5a084;
    }
    if (*(uint32_u *)&g_1498d5348 == a2) {
        return (uint64_t)&g_146c5a088;
    }
    if (*(uint32_u *)&g_1498d534c == a2) {
        return (uint64_t)&g_146c5a090;
    }
    if (*(uint32_u *)&g_1498d5378 != a2) {
        return *(uint32_u *)&g_1498d537c == a2 ? (uint64_t)&g_146c5a0a0 : 0;
    }
    return (uint64_t)&g_146c5a098;
}

int8_t sub_143e33d70(uint64_t a1, uint32_t a2)
{
    uint8_t v1;

    v1 = 1;
    if (__builtin_expect(!!(*(uint32_u *)&g_1498d4ab8 != a2 && *(uint32_u *)&g_1498d4abc != a2), 0)) {
        v1 = *(uint32_u *)&g_1498cbba0 == a2;
    }
    return v1;
}

uint64_t sub_143e33d90(uint64_t a1, uint32_t a2)
{
    if (*(uint32_u *)&g_1498d5348 == a2) {
        return (uint64_t)&g_146c5a064;
    }
    if (*(uint32_u *)&g_1498d534c != a2) {
        return *(uint32_u *)&g_1498d537c == a2 ? (uint64_t)&g_146c5a074 : 0;
    }
    return (uint64_t)&g_146c5a06c;
}
