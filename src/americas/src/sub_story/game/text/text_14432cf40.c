#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_14432cf40.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/network/network_1406b1ad0.h"
#include "americas/src/sub_story/game/physics/physics_1416aa870.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_14432cf40(struct s_14432cf40_0 *a1)
{
    void *v1, *v2, *v3, *v4;
    struct s_14432cf40_32 *v5;
    uint64_t v6, v8, v11, v12;
    uint16_t v7, v9;
    struct s_14432d040_0 *v10;

    v1 = (void *)a1->f0x20_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    v2 = (void *)a1->f0x28_64;
    if (v2 != NULL) {
        VCALL(v2, 0)(v2, 1);
    }
    v3 = (void *)a1->f0x30_64;
    if (v3 != NULL) {
        VCALL(v3, 0)(v3, 1);
    }
    v4 = (void *)a1->f0x38_64;
    if (v4 != NULL) {
        VCALL(v4, 0)(v4, 1);
    }
    v5 = (struct s_14432cf40_32 *)a1->f0x40_64;
    if (v5 != NULL) {
        if (v5->f0x12_16 != 0) {
            v6 = v5->f0x8_64;
            if (v6 != 0) {
                sub_144d9c130(v6);
            }
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v5, 24);
    }
    v7 = a1->f0x50_16;
    if (v7 != 0) {
        v8 = 0;
        v9 = v7;
        do {
            v10 = *(ptr_u *)(a1->f0x48_64 + (v8 << 3));
            if (v10 != NULL) {
                sub_14432d040(v10);
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v10, 104);
                v9 = a1->f0x50_16;
            }
            v8 = v8 + 1;
        } while (v8 < v9);
    }
    if (a1->f0x52_16 != 0) {
        v11 = a1->f0x48_64;
        if (v11 != 0) {
            sub_144d9c130(v11);
        }
    }
    if (a1->f0x1a_16 != 0) {
        v12 = a1->f0x10_64;
        if (v12 != 0) {
            sub_144d9c130(v12); return;
        }
    }
    return;
}

void sub_14432d040(struct s_14432d040_0 *a1)
{
    void *v1, *v2, *v3, *v4, *v5, *v6, *v10;
    uint16_t v7, v9;
    uint64_t v8, v11, v12;

    v1 = (void *)a1->f0x28_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    v2 = (void *)a1->f0x30_64;
    if (v2 != NULL) {
        VCALL(v2, 0)(v2, 1);
    }
    v3 = (void *)a1->f0x38_64;
    if (v3 != NULL) {
        VCALL(v3, 0)(v3, 1);
    }
    v4 = (void *)a1->f0x40_64;
    if (v4 != NULL) {
        VCALL(v4, 0)(v4, 1);
    }
    v5 = (void *)a1->f0x48_64;
    if (v5 != NULL) {
        VCALL(v5, 0)(v5, 1);
    }
    v6 = (void *)a1->f0x50_64;
    if (v6 != NULL) {
        VCALL(v6, 0)(v6, 1);
    }
    v7 = a1->f0x60_16;
    if (v7 != 0) {
        v8 = 0;
        v9 = v7;
        do {
            v10 = *(ptr_u *)(a1->f0x58_64 + (v8 << 3));
            if (v10 != NULL) {
                VCALL(v10, 0)(v10, 1);
                v9 = a1->f0x60_16;
            }
            v8 = v8 + 1;
        } while (v8 < v9);
    }
    if (a1->f0x62_16 != 0) {
        v11 = a1->f0x58_64;
        if (v11 != 0) {
            sub_144d9c130(v11);
        }
    }
    if (a1->f0x22_16 != 0) {
        v12 = a1->f0x18_64;
        if (v12 != 0) {
            sub_144d9c130(v12); return;
        }
    }
    return;
}

struct class_14659e650 *sub_14432d130(void)
{
    return *(ptr_u *)&g_146cbd770;
}

struct s_14432d190_0 *sub_14432d140(void)
{
    struct s_14432d190_0 *v1;

    v1 = (struct s_14432d190_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(88, 8);
    if (v1 != NULL) {
        sub_14432d190(v1);
    }
    return v1;
}

void sub_14432d170(uint64_t a1, struct s_14432d190_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_14432d190(a2); return;
}

void sub_14432d180(uint64_t a1, struct s_14432cf40_0 *a2)
{
    sub_14432cf40(a2); return;
}

struct s_14432d190_0 *sub_14432d190(struct s_14432d190_0 *a1)
{
    a1->f0x14_64 = 0;
    *(uint128_u *)((void *)a1 + 4) = 0;
    *(v256_u *)((void *)a1 + 32) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 52) = v256(0, 0, 0, 0);
    a1->f0x0_32 = 0x1899008;
    return a1;
}

struct class_14659e650 *sub_14432d1c0(void)
{
    return *(ptr_u *)&g_146cbd368;
}

void *sub_14432d1d0(void)
{
    void *v1;

    v1 = (void *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(104, 8);
    if (v1 != NULL) {
        sub_14432d220(v1);
    }
    return v1;
}

void sub_14432d200(uint64_t a1, void *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_14432d220(a2); return;
}

void sub_14432d210(uint64_t a1, struct s_14432d040_0 *a2)
{
    sub_14432d040(a2); return;
}

void *sub_14432d220(void *a1)
{
    *(uint32_u *)a1 = 0;
    *(uint128_u *)(a1 + 8) = 0;
    *(uint128_u *)(a1 + 20) = 0;
    *(v256_u *)(a1 + 40) = v256(0, 0, 0, 0);
    *(v256_u *)(a1 + 68) = v256(0, 0, 0, 0);
    return a1;
}
