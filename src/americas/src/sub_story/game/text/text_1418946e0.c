#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1418946e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405d1950.h"
#include "americas/src/sub_story/game/task/ai_140a613e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_14526f780.h"

void sub_1418946e0(uint32_t a1, struct s_1418946e0_1 *a2)
{
    struct s_1418946e0_32 *v1;
    void *v2;
    uint64_t v3;

    if ((uint8_t)sub_144e238f0(a2->f0x9c_32) != 0) {
        v1 = (struct s_1418946e0_32 *)sub_14526f780(a1);
        if (v1 != NULL) {
            v2 = (void *)v1->f0x1888_64;
            if (v2 != NULL) {
                v3 = sub_140a613e0(a2);
                sub_141894740(v2 + 48, (uint32_t)v3, &g_149e40b6c); return;
            }
        }
    }
    return;
}

void sub_141894740(struct s_141894740_0 *a1, uint32_t a2, struct s_141894740_2 *a3)
{
    struct s_141894740_32 *v1;
    uint128_t v2;

    if (a3->f0x1c_8 != 1) {
        return;
    }
    v1 = (struct s_141894740_32 *)sub_1418947d0(a1->f0x0_64, a1->f0x8_16, a2);
    if (v1 == NULL || (a3->f0x17_8 == 1 && *(uint32_u *)&g_14abbef40 - v1->f0x8_32 >= 251)) {
        v1 = (struct s_141894740_32 *)sub_141894800(a1);
    }
    v1->f0x0_32 = a3->f0x0_32;
    v1->f0x4_32 = a2;
    v1->f0x21_8 = a3->f0x15_8;
    v1->f0x22_8 = a3->f0x16_8;
    v1->f0x20_8 = a3->f0x14_8;
    v1->f0xc_32 = a3->f0x18_32;
    v2 = *(uint128_u *)((void *)a3 + 4);
    *(uint128_u *)((void *)v1 + 16) = v_shuffle32x4(v2, v2, 0, 2, 1, 3);
    v1->f0x8_32 = *(uint32_u *)&g_14abbef40;
    return;
}

void *sub_1418947d0(void *a1, uint16_t a2, uint32_t a3)
{
    uint32_t v1, v4;
    uint64_t v2, v3;
    bool v5;

    if (a2 != 0) {
        v1 = 0;
        v2 = 0;
        v3 = a2;
        for (;;) {
            if (*(uint32_u *)(a1 + 4) == a3) {
                v4 = *(uint32_u *)(a1 + 8);
                v5 = v4 > v1;
                v1 = v5 ? v4 : v1;
                v2 = v5 ? (uint64_t)a1 : v2;
            }
            if (v3 == 1) {
                return (void *)v2;
            }
            a1 = a1 + 36;
            v3 = v3 - 1;
        }
    }
    return NULL;
}

void *sub_141894800(struct s_141894800_0 *a1)
{
    uint16_t v1;
    uint64_t v2;
    void *v3, *v4;

    v1 = a1->f0x8_16;
    if (__builtin_expect(!!(v1 == a1->f0xa_16), 0)) {
        sub_141894860(a1, (uint64_t)v1 + 16, v1);
        v2 = a1->f0x8_16;
    } else {
        v2 = v1;
    }
    v3 = (void *)a1->f0x0_64;
    a1->f0x8_16 = v2 + 1;
    v4 = v3 + (uint64_t)(uint16_t)v2 * 36;
    *(v256_u *)v4 = v256(0, 0, 0, 0);
    *(uint32_u *)(v4 + 31) = 0;
    return v4;
}

void sub_141894860(struct s_141894860_0 *a1, uint32_t a2, uint32_t a3)
{
    uint64_t v1, v3, v5, v6, v8;
    void *v2, *v4;
    struct s_141894860_32 *v7;

    v1 = a2;
    v2 = (void *)a1->f0x0_64;
    v3 = (v1 << 2) + (v1 << 5);
    v4 = (void *)sub_144d9c140(4, v3);
    v5 = a3;
    v6 = (v5 << 2) + (v5 << 5);
    memcpy(v4, v2, v6);
    if (a3 != a2) {
        v7 = v4 + v6;
        v8 = v3 - v6;
        do {
            if (v7 != NULL) {
                *(v256_u *)v7 = v256(0, 0, 0, 0);
                v7->f0x1f_32 = 0;
            }
            v7 = (void *)v7 + 36;
            v8 = v8 - 36;
        } while (v8 != 0);
    }
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        sub_144d9c130(v2);
    }
    a1->f0xa_16 = a2;
    a1->f0x0_64 = (uint64_t)v4;
    return;
}
