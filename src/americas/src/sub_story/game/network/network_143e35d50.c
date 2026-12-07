#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143e35d50.h"
#include "americas/src/sub_story/game/renderer/renderer_141408c00.h"
#include "americas/src/sub_story/game/renderer/renderer_141408da0.h"
#include "americas/src/sub_story/game/animation/animation_141c47940.h"
#include "americas/src/sub_story/game/streaming/streaming_142391d70.h"
#include "americas/src/sub_story/game/frontend/frontend_14239abd0.h"

uint64_t sub_143e35d50(uint64_t a1, uint32_t a2)
{
    if (*(uint32_u *)&g_1498d4ac0 == a2) {
        return (uint64_t)&g_1498d556c;
    }
    if (*(uint32_u *)&g_1498d4ac4 == a2) {
        return (uint64_t)&g_146c598dc;
    }
    if (*(uint32_u *)&g_1498d4ad0 == a2) {
        return (uint64_t)&g_146c598e0;
    }
    if (*(uint32_u *)&g_1498d5348 == a2) {
        return (uint64_t)&g_146c598e4;
    }
    if (*(uint32_u *)&g_1498d534c == a2) {
        return (uint64_t)&g_146c598ec;
    }
    if (*(uint32_u *)&g_1498d5378 == a2) {
        return (uint64_t)&g_146c598f4;
    }
    if (*(uint32_u *)&g_1498cbba0 == a2) {
        return (uint64_t)&g_146c598fc;
    }
    if (*(uint32_u *)&g_1498d537c == a2) {
        return (uint64_t)&g_146c59900;
    }
    if (*(uint32_u *)&g_1498d5380 == a2) {
        return (uint64_t)&g_146c59904;
    }
    if (*(uint32_u *)&g_1498d5374 != a2) {
        return *(uint32_u *)&g_1498d53a0 == a2 ? (uint64_t)&g_146c59914 : 0;
    }
    return (uint64_t)&g_146c5990c;
}

int8_t sub_143e35e10(uint64_t a1, uint32_t a2)
{
    return (*(uint32_u *)&g_1498d537c == a2) | (*(uint32_u *)&g_1498cbba0 == a2);
}

uint64_t sub_143e35e30(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_1498cbba0 != a2 ? (*(uint32_u *)&g_1498d537c == a2 ? (uint64_t)&g_146c598d8 : 0) : (uint64_t)&g_146c598d4;
}
