#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141408ec0.h"
#include "americas/src/sub_story/game/renderer/renderer_141408c00.h"
#include "americas/src/sub_story/game/renderer/renderer_141408da0.h"

uint64_t sub_141408ec0(uint64_t a1, uint32_t a2)
{
    if (*(uint32_u *)&g_1498d4ac0 == a2) {
        return (uint64_t)&g_1498d5390;
    }
    if (*(uint32_u *)&g_1498d4ac4 == a2) {
        return (uint64_t)&g_146c576e0;
    }
    if (*(uint32_u *)&g_1498d5374 == a2) {
        return (uint64_t)&g_146c576e4;
    }
    if (*(uint32_u *)&g_1498d5348 == a2) {
        return (uint64_t)&g_146c576ec;
    }
    if (*(uint32_u *)&g_1498d534c == a2) {
        return (uint64_t)&g_146c576f4;
    }
    if (*(uint32_u *)&g_1498d5378 == a2) {
        return (uint64_t)&g_146c576fc;
    }
    if (*(uint32_u *)&g_1498d537c != a2) {
        return *(uint32_u *)&g_1498d5380 == a2 ? (uint64_t)&g_146c57708 : 0;
    }
    return (uint64_t)&g_146c57704;
}
