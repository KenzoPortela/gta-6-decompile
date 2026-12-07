#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14255c770.h"
#include "americas/src/sub_story/game/peds/peds_1401ea900.h"

int32_t sub_14255c770(struct s_14255c770_0 *a1)
{
    uint32_t v1, v5;
    uint64_t v2, v3, v4;

    v1 = a1->f0x30_32;
    v2 = sub_1401eab30(a1->f0x18_32);
    if ((uint8_t)v2 != 0) {
        v3 = (uint32_t)v2;
        v4 = (v2 & 0xffffffffffffff00) | 1;
    } else {
        v5 = a1->f0x1c_32;
        v4 = sub_1401eab30(v5);
        v3 = v5;
    }
    return (v3 & 0xffffffffffffff00) | ((v1 == 0xb8a68946) & (uint8_t)v4);
}
