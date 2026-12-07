#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1406570e0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/frontend/frontend_140b87940.h"

int32_t sub_1406570e0(struct s_14004d4a0_0 *a1, uint32_t a2, int32_t a3, void *a4)
{
    uint64_t v1, v2, v3;

    if (!(a3 > 918680078)) {
        if (__builtin_expect(!!(a3 < 1176408751), 0)) {
            if (__builtin_expect(!!(a3 == -610786702), 1)) {
                *(uint8_t *)a4 = 0;
                return sub_14004d6b0(a2, a4);
            }
            if (a3 == -550238283) {
                return sub_140b87940(a1, a2, a4);
            }
            if (a3 != -408367631) {
                return 0;
            }
            v1 = (uint64_t)a2 | 0x200000000;
            *(uint8_t *)a4 = 0;
            return sub_14004d4a0(a1, v1, a4);
        }
        if (a3 == -1076818914) {
            *(uint8_t *)a4 = 0;
            v2 = 0x500000000;
            v3 = a2;
        } else {
            if (a3 != -848833399) {
                return 0;
            }
            *(uint8_t *)a4 = 0;
            v2 = 0x300000000;
            v3 = a2;
        }
    } else {
        if (a3 < 1176408751) {
            if (__builtin_expect(!!(a3 == 918680079), 0)) {
                v1 = a2;
                *(uint8_t *)a4 = 0;
                return sub_14004d4a0(a1, v1, a4);
            }
            if (__builtin_expect(!!(a3 == -550238283), 0)) {
                return 0;
            }
            return sub_140b87940(a1, a2, a4);
        }
        if (a3 == 1176408751) {
            v1 = (uint64_t)a2 | 0x100000000;
            *(uint8_t *)a4 = 0;
            return sub_14004d4a0(a1, v1, a4);
        }
        if (__builtin_expect(!!(a3 == -1076818914), 0)) {
            *(uint8_t *)a4 = 0;
            v2 = 0x700000000;
            v3 = a2;
        } else {
            if (a3 != 2005278622) {
                return 0;
            }
            *(uint8_t *)a4 = 0;
            v2 = 0x600000000;
            v3 = a2;
        }
    }
    return sub_14004d4a0(a1, v2 | v3, a4);
}
