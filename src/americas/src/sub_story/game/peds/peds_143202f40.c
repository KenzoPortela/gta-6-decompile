#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143202f40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_141b80de0.h"

int32_t sub_143202f40(struct s_143202f40_0 *a1, struct s_143202f40_1 *a2, uint8_t a3)
{
    uint64_t v1, v2, v4;
    struct s_143202f40_1 *v3;
    uint8_t v5;
    uint32_t v6;

    v1 = sub_141b811a0(a2, 9);
    v2 = sub_141b811a0(a1, 1);
    if ((uint8_t)v2 != 0) {
        v3 = (struct s_143202f40_1 *)(uint64_t)(uint32_t)v2;
        v4 = (v2 & 0xffffffffffffff00) | 1;
    } else {
        v4 = sub_141b811a0(a2, 8);
        v3 = a2;
    }
    if (a3 == 0) {
        v5 = 0;
    } else {
        v5 = a2->f0x4_32 == 7;
    }
    if (((uint8_t)v1 & (uint8_t)v4) != 0) {
        v6 = ((uint64_t)v3 & 0xffffffffffffff00) | 1;
    } else {
        v6 = ((uint64_t)v3 & 0xffffffffffffff00) | ((a1->f0x4_32 == 1) & v5);
    }
    return v6;
}
