#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1455b70c0.h"
#include "americas/src/sub_story/game/network/network_1400f8c10.h"

int8_t sub_1455b70c0(struct s_1455b70c0_0 *a1)
{
    uint8_t v1, v2;
    uint32_t v3;

    if (__builtin_expect(!!(a1->f0x0_32 != 0 || a1->f0x4_32 != 0 || a1->f0x10_64 != 0), 1)) {
        v1 = 0;
    } else {
        v1 = a1->f0x8_32 == 0;
    }
    if (v1 == 0 || a1->f0x18_32 != 0 || a1->f0x1c_32 != 0 || a1->f0x20_64 != 0 || a1->f0x28_32 != 0) {
        v2 = 0;
    } else {
        v3 = movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)((void *)a1 + 48)));
        if ((~(uint8_t)v3 & 7) != 0) {
            v2 = 0;
        } else {
            v2 = a1->f0x40_8 == 0;
        }
    }
    return v2;
}
