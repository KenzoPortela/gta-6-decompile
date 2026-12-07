#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_142035810.h"
#include "americas/src/sub_story/game/scene/scene_1405369f0.h"
#include "americas/src/sub_story/game/renderer/FoamTrails.h"

void sub_142035810(void *a1)
{
    uint32_t v1, v2, v10, v11, v12, v13, v16, v17, v19, v20, v22, v23;
    float v3, v4, v5, v6, v7, v8, v9, v15, v18, v21;
    uint8_t v14;
    uint64_t v24;
    uint8_t local_e8[108];

    v1 = *(uint32_u *)&g_148d3b9cc;
    v2 = *(uint32_u *)&g_148d3b9d0;
    v3 = *(float_u *)&g_148d3b998;
    v5 = *(float_u *)&g_148d3b9a0;
    v4 = *(float_u *)&g_148d3b99c;
    v6 = *(float_u *)&g_148d3b9b8;
    v7 = *(float_u *)&g_148d3b9bc;
    v8 = *(float_u *)&g_148d3b9c0;
    v9 = *(float_u *)&g_148d3b9c4;
    v10 = *(uint32_u *)&g_148d3b9a8;
    v11 = *(uint32_u *)&g_148d3b9b4;
    v12 = *(uint32_u *)&g_148d3b9d4;
    v13 = *(uint32_u *)&g_146b52718;
    *(uint32_u *)&local_e8[64] = *(uint32_u *)&g_148d3b9c8;
    v14 = *(uint8_t *)&g_148d3bc1c | *(uint8_t *)&g_148d3bc24;
    *(uint32_u *)&local_e8[68] = v1;
    *(uint32_u *)&local_e8[72] = v2;
    v15 = *(float_u *)&g_148d3b9a4;
    v16 = *(uint32_u *)&g_148d3b9ac;
    v17 = *(uint32_u *)&g_148d3b9b0;
    *(uint32_u *)&local_e8[76] = v12;
    v18 = v5 - v4;
    *(float_u *)&local_e8[12] = v15 - v5;
    *(uint32_u *)&local_e8[28] = v11;
    *(float_u *)&local_e8[60] = v9 - v8;
    *(float_u *)&local_e8[4] = v4 - v3;
    *(float_u *)&local_e8[56] = v8 - v7;
    *(uint32_u *)&local_e8[20] = v16;
    *(float_u *)&local_e8[52] = v7 - v6;
    *(float_u *)&local_e8[48] = v6;
    *(uint32_u *)&local_e8[88] = v13;
    v19 = *(uint32_u *)&g_148d3bbf0;
    v20 = *(uint32_u *)&g_146b52714;
    *(float_u *)&local_e8[92] = 1.0f / (float)(int64_t)(uint64_t)v13;
    *(uint32_u *)&local_e8[96] = *(uint32_u *)&g_146b5271c;
    *(uint32_u *)&local_e8[40] = *(uint32_u *)&g_146b52720;
    *(uint32_u *)&local_e8[44] = *(uint32_u *)&g_146b52724;
    v21 = *(float_u *)&g_14ab4a924;
    *(float_u *)&local_e8[32] = v21;
    *(float_u *)&local_e8[80] = v21 * *(float_u *)&g_146b52710;
    *(uint32_u *)&local_e8[84] = v20;
    *(uint32_u *)&local_e8[100] = v19;
    if ((v14 & 1) != 0) {
        v22 = 0;
    } else {
        v22 = *(uint32_u *)&g_146b52728;
    }
    v23 = *(uint32_u *)&g_148d3bc2c;
    v24 = *(uint16_u *)&g_148d3bc40;
    *(uint32_u *)&local_e8[104] = v22;
    *(uint32_u *)&local_e8[36] = v23;
    VCALL(a1, 23)(a1, v24, local_e8, 112, v3, v18, v10, v17);
    return;
}
