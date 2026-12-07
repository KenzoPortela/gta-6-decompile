#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_14147dc30.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa170.h"
#include "americas/src/sub_story/game/renderer/alphaOit.h"

void sub_14147dc30(void)
{
    uint64_t v1;
    uint128_t v2;

    *(uint64_u *)&g_147be0300 = 0;
    *(uint32_u *)&g_147be0308 = 0;
    *(uint128_u *)&g_147be02c0 = 0;
    *(uint128_u *)&g_147be02cc = 0;
    *(uint128_u *)&g_147be02e0 = 0;
    *(uint128_u *)&g_147be02ed = 0;
    *(uint128_u *)&g_147be0310 = 0;
    *(v256_u *)&g_147be0328 = v256(0, 0, 0, 0);
    *(uint32_u *)&g_147be0348 = 0;
    *(uint128_u *)&g_147be0350 = 0;
    *(uint128_u *)&g_147be035c = 0;
    *(uint8_t *)&g_147be036c = 1;
    v1 = 184;
    v2 = 0;
    do {
        sub_14147dd00((void *)&g_147be02c0 + v1, v2);
        v1 = v1 + 176;
        v2 = __clobbered_xmm1;
    } while (v1 != 0x370b8);
    *(uint64_u *)&g_147c17378 = 0;
    *(uint32_u *)&g_147c17380 = 0;
    *(uint128_u *)&g_147c17388 = 0;
    *(uint64_u *)&g_147c17398 = 0;
    return;
}

struct s_14147dd00_0 *sub_14147dd00(struct s_14147dd00_0 *a1, uint128_t a2)
{
    uint128_t v1;
    uint8_t local_38[48];

    v1 = v_eq32x4(a2, a2);
    *(v256_u *)((void *)a1 + 88) = v256(0, 0, 0, 0);
    a1->f0x78_64 = 0;
    a1->f0xa0_64 = 0;
    a1->f0xa8_32 = 0;
    a1->f0xa9_8 = 0;
    a1->f0xaa_8 = 0;
    a1->f0xa8_8 = 0;
    *(v256_u *)local_38 = v256(0, 0, 0, 0);
    *(v256_u *)&local_38[16] = v256(0, 0, 0, 0);
    *(uint128_u *)a1 = v1;
    *(uint128_u *)((void *)a1 + 16) = *(uint128_u *)local_38;
    *(v256_u *)((void *)a1 + 32) = *(v256_u *)&local_38[16];
    a1->f0x40_64 = 0;
    a1->f0x48_32 = 0x3f800000;
    *(uint128_u *)((void *)a1 + 128) = 0;
    *(uint128_u *)((void *)a1 + 144) = v1;
    return a1;
}
