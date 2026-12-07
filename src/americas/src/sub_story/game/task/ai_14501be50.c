#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14501be50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/camera/camera_1402ee070.h"
#include "americas/src/sub_story/game/camera/camera_140b2e630.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/task/ai_14501bf10.h"

int32_t sub_14501be50(void)
{
    struct s_14501be50_32 *v1;
    uint32_t v2;
    struct s_14501be50_33 *v3;
    uint64_t v4;
    struct s_14501be50_34 *v5;
    uint8_t v6;
    struct s_14501be50_35 *v7;
    int8_t v8;

    v1 = *(ptr_u *)&g_14ab56e38;
    if (v1 == NULL) {
        return 528;
    }
    v2 = v1->f0x9c_32;
    v3 = (struct s_14501be50_33 *)sub_144dd7540(v2);
    if (v3 == NULL) {
        return 528;
    }
    v4 = sub_14501bf10(v3);
    v5 = (struct s_14501be50_34 *)v3->f0x898_64;
    v6 = (v5 == NULL) | ((v3->f0x10_8 & 0x20) == 0);
    if ((uint8_t)v4 != 0) {
        if (v6 != 0) {
            return 528;
        }
    } else {
        if (v6 != 0) {
            v5 = (struct s_14501be50_34 *)v3->f0x578_64;
            if (v5 == NULL || v5->f0x30_8 != 2) {
                return 528;
            }
        }
        v7 = (struct s_14501be50_35 *)sub_144eb3780(v5->f0x9c_32);
        if (v7 == NULL) {
            return 528;
        }
        v8 = v7->f0x40_8;
        if (v8 == -1 || v3->f0x5f8_32 != (uint32_t)v8) {
            return 528;
        }
        if ((uint8_t)sub_140b2f3d0(v2) == 0) {
            return 528;
        }
    }
    return (uint64_t)(v5->f0xfa_8 != 3) * 3 + 528;
}
