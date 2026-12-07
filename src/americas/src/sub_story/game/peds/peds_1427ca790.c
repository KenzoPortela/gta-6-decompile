#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1427ca790.h"
#include "americas/src/sub_story/game/network/network_1400f8e20.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141143180.h"
#include "americas/src/sub_story/game/network/network_1417297d0.h"

void sub_1427ca790(uint32_t a1, uint32_t a2, struct s_1427ca790_2 *a3)
{
    uint16_t v1, v7;
    struct s_1427ca790_32 *v2, *v4;
    uint64_t v3, v6, v9, v11;
    int64_t v5;
    struct s_1427ca790_33 *v8, *v10;
    void *v12;
    uint32_t v13;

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
            v4 = (void *)v4 + 2376 + v6;
            v3 = ~v3 + v5;
        }
        v5 = v3;
    } while (v5 > 0);
    if ((uint64_t)v4 == (uint64_t)v2 + (uint64_t)v1 * 2376 || v4->f0x0_32 != a1) {
        return;
    }
    v7 = v4->f0x58_16;
    if (v7 == 0) {
        return;
    }
    v8 = (struct s_1427ca790_33 *)v4->f0x50_64;
    v9 = v7;
    v10 = v8;
    do {
        v11 = v9 >> 1;
        v12 = (void *)v10 + v11 * 20;
        v13 = *(uint32_u *)v12;
        v9 = v13 >= a2 ? v11 : ~v11 + v9;
        v10 = (struct s_1427ca790_33 *)(v13 < a2 ? (uint64_t)v12 + 20 : (uint64_t)v10);
    } while ((int64_t)v9 > 0);
    if ((uint64_t)v10 != (uint64_t)v8 + (uint64_t)v7 * 20 && v10->f0x0_32 == a2) {
        v10->f0x4_64 = a3->f0x0_64;
        v10->f0xc_32 = a3->f0x8_32;
        v10->f0x10_32 = a3->f0xc_32;
    }
    return;
}
