#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1436ccd30.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/renderer/renderer_140164010.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/camera/camera_140a4db30.h"
#include "americas/src/sub_story/game/network/network_1412d8ae0.h"
#include "americas/src/sub_story/game/peds/peds_1414aa210.h"
#include "americas/src/sub_story/game/renderer/renderer_1415be210.h"
#include "americas/src/sub_story/game/renderer/renderer_1415be340.h"
#include "americas/src/sub_story/game/task/ai_141904550.h"
#include "americas/src/sub_story/game/audio/audio_141aa78f0.h"
#include "americas/src/sub_story/game/network/network_14203ff00.h"
#include "americas/src/sub_story/game/network/network_1420ab780.h"
#include "americas/src/sub_story/game/streaming/streaming_14369baa0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_1457b8010.h"
#include "americas/src/sub_story/game/network/network_145861ca0.h"

void sub_1436ccd30(struct s_1436ccd30_0 *a1)
{
    uint16_t v1;
    uint64_t v2, v3, v4;
    void *v5;

    v1 = a1->f0x18_16;
    if (v1 == 0) {
        if (a1->f0x1a_16 != 0) {
            v2 = a1->f0x10_64;
            if (v2 != 0) {
                sub_144d9c130(v2); return;
            }
        }
        return;
    }
    v3 = (uint32_t)v1 << 4;
    v4 = 0;
    do {
        v5 = *(ptr_u *)(a1->f0x10_64 + v4 + 8);
        if (v5 != NULL) {
            sub_140164010(*(uint64_u *)v5);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v5, 32);
        }
        v4 = v4 + 16;
    } while (v3 != v4);
    if (a1->f0x1a_16 != 0) {
        v2 = a1->f0x10_64;
        if (v2 != 0) {
            sub_144d9c130(v2); return;
        }
    }
    return;
}

struct class_14659e650 *sub_1436ccda0(void)
{
    return *(ptr_u *)&g_146b817a8;
}

struct class_14659e650 *sub_1436ccdb0(void)
{
    return *(ptr_u *)&g_146b81678;
}

struct s_1436cce00_0 *sub_1436ccdc0(void)
{
    struct s_1436cce00_0 *v1;

    v1 = (struct s_1436cce00_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(44, 4);
    if (v1 != NULL) {
        sub_1436cce00(v1);
    }
    return v1;
}

void sub_1436ccdf0(uint64_t a1, struct s_1436cce00_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_1436cce00(a2); return;
}

struct s_1436cce00_0 *sub_1436cce00(struct s_1436cce00_0 *a1)
{
    *(v256_u *)a1 = v256(0, 0, 0, 0);
    a1->f0x20_64 = 0x3e800000000;
    a1->f0x28_16 = 0;
    return a1;
}

struct class_14659e650 *sub_1436cce30(void)
{
    return *(ptr_u *)&g_146b81458;
}

struct s_1414aa210_0 *sub_1436cce40(void)
{
    struct s_1414aa210_0 *v1;

    v1 = (struct s_1414aa210_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(328, 8);
    if (v1 != NULL) {
        sub_1414aa210(v1);
    }
    return v1;
}

void sub_1436cce70(uint64_t a1, struct s_14203ff00_0 *a2)
{
    sub_14203ff00(a2); return;
}

uint64_t sub_1436cce80(uint32_t a1)
{
    return sub_14369c770(a1);
}

struct class_14659e650 *sub_1436cce90(void)
{
    return *(ptr_u *)&g_146b80868;
}

void sub_1436ccea0(uint64_t a1, struct s_14369bbf0_0 *a2)
{
    sub_14369bbf0(a2); return;
}

struct class_14659e650 *sub_1436cceb0(void)
{
    return *(ptr_u *)&g_146b80520;
}

void sub_1436ccec0(uint64_t a1, struct s_141904580_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_141904580(a2); return;
}

void sub_1436cced0(uint64_t a1, struct s_141aa78f0_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_141aa78f0(a2); return;
}

struct class_14659e650 *sub_1436ccee0(void)
{
    return *(ptr_u *)&g_146b80060;
}

void sub_1436ccef0(uint64_t a1, void *a2)
{
    if (__builtin_expect(!!(a2 != NULL), 0)) {
        sub_1457b8010(a2); return;
    }
    return;
}

struct class_14659e650 *sub_1436ccf00(void)
{
    return *(ptr_u *)&g_146b7fe28;
}

struct class_14659e650 *sub_1436ccf10(void)
{
    return *(ptr_u *)&g_146b7fd98;
}

void sub_1436ccf20(uint64_t a1, struct s_1415be340_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_1415be340(a2); return;
}

uint64_t sub_1436ccf30(uint64_t a1, void *a2)
{
    sub_1403c9020(a2 + 88);
    sub_1403c9020(a2 + 32);
    return sub_1403c9020(a2 + 8);
}

struct class_14659e650 *sub_1436ccf60(void)
{
    return *(ptr_u *)&g_146b7fb18;
}

struct class_14659e650 *sub_1436ccf70(void)
{
    return *(ptr_u *)&g_146b7fa68;
}

void sub_1436ccf80(uint64_t a1, struct s_1436ccf90_0 *a2)
{
    sub_1436ccf90(a2); return;
}

void sub_1436ccf90(struct s_1436ccf90_0 *a1)
{
    uint16_t v1;
    uint64_t v2, v3, v4;
    void *v5;

    v1 = a1->f0x10_16;
    if (v1 == 0) {
        if (a1->f0x12_16 != 0) {
            v2 = a1->f0x8_64;
            if (v2 != 0) {
                sub_144d9c130(v2); return;
            }
        }
        return;
    }
    v3 = (uint32_t)v1 << 4;
    v4 = 0;
    do {
        v5 = *(ptr_u *)(a1->f0x8_64 + v4 + 8);
        if (v5 != NULL) {
            sub_140164010(*(uint64_u *)v5);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v5, 32);
        }
        v4 = v4 + 16;
    } while (v3 != v4);
    if (a1->f0x12_16 != 0) {
        v2 = a1->f0x8_64;
        if (v2 != 0) {
            sub_144d9c130(v2); return;
        }
    }
    return;
}

struct class_14659e650 *sub_1436cd000(void)
{
    return *(ptr_u *)&g_146b7f978;
}

struct class_14659e650 *sub_1436cd010(void)
{
    return *(ptr_u *)&g_146b7f920;
}

struct s_145861cb0_0 *sub_1436cd020(void)
{
    struct s_145861cb0_0 *v1;

    v1 = (struct s_145861cb0_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_145861cb0(v1);
    }
    return v1;
}

void sub_1436cd050(uint64_t a1, struct s_1436ccd30_0 *a2)
{
    sub_1436ccd30(a2); return;
}
