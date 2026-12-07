#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1403715b0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/camera/camera_1401ff310.h"
#include "americas/src/sub_story/game/physics/physics_140772e90.h"
#include "americas/src/sub_story/game/physics/physics_140772f60.h"

int32_t sub_1403715b0(struct s_1401ff310_0 *a1, uint32_t a2, int32_t a3)
{
    uint64_t v1, v2;

    if (!(a3 > 918680078)) {
        if (a3 >= -610786702) {
            if (a3 == -610786702) {
                return sub_140772f60(a2);
            }
            if (__builtin_expect(!!(a3 == 1166234150), 0)) {
                return sub_140772e90(a1, a2);
            }
            if (__builtin_expect(!!(a3 != -408367631), 0)) {
                return 0;
            }
            return sub_1401ff310(a1, (uint64_t)a2 | 0x200000000);
        }
        if (a3 == -1076818914) {
            v1 = 0x500000000;
            v2 = a2;
        } else {
            if (a3 != -848833399) {
                return 0;
            }
            v1 = 0x300000000;
            v2 = a2;
        }
    } else {
        if (__builtin_expect(!!(a3 >= -610786702), 0)) {
            if (a3 == 918680079) {
                return sub_1401ff310(a1, a2);
            }
            if (a3 == 1166234150) {
                return sub_140772e90(a1, a2);
            }
            return 0;
        }
        if (a3 == 1176408751) {
            return sub_1401ff310(a1, (uint64_t)a2 | 0x100000000);
        }
        if (a3 == 1558773785) {
            v1 = 0x700000000;
            v2 = a2;
        } else {
            if (a3 != 2005278622) {
                return 0;
            }
            v1 = 0x600000000;
            v2 = a2;
        }
    }
    return sub_1401ff310(a1, v1 | v2);
}
