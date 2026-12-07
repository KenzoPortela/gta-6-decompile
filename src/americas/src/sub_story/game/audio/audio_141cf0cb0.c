#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141cf0cb0.h"
#include "americas/src/sub_story/game/system/system_141661c00.h"

void sub_141cf0cb0(struct s_141cf0cb0_0 *a1, void *a2, void *a3, uint64_t a4)
{
    uint16_t v1;
    v256_t v2;

    a1->f0x0_64 = 255;
    a1->f0x8_64 = sub_141662430(0);
    *(v256_u *)((void *)a1 + 16) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 48) = v256(0, 0, 0, 0);
    v1 = -(uint32_t)a4 & (uint32_t)a4;
    v2 = zext256_128(v_add64x2(v_shuffle64x2((uint128_t)(uint64_t)a1, (uint128_t)(uint64_t)a1, 0, 0), u128(0x78, 0x68)));
    *(v256_u *)((void *)a1 + 112) = v_shuffle64x4(v2, v2, 0, 0, 1, 1);
    a1->f0x90_64 = 0;
    a1->f0x98_64 = 0;
    a1->f0xa0_64 = (uint64_t)a2;
    a1->f0xa8_64 = (uint64_t)a3;
    a1->f0xb0_16 = (0x3ff0 - (uint64_t)(-(uint32_t)v1 & (uint32_t)((uint64_t)v1 + 47))) / (uint16_t)a4;
    a1->f0xb2_16 = a4;
    return;
}
