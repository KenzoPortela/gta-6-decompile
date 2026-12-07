#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140ac4310.h"
#include "americas/src/sub_story/game/script/script_14088cec0.h"
#include "americas/src/sub_story/game/control/control_1409cade0.h"

void sub_140ac4310(void)
{
    uint64_t v1;
    uint32_t v2, v3, v4, v5, v6, v7;
    float v8, v10, v12, v14, v16, v17;
    uint128_t v9, v11, v13, v15;

    v1 = sub_14088d610();
    v2 = *(uint32_u *)&g_147c84488;
    v3 = *(uint32_u *)&g_147c844a8;
    v4 = *(uint32_u *)&g_146a4602c;
    v5 = *(uint32_u *)&g_147c844b4;
    v6 = *(uint32_u *)&g_147c844b0;
    v7 = *(uint32_u *)&g_147c844ac;
    *(uint32_u *)&g_146a4602c = v1;
    v8 = (float)(int64_t)(uint64_t)((uint32_t)v1 < v4 ? 0 : (uint32_t)v1 - v4);
    v9 = sub_140ac4480(v2, v3);
    v10 = v8 / as_f32((uint32_t)v9) + *(float_u *)&g_147c84498;
    if (v10 > 4096.0f) {
        v10 = v10 + -2048.0f;
    }
    *(float_u *)&g_147c84498 = v10;
    v11 = sub_140ac4480(v2, v7);
    v12 = v8 / as_f32((uint32_t)v11) + *(float_u *)&g_147c8449c;
    if (v12 > 4096.0f) {
        v12 = v12 + -2048.0f;
    }
    *(float_u *)&g_147c8449c = v12;
    v13 = sub_140ac4480(v2, v6);
    v14 = v8 / as_f32((uint32_t)v13) + *(float_u *)&g_147c844a0;
    if (v14 > 4096.0f) {
        v14 = v14 + -2048.0f;
    }
    *(float_u *)&g_147c844a0 = v14;
    v15 = sub_140ac4480(v2, v5);
    v16 = v8 / as_f32((uint32_t)v15) + *(float_u *)&g_147c844a4;
    if (v16 > 4096.0f) {
        v17 = v16 + -2048.0f;
    } else {
        v17 = v16;
    }
    *(float_u *)&g_147c844a4 = v17;
    return;
}

float sub_140ac4480(float a1, uint128_t a2)
{
    float v1;

    v1 = as_f32((uint32_t)as_u128(powf(a2, 0.9f))) * a1 / as_f32((uint32_t)a2);
    return v1;
}
