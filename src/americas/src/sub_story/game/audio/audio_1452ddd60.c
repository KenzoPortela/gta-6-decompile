#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1452ddd60.h"
#include "americas/src/sub_story/game/task/ai_1403e3df0.h"
#include "americas/src/sub_story/game/peds/peds_1452dde70.h"

void sub_1452ddd60(struct s_1452ddd60_0 *a1)
{
    uint128_t v1;

    *(uint128_t *)a1 = 0;
    *(v256_u *)((void *)a1 + 48) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 80) = v256(0, 0, 0, 0);
    v1 = sub_1452dde70(0);
    *(uint128_t *)((void *)a1 + 160) = 0;
    a1->f0xb0_8 = 0;
    a1->f0x10_32 = v1;
    a1->f0x14_32 = (uint32_t)sub_1452dde70(1);
    a1->f0x18_32 = (uint32_t)sub_1452dde70(2);
    a1->f0x1c_32 = (uint32_t)sub_1452dde70(3);
    a1->f0x20_32 = (uint32_t)sub_1452dde70(4);
    a1->f0x24_32 = (uint32_t)sub_1452dde70(5);
    a1->f0x28_32 = (uint32_t)sub_1452dde70(6);
    a1->f0x2c_32 = (uint32_t)sub_1452dde70(7);
    a1->f0x9e_8 = 0;
    a1->f0x9c_16 = 8;
    a1->f0x98_32 = 0x447a0000;
    a1->f0x90_64 = 0x44fa00003f800000;
    a1->f0x86_8 = 0;
    a1->f0x84_16 = 0;
    a1->f0x78_64 = 0x44fa00003f35068d;
    a1->f0x80_32 = 0x42c80000;
    return;
}
