#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1447b6370.h"
#include "americas/src/sub_story/game/audio/audio_140008d40.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/renderer/OverpassMedium.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1447b6370(uint64_t a1, void *a2)
{
    sub_1447b6380(a2 + 16); return;
}

void sub_1447b6380(struct s_1447b6380_0 *a1)
{
    struct s_1403c9020_0 *v1;
    uint32_t v2;
    uint64_t v3;

    v1 = (struct s_1403c9020_0 *)a1->f0x8_64;
    v2 = a1->f0x4_32;
    if (v2 != 0) {
        v3 = ((uint64_t)v2 << 4) + ((uint64_t)v2 << 6);
        do {
            sub_1403c9020(v1);
            v1 = (void *)v1 + 80;
            v3 = v3 - 80;
        } while (v3 != 0);
        v1 = (struct s_1403c9020_0 *)a1->f0x8_64;
    }
    a1->f0x4_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    a1->f0x0_32 = 0;
    a1->f0x8_64 = 0;
    return;
}

struct class_14659e650 *sub_1447b63e0(void)
{
    return *(ptr_u *)&g_146d7b140;
}

struct s_1447b63f0_16 *sub_1447b63f0(void)
{
    struct s_1447b63f0_16 *v1;

    v1 = (struct s_1447b63f0_16 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(12, 4);
    if (v1 != NULL) {
        v1->f0x0_64 = 0x3d4ccccd3d4ccccd;
        v1->f0x8_32 = 0x3d4ccccd;
    }
    return v1;
}

uint128_t sub_1447b6430(uint128_t a1, struct s_1447b6430_1 *a2)
{
    if (a2 != NULL) {
        a2->f0x0_64 = 0x3d4ccccd3d4ccccd;
        a2->f0x8_32 = 0x3d4ccccd;
        a1 = u128(0x3d4ccccd3d4ccccd, 0x3d4ccccd3d4ccccd);
    }
    return a1;
}

struct class_14659e650 *sub_1447b6450(void)
{
    return *(ptr_u *)&g_146d7b058;
}

void *sub_1447b6460(void)
{
    void *v1;

    v1 = (void *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(8, 4);
    if (v1 != NULL) {
        *(uint64_u *)v1 = 0x3d4ccccd3d4ccccd;
    }
    return v1;
}

uint128_t sub_1447b6490(uint128_t a1, void *a2)
{
    if (a2 != NULL) {
        *(uint64_u *)a2 = 0x3d4ccccd3d4ccccd;
        a1 = u128(0x3d4ccccd3d4ccccd, 0x3d4ccccd3d4ccccd);
    }
    return a1;
}

struct class_14659e650 *sub_1447b64b0(void)
{
    return *(ptr_u *)&g_146d7afd8;
}

void *sub_1447b64c0(void)
{
    void *v1;

    v1 = (void *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(4, 4);
    if (v1 != NULL) {
        *(uint32_u *)v1 = 0x3d4ccccd;
    }
    return v1;
}

void sub_1447b64f0(uint64_t a1, void *a2)
{
    if (a2 != NULL) {
        *(uint32_u *)a2 = 0x3d4ccccd;
    }
    return;
}

struct class_14659e650 *sub_1447b6500(void)
{
    return *(ptr_u *)&g_146d7af80;
}

void *sub_1447b6510(void)
{
    void *v1;

    v1 = (void *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        *(uint32_u *)v1 = 0x8cd31456;
        *(uint128_u *)(v1 + 8) = 0;
    }
    return v1;
}

uint128_t sub_1447b6540(uint128_t a1, void *a2)
{
    if (a2 != NULL) {
        *(uint32_u *)a2 = 0x8cd31456;
        *(uint128_u *)(a2 + 8) = 0;
        a1 = 0;
    }
    return a1;
}

void sub_1447b6560(uint64_t a1, void *a2)
{
    sub_1447b6380(a2 + 8); return;
}
