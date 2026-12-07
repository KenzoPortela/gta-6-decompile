#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140073490.h"
#include "americas/src/sub_story/game/network/network_140005030.h"

void sub_140073490(struct s_140073490_0 *a1, struct s_140073490_1 *a2)
{
    uint8_t v1, v7;
    int8_t v2;
    uint32_t v3, v4, v5;
    uint16_t v6;

    v1 = a2->f0xe9_8;
    v2 = a2->f0xe8_8;
    v3 = ((uint32_t)v1 << 5) & 0x20;
    v4 = ((((uint32_t)(uint8_t)v2 & 2) << 7) | ((v1 & 6) == 0 ? v3 : v3 + 64)) + ((uint64_t)((uint32_t)a2->f0xea_8 & 0x10) << 3);
    v5 = a2->f0x70_32;
    if (a2->f0x6c_32 == 0) {
        v6 = 0;
    } else {
        v7 = a2->f0xd6_8;
        if (__builtin_expect(!!(v7 == 2), 0)) {
            v6 = v4 | 4;
        } else if (v7 == 1) {
            v6 = v4 | 0x10;
        } else if (v7 != 0) {
            v6 = 0;
        } else if (v2 < 0) {
            v6 = v4 | 8;
        } else {
            v6 = v4 | 2;
        }
    }
    a1->f0x4_32 = v6;
    a1->f0x0_32 = v5 == 0 ? v5 : v4 | 1;
    return;
}
