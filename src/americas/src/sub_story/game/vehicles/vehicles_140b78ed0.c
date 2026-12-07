#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140b78ed0.h"
#include "americas/src/sub_story/game/frontend/frontend_1402956d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1404b6960.h"
#include "americas/src/sub_story/game/script/script_14088add0.h"
#include "americas/src/sub_story/game/vfx/vfx_140ecb270.h"
#include "americas/src/sub_story/game/vfx/vfx_14152d830.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141ac9120.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"

void sub_140b78ed0(uint64_t a1, float a2)
{
    void *v1, *v2;
    float v3, v4, v5, v7, v8, v9;
    uint128_t v6;
    uint64_t local_5e0;
    uint128_t local_5d8;
    uint128_t local_5c8;
    uint8_t local_5b8[24];
    uint8_t local_5a0[24];
    uint8_t local_588[12];

    v1 = (void *)(a1 & 0xfffffffffffffff0);
    v2 = v1 + 112;
    local_5c8 = *(uint128_t *)v2;
    sub_144dc3790(&local_5c8, local_588);
    v3 = a2 - *(float_u *)&local_588[8];
    v4 = *(float_u *)&g_14a94bb08;
    if (!(v3 > v4)) {
        return;
    }
    v5 = *(float_u *)&g_14a94bb0c;
    ((void (*)(FD_ANYARGS))sub_14088b860)(v1,   &v6);
    v7 = v5 - v4;
    if (v7 >= 1e-6f) {
        v8 = (v3 - v4) / v7;
        v9 = as_f32((uint32_t)~(int32_t)-(int32_t)(v8 < 0.0f) & as_u32(f32_min_x86(1.0f, v8))) * as_f32((uint32_t)v6);
    } else {
        v9 = as_f32(-(int32_t)(v5 <= v3) & (uint32_t)v6);
    }
    sub_140ecb270(local_588);
    local_5e0 = 0;
    local_5d8 = *(uint128_t *)v2;
    sub_144dc3790(&local_5d8, local_5b8);
    sub_140295de0(local_5a0);
    sub_14152d830(local_588, 0, v1, local_5a0, v9, local_5b8, 0, &local_5e0, 0, 0xffffffff00000000, 0, 0);
    sub_141ac9120(local_588, 0, 0);
    sub_1404b6960(local_588);
    return;
}
