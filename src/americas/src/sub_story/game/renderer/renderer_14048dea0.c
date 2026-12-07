#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14048dea0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_144dc06d0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"

int32_t sub_14048dea0(void)
{
    if (*(uint8_t *)&g_14a9454c0 == 1) {
        if ((uint8_t)sub_14048ded0() == 0) {
            return sub_14048df10();
        }
    }
    return 0;
}

int8_t sub_14048ded0(void)
{
    uint64_t v1;
    uint8_t v2;

    if (__builtin_expect(!!(*(int32_u *)&g_14a94542c > 0), 0)) {
        v1 = sub_14048def0();
        v2 = (uint8_t)v1 ^ 1;
    } else {
        v2 = 0;
    }
    return v2;
}

uint64_t sub_14048def0(void)
{
    uint32_t v1, v2;

    v1 = *(uint32_u *)&g_14a94542c;
    v2 = (uint32_t)0x400fec >> ((uint8_t)v1 & 0x1f);
    return ((uint64_t)v2 & 0xffffffffffffff00) | ((uint8_t)v2 & (v1 < 23));
}

int8_t sub_14048df10(void)
{
    uint64_t v1;
    uint32_t v2;
    uint128_t v3, v4, v5;
    uint128_t local_38;
    uint128_t local_28;

    v1 = *(uint64_u *)&g_14a94acc0;
    v2 = *(uint32_u *)&g_14abbef40;
    local_38 = *(uint128_t *)(v1 + 112);
    sub_144dc3790(&local_38, &local_28);
    v3 = v_fsub32x4(local_28, *(uint128_u *)&g_14a9454b0);
    v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    if (4.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7)))) {
        v1 = sub_144dc06d0(*(uint32_u *)&g_14a9454ac, v2);
        if ((uint32_t)v1 <= 999) {
            return 0;
        }
    }
    return 1;
}
