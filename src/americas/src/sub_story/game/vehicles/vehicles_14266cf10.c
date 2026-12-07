#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14266cf10.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"

void sub_14266cf10(struct s_14266cf10_0 *a1)
{
    uint64_t rdi;
    uint64_t rbx;
    uint64_t v1, v2, v3, v4, v5, v6, v7, v8, v9;
    uint32_t v10, v11;
    uint8_t v12;

    if (a1->f0x40_32 != 2) {
        v1 = 0;
    } else if ((uint32_t)sub_144dc06c0(a1->f0x44_32) < 0x3a98) {
        v1 = (rdi & 0xffffffffffffff00) | 1;
    } else {
        a1->f0x40_32 = 4;
        v1 = 0;
    }
    if (a1->f0x180_32 != 2) {
        v2 = (uint32_t)v1;
    } else if ((uint32_t)sub_144dc06c0(a1->f0x184_32) < 0x3a98) {
        v2 = (rbx & 0xffffffffffffff00) | 1;
    } else {
        a1->f0x180_32 = 4;
        v2 = (uint32_t)v1;
    }
    if (a1->f0x2c0_32 != 2) {
        v3 = (uint32_t)v2;
    } else if ((uint32_t)sub_144dc06c0(a1->f0x2c4_32) < 0x3a98) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        a1->f0x2c0_32 = 4;
        v3 = (uint32_t)v2;
    }
    if (a1->f0x400_32 != 2) {
        v4 = (uint32_t)v3;
    } else if ((uint32_t)sub_144dc06c0(a1->f0x404_32) < 0x3a98) {
        v4 = (v2 & 0xffffffffffffff00) | 1;
    } else {
        a1->f0x400_32 = 4;
        v4 = (uint32_t)v3;
    }
    if (a1->f0x540_32 != 2) {
        v5 = (uint32_t)v4;
    } else if ((uint32_t)sub_144dc06c0(a1->f0x544_32) < 0x3a98) {
        v5 = (v3 & 0xffffffffffffff00) | 1;
    } else {
        a1->f0x540_32 = 4;
        v5 = (uint32_t)v4;
    }
    if (a1->f0x680_32 != 2) {
        v6 = (uint32_t)v5;
    } else if ((uint32_t)sub_144dc06c0(a1->f0x684_32) < 0x3a98) {
        v6 = (v4 & 0xffffffffffffff00) | 1;
    } else {
        a1->f0x680_32 = 4;
        v6 = (uint32_t)v5;
    }
    if (a1->f0x7c0_32 != 2) {
        v7 = (uint32_t)v6;
    } else if ((uint32_t)sub_144dc06c0(a1->f0x7c4_32) < 0x3a98) {
        v7 = (v5 & 0xffffffffffffff00) | 1;
    } else {
        a1->f0x7c0_32 = 4;
        v7 = (uint32_t)v6;
    }
    if (a1->f0x900_32 != 2) {
        v8 = (uint32_t)v7;
    } else if ((uint32_t)sub_144dc06c0(a1->f0x904_32) < 0x3a98) {
        v8 = (v6 & 0xffffffffffffff00) | 1;
    } else {
        a1->f0x900_32 = 4;
        v8 = (uint32_t)v7;
    }
    if (a1->f0xa40_32 != 2) {
        v9 = (uint32_t)v8;
    } else if ((uint32_t)sub_144dc06c0(a1->f0xa44_32) < 0x3a98) {
        v9 = (v7 & 0xffffffffffffff00) | 1;
    } else {
        a1->f0xa40_32 = 4;
        v9 = (uint32_t)v8;
    }
    if (a1->f0xb80_32 != 2) {
        v10 = v9;
    } else if ((uint32_t)sub_144dc06c0(a1->f0xb84_32) < 0x3a98) {
        v10 = (v8 & 0xffffffffffffff00) | 1;
    } else {
        a1->f0xb80_32 = 4;
        v10 = v9;
    }
    if (a1->f0xcc0_32 != 2) {
        v11 = v10;
    } else if ((uint32_t)sub_144dc06c0(a1->f0xcc4_32) < 0x3a98) {
        v11 = (v9 & 0xffffffffffffff00) | 1;
    } else {
        a1->f0xcc0_32 = 4;
        v11 = v10;
    }
    if (a1->f0xe00_32 == 2) {
        if ((uint32_t)sub_144dc06c0(a1->f0xe04_32) < 0x3a98) {
            v12 = 1;
            a1->f0x8fd5_8 = v12;
            return;
        }
        a1->f0xe00_32 = 4;
    }
    v12 = v11;
    a1->f0x8fd5_8 = v12;
    return;
}

void sub_14266d120(struct s_14266cf10_0 *a1)
{
    sub_14266cf10(a1); return;
}
