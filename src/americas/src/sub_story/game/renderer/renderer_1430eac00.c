#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1430eac00.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/scene/scene_140070440.h"
#include "americas/src/sub_story/game/script/script_140844220.h"
#include "americas/src/sub_story/game/renderer/renderer_1416ae6c0.h"
#include "americas/src/sub_story/game/animation/animation_141db8750.h"
#include "americas/src/sub_story/game/renderer/renderer_1430eab60.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_145ed3be0.h"

void sub_1430eac00(struct s_1430eac00_0 *a1)
{
    struct s_1430eac00_32 *v1;
    uint64_t v2, v3, v6, v8, v16, v19, v22, v24, v32;
    void *v4, *v7, *v9, *v10, *v11, *v12, *v14, *v20, *v23, *v25, *v26, *v27, *v28, *v30;
    uint32_t v5, v15, v18, v21, v31;
    struct s_1416ae6c0_0 *v13;
    struct s_1430eac00_33 *v17;
    struct s_1416ae6c0_0 *v29;
    uint64_t local_50;
    uint64_t local_48;

    v1 = (struct s_1430eac00_32 *)a1->f0x38_64;
    if (v1 != NULL) {
        v1->f0x1c_32 = 0;
        v2 = v1->f0x20_64;
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
        v1->f0x18_32 = 0;
        v1->f0x20_64 = 0;
        v1->f0xc_32 = 0;
        v3 = v1->f0x10_64;
        if (v3 != 0) {
            sub_144d9c130(v3);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 40);
    }
    sub_1430eaeb0((void *)a1 + 40);
    v4 = (void *)a1->f0x20_64;
    v5 = a1->f0x18_32;
    if (__builtin_expect(!!(v5 != 0), 0)) {
        v6 = (uint64_t)v5 * 400 + (uint64_t)v4;
        do {
            v7 = v4 + 16;
            v8 = 0;
            do {
                v9 = v4 + v8;
                if (sub_overflow_s8(0, *(uint8_t *)v9)) goto continue_b34;
                *(uint8_t *)v9 = 128;
                local_50 = (uint64_t)v7;
                v10 = v7 + v8 * 24;
                v11 = v10 + 8;
                v12 = v10 + 16;
                v13 = *(ptr_u *)v12;
                v14 = v10 + 12;
                v15 = *(uint32_u *)v14;
                if (v15 != 0) {
                    v16 = ((uint64_t)v15 << 4) + ((uint64_t)v15 << 5);
                    do {
                        sub_1416ae6c0(v13);
                        v13 = (void *)v13 + 48;
                        v16 = v16 - 48;
                    } while (v16 != 0);
                    v13 = *(ptr_u *)v12;
                }
                *(uint32_u *)v14 = 0;
                if (v13 != NULL) {
                    sub_144d9c130(v13);
                }
                *(uint32_u *)v11 = 0;
                *(uint64_u *)v12 = 0;
            continue_b34:
                v8 = v8 + 1;
            } while (v8 != 16);
            v4 = v4 + 400;
        } while ((uint64_t)v4 != v6);
        v4 = (void *)a1->f0x20_64;
    }
    a1->f0x1c_32 = 0;
    if (__builtin_expect(!!(v4 != NULL), 0)) {
        sub_144d9c130(v4);
    }
    a1->f0x18_32 = 0;
    a1->f0x20_64 = 0;
    v17 = (struct s_1430eac00_33 *)a1->f0x10_64;
    v18 = a1->f0xc_32;
    if (__builtin_expect(!!(v18 != 0), 1)) {
        v19 = (uint64_t)v18 * 56 + (uint64_t)v17;
        do {
            sub_1430eaeb0((void *)v17 + 40);
            v20 = (void *)v17->f0x20_64;
            v21 = v17->f0x18_32;
            if (__builtin_expect(!!(v21 != 0), 0)) {
                v22 = (uint64_t)v21 * 400 + (uint64_t)v20;
                do {
                    v23 = v20 + 16;
                    v24 = 0;
                    do {
                        v25 = v20 + v24;
                        if (sub_overflow_s8(0, *(uint8_t *)v25)) goto continue_b17;
                        local_50 = v22;
                        *(uint8_t *)v25 = 128;
                        local_48 = (uint64_t)v23;
                        v26 = v23 + v24 * 24;
                        v27 = v26 + 8;
                        v28 = v26 + 16;
                        v29 = *(ptr_u *)v28;
                        v30 = v26 + 12;
                        v31 = *(uint32_u *)v30;
                        if (v31 != 0) {
                            v32 = ((uint64_t)v31 << 4) + ((uint64_t)v31 << 5);
                            do {
                                sub_1416ae6c0(v29);
                                v29 = (void *)v29 + 48;
                                v32 = v32 - 48;
                            } while (v32 != 0);
                            v29 = *(ptr_u *)v28;
                        }
                        *(uint32_u *)v30 = 0;
                        if (v29 != NULL) {
                            sub_144d9c130(v29);
                        }
                        *(uint32_u *)v27 = 0;
                        *(uint64_u *)v28 = 0;
                    continue_b17:
                        v24 = v24 + 1;
                    } while (v24 != 16);
                    v20 = v20 + 400;
                } while ((uint64_t)v20 != v22);
                v20 = (void *)v17->f0x20_64;
            }
            v17->f0x1c_32 = 0;
            if (__builtin_expect(!!(v20 != NULL), 0)) {
                sub_144d9c130(v20);
            }
            v17->f0x18_32 = 0;
            v17->f0x20_64 = 0;
            sub_145ed3be0((void *)v17 + 8);
            v17 = (void *)v17 + 56;
        } while ((uint64_t)v17 != v19);
        v17 = (struct s_1430eac00_33 *)a1->f0x10_64;
    }
    a1->f0xc_32 = 0;
    if (v17 != NULL) {
        sub_144d9c130(v17);
    }
    a1->f0x8_32 = 0;
    a1->f0x10_64 = 0;
    return;
}

void sub_1430eaeb0(struct s_1430eaeb0_0 *a1)
{
    struct s_1430eaeb0_32 *v1;
    uint32_t v2, v5, v15;
    void *v3, *v4, *v7, *v9, *v10, *v11, *v12, *v14;
    uint64_t v6, v8, v16;
    struct s_1416ae6c0_0 *v13;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;

    v1 = (struct s_1430eaeb0_32 *)a1->f0x8_64;
    v2 = a1->f0x4_32;
    if (__builtin_expect(!!(v2 != 0), 1)) {
        v3 = (void *)v1 + (uint64_t)v2 * 24;
        do {
            v4 = (void *)v1->f0x8_64;
            v5 = v1->f0x0_32;
            if (__builtin_expect(!!(v5 != 0), 0)) {
                v6 = (uint64_t)v5 * 400 + (uint64_t)v4;
                do {
                    v7 = v4 + 16;
                    v8 = 0;
                    do {
                        v9 = v4 + v8;
                        if (sub_overflow_s8(0, *(uint8_t *)v9)) goto continue_b9;
                        local_48 = (uint64_t)v7;
                        *(uint8_t *)v9 = 128;
                        v10 = v7 + v8 * 24;
                        v11 = v10 + 8;
                        v12 = v10 + 16;
                        v13 = *(ptr_u *)v12;
                        v14 = v10 + 12;
                        v15 = *(uint32_u *)v14;
                        local_58 = (uint64_t)v11;
                        if (v15 != 0) {
                            local_50 = v6;
                            v16 = ((uint64_t)v15 << 4) + ((uint64_t)v15 << 5);
                            do {
                                sub_1416ae6c0(v13);
                                v13 = (void *)v13 + 48;
                                v16 = v16 - 48;
                            } while (v16 != 0);
                            v13 = *(ptr_u *)v12;
                        }
                        *(uint32_u *)v14 = 0;
                        if (v13 != NULL) {
                            sub_144d9c130(v13);
                        }
                        *(uint32_u *)v11 = 0;
                        *(uint64_u *)v12 = 0;
                    continue_b9:
                        v8 = v8 + 1;
                    } while (v8 != 16);
                    v4 = v4 + 400;
                } while ((uint64_t)v4 != v6);
                v4 = (void *)v1->f0x8_64;
            }
            v1->f0x4_32 = 0;
            if (__builtin_expect(!!(v4 != NULL), 0)) {
                sub_144d9c130(v4);
            }
            v1->f0x0_32 = 0;
            v1->f0x8_64 = 0;
            v1 = (void *)v1 + 24;
        } while (v1 != v3);
        v1 = (struct s_1430eaeb0_32 *)a1->f0x8_64;
    }
    a1->f0x4_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    a1->f0x0_32 = 0;
    a1->f0x8_64 = 0;
    return;
}

struct s_1430eb020_0 *sub_1430eb020(struct s_1430eb020_0 *a1)
{
    a1->f0x0_64 = 0;
    a1->f0x8_32 = 0;
    sub_1430eb050(a1);
    return a1;
}

void sub_1430eb050(struct s_1430eb050_0 *a1)
{
    uint16_t v1, v4;
    uint64_t v2, v3, v10;
    struct s_1430eb050_32 *v5, *v7;
    void *v6;
    struct s_1430eac00_0 *v8;
    uint32_t v9;

    v1 = a1->f0x8_16;
    if (v1 != 0) {
        v2 = (uint64_t)((uint32_t)v1 << 3) * 3;
        v3 = 0;
        do {
            sub_1408490d0(a1->f0x0_64 + v3);
            v3 = v3 + 24;
        } while (v2 != v3);
    }
    v4 = a1->f0xa_16;
    v5 = (struct s_1430eb050_32 *)a1->f0x0_64;
    if (v4 != 0) {
        v6 = (void *)v5 + (uint64_t)v4 * 24;
        v7 = v5;
        do {
            v8 = (struct s_1430eac00_0 *)v7->f0x10_64;
            v9 = v7->f0xc_32;
            if (v9 != 0) {
                v10 = (uint64_t)v9 * 88;
                do {
                    sub_1430eac00(v8);
                    v8 = (void *)v8 + 88;
                    v10 = v10 - 88;
                } while (v10 != 0);
                v8 = (struct s_1430eac00_0 *)v7->f0x10_64;
            }
            v7->f0xc_32 = 0;
            if (v8 != NULL) {
                sub_144d9c130(v8);
            }
            v7->f0x8_32 = 0;
            v7->f0x10_64 = 0;
            v7 = (void *)v7 + 24;
        } while (v7 != v6);
    }
    if (v5 != NULL) {
        sub_144d9c130(v5);
    }
    a1->f0x0_64 = 0;
    a1->f0x8_32 = 0;
    return;
}

struct class_14659e650 *sub_1430eb120(void)
{
    return *(ptr_u *)&g_146ab6498;
}

void *sub_1430eb130(void)
{
    void *v1;

    v1 = (void *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        sub_1430eb1d0(v1);
    }
    return v1;
}

void sub_1430eb160(uint64_t a1, void *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_1430eb1d0(a2); return;
}

void sub_1430eb170(uint64_t a1, struct s_1430eb170_1 *a2)
{
    struct s_1430eac00_0 *v1;
    uint32_t v2;
    uint64_t v3;

    v1 = (struct s_1430eac00_0 *)a2->f0x10_64;
    v2 = a2->f0xc_32;
    if (v2 != 0) {
        v3 = (uint64_t)v2 * 88;
        do {
            sub_1430eac00(v1);
            v1 = (void *)v1 + 88;
            v3 = v3 - 88;
        } while (v3 != 0);
        v1 = (struct s_1430eac00_0 *)a2->f0x10_64;
    }
    a2->f0xc_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    a2->f0x8_32 = 0;
    a2->f0x10_64 = 0;
    return;
}

void *sub_1430eb1d0(void *a1)
{
    *(uint32_u *)a1 = 0;
    *(uint128_u *)(a1 + 8) = 0;
    sub_1408490d0(a1);
    return a1;
}

struct class_14659e650 *sub_1430eb200(void)
{
    return *(ptr_u *)&g_146ab63a8;
}

void *sub_1430eb210(void)
{
    void *v1;

    v1 = (void *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(88, 8);
    if (v1 != NULL) {
        *(uint32_u *)v1 = 0;
        *(v256_u *)(v1 + 8) = v256(0, 0, 0, 0);
        *(v256_u *)(v1 + 39) = v256(0, 0, 0, 0);
    }
    return v1;
}

uint128_t sub_1430eb250(uint128_t a1, void *a2)
{
    if (a2 != NULL) {
        *(uint32_u *)a2 = 0;
        *(v256_u *)(a2 + 8) = v256(0, 0, 0, 0);
        *(v256_u *)(a2 + 39) = v256(0, 0, 0, 0);
        a1 = 0;
    }
    return a1;
}

void sub_1430eb270(uint64_t a1, struct s_1430eac00_0 *a2)
{
    sub_1430eac00(a2); return;
}

struct class_14659e650 *sub_1430eb280(void)
{
    return *(ptr_u *)&g_146ab62c8;
}

uint64_t sub_1430eb290(void)
{
    return ((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(12, 1);
}

struct class_14659e650 *sub_1430eb2a0(void)
{
    return *(ptr_u *)&g_146ab6218;
}

struct class_14659e650 *sub_1430eb2b0(void)
{
    return *(ptr_u *)&g_146ab5fa8;
}

void *sub_1430eb2c0(void)
{
    void *v1;

    v1 = (void *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(72, 8);
    if (v1 != NULL) {
        *(uint32_u *)v1 = 0;
        *(v256_u *)(v1 + 8) = v256(0, 0, 0, 0);
        *(v256_u *)(v1 + 39) = v256(0, 0, 0, 0);
    }
    return v1;
}

struct class_14659e650 *sub_1430eb300(void)
{
    return *(ptr_u *)&g_146ab5bb8;
}

void sub_1430eb310(uint64_t a1, struct s_1430eb310_1 *a2)
{
    void *v1, *v4, *v6, *v7, *v8, *v9, *v11;
    uint32_t v2, v12;
    uint64_t v3, v5, v13;
    struct s_1416ae6c0_0 *v10;
    uint64_t local_48;

    sub_1430eaeb0((void *)a2 + 40);
    v1 = (void *)a2->f0x20_64;
    v2 = a2->f0x18_32;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        v3 = (uint64_t)v2 * 400 + (uint64_t)v1;
        do {
            v4 = v1 + 16;
            v5 = 0;
            do {
                v6 = v1 + v5;
                if (sub_overflow_s8(0, *(uint8_t *)v6)) goto continue_b6;
                *(uint8_t *)v6 = 128;
                local_48 = (uint64_t)v4;
                v7 = v4 + v5 * 24;
                v8 = v7 + 8;
                v9 = v7 + 16;
                v10 = *(ptr_u *)v9;
                v11 = v7 + 12;
                v12 = *(uint32_u *)v11;
                if (v12 != 0) {
                    v13 = (uint64_t)v12 * 48;
                    do {
                        sub_1416ae6c0(v10);
                        v10 = (void *)v10 + 48;
                        v13 = v13 - 48;
                    } while (v13 != 0);
                    v10 = *(ptr_u *)v9;
                }
                *(uint32_u *)v11 = 0;
                if (v10 != NULL) {
                    sub_144d9c130(v10);
                }
                *(uint32_u *)v8 = 0;
                *(uint64_u *)v9 = 0;
            continue_b6:
                v5 = v5 + 1;
            } while (v5 != 16);
            v1 = v1 + 400;
        } while ((uint64_t)v1 != v3);
        v1 = (void *)a2->f0x20_64;
    }
    a2->f0x1c_32 = 0;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_144d9c130(v1);
    }
    a2->f0x18_32 = 0;
    a2->f0x20_64 = 0;
    sub_145ed3be0((void *)a2 + 8); return;
}
