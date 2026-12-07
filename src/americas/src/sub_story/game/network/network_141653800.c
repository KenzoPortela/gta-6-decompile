#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141653800.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/task/ai_140c450c0.h"
#include "americas/src/sub_story/game/peds/peds_141653980.h"
#include "americas/src/sub_story/game/peds/peds_1416539ca.h"
#include "americas/src/sub_story/3rdparty/tls/tls_1421591b3.h"
#include "americas/src/sub_story/game/network/network_1441d3ec0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/network/network_1457d1ec0.h"

void sub_141653800(uint32_t a1)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v10;
    uint8_t v8, v9;
    struct s_1416539ca_0 *v11;

    sub_140004b40(&g_149a61fa0);
    if ((int32_t)a1 < 0) {
        v1 = (uint64_t)&g_146cb48e8;
        v2 = 1;
        v3 = 3853;
        v4 = 0xc03e3655;
    } else {
        if (a1 <= 47) {
            v5 = a1;
            v6 = v5 << 6;
            v7 = v6 + (uint64_t)g_149a613d8;
            v8 = *(uint8_t *)v7;
            v9 = v8;
            if ((v8 & 2) != 0 || (v8 & 1) == 0) {
                sub_144d9dab0(&g_149a61fa0); return;
            }
            v10 = v6 + (uint64_t)g_149a613d0;
            v11 = *(ptr_u *)v10;
            if (v11 != NULL) {
                sub_1416539ca(v11);
                sub_14165392a(*(uint64_u *)v10);
                *(uint64_u *)v10 = 0;
                v9 = *(uint8_t *)v7;
            }
            if (*(uint64_u *)(g_149a613c8 + v6) == -1) {
                *(uint8_t *)v7 = v9 & 0xfa;
            } else {
                *(uint8_t *)v7 = v9 | 2;
                if ((uint8_t)sub_141653980()   == 0) {
                    sub_1457d1ec0(&g_146cb48e8, 1, 3876, 0x240a73e0);
                }
            }
            sub_141653940(v5, &g_149a61fe0);
            sub_140004b40(&g_149a61fc0);
            sub_141653940(v5, &g_149a61ff8);
            sub_144d9dab0(&g_149a61fc0);
            sub_144d9dab0(&g_149a61fa0); return;
        }
        v1 = (uint64_t)&g_146cb48e8;
        v2 = 1;
        v3 = 3854;
        v4 = 0xa38040ee;
    }
    sub_1457d1ec0(v1, v2, v3, v4);
    sub_144d9dab0(&g_149a61fa0); return;
}

void sub_14165392a(struct s_14165392a_0 *a1)
{
    if (a1 == NULL) {
        return;
    }
    sub_142181222(a1, *(uint64_u *)(a1->f0x0_64 + 152)); return;
}

void sub_141653940(uint32_t a1, void *a2)
{
    struct s_141653940_32 *v1, *v2;

    v1 = *(ptr_u *)a2;
    if (v1 == NULL) {
        return;
    }
    do {
        v2 = (struct s_141653940_32 *)v1->f0x58_64;
        if (v1->f0x4_32 == a1) {
            sub_1441d3ec0(v1->f0x54_32, 2, 253, 0);
        }
        v1 = v2;
    } while (v1 != NULL);
    return;
}
