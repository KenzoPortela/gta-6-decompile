#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14587cf10.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/network/network_1412c5600.h"
#include "americas/src/sub_story/game/network/PRES1.h"

int8_t sub_14587cf10(struct s_14587cf20_0 *a1, struct s_14587cf20_1 *a2)
{
    uint8_t v1;

    v1 = (uint8_t)sub_14587cf20(a1, a2) ^ 1;
    return v1;
}

int32_t sub_14587cf20(struct s_14587cf20_0 *a1, struct s_14587cf20_1 *a2)
{
    uint64_t rax;
    uint8_t v1;

    v1 = a1->f0x1e_8;
    if (__builtin_expect(!!(v1 != a2->f0x1e_8), 1)) {
        return 0;
    }
    if (__builtin_expect(!!(v1 == 0), 0)) {
        return (rax & 0xffffffffffffff00) | 1;
    }
    if (v1 != 3) {
        if (v1 != 2) {
            if (v1 == 1) {
                return sub_1412c5600(a1->f0x8_32, a1->f0xc_16, a2->f0x8_32, a2->f0xc_16);
            }
        } else if ((uint8_t)sub_1412c5600(a1->f0x0_32, a1->f0x4_16, a2->f0x0_32, a2->f0x4_16) != 0) {
            return sub_1441f0610((void *)a1 + 24, (void *)a2 + 24);
        }
    } else if ((uint8_t)sub_1412c5600(a1->f0x0_32, a1->f0x4_16, a2->f0x0_32, a2->f0x4_16) != 0) {
        return sub_14020cf90(a1->f0x10_64, a2->f0x10_64);
    }
    return 0;
}
