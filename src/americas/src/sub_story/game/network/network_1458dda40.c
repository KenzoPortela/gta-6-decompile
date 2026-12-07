#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1458dda40.h"
#include "americas/src/sub_story/game/network/network_1410a4a00.h"

struct s_1458dda40_0 *sub_1458dda40(struct s_1458dda40_0 *a1)
{
    uint128_t v1, v2, v3, v4, v5;

    *(v256_u *)((void *)a1 + 176) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 144) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 112) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 80) = v256(0, 0, 0, 0);
    *(v256_u *)&a1->f0x30_32 = v256(0, 0, 0, 0);
    *(v256_u *)&a1->f0x10_32 = v256(0, 0, 0, 0);
    a1->f0xd0_32 = 4;
    v1 = sub_1458ddb00();
    a1->f0x10_32 = 1;
    a1->f0x14_64 = 0x3f80000000000000;
    a1->f0x1c_32 = v1;
    v2 = sub_1458ddb00();
    a1->f0x20_32 = 2;
    a1->f0x24_64 = 0x3f80000000000000;
    a1->f0x2c_32 = v2;
    v3 = sub_1458ddb00();
    a1->f0x30_32 = 3;
    a1->f0x34_64 = 0x3f80000000000000;
    a1->f0x3c_32 = v3;
    v4 = sub_1458ddb00();
    a1->f0x40_32 = 4;
    a1->f0x44_64 = 0x3f80000000000000;
    a1->f0x4c_32 = v4;
    v5 = (uint32_t)sub_1458ddb00();
    *(uint128_u *)a1 = v_shuffle32x4(v5, v5, 0, 0, 0, 0);
    return a1;
}

float sub_1458ddb00(void)
{
    return *(float_u *)&g_1476af360;
}
