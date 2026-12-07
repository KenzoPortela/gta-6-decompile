#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143bea330.h"
#include "americas/src/sub_story/game/streaming/streaming_140006170.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/stats/stats_14034efb0.h"
#include "americas/src/sub_story/game/control/control_140c192b0.h"
#include "americas/src/sub_story/game/control/control_140d0bf40.h"
#include "americas/src/sub_story/game/control/control_141399940.h"
#include "americas/src/sub_story/game/frontend/frontend_142a571d0.h"
#include "americas/src/sub_story/game/network/network_1440428b0.h"
#include "americas/src/sub_story/game/network/network_1440428e0.h"
#include "americas/src/sub_story/game/network/network_144042910.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8b40.h"

int8_t sub_143bea330(struct s_143bea330_0 *a1, void *a2, void *a3, uint8_t a4)
{
    void *v1;
    uint64_t v2, v4, v5, v6, v7, v12, v13, v14, v15;
    uint32_t v3;
    uint16_t v8, v10, v11;
    bool v9;
    uint8_t local_78[72];

    sub_143bea490(a1);
    if (a1->f0xc_32 == 0) {
        return 0;
    }
    sub_144ec8b40();
    v1 = (void *)sub_140c1a840();
    v2 = sub_140c1a850(v1, a1->f0x4_32);
    if (a1->f0xc_32 != 3) {
        v3 = a1->f0x4_32;
        if (((v2 == 0) | (v3 == 0)) != 0) {
            return 0;
        }
        if (a4 == 0) {
            sub_1440428b0(local_78, 64, v3);
        } else {
            sub_1440428e0(local_78, 64, v3);
        }
    } else {
        sub_144042910(local_78, a1->f0x0_32);
    }
    v4 = strlen(local_78);
    v5 = *(uint16_u *)a3;
    v6 = 511 - v5;
    v7 = v6 >= v4 ? v4 : v6;
    memcpy(a3 + v5 + 2, local_78, v7);
    *(uint8_t *)(a3 + (*(uint16_u *)a3 + v7) + 2) = 0;
    v8 = (uint16_t)v7 + *(uint16_u *)a3;
    *(uint16_u *)a3 = v8;
    v9 = v8 != 511;
    memcpy(a3 + v8 + 2, &g_14678a350, v9);
    v10 = *(uint16_u *)a3;
    *(uint8_t *)(a3 + (v10 + (uint64_t)v9) + 2) = 0;
    v11 = v9 + (uint32_t)v10;
    *(uint16_u *)a3 = v11;
    v12 = strlen(a2);
    v13 = 511 - (uint64_t)v11;
    v14 = v13 >= v12 ? v12 : v13;
    memcpy(a3 + v11 + 2, a2, v14);
    v15 = *(uint16_u *)a3 + v14;
    *(uint8_t *)(a3 + v15 + 2) = 0;
    *(uint16_u *)a3 = *(uint16_u *)a3 + (uint16_t)v14;
    return 1;
}

void sub_143bea490(struct s_143bea490_0 *a1)
{
    void *v1;
    struct s_143bea490_32 *v2;
    uint32_t v3;

    if ((uint8_t)sub_140006170(a1->f0x4_32) != 0) {
        return;
    }
    if ((uint8_t)sub_140d0d800(a1->f0xc_32) != 0) {
        return;
    }
    sub_144ec8b40();
    v1 = (void *)sub_140c1a840();
    v2 = (struct s_143bea490_32 *)sub_142a58540(v1, a1->f0x0_32);
    if (v2 == NULL) {
        v3 = 0;
    } else {
        v3 = v2->f0x140_32;
    }
    a1->f0x4_32 = v3;
    return;
}
