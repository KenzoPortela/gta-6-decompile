#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145a8a160.h"
#include "americas/src/sub_story/game/animation/animation_1407cc710.h"
#include "americas/src/sub_story/game/system/system_145a8a2d0.h"
#include "americas/src/sub_story/game/system/system_145a8a2f0.h"

struct s_145a8a160_0 *sub_145a8a160(struct s_145a8a160_0 *a1)
{
    v256_t v1, v2, v3;

    v1 = *(v256_t *)&g_146177140;
    v2 = *(v256_t *)&g_146177160;
    *(v256_u *)a1 = *(v256_t *)&g_146177120;
    *(v256_u *)((void *)a1 + 32) = v1;
    v3 = *(v256_t *)&g_146177180;
    *(v256_u *)((void *)a1 + 64) = v2;
    *(v256_u *)((void *)a1 + 96) = v3;
    a1->f0x80_64 = 0x100000001010000;
    a1->f0x88_16 = 0;
    a1->f0x8a_8 = 0;
    a1->f0x8c_64 = 0;
    sub_145a8a2f0((void *)a1 + 148);
    sub_145a8a2d0((void *)a1 + 196);
    a1->f0xcc_64 = 0x300000002;
    a1->f0xd4_64 = 0x3ecccccd41200000;
    a1->f0xdc_32 = 0x3f800000;
    a1->f0xe0_8 = 0;
    *(uint64_u *)((void *)a1 + 228) = 0x424800003dcccccd;
    *(uint64_u *)((void *)a1 + 236) = 0x3e19999a42480000;
    a1->f0xf4_64 = 0xfa0000005dc;
    sub_1407cc710((void *)a1 + 252);
    sub_1407cc710((void *)a1 + 260);
    sub_1407cc710((void *)a1 + 268);
    sub_1407cc710((void *)a1 + 276);
    sub_1407cc710((void *)a1 + 284);
    sub_1407cc710((void *)a1 + 292);
    sub_1407cc710((void *)a1 + 300);
    *(v256_u *)((void *)a1 + 308) = *(v256_t *)&g_1461771c0;
    a1->f0x154_64 = 0x7d000000fa0;
    a1->f0x15c_64 = 0x40a0000040a00000;
    return a1;
}
