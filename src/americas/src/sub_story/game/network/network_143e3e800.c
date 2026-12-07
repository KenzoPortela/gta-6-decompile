#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143e3e800.h"
#include "americas/src/sub_story/game/renderer/renderer_141408c00.h"
#include "americas/src/sub_story/game/renderer/renderer_141408da0.h"
#include "americas/src/sub_story/game/frontend/frontend_14239abd0.h"

uint64_t sub_143e3e800(uint64_t a1, uint32_t a2)
{
    if (*(uint32_u *)&g_1498d4ac0 == a2) {
        return (uint64_t)&g_1498d53b4;
    }
    if (*(uint32_u *)&g_1498d4ac4 == a2) {
        return (uint64_t)&g_146c57950;
    }
    if (*(uint32_u *)&g_1498d5348 == a2) {
        return (uint64_t)&g_146c57954;
    }
    if (*(uint32_u *)&g_1498d534c == a2) {
        return (uint64_t)&g_146c5795c;
    }
    if (*(uint32_u *)&g_1498d5378 == a2) {
        return (uint64_t)&g_146c57964;
    }
    if (*(uint32_u *)&g_1498d537c == a2) {
        return (uint64_t)&g_146c5796c;
    }
    if (*(uint32_u *)&g_1498d53a0 != a2) {
        return *(uint32_u *)&g_1498d5374 == a2 ? (uint64_t)&g_146c57974 : 0;
    }
    return (uint64_t)&g_146c57970;
}

int8_t sub_143e3e890(uint64_t a1, uint32_t a2)
{
    uint8_t v1;

    v1 = 1;
    if (__builtin_expect(!!(*(uint32_u *)&g_1498d5348 != a2 && *(uint32_u *)&g_1498d534c != a2 && *(uint32_u *)&g_1498d537c != a2 && *(uint32_u *)&g_1498d53a0 != a2), 0)) {
        v1 = *(uint32_u *)&g_1498d5374 == a2;
    }
    return v1;
}

uint64_t sub_143e3e8c0(uint64_t a1, uint32_t a2)
{
    if (*(uint32_u *)&g_1498d5348 == a2) {
        return (uint64_t)&g_146c57930;
    }
    if (*(uint32_u *)&g_1498d534c == a2) {
        return (uint64_t)&g_146c57938;
    }
    if (*(uint32_u *)&g_1498d537c == a2) {
        return (uint64_t)&g_146c57940;
    }
    if (*(uint32_u *)&g_1498d53a0 != a2) {
        return *(uint32_u *)&g_1498d5374 == a2 ? (uint64_t)&g_146c57948 : 0;
    }
    return (uint64_t)&g_146c57944;
}
