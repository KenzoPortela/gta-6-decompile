#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_141b85150.h"

struct s_141b85150_0 *sub_141b85150(struct s_141b85150_0 *a1)
{
    v256_t v1, v2, v3;

    v1 = *(v256_t *)&g_146169e40;
    v2 = *(v256_t *)&g_146169e60;
    v3 = *(v256_t *)&g_146169e80;
    a1->f0x0_8 = 3;
    a1->f0x4_64 = 0xdcb6389a00000000;
    *(v256_u *)((void *)a1 + 12) = v1;
    *(v256_u *)((void *)a1 + 44) = v2;
    *(v256_u *)((void *)a1 + 76) = v3;
    a1->f0x6c_64 = 0x96000003e8;
    *(uint64_u *)((void *)a1 + 128) = 0x3ecccccdbe4ccccd;
    *(uint64_u *)((void *)a1 + 136) = 0xbe4ccccd3dcccccd;
    *(uint64_u *)((void *)a1 + 144) = 0x3ecccccd3e4ccccd;
    *(uint64_u *)((void *)a1 + 152) = 0x3e4ccccd3dcccccd;
    *(uint64_u *)((void *)a1 + 160) = 0x3e4ccccd;
    *(uint64_u *)((void *)a1 + 168) = 0x3e4ccccd00000000;
    *(uint64_u *)((void *)a1 + 176) = 0xbe4ccccd;
    *(uint64_u *)((void *)a1 + 184) = 0xbe4ccccd00000000;
    return a1;
}
