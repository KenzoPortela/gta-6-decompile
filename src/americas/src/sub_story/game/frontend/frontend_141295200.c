#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_141295200.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/frontend/frontend_1412952e0.h"
#include "americas/src/sub_story/game/frontend/frontend_1412953a0.h"

int8_t sub_141295200(struct s_1412953a0_1 *a1, struct s_141295200_1 *a2, void *a3)
{
    float v1;
    uint128_t v2, v3;
    uint32_t v4;
    uint64_t v5, v7;
    uint8_t v6;
    uint8_t local_78[48];
    uint8_t local_38[32];

    v1 = a2->f0x8_f32;
    v2 = a2->f0x0_64;
    v3 = a2->f0x0_32;
    *(uint128_t *)local_38 = v_shuffle32x4(v_shuffle32x4(v2, (uint128_t)as_u32(v1 + 2.0f), 0, 1, 4, 3), v3, 0, 1, 2, 4);
    *(uint128_t *)&local_38[16] = v_shuffle32x4(v_shuffle32x4(v2, (uint128_t)as_u32(v1 + -2.0f), 0, 1, 4, 3), v3, 0, 1, 2, 4);
    *(v256_u *)&local_78[16] = v256(0, 0, 0, 0);
    *(v256_u *)local_78 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_78[32] = 0xffffffff00000000;
    *(uint16_u *)&local_78[40] = 0xffff;
    sub_1412952e0(local_38, local_78, a1, 32, 0);
    v4 = *(uint32_u *)&local_78[32];
    v5 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v4 << 4);
    if (*(uint16_u *)(v5 + 8) != (uint16_t)(v4 >> 16) || *(uint64_u *)v5 == 0) {
        v6 = 0;
    } else {
        v7 = ((uint64_t)*(uint32_u *)&local_78[12] << 32) | *(uint32_u *)&local_78[28];
        *(uint64_u *)a3 = v7;
        v6 = 1;
    }
    return v6;
}
