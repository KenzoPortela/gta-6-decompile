#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_140313fc0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/physics/physics_140054df0.h"
#include "americas/src/sub_story/game/streaming/streaming_1401941b0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_144da2350.h"
#include "americas/src/sub_story/game/renderer/renderer_1450498a0.h"
#include "americas/src/sub_story/game/physics/physics_1451d2410.h"

void sub_140313fc0(struct s_140313fc0_0 *a1, uint64_t a2, void *a3, uint32_t a4)
{
    uint64_t v1, v2, v3;
    uint32_t v4, v5, v6, v7, v8;
    uint8_t local_48[8];

    v1 = a4;
    if (a1->f0x20_64 != 0) {
        v2 = sub_1451d2410(a1, a2, v1);
        sub_140054df0(local_48, (uint32_t)v2, v1, 1, 1);
        sub_1401941b0(a1, a2, a3, 0, v1);
        sub_1450498a0(local_48);
    } else {
        if (((a4 != 16) | (a2 != 0)) != 0) {
            sub_140004b40(&g_1478f5e00);
            v3 = a2 & 0xfff;
            if (v3 != 0) {
                ((fn_t)*(uint64_u *)(*(uint64_u *)&g_1478f5eb0 + 96))(&g_1478f5eb0, a1->f0x30_64, a2 & 0xfffffffffffff000, &g_1479fb000, 4096);
                v4 = 4096 - (uint32_t)v3;
                v5 = a4 < v4 ? a4 : v4;
                memcpy(a3, (void *)&g_1479fb000 + v3, v5);
                v1 = a4 - v5;
                a3 = a3 + v5;
                a2 = a2 + v5;
            }
            if ((uint32_t)v1 >= 4097) {
                if ((uint64_t)a3 << 52 == 0) {
                    v6 = (uint32_t)v1 & 0xfffff000;
                    ((fn_t)*(uint64_u *)(*(uint64_u *)&g_1478f5eb0 + 96))(&g_1478f5eb0, a1->f0x30_64, a2, a3, v6);
                    v1 = (uint32_t)v1 & 0xfff;
                    a2 = a2 + v6;
                    a3 = a3 + v6;
                } else {
                    if ((uint32_t)v1 <= 0xffff) goto L_b7;
                    v7 = (uint32_t)v1 >> 16;
                    do {
                        ((fn_t)*(uint64_u *)(*(uint64_u *)&g_1478f5eb0 + 96))(&g_1478f5eb0, a1->f0x30_64, a2, &g_1479fb000, 0x10000);
                        memcpy(a3, &g_1479fb000, 0x10000);
                        a3 = a3 + 0x10000;
                        a2 = a2 + 0x10000;
                        v7 = v7 - 1;
                    } while (v7 != 0);
                    v1 = (uint16_t)v1;
                }
            }
            if ((uint32_t)v1 == 0) {
                sub_144d9dab0(&g_1478f5e00); return;
            }
        L_b7:
            v8 = (uint32_t)sub_144da2350(((uint32_t)v1 + 4095) & 0x1f000);
            ((fn_t)*(uint64_u *)(*(uint64_u *)&g_1478f5eb0 + 96))(&g_1478f5eb0, a1->f0x30_64, a2, &g_1479fb000, v8);
            memcpy(a3, &g_1479fb000, (uint32_t)v1);
            sub_144d9dab0(&g_1478f5e00); return;
        }
        *(uint128_u *)a3 = *(uint128_u *)((void *)a1 + 56);
    }
    return;
}
