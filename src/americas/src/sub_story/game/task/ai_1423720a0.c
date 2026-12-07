#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1423720a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405dcc20.h"
#include "americas/src/sub_story/game/renderer/renderer_140b0bec0.h"
#include "americas/src/sub_story/game/renderer/FoamTrails.h"
#include "americas/src/sub_story/game/renderer/WindNew.h"
#include "americas/src/sub_story/game/network/network_142372030.h"

void sub_1423720a0(void)
{
    float v1;
    uint32_t v2, v3, v4, v5, v7, v10, v11, v13;
    uint64_t v6, v8, v9;
    int32_t v12, v14;

    v1 = *(float_u *)&g_14ab46198;
    v2 = (*(uint32_u *)(g_14ab46190 + ((uint64_t)!(0.5f > v1) << 2)) + 1) % *(uint32_u *)&g_14ab45e80;
    v3 = *(uint32_u *)&g_14ab461fc;
    v4 = *(uint32_u *)&g_14ab45f20;
    v5 = v4 - 1;
    v6 = v3;
    v7 = 0;
    for (;;) {
        v8 = (int32_t)((uint32_t)(v5 + v6) % v4);
        if (v2 == *(uint8_t *)(g_14ab45f24 + v8)) {
            v9 = (int32_t)v6;
            if (v2 == *(uint8_t *)(g_14ab45f24 + v9)) break;
        }
        v10 = v7 + 1;
        v6 = ((uint32_t)v6 + 1) % v4;
        if (v10 > v4) {
            v6 = (v3 - (0.5f > v1) + v4) % v4;
            v11 = 0;
            for (;;) {
                v9 = (int32_t)v6;
                if (v2 == *(uint8_t *)(g_14ab45f24 + v9)) break;
                v12 = (uint32_t)v6 + 1;
                v13 = v11 + 1;
                v14 = (uint32_t)v12 == v4 ? 0 : v12;
                if (v13 > v4) {
                    v6 = (uint32_t)v14;
                    v9 = v14;
                    break;
                }
                v6 = (uint32_t)v14;
                v11 = v13;
            }
            v8 = (int32_t)((v5 + (uint32_t)v6) % v4);
            break;
        }
        v7 = v10;
    }
    *(uint32_u *)&g_14ab461fc = v6;
    *(uint32_u *)g_14ab46190 = *(uint8_t *)(g_14ab45f24 + v8);
    *(uint32_u *)&g_14ab46194 = *(uint8_t *)(g_14ab45f24 + v9);
    return;
}
