#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140eefc70.h"
#include "americas/src/sub_story/game/task/ai_140eefde0.h"
#include "americas/src/sub_story/game/vfx/vfx_140eefdf0.h"

int8_t sub_140eefc70(uint64_t a1, struct s_140eefc70_1 *a2, int32_t a3, uint32_t a4)
{
    uint64_t v1;
    uint128_t v2, v3;
    bool v4;

    *(v256_u *)((void *)a2 + 88) = v256(0, 0, 0, 0);
    *(v256_u *)&a2->f0x70_64 = v256(0, 0, 0, 0);
    v1 = a2->f0x18_64;
    a2->f0x38_64 = a2->f0x0_64;
    v2 = *(uint128_u *)((void *)a2 + 8);
    a2->f0x40_64 = v_shuffle32x4(v2, v2, 0, 2, 2, 3);
    a2->f0x48_64 = v1;
    v3 = *(uint128_u *)((void *)a2 + 32);
    a2->f0x50_64 = v_shuffle32x4(v3, v3, 0, 2, 2, 3);
    a2->f0x68_64 = (uint64_t)sub_140ef0050;
    a2->f0x70_64 = (uint64_t)sub_140eefde0;
    v4 = (int32_t)sub_140eefdf0((void *)a2 + 56, *(uint32_u *)(g_1466fdd28 + ((int64_t)a3 << 2)), a4 != 0 ? a4 : 0xfffffff1, 9, 0) > -1;
    return v4;
}
