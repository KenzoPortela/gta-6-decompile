#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142cbcf70.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/renderer/renderer_140164010.h"
#include "americas/src/sub_story/game/network/network_1412db420.h"
#include "americas/src/sub_story/game/camera/camera_141789e50.h"
#include "americas/src/sub_story/game/stats/stats_1418be6c0.h"
#include "americas/src/sub_story/game/network/network_141956c40.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/streaming/streaming_145bc0910.h"

void sub_142cbcf70(uint64_t a1, struct s_142cbcf70_1 *a2)
{
    sub_142cbcf80(a2->f0x8_64, a2->f0x12_16); return;
}

void sub_142cbcf80(void *a1, uint16_t a2)
{
    uint64_t v1, v2;
    void *v3;

    if (a2 == 0) {
        return;
    }
    v1 = (uint64_t)((uint32_t)a2 << 3) * 5;
    v2 = 0;
    do {
        v3 = a1 + v2;
        sub_142cbcfd0(*(uint64_u *)(v3 + 24), *(uint16_u *)(v3 + 34));
        v2 = v2 + 40;
    } while (v1 != v2);
    if (a1 != NULL) {
        sub_144d9c130(a1); return;
    }
    return;
}

void sub_142cbcfd0(void *a1, uint16_t a2)
{
    uint64_t v1, v2;
    void *v3;

    if (a2 == 0) {
        return;
    }
    v1 = (uint32_t)a2 << 5;
    v2 = 0;
    do {
        v3 = a1 + v2;
        sub_142cbd020(*(uint64_u *)(v3 + 16), *(uint16_u *)(v3 + 26));
        v2 = v2 + 32;
    } while (v1 != v2);
    if (a1 != NULL) {
        sub_144d9c130(a1); return;
    }
    return;
}

void sub_142cbd020(void *a1, uint16_t a2)
{
    uint64_t v1, v2;

    if (a2 == 0) {
        return;
    }
    v1 = (uint32_t)a2 << 4;
    v2 = 0;
    do {
        sub_140164010(*(uint64_u *)(a1 + v2));
        v2 = v2 + 16;
    } while (v1 != v2);
    if (a1 != NULL) {
        sub_144d9c130(a1); return;
    }
    return;
}

struct class_14659e650 *sub_142cbd070(void)
{
    return *(ptr_u *)&g_146a04ad0;
}

struct s_1418be6d0_0 *sub_142cbd080(void)
{
    struct s_1418be6d0_0 *v1;

    v1 = (struct s_1418be6d0_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        sub_1418be6d0(v1);
    }
    return v1;
}

void sub_142cbd0b0(uint64_t a1, struct s_142cbd0b0_1 *a2)
{
    sub_142cbcfd0(a2->f0x10_64, a2->f0x1a_16); return;
}

struct s_145bc0910_0 *sub_142cbd0c0(void)
{
    struct s_145bc0910_0 *v1;

    v1 = (struct s_145bc0910_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(104, 8);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_145bc0910(v1);
    }
    return v1;
}

void sub_142cbd0f0(uint64_t a1, struct s_145bc0910_0 *a2)
{
    if (__builtin_expect(!!(a2 != NULL), 0)) {
        sub_145bc0910(a2); return;
    }
    return;
}

void sub_142cbd100(uint64_t a1, struct s_142cbd110_0 *a2)
{
    sub_142cbd110(a2); return;
}

void sub_142cbd110(struct s_142cbd110_0 *a1)
{
    uint64_t v1, v4, v6, v9, v10, v11;
    void *v2, *v5, *v7, *v8;
    uint32_t v3;

    if (a1->f0x1a_16 != 0) {
        v1 = a1->f0x10_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    v2 = (void *)a1->f0x8_64;
    v3 = a1->f0x0_32;
    if (v3 != 0) {
        v4 = (uint64_t)v3 * 1040 + (uint64_t)v2;
        v5 = v2 + 74;
        do {
            v6 = 0;
            v7 = v5;
            do {
                v8 = v2 + v6;
                if (sub_overflow_s8(0, *(uint8_t *)v8)) goto continue_b16;
                *(uint8_t *)v8 = 128;
                if (*(uint16_u *)v7 != 0) {
                    v9 = *(uint64_u *)(v7 - 10);
                    if (v9 != 0) {
                        sub_144d9c130(v9);
                    }
                }
                if (*(uint16_u *)(v7 - 16) != 0) {
                    v10 = *(uint64_u *)(v7 - 26);
                    if (v10 != 0) {
                        sub_144d9c130(v10);
                    }
                }
                if (*(uint16_u *)(v7 - 32) == 0) goto continue_b16;
                v11 = *(uint64_u *)(v7 - 42);
                if (v11 != 0) {
                    sub_144d9c130(v11);
                }
            continue_b16:
                v6 = v6 + 1;
                v7 = v7 + 64;
            } while (v6 != 16);
            v2 = v2 + 1040;
            v5 = v5 + 1040;
        } while ((uint64_t)v2 != v4);
        v2 = (void *)a1->f0x8_64;
    }
    a1->f0x4_32 = 0;
    if (v2 != NULL) {
        sub_144d9c130(v2);
    }
    a1->f0x0_32 = 0;
    a1->f0x8_64 = 0;
    return;
}

struct class_14659e650 *sub_142cbd200(void)
{
    return *(ptr_u *)&g_146a04860;
}

struct s_141789e60_0 *sub_142cbd210(void)
{
    struct s_141789e60_0 *v1;

    v1 = (struct s_141789e60_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(56, 8);
    if (v1 != NULL) {
        sub_141789e60(v1);
    }
    return v1;
}

struct class_14659e650 *sub_142cbd240(void)
{
    return *(ptr_u *)&g_146a046c0;
}

void sub_142cbd250(uint64_t a1, struct s_142cbd250_1 *a2)
{
    sub_142cbd020(a2->f0x8_64, a2->f0x12_16); return;
}
