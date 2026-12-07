#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_141931670.h"
#include "americas/src/sub_story/game/network/network_1406ca270.h"
#include "americas/src/sub_story/game/network/network_1406ca770.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_1407bd800.h"
#include "americas/src/sub_story/game/physics/physics_1408ec6a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141931840.h"
#include "americas/src/sub_story/game/text/text_141960d20.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc6490.h"
#include "americas/src/sub_story/game/stats/stats_1457d63d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457dfbc0.h"

void sub_141931670(struct s_141931670_0 *a1)
{
    uint32_t v1, v2;
    uint64_t v3, v4;

    if ((uint8_t)sub_1406ca270(a1->f0x240_32) != 0) {
        return;
    }
    v1 = a1->f0x298_32;
    if ((uint8_t)sub_1407bdfb0(v1) == 0) {
        return;
    }
    v2 = a1->f0x10_32;
    if (((uint8_t)v2 & 0x18) == 0) {
        if (((uint8_t)v2 & 0x20) != 0) {
            return;
        }
        a1->f0x298_32 = v1 & 0xfffffffd;
        v3 = 2;
        v4 = 3;
    } else {
        v3 = (v2 >> 3) & 1;
        v4 = 2;
    }
    sub_1419316f0(a1, v3, v4); return;
}

void sub_1419316f0(struct s_1419316f0_0 *a1, uint32_t a2, uint32_t a3)
{
    void *v1;
    uint32_t v2, v3, v4, v5, v7, v9, v10, v11, v12;
    uint64_t v6, v8;

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    if ((uint8_t)sub_144fc6490(*(uint32_u *)(*(uint64_u *)(v1 + 32) + 92)) == 0) {
        return;
    }
    v2 = a1->f0x298_32;
    if (a2 == 2) {
        if (((uint8_t)v2 & 0x10) == 0) {
            v3 = v2;
            v4 = 3;
        } else {
            v5 = a1->f0x244_32;
            if (v5 == 1) {
                v6 = sub_1408f0f80(v1, 0);
                v3 = a1->f0x298_32;
                if ((uint8_t)v6 != 0) {
                    v4 = 3;
                    goto L_b3;
                }
            } else {
                if (v5 != 0) {
                    v3 = v2;
                    v4 = 3;
                    goto L_b3;
                }
                if ((uint8_t)sub_1408f0f80(v1, 0) != 0) {
                    v7 = a1->f0x298_32 & 0xffffffef;
                    a1->f0x298_32 = v7;
                    a1->f0x244_32 = 1;
                    v3 = v7;
                    v4 = 3;
                    goto L_b3;
                }
                v8 = sub_141960d20(a1, 2, 0);
                v3 = a1->f0x298_32;
                if ((uint8_t)v8 == 0) {
                    v4 = 3;
                    goto L_b3;
                }
            }
            v9 = v3 & 0xffffffef;
            a1->f0x298_32 = v9;
            a1->f0x244_32 = 0;
            v3 = v9;
            v4 = 3;
        }
    } else {
        v10 = v2 & 0xffffffef;
        a1->f0x298_32 = v10;
        a1->f0x244_32 = a2;
        v3 = v10;
        v4 = a3;
    }
L_b3:
    if (((uint8_t)v3 & 0x10) != 0) {
        return;
    }
    v11 = a1->f0x244_32;
    if (v11 != 1) {
        if (v11 != 0) {
            return;
        }
        v12 = v4 != 3 ? v4 : 2;
        if ((uint8_t)sub_141960d20(a1, v12, 0) != 0) {
            sub_1457d63d0(a1, v12); return;
        }
    } else if ((uint8_t)sub_141931840(a1, v4) != 0) {
        sub_1457dfbc0(a1, v4); return;
    }
    a1->f0x298_8 = a1->f0x298_8 | 0x10;
    return;
}
