#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_145c39010.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/scene/scene_140263850.h"
#include "americas/src/sub_story/game/stats/stats_14026efb0.h"
#include "americas/src/sub_story/game/vfx/vfx_1405f2360.h"
#include "americas/src/sub_story/game/audio/audio_140835770.h"
#include "americas/src/sub_story/game/peds/peds_1408dd4d0.h"
#include "americas/src/sub_story/game/scene/scene_1409517a0.h"
#include "americas/src/sub_story/game/audio/audio_14129ffd0.h"
#include "americas/src/sub_story/game/scene/scene_144da31b0.h"
#include "americas/src/sub_story/game/audio/audio_14513cab0.h"
#include "americas/src/sub_story/game/scene/scene_145213ee0.h"

uint64_t sub_145c39010(struct s_145c39010_0 *a1, uint32_t a2)
{
    void *v1;
    uint64_t v2;
    struct s_145c39010_32 *v3;
    int32_t v4;
    float v5, v6, v7, v8, v9, v10, v11, v12, v13, v14;
    uint16_t v15;
    struct s_145c39010_34 *v16;
    uint32_t v17;
    uint32_t local_40;

    v1 = (void *)a1 + 152;
    v2 = sub_144da31b0(v1);
    if (v2 != 0) {
        if (a2 == 3 || a1->f0xa0_32 != 3) {
            v3 = (struct s_145c39010_32 *)sub_144da31b0(v1);
            v4 = v3->f0x58_32;
            v5 = *(float_u *)&g_146dd88f0;
            v6 = *(float_u *)&g_146dd88f4;
            v7 = *(float_u *)&g_146dd88f8;
            v8 = *(float_u *)&g_146dd88fc;
            v9 = *(float_u *)&g_146dd8900;
            v10 = *(float_u *)&g_146dd8904;
            v11 = *(float_u *)&g_146dd8908;
            v12 = (float)(int64_t)(uint64_t)(v4 > -1 ? *(uint32_u *)(g_14aa31a7c + (((uint32_t)v3->f0x7f_8 & 0x1f) << 5)) - v4 : 0);
            if (*(uint32_u *)&g_14ab778b0 != 0) {
                v13 = f32_max_x86(v11, f32_max_x86(v10, f32_max_x86(v9, f32_max_x86(v8, f32_max_x86(v7, f32_max_x86(v6, v5))))));
            } else {
                v13 = f32_min_x86(v11, f32_min_x86(v10, f32_min_x86(v9, f32_min_x86(v8, f32_min_x86(v7, f32_min_x86(v6, v5))))));
            }
            v14 = v12 / v13;
            v15 = *(uint16_u *)(sub_144da31b0(v1) + 130);
            v16 = (struct s_145c39010_34 *)sub_144da31b0(v1);
            if (!(30.0f > v14) || v15 != 0xffff) {
                v2 = sub_1409519a0(v16, 1, 0x7585d45d);
            } else {
                v16->f0x82_16 = f32_to_i32_trunc(30.0f - v14);
                sub_1405f2360(sub_144da31b0(v1));
                v2 = sub_14513ccb0(v1, 0);
            }
        }
    }
    if (a1->f0xae_8 == 1) {
        sub_145213ee0((void *)a1 + 144, &local_40);
        v17 = local_40 - 1;
        if (v17 <= 0xfffffffc) {
            a1->f0xa4_32 = 0x3cf5c290;
            v2 = v17;
            a1->f0xae_8 = 0;
            return v2;
        }
        v2 = v17;
    }
    a1->f0x80_32 = 0xffffffff;
    *(uint64_u *)((void *)a1 + 136) = 0;
    *(uint64_u *)((void *)a1 + 144) = 0xffffffffffffffff;
    a1->f0xae_8 = 0;
    return v2;
}
