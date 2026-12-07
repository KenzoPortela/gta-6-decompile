#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1404dc640.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/renderer/renderer_1404dc750.h"
#include "americas/src/sub_story/game/renderer/renderer_1404dc790.h"
#include "americas/src/sub_story/game/renderer/renderer_145457460.h"

void sub_1404dc640(struct s_1404dc640_0 *a1, struct s_1404dc640_1 *a2)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9;
    uint64_t v10;
    uint128_t local_58;
    uint128_t local_48;
    uint8_t local_38[16];
    uint128_t local_28;
    uint128_t local_18;

    v1 = a1->f0x4_32;
    v2 = *(uint32_u *)&g_1497df654;
    v3 = *(uint32_u *)&g_1497df650;
    v4 = a2->f0x0_32;
    v5 = *(uint32_u *)&g_1497df640;
    v6 = *(uint32_u *)&g_1497df644;
    local_18 = v_shuffle32x4(v_shuffle32x4(v_fmin_x86_32x4(v_shuffle32x4(v3, v3, 0, 0, 0, 0), v_shuffle32x4(v4, v4, 0, 0, 0, 0)), (uint128_t)*(uint32_u *)&g_1497df658, 0, 4, -1, -1), v_fmax_x86_32x4(v_shuffle32x4(v2, v2, 0, 0, 0, 0), v_shuffle32x4(v1, v1, 0, 0, 0, 0)), 0, 4, 1, 5);
    v7 = a2->f0x4_32;
    v8 = a1->f0x0_32;
    local_28 = v_shuffle32x4(v_shuffle32x4(v_fmax_x86_32x4(v_shuffle32x4(v5, v5, 0, 0, 0, 0), v_shuffle32x4(v8, v8, 0, 0, 0, 0)), (uint128_t)*(uint32_u *)&g_1497df648, 0, 4, -1, -1), v_fmin_x86_32x4(v_shuffle32x4(v6, v6, 0, 0, 0, 0), v_shuffle32x4(v7, v7, 0, 0, 0, 0)), 0, 4, 1, 5);
    sub_1404dc750(&g_1497df630, &local_28, &local_18);
    sub_145457460(local_38);
    v9 = *(uint128_t *)&g_1497df640;
    local_48 = *(uint128_t *)&g_1497df650;
    local_58 = v9;
    ((void (*)(FD_ANYARGS))sub_1404dc790)(0, &local_58, &local_48, local_38, &g_1497df678, &g_1497df67c, &g_1497df680, &g_1497df684,   &v10);
    *(uint8_t *)&g_1497df630 = v10;
    return;
}
