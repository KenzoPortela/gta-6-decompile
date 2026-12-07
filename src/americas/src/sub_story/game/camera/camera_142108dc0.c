#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_142108dc0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/stats/stats_14026efb0.h"
#include "americas/src/sub_story/game/peds/peds_1408dd4d0.h"
#include "americas/src/sub_story/game/camera/camera_140b2cb00.h"
#include "americas/src/sub_story/game/peds/peds_1413a8250.h"
#include "americas/src/sub_story/game/audio/audio_14290e690.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/camera/camera_1452cbb00.h"

void sub_142108dc0(struct class_1466605f0 *a1, struct s_142108dc0_1 *a2)
{
    struct s_142108dc0_32 *v1;
    struct s_142108dc0_33 *v2;
    uint32_t v3, v5;
    float v4, v6, v7, v8, v9, v10, v11, v12;
    uint8_t v13, v14;

    if (a2 != NULL) {
        v1 = (struct s_142108dc0_32 *)(a2->f0x8_64 & 0xfffffffffffffff0);
        if (v1 == NULL) {
            return;
        }
    } else {
        v1 = (struct s_142108dc0_32 *)sub_1413a8320(a1->f0x220_32, a1->f0x270_8);
        if (v1 == NULL) {
            return;
        }
        if ((uint8_t)sub_1452cd3a0(v1->f0x9c_32) == 0) {
            return;
        }
    }
    v2 = (struct s_142108dc0_33 *)a1->f0x5f0_64;
    if (v2 != NULL) {
        if ((int8_t)v2->f0x38_8 < 0) {
            v3 = *(uint32_u *)(a1->f0x128_64 + 188);
            if ((uint8_t)sub_144e23920(v1->f0x9c_32) == 0) {
                v4 = v2->f0x88_f32;
                v5 = *(uint32_u *)&g_14ab778b0;
                *(float_u *)&g_146dd8900 = v4;
                v6 = *(float_u *)&g_146dd88f0;
                v7 = *(float_u *)&g_146dd88f4;
                v8 = *(float_u *)&g_146dd88f8;
                v9 = *(float_u *)&g_146dd88fc;
                v10 = *(float_u *)&g_146dd8904;
                v11 = *(float_u *)&g_146dd8908;
                if (v5 == 0) {
                    v12 = f32_min_x86(v11, f32_min_x86(v10, f32_min_x86(v4, f32_min_x86(v9, f32_min_x86(v8, f32_min_x86(v7, v6))))));
                } else {
                    v12 = f32_max_x86(v11, f32_max_x86(v10, f32_max_x86(v4, f32_max_x86(v9, f32_max_x86(v8, f32_max_x86(v7, v6))))));
                }
                *(float_u *)&g_146df5b80 = v12;
                v13 = a1->f0xa9c_8;
                a1->f0xa9c_8 = v13 | 0x20;
                if ((((v13 & 0x40) >> 6) | !((v3 >> 18) & 1)) != 0) {
                    return;
                }
                sub_140b2cb00(0xfb22acfe, 21, 0, 1.0f, 0);
                a1->f0xa9c_8 = a1->f0xa9c_8 | 0x40;
                return;
            }
        }
    }
    if ((a1->f0xa9c_8 & 0x20) == 0) {
        return;
    }
    v2->f0x88_32 = 0xbf800000;
    *(uint32_u *)&g_146dd8900 = 0x3f800000;
    v14 = a1->f0xa9c_8;
    a1->f0xa9c_8 = v14 & 0xdf;
    if ((v14 & 0x40) == 0) {
        return;
    }
    sub_142910600(0xfb22acfe, 21);
    a1->f0xa9c_8 = a1->f0xa9c_8 & 0xbf;
    return;
}
