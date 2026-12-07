#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1414e91b0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/peds/peds_1404b8f60.h"
#include "americas/src/sub_story/game/animation/animation_1431b53b0.h"
#include "americas/src/sub_story/game/animation/animation_1431d2ad0.h"

int32_t sub_1414e91b0(struct s_1404b8f60_0 *a1, uint32_t a2, int32_t a3, void *a4)
{
    uint128_t v1, v3;
    uint64_t v2, v4, v5;

    if (__builtin_expect(!!(a3 > 918680078), 0)) {
        if (a3 < 1176408751) {
            if (__builtin_expect(!!(a3 == 918680079), 1)) {
                v1 = 0;
                *(uint128_t *)a4 = v1;
                v2 = a2;
                return sub_1404b8f60(a1, v2, a4);
            }
            if (a3 != 1166234150) {
                return 0;
            }
            return sub_1431b53b0(a1, a2, a4);
        }
        if (a3 == 1176408751) {
            v1 = 0;
            v2 = (uint64_t)a2 | 0x100000000;
            *(uint128_t *)a4 = v1;
            return sub_1404b8f60(a1, v2, a4);
        }
        if (a3 == 1558773785) {
            v3 = 0;
            v4 = 0x700000000;
            v5 = a2;
        } else {
            if (a3 != 2005278622) {
                return 0;
            }
            v3 = 0;
            v4 = 0x600000000;
            v5 = a2;
        }
    } else {
        if (__builtin_expect(!!(a3 >= -610786702), 1)) {
            if (a3 == -610786702) {
                *(uint128_t *)a4 = 0;
                return sub_1431d7640(a2, a4);
            }
            if (a3 == -550238283) {
                return sub_1431b53b0(a1, a2, a4);
            }
            if (__builtin_expect(!!(a3 != -408367631), 0)) {
                return 0;
            }
            v1 = 0;
            v2 = (uint64_t)a2 | 0x200000000;
            *(uint128_t *)a4 = v1;
            return sub_1404b8f60(a1, v2, a4);
        }
        if (a3 == -1076818914) {
            v3 = 0;
            v4 = 0x500000000;
            v5 = a2;
        } else {
            if (a3 != -848833399) {
                return 0;
            }
            v3 = 0;
            v4 = 0x300000000;
            v5 = a2;
        }
    }
    *(uint128_t *)a4 = v3;
    return sub_1404b8f60(a1, v4 | v5, a4);
}
