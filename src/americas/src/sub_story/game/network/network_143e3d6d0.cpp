#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143e3d6d0.h"
#include "americas/src/sub_story/game/renderer/renderer_141408c00.h"
#include "americas/src/sub_story/game/renderer/renderer_141408da0.h"
#include "americas/src/sub_story/game/network/network_141a5b890.h"
#include "americas/src/sub_story/game/network/network_141a5b9d0.h"
#include "americas/src/sub_story/game/frontend/frontend_14239abd0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

uint64_t sub_143e3d6d0(uint64_t a1, uint32_t a2)
{
    if (*(uint32_u *)&g_1498d4ac0 == a2) {
        return (uint64_t)&g_1498d5404;
    }
    if (*(uint32_u *)&g_1498d4ac4 == a2) {
        return (uint64_t)&g_146c57db0;
    }
    if (*(uint32_u *)&g_1498d5348 == a2) {
        return (uint64_t)&g_146c57db4;
    }
    if (*(uint32_u *)&g_1498d534c == a2) {
        return (uint64_t)&g_146c57dbc;
    }
    if (*(uint32_u *)&g_1498d5378 == a2) {
        return (uint64_t)&g_146c57dc4;
    }
    if (*(uint32_u *)&g_1498d537c == a2) {
        return (uint64_t)&g_146c57dcc;
    }
    if (*(uint32_u *)&g_1498d53a0 == a2) {
        return (uint64_t)&g_146c57dd0;
    }
    if (*(uint32_u *)&g_1498d5374 != a2) {
        return *(uint32_u *)&g_1498d5380 == a2 ? (uint64_t)&g_146c57ddc : 0;
    }
    return (uint64_t)&g_146c57dd4;
}

int8_t sub_143e3d770(uint64_t a1, uint32_t a2)
{
    uint8_t v1;

    v1 = 1;
    if (__builtin_expect(!!(*(uint32_u *)&g_1498d5348 != a2 && *(uint32_u *)&g_1498d534c != a2 && *(uint32_u *)&g_1498d537c != a2 && *(uint32_u *)&g_1498d5374 != a2 && *(uint32_u *)&g_1498d5380 != a2), 0)) {
        v1 = *(uint32_u *)&g_1498d53a0 == a2;
    }
    return v1;
}

uint64_t sub_143e3d7b0(uint64_t a1, uint32_t a2)
{
    if (*(uint32_u *)&g_1498d5348 == a2) {
        return (uint64_t)&g_146c57d88;
    }
    if (*(uint32_u *)&g_1498d534c == a2) {
        return (uint64_t)&g_146c57d90;
    }
    if (*(uint32_u *)&g_1498d537c == a2) {
        return (uint64_t)&g_146c57d98;
    }
    if (*(uint32_u *)&g_1498d5374 == a2) {
        return (uint64_t)&g_146c57d9c;
    }
    if (*(uint32_u *)&g_1498d5380 != a2) {
        return *(uint32_u *)&g_1498d53a0 == a2 ? (uint64_t)&g_146c57dac : 0;
    }
    return (uint64_t)&g_146c57da4;
}

uint64_t sub_143e3d820(uint64_t a1, uint32_t a2)
{
    if (*(uint32_u *)&g_1498d5348 == a2) {
        return (uint64_t)&g_146c57d60;
    }
    if (*(uint32_u *)&g_1498d534c == a2) {
        return (uint64_t)&g_146c57d68;
    }
    if (*(uint32_u *)&g_1498d537c == a2) {
        return (uint64_t)&g_146c57d70;
    }
    if (*(uint32_u *)&g_1498d5374 == a2) {
        return (uint64_t)&g_146c57d74;
    }
    if (*(uint32_u *)&g_1498d5380 != a2) {
        return *(uint32_u *)&g_1498d53a0 == a2 ? (uint64_t)&g_146c57d84 : 0;
    }
    return (uint64_t)&g_146c57d7c;
}

struct class_1465557d8 *sub_143e3d890(void)
{
    struct class_1465557d8 *v1;

    v1 = (struct class_1465557d8 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        ((struct class_1465557d8 *)(v1))->ctor();
    }
    return v1;
}

void sub_143e3d8c0(uint64_t a1, struct class_1465557d8 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1465557d8 *)(a2))->ctor(); return;
}

int8_t sub_143e3d8d0(uint64_t a1, uint32_t a2)
{
    uint8_t v1;

    v1 = 1;
    if (__builtin_expect(!!(*(uint32_u *)&g_1498d5348 != a2 && *(uint32_u *)&g_1498d534c != a2 && *(uint32_u *)&g_1498d537c != a2), 0)) {
        v1 = *(uint32_u *)&g_1498d53a0 == a2;
    }
    return v1;
}

uint64_t sub_143e3d900(uint64_t a1, uint32_t a2)
{
    if (*(uint32_u *)&g_1498d5348 == a2) {
        return (uint64_t)&g_146c57d48;
    }
    if (*(uint32_u *)&g_1498d534c == a2) {
        return (uint64_t)&g_146c57d50;
    }
    if (*(uint32_u *)&g_1498d537c != a2) {
        return *(uint32_u *)&g_1498d53a0 == a2 ? (uint64_t)&g_146c57d5c : 0;
    }
    return (uint64_t)&g_146c57d58;
}
