#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1441c3bf0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1441c3bf0(uint64_t a1, struct s_1441c3bf0_1 *a2)
{
    uint64_t v1, v4, v5, v6;
    struct s_1441c3ca0_0 *v2;
    uint32_t v3;

    v1 = a2->f0x40_64;
    a2->f0x3c_32 = 0;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a2->f0x38_32 = 0;
    a2->f0x40_64 = 0;
    v2 = (struct s_1441c3ca0_0 *)a2->f0x28_64;
    v3 = a2->f0x24_32;
    if (v3 != 0) {
        v4 = (uint64_t)v3 * 176;
        do {
            sub_1441c3ca0(v2);
            v2 = (void *)v2 + 176;
            v4 = v4 - 176;
        } while (v4 != 0);
        v2 = (struct s_1441c3ca0_0 *)a2->f0x28_64;
    }
    a2->f0x24_32 = 0;
    if (v2 != NULL) {
        sub_144d9c130(v2);
    }
    a2->f0x20_32 = 0;
    a2->f0x28_64 = 0;
    a2->f0x14_32 = 0;
    v5 = a2->f0x18_64;
    if (v5 != 0) {
        sub_144d9c130(v5);
    }
    a2->f0x10_32 = 0;
    a2->f0x18_64 = 0;
    a2->f0x4_32 = 0;
    v6 = a2->f0x8_64;
    if (v6 != 0) {
        sub_144d9c130(v6);
    }
    a2->f0x0_32 = 0;
    a2->f0x8_64 = 0;
    return;
}

void sub_1441c3ca0(struct s_1441c3ca0_0 *a1)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10;

    a1->f0xa4_32 = 0;
    v1 = a1->f0xa8_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a1->f0xa0_32 = 0;
    a1->f0xa8_64 = 0;
    a1->f0x94_32 = 0;
    v2 = a1->f0x98_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    a1->f0x90_32 = 0;
    a1->f0x98_64 = 0;
    a1->f0x84_32 = 0;
    v3 = a1->f0x88_64;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    a1->f0x80_32 = 0;
    a1->f0x88_64 = 0;
    a1->f0x74_32 = 0;
    v4 = a1->f0x78_64;
    if (v4 != 0) {
        sub_144d9c130(v4);
    }
    a1->f0x70_32 = 0;
    a1->f0x78_64 = 0;
    a1->f0x64_32 = 0;
    v5 = a1->f0x68_64;
    if (v5 != 0) {
        sub_144d9c130(v5);
    }
    a1->f0x60_32 = 0;
    a1->f0x68_64 = 0;
    a1->f0x54_32 = 0;
    v6 = a1->f0x58_64;
    if (v6 != 0) {
        sub_144d9c130(v6);
    }
    a1->f0x50_32 = 0;
    a1->f0x58_64 = 0;
    a1->f0x44_32 = 0;
    v7 = a1->f0x48_64;
    if (v7 != 0) {
        sub_144d9c130(v7);
    }
    a1->f0x40_32 = 0;
    a1->f0x48_64 = 0;
    a1->f0x34_32 = 0;
    v8 = a1->f0x38_64;
    if (v8 != 0) {
        sub_144d9c130(v8);
    }
    a1->f0x30_32 = 0;
    a1->f0x38_64 = 0;
    a1->f0x24_32 = 0;
    v9 = a1->f0x28_64;
    if (v9 != 0) {
        sub_144d9c130(v9);
    }
    a1->f0x20_32 = 0;
    a1->f0x28_64 = 0;
    a1->f0x14_32 = 0;
    v10 = a1->f0x18_64;
    if (v10 != 0) {
        sub_144d9c130(v10);
    }
    a1->f0x10_32 = 0;
    a1->f0x18_64 = 0;
    return;
}

struct class_14659e650 *sub_1441c3e00(void)
{
    return *(ptr_u *)&g_146cb3990;
}

void *sub_1441c3e10(void)
{
    void *v1;

    v1 = (void *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(176, 8);
    if (v1 != NULL) {
        sub_1441c3e60(v1);
    }
    return v1;
}

void sub_1441c3e40(uint64_t a1, void *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_1441c3e60(a2); return;
}

void sub_1441c3e50(uint64_t a1, struct s_1441c3ca0_0 *a2)
{
    sub_1441c3ca0(a2); return;
}

void *sub_1441c3e60(void *a1)
{
    *(v256_u *)(a1 + 144) = v256(0, 0, 0, 0);
    *(v256_u *)(a1 + 128) = v256(0, 0, 0, 0);
    *(v256_u *)(a1 + 96) = v256(0, 0, 0, 0);
    *(v256_u *)(a1 + 64) = v256(0, 0, 0, 0);
    *(v256_u *)(a1 + 32) = v256(0, 0, 0, 0);
    *(v256_u *)a1 = v256(0, 0, 0, 0);
    return a1;
}
