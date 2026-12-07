#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_141960b00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_1406ca240.h"
#include "americas/src/sub_story/game/network/network_1406ca270.h"
#include "americas/src/sub_story/game/network/network_1406ca770.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_1407bd800.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141931840.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141960cf0.h"
#include "americas/src/sub_story/game/text/text_141960d20.h"
#include "americas/src/sub_story/game/physics/physics_144db7770.h"
#include "americas/src/sub_story/game/stats/stats_1457d63d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457dfbc0.h"

void sub_141960b00(struct s_141960b00_0 *a1)
{
    uint32_t v1, v2, v3, v4, v8;
    bool v5;
    uint64_t v6, v7;

    v1 = a1->f0x240_32;
    if ((uint8_t)sub_1406ca270(v1) != 0) {
        return;
    }
    v2 = a1->f0x298_32;
    if ((uint8_t)sub_1407bdfb0(v2) != 0) {
        v3 = a1->f0x10_32;
        v4 = v3 & 3;
        v5 = v4 != 0;
        v6 = v5 ? (((uint8_t)v3 & 1) != 0 ? (uint32_t)(v4 == 3) << 1 : 1) : 2;
        if (((uint8_t)v3 & 7) == 0) {
            if (((uint8_t)v3 & 0x20) != 0) {
                return;
            }
            a1->f0x298_32 = v2 & 0xfffffffd;
            v7 = 2;
            v6 = 3;
        } else {
            v7 = v5;
        }
    } else {
        if ((uint8_t)sub_1406ca240(v1, (uint8_t)a1->f0x29c_32) != 0) {
            return;
        }
        v8 = a1->f0x24c_32;
        if (v8 != 0) {
            if ((uint8_t)sub_144db7770(v8) == 0) {
                return;
            }
        }
        a1->f0x24c_32 = *(uint32_u *)&g_1492e1650 + *(uint32_u *)&g_14abbef40;
        v7 = 2;
        v6 = 3;
    }
    sub_141960be0(a1, v7, v6); return;
}

void sub_141960be0(struct s_141960be0_0 *a1, uint32_t a2, uint32_t a3)
{
    uint64_t v1, v7;
    uint32_t v2, v3, v4, v5, v6, v8, v9, v10;

    v1 = a1->f0x8_64 & 0xfffffffffffffff0;
    if (v1 == 0) {
        return;
    }
    v2 = a1->f0x298_32;
    if (a2 != 2) {
        v3 = v2 & 0xffffffef;
        a1->f0x298_32 = v3;
        a1->f0x244_32 = a2;
        v4 = v3;
        v5 = a3;
    } else if (((uint8_t)v2 & 0x10) == 0) {
        v4 = v2;
        v5 = 3;
    } else {
        v6 = a1->f0x244_32;
        if (v6 != 0) {
            if (v6 != 1) {
                v4 = v2;
                v5 = 3;
                goto L_b7;
            }
            v7 = sub_141960cf0(*(uint32_u *)(v1 + 156));
            v4 = v2;
        } else {
            if ((uint8_t)sub_141960cf0(*(uint32_u *)(v1 + 156)) == 0) {
                v4 = v2;
                v5 = 3;
                goto L_b7;
            }
            v7 = sub_141960d20(a1, 2, 1);
            v4 = a1->f0x298_32;
        }
        if ((uint8_t)v7 != 0) {
            v8 = v4 & 0xffffffef;
            a1->f0x298_32 = v8;
            a1->f0x244_32 = 0;
            v4 = v8;
            v5 = 3;
        } else {
            v5 = 3;
        }
    }
L_b7:
    if (((uint8_t)v4 & 0x10) != 0) {
        return;
    }
    v9 = a1->f0x244_32;
    if (v9 != 0) {
        if (v9 != 1) {
            return;
        }
        if ((uint8_t)sub_141931840(a1, v5) != 0) {
            sub_1457dfbc0(a1, v5); return;
        }
    } else {
        v10 = v5 != 3 ? v5 : 2;
        if ((uint8_t)sub_141960d20(a1, v10, 0) != 0) {
            sub_1457d63d0(a1, v10); return;
        }
    }
    a1->f0x298_8 = a1->f0x298_8 | 0x10;
    return;
}
