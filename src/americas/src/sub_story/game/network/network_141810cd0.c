#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141810cd0.h"
#include "americas/src/sub_story/game/peds/peds_14501ae20.h"

int8_t sub_141810cd0(struct s_14501b560_0 *a1, struct s_141810cd0_1 *a2)
{
    uint64_t v1;

    if ((uint8_t)sub_14501b560(a1, a2->f0x38_32, a2->f0x3c_32, a2->f0x40_32, a2->f0x44_32, a2->f0x50_32, a2->f0x54_32, (void *)a2 + 88) != 0) {
        v1 = a2->f0x28_64;
        if (v1 != 0) {
            v1 = ((fn_t)v1)(a1, a2->f0x30_64);
            if ((uint8_t)v1 == 0) {
                return 0;
            }
        }
        return 1;
    }
    return 0;
}
