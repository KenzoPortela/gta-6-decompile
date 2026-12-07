#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_142a7f9a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/camera/camera_14094d0a0.h"
#include "americas/src/sub_story/game/network/network_142261740.h"
#include "americas/src/sub_story/game/streaming/streaming_1422a69d0.h"

void sub_142a7f9a0(void)
{
    sub_1422625b0(&g_1474574a8);
    sub_1422ac0e0(&g_1474574b8); return;
}

int32_t sub_142a7f9c0(uint32_t a1, void *a2, uint32_t a3)
{
    uint32_t v1, v2, v3, v4, v6, v7, v10, v11, v12, v13, v14;
    uint128_t v5, v9;
    void *v8;

    if (a1 == 0) {
        return 0xffffffff;
    }
    v1 = a1 - 1;
    v2 = ((a3 >> 16) ^ a3) * 0x85ebca6b;
    v3 = ((v2 >> 13) ^ v2) * 0xc2b2ae35;
    v4 = (v3 >> 16) ^ v3;
    v5 = (uint8_t)v4 & 0x7f;
    v6 = v4 >> 7;
    for (;;) {
        v7 = v6 & v1;
        v8 = a2 + (uint64_t)v7 * 80;
        v9 = *(uint128_t *)v8;
        v10 = movemask8x16(v_eq8x16(v9, v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v10 != 0) {
            v11 = (uint16_t)v10;
            do {
                v12 = ctz32(v11);
                if (*(uint32_u *)(v8 + ((uint64_t)v12 << 2) + 16) == a3) {
                    return v12 | (v7 << 4);
                }
                v13 = (v11 - 1) & v11;
                v11 = v13;
            } while (v11 != 0);
        }
        if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) {
            v14 = 0xffffffff;
            break;
        }
        v6 = v7 + 1;
    }
    return v14;
}

void *sub_142a7fa70(void *a1, uint16_t a2, uint64_t a3)
{
    uint64_t v1, v2, v3, v4, v6;
    void *v5;

    if (a2 == 0) {
        return NULL;
    }
    v1 = a2;
    v2 = v1;
    v3 = (uint64_t)a1;
    do {
        v4 = v2 >> 1;
        v5 = (void *)(v3 + v4 * 72);
        v6 = *(uint64_u *)v5;
        v2 = v6 >= a3 ? v4 : ~v4 + v2;
        v3 = v6 < a3 ? (uint64_t)v5 + 72 : v3;
    } while ((int64_t)v2 > 0);
    if (v3 != (uint64_t)a1 + v1 * 72 && *(uint64_u *)v3 == a3) {
        return (void *)(v3 + 8);
    }
    return NULL;
}

void *sub_142a7fad0(void *a1, uint16_t a2, uint64_t a3)
{
    uint64_t v1;

    if (a2 != 0) {
        v1 = a2;
        do {
            if (*(uint64_u *)a1 == a3) {
                return a1;
            }
            a1 = a1 + 96;
            v1 = v1 - 1;
        } while (v1 != 0);
    }
    a1 = NULL;
    return a1;
}

void sub_142a7faf0(struct s_142a7faf0_0 *a1, uint32_t a2)
{
    uint64_t v1;
    void *v2;
    struct s_142a7faf0_32 *v3;

    v1 = a1->f0xc8_64;
    if (v1 != 0) {
        v2 = (void *)(((v1 % a1->f0x68_32) << 3) + a1->f0x60_64);
        do {
            v3 = *(ptr_u *)v2;
            v2 = (void *)v3 + 88;
        } while (v1 != v3->f0x0_64);
        v3->f0x40_32 = a2;
    }
    return;
}

void sub_142a7fb30(struct s_142a7fb30_0 *a1)
{
    uint64_t v1;
    void *v2;
    struct s_142a7fb30_32 *v3;

    v1 = a1->f0xc8_64;
    if (v1 != 0) {
        v2 = (void *)(((v1 % a1->f0x68_32) << 3) + a1->f0x60_64);
        do {
            v3 = *(ptr_u *)v2;
            v2 = (void *)v3 + 88;
        } while (v1 != v3->f0x0_64);
        v3->f0x40_32 = v3->f0x44_32;
    }
    return;
}

void sub_142a7fb70(void *a1, uint32_t a2, uint64_t a3)
{
    struct s_142a7fb70_32 *v1;

    if (a2 == 0) {
        return;
    }
    v1 = *(ptr_u *)(a1 + ((a3 % a2) << 3));
    for (; v1 != NULL; v1 = v1->f0x58_64) {
        if (v1->f0x0_64 == a3) {
            v1->f0x4a_8 = 1;
            break;
        }
    }
    return;
}

int32_t sub_142a7fba0(void *a1, uint32_t a2, uint64_t a3)
{
    struct s_142a7fba0_32 *v1;

    if (a2 == 0) {
        return 0;
    }
    v1 = *(ptr_u *)(a1 + ((a3 % a2) << 3));
    if (v1 == NULL) {
        return 0;
    }
    while (v1->f0x0_64 != a3) {
        v1 = (struct s_142a7fba0_32 *)v1->f0x58_64;
        if (v1 == NULL) {
            return 0;
        }
    }
    return v1->f0x49_8;
}

int8_t sub_142a7fbd0(void *a1, uint16_t a2, uint64_t a3)
{
    struct s_142a7fbd0_32 *v1;
    uint8_t v2;

    v1 = (struct s_142a7fbd0_32 *)sub_142a7fa70(a1, a2, a3);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = v1->f0x15_8;
    }
    return v2;
}

void sub_142a7fbf0(uint32_t a1)
{
    if (a1 == 8) {
        sub_142a7f9a0(); return;
    }
    return;
}
