#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/AvailInNames.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/network/network_1404e3040.h"
#include "americas/src/sub_story/game/stats/MapUnit.h"
#include "americas/src/sub_story/game/network/network_14085e800.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"
#include "americas/src/sub_story/game/stats/stats_1459607c0.h"

int32_t class_146203910::vf6(struct s_1404e3040_0 *a2, struct s_140003730_35 *a3)
{
    uint64_t v1, v3, v4, v5, v7, v8;
    int32_t v2, v6;
    uint32_t v9, v10;

    if (a3->f0x18_32 != 0) {
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "TriggerType",   &v1);
        v2 = a3->f0x18_32;
        if (v2 != 0) {
            v3 = (int64_t)v2 << 2;
            v4 = 0;
            for (;;) {
                if (*(uint32_u *)(((char *)((void *)a3)) + v4) == (uint32_t)v1) goto L_b12;
                v4 = v4 + 4;
                if (v3 == v4) break;
            }
        }
    }
    if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_1404e39d0)(a2, "TriggerType", this->f0x20_32)   == 0) {
        return 0;
    }
    if (a3->f0x18_32 != 0) {
    L_b12:
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, "AvailInNames",   &v5);
        v6 = a3->f0x18_32;
        if (v6 != 0) {
            v7 = (int64_t)v6 << 2;
            v8 = 0;
            do {
                if (*(uint32_u *)(((char *)((void *)a3)) + v8) == (uint32_t)v5) {
                    return ((uint64_t)a3 & 0xffffffffffffff00) | 1;
                }
                v8 = v8 + 4;
            } while (v7 != v8);
        }
    }
    v9 = this->f0x3c_32;
    v10 = ((uint64_t)a3 & 0xffffffffffffff00) | 1;
    if (v9 == 0) {
        return v10;
    }
    if ((uint8_t)sub_1459607c0(a2, ((void *)("AvailInNames")), ((char *)((void *)this)) + 36, v9) == 0) {
        v10 = 0;
    }
    return v10;
}
