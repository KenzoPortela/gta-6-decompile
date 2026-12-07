#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143b1d470.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/stats/stats_1403534c0.h"
#include "americas/src/sub_story/game/animation/animation_140e760a0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/network/network_1452ca210.h"
#include "americas/src/sub_story/game/renderer/renderer_145335670.h"

void sub_143b1d470(struct class_1462e68f0 *a1)
{
    uint64_t v1, v6, v7, v9, v10, v14, v16, v17, v18, v19, v20, v22, v23, v24;
    uint32_t v2, v3, v5, v12, v13, v15, v21;
    bool v4;
    uint8_t v8;
    struct s_143b1d470_32 *v11;
    uint64_t local_70;
    uint128_t local_68;
    uint128_t local_58;

    if (a1 == NULL) {
        return;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_1492e1d50)));
    ((struct class_1462e68f0 *)(a1))->vf15(((struct s_1402452f0_33 *)(&local_58)));
    local_68 = local_58;
    sub_145335670(&local_68, &local_70);
    v1 = local_70;
    if (v1 == 0) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_1492e1d50))); return;
    }
    v2 = *(uint32_u *)&g_1492e2900;
    v3 = v2 * 75 / 100;
    if (*(uint32_u *)&g_1492e2904 == v3) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_1492e1d50))); return;
    }
    v4 = v2 == 0;
    if (!v4) {
        v5 = v2 - 1;
        v6 = v5 & (uint32_t)v1;
        v7 = *(uint64_u *)(g_1492e2908 + (v6 << 4));
        if (((v7 == v1) | (v7 == 0)) != 0) {
            v8 = v7 != 0;
        } else {
            do {
                v6 = (uint32_t)(((v6 << 4) + 16) >> 4) & v5;
                v9 = v6 << 4;
                v10 = *(uint64_u *)(g_1492e2908 + v9);
                v8 = v10 != 0;
            } while (v10 != 0 && v10 != v1);
        }
        if (v8 != 0) {
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_1492e1d50))); return;
        }
    }
    v11 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe2e8));
    v12 = (uint32_t)(((uint64_t)a1 - v11->f0x0_64) / v11->f0x8_32) & 0x1ffff;
    v13 = (*(uint32_u *)(v11->f0x28_64 + ((uint64_t)v12 << 2)) & 0xfffe0000) | v12;
    if (v4) {
        __trap("bp");
    }
    v14 = local_70;
    v15 = v2 - 1;
    v16 = v15 & (uint32_t)v14;
    v17 = v16 << 4;
    v18 = *(uint64_u *)(g_1492e2908 + v17);
    if (v18 != v14) {
        if (v18 != 0) {
            do {
                v16 = v15 & (uint32_t)(((v16 << 4) + 16) >> 4);
                v17 = v16 << 4;
                v19 = *(uint64_u *)(g_1492e2908 + v17);
                if (v19 == v14) goto L_b19;
            } while (v19 != 0);
        }
        v20 = v17 + (uint64_t)g_1492e2908;
        v21 = *(uint32_u *)&g_1492e2904;
        if (v21 == v3) {
            __trap("bp");
        }
        *(uint64_u *)v20 = v14;
        *(uint32_u *)&g_1492e2904 = v21 + 1;
        for (;;) {
            if (v2 == (uint32_t)v16) {
                v22 = v2;
                break;
            }
            v22 = (uint32_t)v16;
            if (*(uint64_u *)(g_1492e2908 + (v22 << 4)) != 0) break;
            v16 = (uint32_t)v16 + 1;
        }
        v23 = (uint32_t)v22;
        *(uint32_u *)(g_1492e2910 + (v23 << 4)) = 0x1ffff;
        *(uint32_u *)(g_1492e2910 + (v23 << 4)) = v13;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_1492e1d50))); return;
    }
    for (;;) {
    L_b19:
        if (v2 == (uint32_t)v16) {
            v24 = v2;
            break;
        }
        v24 = (uint32_t)v16;
        if (*(uint64_u *)(g_1492e2908 + (v24 << 4)) != 0) break;
        v16 = (uint32_t)v16 + 1;
    }
    v23 = (uint32_t)v24;
    *(uint32_u *)(g_1492e2910 + (v23 << 4)) = v13;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_1492e1d50))); return;
}
