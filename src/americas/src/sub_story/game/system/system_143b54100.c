#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_143b54100.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/physics/physics_140054850.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/network/network_1400fa100.h"
#include "americas/src/sub_story/game/system/system_141e197f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_143b54100(uint64_t a1, struct s_143b54100_1 *a2)
{
    uint64_t v1, v2;

    sub_143b54150((void *)a2 + 16);
    v1 = a2->f0x18_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a2->f0x18_64 = 0;
    sub_141e197f0(a2);
    v2 = a2->f0x8_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    a2->f0x0_32 = 0;
    a2->f0x8_64 = 0;
    return;
}

void sub_143b54150(struct s_143b54150_0 *a1)
{
    void *v1, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20;
    uint32_t v2;
    uint64_t v3, v4;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x0_32;
    if (v2 != 0) {
        v3 = (uint64_t)v2 * 528;
        v4 = 0;
        do {
            v5 = v1 + v4;
            if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
                *(uint8_t *)v5 = 128;
                sub_143b54520(v5 + 24);
            }
            v6 = v5 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
                *(uint8_t *)v6 = 128;
                sub_143b54520(v5 + 56);
            }
            v7 = v5 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
                sub_143b54520(v5 + 88);
            }
            v8 = v5 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
                sub_143b54520(v5 + 120);
            }
            v9 = v5 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
                sub_143b54520(v5 + 152);
            }
            v10 = v5 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
                sub_143b54520(v5 + 184);
            }
            v11 = v5 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
                sub_143b54520(v5 + 216);
            }
            v12 = v5 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
                sub_143b54520(v5 + 248);
            }
            v13 = v5 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
                sub_143b54520(v5 + 280);
            }
            v14 = v5 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
                sub_143b54520(v5 + 312);
            }
            v15 = v5 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
                sub_143b54520(v5 + 344);
            }
            v16 = v5 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
                sub_143b54520(v5 + 376);
            }
            v17 = v5 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
                sub_143b54520(v5 + 408);
            }
            v18 = v5 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
                sub_143b54520(v5 + 440);
            }
            v19 = v5 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
                sub_143b54520(v5 + 472);
            }
            v20 = v5 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
                sub_143b54520(v5 + 504);
            }
            v4 = v4 + 528;
        } while (v3 != v4);
        v1 = (void *)a1->f0x8_64;
    }
    a1->f0x4_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    a1->f0x8_64 = 0;
    a1->f0x0_32 = 0;
    return;
}

struct s_143b54360_0 *sub_143b54360(struct s_143b54360_0 *a1)
{
    uint32_t v1, v11, v22;
    void *v2, *v4, *v6, *v7, *v8, *v9, *v10, *v14, *v15, *v17, *v19, *v20, *v21, *v25, *v26, *v28;
    uint64_t v3, v5, v12, v13, v16, v18, v23, v24, v27, v29;

    v1 = a1->f0x0_32;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        a1->f0x4_32 = 0;
        return a1;
    }
    v2 = (void *)a1->f0x8_64;
    v3 = (uint64_t)v1 * 912 + (uint64_t)v2;
    do {
        v4 = v2 + 16;
        v5 = 0;
        do {
            v6 = v2 + v5;
            if (sub_overflow_s8(0, *(uint8_t *)v6)) goto continue_b25;
            *(uint8_t *)v6 = 128;
            v7 = v4 + v5 * 56;
            v8 = v7 + 32;
            v9 = *(ptr_u *)v8;
            v10 = v7 + 28;
            v11 = *(uint32_u *)v10;
            if (v11 != 0) {
                v12 = (uint64_t)v11 << 5;
                v13 = 0;
                do {
                    v14 = v9 + v13;
                    *(uint32_u *)(v14 + 20) = 0;
                    v15 = v14 + 24;
                    v16 = *(uint64_u *)v15;
                    if (v16 != 0) {
                        sub_144d9c130(v16);
                    }
                    *(uint32_u *)(v14 + 16) = 0;
                    *(uint64_u *)v15 = 0;
                    *(uint32_u *)(v14 + 4) = 0;
                    v17 = v14 + 8;
                    v18 = *(uint64_u *)v17;
                    if (v18 != 0) {
                        sub_144d9c130(v18);
                    }
                    *(uint32_u *)v14 = 0;
                    *(uint64_u *)v17 = 0;
                    v13 = v13 + 32;
                } while (v12 != v13);
                v9 = *(ptr_u *)v8;
            }
            *(uint32_u *)v10 = 0;
            if (v9 != NULL) {
                sub_144d9c130(v9);
            }
            *(uint32_u *)(v7 + 24) = 0;
            *(uint64_u *)v8 = 0;
            v19 = v7 + 16;
            v20 = *(ptr_u *)v19;
            v21 = v7 + 12;
            v22 = *(uint32_u *)v21;
            if (v22 != 0) {
                v23 = ((uint64_t)v22 << 3) + ((uint64_t)v22 << 5);
                v24 = 0;
                do {
                    v25 = v20 + v24;
                    *(uint32_u *)(v25 + 20) = 0;
                    v26 = v25 + 24;
                    v27 = *(uint64_u *)v26;
                    if (v27 != 0) {
                        sub_144d9c130(v27);
                    }
                    *(uint32_u *)(v25 + 16) = 0;
                    *(uint64_u *)v26 = 0;
                    *(uint32_u *)(v25 + 4) = 0;
                    v28 = v25 + 8;
                    v29 = *(uint64_u *)v28;
                    if (v29 != 0) {
                        sub_144d9c130(v29);
                    }
                    *(uint32_u *)v25 = 0;
                    *(uint64_u *)v28 = 0;
                    v24 = v24 + 40;
                } while (v23 != v24);
                v20 = *(ptr_u *)v19;
            }
            *(uint32_u *)v21 = 0;
            if (v20 != NULL) {
                sub_144d9c130(v20);
            }
            *(uint32_u *)(v7 + 8) = 0;
            *(uint64_u *)v19 = 0;
        continue_b25:
            v5 = v5 + 1;
        } while (v5 != 16);
        v2 = v2 + 912;
    } while ((uint64_t)v2 != v3);
    a1->f0x4_32 = 0;
    return a1;
}

void sub_143b54520(struct s_143b54520_0 *a1)
{
    struct s_143b54520_32 *v1;
    uint32_t v2, v5;
    void *v3, *v4, *v8, *v9;
    uint64_t v6, v7, v10;

    v1 = (struct s_143b54520_32 *)a1->f0x8_64;
    v2 = a1->f0x4_32;
    if (v2 != 0) {
        v3 = (void *)v1 + (uint64_t)v2 * 24;
        do {
            v4 = (void *)v1->f0x8_64;
            v5 = v1->f0x4_32;
            if (v5 != 0) {
                v6 = ((uint64_t)v5 << 3) + ((uint64_t)v5 << 4);
                v7 = 0;
                do {
                    v8 = v4 + v7;
                    *(uint32_u *)(v8 + 4) = 0;
                    v9 = v8 + 8;
                    v10 = *(uint64_u *)v9;
                    if (v10 != 0) {
                        sub_144d9c130(v10);
                    }
                    *(uint32_u *)v8 = 0;
                    *(uint64_u *)v9 = 0;
                    v7 = v7 + 24;
                } while (v6 != v7);
                v4 = (void *)v1->f0x8_64;
            }
            v1->f0x4_32 = 0;
            if (v4 != NULL) {
                sub_144d9c130(v4);
            }
            v1->f0x0_32 = 0;
            v1->f0x8_64 = 0;
            v1 = (void *)v1 + 24;
        } while (v1 != v3);
        v1 = (struct s_143b54520_32 *)a1->f0x8_64;
    }
    a1->f0x4_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    a1->f0x0_32 = 0;
    a1->f0x8_64 = 0;
    return;
}

struct class_14659e650 *sub_143b54600(void)
{
    return *(ptr_u *)&g_146c13be8;
}

uint128_t sub_143b54610(uint128_t a1, void *a2)
{
    if (a2 != NULL) {
        *(v256_u *)(a2 + 20) = v256(0, 0, 0, 0);
        *(v256_u *)a2 = v256(0, 0, 0, 0);
        a1 = 0;
    }
    return a1;
}

void sub_143b54630(uint64_t a1, struct s_143b54630_1 *a2)
{
    uint64_t v1, v4, v5, v8, v10, v13, v14, v17, v19;
    void *v2, *v6, *v7, *v9, *v11, *v15, *v16, *v18;
    uint32_t v3, v12;

    sub_143b54360((void *)a2 + 32);
    v1 = a2->f0x28_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a2->f0x20_32 = 0;
    a2->f0x28_64 = 0;
    v2 = (void *)a2->f0x18_64;
    v3 = a2->f0x14_32;
    if (v3 != 0) {
        v4 = (uint64_t)v3 << 5;
        v5 = 0;
        do {
            v6 = v2 + v5;
            *(uint32_u *)(v6 + 20) = 0;
            v7 = v6 + 24;
            v8 = *(uint64_u *)v7;
            if (v8 != 0) {
                sub_144d9c130(v8);
            }
            *(uint32_u *)(v6 + 16) = 0;
            *(uint64_u *)v7 = 0;
            *(uint32_u *)(v6 + 4) = 0;
            v9 = v6 + 8;
            v10 = *(uint64_u *)v9;
            if (v10 != 0) {
                sub_144d9c130(v10);
            }
            *(uint32_u *)v6 = 0;
            *(uint64_u *)v9 = 0;
            v5 = v5 + 32;
        } while (v4 != v5);
        v2 = (void *)a2->f0x18_64;
    }
    a2->f0x14_32 = 0;
    if (v2 != NULL) {
        sub_144d9c130(v2);
    }
    a2->f0x10_32 = 0;
    a2->f0x18_64 = 0;
    v11 = (void *)a2->f0x8_64;
    v12 = a2->f0x4_32;
    if (v12 != 0) {
        v13 = (uint64_t)v12 * 40;
        v14 = 0;
        do {
            v15 = v11 + v14;
            *(uint32_u *)(v15 + 20) = 0;
            v16 = v15 + 24;
            v17 = *(uint64_u *)v16;
            if (v17 != 0) {
                sub_144d9c130(v17);
            }
            *(uint32_u *)(v15 + 16) = 0;
            *(uint64_u *)v16 = 0;
            *(uint32_u *)(v15 + 4) = 0;
            v18 = v15 + 8;
            v19 = *(uint64_u *)v18;
            if (v19 != 0) {
                sub_144d9c130(v19);
            }
            *(uint32_u *)v15 = 0;
            *(uint64_u *)v18 = 0;
            v14 = v14 + 40;
        } while (v13 != v14);
        v11 = (void *)a2->f0x8_64;
    }
    a2->f0x4_32 = 0;
    if (v11 != NULL) {
        sub_144d9c130(v11);
    }
    a2->f0x0_32 = 0;
    a2->f0x8_64 = 0;
    return;
}

struct class_14659e650 *sub_143b54760(void)
{
    return *(ptr_u *)&g_146c139b8;
}

struct s_143b54770_16 *sub_143b54770(void)
{
    struct s_143b54770_16 *v1;

    v1 = (struct s_143b54770_16 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(48, 8);
    if (v1 != NULL) {
        v1->f0x28_64 = 0;
        v1->f0x20_32 = 0;
        *(v256_u *)v1 = v256(0, 0, 0, 0);
    }
    return v1;
}

uint128_t sub_143b547b0(uint128_t a1, struct s_143b547b0_1 *a2)
{
    if (a2 != NULL) {
        a2->f0x28_64 = 0;
        a2->f0x20_32 = 0;
        *(v256_u *)a2 = v256(0, 0, 0, 0);
        a1 = 0;
    }
    return a1;
}

void sub_143b547d0(uint64_t a1, struct s_143b547d0_1 *a2)
{
    void *v1, *v5, *v6, *v8, *v10, *v14, *v15, *v17;
    uint32_t v2, v11;
    uint64_t v3, v4, v7, v9, v12, v13, v16, v18;

    v1 = (void *)a2->f0x18_64;
    v2 = a2->f0x14_32;
    if (v2 != 0) {
        v3 = (uint64_t)v2 << 5;
        v4 = 0;
        do {
            v5 = v1 + v4;
            *(uint32_u *)(v5 + 20) = 0;
            v6 = v5 + 24;
            v7 = *(uint64_u *)v6;
            if (v7 != 0) {
                sub_144d9c130(v7);
            }
            *(uint32_u *)(v5 + 16) = 0;
            *(uint64_u *)v6 = 0;
            *(uint32_u *)(v5 + 4) = 0;
            v8 = v5 + 8;
            v9 = *(uint64_u *)v8;
            if (v9 != 0) {
                sub_144d9c130(v9);
            }
            *(uint32_u *)v5 = 0;
            *(uint64_u *)v8 = 0;
            v4 = v4 + 32;
        } while (v3 != v4);
        v1 = (void *)a2->f0x18_64;
    }
    a2->f0x14_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    a2->f0x10_32 = 0;
    a2->f0x18_64 = 0;
    v10 = (void *)a2->f0x8_64;
    v11 = a2->f0x4_32;
    if (v11 != 0) {
        v12 = (uint64_t)v11 * 40;
        v13 = 0;
        do {
            v14 = v10 + v13;
            *(uint32_u *)(v14 + 20) = 0;
            v15 = v14 + 24;
            v16 = *(uint64_u *)v15;
            if (v16 != 0) {
                sub_144d9c130(v16);
            }
            *(uint32_u *)(v14 + 16) = 0;
            *(uint64_u *)v15 = 0;
            *(uint32_u *)(v14 + 4) = 0;
            v17 = v14 + 8;
            v18 = *(uint64_u *)v17;
            if (v18 != 0) {
                sub_144d9c130(v18);
            }
            *(uint32_u *)v14 = 0;
            *(uint64_u *)v17 = 0;
            v13 = v13 + 40;
        } while (v12 != v13);
        v10 = (void *)a2->f0x8_64;
    }
    a2->f0x4_32 = 0;
    if (v10 != NULL) {
        sub_144d9c130(v10);
    }
    a2->f0x0_32 = 0;
    a2->f0x8_64 = 0;
    return;
}

struct class_14659e650 *sub_143b548e0(void)
{
    return *(ptr_u *)&g_146c13828;
}

struct s_143b548f0_16 *sub_143b548f0(void)
{
    struct s_143b548f0_16 *v1;

    v1 = (struct s_143b548f0_16 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(40, 8);
    if (v1 != NULL) {
        *(v256_u *)v1 = v256(0, 0, 0, 0);
        v1->f0x20_32 = 100;
    }
    return v1;
}

uint128_t sub_143b54920(uint128_t a1, struct s_143b54920_1 *a2)
{
    if (a2 != NULL) {
        *(v256_u *)a2 = v256(0, 0, 0, 0);
        a2->f0x20_32 = 100;
        a1 = 0;
    }
    return a1;
}

struct class_14659e650 *sub_143b54940(void)
{
    return *(ptr_u *)&g_146c13770;
}

struct class_14659e650 *sub_143b54950(void)
{
    return *(ptr_u *)&g_146c13678;
}

void sub_143b54960(uint64_t a1, struct s_143b54520_0 *a2)
{
    sub_143b54520(a2); return;
}
