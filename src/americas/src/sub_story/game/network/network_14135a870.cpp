#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14135a870.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/audio/audio_140321750.h"
#include "americas/src/sub_story/game/audio/audio_1404fa0b0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c81290.h"
#include "americas/src/sub_story/game/renderer/renderer_140fa98f0.h"
#include "americas/src/sub_story/game/scene/scene_14135a9e0.h"
#include "americas/src/sub_story/game/peds/peds_1452e3a20.h"
#include "americas/src/sub_story/game/vfx/vfx_1454c5750.h"

void sub_14135a870(struct class_1463fc300 *a1)
{
    uint128_t xmm3;
    uint128_t v1;
    float v2, v7, v8, v9;
    void *v3;
    struct s_14135a870_32 *v4;
    uint64_t v5, v6, v10;

    if ((uint8_t)sub_140c841e0(a1->f0x598_64) != 0) {
        v1 = 0xbf800000;
        a1->f0x4fc_32 = v1;
    } else {
        v2 = a1->f0x4fc_f32;
        if (!(-1.5f > v2)) {
            v1 = (uint128_t)as_u32(v2);
            a1->f0x50c_32 = v1;
            return;
        }
        v3 = (void *)((struct class_1463fbe50 *)((struct class_1463fbe50 *)a1))->vf67(0);
        if (v3 == NULL) {
            v4 = (struct s_14135a870_32 *)sub_1454c5750(((struct s_140321750_0 *)(a1)));
            if (v4 == NULL) {
                v1 = 0xbf800000;
                a1->f0x4fc_32 = v1;
                a1->f0x50c_32 = v1;
                return;
            }
            v1 = v4->f0x20_32;
            xmm3 = __clobbered_xmm3;
        } else {
            v1 = sub_14135a9e0(v3, a1->f0x110_16);
        }
        if (as_f32((uint32_t)v1) > 0.0f) {
            if ((uint8_t)sub_140faa470(((struct s_140321750_0 *)(a1))) != 0) {
                a1->f0x4fc_32 = v1;
            } else {
                v5 = *(uint64_u *)&g_146df5b88;
                v6 = (uint64_t)(uint32_t)v5 * 0x5cdcfaa7 + (v5 >> 32);
                v7 = f32_max_x86(*(float_u *)&g_149dc5cc4, as_f32((uint32_t)v1) * *(float_u *)&g_149dc5cc8);
                *(uint64_u *)&g_146df5b88 = v6;
                v8 = f32_max_x86(as_f32((uint32_t)v1) + f32_fma((float)(int32_t)((uint32_t)v6 & 0x7fff), v7 * 6.103702e-5f, -v7), 0.0f);
                a1->f0x4fc_f32 = v8;
                if ((a1->f0x599_8 & 0x10) == 0) {
                    v1 = insert128(v1, as_u32(v8), 0, 32);
                } else {
                    v9 = *(float_u *)&g_149dc5ca0;
                    v10 = (uint64_t)(uint32_t)v6 * 0x5cdcfaa7 + (v6 >> 32);
                    *(uint64_u *)&g_146df5b88 = v10;
                    v1 = insert128(xmm3, as_u32(f32_fma(v9, (float)(int32_t)((uint32_t)v10 & 0x7fff) * -3.051851e-5f, 1.0f) * v8), 0, 32);
                    a1->f0x4fc_32 = v1;
                }
            }
        } else {
            v1 = 0xbf800000;
            a1->f0x4fc_32 = v1;
        }
    }
    a1->f0x50c_32 = v1;
    return;
}
