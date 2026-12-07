#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_145a9cd50.h"

struct s_145a9cd50_0 *sub_145a9cd50(struct s_145a9cd50_0 *a1)
{
    v256_t v1, v2, v3, v4, v5, v6;

    v1 = *(v256_t *)&g_146169f00;
    v2 = *(v256_t *)&g_146169f20;
    *(v256_u *)a1 = *(v256_t *)&g_146169ee0;
    *(v256_u *)((void *)a1 + 32) = v1;
    *(v256_u *)((void *)a1 + 64) = v2;
    *(uint64_u *)((void *)a1 + 96) = 0x3e4ccccd44bb8000;
    *(uint64_u *)((void *)a1 + 104) = 0xc080000041200000;
    a1->f0x70_64 = 0x3e4ccccd3f333333;
    v3 = *(v256_t *)&g_146169f60;
    v4 = *(v256_t *)&g_146169f80;
    *(uint64_u *)((void *)a1 + 128) = 0x3dcccccd00000000;
    *(uint64_u *)((void *)a1 + 136) = 0;
    *(uint64_u *)((void *)a1 + 144) = 0x3dcccccd00000000;
    *(uint64_u *)((void *)a1 + 152) = 0;
    *(v256_u *)((void *)a1 + 160) = v3;
    *(v256_u *)((void *)a1 + 192) = v4;
    *(uint64_u *)((void *)a1 + 224) = 0x3f8666663c23d70a;
    *(uint64_u *)((void *)a1 + 232) = 0x3f99999a455ac000;
    v5 = *(v256_t *)&g_146169fc0;
    a1->f0xf0_64 = 0x44fa000044960000;
    v6 = *(v256_t *)&g_146169fe0;
    a1->f0xf8_64 = 0x7d000000fa0;
    *(v256_u *)((void *)a1 + 256) = v5;
    *(uint64_u *)((void *)a1 + 288) = 0x3f0000003f000000;
    *(uint64_u *)((void *)a1 + 296) = 0x3f8000003f800000;
    a1->f0x130_64 = 0x3e4ccccd;
    a1->f0x138_32 = 0x40a00000;
    *(v256_u *)((void *)a1 + 316) = v6;
    *(uint64_u *)((void *)a1 + 348) = 0x271000001388;
    *(uint64_u *)((void *)a1 + 356) = 0x100001388;
    a1->f0x16c_32 = 2;
    return a1;
}
