#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143303480.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/renderer/renderer_140164010.h"
#include "americas/src/sub_story/game/system/system_1401a0eb0.h"
#include "americas/src/sub_story/game/network/network_1412db420.h"
#include "americas/src/sub_story/game/camera/camera_141789e50.h"
#include "americas/src/sub_story/game/text/text_1418a4bf0.h"
#include "americas/src/sub_story/game/network/network_141b32f30.h"
#include "americas/src/sub_story/game/network/network_141d29ab0.h"
#include "americas/src/sub_story/game/script/script_142ac2b40.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/streaming/streaming_145851380.h"

void sub_143303480(struct s_143303480_0 *a1)
{
    uint16_t v1, v3, v5;
    uint64_t v2, v6, v8, v9, v11, v12;
    struct s_143303480_32 *v4;
    void *v7, *v10;

    v1 = a1->f0x10_16;
    if (v1 != 0) {
        v2 = 0;
        v3 = v1;
        do {
            v4 = *(ptr_u *)(a1->f0x8_64 + (v2 << 3));
            if (v4 != NULL) {
                sub_140164010(v4->f0x10_64);
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v4, 24);
                v3 = a1->f0x10_16;
            }
            v2 = v2 + 1;
        } while (v2 < v3);
    }
    v5 = a1->f0x22_16;
    if (v5 == 0) {
        if (a1->f0x12_16 != 0) {
            v6 = a1->f0x8_64;
            if (v6 != 0) {
                sub_144d9c130(v6); return;
            }
        }
        return;
    }
    v7 = (void *)a1->f0x18_64;
    v8 = (uint32_t)v5 << 5;
    v9 = 0;
    do {
        v10 = v7 + v9;
        if (*(uint16_u *)(v10 + 26) != 0) {
            v11 = *(uint64_u *)(v10 + 16);
            if (v11 != 0) {
                sub_144d9c130(v11);
            }
        }
        if (*(uint16_u *)(v10 + 10) == 0) goto continue_b13;
        v12 = *(uint64_u *)v10;
        if (v12 != 0) {
            sub_144d9c130(v12);
        }
    continue_b13:
        v9 = v9 + 32;
    } while (v8 != v9);
    if (v7 != NULL) {
        sub_144d9c130(v7);
    }
    if (a1->f0x12_16 != 0) {
        v6 = a1->f0x8_64;
        if (v6 != 0) {
            sub_144d9c130(v6); return;
        }
    }
    return;
}

void sub_143303550(struct s_143303550_0 *a1)
{
    void *v1, *v3, *v6;
    uint16_t v2;
    uint64_t v4, v5, v7, v8, v9;

    v1 = (void *)a1->f0x18_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    v2 = a1->f0x2a_16;
    if (v2 == 0) {
        return;
    }
    v3 = (void *)a1->f0x20_64;
    v4 = (uint64_t)v2 * 56;
    v5 = 0;
    do {
        v6 = v3 + v5;
        if (*(uint16_u *)(v6 + 50) != 0) {
            v7 = *(uint64_u *)(v6 + 40);
            if (v7 != 0) {
                sub_144d9c130(v7);
            }
        }
        if (*(uint16_u *)(v6 + 34) != 0) {
            v8 = *(uint64_u *)(v6 + 24);
            if (v8 != 0) {
                sub_144d9c130(v8);
            }
        }
        if (*(uint16_u *)(v6 + 18) == 0) goto continue_b13;
        v9 = *(uint64_u *)(v6 + 8);
        if (v9 != 0) {
            sub_144d9c130(v9);
        }
    continue_b13:
        v5 = v5 + 56;
    } while (v4 != v5);
    if (v3 != NULL) {
        sub_144d9c130(v3); return;
    }
    return;
}

struct class_14659e650 *sub_1433035f0(void)
{
    return *(ptr_u *)&g_146b0cab0;
}

void sub_143303600(uint64_t a1, struct s_143303600_1 *a2)
{
    uint64_t v1;

    if (a2->f0x1a_16 != 0) {
        v1 = a2->f0x10_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    sub_141b32f30(a2); return;
}

struct class_14659e650 *sub_143303630(void)
{
    return *(ptr_u *)&g_146b0c940;
}

void sub_143303640(uint64_t a1, struct s_143303640_1 *a2)
{
    uint16_t v1;

    v1 = a2->f0x12_16;
    if (v1 == 0) {
        return;
    }
    sub_141d29ab0(a2->f0x8_64, v1); return;
}

struct class_14659e650 *sub_143303660(void)
{
    return *(ptr_u *)&g_146b0c820;
}

struct class_14659e650 *sub_143303670(void)
{
    return *(ptr_u *)&g_146b0c6d8;
}

struct class_14659e650 *sub_143303680(void)
{
    return *(ptr_u *)&g_146b0c620;
}

void sub_143303690(uint64_t a1, struct s_1458515b0_0 *a2)
{
    sub_1458515b0(a2); return;
}

struct class_14659e650 *sub_1433036a0(void)
{
    return *(ptr_u *)&g_146b0c480;
}

uint128_t sub_1433036b0(uint128_t a1, struct s_1433036b0_1 *a2)
{
    if (a2 != NULL) {
        a2->f0x0_64 = 0;
        a2->f0x8_32 = 0;
        a2->f0x10_32 = 0;
        a2->f0x28_32 = 0;
        *(uint128_u *)((void *)a2 + 24) = 0;
        a1 = 0;
    }
    return a1;
}

void sub_1433036d0(uint64_t a1, struct s_143303550_0 *a2)
{
    sub_143303550(a2); return;
}

struct class_14659e650 *sub_1433036e0(void)
{
    return *(ptr_u *)&g_146b0c290;
}

struct s_1433036f0_16 *sub_1433036f0(void)
{
    struct s_1433036f0_16 *v1;

    v1 = (struct s_1433036f0_16 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(56, 8);
    if (v1 != NULL) {
        v1->f0x0_32 = 0;
        v1->f0x8_64 = 0;
        v1->f0x10_32 = 0;
        v1->f0x18_64 = 0;
        v1->f0x20_32 = 0;
        v1->f0x28_64 = 0;
        v1->f0x30_32 = 0;
    }
    return v1;
}

void sub_143303730(uint64_t a1, struct s_143303730_1 *a2)
{
    if (a2 != NULL) {
        a2->f0x0_32 = 0;
        a2->f0x8_64 = 0;
        a2->f0x10_32 = 0;
        a2->f0x18_64 = 0;
        a2->f0x20_32 = 0;
        a2->f0x28_64 = 0;
        a2->f0x30_32 = 0;
    }
    return;
}

struct class_14659e650 *sub_143303760(void)
{
    return *(ptr_u *)&g_146b0c0f8;
}

void sub_143303770(uint64_t a1, struct s_143303480_0 *a2)
{
    sub_143303480(a2); return;
}
