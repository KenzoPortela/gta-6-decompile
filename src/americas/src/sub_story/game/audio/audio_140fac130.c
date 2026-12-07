#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140fac130.h"
#include "americas/src/sub_story/game/renderer/renderer_140447ab0.h"

struct s_140fac130_0 *sub_140fac130(struct s_140fac130_0 *a1, struct s_140fac130_1 *a2)
{
    v256_t v1, v2;

    *(uint128_t *)a1 = *(uint128_t *)a2;
    *(uint128_t *)((void *)a1 + 16) = *(uint128_t *)((void *)a2 + 16);
    *(uint128_t *)((void *)a1 + 32) = *(uint128_t *)((void *)a2 + 32);
    a1->f0x30_32 = a2->f0x30_32;
    a1->f0x44_64 = a2->f0x44_64;
    *(uint128_u *)((void *)a1 + 52) = *(uint128_u *)((void *)a2 + 52);
    v1 = *(v256_u *)((void *)a2 + 80);
    v2 = *(v256_u *)((void *)a2 + 128);
    *(v256_u *)((void *)a1 + 112) = *(v256_u *)((void *)a2 + 112);
    *(v256_u *)((void *)a1 + 80) = v1;
    *(v256_u *)((void *)a1 + 128) = v2;
    a1->f0xa0_32 = a2->f0xa0_32;
    a1->f0xa4_32 = a2->f0xa4_32;
    *(uint128_u *)((void *)a1 + 168) = *(uint128_u *)((void *)a2 + 168);
    a1->f0xb8_64 = a2->f0xb8_64;
    a1->f0xc0_32 = a2->f0xc0_32;
    a1->f0xc4_32 = a2->f0xc4_32;
    *(v256_u *)((void *)a1 + 200) = *(v256_u *)((void *)a2 + 200);
    a1->f0xe8_16 = a2->f0xe8_16;
    a1->f0xea_8 = a2->f0xea_8;
    a1->f0xeb_8 = a2->f0xeb_8;
    return a1;
}
