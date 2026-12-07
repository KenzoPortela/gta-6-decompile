#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14555e3d0.h"
#include "americas/src/sub_story/game/stats/stats_142205bd0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

struct s_14555e3d0_0 *sub_14555e3d0(struct s_14555e3d0_0 *a1, void *a2, void *a3)
{
    uint64_t v1, v2, v3, v4, v7, v8, v9, v10, v11, v12, v13, v15, v18;
    struct s_14555e3d0_0 *v5, *v14, *v17, *v20;
    int8_t v6;
    void *v16, *v19, *v21;
    uint64_t local_48;

    a1->f0x0_64 = 0;
    a1->f0x10_64 = 0;
    a1->f0x18_64 = 7;
    a1->f0x0_16 = 0;
    v1 = (uint64_t)a3 - (uint64_t)a2;
    if (v1 >= 8) {
        if (v1 > 0x7ffffffffffffffe) {
            sub_14220b8a0();
            __trap("bp");
        }
        v2 = v1 | 7;
        v3 = v2 > 10 ? v2 : 10;
        v4 = v3 > 0x7ffffffffffffffd ? 0x7ffffffffffffffe : v3;
        v5 = (struct s_14555e3d0_0 *)sub_144f97130((v4 << 1) + 2);
        a1->f0x18_64 = v4;
        v5->f0x0_16 = 0;
        a1->f0x0_64 = (uint64_t)v5;
        a1->f0x10_64 = 0;
    }
    while (a2 != a3) {
        v6 = *(uint8_t *)a2;
        v7 = a1->f0x10_64;
        v8 = a1->f0x18_64;
        if (v7 >= v8) {
            if (v7 == 0x7ffffffffffffffe) {
                sub_14220b8a0();
                __trap("bp");
            }
            v9 = v7 + 1;
            local_48 = v9;
            v10 = v9 | 7;
            if (v10 > 0x7ffffffffffffffe) {
                v11 = 0x7ffffffffffffffe;
            } else {
                v12 = v8 >> 1;
                if (0x7ffffffffffffffe - v12 < v8) {
                    v11 = 0x7ffffffffffffffe;
                } else {
                    v13 = v12 + v8;
                    v11 = v10 > v13 ? v10 : v13;
                }
            }
            v14 = (struct s_14555e3d0_0 *)sub_144f97130((v11 << 1) + 2);
            a1->f0x10_64 = v9;
            a1->f0x18_64 = v11;
            if (v8 < 8) {
                v15 = v7 << 1;
                memcpy(v14, a1, v15);
                v16 = (void *)v14 + v15;
                *(uint16_u *)v16 = v6;
                *(uint16_u *)(v16 + 2) = 0;
            } else {
                v17 = (struct s_14555e3d0_0 *)a1->f0x0_64;
                v18 = v7 << 1;
                memcpy(v14, v17, v18);
                v19 = (void *)v14 + v18;
                *(uint16_u *)v19 = v6;
                *(uint16_u *)(v19 + 2) = 0;
                sub_144d9c130(v17);
            }
            a1->f0x0_64 = (uint64_t)v14;
            a2 = a2 + 1;
        } else {
            a1->f0x10_64 = v7 + 1;
            if (v8 < 8) {
                v20 = a1;
            } else {
                v20 = (struct s_14555e3d0_0 *)a1->f0x0_64;
            }
            v21 = (void *)v20 + (v7 << 1);
            *(uint16_u *)v21 = v6;
            *(uint16_u *)(v21 + 2) = 0;
            a2 = a2 + 1;
        }
    }
    return a1;
}
