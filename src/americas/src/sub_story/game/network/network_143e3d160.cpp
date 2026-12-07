#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143e3d160.h"
#include "americas/src/sub_story/game/renderer/renderer_141408c00.h"
#include "americas/src/sub_story/game/renderer/renderer_141408da0.h"
#include "americas/src/sub_story/game/frontend/frontend_14239abd0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_145efe870.h"

uint64_t sub_143e3d160(uint64_t a1, uint32_t a2)
{
    if (*(uint32_u *)&g_1498d4ac0 == a2) {
        return (uint64_t)&g_1498d5420;
    }
    if (*(uint32_u *)&g_1498d4ac4 == a2) {
        return (uint64_t)&g_146c57ee4;
    }
    if (*(uint32_u *)&g_1498d5348 == a2) {
        return (uint64_t)&g_146c57ee8;
    }
    if (*(uint32_u *)&g_1498d541c == a2) {
        return (uint64_t)&g_146c57ef0;
    }
    if (*(uint32_u *)&g_1498d5374 == a2) {
        return (uint64_t)&g_146c57ef4;
    }
    if (*(uint32_u *)&g_1498d5378 != a2) {
        return *(uint32_u *)&g_1498d537c == a2 ? (uint64_t)&g_146c57f04 : 0;
    }
    return (uint64_t)&g_146c57efc;
}

struct class_14655b970 *sub_143e3d1e0(void)
{
    struct class_14655b970 *v1;

    v1 = (struct class_14655b970 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(224, 8);
    if (v1 != NULL) {
        ((struct class_14655b970 *)(v1))->ctor();
    }
    return v1;
}

void sub_143e3d210(uint64_t a1, struct class_14655b970 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14655b970 *)(a2))->ctor(); return;
}

uint64_t sub_143e3d220(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_1498d5374 != a2 ? (*(uint32_u *)&g_1498d5380 == a2 ? (uint64_t)&g_146c57edc : 0) : (uint64_t)&g_146c57ed4;
}

uint64_t sub_143e3d250(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_1498d5374 != a2 ? (*(uint32_u *)&g_1498d5380 == a2 ? (uint64_t)&g_146c57ecc : 0) : (uint64_t)&g_146c57ec4;
}

uint64_t sub_143e3d280(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_1498d5380 == a2 ? (uint64_t)&g_146c57ebc : 0;
}
