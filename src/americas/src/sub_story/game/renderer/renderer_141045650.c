#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141045650.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405dcc20.h"
#include "americas/src/sub_story/game/renderer/renderer_1412393a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/audio/audio_144e62910.h"

int32_t sub_141045650(struct s_141045650_0 *a1, struct s_141045650_1 *a2)
{
    struct s_141045650_32 *v1;
    uint32_t v2, v5, v7, v15, v16;
    void *v3, *v9, *v13, *v14, *v17;
    bool v4;
    struct s_141045650_33 *v6, *v11;
    struct s_141045810_1 *v8;
    uint16_t v10;
    uint64_t v12;
    uint8_t local_40[24];

    sub_140004b40(&g_1492512a0);
    v1 = (struct s_141045650_32 *)sub_144e62910(a2->f0x9c_32);
    if (v1 != NULL) {
        v2 = v1->f0x18_32;
        if (v2 != -1) {
            v3 = (void *)a1->f0x1240_64;
            v4 = v3 == NULL;
            if (!v4 && v2 == *(uint32_u *)v3) {
                v5 = v2;
                sub_144d9dab0(&g_1492512a0);
                return v5;
            }
            v6 = (struct s_141045650_33 *)a1->f0x1260_64;
            if (__builtin_expect(!!(v6 == NULL), 0)) {
                v7 = 0xffffffff;
            } else {
                v7 = v6->f0x0_32;
            }
            if (v7 <= v2 && (v4 || *(uint32_u *)v3 >= v2)) {
                v8 = (struct s_141045810_1 *)sub_141239530(a1, v2);
                if (v8 != NULL) {
                    sub_141045810((void *)a1 + 4640, v8);
                }
            }
        }
    }
    v9 = (void *)a1 + 4640;
    if (__builtin_expect(!!((uint32_t)sub_1410457f0(v9) == 0), 0)) {
        v10 = a1->f0x12d8_16;
        v11 = (struct s_141045650_33 *)a1->f0x1260_64;
        if (__builtin_expect(!!(v10 == a1->f0x12da_16), 0)) {
            sub_1410458c0((void *)a1 + 4816, (uint64_t)v10 + 16, v10);
            v12 = a1->f0x12d8_16;
        } else {
            v12 = v10;
        }
        v13 = (void *)a1->f0x12d0_64;
        a1->f0x12d8_16 = v12 + 1;
        v14 = v13 + (uint64_t)(uint16_t)v12 * 24;
        *(uint64_u *)(v14 + 16) = v11->f0x10_64;
        *(uint128_u *)v14 = *(uint128_u *)v11;
        sub_141045810(v9, a1->f0x1260_64);
    }
    if ((~a2->f0xa4_32 & 0x7ffe) == 0) {
        v15 = 0xffffffff;
    } else {
        v16 = a2->f0xa0_32;
        if ((uint8_t)sub_144d9d7a0((uint16_t)v16, v16 >> 16) != 0) {
            v15 = (int16_t)v16;
        } else {
            v15 = 0xffffffff;
        }
    }
    *(uint128_u *)&local_40[8] = 0;
    v17 = (void *)a1->f0x1240_64;
    if (v17 == NULL) {
        v5 = 0;
    } else {
        v5 = *(uint32_u *)v17 + 1;
    }
    *(uint32_u *)local_40 = v5;
    *(uint32_u *)&local_40[4] = v15;
    sub_141045840(v9, local_40);
    sub_144d9dab0(&g_1492512a0);
    return v5;
}

int32_t sub_1410457f0(struct s_1410457f0_0 *a1)
{
    void *v1;
    struct s_1410457f0_32 *v2;
    uint32_t v3;

    v1 = (void *)a1 + 120;
    v2 = (struct s_1410457f0_32 *)a1->f0x70_64;
    for (v3 = 0; v2 != v1; v2 = v2->f0x20_64, v3 = v3 + 1) {
    }
    return v3;
}

void sub_141045810(void *a1, struct s_141045810_1 *a2)
{
    sub_141045890(a2->f0x18_64, a2->f0x20_64);
    sub_1410458a0(a1 + 80, a2); return;
}

void sub_141045840(struct s_141045840_0 *a1, struct s_141045840_1 *a2)
{
    struct s_141045840_32 *v1;

    v1 = (struct s_141045840_32 *)a1->f0x70_64;
    if (__builtin_expect(!!((uint64_t)v1 == (uint64_t)a1 + 120), 0)) {
        return;
    }
    v1->f0x10_64 = a2->f0x10_64;
    *(uint128_u *)v1 = *(uint128_u *)a2;
    sub_141045890(v1->f0x18_64, v1->f0x20_64);
    sub_1410458a0(a1, v1); return;
}

void sub_141045890(struct s_141045890_0 *a1, struct s_141045890_1 *a2)
{
    a2->f0x18_64 = (uint64_t)a1;
    a1->f0x20_64 = (uint64_t)a2;
    return;
}

void sub_1410458a0(struct s_1410458a0_0 *a1, struct s_1410458a0_0 *a2)
{
    struct s_1410458a0_0 *v1;

    v1 = (struct s_1410458a0_0 *)a1->f0x20_64;
    a2->f0x20_64 = (uint64_t)v1;
    v1->f0x18_64 = (uint64_t)a2;
    a2->f0x18_64 = (uint64_t)a1;
    a1->f0x20_64 = (uint64_t)a2;
    return;
}

void sub_1410458c0(struct s_1410458c0_0 *a1, uint32_t a2, uint32_t a3)
{
    uint64_t v1, v3, v5, v6, v8;
    void *v2, *v4, *v7;

    v1 = a2;
    v2 = (void *)a1->f0x0_64;
    v3 = (v1 << 3) + (v1 << 4);
    v4 = (void *)sub_144d9c140(8, v3);
    v5 = a3;
    v6 = (v5 << 3) + (v5 << 4);
    memcpy(v4, v2, v6);
    if (a3 != a2) {
        v7 = v4 + v6;
        v8 = v3 - v6;
        do {
            if (v7 != NULL) {
                *(uint128_u *)v7 = 0;
                *(uint64_u *)(v7 + 16) = 0;
            }
            v7 = v7 + 24;
            v8 = v8 - 24;
        } while (v8 != 0);
    }
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        sub_144d9c130(v2);
    }
    a1->f0xa_16 = a2;
    a1->f0x0_64 = (uint64_t)v4;
    return;
}
