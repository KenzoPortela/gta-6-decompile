#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14113ad90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/audio/audio_1401774e0.h"
#include "americas/src/sub_story/game/task/ai_14069c4e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14113af50.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14113af80.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/camera/camera_144e24670.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/peds/peds_144fe39f0.h"
#include "americas/src/sub_story/game/task/ai_14524fbe0.h"

int32_t class_1466af610::vf28()
{
    struct s_14113ad90_32 *v1;
    uint32_t v2, v3, v5, v7, v8, v10;
    struct s_14113ad90_33 *v4;
    struct s_14113ad90_34 *v6;
    struct s_14113ad90_35 *v9;
    uint8_t local_5c[40];

    sub_144ecf9d0(((struct class_1463ca1c0 *)(this)));
    v1 = (struct s_14113ad90_32 *)this->f0x10_64;
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 1;
    } else {
        v3 = v1->f0x9c_32;
        v4 = (struct s_14113ad90_33 *)sub_144e24670(v3);
        if (v4 == NULL) {
            v2 = 0;
            sub_144ecf9b0();
            return v2;
        }
        if (this->f0x5b0_64 == 0) {
            this->f0x5b0_64 = v4->f0x700_64;
            v5 = v1->f0x9c_32;
        } else {
            v5 = v3;
        }
        v6 = (struct s_14113ad90_34 *)sub_144fe39f0(v5);
        sub_14524fbe0(((struct s_140188910_0 *)(v6)), 1);
        if (__builtin_expect(!!((v4->f0x12_8 & 2) != 0 || (v6->f0x60_8 & 2) != 0), 0)) {
            v4->f0x1716_8 = v4->f0x1716_8 | 4;
        }
        if (((uint32_t)this->f0xd2_16 & 0x1fc) == 0) {
            v2 = 0;
            sub_144ecf9b0();
            return v2;
        }
        if ((uint32_t)sub_144dc06c0(this->f0x5c8_32) < 251) {
            v2 = 0;
        } else {
            v7 = this->f0x5c4_32;
            if (!(this->f0xd4_f32 * 1000.0f > (float)(int64_t)(uint64_t)v7)) {
                v2 = 0;
            } else {
                v8 = this->f0x5e0_32;
                if ((int16_t)v8 > -1) {
                    v2 = 0;
                } else {
                    this->f0x5c8_32 = *(uint32_u *)&g_14abbef40;
                    sub_14113af50(((struct s_14113af50_0 *)(local_5c)));
                    sub_14113af20(((struct s_14113af20_0 *)(local_5c)));
                    v9 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe8c8));
                    v10 = (uint32_t)(((uint64_t)v1 - v9->f0x0_64) / v9->f0x8_32) & 0x1ffff;
                    *(uint32_u *)local_5c = (*(uint32_u *)(v9->f0x28_64 + ((uint64_t)v10 << 2)) & 0xfffe0000) | v10;
                    *(uint8_t *)&local_5c[4] = ((uint8_t)(v8 >> 16) & 3) | (*(uint8_t *)&local_5c[4] & 0xfc);
                    *(uint32_u *)&local_5c[36] = v7;
                    *(uint32_u *)&local_5c[20] = this->f0x5c0_32;
                    sub_14113af80(((struct s_14113af80_0 *)(local_5c)), 0);
                    v2 = 0;
                }
            }
        }
    }
    sub_144ecf9b0();
    return v2;
}

void sub_14113af20(struct s_14113af20_0 *a1)
{
    a1->f0x24_32 = 2000;
    a1->f0x8_32 = 0x42480000;
    a1->f0x1c_64 = 0x2341200000;
    a1->f0x14_64 = 0x4120000041200000;
    return;
}
