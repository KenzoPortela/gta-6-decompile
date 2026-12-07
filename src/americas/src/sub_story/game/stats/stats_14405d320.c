#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_14405d320.h"

uint64_t sub_14405d320(struct s_14405d320_0 *a1)
{
    uint8_t v1, v4;
    uint64_t v2, v3;

    v1 = a1->f0x10_8;
    if ((uint32_t)((uint64_t)v1 - 1) < 2) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    if (v1 != 0) {
        if (v1 != 3) {
            __trap("bp");
        }
        v2 = a1->f0x8_8;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v3 = a1->f0x8_64;
    if (v3 != 0) {
        v4 = *(uint8_t *)v3 - 48;
        if (v4 > 54) {
            v2 = (v3 & 0xffffffffffffff00) | 1;
            return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
        }
        v2 = (uint64_t)0x3fffffffbffffe >> (v4 & 0x3f);
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v2 = 0;
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}
