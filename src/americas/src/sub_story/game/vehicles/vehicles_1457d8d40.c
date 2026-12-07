#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457d8d40.h"
#include "americas/src/sub_story/game/audio/audio_140073530.h"
#include "americas/src/sub_story/game/renderer/renderer_14008e810.h"
#include "americas/src/sub_story/game/streaming/streaming_140462760.h"
#include "americas/src/sub_story/game/audio/audio_140661620.h"
#include "americas/src/sub_story/game/audio/audio_140a326b0.h"
#include "americas/src/sub_story/game/peds/peds_140b9d1d0.h"
#include "americas/src/sub_story/game/peds/peds_140b9e800.h"
#include "americas/src/sub_story/game/task/ai_140d76300.h"
#include "americas/src/sub_story/game/animation/animation_1418dc5e0.h"
#include "americas/src/sub_story/game/control/control_144a37a90.h"
#include "americas/src/sub_story/game/animation/animation_144b5e520.h"
#include "americas/src/sub_story/game/peds/peds_144f11ef0.h"
#include "americas/src/sub_story/game/peds/peds_1451b9cb0.h"
#include "americas/src/sub_story/game/camera/camera_1453ec1c0.h"
#include "americas/src/sub_story/game/peds/peds_14546c910.h"

void sub_1457d8d40(struct class_1466dcaa0 *a1)
{
    struct class_1463cbb20 *v1, *v2, *v3;
    struct s_1457d8d40_33 *v4;
    struct s_140b9f420_0 *v5;
    struct s_1457d8d40_32 *v6;
    uint128_t v7;
    struct s_1457d8d40_36 *v8;
    uint8_t local_28[16];

    sub_1418dda50(a1);
    if ((uint8_t)sub_1406618e0(a1->f0x778_32, 14) != 0) {
        ((void (*)(FD_ANYARGS))sub_144b664f0)(a1, 14);
    }
    sub_1418ddb70(a1);
    v1 = (struct class_1463cbb20 *)a1->f0x9a0_64;
    if (v1 == NULL) {
        sub_144b61f60(a1, 0);
        sub_14546c910(a1, 11); return;
    }
    if ((uint8_t)sub_1453ec1c0(v1->f0x18_32, v1->f0x780_64) == 0) {
        sub_144b61f60(a1, 0);
        sub_14546c910(a1, 11); return;
    }
    sub_140073530(local_28, a1->f0x118_32, a1->f0x11c_32);
    v2 = (struct class_1463cbb20 *)a1->f0x9a0_64;
    if (v2 != NULL) {
        sub_1418dd9f0(local_28, v2, a1->f0x148_32);
        v3 = (struct class_1463cbb20 *)a1->f0x9a0_64;
        v4 = (struct s_1457d8d40_33 *)v3->f0x640_64;
        if (v4 != NULL && (v4->f0x22c_8 & 1) != 0) {
            v5 = (struct s_140b9f420_0 *)sub_144f124c0(*(uint64_u *)(sub_144f12500(*(uint32_u *)(a1->f0x10_64 + 156)) + 48), 0);
            v6 = (struct s_1457d8d40_32 *)v3->f0x780_64;
            if (v6 == NULL) {
                v7 = 0xbf800000;
            } else {
                v7 = v6->f0x3c_32;
            }
            v8 = (struct s_1457d8d40_36 *)v3->f0x7c0_64;
            sub_140b9f420(v5, *(uint64_u *)((v8 != NULL ? (uint64_t)v8 : (uint64_t)v3 + 1520) + 80), v7, 0, 0, 0);
        }
    }
    if ((uint8_t)sub_140a326b0(local_28, 24) == 0) {
        sub_1418ddad0(local_28);
    }
    sub_1451ba480(a1, 4);
    return;
}
