#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1420893b0.h"

int32_t sub_1420893b0(struct s_1420893b0_0 *a1)
{
    uint64_t rdx;
    uint32_t v1, v4, v5;
    uint8_t v2;
    uint64_t v3;

    v1 = a1->f0x10_32;
    if (v1 - 58 < 2 || v1 == 33) {
        v2 = 0;
    } else if (v1 == 32) {
        v2 = (a1->f0xb3_8 ^ 1) | ((a1->f0xe8_8 & 4) == 0);
    } else {
        v2 = 1;
    }
    v3 = VCALL(a1, 34)(a1, rdx, 0);
    v4 = a1->f0x10_32;
    if (((uint8_t)v3 & (v4 != 56)) != 0 || v4 == 72 || v4 == 125 || v4 == 45) {
        v5 = 0;
    } else {
        v5 = (v4 != 373) & v2;
    }
    return v5;
}
