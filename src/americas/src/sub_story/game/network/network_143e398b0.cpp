#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143e398b0.h"
#include "americas/src/sub_story/game/renderer/renderer_141408c00.h"
#include "americas/src/sub_story/game/renderer/renderer_141408da0.h"
#include "americas/src/sub_story/game/network/network_141a5bd00.h"
#include "americas/src/sub_story/game/network/network_141a5bde0.h"
#include "americas/src/sub_story/game/frontend/frontend_14239abd0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

uint64_t sub_143e398b0(uint64_t a1, uint32_t a2)
{
    if (*(uint32_u *)&g_1498d5348 == a2) {
        return (uint64_t)&g_146c5912c;
    }
    if (*(uint32_u *)&g_1498d4ab8 == a2) {
        return (uint64_t)&g_1498d5528;
    }
    if (*(uint32_u *)&g_1498d4abc == a2) {
        return (uint64_t)&g_146c59134;
    }
    if (*(uint32_u *)&g_1498d5378 == a2) {
        return (uint64_t)&g_146c59138;
    }
    if (*(uint32_u *)&g_1498d537c == a2) {
        return (uint64_t)&g_146c59140;
    }
    if (*(uint32_u *)&g_1498d5374 != a2) {
        return *(uint32_u *)&g_1498d53a0 == a2 ? (uint64_t)&g_146c5914c : 0;
    }
    return (uint64_t)&g_146c59144;
}

int8_t sub_143e39930(uint64_t a1, uint32_t a2)
{
    uint8_t v1;

    v1 = 1;
    if (__builtin_expect(!!(*(uint32_u *)&g_1498d5348 != a2 && *(uint32_u *)&g_1498d534c != a2 && *(uint32_u *)&g_1498d537c != a2), 0)) {
        v1 = *(uint32_u *)&g_1498d5408 == a2;
    }
    return v1;
}

uint64_t sub_143e39960(uint64_t a1, uint32_t a2)
{
    if (*(uint32_u *)&g_1498d5348 == a2) {
        return (uint64_t)&g_146c59114;
    }
    if (*(uint32_u *)&g_1498d534c == a2) {
        return (uint64_t)&g_146c5911c;
    }
    if (*(uint32_u *)&g_1498d537c != a2) {
        return *(uint32_u *)&g_1498d5408 == a2 ? (uint64_t)&g_146c59128 : 0;
    }
    return (uint64_t)&g_146c59124;
}

int8_t sub_143e399b0(uint64_t a1, uint32_t a2)
{
    uint8_t v1;

    v1 = 1;
    if (__builtin_expect(!!(*(uint32_u *)&g_1498d5348 != a2 && *(uint32_u *)&g_1498d534c != a2 && *(uint32_u *)&g_1498d53a0 != a2 && *(uint32_u *)&g_1498d537c != a2), 0)) {
        v1 = *(uint32_u *)&g_1498d5408 == a2;
    }
    return v1;
}

uint64_t sub_143e399e0(uint64_t a1, uint32_t a2)
{
    if (*(uint32_u *)&g_1498d5348 == a2) {
        return (uint64_t)&g_146c590f8;
    }
    if (*(uint32_u *)&g_1498d534c == a2) {
        return (uint64_t)&g_146c59100;
    }
    if (*(uint32_u *)&g_1498d53a0 == a2) {
        return (uint64_t)&g_146c59108;
    }
    if (*(uint32_u *)&g_1498d537c != a2) {
        return *(uint32_u *)&g_1498d5408 == a2 ? (uint64_t)&g_146c59110 : 0;
    }
    return (uint64_t)&g_146c5910c;
}

uint64_t sub_143e39a40(uint64_t a1, uint32_t a2)
{
    if (*(uint32_u *)&g_1498d5348 == a2) {
        return (uint64_t)&g_146c590e0;
    }
    if (*(uint32_u *)&g_1498d534c == a2) {
        return (uint64_t)&g_146c590e8;
    }
    if (*(uint32_u *)&g_1498d537c != a2) {
        return *(uint32_u *)&g_1498d5408 == a2 ? (uint64_t)&g_146c590f4 : 0;
    }
    return (uint64_t)&g_146c590f0;
}

struct class_146556bd8 *sub_143e39a90(void)
{
    struct class_146556bd8 *v1;

    v1 = (struct class_146556bd8 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        ((struct class_146556bd8 *)(v1))->ctor();
    }
    return v1;
}

void sub_143e39ac0(uint64_t a1, struct class_146556bd8 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146556bd8 *)(a2))->ctor(); return;
}

uint64_t sub_143e39ad0(uint64_t a1, uint32_t a2)
{
    if (*(uint32_u *)&g_1498d5348 == a2) {
        return (uint64_t)&g_146c590c8;
    }
    if (*(uint32_u *)&g_1498d534c == a2) {
        return (uint64_t)&g_146c590d0;
    }
    if (*(uint32_u *)&g_1498d537c != a2) {
        return *(uint32_u *)&g_1498d5408 == a2 ? (uint64_t)&g_146c590dc : 0;
    }
    return (uint64_t)&g_146c590d8;
}

uint64_t sub_143e39b20(uint64_t a1, uint32_t a2)
{
    if (*(uint32_u *)&g_1498d5348 == a2) {
        return (uint64_t)&g_146c590b0;
    }
    if (*(uint32_u *)&g_1498d534c == a2) {
        return (uint64_t)&g_146c590b8;
    }
    if (*(uint32_u *)&g_1498d537c != a2) {
        return *(uint32_u *)&g_1498d5408 == a2 ? (uint64_t)&g_146c590c4 : 0;
    }
    return (uint64_t)&g_146c590c0;
}

uint64_t sub_143e39b70(uint64_t a1, uint32_t a2)
{
    if (*(uint32_u *)&g_1498d5348 == a2) {
        return (uint64_t)&g_146c59098;
    }
    if (*(uint32_u *)&g_1498d534c == a2) {
        return (uint64_t)&g_146c590a0;
    }
    if (*(uint32_u *)&g_1498d537c != a2) {
        return *(uint32_u *)&g_1498d5408 == a2 ? (uint64_t)&g_146c590ac : 0;
    }
    return (uint64_t)&g_146c590a8;
}
