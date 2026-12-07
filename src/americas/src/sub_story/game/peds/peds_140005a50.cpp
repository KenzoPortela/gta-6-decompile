#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/stats/stats_140bb91d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14113f620.h"
#include "americas/src/sub_story/game/network/network_144dac8f0.h"
#include "americas/src/sub_story/game/network/network_1456a2550.h"

void sub_140005a50(struct s_140005a50_0 *a1)
{
    uint32_t v1;

    v1 = a1->f0x8_32;
    if (__builtin_expect(!!(v1 == 2), 1)) {
        sub_140005a80(a1->f0x4_32, a1->f0x0_32); return;
    }
    if (v1 == 0) {
        sub_140005bd0(a1->f0x4_32, a1->f0x0_32); return;
    }
    if (v1 != 1) {
        return;
    }
    sub_140005b90(a1->f0x4_32, a1->f0x0_32); return;
}

void sub_140005a80(uint32_t a1, uint32_t a2)
{
    uint64_t local_10;
    uint64_t local_8;

    local_8 = a1;
    local_10 = a2;
    sub_140005ab0(0xfa84c3fc, 0, &local_8, &local_10);
    return;
}

void sub_140005ab0(uint32_t a1, void *a2, void *a3, void *a4)
{
    bool v1;
    uint8_t v2;
    uint64_t v3, v4;
    uint64_t local_c0;
    uint8_t local_b8[88];
    uint8_t local_60[51];

    local_c0 = 0;
    ((struct class_1463973c0 *)((struct class_1463973c0 *)local_b8))->ctor();
    *(ptr_u *)local_b8 = (void *)&g_1462042c0;
    *(uint32_u *)&local_b8[64] = a1;
    v1 = a2 != NULL;
    if (__builtin_expect(!!(v1), 0)) {
        v2 = *(uint8_t *)a2;
    } else {
        v2 = 0;
    }
    *(uint8_t *)&local_b8[68] = v2;
    if (__builtin_expect(!!(a3 == NULL), 0)) {
        v3 = 0;
    } else {
        v3 = *(uint64_u *)a3;
    }
    *(uint64_u *)&local_b8[72] = v3;
    if (__builtin_expect(!!(a4 == NULL), 0)) {
        v4 = 0;
    } else {
        v4 = *(uint64_u *)a4;
    }
    *(uint8_t *)&local_60[48] = v1;
    *(uint8_t *)&local_60[49] = a3 != NULL;
    *(uint64_u *)&local_b8[80] = v4;
    *(v256_u *)local_60 = v256(0, 0, 0, 0);
    *(v256_u *)&local_60[16] = v256(0, 0, 0, 0);
    *(uint8_t *)&local_60[50] = a4 != NULL;
    sub_144dac8f0(local_60, &local_c0, 48);
    *(ptr_u *)local_b8 = (void *)&g_146204330;
    sub_140bb9650(local_b8);
    return;
}

void sub_140005b90(uint32_t a1, uint32_t a2)
{
    uint8_t local_11;
    uint64_t local_10;
    uint64_t local_8;

    local_11 = 0;
    local_8 = a1;
    local_10 = a2;
    sub_140005ab0(0x1219db73, &local_11, &local_8, &local_10);
    return;
}

void sub_140005bd0(int32_t a1, uint32_t a2)
{
    uint64_t v1;
    uint8_t local_19;
    uint64_t local_18;
    uint64_t local_10;

    local_19 = 1;
    local_10 = (uint32_t)a1;
    local_18 = a2;
    sub_140005ab0(0x1219db73, &local_19, &local_10, &local_18);
    if (a1 > 1541481647) {
        if (a1 == 1541481648) {
            v1 = 1;
        } else {
            if (a1 != 2133687247) {
                return;
            }
            v1 = 3;
        }
    } else if (a1 == 582088105) {
        v1 = 5;
    } else {
        if (a1 != 408274677) {
            return;
        }
        v1 = 2;
    }
    sub_1456a2550(v1);
    return;
}
