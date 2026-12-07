#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141bdfc80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/stats/stats_140f975c0.h"
#include "americas/src/sub_story/game/streaming/streaming_141bdfe70.h"

void sub_141bdfc80(struct s_141bdfe70_0 *a1, struct s_141bdfc80_1 *a2)
{
    uint32_t v1, v2, v3, v4, v5;
    uint8_t local_1b8[413];

    if (a1 == NULL) {
        return;
    }
    *(uint32_u *)&local_1b8[40] = 0;
    *(v256_u *)&local_1b8[8] = v256(0, 0, 0, 0);
    *(ptr_u *)local_1b8 = (void *)&g_1465a3d00;
    *(v256_u *)&local_1b8[48] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1b8[80] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_1b8[112] = 0;
    *(uint32_u *)&local_1b8[136] = 0;
    *(uint128_u *)&local_1b8[120] = 0;
    *(uint128_u *)&local_1b8[144] = 0;
    *(uint32_u *)&local_1b8[160] = 0;
    *(uint128_u *)&local_1b8[168] = 0;
    *(uint32_u *)&local_1b8[184] = 0;
    *(uint128_u *)&local_1b8[192] = 0;
    *(uint32_u *)&local_1b8[208] = 0;
    *(uint32_u *)&local_1b8[256] = 0;
    *(uint128_u *)&local_1b8[240] = 0;
    *(uint32_u *)&local_1b8[280] = 0;
    *(uint128_u *)&local_1b8[264] = 0;
    *(uint128_u *)&local_1b8[288] = 0;
    *(uint128_u *)&local_1b8[216] = 0;
    *(uint32_u *)&local_1b8[232] = 0;
    *(uint32_u *)&local_1b8[304] = 0xffffffff;
    *(uint128_u *)&local_1b8[312] = 0;
    *(uint32_u *)&local_1b8[328] = 0xffffffff;
    *(uint128_u *)&local_1b8[336] = 0;
    *(uint32_u *)&local_1b8[352] = 0xffffffff;
    *(uint128_u *)&local_1b8[360] = 0;
    *(uint32_u *)&local_1b8[376] = 0;
    *(uint128_u *)&local_1b8[384] = 0;
    *(uint32_u *)&local_1b8[400] = 0;
    *(uint64_u *)&local_1b8[404] = 0x3f800000;
    *(uint8_t *)&local_1b8[412] = 0;
    sub_140f984c0(local_1b8);
    *(uint64_u *)&local_1b8[88] = a2->f0x10_64;
    v1 = a2->f0x18_32;
    if (*(uint32_u *)&local_1b8[112] != v1) {
        *(uint32_u *)&local_1b8[112] = v1;
    }
    v2 = a2->f0x1c_32;
    if (*(uint32_u *)&local_1b8[136] != v2) {
        *(uint32_u *)&local_1b8[136] = v2;
    }
    v3 = a2->f0x20_32;
    if (*(uint32_u *)&local_1b8[160] != v3) {
        *(uint32_u *)&local_1b8[160] = v3;
    }
    *(uint32_u *)&local_1b8[184] = a2->f0x24_32;
    v4 = a2->f0x28_32;
    if (*(uint32_u *)&local_1b8[208] != v4) {
        *(uint32_u *)&local_1b8[208] = v4;
    }
    *(uint32_u *)&local_1b8[256] = a2->f0x34_32;
    v5 = a2->f0x30_32;
    if (*(uint32_u *)&local_1b8[280] != v5) {
        *(uint32_u *)&local_1b8[280] = v5;
    }
    *(uint32_u *)&local_1b8[404] = a2->f0x3c_32;
    *(uint64_u *)&local_1b8[64] = a2->f0x50_64 | 0x1000000;
    sub_141bdfe70(a1, local_1b8, a2->f0x38_8, a2->f0x2c_32, 0);
    return;
}
