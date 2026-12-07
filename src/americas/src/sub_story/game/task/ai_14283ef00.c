#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14283ef00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/scene/scene_1401f7500.h"
#include "americas/src/sub_story/game/peds/peds_140394fb0.h"
#include "americas/src/sub_story/game/renderer/renderer_140a70a80.h"
#include "americas/src/sub_story/game/camera/camera_140bc0b90.h"
#include "americas/src/sub_story/game/audio/audio_141202150.h"
#include "americas/src/sub_story/game/renderer/renderer_141417770.h"
#include "americas/src/sub_story/game/camera/camera_1414ec2c0.h"
#include "americas/src/sub_story/game/system/system_14270d140.h"
#include "americas/src/sub_story/game/task/ai_142838000.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/audio/audio_144e58980.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/scene/scene_144eea5f0.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/audio/audio_144ef66b0.h"
#include "americas/src/sub_story/game/network/network_144f136d0.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/peds/peds_145068190.h"
#include "americas/src/sub_story/game/camera/camera_1450718b0.h"
#include "americas/src/sub_story/game/stats/stats_1450a0c20.h"
#include "americas/src/sub_story/game/peds/peds_1454387b0.h"

int8_t sub_14283ef00(struct s_14283ef00_0 *a1, uint8_t a2)
{
    struct s_14283ef00_32 *v1;
    uint32_t v2, v5, v7, v8, v9, v10, v11, v12, v13, v14, v15;
    struct s_14283ef00_33 *v3;
    struct s_144ef66b0_0 *v4;
    uint64_t v6;
    uint8_t v16;

    v1 = (struct s_14283ef00_32 *)a1->f0x268_64;
    if ((uint8_t)sub_14283f010(v1, a2) == 0) {
        a1->f0xbf0_32 = *(uint32_u *)&g_14abbef40;
    } else {
        v2 = v1->f0x9c_32;
        v3 = (struct s_14283ef00_33 *)sub_144f3a1d0(v2);
        if (v3 == NULL) {
            return 0;
        }
        v4 = (struct s_144ef66b0_0 *)v1->f0x20_64;
        if ((uint8_t)sub_145068190(v4, v2) == 0) {
            return 0;
        }
        if ((uint8_t)sub_140a711a0(v4, v2) != 0) {
            return 0;
        }
        if ((uint8_t)sub_1414ec2c0(v4, v2) == 0) {
            if ((uint8_t)sub_140bc1b80((void *)v3 + 5136) == 0) {
                v5 = f32_to_i64_trunc(*(float_u *)&g_14a9ae048 * 1000.0f);
                v6 = sub_14270d140();
                v7 = a1->f0xbf0_32;
                v8 = v3->f0x1558_32;
                v9 = a1->f0xba0_32;
                v10 = a1->f0x10c_32;
                v11 = a1->f0x108_32;
                v12 = v11 > v10 ? v11 : v10;
                v13 = v12 <= v9 ? v9 : v12;
                v14 = v8 > v13 ? v8 : v13;
                v15 = (uint32_t)v6 > v7 ? (uint32_t)v6 : v7;
                v16 = 1;
                if ((v15 <= v14 ? v14 : v15) + v5 < *(uint32_u *)&g_14abbef40) {
                    return v16;
                }
            }
        }
    }
    return 0;
}

int32_t sub_14283f010(struct s_14283f010_0 *a1, uint8_t a2)
{
    uint32_t v1, v2, v3, v4, v8;
    uint64_t v5, v9;
    struct s_14283f010_36 *v6;
    struct s_14283f010_37 *v7;

    if (a2 != 0) {
        v1 = 0;
    L_b9:
        return v1;
    }
    v2 = a1->f0x9c_32;
    if (sub_144e58980(v2) != 0 && *(uint8_t *)&g_14a923098 != 1) {
        return 0;
    }
    if ((uint8_t)sub_1414ec2c0(a1->f0x20_64, v2) != 0) {
        return 0;
    }
    if (0.0f >= *(float_u *)&g_14a9ae048) {
        return 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(sub_144da6540(v2) + 4264) + 3250) > 63) {
        return 0;
    }
    if ((uint8_t)sub_140394fb0(a1, 1) != 0) {
        return 0;
    }
    v3 = *(uint32_u *)(*(uint64_u *)(sub_144da6540(v2) + 4216) + 384);
    if ((uint8_t)sub_1450a0e90(v3) != 0) {
        return 0;
    }
    if ((uint8_t)sub_1450a0e20(a1, 0) != 0) {
        return 0;
    }
    v4 = a1->f0x9c_32;
    v5 = sub_144ef6280(v4);
    v6 = (struct s_14283f010_36 *)sub_144fa1860(v4);
    if (v5 != 0) {
        if ((*(uint8_t *)(v5 + 29) & 0x10) != 0 || (*(uint8_t *)(v5 + 169) & 0x10) != 0) {
            return 0;
        }
    }
    if (v6 != NULL && (v6->f0xe6b_8 & 2) != 0) {
        return 0;
    }
    if ((uint8_t)sub_142838000(v4) == 0) {
        return 0;
    }
    v7 = (struct s_14283f010_37 *)sub_144d9f7c0(v4);
    if ((uint8_t)sub_144e63790(v7, 1) != 0) {
        return 0;
    }
    if ((uint8_t)sub_144eea720(v7, 1, 0) != 0) {
        return 0;
    }
    v8 = v7->f0x14_32;
    if ((uint8_t)sub_144f14c70(v8, 1) != 0) {
        return 0;
    }
    if ((uint8_t)sub_144f14c70(v8, 2) == 0) {
        if ((uint8_t)sub_141202740(a1, 0) != 0) {
            v1 = 0;
            goto L_b9;
        }
        if ((uint8_t)sub_1454387b0(a1->f0x9c_32) == 0) {
            v9 = sub_1450718b0(a1, 1);
            v1 = (v9 != 0x14ab7b190) & (v9 != 0);
            goto L_b9;
        }
    }
    return 0;
}
