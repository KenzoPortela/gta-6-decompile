#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1431789b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/renderer/renderer_14049c1f0.h"
#include "americas/src/sub_story/game/scene/scene_1405295a0.h"
#include "americas/src/sub_story/game/peds/peds_140c8c270.h"
#include "americas/src/sub_story/game/peds/peds_140e1ff90.h"
#include "americas/src/sub_story/game/streaming/streaming_142bf6fa0.h"
#include "americas/src/sub_story/game/animation/animation_143178850.h"
#include "americas/src/sub_story/game/frontend/frontend_1440eaaf0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"

void class_1463cf580::vf7(struct s_140001440_32 *a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    struct s_1431789b0_32 *v1;
    struct s_1431789b0_33 *v2;
    uint32_t v3, v5;
    struct s_140e23c50_0 *v4;
    void *v6;
    uint128_t v7, v8, v9;
    struct s_1440eaaf0_0 *v10;
    uint128_t local_228;
    uint128_t local_218;
    uint8_t local_208[16];
    uint8_t local_1f8[49];
    uint8_t local_1b8[160];
    uint8_t local_118[16];
    uint8_t local_d8[169];

    v1 = (struct s_1431789b0_32 *)this->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_1431789b0_33 *)a5;
    v2->f0x19_16 = 0;
    v2->f0x1c_8 = 1;
    v3 = a2->f0x9c_32;
    v4 = (struct s_140e23c50_0 *)sub_144d9f7c0(v3);
    if (v4 == NULL) {
        v5 = v3;
    } else {
        *(uint64_u *)&local_118[8] = 2;
        *(uint64_u *)local_118 = 0x3f00000000000000;
        sub_140e232d0(v4, 0xec17e58, 0, 0.0, 0, 0, ((uint64_t)(local_118)));
        v5 = a2->f0x9c_32;
    }
    if (sub_144da10f0(v5) != 0) {
        sub_140c8c270(((struct class_1461bf888 *)(local_1b8)));
        *(uint64_u *)local_1f8 = 0;
        *(uint64_u *)&local_1f8[8] = 0xeee0a2b6;
        *(uint8_t *)&local_1f8[16] = 1;
        *(uint128_t *)&local_1f8[32] = 0;
        *(uint8_t *)&local_1f8[48] = 0;
        *(uint64_u *)local_1b8 = 0xffffffff0001ffff;
        *(uint32_u *)&local_1b8[8] = 0;
        v6 = ((char *)((void *)a2)) + 112;
        local_218 = *(uint128_t *)v6;
        sub_144dc3790(&local_218, local_208);
        if ((uint8_t)sub_142bf6fa0(local_208, 5.0f, ((struct s_140003c30_33 *)(local_1b8)), 0) != 0) {
            local_228 = *(uint128_t *)v6;
            sub_144dc3790(&local_228, local_118);
            v7 = *(uint128_t *)&local_1b8[144];
            v8 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v7, v7, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v9 = v_fmuladd32x4(v_shuffle64x2(v8, v8, 1, 3), 0x4200000042000000, v7);
            *(float_u *)&local_1f8[4] = *(float_u *)&local_118[8] - as_f32((uint32_t)v_shuffle64x2(v9, v9, 1, 2));
            *(uint8_t *)&local_1f8[48] = v1->f0x8_32 == 0;
            v10 = (struct s_1440eaaf0_0 *)sub_1405295a0(a2->f0x9c_32);
            if (v10 != NULL) {
                sub_140c8c270(((struct class_1461bf888 *)(local_d8)));
                *(uint64_u *)&local_d8[160] = 0;
                *(uint8_t *)&local_d8[168] = (*(uint8_t *)&local_d8[168] & 0xfc) + 1;
                memcpy(local_118, local_1f8, 224);
                sub_1440eaaf0(v10, ((struct s_1440eaaf0_1 *)(local_118)));
            }
        }
    }
    return;
}
