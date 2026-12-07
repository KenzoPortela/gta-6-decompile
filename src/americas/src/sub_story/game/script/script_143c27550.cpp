#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_143c27550.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/renderer/renderer_140064010.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/stats/stats_1403501b0.h"
#include "americas/src/sub_story/game/text/text_1407ba630.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a9ae40.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a9d6a0.h"
#include "americas/src/sub_story/game/renderer/renderer_141a3a160.h"
#include "americas/src/sub_story/game/network/network_141a57190.h"
#include "americas/src/sub_story/game/system/system_141b74220.h"
#include "americas/src/sub_story/game/vfx/vfx_142094400.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/peds/peds_144ed8740.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffea40.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"
#include "americas/src/sub_story/game/physics/physics_14518c6d0.h"

void sub_143c27550(struct s_143c27550_0 *a1, uint128_t a2)
{
    uint64_t v1, v2;
    struct s_140350210_0 *v3;
    struct s_143c27550_32 *v4;
    v256_t v5;
    uint128_t v6, v7, v11, v15, v16;
    uint8_t v8;
    struct s_142094400_0 *v9;
    float v10, v14;
    uint32_t v12;
    struct s_143c27550_33 *v13;
    void *v17;
    struct s_143c27550_34 *v18;
    uint8_t local_a8[64];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_a8 = v1;
    *(uint64_u *)&local_a8[8] = v2;
    if (v1 == 0) {
        return;
    }
    v3 = (struct s_140350210_0 *)sub_1407ba630(((struct s_1404372d0_0 *)(local_a8)));
    if (v3 == NULL) {
        return;
    }
    if ((uint8_t)sub_141b74420(a2) == 0) {
        return;
    }
    v4 = (struct s_143c27550_32 *)sub_140a9d6b0(v3);
    if (v4->f0x30_8 != 3) {
        v5 = *(v256_u *)(((char *)((void *)v4)) + 64);
        *(v256_u *)&local_a8[16] = *(v256_u *)(((char *)((void *)v4)) + 80);
        *(v256_u *)local_a8 = v5;
        v6 = *(uint128_t *)(((char *)((void *)v4)) + 112);
        v7 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v6, v6, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        *(uint128_t *)&local_a8[48] = v_fmuladd32x4(v_shuffle64x2(v7, v7, 1, 3), 0x4200000042000000, v6);
        VCALL(v4, 48)(v4, a2);
        v8 = v4->f0x30_8;
        if (v8 != 4) {
            if (v8 != 2) {
                return;
            }
            v9 = (struct s_142094400_0 *)sub_14518cf60(v4->f0x9c_32);
            if (v9 != NULL) {
                sub_142094400(v9, ((struct s_1401ec2b0_35 *)(local_a8)));
            }
            if ((v4->f0xe8_32 & 0x380000) != 0x180000) {
                sub_141a57590(v4);
            }
        }
    } else {
        v10 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)a2)), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
        v11 = fmodf(v10 + as_f32((uint32_t)a2), 6.2831855f);
        v12 = v4->f0x9c_32;
        v13 = (struct s_143c27550_33 *)sub_1450f21c0(v12);
        if (v13 != NULL) {
            if ((uint8_t)sub_144ead4e0(v13->f0x8_64, ((void *)(v13->f0x28_64))) != 0) {
                return;
            }
        }
        v14 = as_f32((uint32_t)v11) - v10;
        v15 = v_select32x4(insert128(v11, (uint32_t)-(int32_t)(v14 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v11, as_u32(v14), 0, 32));
        v16 = v_select32x4(insert128(a2, (uint32_t)-(int32_t)(as_f32((uint32_t)a2) <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= 3.1415927f + as_f32((uint32_t)a2)), a2, v15), v15);
        v17 = (void *)sub_144d9f7c0(v12);
        if (v17 != NULL) {
            *(uint128_t *)local_a8 = 0;
            *(uint64_u *)&local_a8[16] = 0x3f00000000000000;
            *(uint8_t *)&local_a8[24] = 2;
            sub_144e2d0f0(local_a8, v16);
            sub_144e2c700(v17, ((struct s_144e2c710_1 *)(local_a8)));
        }
        ((struct class_1462f7170 *)((struct class_1462f7170 *)v4))->vf48(v16);
    }
    v18 = (struct s_143c27550_34 *)sub_144ed8740(v4->f0x9c_32);
    if (v18 != NULL) {
        if ((uint8_t)sub_144ffea40(v18->f0x54_32) != 0) {
            sub_140a9ae40(v4, 1, 1, 0);
        }
    }
    return;
}
