#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_141d25610.h"
#include "americas/src/sub_story/game/audio/audio_141cb91e0.h"

struct s_141d25610_0 *sub_141d25610(struct s_141d25610_0 *a1, uint32_t a2, uint8_t a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9, uint64_t a10, uint64_t a11)
{
    uint64_t v1;
    v256_t v2;
    uint128_t v3;

    v1 = a11;
    v2 = concat256_64(a8, concat192_64(a7, ((uint128_t)a6 << 64) | a5));
    v3 = ((uint128_t)a10 << 64) | a9;
    a1->f0x0_32 = a2;
    a1->f0x4_8 = a3;
    a1->f0x8_64 = a4;
    *(v256_u *)((void *)a1 + 16) = v2;
    *(uint128_u *)((void *)a1 + 48) = v3;
    a1->f0x40_64 = v1;
    return a1;
}
