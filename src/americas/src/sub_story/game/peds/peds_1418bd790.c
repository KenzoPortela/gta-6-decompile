#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1418bd790.h"
#include "americas/src/sub_story/game/peds/peds_1402d6a30.h"
#include "americas/src/sub_story/game/renderer/renderer_1404dd7c0.h"
#include "americas/src/sub_story/game/peds/peds_1408050b0.h"
#include "americas/src/sub_story/game/audio/audio_141233b40.h"
#include "americas/src/sub_story/game/peds/peds_1452f06f0.h"

struct s_1418bd790_0 *sub_1418bd790(struct s_1418bd790_0 *a1)
{
    a1->f0x8_32 = 0xffffffff;
    a1->f0x0_64 = 0;
    a1->f0x10_64 = 4;
    a1->f0x58_64 = (uint64_t)&g_14651fb48;
    a1->f0x60_32 = 0;
    a1->f0x64_8 = 0;
    sub_140805840((void *)a1 + 104);
    sub_1452f06f0((void *)a1 + 112);
    sub_1452f06f0((void *)a1 + 128);
    sub_1452f06f0((void *)a1 + 144);
    sub_1452f06f0((void *)a1 + 160);
    sub_1452f06f0((void *)a1 + 176);
    sub_1452f06f0((void *)a1 + 192);
    *(v256_u *)((void *)a1 + 208) = v256(0, 0, 0, 0);
    a1->f0xf0_32 = 3;
    a1->f0xf4_8 = 0;
    *(uint128_u *)((void *)a1 + 248) = 0;
    a1->f0x100_32 = 8;
    *(uint64_u *)((void *)a1 + 392) = 0x1ffffffffffff;
    *(uint64_u *)((void *)a1 + 400) = 2;
    a1->f0x1b0_64 = 2;
    a1->f0x1c0_64 = 4;
    a1->f0x1f8_64 = 2;
    a1->f0x860_64 = 3;
    a1->f0x880_64 = 128;
    a1->f0xa88_64 = 128;
    a1->f0x1290_32 = 3;
    a1->f0x1294_8 = 0;
    a1->f0x1298_64 = 2;
    a1->f0x12a8_64 = 2;
    a1->f0x12d0_32 = 3;
    a1->f0x12d4_8 = 0;
    a1->f0x12dc_32 = 0;
    a1->f0x12d8_32 = 12;
    a1->f0x1310_64 = 12;
    a1->f0x13d8_32 = 3;
    a1->f0x13dc_8 = 0;
    a1->f0x13e0_64 = (uint64_t)&g_14651fb48;
    a1->f0x13e8_32 = 0;
    a1->f0x13ec_8 = 0;
    sub_140805840((void *)a1 + 5104);
    sub_1452f06f0((void *)a1 + 5112);
    sub_1452f06f0((void *)a1 + 5128);
    sub_1452f06f0((void *)a1 + 5144);
    sub_1452f06f0((void *)a1 + 5160);
    sub_1452f06f0((void *)a1 + 5176);
    sub_1452f06f0((void *)a1 + 5192);
    *(v256_u *)((void *)a1 + 5208) = v256(0, 0, 0, 0);
    a1->f0x1478_32 = 3;
    a1->f0x147c_8 = 0;
    *(uint128_u *)((void *)a1 + 5248) = 0;
    a1->f0x1488_32 = 8;
    a1->f0x1510_64 = 0x1ffffffffffff;
    *(uint128_u *)((void *)a1 + 5400) = 0;
    a1->f0x1528_8 = 0;
    sub_1402d8ce0((void *)a1 + 5424);
    return a1;
}
