#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1459234e0.h"

struct s_1459234e0_0 *sub_1459234e0(struct s_1459234e0_0 *a1)
{
    v256_t v1, v2, v3, v4, v5;

    v1 = *(v256_t *)&g_14616ad40;
    v2 = *(v256_t *)&g_14616ad60;
    *(uint64_u *)a1 = 0x96000000fa;
    *(uint64_u *)((void *)a1 + 8) = 0x1e00000064;
    *(v256_u *)((void *)a1 + 16) = v1;
    v3 = *(v256_t *)&g_14616ad80;
    *(v256_u *)((void *)a1 + 48) = v2;
    v4 = *(v256_t *)&g_14616ae00;
    *(v256_u *)((void *)a1 + 80) = v3;
    a1->f0x70_32 = 0;
    *(uint64_u *)((void *)a1 + 116) = 0x432500003dcccccd;
    *(uint64_u *)((void *)a1 + 124) = 0x3f8000003f800000;
    a1->f0x84_64 = 0x3ea8f5c33e4ccccd;
    a1->f0x8c_8 = 0;
    v5 = *(v256_t *)&g_14616ae20;
    *(uint64_u *)((void *)a1 + 144) = 0x402000003f800000;
    *(uint64_u *)((void *)a1 + 152) = 0x3e84816f40900000;
    a1->f0xa0_64 = 0x406000003fa00000;
    *(uint64_u *)((void *)a1 + 168) = 0;
    *(uint64_u *)((void *)a1 + 176) = 0x1a900000000;
    *(uint64_u *)((void *)a1 + 184) = 0x3f80000000000032;
    *(uint64_u *)((void *)a1 + 192) = 0x1900000190;
    *(v256_u *)((void *)a1 + 200) = v4;
    *(v256_u *)((void *)a1 + 232) = v5;
    *(uint64_u *)((void *)a1 + 264) = 0x4040000040400000;
    *(uint64_u *)((void *)a1 + 272) = 0xbf00000040000000;
    *(uint64_u *)((void *)a1 + 280) = 0x3e4ccccd000007d0;
    *(uint64_u *)((void *)a1 + 288) = 0xf00000055;
    a1->f0x128_32 = 10;
    return a1;
}
