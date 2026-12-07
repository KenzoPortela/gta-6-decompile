#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14501f4a0.h"
#include "americas/src/sub_story/game/system/system_1403441f0.h"

int8_t sub_14501f4a0(struct s_14501f4a0_0 *a1, uint64_t a2, uint16_t a3, uint16_t a4, uint8_t a5, uint8_t a6, uint8_t a7, uint16_t a8, uint8_t a9)
{
    uint8_t v1, v2, v3, v4, v6, v7;
    uint16_t v5;

    v1 = a7;
    v2 = a5;
    v3 = a9;
    v4 = a6;
    v5 = a8;
    a1->f0x0_16 = a3;
    a1->f0x2_16 = a4;
    a1->f0x9_8 = v4;
    a1->f0x8_8 = v1;
    a1->f0x4_16 = v5;
    a1->f0x7_8 = a2;
    a1->f0xa_8 = v2;
    a1->f0x6_8 = v3;
    if (__builtin_expect(!!(((uint8_t)a2 > 55 || !(((uint64_t)0x80010000100000 >> ((uint64_t)(uint8_t)a2 & 0x3f)) & 1)) && (uint8_t)a2 != 118), 1)) {
        v6 = (uint8_t)(v4 - 1) < 13;
        v7 = 0;
    } else {
        v6 = 1;
        v7 = ((uint8_t)a2 == 118) | ((uint8_t)a2 == 20);
    }
    a1->f0xb_8 = v6;
    a1->f0xc_8 = v7;
    a1->f0xd_8 = 0;
    return v7;
}
