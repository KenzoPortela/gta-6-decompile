#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144395730.h"
#include "americas/src/sub_story/game/audio/audio_14000cce0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aabe60.h"
#include "americas/src/sub_story/game/renderer/renderer_1416a9910.h"
#include "americas/src/sub_story/game/renderer/renderer_1420b5670.h"
#include "americas/src/sub_story/game/peds/peds_1441a8fb0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"

void sub_144395730(uint64_t a1, struct s_144395740_0 *a2)
{
    sub_144395740(a2); return;
}

void sub_144395740(struct s_144395740_0 *a1)
{
    void *v1, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20;
    uint32_t v2;
    uint64_t v3, v4;

    v1 = (void *)a1->f0x10_64;
    v2 = a1->f0x8_32;
    if (v2 != 0) {
        v3 = (uint64_t)v2 * 1808;
        v4 = 0;
        do {
            v5 = v1 + v4;
            if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
                *(uint8_t *)v5 = 128;
                sub_144395960(v5 + 24);
            }
            v6 = v5 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
                *(uint8_t *)v6 = 128;
                sub_144395960(v5 + 136);
            }
            v7 = v5 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
                sub_144395960(v5 + 248);
            }
            v8 = v5 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
                sub_144395960(v5 + 360);
            }
            v9 = v5 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
                sub_144395960(v5 + 472);
            }
            v10 = v5 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
                sub_144395960(v5 + 584);
            }
            v11 = v5 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
                sub_144395960(v5 + 696);
            }
            v12 = v5 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
                sub_144395960(v5 + 808);
            }
            v13 = v5 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
                sub_144395960(v5 + 920);
            }
            v14 = v5 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
                sub_144395960(v5 + 1032);
            }
            v15 = v5 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
                sub_144395960(v5 + 1144);
            }
            v16 = v5 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
                sub_144395960(v5 + 1256);
            }
            v17 = v5 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
                sub_144395960(v5 + 1368);
            }
            v18 = v5 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
                sub_144395960(v5 + 1480);
            }
            v19 = v5 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
                sub_144395960(v5 + 1592);
            }
            v20 = v5 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
                sub_144395960(v5 + 1704);
            }
            v4 = v4 + 1808;
        } while (v3 != v4);
        v1 = (void *)a1->f0x10_64;
    }
    a1->f0xc_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    a1->f0x8_32 = 0;
    a1->f0x10_64 = 0;
    return;
}

void sub_144395960(struct s_144395960_0 *a1)
{
    uint64_t v1, v4, v7, v10, v11, v12;
    struct s_1441a9d10_0 *v2;
    uint32_t v3, v6, v9;
    struct s_1420b5670_0 *v5;
    struct s_1416a9910_0 *v8;

    sub_144395ac0(a1);
    a1->f0x5c_32 = 0;
    v1 = a1->f0x60_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a1->f0x58_32 = 0;
    a1->f0x60_64 = 0;
    v2 = (struct s_1441a9d10_0 *)a1->f0x50_64;
    v3 = a1->f0x4c_32;
    if (v3 != 0) {
        v4 = (uint64_t)v3 * 56;
        do {
            sub_1441a9d10(v2);
            v2 = (void *)v2 + 56;
            v4 = v4 - 56;
        } while (v4 != 0);
        v2 = (struct s_1441a9d10_0 *)a1->f0x50_64;
    }
    a1->f0x4c_32 = 0;
    if (v2 != NULL) {
        sub_144d9c130(v2);
    }
    a1->f0x48_32 = 0;
    a1->f0x50_64 = 0;
    v5 = (struct s_1420b5670_0 *)a1->f0x40_64;
    v6 = a1->f0x3c_32;
    if (v6 != 0) {
        v7 = ((uint64_t)v6 << 4) + ((uint64_t)v6 << 6);
        do {
            sub_1420b5670(v5);
            v5 = (void *)v5 + 80;
            v7 = v7 - 80;
        } while (v7 != 0);
        v5 = (struct s_1420b5670_0 *)a1->f0x40_64;
    }
    a1->f0x3c_32 = 0;
    if (v5 != NULL) {
        sub_144d9c130(v5);
    }
    a1->f0x38_32 = 0;
    a1->f0x40_64 = 0;
    v8 = (struct s_1416a9910_0 *)a1->f0x30_64;
    v9 = a1->f0x2c_32;
    if (v9 != 0) {
        v10 = ((uint64_t)v9 << 4) + ((uint64_t)v9 << 6);
        do {
            sub_1416a9910(v8);
            v8 = (void *)v8 + 80;
            v10 = v10 - 80;
        } while (v10 != 0);
        v8 = (struct s_1416a9910_0 *)a1->f0x30_64;
    }
    a1->f0x2c_32 = 0;
    if (v8 != NULL) {
        sub_144d9c130(v8);
    }
    a1->f0x28_32 = 0;
    a1->f0x30_64 = 0;
    a1->f0x1c_32 = 0;
    v11 = a1->f0x20_64;
    if (v11 != 0) {
        sub_144d9c130(v11);
    }
    a1->f0x18_32 = 0;
    a1->f0x20_64 = 0;
    a1->f0xc_32 = 0;
    v12 = a1->f0x10_64;
    if (v12 != 0) {
        sub_144d9c130(v12);
    }
    a1->f0x8_32 = 0;
    a1->f0x10_64 = 0;
    return;
}

void sub_144395ac0(struct s_144395ac0_0 *a1)
{
    uint32_t v1, v4, v7, v11;
    struct s_1416a9910_0 *v2;
    uint64_t v3, v6, v9, v12, v13;
    struct s_1420b5670_0 *v5;
    struct s_1441a9d10_0 *v8;
    void *v10, *v14;

    v1 = a1->f0x2c_32;
    if (v1 != 0) {
        v2 = (struct s_1416a9910_0 *)a1->f0x30_64;
        v3 = ((uint64_t)v1 << 4) + ((uint64_t)v1 << 6);
        do {
            sub_1416a9910(v2);
            v2 = (void *)v2 + 80;
            v3 = v3 - 80;
        } while (v3 != 0);
    }
    a1->f0x2c_32 = 0;
    v4 = a1->f0x3c_32;
    if (v4 != 0) {
        v5 = (struct s_1420b5670_0 *)a1->f0x40_64;
        v6 = ((uint64_t)v4 << 4) + ((uint64_t)v4 << 6);
        do {
            sub_1420b5670(v5);
            v5 = (void *)v5 + 80;
            v6 = v6 - 80;
        } while (v6 != 0);
    }
    a1->f0x3c_32 = 0;
    v7 = a1->f0x4c_32;
    if (v7 != 0) {
        v8 = (struct s_1441a9d10_0 *)a1->f0x50_64;
        v9 = (uint64_t)v7 * 56;
        do {
            sub_1441a9d10(v8);
            v8 = (void *)v8 + 56;
            v9 = v9 - 56;
        } while (v9 != 0);
    }
    a1->f0x4c_32 = 0;
    v10 = (void *)a1->f0x60_64;
    v11 = a1->f0x5c_32;
    if (v11 != 0) {
        v12 = (uint64_t)v11 << 3;
        v13 = 0;
        do {
            v14 = *(ptr_u *)(v10 + v13);
            if (v14 != NULL) {
                VCALL(v14, 3)(v14, 1);
            }
            v13 = v13 + 8;
        } while (v12 != v13);
        v10 = (void *)a1->f0x60_64;
    }
    a1->f0x5c_32 = 0;
    if (v10 != NULL) {
        sub_144d9c130(v10);
    }
    a1->f0x60_64 = 0;
    a1->f0x58_32 = 0;
    return;
}

struct class_14659e650 *sub_144395bb0(void)
{
    return *(ptr_u *)&g_146cec590;
}

struct class_14659e650 *sub_144395bc0(void)
{
    return *(ptr_u *)&g_146cec4c8;
}

struct s_144395c20_0 *sub_144395bd0(void)
{
    struct s_144395c20_0 *v1;

    v1 = (struct s_144395c20_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(104, 8);
    if (v1 != NULL) {
        sub_144395c20(v1);
    }
    return v1;
}

void sub_144395c00(uint64_t a1, struct s_144395c20_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_144395c20(a2); return;
}

void sub_144395c10(uint64_t a1, struct s_144395960_0 *a2)
{
    sub_144395960(a2); return;
}

struct s_144395c20_0 *sub_144395c20(struct s_144395c20_0 *a1)
{
    uint64_t v1;

    ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "INVALID_LAYOUT",   &v1);
    a1->f0x0_32 = v1;
    a1->f0x64_32 = 0;
    *(v256_u *)((void *)a1 + 4) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 36) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 68) = v256(0, 0, 0, 0);
    return a1;
}
