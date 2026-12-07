#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14399a570.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_1400c6b50.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/peds/peds_14399a700.h"
#include "americas/src/sub_story/game/peds/peds_14399a720.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/task/ai_144f1b6c0.h"
#include "americas/src/sub_story/game/task/ai_144f91750.h"

void sub_14399a570(struct s_14399a570_0 *a1, uint16_t a2, uint16_t a3, uint32_t a4)
{
    uint64_t v1, v3, v7;
    struct s_14399a570_32 *v2;
    struct s_14399a570_33 *v4;
    struct s_14399a570_35 *v5;
    struct s_14399a570_34 *v6;
    uint8_t local_48[16];
    uint8_t local_38[32];

    if (a2 > 255) {
        if (a2 != 256) {
            if (a2 != 512) {
                return;
            }
            v1 = sub_144f91750(a4);
            v2 = *(ptr_u *)&g_14ab83d78;
            v3 = sub_144f1ba00(v2->f0xc_32, v2->f0x10_64, a3);
            v4 = (struct s_14399a570_33 *)sub_144e23bb0(a1->f0x9c_32);
            if (v4 == NULL || (v4->f0x10_8 & 1) == 0) {
                return;
            }
            sub_14399a6a0(a1, v1, v3); return;
        }
    } else {
        if (a2 == 4) {
            v5 = *(ptr_u *)&g_14ab83d78;
            v3 = sub_144f1ba00(v5->f0xc_32, v5->f0x10_64, a3);
            if (v3 == 0) {
                return;
            }
            v1 = sub_144f91750(a4);
            sub_14399a6a0(a1, v1, v3); return;
        }
        if (a2 != 128) {
            return;
        }
    }
    v6 = *(ptr_u *)&g_14ab83d78;
    v7 = sub_144f1ba00(v6->f0xc_32, v6->f0x10_64, a3);
    if (v7 == 0) {
        return;
    }
    *(ptr_u *)local_48 = a1;
    *(ptr_u *)local_38 = local_48;
    *(ptr_u *)&local_38[8] = (void *)sub_14399a700;
    *(uint64_u *)&local_48[8] = v7;
    *(ptr_u *)&local_38[16] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_38[24] = (void *)sub_140004380;
    sub_1402e5b80(5, local_38);
    return;
}

void sub_14399a6a0(void *a1, uint64_t a2, uint64_t a3)
{
    uint8_t local_30[16];
    uint8_t local_20[32];

    if (((a3 == 0) | (a2 == 0)) == 0) {
        *(ptr_u *)local_30 = a1;
        *(uint64_u *)&local_30[8] = a3;
        *(ptr_u *)local_20 = local_30;
        *(ptr_u *)&local_20[8] = (void *)sub_14399a720;
        *(ptr_u *)&local_20[16] = (void *)sub_1408d04c0;
        *(ptr_u *)&local_20[24] = (void *)sub_140004380;
        sub_1402e5b80(4, local_20);
    }
    return;
}
