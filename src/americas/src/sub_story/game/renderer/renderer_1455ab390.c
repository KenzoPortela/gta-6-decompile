#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1455ab390.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"

void sub_1455ab390(struct s_1455ab390_0 *a1, void *a2, uint32_t a3, struct s_1455ab390_3 *a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    uint32_t v1, v2, v3;
    v256_t v4, v5;

    v1 = a5;
    v2 = a6;
    v3 = a7;
    v4 = *(v256_u *)a2;
    v5 = *(v256_u *)(a2 + 32);
    *(v256_u *)((void *)a1 + 64) = *(v256_u *)(a2 + 64);
    *(v256_u *)((void *)a1 + 32) = v5;
    *(v256_u *)a1 = v4;
    a1->f0x60_32 = a3;
    *(uint128_t *)((void *)a1 + 112) = *(uint128_t *)a4;
    a1->f0x80_64 = a4->f0x10_64;
    a1->f0x64_32 = v1;
    a1->f0x68_32 = v2;
    a1->f0x6c_32 = v3;
    a1->f0x90_64 = (uint64_t)a1 + 176;
    a1->f0x98_64 = (uint64_t)a1 + 192;
    a1->f0xa0_64 = (uint64_t)a1 + 200;
    return;
}
