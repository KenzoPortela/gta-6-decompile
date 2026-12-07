#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1427c8a90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/physics/physics_140065fb0.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141143140.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141143180.h"
#include "americas/src/sub_story/game/peds/peds_141c36490.h"
#include "americas/src/sub_story/game/peds/peds_1427717f0.h"
#include "americas/src/sub_story/game/peds/peds_1427c23f0.h"
#include "americas/src/sub_story/game/peds/peds_1427c6390.h"
#include "americas/src/sub_story/game/peds/peds_1427c8a10.h"

int8_t sub_1427c8a90(uint32_t a1, void *a2)
{
    uint32_t v1, v3;
    struct s_1427c8a90_32 *v2;
    void *v4;
    uint64_t v5, v7;
    struct s_1427c8a90_33 *v6;
    uint32_t local_20;
    uint32_t local_1c;

    sub_142772700(&local_20);
    sub_141143180(&local_1c, a1, local_20);
    v1 = local_1c;
    if ((uint16_t)v1 == 0xffff) {
        return 0;
    }
    v2 = (struct s_1427c8a90_32 *)sub_141143140(v1);
    v3 = v2->f0x4_32;
    if (v3 == 0) {
        return 0;
    }
    v4 = (void *)v2->f0x8_64;
    v5 = (uint64_t)v3 << 3;
    for (;;) {
        v6 = (struct s_1427c8a90_33 *)sub_140065fb0(0, *(uint32_u *)v4);
        if (v6 != NULL && v6->f0x18_32 == 0xa9b16c2e) break;
        if (v5 == 8) {
            return 0;
        }
        v4 = v4 + 8;
        v5 = v5 - 8;
    }
    v7 = *(uint64_u *)v4;
    *(uint64_u *)a2 = v7;
    return (uint32_t)v7 != 0;
}

int32_t sub_1427c8b10(uint32_t a1, void *a2, void *a3, void *a4)
{
    if ((uint8_t)sub_1427c8a10(a1, a2, a4) == 0) {
        return 0;
    }
    return sub_1427c8a90(a1, a3);
}

void sub_1427c8b40(void *a1, uint32_t a2)
{
    uint32_t v1, v3;
    struct s_1427c8b40_32 *v2;
    uint64_t v4;
    int32_t v5, v7;
    bool v6;

    if (*(uint16_u *)&g_1478aba50 == 0) {
        v1 = 0x44e21c90;
        *(uint32_u *)a1 = v1;
        return;
    }
    v2 = (struct s_1427c8b40_32 *)&g_1478aba40;
    v3 = 0;
    for (;;) {
        v4 = v2->f0x8_64 + ((uint64_t)v3 << 3);
        if (*(uint32_u *)(v4 + 4) == a2) break;
        v5 = v3 + 1;
        v6 = v5 >= v2->f0x10_16;
        v7 = v6 ? 0 : v5;
        v2 = v6 ? NULL : v2;
        if (((v7 == 0) & (v2 == NULL)) != 0) {
            v1 = 0x44e21c90;
            *(uint32_u *)a1 = v1;
            return;
        }
        v3 = v7;
    }
    v1 = *(uint32_u *)v4;
    *(uint32_u *)a1 = v1;
    return;
}

int32_t sub_1427c8ba0(uint32_t a1)
{
    uint16_t v1;
    struct s_1427c8ba0_32 *v2, *v4;
    uint64_t v3, v5;
    void *v6;
    uint32_t v7, v8;

    if (a1 == 0) {
        return 0;
    }
    v1 = *(uint16_u *)&g_1478aba50;
    if (v1 == 0) {
        return 0;
    }
    v2 = *(ptr_u *)&g_1478aba48;
    v3 = v1;
    v4 = v2;
    do {
        v5 = v3 >> 1;
        v6 = (void *)v4 + (v5 << 3);
        v7 = *(uint32_u *)v6;
        v3 = v7 >= a1 ? v5 : ~v5 + v3;
        v4 = (struct s_1427c8ba0_32 *)(v7 < a1 ? (uint64_t)v6 + 8 : (uint64_t)v4);
    } while ((int64_t)v3 > 0);
    if ((uint64_t)v4 == (uint64_t)v2 + ((uint64_t)v1 << 3) || v4->f0x0_32 != a1) {
        v8 = 0;
    } else {
        v8 = v4->f0x4_32;
    }
    return v8;
}

void sub_1427c8c00(uint32_t a1, uint32_t a2)
{
    uint16_t v1;
    struct s_1427c8c00_32 *v2, *v4;
    uint64_t v3, v6;
    int64_t v5;
    uint32_t v7, v9;
    struct s_1427c8c00_33 *v8;
    uint8_t local_40[8];
    uint32_t local_38;
    uint32_t local_34;
    uint8_t local_30[8];

    if (a1 == 0) {
        return;
    }
    v1 = *(uint16_u *)&g_1478aba18;
    if (v1 == 0) {
        return;
    }
    v2 = *(ptr_u *)&g_1478aba10;
    v3 = v1;
    v4 = v2;
    v5 = v1;
    do {
        v3 = v3 >> 1;
        v6 = v3 * 2376;
        if (*(uint32_u *)((void *)v4 + v6) < a1) {
            v3 = ~v3 + v5;
            v4 = (void *)v4 + 2376 + v6;
        }
        v5 = v3;
    } while (v5 > 0);
    if ((uint64_t)v4 == (uint64_t)v2 + (uint64_t)v1 * 2376 || v4->f0x0_32 != a1) {
        return;
    }
    sub_141143180(&local_34, a1, 0x3db5f65a);
    v7 = local_34;
    if ((uint16_t)v7 == 0xffff) {
        return;
    }
    v8 = (struct s_1427c8c00_33 *)sub_141143140(v7);
    if (v8 == NULL || v8->f0x4_32 == 0) {
        return;
    }
    *(uint64_u *)local_40 = 0;
    if ((uint8_t)sub_1427c8a90(a1, local_40) != 0) {
        if ((uint32_t)sub_1427c8ba0(*(uint32_u *)&local_40[4]) < a2) {
            sub_1427c8b40(&local_38, a2);
            v9 = local_38;
            if (v9 != 0) {
                *(uint32_u *)local_30 = *(uint32_u *)local_40;
                *(uint32_u *)&local_30[4] = v9;
                sub_142777970(local_30, v7);
                v4->f0x34_32 = v9;
                v4->f0x38_64 = (uint32_t)sub_1427c2f60(a1);
                sub_1427c6390(a1);
            }
        }
    }
    return;
}
