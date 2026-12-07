#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1437a1900.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1437a1900(struct s_1437a1900_0 *a1)
{
    uint64_t v1, v2, v4;
    uint16_t v3;

    a1->f0x0_8 = 255;
    v1 = a1->f0x8_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a1->f0x8_64 = 0;
    a1->f0x10_32 = 0;
    v2 = a1->f0x18_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    a1->f0x18_64 = 0;
    a1->f0x20_32 = 0;
    v3 = a1->f0x30_16;
    if (v3 != 0) {
        v4 = 0;
        do {
            sub_1437a1900(*(uint64_u *)(a1->f0x28_64 + (v4 << 3)));
            v4 = v4 + 1;
        } while (v3 != v4);
    }
    a1->f0x4_32 = 0;
    a1->f0x1_32 = 0;
    return;
}

void sub_1437a1980(struct s_1437a1980_0 *a1)
{
    uint16_t v1, v3;
    uint64_t v2, v4, v5, v6, v7;

    v1 = a1->f0x30_16;
    if (v1 != 0) {
        v2 = 0;
        v3 = v1;
        do {
            v4 = *(uint64_u *)(a1->f0x28_64 + (v2 << 3));
            if (v4 != 0) {
                sub_1437a1980(v4);
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v4, 64);
                v3 = a1->f0x30_16;
            }
            v2 = v2 + 1;
        } while (v2 < v3);
    }
    if (a1->f0x32_16 != 0) {
        v5 = a1->f0x28_64;
        if (v5 != 0) {
            sub_144d9c130(v5);
        }
    }
    if (a1->f0x22_16 != 0) {
        v6 = a1->f0x18_64;
        if (v6 != 0) {
            sub_144d9c130(v6);
        }
    }
    if (a1->f0x12_16 != 0) {
        v7 = a1->f0x8_64;
        if (v7 != 0) {
            sub_144d9c130(v7); return;
        }
    }
    return;
}

struct class_14659e650 *sub_1437a1a20(void)
{
    return *(ptr_u *)&g_146bbc780;
}

struct s_1437a1a80_0 *sub_1437a1a30(void)
{
    struct s_1437a1a80_0 *v1;

    v1 = (struct s_1437a1a80_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(64, 8);
    if (v1 != NULL) {
        sub_1437a1a80(v1);
    }
    return v1;
}

void sub_1437a1a60(uint64_t a1, struct s_1437a1a80_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_1437a1a80(a2); return;
}

void sub_1437a1a70(uint64_t a1, struct s_1437a1980_0 *a2)
{
    sub_1437a1980(a2); return;
}

struct s_1437a1a80_0 *sub_1437a1a80(struct s_1437a1a80_0 *a1)
{
    a1->f0x18_64 = 0;
    a1->f0x20_32 = 0;
    a1->f0x28_64 = 0;
    a1->f0x30_32 = 0;
    *(uint128_u *)((void *)a1 + 4) = 0;
    sub_1437a1900(a1);
    return a1;
}
