#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_14534bac0.h"
#include "americas/src/sub_story/game/stats/stats_1401da390.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1401da430.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/stats/stats_14062b510.h"
#include "americas/src/sub_story/game/stats/stats_14062b5e0.h"
#include "americas/src/sub_story/game/task/ai_14062bcd0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/system/system_144e3af50.h"

void sub_14534bac0(struct s_14062b510_1 *a1, uint32_t a2)
{
    struct s_140254250_1 *v1;
    void *v2, *v4, *v6, *v7, *v8;
    uint32_t v3, v9;
    uint64_t v5, v10;
    uint8_t local_98[16];
    uint8_t local_88[24];
    uint8_t local_70[84];

    sub_14062b510(local_98, a1, 500, 0);
    v1 = *(ptr_u *)&g_1499fecd8;
    *(uint8_t *)&local_70[82] = a2;
    *(uint8_t *)&local_70[83] = 0;
    if ((uint8_t)sub_14062b5e0(local_98, v1) != 0) {
        sub_14062bcd0(local_98, v1);
    }
    v2 = *(ptr_u *)&local_88[16];
    v3 = *(uint32_u *)&local_88[12];
    if (v3 != 0) {
        v4 = v2 + 16;
        v5 = (uint64_t)v3 << 6;
        do {
            *(uint32_u *)(v4 - 12) = 0;
            v6 = v4 - 8;
            v7 = *(ptr_u *)v6;
            if (((v7 == NULL) | (v4 == v7)) == 0) {
                sub_144d9c130(v7);
            }
            *(uint32_u *)(v4 - 16) = 4;
            *(uint64_u *)v6 = 0;
            v4 = v4 + 64;
            v5 = v5 - 64;
        } while (v5 != 0);
        v2 = *(ptr_u *)&local_88[16];
    }
    *(uint32_u *)&local_88[12] = 0;
    if ((void *)local_70 != v2) {
        sub_1401da390(v2);
    }
    *(uint32_u *)&local_88[8] = 1;
    *(uint64_u *)&local_88[16] = 0;
    sub_1401da390(0);
    *(uint64_u *)&local_88[16] = 0;
    v8 = *(ptr_u *)&local_98[8];
    v9 = *(uint32_u *)&local_98[4];
    if (v9 != 0) {
        v10 = (uint64_t)v9 << 2;
        do {
            sub_144e3af50(v8);
            v8 = v8 + 4;
            v10 = v10 - 4;
        } while (v10 != 0);
        v8 = *(ptr_u *)&local_98[8];
    }
    *(uint32_u *)&local_98[4] = 0;
    if ((void *)local_88 != v8 && v8 != NULL) {
        sub_144d9c130(v8);
    }
    return;
}
