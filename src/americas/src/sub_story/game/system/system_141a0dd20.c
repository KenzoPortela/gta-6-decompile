#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141a0dd20.h"

void sub_141a0dd20(uint64_t a1, struct s_141a0dd30_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_141a0dd30(a2); return;
}

struct s_141a0dd30_0 *sub_141a0dd30(struct s_141a0dd30_0 *a1)
{
    v256_t v1, v2;

    v1 = *(v256_t *)&g_146175da0;
    v2 = *(v256_t *)&g_146175dc0;
    a1->f0x0_8 = 1;
    a1->f0x4_32 = 0x3f19999a;
    a1->f0x18_32 = 15;
    *(uint64_u *)((void *)a1 + 28) = 0x3f00000041000000;
    *(uint64_u *)((void *)a1 + 36) = 0x3e4ccccd3d23d70a;
    a1->f0x2c_16 = 256;
    *(v256_u *)((void *)a1 + 48) = v1;
    *(v256_u *)((void *)a1 + 80) = v2;
    *(uint64_u *)((void *)a1 + 112) = 0x3f4ccccd00000000;
    *(uint64_u *)((void *)a1 + 120) = 0x3dcccccd;
    a1->f0x80_32 = 0;
    a1->f0x8_64 = 0x8a4049a63730700a;
    a1->f0x10_64 = 0xb54c8394db88571f;
    return a1;
}
