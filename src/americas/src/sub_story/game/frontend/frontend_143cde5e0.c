#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_143cde5e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140f6c8d0.h"
#include "americas/src/sub_story/game/frontend/frontend_14263a630.h"
#include "americas/src/sub_story/game/peds/peds_143013920.h"
#include "americas/src/sub_story/game/peds/peds_1430139e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14337c4d0.h"

void sub_143cde5e0(uint64_t a1, uint64_t a2, uint64_t a3, uint8_t a4)
{
    if (a4 != 0) {
        sub_14263a630((uint32_t)a1, (uint32_t)a2, (uint32_t)a3);
        a1 = (uint32_t)a1;
        a2 = (uint32_t)a2;
        a3 = (uint32_t)a3;
    }
    sub_143013920(a1, a2, a3);
    *(uint8_t *)&g_1492e0030 = 1;
    return;
}

void sub_143cde620(uint128_t a1, uint8_t a2)
{
    uint32_t v1, v2, v3;
    uint32_t local_2c;
    uint32_t local_28;
    uint32_t local_24;

    local_24 = 0;
    local_28 = 0;
    local_2c = 0;
    sub_143cde680(a1, &local_24, &local_28, &local_2c);
    v1 = local_2c;
    v2 = local_28;
    v3 = local_24;
    if (a2 == 0) {
        sub_143cde5e0(v3, v2, v1, 0); return;
    }
    sub_143cde6e0(v3, v2, v1); return;
}

void sub_143cde680(uint128_t a1, void *a2, void *a3, void *a4)
{
    float v1;
    int32_t v2;
    uint32_t v3;

    v1 = as_f32((uint32_t)sub_14337c4d0(a1));
    v2 = f32_to_i32_trunc(v1 * 24.0f);
    *(uint32_u *)a2 = v2;
    v3 = v2 * -60 + f32_to_i32_trunc(v1 * 1440.0001f);
    *(uint32_u *)a3 = v3;
    *(uint32_u *)a4 = v3 * 0xffffffc4 + (*(uint32_u *)a2 * 0xfffff1f0 + f32_to_i32_trunc(v1 * 86400.0f));
    return;
}

void sub_143cde6e0(uint32_t a1, uint32_t a2, uint32_t a3)
{
    sub_1430139e0(a1, a2, a3); return;
}
