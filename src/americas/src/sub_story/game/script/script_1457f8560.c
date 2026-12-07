#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1457f8560.h"
#include "americas/src/sub_story/game/renderer/GlyphTextureImage.h"

struct s_1457f8560_0 *sub_1457f8560(struct s_1457f8560_0 *a1, uint128_t a2)
{
    void *v1, *v2, *v3, *v4;

    a1->f0x0_32 = 10;
    v1 = (void *)a1 + 32;
    *(uint128_u *)((void *)a1 + 4) = 0;
    *(uint128_u *)((void *)a1 + 13) = 0;
    *(uint128_u *)v1 = 0;
    a1->f0x30_32 = 127;
    a1->f0x38_64 = 0;
    a1->f0x40_64 = (uint64_t)v1;
    v2 = (void *)a1 + 96;
    a1->f0x48_64 = (uint64_t)&a1->f0x48_64;
    v3 = (void *)a1 + 200;
    a1->f0x50_64 = (uint64_t)&a1->f0x48_64;
    a1->f0x58_32 = 0;
    *(uint128_u *)v2 = v_eq32x4(a2, a2);
    a1->f0xb0_64 = (uint64_t)&a1->f0xb0_64;
    v4 = (void *)a1 + 280;
    a1->f0xb8_64 = (uint64_t)&a1->f0xb0_64;
    a1->f0xc0_64 = 0;
    a1->f0x88_64 = (uint64_t)v2;
    a1->f0x90_64 = (uint64_t)v2;
    *(uint128_u *)v3 = 0;
    a1->f0xd8_32 = 127;
    a1->f0xe0_64 = 0;
    a1->f0x110_32 = 0;
    a1->f0xe8_64 = (uint64_t)v3;
    *(v256_u *)((void *)a1 + 240) = v256(0, 0, 0, 0);
    *(uint128_u *)v4 = 0;
    a1->f0x128_32 = 127;
    a1->f0x130_64 = 0;
    a1->f0x138_64 = (uint64_t)v4;
    a1->f0x140_64 = 0;
    return a1;
}
