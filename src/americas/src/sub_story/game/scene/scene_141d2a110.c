#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141d2a110.h"

struct s_141d2a110_0 *sub_141d2a110(struct s_141d2a110_0 *a1)
{
    v256_t v1, v2;

    *(v256_u *)((void *)a1 + 48) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 32) = v256(0, 0, 0, 0);
    *(uint64_u *)((void *)a1 + 80) = 0x3fa6666600000000;
    *(uint64_u *)((void *)a1 + 88) = 0;
    *(uint64_u *)((void *)a1 + 96) = 0x3e19999a3de147ae;
    *(uint64_u *)((void *)a1 + 104) = 0x3de147ae3c23d70a;
    *(uint64_u *)((void *)a1 + 112) = 0xbfc8f5c300000000;
    *(uint64_u *)((void *)a1 + 120) = 0;
    *(uint64_u *)((void *)a1 + 128) = 0xbfc8f5c300000000;
    *(uint64_u *)((void *)a1 + 136) = 0;
    *(uint64_u *)((void *)a1 + 144) = 0xbfc8f5c300000000;
    *(uint64_u *)((void *)a1 + 152) = 0;
    *(uint64_u *)((void *)a1 + 160) = 0x3fc8f5c3;
    *(uint64_u *)((void *)a1 + 168) = 0x3fc8f5c300000000;
    v1 = *(v256_t *)&g_146183000;
    *(uint64_u *)((void *)a1 + 176) = 0xc0451eb8bfa147ae;
    *(uint64_u *)((void *)a1 + 184) = 0xbfa147ae4033d70a;
    v2 = *(v256_t *)&g_146183020;
    a1->f0xc8_64 = 0;
    a1->f0xd0_32 = 0;
    *(uint64_u *)((void *)a1 + 216) = 0x4040000000000000;
    *(uint64_u *)((void *)a1 + 224) = 0x4019999a3fe00000;
    *(v256_u *)a1 = v1;
    a1->f0xc0_32 = 0xb2a7d622;
    *(v256_u *)((void *)a1 + 232) = v2;
    return a1;
}
