#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_140114b70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/scene/scene_1400fbb70.h"
#include "americas/src/sub_story/game/network/network_140300830.h"
#include "americas/src/sub_story/game/network/network_140301580.h"
#include "americas/src/sub_story/game/task/ai_1403e3370.h"
#include "americas/src/sub_story/game/task/ai_140a60570.h"
#include "americas/src/sub_story/game/renderer/renderer_141187270.h"
#include "americas/src/sub_story/game/script/script_142aa4720.h"
#include "americas/src/sub_story/game/script/script_142ab1630.h"
#include "americas/src/sub_story/game/peds/peds_144da2930.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/task/ai_144fdef30.h"
#include "americas/src/sub_story/game/peds/peds_1450af310.h"
#include "americas/src/sub_story/game/network/network_1451c44a0.h"

void sub_140114b70(struct s_140114b70_0 *a1, struct s_140114b70_1 *a2, void *a3, void *a4, uint8_t a5)
{
    struct s_1450af360_0 *v1;
    uint32_t v2, v6;
    uint8_t v3;
    struct s_140114b70_32 *v4, *v5;
    uint8_t local_50[20];

    if (__builtin_expect(!!(a1->f0xb0_8 != 0), 0)) {
        return;
    }
    a1->f0xb0_8 = 1;
    a1->f0xa8_32 = 30;
    v1 = (struct s_1450af360_0 *)sub_144fdf400(a2->f0x9c_32);
    if (v1 == NULL) {
        return;
    }
    v2 = a1->f0x10_32;
    if ((uint8_t)sub_140114ce0(v1, v2) == 0) {
        return;
    }
    if ((uint8_t)sub_1450af360(v1, v2) == 0) {
        return;
    }
    v3 = a5;
    *(uint128_u *)&local_50[4] = 0;
    sub_140114d70((void *)v1 + 0x6860, a2, a1, a3, local_50);
    v4 = *(ptr_u *)&local_50[8];
    a1->f0xa0_64 = (uint64_t)v4;
    *(uint32_u *)a4 = *(uint32_u *)&local_50[16];
    if (v3 != 0) {
        return;
    }
    if (v4 != NULL) {
        a1->f0xa8_32 = ((uint32_t (*)(FD_ANYARGS))VCALL(v4, 7))(v4);
        v5 = (struct s_140114b70_32 *)a1->f0xa0_64;
        v6 = v5->f0x8_32;
        a1->f0xac_32 = ((uint32_t (*)(FD_ANYARGS))VCALL(v5, 11))(v5, a2, a1);
        if (__builtin_expect(!!(v6 != -1), 0)) {
            a1->f0x3c_32 = v6;
        }
        sub_140114d20(a2, a1->f0xa0_64 + 12);
    }
    if ((uint8_t)sub_1403e33e0(a1->f0x3c_32) == 0) {
        if (__builtin_expect(!!((uint8_t)sub_144da2930(a1->f0xb4_32) != 0), 0)) {
            a1->f0x3c_32 = ((uint32_t (*)(FD_ANYARGS))VCALL(a1, 46))(a1);
        }
    }
    return;
}

int32_t sub_140114cc0(void)
{
    return 0xffffffff;
}

int32_t sub_140114cd0(void)
{
    return 91;
}

int8_t sub_140114ce0(struct s_1450af680_0 *a1, uint32_t a2)
{
    uint32_t v1;
    uint64_t v2;
    uint8_t v3;

    v1 = *(uint32_u *)((void *)a1 + ((uint64_t)a2 << 2) + 0x5208);
    v2 = sub_1450af680(a1, a2);
    v3 = ((uint32_t)sub_144dc06c0((uint32_t)v2) >= v1) | ((uint32_t)v2 == 0);
    return v3;
}

int32_t sub_140114d10(void)
{
    return 33;
}

void sub_140114d20(struct s_140a60be0_0 *a1, void *a2)
{
    void *v1;
    struct s_142aa9590_0 *v2;

    if (*(uint32_u *)a2 != 0) {
        v1 = (void *)sub_140a60af0(a1, 0);
        if (v1 != NULL) {
            v2 = (struct s_142aa9590_0 *)VCALL(v1, 9)(v1);
            if (v2 != NULL) {
                sub_142ab1630(v2, a2, 0, 0); return;
            }
        }
    }
    return;
}

void sub_140114d70(struct s_140114d70_0 *a1, struct s_140114d70_1 *a2, struct s_140114d70_2 *a3, uint64_t a4, uint64_t a5)
{
    struct s_140114d70_32 *v1;
    uint32_t v2;
    struct s_140114e40_0 *v3;
    uint64_t v4, v5, v7;
    void *v6;

    v1 = (struct s_140114d70_32 *)a5;
    sub_140114e20(v1);
    v2 = a3->f0x10_32;
    v3 = (struct s_140114e40_0 *)sub_140301600(a1->f0x0_32, a2->f0x9c_32);
    v4 = sub_140301640(a1->f0xb0_64, a1->f0xb8_16, v2);
    if (v3 == NULL) {
        return;
    }
    if ((uint8_t)v4 != 0) {
        return;
    }
    if ((uint8_t)sub_1450af3b0(v3, v2) == 0) {
        return;
    }
    ((void (*)(FD_ANYARGS))sub_140114e40)(v3, a2, a3, a4, v1,   &v5);
    v6 = (void *)v1->f0x8_64;
    if (__builtin_expect(!!(v6 == NULL), 0)) {
        v7 = (v5 & 0xffffffffffff0000) | 0xffff;
    } else {
        v7 = VCALL(v6, 7)(v6);
    }
    v1->f0x0_16 = v7;
    return;
}

void sub_140114e20(struct s_140114e20_0 *a1)
{
    a1->f0x8_64 = 0;
    return;
}

int32_t class_1464edfb0__vf11(uint64_t a1, struct s_141188690_0 *a2, struct s_141188020_1 *a3)
{
    return sub_141188020(a2, a3);
}

void sub_140114e40(struct s_140114e40_0 *a1, void *a2, struct s_140114e40_2 *a3, uint64_t a4, uint64_t a5)
{
    struct s_140114e20_0 *v1;
    uint32_t v2, v3, v5;
    uint64_t v4, v6, v9;
    void *v7;
    struct s_140114e40_32 *v8;
    uint64_t local_a28;
    uint8_t local_a20[258];
    uint8_t local_918[2264];

    v1 = (struct s_140114e20_0 *)a5;
    local_a28 = a4;
    sub_140114e20(v1);
    v2 = a3->f0x10_32;
    if (__builtin_expect(!!(!((*(uint32_u *)(sub_1450af430(a1) + ((uint64_t)(v2 >> 5) << 2)) >> (v2 & 0x1f)) & 1)), 1)) {
        return;
    }
    v3 = (uint32_t)sub_1451c44a0(a1->f0x8_64, a1->f0x10_16, v2);
    if ((int32_t)v3 >= 0) {
        *(uint16_u *)local_a20 = 0;
        *(uint8_t *)&local_a20[2] = 1;
        *(v256_u *)&local_a20[8] = v256(0, 0, 0, 0);
        *(v256_u *)&local_a20[40] = v256(0, 0, 0, 0);
        *(uint16_u *)&local_a20[72] = 0;
        *(uint128_u *)&local_a20[88] = 0;
        *(uint128_u *)&local_a20[100] = 0;
        *(v256_u *)&local_a20[128] = v256(0, 0, 0, 0);
        *(v256_u *)&local_a20[160] = v256(0, 0, 0, 0);
        *(v256_u *)&local_a20[192] = v256(0, 0, 0, 0);
        *(v256_u *)&local_a20[224] = v256(0, 0, 0, 0);
        *(uint16_u *)&local_a20[256] = 0;
        *(ptr_u *)&local_a20[80] = a3;
        sub_144ed0120(local_a20, 0, a2);
        v4 = VCALL(a3, 57)(a3, 0, a2);
        sub_144ed0120(local_a20, 1, v4);
        sub_144ed0120(local_a20, 2, VCALL(a3, 61)(a3, 1, v4));
        ((void * (*)(FD_ANYARGS))sub_144ed0150)(local_918, 2);
        *(ptr_u *)&local_a20[120] = local_918;
        v5 = a1->f0x10_16;
        if (v3 < v5) {
            v6 = v3;
            do {
                if (*(uint32_u *)(a1->f0x8_64 + (v6 << 2)) != v2) break;
                v7 = *(ptr_u *)(a1->f0x18_64 + (v6 << 3));
                if (v7 != NULL) {
                    v8 = (struct s_140114e40_32 *)a5;
                    VCALL(v7, 1)(v7, a2, a3, local_a28, v8, local_a20);
                    if (v8->f0x8_64 != 0) {
                        return;
                    }
                }
                v6 = v6 + 1;
            } while ((int32_t)v6 < (int32_t)v5);
        }
    }
    v9 = a1->f0x0_64;
    if (v9 != 0) {
        sub_140114e40(v9, a2, a3, local_a28, a5);
    }
    return;
}
