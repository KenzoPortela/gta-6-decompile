#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143e396a0.h"
#include "americas/src/sub_story/game/renderer/renderer_141408c00.h"
#include "americas/src/sub_story/game/renderer/renderer_141408da0.h"
#include "americas/src/sub_story/game/frontend/frontend_14239abd0.h"

uint64_t sub_143e396a0(uint64_t a1, uint32_t a2)
{
    if (*(uint32_u *)&g_1498d5348 == a2) {
        return (uint64_t)&g_146c5919c;
    }
    if (*(uint32_u *)&g_1498d534c != a2) {
        return *(uint32_u *)&g_1498d537c == a2 ? (uint64_t)&g_146c591ac : 0;
    }
    return (uint64_t)&g_146c591a4;
}

int8_t sub_143e396e0(uint64_t a1, uint32_t a2)
{
    uint8_t v1;

    v1 = 1;
    if (__builtin_expect(!!(*(uint32_u *)&g_1498d5348 != a2 && *(uint32_u *)&g_1498d534c != a2 && *(uint32_u *)&g_1498d5408 != a2 && *(uint32_u *)&g_1498d537c != a2 && *(uint32_u *)&g_1498d5374 != a2), 0)) {
        v1 = *(uint32_u *)&g_1498d53a0 == a2;
    }
    return v1;
}

uint64_t sub_143e39720(uint64_t a1, uint32_t a2)
{
    if (*(uint32_u *)&g_1498d5348 == a2) {
        return (uint64_t)&g_146c59178;
    }
    if (*(uint32_u *)&g_1498d534c == a2) {
        return (uint64_t)&g_146c59180;
    }
    if (*(uint32_u *)&g_1498d5408 == a2) {
        return (uint64_t)&g_146c59188;
    }
    if (*(uint32_u *)&g_1498d537c == a2) {
        return (uint64_t)&g_146c5918c;
    }
    if (*(uint32_u *)&g_1498d5374 != a2) {
        return *(uint32_u *)&g_1498d53a0 == a2 ? (uint64_t)&g_146c59198 : 0;
    }
    return (uint64_t)&g_146c59190;
}
