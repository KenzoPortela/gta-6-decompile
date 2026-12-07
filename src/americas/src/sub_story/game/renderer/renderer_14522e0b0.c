#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14522e0b0.h"

void sub_14522e0b0(struct s_14522e0b0_0 *a1)
{
    v256_t v1;

    a1->f0x0_16 = 0;
    a1->f0x2_8 = 0;
    a1->f0x4_32 = 0;
    a1->f0x84_32 = 0;
    *(v256_u *)((void *)a1 + 16) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 33) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 80) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 97) = v256(0, 0, 0, 0);
    *(uint64_u *)((void *)a1 + 144) = 0x3f800000;
    *(uint64_u *)((void *)a1 + 152) = 0x3f80000000000000;
    a1->f0xa0_8 = 0;
    *(uint128_u *)((void *)a1 + 164) = 0;
    a1->f0xb1_64 = 0;
    a1->f0xbc_32 = 0x3f800000;
    *(uint64_u *)((void *)a1 + 192) = 0x3f8000003f800000;
    *(uint64_u *)((void *)a1 + 200) = 0x3f8000003f800000;
    v1 = *(v256_t *)&g_1461632c0;
    *(uint128_t *)((void *)a1 + 208) = 0;
    a1->f0xe0_32 = 0;
    a1->f0x104_32 = 0x3c23d70a;
    *(v256_u *)((void *)a1 + 228) = v1;
    return;
}
