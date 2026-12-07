#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14550db40.h"

void sub_14550db40(uint64_t a1, uint8_t a2, struct s_14550db40_2 *a3)
{
    uint32_t v1, v2, v3, v4, v5, v7, v8, v9;
    uint8_t v6;

    if (__builtin_expect(!!(a2 == 2), 1)) {
        v1 = (uint32_t)(a1 >> 58) & 0xf;
        v2 = (uint32_t)(a1 >> 28) & 0xffffff0;
        a3->f0x4_32 = v1;
        a3->f0xc_32 = v2;
        a3->f0x0_32 = v2 - v1;
        a3->f0x8_32 = ((uint32_t)a1 << 4) & 0xffffff0;
        a3->f0x10_8 = a1 >> 62;
        return;
    }
    if (__builtin_expect(!!(a2 != 3), 0)) {
        if (a2 != 4) {
            a3->f0x10_32 = 0;
            *(uint128_u *)a3 = 0;
            return;
        }
        v3 = (uint32_t)(a1 >> 52) & 0xf;
        v4 = (uint32_t)(a1 >> 24) & 0xffffff0;
        a3->f0x4_32 = v3;
        a3->f0xc_32 = v4;
        a3->f0x0_32 = v4 - v3;
        v5 = (uint32_t)a1 & 0xfffffff;
        v6 = a1 >> 56;
    } else {
        v7 = (uint32_t)a1 >> 16;
        v8 = 0x10000 - v7;
        v9 = v7 & 0xf;
        a3->f0x0_32 = v8;
        a3->f0x4_32 = v9;
        a3->f0xc_32 = v9 + v8;
        v5 = 0x10000 - (uint32_t)(uint16_t)a1;
        v6 = a1 >> 60;
    }
    a3->f0x8_32 = v5;
    a3->f0x10_8 = v6 & 3;
    return;
}
