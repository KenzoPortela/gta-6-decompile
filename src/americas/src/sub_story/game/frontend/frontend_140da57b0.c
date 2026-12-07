#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_140da57b0.h"
#include "americas/src/sub_story/game/peds/peds_1454c03e0.h"

int32_t sub_140da57b0(void *a1, void *a2, uint32_t a3, struct s_140da57b0_3 *a4, uint32_t a5, uint32_t a6, uint64_t a7)
{
    uint8_t v1, v4, v6, v8, v13;
    uint32_t v2, v11, v12;
    uint64_t v3, v5, v7, v9, v14;
    void *v10;
    uint8_t local_40[40];
    uint128_t local_18;

    v1 = a4->f0x10_8;
    if (__builtin_expect(!!(v1 == 255), 0)) {
        v2 = 0;
    } else {
        v3 = a4->f0x8_64 + (uint64_t)v1 * 40;
        v2 = (*(uint32_u *)(v3 + 20) * (uint64_t)*(uint32_u *)(v3 + 4)) >> 2;
    }
    *(uint32_u *)local_40 = v2;
    v4 = a4->f0x11_8;
    if (__builtin_expect(!!(v4 == 255), 0)) {
        v5 = 0;
    } else {
        v5 = *(uint64_u *)(a4->f0x8_64 + (uint64_t)v4 * 40 + 8);
    }
    *(uint64_u *)&local_40[8] = v5;
    v6 = a4->f0x12_8;
    if (__builtin_expect(!!(v6 == 255), 0)) {
        v7 = 0;
    } else {
        v7 = *(uint64_u *)(a4->f0x8_64 + (uint64_t)v6 * 40 + 8);
    }
    *(uint64_u *)&local_40[16] = v7;
    v8 = a4->f0x13_8;
    if (v8 == 255) {
        v9 = 0;
    } else {
        v9 = *(uint64_u *)(a4->f0x8_64 + (uint64_t)v8 * 40 + 8);
    }
    *(uint64_u *)&local_40[24] = v9;
    v10 = (void *)a7;
    v11 = a6;
    v12 = a5;
    v13 = a4->f0x14_8;
    if (v13 == 255) {
        v14 = 0;
    } else {
        v14 = *(uint64_u *)(a4->f0x8_64 + (uint64_t)v13 * 40 + 8);
    }
    *(uint64_u *)&local_40[32] = v14;
    local_18 = *(uint128_t *)v10;
    return sub_1454c03e0(a1, a2, a3, local_40, v12, v11, &local_18);
}
