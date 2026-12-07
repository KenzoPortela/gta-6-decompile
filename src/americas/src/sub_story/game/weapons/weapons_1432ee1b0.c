#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_1432ee1b0.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14108ad20.h"

void sub_1432ee1b0(struct s_1432ee1b0_0 *a1, struct s_1432ee1b0_1 *a2, void *a3)
{
    float v1;
    uint64_t v2, v3;
    uint32_t v4;
    uint32_t local_1c;

    v1 = a1->f0x10_f32;
    if (1.0f > v1) {
        v2 = *(uint64_u *)a3;
        v3 = (uint64_t)(uint32_t)v2 * 0x5cdcfaa7 + (v2 >> 32);
        *(uint64_u *)a3 = v3;
        if ((float)(int32_t)((uint32_t)v3 & 0x7fffff) * 1.1920929e-7f > v1) {
            return;
        }
    }
    sub_1432ee230(&local_1c, a1->f0x1c_32, a1->f0x20_64, a3);
    v4 = local_1c;
    if (v4 == 0) {
        return;
    }
    a2->f0x4_32 = v4;
    a2->f0x0_32 = a1->f0x14_32;
    return;
}

void sub_1432ee230(void *a1, uint64_t a2, void *a3, void *a4)
{
    uint64_t v1, v3, v5, v6;
    uint32_t v2, v10;
    int32_t v4, v9, v11;
    int64_t v7, v8;

    if ((uint32_t)a2 == 0) {
        *(uint32_u *)a1 = a2;
        return;
    }
    if ((uint32_t)a2 == 1) {
        a2 = *(uint32_u *)a3;
        *(uint32_u *)a1 = a2;
        return;
    }
    v1 = (uint32_t)a2;
    v2 = 0;
    v3 = 0;
    do {
        v4 = v2 + *(uint32_u *)(a3 + (v3 << 3) + 4);
        v3 = v3 + 1;
        v2 = v4;
    } while (v1 != v3);
    v5 = *(uint64_u *)a4;
    v6 = (uint64_t)(uint32_t)v5 * 0x5cdcfaa7 + (v5 >> 32);
    *(uint64_u *)a4 = v6;
    v7 = (uint32_t)v6 & 0x7fffffff;
    v8 = v7 / v4;
    if ((int32_t)v8 != v8) __trap("de");
    v9 = v7 % v4;
    v10 = 0;
    do {
        v11 = v10 + *(uint32_u *)(a3 + 4);
        if (v11 > v9) {
            a2 = *(uint32_u *)a3;
            *(uint32_u *)a1 = a2;
            return;
        }
        v10 = v11;
        a3 = a3 + 8;
        v1 = v1 - 1;
    } while (v1 != 0);
    a2 = 0;
    *(uint32_u *)a1 = a2;
    return;
}

void sub_1432ee2a0(uint32_t a1, struct s_1432ee2a0_1 *a2, void *a3, struct s_1432ee2a0_3 *a4, uint64_t a5)
{
    void *v1;
    float v2, v4, v5;
    uint64_t v3, v6, v7;
    uint32_t v8;
    uint32_t local_5c;

    if (a1 == 0) {
        return;
    }
    v1 = (void *)a5;
    v2 = *(float_u *)a3;
    v3 = (uint64_t)a1 << 5;
    do {
        v4 = a2->f0x4_f32;
        if (v2 > v4 * v4) goto continue_b7;
        v5 = a2->f0x0_f32;
        if (1.0f > v5) {
            v6 = *(uint64_u *)v1;
            v7 = (uint64_t)(uint32_t)v6 * 0x5cdcfaa7 + (v6 >> 32);
            *(uint64_u *)v1 = v7;
            if ((float)(int32_t)((uint32_t)v7 & 0x7fffff) * 1.1920929e-7f > v5) goto continue_b7;
        }
        sub_1432ee230(&local_5c, a2->f0x14_32, a2->f0x18_64, v1);
        v8 = local_5c;
        if (v8 != 0) {
            a4->f0x4_32 = v8;
            a4->f0x0_32 = a2->f0x8_32;
            a4->f0x8_32 = a2->f0x4_32;
            return;
        }
        v2 = *(float_u *)a3;
    continue_b7:
        a2 = (void *)a2 + 32;
        v3 = v3 - 32;
    } while (v3 != 0);
    return;
}
