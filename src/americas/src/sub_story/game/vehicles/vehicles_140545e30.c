#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140545e30.h"
#include "americas/src/sub_story/game/peds/peds_1401eb240.h"
#include "americas/src/sub_story/game/stats/stats_144fc2ca0.h"

uint64_t sub_140545e30(uint32_t a1, struct s_140545e30_1 *a2, struct s_140545e30_2 *a3)
{
    uint64_t v1, v2, v3, v6, v7, v8, v13, v14;
    struct s_140545e30_1 *v4, *v5;
    void *v9;
    uint32_t v10, v15;
    bool v11;
    uint8_t v12;
    uint8_t local_51;
    uint8_t local_50[8];

    if (a1 != 0) {
        v1 = a1;
        v2 = a3->f0x0_64;
        v3 = a3->f0x8_64;
        v4 = a2;
        v5 = (void *)a2 + v1 * 24;
        v6 = (v1 << 3) + (v1 << 4);
        do {
            v7 = v4->f0x0_64;
            if (v7 != 0) {
                v8 = v4->f0x8_64;
                if (v8 != 0) {
                    if (((v7 ^ v2) | (v8 ^ v3)) != 0) goto L_b7;
                    v9 = (void *)a2 + v1 * 24;
                    return ((uint64_t)v9 & 0xffffffffffffff00) | (uint8_t)(v4 != v9);
                }
            }
            v10 = v4->f0x10_32;
            *(ptr_u *)local_50 = v5;
            v11 = v2 == 0;
            v12 = v3 == 0;
            local_51 = v12;
            v13 = sub_144fc2ca0(v10);
            v5 = *(ptr_u *)local_50;
            if ((uint8_t)v13 != 0 && (v11 | v12) != 0) {
                v14 = sub_144fc2ca0(a3->f0x10_32);
                v5 = *(ptr_u *)local_50;
                if ((uint8_t)v14 != 0) {
                    v9 = (void *)a2 + v1 * 24;
                    return ((uint64_t)v9 & 0xffffffffffffff00) | (uint8_t)(v4 != v9);
                }
            }
        L_b7:
            v15 = v4->f0x10_32;
            *(uint32_u *)local_50 = a3->f0x10_32;
            if ((uint8_t)sub_144fc2ca0(v15) == 0 && v15 == *(uint32_u *)local_50) {
                v9 = (void *)a2 + v1 * 24;
                return ((uint64_t)v9 & 0xffffffffffffff00) | (uint8_t)(v4 != v9);
            }
            v4 = (void *)v4 + 24;
            v6 = v6 - 24;
        } while (v6 != 0);
        v4 = v5;
    } else {
        v1 = 0;
        v4 = a2;
    }
    v9 = (void *)a2 + v1 * 24;
    return ((uint64_t)v9 & 0xffffffffffffff00) | (uint8_t)(v4 != v9);
}
