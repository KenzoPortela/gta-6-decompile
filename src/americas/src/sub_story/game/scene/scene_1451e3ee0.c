#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1451e3ee0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141e72370.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/audio/audio_1451e3fc0.h"
#include "americas/src/sub_story/game/scene/scene_145213ee0.h"
#include "americas/src/sub_story/game/control/control_145352350.h"

uint64_t sub_1451e3ee0(uint32_t a1)
{
    struct s_1451e3ff0_1 *v1;
    int32_t v2;
    uint32_t v3, v6, v7, v8, v10;
    uint64_t v4, v5;
    struct s_1451e3ee0_32 *v9;
    uint8_t local_60[8];
    uint32_t local_54;
    uint32_t local_50;

    v1 = *(ptr_u *)&g_149ce2700;
    v2 = (uint32_t)sub_145352f90(v1);
    if (v2 < 1) {
        v3 = 0xffffffff;
    } else if (v1 == NULL) {
        v3 = 0xffffffff;
    } else {
        v4 = 0;
        v5 = (uint32_t)(v2 - 1);
        do {
            v6 = (uint32_t)(v4 + v5) >> 1;
            v7 = (uint32_t)sub_145352f70(v1, v6);
            if (v7 < a1) {
                v4 = v6 + 1;
            } else {
                if (v7 <= a1) {
                    sub_1451e3fc0(&local_54, v1, v6);
                    v3 = local_54;
                    goto L_b10;
                }
                v5 = v6 - 1;
            }
        } while ((int32_t)v4 <= (int32_t)v5);
        v3 = 0xffffffff;
    }
L_b10:
    *(uint32_u *)local_60 = v3;
    *(uint32_u *)&local_60[4] = 0xffffffff;
    sub_145213ee0(local_60, &local_50);
    v8 = local_50 - 1;
    if (v8 > 0xfffffffc) {
        v9 = (struct s_1451e3ee0_32 *)(uint64_t)v8;
    } else {
        v10 = *(uint32_u *)local_60;
        v9 = (struct s_1451e3ee0_32 *)sub_144dd3550(sub_144ddb100(0), v10, 266);
    }
    return (uint64_t)v9;
}
