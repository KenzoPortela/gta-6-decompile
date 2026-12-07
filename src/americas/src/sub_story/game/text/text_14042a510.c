#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_14042a510.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/audio/audio_14003eee0.h"
#include "americas/src/sub_story/game/audio/audio_140040580.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_1400ee6b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140113b30.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/scene/scene_14042a700.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/peds/peds_144edc640.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb8930.h"
#include "americas/src/sub_story/game/text/text_144fc0620.h"
#include "americas/src/sub_story/game/task/ai_145238e40.h"

int8_t sub_14042a510(struct s_14042a510_0 *a1, void *a2, void *a3, void *a4)
{
    uint64_t v1, v2, v14;
    uint32_t v3, v8;
    struct s_14042a510_32 *v4;
    struct s_14042a510_33 *v5;
    int64_t v6;
    struct s_14042a510_34 *v7;
    uint8_t v9;
    struct s_14042a510_38 *v10;
    void *v11, *v12;
    struct s_14042a510_35 *v13;
    struct s_14042a510_36 *v15;

    v1 = a1->f0x8_64;
    v2 = v1 & 0xfffffffffffffff0;
    v3 = *(uint32_u *)(v2 + 156);
    v4 = (struct s_14042a510_32 *)sub_144edc640(v3);
    if (v4 == NULL || v4->f0x20_32 == 0 || (*(uint32_u *)(v2 + 180) & 0x3e) == 52) {
        return 0;
    }
    if (a1->f0x1ea_8 != 0) {
        return 0;
    }
    v5 = (struct s_14042a510_33 *)sub_144d9f7c0(v3);
    if (v5 != NULL) {
        if ((uint8_t)sub_144eada70(v5->f0x14_32, v5->f0x40_8, 4) != 0) {
            v6 = *(uint32_u *)(*(uint64_u *)&g_14927f7a8 + 92);
            *(float_u *)a2 = (float)v6;
            return 1;
        }
    }
    v7 = (struct s_14042a510_34 *)sub_145238e40(v3);
    if (v7 != NULL) {
        v8 = v7->f0x14_32;
        if (v8 == 1 || v8 == 6) {
            v6 = *(uint32_u *)(*(uint64_u *)&g_14927f7a8 + 92);
            *(float_u *)a2 = (float)v6;
            return 1;
        }
    }
    v9 = a1->f0x10_32;
    if ((v9 & 0xa) != 0) {
        v10 = *(ptr_u *)&g_14927f7a8;
        *(float_u *)a2 = (float)(int64_t)(uint64_t)v10->f0x60_32;
        *(float_u *)a3 = (float)(int64_t)(uint64_t)v10->f0x64_32;
        v6 = v10->f0x68_32 * 1000;
    } else {
        if ((uint8_t)sub_144eadaa0(a1) != 0) {
            return 0;
        }
        if ((v9 & 4) != 0) {
            v11 = *(ptr_u *)&g_14927f7a8;
            v12 = v11 + ((uint64_t)(uint8_t)sub_14042a700(v1) << 3);
            *(float_u *)a2 = (float)(int64_t)(uint64_t)*(uint32_u *)(v12 + 108);
            v6 = *(uint32_u *)(v12 + 112) * 1000;
        } else {
            if ((uint8_t)sub_144fb8930(a1) != 0) {
                return 0;
            }
            v13 = (struct s_14042a510_35 *)sub_144fc0920(v3);
            if (v13 != NULL) {
                if (sub_140113b30(v13->f0x14_32, v13->f0x18_64) != 0) {
                    return 0;
                }
            }
            v14 = sub_14042a700(v1);
            v15 = *(ptr_u *)&g_14927f7a8;
            if ((uint8_t)v14 != 0) {
                *(float_u *)a2 = (float)(int64_t)(uint64_t)v15->f0x88_32;
                *(float_u *)a3 = (float)(int64_t)(uint64_t)v15->f0x8c_32;
                v6 = v15->f0x90_32 * 1000;
            } else {
                *(float_u *)a2 = (float)(int64_t)(uint64_t)v15->f0x7c_32;
                *(float_u *)a3 = (float)(int64_t)(uint64_t)v15->f0x80_32;
                v6 = v15->f0x84_32 * 1000;
            }
        }
    }
    *(uint32_u *)a4 = v6;
    return 1;
}
