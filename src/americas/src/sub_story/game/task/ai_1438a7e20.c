#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1438a7e20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/renderer/renderer_141192290.h"
#include "americas/src/sub_story/game/task/ai_1438a7f70.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"
#include "americas/src/sub_story/game/task/ai_145042180.h"
#include "americas/src/sub_story/game/task/ai_1450422a0.h"
#include "americas/src/sub_story/game/peds/peds_14575ed60.h"

void sub_1438a7e20(struct s_141192290_0 *a1, struct s_1438a7e20_1 *a2)
{
    uint64_t v1;
    uint32_t v2, v4, v5;
    struct s_1438a7e20_32 *v3;
    uint8_t local_28[16];

    if ((uint8_t)sub_141192290(a1, 0) == 0) {
        return;
    }
    v1 = sub_144eb3780(a2->f0x9c_32);
    if (v1 == 0) {
        return;
    }
    v2 = (uint32_t)sub_14575ed60(v1 + 64, 1, 0, 0, 1, 0, 0, 1);
    if ((int32_t)v2 < 1) {
        return;
    }
    sub_144f92f10(local_28, a1);
    v3 = (struct s_1438a7e20_32 *)sub_145042180(local_28);
    if (v3 == NULL) {
        sub_1450422a0(local_28);
    } else {
        v4 = v3->f0xc_32;
        sub_1450422a0(local_28);
        v5 = v4 - v2;
        if (v4 > v2) {
            sub_1438a7ed0(a1, v5);
        }
    }
    return;
}

void sub_1438a7ed0(void *a1, uint32_t a2)
{
    struct s_1438a7ed0_32 *v1;
    uint32_t v2;
    uint8_t local_48[32];
    uint8_t local_28[15];

    sub_144f92f10(local_48, a1);
    v1 = (struct s_1438a7ed0_32 *)sub_145042180(local_48);
    if (v1 == NULL) {
        sub_1450422a0(local_48);
    } else {
        v2 = v1->f0xc_32;
        sub_1450422a0(local_48);
        if (v2 >= a2) {
            *(ptr_u *)local_48 = local_28;
            *(ptr_u *)&local_48[8] = (void *)sub_1438a7f70;
            *(ptr_u *)local_28 = a1;
            *(uint32_u *)&local_28[8] = a2;
            *(uint16_u *)&local_28[12] = 257;
            *(ptr_u *)&local_48[16] = (void *)sub_1408d04c0;
            *(uint8_t *)&local_28[14] = 1;
            *(ptr_u *)&local_48[24] = (void *)sub_140004380;
            sub_1402e5b80(4, local_48);
        }
    }
    return;
}
