#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14200a2e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/renderer/renderer_1401d94c0.h"
#include "americas/src/sub_story/game/stats/stats_141ca8d40.h"
#include "americas/src/sub_story/game/renderer/renderer_144dbce00.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dd400.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_14200a2e0(void)
{
    uint16_t v1;
    void *v2, *v5;
    uint64_t v3, v4, v6, v13;
    uint32_t v7, v8, v9, v10, v11, v12;
    struct s_14200a2e0_35 *v14, *v15, *v16;
    uint8_t local_88[32];
    uint8_t local_48[60];

    if (*(uint8_t *)&g_148406202 != 0) {
        return;
    }
    v1 = *(uint16_u *)&g_148405eb0;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_148405ea8;
        v3 = (uint64_t)((uint32_t)v1 << 4) * 3;
        v4 = 0;
        do {
            v5 = v2 + v4;
            v6 = (uint64_t)*(uint32_u *)(v5 + 4) * 48;
            *(uint32_u *)(g_148405f20 + v6) = *(uint32_u *)(v5 + 12);
            v7 = *(uint32_u *)(v5 + 40);
            v8 = *(uint32_u *)(v5 + 32);
            v9 = *(uint32_u *)(v5 + 24);
            *(uint32_u *)(g_148405f00 + v6) = *(uint32_u *)(v5 + 16);
            *(uint32_u *)(g_148405f04 + v6) = v9;
            *(uint32_u *)(g_148405f08 + v6) = v8;
            *(uint32_u *)(g_148405f0c + v6) = v7;
            v10 = *(uint32_u *)(v5 + 44);
            v11 = *(uint32_u *)(v5 + 36);
            v12 = *(uint32_u *)(v5 + 28);
            *(uint32_u *)(g_148405f10 + v6) = *(uint32_u *)(v5 + 20);
            *(uint32_u *)(g_148405f14 + v6) = v12;
            *(uint32_u *)(g_148405f18 + v6) = v11;
            *(uint32_u *)(g_148405f1c + v6) = v10;
            v4 = v4 + 48;
            *(uint32_u *)(g_148405f24 + v6) = *(uint32_u *)(v5 + 8);
        } while (v3 != v4);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v13 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
    if ((uint16_t)(*(uint16_u *)&g_148405eca - 1) < *(uint16_u *)&g_14a943ab8) {
        v14 = *(ptr_u *)v13;
        v14->f0x121a4_8 = 1;
        *(uint32_u *)local_88 = 0xffffffff;
        *(uint16_u *)&local_88[4] = 0xffff;
        sub_144dbce00(v14, 0, &g_148405eb8, local_88, 281);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v15 = *(ptr_u *)v13;
    v15->f0x121a4_8 = 1;
    *(uint32_u *)local_88 = 1;
    *(ptr_u *)&local_88[8] = (void *)g_148405f00;
    *(uint64_u *)&local_88[16] = 768;
    *(uint32_u *)local_48 = 0;
    *(ptr_u *)&local_48[8] = (void *)&g_148405eb8;
    *(uint64_u *)&local_48[16] = 0;
    *(uint128_u *)&local_48[32] = 0;
    *(uint128_u *)&local_48[44] = 0;
    *(uint64_u *)&local_88[24] = 0;
    *(uint64_u *)&local_48[24] = 0xffffffffffffffff;
    sub_1452dd400(v15, local_48, local_88);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if ((uint16_t)((uint32_t)*(uint16_u *)&g_148405eca - 1) < *(uint16_u *)&g_14a943ab8) {
        v16 = *(ptr_u *)v13;
        v16->f0x121a4_8 = 1;
        *(uint32_u *)local_88 = 0xffffffff;
        *(uint16_u *)&local_88[4] = 0xffff;
        sub_144dbce00(v16, 0, &g_148405eb8, local_88, 263);
    }
    *(uint8_t *)&g_148406202 = 1;
    return;
}
