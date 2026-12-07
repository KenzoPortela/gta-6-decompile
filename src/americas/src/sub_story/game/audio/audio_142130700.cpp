#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142130700.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/renderer/renderer_14010ab40.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14032b580.h"
#include "americas/src/sub_story/game/peds/peds_1404320e0.h"
#include "americas/src/sub_story/game/task/ai_14069ccb0.h"
#include "americas/src/sub_story/game/peds/peds_1407f4f10.h"
#include "americas/src/sub_story/game/audio/audio_1411aca00.h"
#include "americas/src/sub_story/game/audio/audio_1411b26d0.h"
#include "americas/src/sub_story/game/animation/animation_141371a30.h"
#include "americas/src/sub_story/game/scene/scene_142130650.h"
#include "americas/src/sub_story/game/script/script_144f626a0.h"
#include "americas/src/sub_story/game/renderer/renderer_14536bbd0.h"

void class_1466a1e60::vf4(struct s_142130700_1 *a2)
{
    uint32_t v1, v8, v14;
    struct s_142130700_33 *v2;
    struct s_142130700_34 *v3;
    struct s_142130700_35 *v4, *v5;
    float v6, v12;
    struct s_142130700_36 *v7;
    struct s_142130700_37 *v9;
    void *v10;
    uint64_t v11;
    uint128_t v13;
    uint8_t local_88[16];
    uint8_t local_78[12];

    v1 = a2->f0x20_32;
    if (v1 == 3) {
        v2 = ((struct s_1411aca00_34 *)(*(ptr_u *)(a2->f0x8_64 + 0x3b50)));
        if (v2 == NULL) {
            sub_141372fb0(((struct s_14036ec40_0 *)(a2->f0x0_64)), (this->f0x10_32 << 16) + 1, 0); return;
        }
        v3 = (struct s_142130700_34 *)v2->f0x3b30_64;
        if ((uint8_t)sub_14069e270(((void *)(v3->f0x10_64))) == 0) {
            sub_141372fb0(((struct s_14036ec40_0 *)(a2->f0x0_64)), (this->f0x10_32 << 16) + 1, 0); return;
        }
        if ((uint8_t)sub_144f62bc0(v3) == 0) {
            sub_141372fb0(((struct s_14036ec40_0 *)(a2->f0x0_64)), (this->f0x10_32 << 16) + 1, 0); return;
        }
        v4 = (struct s_142130700_35 *)a2->f0x0_64;
        if ((v4->f0x62_8 & 1) != 0) {
            sub_141372fb0(((struct s_14036ec40_0 *)(a2->f0x0_64)), (this->f0x10_32 << 16) + 1, 0); return;
        }
        if (sub_1411b28b0(this->f0x10_16, v4, 1) != 0) {
            return;
        }
        v5 = (struct s_142130700_35 *)a2->f0x0_64;
        v6 = v5->f0x48_f32 - this->f0x24_f32;
        if (!(this->f0x1c_f32 > v6)) {
            return;
        }
        v7 = (struct s_142130700_36 *)this->f0x8_64;
        v8 = ((uint64_t)a2 & 0xffffffffffff0000) | 1;
        v9 = (struct s_142130700_37 *)sub_1411b28f0(this->f0x10_16, v5, 1);
        v9->f0x2a4_32 = 3;
        v9->f0x28_32 = this->f0x18_32;
        v9->f0x30_32 = (uint32_t)sub_1407f4f10(v9);
        v9->f0x24_f32 = this->f0x1c_f32 - v6;
        v9->f0x2c_32 = this->f0x20_32;
        v9->f0x30_32 = (uint32_t)sub_1407f4f10(v9);
        if ((int16_t)sub_14536c1f0(((void *)(*(uint64_u *)(v2->f0x3b30_64 + 16)))) < 2) {
            return;
        }
        for (;;) {
            VCALL(v2, 6)(v2, local_78, v8);
            v10 = *(ptr_u *)local_78;
            v11 = v7->f0x18_64;
            if ((v11 >> (VCALL(v10, 52)(v10, *(uint32_u *)&local_78[8])   & 0x3f)) & 1) {
                v12 = v7->f0x40_f32;
                v13 = v_shuffle32x4((uint128_t)v7->f0x20_32, (uint128_t)v7->f0x30_32, 0, 4, 2, 3);
                *(uint32_u *)local_88 = 0;
                *(uint64_u *)&local_88[4] = v_fmax_x86_32x4(v13, 0x3a83126f00000000);
                *(float_u *)&local_88[12] = f32_max_x86(v12, 0.0f);
                sub_14032bb40(v9, ((struct s_14001cf40_32 *)(local_78)), local_88, 1.0f, 0x3f800000);
            }
            v14 = v8 + 1;
            if ((int16_t)v14 < (int16_t)sub_14536c1f0(((void *)(*(uint64_u *)(v2->f0x3b30_64 + 16))))) {
                v8 = v14;
            } else {
                break;
            }
        }
        return;
    }
    if (v1 != 1) {
        return;
    }
    sub_141372fb0(((struct s_14036ec40_0 *)(a2->f0x0_64)), (this->f0x10_32 << 16) + 1, 0); return;
}
