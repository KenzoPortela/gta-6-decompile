#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1444eb3a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_1402ee070.h"
#include "americas/src/sub_story/game/renderer/renderer_14049c1f0.h"
#include "americas/src/sub_story/game/scene/scene_1405295a0.h"
#include "americas/src/sub_story/game/camera/camera_140b952b0.h"
#include "americas/src/sub_story/game/peds/peds_140c8c270.h"
#include "americas/src/sub_story/game/network/network_1417e1f70.h"
#include "americas/src/sub_story/game/streaming/streaming_142bf6fa0.h"
#include "americas/src/sub_story/game/peds/peds_143a3fe30.h"
#include "americas/src/sub_story/game/peds/peds_143a48130.h"
#include "americas/src/sub_story/game/peds/peds_1440d8ae0.h"
#include "americas/src/sub_story/game/frontend/frontend_1440eaaf0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_14526e340.h"

void sub_1444eb3a0(void *a1, float a2, uint8_t a3, uint64_t a4, uint32_t a5, uint8_t a6, uint64_t a7)
{
    uint64_t rbp;
    uint128_t v1;
    struct s_1444eb3a0_32 *v2;
    uint32_t v3, v10, v15, v16;
    void *v4;
    uint8_t v5, v8, v12;
    uint64_t v6, v14;
    bool v7;
    struct s_1440eaaf0_0 *v9;
    struct s_1444eb3a0_33 *v11;
    int32_t v13;
    struct class_146522550 *v17;
    uint128_t local_258;
    uint8_t local_248[16];
    uint8_t local_238[49];
    uint8_t local_1f8[12];
    uint8_t local_158[16];
    uint8_t local_118[169];

    v1 = *(uint128_t *)a1;
    if (v1 == 0) {
        return;
    }
    *(uint64_u *)local_158 = v1;
    *(uint64_u *)&local_158[8] = (uint64_t)(v1 >> 64);
    if ((uint64_t)v1 == 0) {
        return;
    }
    v2 = (struct s_1444eb3a0_32 *)sub_14526e340(local_158);
    if (v2 == NULL) {
        return;
    }
    v3 = a5;
    v4 = (void *)a7;
    v5 = a6;
    sub_140c8c270(local_1f8);
    *(uint64_u *)local_238 = 0;
    *(uint64_u *)&local_238[8] = 0xeee0a2b6;
    *(uint8_t *)&local_238[16] = 1;
    *(uint128_t *)&local_238[32] = 0;
    *(uint8_t *)&local_238[48] = 0;
    *(uint64_u *)local_1f8 = 0xffffffff0001ffff;
    *(uint32_u *)&local_1f8[8] = 0;
    v6 = sub_1405295a0(v2->f0x9c_32);
    v7 = v6 == 0;
    if (!v7) {
        rbp = (uint32_t)sub_1417e1f70(v6 + 1200, local_238);
    }
    *(float_u *)local_238 = a2;
    *(uint8_t *)&local_238[12] = a3;
    *(uint8_t *)&local_238[13] = a4;
    *(uint32_u *)&local_238[4] = v3;
    *(uint8_t *)&local_238[48] = v5;
    *(uint16_u *)&local_238[14] = 257;
    *(uint128_t *)&local_238[32] = *(uint128_t *)v4;
    local_258 = *(uint128_t *)((void *)v2 + 112);
    sub_144dc3790(&local_258, local_248);
    sub_142bf6fa0(local_248, 10.0f, local_1f8, 0);
    if (sub_140b961d0(*(uint32_u *)local_1f8) == 0 || *(int32_u *)&local_1f8[4] < 0) {
        return;
    }
    v8 = ~(uint8_t)rbp | v7;
    v9 = (struct s_1440eaaf0_0 *)sub_1405295a0(v2->f0x9c_32);
    if ((v8 & 1) != 0) {
        if (v9 != NULL) {
            sub_140c8c270(local_118);
            *(uint64_u *)&local_118[160] = 0;
            *(uint8_t *)&local_118[168] = (*(uint8_t *)&local_118[168] & 0xfc) + 1;
            memcpy(local_158, local_238, 224);
            sub_1440eaaf0(v9, local_158);
        }
    } else if (v9 != NULL) {
        sub_1440e0890((void *)v9 + 1200, local_238);
    }
    v10 = v2->f0x9c_32;
    v11 = (struct s_1444eb3a0_33 *)sub_144da10f0(v10);
    if (v11 == NULL) {
        v12 = 0;
    } else if ((v11->f0x3c0_8 & 8) == 0) {
        v12 = 0;
    } else {
        v13 = v11->f0x3b8_32;
        if (v13 < 1) {
            v12 = 0;
        } else {
            v14 = 0;
            for (;;) {
                v15 = *(uint32_u *)((void *)v11 + (v14 << 2) + 848);
                if ((v15 & 0xffff0000) == 0x430000) {
                    v16 = v15;
                    break;
                }
                v14 = v14 + 1;
                if ((uint64_t)v13 == v14) {
                    v16 = 0xffffffff;
                    break;
                }
            }
            v12 = v16 != -1;
        }
    }
    if (((uint8_t)sub_144e238f0(v10) | v12) == 0) {
        v17 = (struct class_146522550 *)sub_143a48420(local_238);
        sub_1440da250(v2, v17);
    }
    return;
}
