#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1422e1540.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/system/system_1401a0eb0.h"
#include "americas/src/sub_story/game/audio/audio_140386b20.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/frontend/onSettingsChanged.h"
#include "americas/src/sub_story/game/peds/peds_140a78d40.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_141033690.h"
#include "americas/src/sub_story/game/scene/scene_1411cf130.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/streaming/streaming_145507240.h"

uint64_t sub_1422e1540(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_1468601f4 : 0;
}

struct class_14659e650 *sub_1422e1560(void)
{
    return *(ptr_u *)&g_14685fed0;
}

struct class_14659e650 *sub_1422e1570(void)
{
    return *(ptr_u *)&g_14685fe38;
}

struct class_146317120 *sub_1422e1580(void)
{
    struct class_146317120 *v1;

    v1 = (struct class_146317120 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        v1->f0x8_32 = 0;
        v1->f0x10_64 = 0;
        v1->vt = (void *)&g_146317120;
    }
    return v1;
}

struct class_146317150 *sub_1422e15b0(void)
{
    struct class_146317150 *v1;

    v1 = (struct class_146317150 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        v1->f0x8_32 = 0;
        v1->vt = (void *)&g_146317150;
        v1->f0x10_64 = 0;
    }
    return v1;
}

void sub_1422e15e0(uint64_t a1, struct class_146317150 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_32 = 0;
        a2->vt = (void *)&g_146317150;
        a2->f0x10_64 = 0;
    }
    return;
}

uint64_t sub_1422e1600(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_1468601e8 : 0;
}

struct class_146318d70 *sub_1422e1620(void)
{
    struct class_146318d70 *v1;

    v1 = (struct class_146318d70 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(232, 8);
    if (v1 != NULL) {
        v1->f0x8_32 = 0;
        v1->vt = (void *)&g_146318d70;
        *(v256_u *)((void *)v1 + 176) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v1 + 16) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v1 + 48) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v1 + 80) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v1 + 112) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v1 + 144) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v1 + 200) = v256(0, 0, 0, 0);
    }
    return v1;
}

void sub_1422e1680(uint64_t a1, struct class_146318d70 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_32 = 0;
        a2->vt = (void *)&g_146318d70;
        *(v256_u *)((void *)a2 + 176) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)a2 + 16) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)a2 + 48) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)a2 + 80) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)a2 + 112) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)a2 + 144) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)a2 + 200) = v256(0, 0, 0, 0);
    }
    return;
}

uint64_t sub_1422e16d0(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_1468601e4 : 0;
}

uint64_t sub_1422e16f0(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_1468601e0 : 0;
}

struct class_14659e650 *sub_1422e1710(void)
{
    return *(ptr_u *)&g_14685fd08;
}

void *sub_1422e1720(void)
{
    void *v1;

    v1 = (void *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(88, 8);
    if (v1 != NULL) {
        *(v256_u *)(v1 + 52) = v256(0, 0, 0, 0);
        *(v256_u *)(v1 + 32) = v256(0, 0, 0, 0);
        *(v256_u *)v1 = v256(0, 0, 0, 0);
    }
    return v1;
}

uint128_t sub_1422e1760(uint128_t a1, void *a2)
{
    if (a2 != NULL) {
        *(v256_u *)(a2 + 52) = v256(0, 0, 0, 0);
        *(v256_u *)(a2 + 32) = v256(0, 0, 0, 0);
        *(v256_u *)a2 = v256(0, 0, 0, 0);
        a1 = 0;
    }
    return a1;
}

void *sub_1422e1780(struct s_1422e1780_0 *a1)
{
    uint64_t v1;
    void *v2;

    v1 = (int32_t)a1->f0x50_32;
    v2 = (void *)a1 + 16;
    a1->f0x0_64 = (uint64_t)v2;
    a1->f0x8_64 = v1;
    return v2;
}

uint64_t sub_1422e1790(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_1468601dc : 0;
}

struct class_14659e650 *sub_1422e17b0(void)
{
    return *(ptr_u *)&g_14685fc70;
}

struct class_14659e650 *sub_1422e17c0(void)
{
    return *(ptr_u *)&g_14685fc50;
}

void *sub_1422e17d0(void)
{
    void *v1;

    v1 = (void *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        *(uint128_u *)(v1 + 12) = 0;
        *(uint128_u *)v1 = 0;
    }
    return v1;
}

uint128_t sub_1422e1800(uint128_t a1, void *a2)
{
    if (a2 != NULL) {
        *(uint128_u *)(a2 + 12) = 0;
        *(uint128_u *)a2 = 0;
        a1 = 0;
    }
    return a1;
}

void sub_1422e1820(uint64_t a1, struct s_1422e1820_1 *a2)
{
    if (a2->f0x1a_16 == 0) {
        return;
    }
    sub_145507240(a2->f0x10_64); return;
}

int16_t sub_1422e1840(struct s_1422e1840_0 *a1)
{
    uint16_t v1;

    v1 = a1->f0x18_16;
    a1->f0x0_64 = a1->f0x10_64;
    a1->f0x8_64 = v1;
    return v1;
}

uint64_t sub_1422e1850(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_1468601d8 : 0;
}

struct class_14659e650 *sub_1422e1870(void)
{
    return *(ptr_u *)&g_14685fbb8;
}

void *sub_1422e1880(void)
{
    void *v1;

    v1 = (void *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(216, 8);
    if (v1 != NULL) {
        *(v256_u *)(v1 + 180) = v256(0, 0, 0, 0);
        *(v256_u *)(v1 + 160) = v256(0, 0, 0, 0);
        *(v256_u *)(v1 + 128) = v256(0, 0, 0, 0);
        *(v256_u *)(v1 + 96) = v256(0, 0, 0, 0);
        *(v256_u *)(v1 + 64) = v256(0, 0, 0, 0);
        *(v256_u *)(v1 + 32) = v256(0, 0, 0, 0);
        *(v256_u *)v1 = v256(0, 0, 0, 0);
    }
    return v1;
}

uint128_t sub_1422e18d0(uint128_t a1, void *a2)
{
    if (a2 != NULL) {
        *(v256_u *)(a2 + 180) = v256(0, 0, 0, 0);
        *(v256_u *)(a2 + 160) = v256(0, 0, 0, 0);
        *(v256_u *)(a2 + 128) = v256(0, 0, 0, 0);
        *(v256_u *)(a2 + 96) = v256(0, 0, 0, 0);
        *(v256_u *)(a2 + 64) = v256(0, 0, 0, 0);
        *(v256_u *)(a2 + 32) = v256(0, 0, 0, 0);
        *(v256_u *)a2 = v256(0, 0, 0, 0);
        a1 = 0;
    }
    return a1;
}

void *sub_1422e1910(struct s_1422e1910_0 *a1)
{
    uint64_t v1;
    void *v2;

    v1 = (int32_t)a1->f0xd0_32;
    v2 = (void *)a1 + 16;
    a1->f0x0_64 = (uint64_t)v2;
    a1->f0x8_64 = v1;
    return v2;
}

uint64_t sub_1422e1930(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_1468601d4 : 0;
}

struct class_14659e650 *sub_1422e1950(void)
{
    return *(ptr_u *)&g_14685fb20;
}

struct class_14659e650 *sub_1422e1960(void)
{
    return *(ptr_u *)&g_14685fb00;
}

struct class_14659e650 *sub_1422e1970(void)
{
    return *(ptr_u *)&g_14685fae0;
}

void *sub_1422e1980(void)
{
    void *v1;

    v1 = (void *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(120, 8);
    if (v1 != NULL) {
        *(v256_u *)(v1 + 84) = v256(0, 0, 0, 0);
        *(v256_u *)(v1 + 64) = v256(0, 0, 0, 0);
        *(v256_u *)(v1 + 32) = v256(0, 0, 0, 0);
        *(v256_u *)v1 = v256(0, 0, 0, 0);
    }
    return v1;
}

uint128_t sub_1422e19c0(uint128_t a1, void *a2)
{
    if (a2 != NULL) {
        *(v256_u *)(a2 + 84) = v256(0, 0, 0, 0);
        *(v256_u *)(a2 + 64) = v256(0, 0, 0, 0);
        *(v256_u *)(a2 + 32) = v256(0, 0, 0, 0);
        *(v256_u *)a2 = v256(0, 0, 0, 0);
        a1 = 0;
    }
    return a1;
}

void *sub_1422e19e0(struct s_1422e19e0_0 *a1)
{
    uint64_t v1;
    void *v2;

    v1 = (int32_t)a1->f0x70_32;
    v2 = (void *)a1 + 16;
    a1->f0x0_64 = (uint64_t)v2;
    a1->f0x8_64 = v1;
    return v2;
}

uint64_t sub_1422e19f0(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_1468601d0 : 0;
}
