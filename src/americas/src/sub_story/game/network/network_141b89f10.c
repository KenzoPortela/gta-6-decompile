#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141b89f10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/peds/peds_1401e8490.h"
#include "americas/src/sub_story/game/peds/peds_1407fb110.h"
#include "americas/src/sub_story/game/camera/camera_1410bee90.h"
#include "americas/src/sub_story/game/renderer/renderer_1410bf760.h"
#include "americas/src/sub_story/game/animation/animation_14134bfb0.h"
#include "americas/src/sub_story/game/frontend/frontend_14138dc80.h"
#include "americas/src/sub_story/game/renderer/renderer_1417773b0.h"
#include "americas/src/sub_story/game/audio/audio_141b8a0a0.h"
#include "americas/src/sub_story/game/audio/audio_141b8a0e0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"
#include "americas/src/sub_story/game/peds/peds_145155df0.h"
#include "americas/src/sub_story/game/camera/camera_14529f340.h"
#include "americas/src/sub_story/game/network/network_145883990.h"

int32_t sub_141b89f10(struct class_1463b0070 *a1)
{
    struct s_141b89f10_32 *v1;
    struct s_141b89f10_35 *v2;
    struct s_141b89f10_36 *v3;
    uint64_t v4, v7;
    struct s_14529f360_0 *v5;
    struct s_141b89f10_37 *v6;
    struct s_141b89f10_38 *v8;
    uint32_t v9;
    struct s_141b89f10_33 *v10;
    void *v11;
    struct s_141b89f10_34 *v12;
    uint8_t v13;
    uint8_t local_28[16];

    v1 = (struct s_141b89f10_32 *)a1->f0x10_64;
    if ((a1->f0x153_8 & 3) != 0) {
        if (a1->f0xd8_f32 >= *(float_u *)&g_149e43e78) {
            if ((uint8_t)sub_141b8a0e0(v1, local_28, 1) != 0) {
                v2 = (struct s_141b89f10_35 *)sub_14138dc80(a1);
                if (v2 == NULL) {
                    sub_1410bf890(a1);
                    return 0;
                }
                v3 = (struct s_141b89f10_36 *)v2->f0x50_64;
                if (v3 == NULL || (v3->f0x58_8 & 0x10) == 0) {
                    sub_1410bf890(a1);
                    return 0;
                }
                if ((uint8_t)sub_1417790b0(a1, 1) != 0) {
                    sub_1410bf890(a1);
                    return 0;
                }
            }
        }
        v4 = sub_1451565c0(a1->f0x908_32, a1->f0x920_32);
        if (v1 == NULL || (uint8_t)v4 == 0) {
            return 0;
        }
        if (v1->f0x30_8 != 3) {
            return 0;
        }
        v5 = (struct s_14529f360_0 *)sub_144dd79f0(v1->f0x9c_32);
        if (v5 == NULL) {
            return 0;
        }
        if ((uint8_t)sub_1407fb410(v5, (void *)a1 + 2248) != 0) {
            return 0;
        }
        v6 = (struct s_141b89f10_37 *)sub_14138dc80(a1);
        if (v6 == NULL) {
            v7 = 0;
            sub_145883990(a1, v1);
            return (v7 & 0xffffffffffffff00) | 1;
        }
        v8 = (struct s_141b89f10_38 *)v6->f0x50_64;
        if (v8 == NULL || (int8_t)v8->f0x59_8 >= 0) {
            v7 = 0;
        } else {
            v9 = v1->f0x9c_32;
            if ((uint8_t)sub_144da28f0(v9) == 0) {
                v7 = v9;
            } else {
                sub_1401e8490(v9);
                v7 = v9;
            }
        }
        sub_145883990(a1, v1);
        return (v7 & 0xffffffffffffff00) | 1;
    }
    if (v1 == NULL) {
        return 0;
    }
    v10 = (struct s_141b89f10_33 *)sub_1450da490(v1->f0x9c_32);
    if (v10 == NULL) {
        return 0;
    }
    v11 = (void *)v10->f0x1100_64;
    if (v11 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_141b8a0a0(v11) == 0) {
        return 0;
    }
    v12 = (struct s_141b89f10_34 *)sub_14138dc80(a1);
    if (v12 == NULL || (int8_t)v12->f0x68_8 >= 0) {
        v13 = a1->f0x153_8 & 0x20;
    } else {
        v13 = (uint8_t)sub_1417790b0(a1, 1);
    }
    if (v13 != 0) {
        sub_1410bf760(a1, 0, 0, 0);
        return 0;
    }
    return 0;
}
