#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143e3a2c0.h"
#include "americas/src/sub_story/game/renderer/renderer_141408c00.h"
#include "americas/src/sub_story/game/renderer/renderer_141408da0.h"
#include "americas/src/sub_story/game/network/network_141a5b890.h"
#include "americas/src/sub_story/game/network/network_141a5bbc0.h"
#include "americas/src/sub_story/game/frontend/frontend_14239abd0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_145efe800.h"

uint64_t sub_143e3a2c0(uint64_t a1, uint32_t a2)
{
    if (*(uint32_u *)&g_1498d5348 == a2) {
        return (uint64_t)&g_146c589c8;
    }
    if (*(uint32_u *)&g_1498d534c == a2) {
        return (uint64_t)&g_146c589d0;
    }
    if (*(uint32_u *)&g_1498d4ab8 == a2) {
        return (uint64_t)&g_1498d54f0;
    }
    if (*(uint32_u *)&g_1498d4abc == a2) {
        return (uint64_t)&g_146c589d8;
    }
    if (*(uint32_u *)&g_1498d53a0 == a2) {
        return (uint64_t)&g_146c589dc;
    }
    if (*(uint32_u *)&g_1498d5378 == a2) {
        return (uint64_t)&g_146c589e0;
    }
    if (*(uint32_u *)&g_1498d537c != a2) {
        return *(uint32_u *)&g_1498d5408 == a2 ? (uint64_t)&g_146c589ec : 0;
    }
    return (uint64_t)&g_146c589e8;
}

struct class_14655b990 *sub_143e3a350(void)
{
    struct class_14655b990 *v1;

    v1 = (struct class_14655b990 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(360, 8);
    if (v1 != NULL) {
        ((struct class_14655b990 *)(v1))->ctor();
    }
    return v1;
}

void sub_143e3a380(uint64_t a1, struct class_14655b990 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14655b990 *)(a2))->ctor(); return;
}

uint64_t sub_143e3a390(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_1498d5374 != a2 ? (*(uint32_u *)&g_1498d5380 == a2 ? (uint64_t)&g_146c589c0 : 0) : (uint64_t)&g_146c589b8;
}

int8_t sub_143e3a3c0(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_1498d5374 == a2;
}

uint64_t sub_143e3a3d0(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_1498d5374 == a2 ? (uint64_t)&g_146c589b0 : 0;
}

uint64_t sub_143e3a3f0(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_1498d5374 != a2 ? (*(uint32_u *)&g_1498d5380 == a2 ? (uint64_t)&g_146c589a8 : 0) : (uint64_t)&g_146c589a0;
}

uint64_t sub_143e3a420(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_1498d5374 != a2 ? (*(uint32_u *)&g_1498d5380 == a2 ? (uint64_t)&g_146c58998 : 0) : (uint64_t)&g_146c58990;
}

uint64_t sub_143e3a450(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_1498d5374 != a2 ? (*(uint32_u *)&g_1498d5380 == a2 ? (uint64_t)&g_146c58988 : 0) : (uint64_t)&g_146c58980;
}

uint64_t sub_143e3a480(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_1498d5374 != a2 ? (*(uint32_u *)&g_1498d5380 == a2 ? (uint64_t)&g_146c58978 : 0) : (uint64_t)&g_146c58970;
}

uint64_t sub_143e3a4b0(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_1498d5374 != a2 ? (*(uint32_u *)&g_1498d5380 == a2 ? (uint64_t)&g_146c58968 : 0) : (uint64_t)&g_146c58960;
}

struct class_1465560f8 *sub_143e3a4e0(void)
{
    struct class_1465560f8 *v1;

    v1 = (struct class_1465560f8 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(96, 8);
    if (v1 != NULL) {
        ((struct class_1465560f8 *)(v1))->ctor();
    }
    return v1;
}

void sub_143e3a510(uint64_t a1, struct class_1465560f8 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1465560f8 *)(a2))->ctor(); return;
}

int8_t sub_143e3a520(uint64_t a1, uint32_t a2)
{
    uint8_t v1;

    v1 = 1;
    if (__builtin_expect(!!(*(uint32_u *)&g_1498d5348 != a2 && *(uint32_u *)&g_1498d534c != a2 && *(uint32_u *)&g_1498d5374 != a2 && *(uint32_u *)&g_1498d537c != a2), 0)) {
        v1 = *(uint32_u *)&g_1498d5380 == a2;
    }
    return v1;
}

uint64_t sub_143e3a550(uint64_t a1, uint32_t a2)
{
    if (*(uint32_u *)&g_1498d5348 == a2) {
        return (uint64_t)&g_146c5893c;
    }
    if (*(uint32_u *)&g_1498d534c == a2) {
        return (uint64_t)&g_146c58944;
    }
    if (*(uint32_u *)&g_1498d5374 == a2) {
        return (uint64_t)&g_146c5894c;
    }
    if (*(uint32_u *)&g_1498d537c != a2) {
        return *(uint32_u *)&g_1498d5380 == a2 ? (uint64_t)&g_146c58958 : 0;
    }
    return (uint64_t)&g_146c58954;
}

uint64_t sub_143e3a5b0(uint64_t a1, uint32_t a2)
{
    if (*(uint32_u *)&g_1498d5348 == a2) {
        return (uint64_t)&g_146c58918;
    }
    if (*(uint32_u *)&g_1498d534c == a2) {
        return (uint64_t)&g_146c58920;
    }
    if (*(uint32_u *)&g_1498d5374 == a2) {
        return (uint64_t)&g_146c58928;
    }
    if (*(uint32_u *)&g_1498d537c != a2) {
        return *(uint32_u *)&g_1498d5380 == a2 ? (uint64_t)&g_146c58934 : 0;
    }
    return (uint64_t)&g_146c58930;
}

uint64_t sub_143e3a610(uint64_t a1, uint32_t a2)
{
    if (*(uint32_u *)&g_1498d5348 == a2) {
        return (uint64_t)&g_146c588f4;
    }
    if (*(uint32_u *)&g_1498d534c == a2) {
        return (uint64_t)&g_146c588fc;
    }
    if (*(uint32_u *)&g_1498d537c == a2) {
        return (uint64_t)&g_146c58904;
    }
    if (*(uint32_u *)&g_1498d5380 != a2) {
        return *(uint32_u *)&g_1498d5374 == a2 ? (uint64_t)&g_146c58910 : 0;
    }
    return (uint64_t)&g_146c58908;
}
