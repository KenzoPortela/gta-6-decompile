#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1412eb360.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_14006a130.h"
#include "americas/src/sub_story/game/audio/audio_140073c90.h"
#include "americas/src/sub_story/game/audio/audio_140080b90.h"
#include "americas/src/sub_story/game/camera/camera_1400bf270.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/system/system_14047cb00.h"
#include "americas/src/sub_story/game/system/system_14047cb10.h"
#include "americas/src/sub_story/game/control/control_140d11850.h"
#include "americas/src/sub_story/game/audio/audio_1410bf320.h"
#include "americas/src/sub_story/game/physics/physics_1412eb4d0.h"
#include "americas/src/sub_story/game/scene/scene_14132ff90.h"
#include "americas/src/sub_story/game/camera/camera_1417896e0.h"
#include "americas/src/sub_story/game/audio/audio_1418bc7d0.h"
#include "americas/src/sub_story/game/camera/camera_1440b7020.h"
#include "americas/src/sub_story/game/audio/audio_144e929d0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"

int32_t sub_1412eb360(struct s_1412eb360_0 *a1, struct s_1412eb360_1 *a2, uint8_t a3)
{
    struct s_1412eb360_32 *v1;
    uint64_t v2, v3, v7, v8;
    struct s_14132ff90_0 *v4;
    struct s_1412eb360_33 *v5;
    struct s_14047cb10_0 *v6;
    uint32_t v9;
    struct s_1410bf490_2 *v10;
    struct s_1412eb360_34 *v11;
    struct s_1412eb360_35 *v12;
    uint8_t local_2d[1];
    uint32_t local_2c;
    uint64_t local_28;

    if (a1 == NULL) {
        return 0;
    }
    if (a1->f0x30_8 == 4) {
        v1 = (struct s_1412eb360_32 *)sub_144fa4a90(a1->f0x9c_32);
        if (v1 != NULL) {
            v2 = sub_140d15840(v1->f0x18_64);
            if (((uint8_t)v2 & a3) == 1) {
                if (a2 == NULL || a2->f0x30_8 != 3) {
                    return 0;
                }
                sub_140d154f0(v1, &local_2c);
                v3 = sub_1412eb4d0(a2, local_2d, local_2c, a1);
                return v3;
            }
            if ((uint8_t)v2 != 0) {
                return (v2 & 0xffffffffffffff00) | 1;
            }
        }
    }
    if (a3 != 0) {
        return 0;
    }
    v4 = (struct s_14132ff90_0 *)sub_1450da490(a1->f0x9c_32);
    if (v4 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_14132ff90(v4) == 0) {
        return 0;
    }
    v5 = (struct s_1412eb360_33 *)sub_1418bcb80(v4);
    if (v5 == NULL) {
        return 0;
    }
    v6 = (struct s_14047cb10_0 *)sub_1417896e0(v5->f0xd0_32);
    if (v6 != NULL) {
        v7 = sub_14047cb00(v6);
        return (v7 & 0xffffffffffffff00) | (uint8_t)(v7 != 0);
    }
    sub_1440b7020(v5, &local_28, a2, a1);
    v8 = local_28;
    local_2c = 0x3fffff;
    sub_1400bf810(v8, &local_2c, 0);
    v9 = local_2c;
    if ((~v9 & 0x3fffff) == 0) {
        v10 = NULL;
    } else {
        v10 = (struct s_1410bf490_2 *)sub_144e929d0(v9);
    }
    v11 = *(ptr_u *)&g_14ab7f650;
    v12 = (struct s_1412eb360_35 *)sub_1410bf490(v11->f0x370_64, v11->f0x378_16, v10, 0);
    if (v12 == NULL) {
        return 0;
    }
    v6 = (struct s_14047cb10_0 *)sub_1417896e0(v12->f0x128_32);
    if (v6 == NULL) {
        return 0;
    }
    v7 = sub_14047cb00(v6);
    return (v7 & 0xffffffffffffff00) | (uint8_t)(v7 != 0);
}
