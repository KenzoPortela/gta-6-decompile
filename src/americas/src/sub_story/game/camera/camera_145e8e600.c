#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_145e8e600.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/stats/stats_140350610.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/peds/peds_1453159b0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int8_t sub_145e8e600(uint64_t a1, struct s_145e8e600_1 *a2, uint64_t a3, uint64_t a4)
{
    uint32_t v1;
    uint64_t v2;
    uint8_t v3;
    uint32_t local_2c;
    uint8_t local_28[24];

    v1 = a2->f0x98_32;
    *(uint128_t *)local_28 = *(uint128_t *)((void *)a2 + 96);
    *(uint32_u *)&local_28[16] = v1;
    *(uint32_u *)&local_28[20] = 0x3f000000;
    v2 = sub_140352630(local_28, a2->f0x90_64, &local_2c, a4);
    if (__builtin_expect(!!((uint8_t)v2 != 0), 0)) {
        v3 = 1;
        if (a2->f0x9c_f32 + as_f32(local_2c) > a2->f0x68_f32) {
            return v3;
        }
    }
    return 0;
}

void *sub_145e8e660(uint64_t a1, struct s_145e8e660_1 *a2)
{
    uint128_t v1, v2, v3, v4, v5;
    void *v6;
    uint128_t local_68;
    uint8_t local_58[32];

    v1 = *(uint128_t *)((void *)a2 + 96);
    v2 = *(uint128_t *)((void *)a2 + 112);
    v3 = a2->f0x80_32;
    v4 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v2, v2, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v5 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v1, v1, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v6 = (void *)sub_144febb80(a1 + 32);
    *(uint128_t *)local_58 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v5, v5, 1, 3), v1);
    local_68 = v_shuffle32x4(v3, v3, 0, 0, 0, 0);
    *(uint128_t *)&local_58[16] = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v4, v4, 1, 3), v2);
    sub_1453159b0(v6, local_58, &local_68);
    return v6;
}

uint64_t sub_145e8e710(void)
{
    if (*(int32_u *)&g_14a9582d0 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_14a9582d0);
        if (*(uint32_u *)&g_14a9582d0 == -1) {
            *(uint64_u *)&g_14a9582c8 = 0x4088e1921c6;
            sub_1455db934(&g_14a9582d0);
        }
    }
    return *(uint64_u *)&g_14a9582c8;
}
