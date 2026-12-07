#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1455736a0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"

int32_t sub_1455736a0(struct s_14004d4a0_0 *a1, int32_t a2, uint32_t a3, void *a4)
{
    uint64_t v1, v2, v3, v4, v5;
    uint32_t v6;

    if (a1 == NULL) {
        return 0;
    }
    if (__builtin_expect(!!(!(a2 > 918680078)), 1)) {
        if (__builtin_expect(!!(a2 >= 1176408751), 0)) {
            if (a2 == -1076818914) {
                v2 = 0x500000000;
                v3 = a3;
                *(uint8_t *)a4 = 0;
                v1 = v2 | v3;
                return sub_14004d4a0(a1, v1, a4);
            }
            if (a2 != -848833399) {
                return 0;
            }
            v2 = 0x300000000;
            v3 = a3;
            *(uint8_t *)a4 = 0;
            v1 = v2 | v3;
            return sub_14004d4a0(a1, v1, a4);
        }
        if (__builtin_expect(!!(a2 == -610786702), 0)) {
            *(uint8_t *)a4 = 0;
            v4 = (uint64_t)a3 | 0x400000000;
            return sub_14004d6b0(v4, a4);
        }
        if (__builtin_expect(!!(a2 == 918680079), 0)) {
            if (a2 != -408367631) {
                return 0;
            }
            v1 = (uint64_t)a3 | 0x200000000;
            *(uint8_t *)a4 = 0;
            return sub_14004d4a0(a1, v1, a4);
        }
    } else {
        if (a2 >= 1176408751) {
            if (__builtin_expect(!!(a2 == -1076818914), 0)) {
                v1 = (uint64_t)a3 | 0x100000000;
                *(uint8_t *)a4 = 0;
                return sub_14004d4a0(a1, v1, a4);
            }
            if (a2 == 1558773785) {
                v2 = 0x700000000;
                v3 = a3;
                v1 = v2 | v3;
                *(uint8_t *)a4 = 0;
                return sub_14004d4a0(a1, v1, a4);
            }
            if (a2 != 2005278622) {
                return 0;
            }
            v2 = 0x600000000;
            v3 = a3;
            *(uint8_t *)a4 = 0;
            v1 = v2 | v3;
            return sub_14004d4a0(a1, v1, a4);
        }
        if (a2 == 918680079) {
            *(uint8_t *)a4 = 0;
            v1 = a3;
            return sub_14004d4a0(a1, v1, a4);
        }
        if (a2 != 1166234150) {
            return 0;
        }
    }
    v5 = a3;
    *(uint8_t *)a4 = 0;
    if ((uint8_t)sub_14004d4a0(a1, v5, a4) != 0) {
        return 1;
    }
    *(uint8_t *)a4 = 0;
    if ((uint8_t)sub_14004d4a0(a1, v5 | 0x100000000, a4) != 0) {
        return 1;
    }
    *(uint8_t *)a4 = 0;
    if ((uint8_t)sub_14004d4a0(a1, v5 | 0x200000000, a4) != 0) {
        return 1;
    }
    *(uint8_t *)a4 = 0;
    if ((uint8_t)sub_14004d4a0(a1, v5 | 0x300000000, a4) != 0) {
        return 1;
    }
    *(uint8_t *)a4 = 0;
    if ((uint8_t)sub_14004d4a0(a1, v5 | 0x500000000, a4) != 0) {
        v6 = 1;
    } else {
        *(uint8_t *)a4 = 0;
        if ((uint8_t)sub_14004d4a0(a1, v5 | 0x600000000, a4) != 0) {
            v6 = 1;
        } else {
            *(uint8_t *)a4 = 0;
            if ((uint8_t)sub_14004d4a0(a1, v5 | 0x700000000, a4) == 0) {
                *(uint8_t *)a4 = 0;
                v4 = v5 | 0x400000000;
                return sub_14004d6b0(v4, a4);
            }
            v6 = 1;
        }
    }
    return v6;
}
