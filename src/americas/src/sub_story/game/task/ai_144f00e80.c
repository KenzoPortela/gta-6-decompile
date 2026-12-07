#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144f00e80.h"
#include "americas/src/sub_story/game/task/ai_144f00f10.h"

struct s_144f00e80_0 *sub_144f00e80(struct s_144f00e80_0 *a1)
{
    uint128_t xmm0;
    uint128_t ymm0h;
    v256_t v1, v2;

    v1 = concat256_128(ymm0h, xmm0);
    v2 = v_eq32x8(v1, v1);
    *(v256_u *)((void *)a1 + 16) = v2;
    *(v256_u *)a1 = v2;
    *(v256_u *)((void *)a1 + 48) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 68) = v256(0, 0, 0, 0);
    *(uint64_u *)((void *)a1 + 100) = 0x447a0000447a0000;
    *(uint64_u *)((void *)a1 + 108) = 0;
    a1->f0x74_32 = 0xffffffff;
    sub_144f00f10((void *)a1 + 120);
    sub_144f00f10((void *)a1 + 128);
    sub_144f00f10((void *)a1 + 136);
    a1->f0x90_16 = 515;
    a1->f0x92_8 = 255;
    a1->f0x93_32 = 0;
    a1->f0x96_32 = 0;
    return a1;
}
