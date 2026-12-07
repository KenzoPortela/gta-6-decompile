#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1450af310.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/physics/physics_14004c9c0.h"
#include "americas/src/sub_story/game/physics/physics_140057970.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/network/network_140283d30.h"
#include "americas/src/sub_story/game/network/network_140301580.h"
#include "americas/src/sub_story/game/vfx/vfx_140ef8970.h"
#include "americas/src/sub_story/game/task/ai_14154fb00.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"

int8_t sub_1450af310(struct s_1450af310_0 *a1, uint32_t a2, uint32_t a3)
{
    uint64_t v1;

    if ((uint8_t)sub_1450af540(a1->f0x8_64, a2) == 0) {
        if ((uint8_t)sub_1450af360(a1, a2) == 0) {
            return 0;
        }
    }
    v1 = sub_1450af4b0(a1, a2, a3);
    return (uint8_t)v1 ^ 1;
}

int32_t sub_1450af360(struct s_1450af360_0 *a1, uint32_t a2)
{
    if (__builtin_expect(!!((uint8_t)sub_1450af750(a1) != 0), 0)) {
        return sub_1450af3a0(a1->f0x6920_64, a2);
    }
    return sub_1450af3c0(a1->f0x6860_32, a2);
}

int32_t sub_1450af3a0(void *a1, uint32_t a2)
{
    if (a1 != NULL) {
        return sub_1450af3b0(a1, a2);
    }
    return 0;
}

int8_t sub_1450af3b0(void *a1, uint32_t a2)
{
    return (*(uint32_u *)(a1 + ((uint64_t)(a2 >> 5) << 2) + 96) >> (a2 & 0x1f)) & 1;
}

int32_t sub_1450af3c0(uint32_t a1, uint32_t a2)
{
    struct s_1450af3c0_32 *v1;

    v1 = (struct s_1450af3c0_32 *)sub_1450af3f0(a1);
    if (v1 == NULL) {
        return 0;
    }
    return sub_1450af400(v1->f0x8_64, a2);
}

uint64_t sub_1450af3f0(uint32_t a1)
{
    return sub_1450af440(a1);
}

int8_t sub_1450af400(uint64_t a1, uint32_t a2)
{
    uint8_t v1;
    uint32_t v2;

    if (__builtin_expect(!!(a1 == 0), 0)) {
        v1 = 0;
    } else {
        v2 = *(uint32_u *)(sub_1450af430(a1) + ((uint64_t)(a2 >> 5) << 2));
        v1 = (v2 >> (a2 & 0x1f)) & 1;
    }
    return v1;
}

void *sub_1450af430(void *a1)
{
    return a1 + 96;
}

uint64_t sub_1450af440(uint32_t a1)
{
    uint16_t v1;
    struct s_1450af440_32 *v2, *v4;
    uint64_t v3, v5;
    void *v6;
    bool v7;

    v1 = *(uint16_u *)&g_1477b15d8;
    if (v1 == 0) {
        return 0;
    }
    v2 = *(ptr_u *)&g_1477b15d0;
    v3 = v1;
    v4 = v2;
    do {
        v5 = v3 >> 1;
        v6 = (void *)v4 + (v5 << 4);
        v7 = *(uint32_u *)v6 >= a1;
        v3 = v7 ? v5 : ~v5 + v3;
        v4 = (struct s_1450af440_32 *)(v7 ? (uint64_t)v4 : (uint64_t)v6 + 16);
    } while ((int64_t)v3 > 0);
    if (__builtin_expect(!!((uint64_t)v4 != (uint64_t)v2 + ((uint32_t)v1 << 4) && v4->f0x0_32 == a1), 0)) {
        return v4->f0x8_64;
    }
    return 0;
}

int32_t sub_1450af4b0(struct s_1450af4b0_0 *a1, uint32_t a2, uint32_t a3)
{
    uint64_t rsi;
    uint64_t v1, v2;
    uint32_t v3, v5;
    struct s_1450af4b0_32 *v4;
    struct s_1450af4b0_33 *v6;

    v1 = sub_1450af680(a1, a2);
    v2 = sub_144dc06c0((uint32_t)v1);
    v3 = (rsi & 0xffffffffffffff00) | 1;
    if ((uint32_t)v2 < a3) {
        return v3;
    }
    v4 = (struct s_1450af4b0_32 *)sub_1450af530(a1->f0x6920_64, a1->f0x6930_64);
    if (v4 == NULL) {
        return 0;
    }
    v5 = v4->f0xc0_32;
    if (v5 == 0) {
        return 0;
    }
    v6 = *(ptr_u *)(v4->f0xb8_64 + ((uint64_t)(a2 % v5) << 3));
    for (; v6 != NULL; v6 = v6->f0x8_64) {
        if (v6->f0x0_32 == a2) {
            if ((uint32_t)v2 >= v6->f0x4_32) break;
            return v3;
        }
    }
    return 0;
}

void *sub_1450af530(uint64_t a1, uint64_t a2)
{
    return (void *)(a1 != 0 ? a1 : a2);
}

int8_t sub_1450af540(uint64_t a1, uint32_t a2)
{
    uint32_t v1, v4, v6, v7, v8, v10, v14;
    struct s_1450af540_32 *v2;
    struct s_1450af540_33 *v3;
    uint64_t v5, v9, v13;
    uint8_t v11, v15, v16;
    void *v12;

    v1 = *(uint32_u *)((a1 & 0xfffffffffffffff0) + 156);
    v2 = (struct s_1450af540_32 *)sub_1450af630(v1);
    if (__builtin_expect(!!(a2 != 166 || v2 == NULL || (v2->f0xe4_8 & 8) == 0), 1)) {
        v3 = (struct s_1450af540_33 *)sub_144fa1860(v1);
        if (v3 == NULL) {
            return 0;
        }
        if (a2 == 0) {
            return 0;
        }
        v4 = v3->f0x1790_32;
        if (v4 == 0) {
            return 0;
        }
        v5 = v3->f0x1798_64;
        v6 = v4 - 1;
        v7 = ((a2 >> 16) ^ a2) * 0x85ebca6b;
        v8 = ((v7 >> 13) ^ v7) * 0xc2b2ae35;
        v9 = ((v8 >> 16) ^ v8) & v6;
        v10 = *(uint32_u *)(v5 + (v9 << 5));
        v11 = v10 != 0;
        if (__builtin_expect(!!(v10 != 0 && v10 != a2), 1)) {
            v12 = (void *)(v5 + 32);
            do {
                v9 = (uint32_t)(((v9 << 5) + (uint64_t)v12 - v5) >> 5) & v6;
                v13 = v9 << 5;
                v14 = *(uint32_u *)(v5 + v13);
                v15 = v14 != 0;
            } while ((v15 & (v14 != a2)) != 0);
            v11 = v15;
        }
        if (__builtin_expect(!!(v11 != 0), 1)) {
            return 1;
        }
        v16 = 0;
    } else {
        v16 = 1;
    }
    return v16;
}

void *sub_1450af630(uint32_t a1)
{
    uint16_t v1;
    struct s_1450af630_32 *v2;

    if ((a1 & 0x3e0000) == 0x60000) {
        v1 = *(uint16_u *)(*(uint64_u *)&g_14abbeed8 + ((uint64_t)((a1 & 0x1ffff) * *(uint32_u *)&g_14abbeecc + 63) << 1));
        if (__builtin_expect(!!(v1 != 0xffff), 0)) {
            v2 = *(ptr_u *)&g_14abbeee8;
            return (void *)(v1 * v2->f0x3f8_64 + v2->f0x3f0_64);
        }
    }
    return NULL;
}

int32_t sub_1450af680(struct s_1450af680_0 *a1, uint32_t a2)
{
    uint32_t v1, v2, v4, v5, v6, v8, v9, v12, v13, v14, v15, v16, v17;
    void *v3, *v10;
    uint128_t v7, v11;

    v1 = a1->f0x2df0_32;
    if (v1 == 0) {
        return 0;
    }
    v2 = v1 - 1;
    v3 = (void *)a1 + 0x2e00;
    v4 = ((a2 >> 16) ^ a2) * 0x85ebca6b;
    v5 = ((v4 >> 13) ^ v4) * 0xc2b2ae35;
    v6 = (v5 >> 16) ^ v5;
    v7 = (uint8_t)v6 & 0x7f;
    v8 = v6 >> 7;
    for (;;) {
        v9 = v8 & v2;
        v10 = v3 + (uint64_t)v9 * 144;
        v11 = *(uint128_t *)v10;
        v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (__builtin_expect(!!(v12 != 0), 0)) {
            v13 = (uint16_t)v12;
            for (;;) {
                v14 = ctz32(v13);
                if (*(uint32_u *)(v10 + ((uint64_t)v14 << 3) + 16) == a2) {
                    v15 = (v9 << 4) | v14;
                    if (v15 == -1) {
                        return 0;
                    }
                    return *(uint32_u *)(v3 + (uint64_t)(v15 >> 4) * 144 + ((uint64_t)(v14 & 0xf) << 3) + 20);
                }
                v16 = (v13 - 1) & v13;
                if (v16 == 0) break;
                v13 = v16;
            }
        }
        if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) {
            v17 = 0;
            break;
        }
        v8 = v9 + 1;
    }
    return v17;
}

int8_t sub_1450af750(void *a1)
{
    void *v1;

    v1 = a1 + 0x6860;
    if ((uint8_t)sub_1450af8c0(v1, 0) != 0) {
        return 1;
    }
    if ((uint8_t)sub_1450af8c0(v1, 1) != 0) {
        return 1;
    }
    if ((uint8_t)sub_1450af8c0(v1, 2) != 0) {
        return 1;
    }
    if ((uint8_t)sub_1450af8c0(v1, 3) != 0) {
        return 1;
    }
    if ((uint8_t)sub_1450af8c0(v1, 4) != 0) {
        return 1;
    }
    if ((uint8_t)sub_1450af8c0(v1, 5) != 0) {
        return 1;
    }
    if ((uint8_t)sub_1450af8c0(v1, 6) != 0) {
        return 1;
    }
    if ((uint8_t)sub_1450af8c0(v1, 7) != 0) {
        return 1;
    }
    if ((uint8_t)sub_1450af8c0(v1, 8) != 0) {
        return 1;
    }
    if ((uint8_t)sub_1450af8c0(v1, 9) != 0) {
        return 1;
    }
    if ((uint8_t)sub_1450af8c0(v1, 10) != 0) {
        return 1;
    }
    if ((uint8_t)sub_1450af8c0(v1, 11) != 0) {
        return 1;
    }
    if ((uint8_t)sub_1450af8c0(v1, 12) != 0) {
        return 1;
    }
    if ((uint8_t)sub_1450af8c0(v1, 13) != 0) {
        return 1;
    }
    if ((uint8_t)sub_1450af8c0(v1, 14) == 0) {
        if ((uint8_t)sub_1450af8c0(v1, 15) == 0) {
            if ((uint8_t)sub_1450af8c0(v1, 16) == 0) {
                return sub_1450af8c0(v1, 17);
            }
        }
    }
    return 1;
}

int8_t sub_1450af8c0(void *a1, uint32_t a2)
{
    return *(uint32_u *)(a1 + ((uint64_t)a2 << 2) + 32) != 0;
}
