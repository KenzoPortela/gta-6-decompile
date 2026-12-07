#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141f88670.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/system/system_140b19020.h"
#include "americas/src/sub_story/game/peds/peds_140e1fe20.h"
#include "americas/src/sub_story/game/stats/stats_144fc2ca0.h"

int32_t sub_141f88670(struct s_141f88670_0 *a1, struct s_141f88670_1 *a2)
{
    uint64_t v1, v2, v7, v10, v11;
    bool v3;
    struct s_141f88670_33 *v4;
    uint16_t v5;
    void *v6;
    uint32_t v8, v12;
    struct s_141f88670_34 *v9;

    v1 = a2->f0x8_64;
    v2 = a2->f0x10_64;
    v3 = v1 == 0;
    if (v3 || v2 == 0) {
        if ((uint8_t)sub_144fc2ca0(a2->f0x18_32) != 0) {
            return 0xffffffff;
        }
    }
    v4 = (struct s_141f88670_33 *)sub_140b19220(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v2 == v4->f0x8_64 && v1 == v4->f0x0_64) {
        return 0xffffffff;
    }
    v5 = a1->f0x80_16;
    if (v5 == 0) {
        return 0xffffffff;
    }
    v6 = (void *)a1->f0x78_64;
    v7 = 0;
    v8 = 0xffffffff;
    for (;;) {
        v9 = *(ptr_u *)(v6 + (v7 << 3));
        v10 = v9->f0x30_64;
        if (v10 != 0) {
            v11 = v9->f0x38_64;
            if (v11 != 0) {
                if (((v10 ^ v1) | (v11 ^ v2)) != 0) goto L_b13;
                goto L_141f886fe;
            }
        }
        if ((uint8_t)sub_144fc2ca0(v9->f0x40_32) != 0 && (v3 || v2 == 0)) {
            if ((uint8_t)sub_144fc2ca0(a2->f0x18_32) != 0) goto L_141f886fe;
        }
    L_b13:
        v12 = v9->f0x40_32;
        if ((uint8_t)sub_144fc2ca0(v12) == 0) {
            if (v12 != a2->f0x18_32) goto L_b11;
        L_141f886fe:
            if (v8 != -1) {
                return 0xffffffff;
            }
            v8 = v9->f0xa0_32;
        }
    L_b11:
        v7 = v7 + 1;
        if (v5 == v7) {
            return v8;
        }
    }
}
