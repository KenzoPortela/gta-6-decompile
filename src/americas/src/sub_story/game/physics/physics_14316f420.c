#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14316f420.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/animation/animation_1423cdec0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_14316f420(struct s_14316f420_0 *a1)
{
    void *v1, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20;
    uint32_t v2;
    uint64_t v3, v4;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x0_32;
    if (v2 != 0) {
        v3 = (uint64_t)v2 * 912;
        v4 = 0;
        do {
            v5 = v1 + v4;
            if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
                *(uint8_t *)v5 = 128;
                sub_14316f630(v5 + 24);
            }
            v6 = v5 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
                *(uint8_t *)v6 = 128;
                sub_14316f630(v5 + 80);
            }
            v7 = v5 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
                sub_14316f630(v5 + 136);
            }
            v8 = v5 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
                sub_14316f630(v5 + 192);
            }
            v9 = v5 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
                sub_14316f630(v5 + 248);
            }
            v10 = v5 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
                sub_14316f630(v5 + 304);
            }
            v11 = v5 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
                sub_14316f630(v5 + 360);
            }
            v12 = v5 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
                sub_14316f630(v5 + 416);
            }
            v13 = v5 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
                sub_14316f630(v5 + 472);
            }
            v14 = v5 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
                sub_14316f630(v5 + 528);
            }
            v15 = v5 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
                sub_14316f630(v5 + 584);
            }
            v16 = v5 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
                sub_14316f630(v5 + 640);
            }
            v17 = v5 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
                sub_14316f630(v5 + 696);
            }
            v18 = v5 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
                sub_14316f630(v5 + 752);
            }
            v19 = v5 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
                sub_14316f630(v5 + 808);
            }
            v20 = v5 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
                sub_14316f630(v5 + 864);
            }
            v4 = v4 + 912;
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

void sub_14316f630(struct s_14316f630_0 *a1)
{
    void *v1, *v2;
    struct s_14316f720_0 *v3;
    uint32_t v4, v6;
    uint64_t v5, v8, v9, v10;
    struct s_14316f720_0 *v7;

    v1 = (void *)a1->f0x0_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    v2 = (void *)a1->f0x8_64;
    if (v2 != NULL) {
        VCALL(v2, 0)(v2, 1);
    }
    v3 = (struct s_14316f720_0 *)a1->f0x28_64;
    v4 = a1->f0x24_32;
    if (v4 != 0) {
        v5 = (uint64_t)v4 * 56;
        do {
            sub_14316f720(v3);
            v3 = (void *)v3 + 56;
            v5 = v5 - 56;
        } while (v5 != 0);
        v3 = (struct s_14316f720_0 *)a1->f0x28_64;
    }
    a1->f0x24_32 = 0;
    if (v3 == NULL) {
        a1->f0x24_32 = 0;
    } else {
        sub_144d9c130(v3);
        v6 = a1->f0x24_32;
        a1->f0x28_64 = 0;
        a1->f0x20_32 = 0;
        if (v6 == 0) {
            a1->f0x24_32 = 0;
        } else {
            v7 = NULL;
            v8 = (uint64_t)v6 * 56;
            do {
                sub_14316f720(v7);
                v7 = (void *)v7 + 56;
                v8 = v8 - 56;
            } while (v8 != 0);
            v9 = a1->f0x28_64;
            a1->f0x24_32 = 0;
            if (v9 != 0) {
                sub_144d9c130(v9);
            }
        }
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

void sub_14316f720(struct s_14316f720_0 *a1)
{
    uint64_t v1, v2, v5, v6, v9, v11, v12, v13, v14, v15, v16, v17;
    void *v3, *v7, *v8;
    uint32_t v4, v10;

    a1->f0xc_32 = 0;
    v1 = a1->f0x10_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a1->f0x10_64 = 0;
    a1->f0x8_32 = 0;
    a1->f0x1c_32 = 0;
    v2 = a1->f0x20_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    a1->f0x20_64 = 0;
    a1->f0x18_32 = 0;
    v3 = (void *)a1->f0x30_64;
    v4 = a1->f0x2c_32;
    if (v4 != 0) {
        v5 = (uint64_t)v4 << 4;
        v6 = 0;
        do {
            v7 = v3 + v6;
            *(uint32_u *)(v7 + 4) = 0;
            v8 = v7 + 8;
            v9 = *(uint64_u *)v8;
            if (v9 != 0) {
                sub_144d9c130(v9);
            }
            *(uint32_u *)v7 = 0;
            *(uint64_u *)v8 = 0;
            v6 = v6 + 16;
        } while (v5 != v6);
        v3 = (void *)a1->f0x30_64;
    }
    a1->f0x2c_32 = 0;
    if (v3 == NULL) {
        a1->f0x2c_32 = 0;
    } else {
        sub_144d9c130(v3);
        v10 = a1->f0x2c_32;
        a1->f0x30_64 = 0;
        a1->f0x28_32 = 0;
        if (v10 == 0) {
            a1->f0x2c_32 = 0;
        } else {
            v11 = (uint64_t)v10 << 4;
            v12 = 0;
            do {
                *(uint32_u *)(v12 + 4) = 0;
                v13 = v12 + 8;
                v14 = *(uint64_u *)v13;
                if (v14 != 0) {
                    sub_144d9c130(v14);
                }
                *(uint32_u *)v12 = 0;
                *(uint64_u *)v13 = 0;
                v12 = v12 + 16;
            } while (v11 != v12);
            v15 = a1->f0x30_64;
            a1->f0x2c_32 = 0;
            if (v15 != 0) {
                sub_144d9c130(v15);
            }
        }
    }
    a1->f0x28_32 = 0;
    a1->f0x30_64 = 0;
    a1->f0x1c_32 = 0;
    v16 = a1->f0x20_64;
    if (v16 != 0) {
        sub_144d9c130(v16);
    }
    a1->f0x18_32 = 0;
    a1->f0x20_64 = 0;
    a1->f0xc_32 = 0;
    v17 = a1->f0x10_64;
    if (v17 != 0) {
        sub_144d9c130(v17);
    }
    a1->f0x8_32 = 0;
    a1->f0x10_64 = 0;
    return;
}

struct class_14659e650 *sub_14316f890(void)
{
    return *(ptr_u *)&g_146ac0aa8;
}

void sub_14316f8a0(uint64_t a1, struct s_14316f8a0_1 *a2)
{
    uint64_t v1;

    sub_14316f420((void *)a2 + 8);
    v1 = a2->f0x10_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a2->f0x10_64 = 0;
    return;
}

struct class_14659e650 *sub_14316f8d0(void)
{
    return *(ptr_u *)&g_146ac0980;
}

void sub_14316f8e0(uint64_t a1, struct s_14316f630_0 *a2)
{
    sub_14316f630(a2); return;
}

struct class_14659e650 *sub_14316f8f0(void)
{
    return *(ptr_u *)&g_146ac0788;
}

void *sub_14316f900(void)
{
    void *v1;

    v1 = (void *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(56, 8);
    if (v1 != NULL) {
        *(uint32_u *)v1 = 1;
        *(v256_u *)(v1 + 8) = v256(0, 0, 0, 0);
        *(v256_u *)(v1 + 24) = v256(0, 0, 0, 0);
    }
    return v1;
}

void sub_14316f940(uint64_t a1, struct s_14316f720_0 *a2)
{
    sub_14316f720(a2); return;
}
