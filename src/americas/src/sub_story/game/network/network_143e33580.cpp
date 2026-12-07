#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143e33580.h"
#include "americas/src/sub_story/game/renderer/renderer_141408c00.h"
#include "americas/src/sub_story/game/renderer/renderer_141408d40.h"
#include "americas/src/sub_story/game/renderer/renderer_141408da0.h"
#include "americas/src/sub_story/game/scene/scene_14231ecd0.h"
#include "americas/src/sub_story/game/frontend/frontend_1423981d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_145812900.h"

uint64_t sub_143e33580(uint64_t a1, uint32_t a2)
{
    if (*(uint32_u *)&g_1498d4ac0 == a2) {
        return (uint64_t)&g_1498d56ac;
    }
    if (*(uint32_u *)&g_1498d4ac4 == a2) {
        return (uint64_t)&g_146c5a20c;
    }
    if (*(uint32_u *)&g_1498d5550 == a2) {
        return (uint64_t)&g_1498d56b0;
    }
    if (*(uint32_u *)&g_1498d5380 != a2) {
        return *(uint32_u *)&g_1498d5368 == a2 ? (uint64_t)&g_1498d56b1 : 0;
    }
    return (uint64_t)&g_146c5a210;
}

struct class_1465585c8 *sub_143e335e0(void)
{
    struct class_1465585c8 *v1;

    v1 = (struct class_1465585c8 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(328, 8);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        ((struct class_1465585c8 *)(v1))->ctor();
    }
    return v1;
}

void sub_143e33610(uint64_t a1, struct class_1465585c8 *a2)
{
    if (__builtin_expect(!!(a2 != NULL), 0)) {
        ((struct class_1465585c8 *)(a2))->ctor(); return;
    }
    return;
}

int8_t sub_143e33620(uint64_t a1, uint32_t a2)
{
    uint8_t v1;

    v1 = 1;
    if (__builtin_expect(!!(*(uint32_u *)&g_1498d4ac8 != a2 && *(uint32_u *)&g_1498d4acc != a2 && *(uint32_u *)&g_14abcd7b0 != a2), 0)) {
        v1 = *(uint32_u *)&g_1498d5380 == a2;
    }
    return v1;
}

uint64_t sub_143e33650(uint64_t a1, uint32_t a2)
{
    if (*(uint32_u *)&g_1498d4ac8 == a2) {
        return (uint64_t)&g_146c5a1f8;
    }
    if (*(uint32_u *)&g_1498d4acc == a2) {
        return (uint64_t)&g_146c5a1fc;
    }
    if (*(uint32_u *)&g_14abcd7b0 != a2) {
        return *(uint32_u *)&g_1498d5380 == a2 ? (uint64_t)&g_146c5a204 : 0;
    }
    return (uint64_t)&g_146c5a200;
}
