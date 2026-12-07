#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1412e8560.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/vfx/vfx_1401d89d0.h"
#include "americas/src/sub_story/game/peds/peds_1401eb240.h"
#include "americas/src/sub_story/game/stats/stats_144fc2ca0.h"

void *sub_1412e8560(struct s_1412e8590_0 *a1, void *a2, uint8_t a3)
{
    uint8_t local_18[20];

    *(uint128_t *)local_18 = *(uint128_u *)a2;
    *(uint32_u *)&local_18[16] = 0;
    return (void *)sub_1412e8590(a1, local_18, a3, 0);
}

uint64_t sub_1412e8590(struct s_1412e8590_0 *a1, struct s_1412e8590_1 *a2, uint8_t a3, uint64_t a4)
{
    uint16_t v1, v4;
    uint64_t v2, v3, v5, v8, v9;
    void *v6, *v7;
    uint32_t v10;
    struct s_1401d89d0_1 *v11;

    if (a2->f0x0_64 == 0 || a2->f0x8_64 == 0) {
        if ((uint8_t)sub_144fc2ca0(a2->f0x10_32) != 0) {
            return 0;
        }
        a4 = (uint32_t)a4;
    }
    v1 = a1->f0x80_16;
    if (v1 == 0) {
        return 0;
    }
    v2 = (uint8_t)a4 != 0 ? (uint64_t)48 : 8;
    v3 = 0;
    v4 = v1;
    for (;;) {
        v5 = v3 << 3;
        v6 = *(ptr_u *)(a1->f0x78_64 + v5);
        v7 = v6 + v2;
        v8 = *(uint64_u *)v7;
        if (v8 != 0) {
            v9 = *(uint64_u *)(v7 + 8);
            if (v9 != 0) {
                if (v9 != a2->f0x8_64 || v8 != a2->f0x0_64) goto L_b10;
                goto L_b8;
            }
        }
        if ((uint8_t)sub_144fc2ca0(*(uint32_u *)(v7 + 16)) != 0 && (a2->f0x0_64 == 0 || a2->f0x8_64 == 0)) {
            if ((uint8_t)sub_144fc2ca0(a2->f0x10_32) != 0) goto L_b8;
        }
    L_b10:
        v10 = *(uint32_u *)(v7 + 16);
        if ((uint8_t)sub_144fc2ca0(v10) != 0) goto continue_b11;
        if (v10 != a2->f0x10_32) goto continue_b11;
    L_b8:
        if (a3 == 0) {
            return (uint64_t)v6;
        }
        v11 = *(ptr_u *)v6;
        if (v11 == NULL) goto continue_b11;
        if (sub_1401d89d0(v6 + 128, v11) != 0) {
            return *(uint64_u *)(a1->f0x78_64 + v5);
        }
        v4 = a1->f0x80_16;
    continue_b11:
        v3 = v3 + 1;
        if (v3 >= v4) {
            return 0;
        }
    }
}
