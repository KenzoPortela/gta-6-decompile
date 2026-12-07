#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145a65b70.h"
#include "americas/src/sub_story/game/task/ai_145a65c30.h"

struct s_145a65b70_0 *sub_145a65b70(struct s_145a65b70_0 *a1)
{
    v256_t v1, v2;

    sub_145a65c30(a1);
    v1 = *(v256_t *)&g_146184800;
    v2 = *(v256_t *)&g_146184840;
    *(v256_u *)((void *)a1 + 20) = *(v256_t *)&g_1461847c0;
    *(uint64_u *)((void *)a1 + 52) = 0xbdcccccd3fa66666;
    *(uint64_u *)((void *)a1 + 60) = 0x3c23d70a3f333333;
    a1->f0x44_64 = 0x3f7d70a440200000;
    a1->f0x4c_8 = 1;
    *(v256_u *)((void *)a1 + 80) = v1;
    *(uint64_u *)((void *)a1 + 112) = 0x400000003f800000;
    *(uint64_u *)((void *)a1 + 120) = 0x3dcccccd3f733333;
    a1->f0x80_32 = 2000;
    a1->f0x84_8 = 0;
    *(v256_u *)((void *)a1 + 136) = v2;
    a1->f0xa8_64 = 0x3dcccccd3f666666;
    a1->f0xb0_32 = 2000;
    a1->f0xb4_8 = 0;
    a1->f0xb8_64 = 0x3f8000003f800000;
    a1->f0xc0_64 = 0x7d0000007d0;
    return a1;
}
