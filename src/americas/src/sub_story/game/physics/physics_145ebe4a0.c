#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_145ebe4a0.h"

struct s_145ebe4a0_0 *sub_145ebe4a0(struct s_145ebe4a0_0 *a1)
{
    v256_t v1, v2;

    v1 = *(v256_t *)&g_146163a60;
    v2 = *(v256_t *)&g_146163aa0;
    a1->f0x80_64 = 0x100000000;
    *(v256_u *)((void *)a1 + 96) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 64) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 136) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 152) = v256(0, 0, 0, 0);
    a1->f0xb8_64 = 0x800000001;
    a1->f0xc0_64 = 0x3f800000;
    a1->f0x180_8 = 0;
    *(uint64_u *)((void *)a1 + 368) = 0x3f666666;
    *(uint64_u *)((void *)a1 + 376) = 0x3f000000;
    *(v256_u *)((void *)a1 + 388) = v1;
    a1->f0x1a4_64 = 0x3e99999a3f000000;
    a1->f0x1ac_32 = 0x3ecccccd;
    a1->f0x1b0_16 = 0;
    a1->f0x1b4_64 = 0xffffffffffffffff;
    *(v256_u *)((void *)a1 + 444) = v2;
    *(uint64_u *)((void *)a1 + 476) = 0x3f0000003d4ccccd;
    *(uint64_u *)((void *)a1 + 484) = 0;
    a1->f0x26c_32 = 0x1000001;
    a1->f0x270_16 = 256;
    a1->f0x280_32 = 0x3e4ccccd;
    a1->f0x27c_8 = 0;
    a1->f0x274_64 = 0x3e4ccccd3f800000;
    a1->f0x284_16 = 1;
    a1->f0x286_8 = 0;
    a1->f0x288_32 = 0x1e978;
    a1->f0x28c_64 = 0x1000101000001;
    a1->f0x294_64 = 0x53f800000;
    a1->f0x29c_8 = 1;
    a1->f0x2a0_32 = 3;
    a1->f0x2a4_16 = 256;
    a1->f0x2a6_8 = 1;
    a1->f0x2a8_64 = 0x3f0000003f000000;
    a1->f0x2b0_8 = 1;
    a1->f0x2b4_32 = 1;
    a1->f0x2b8_32 = 257;
    a1->f0x2bc_8 = 1;
    a1->f0x2bd_32 = 0;
    a1->f0x2c1_16 = 257;
    return a1;
}
