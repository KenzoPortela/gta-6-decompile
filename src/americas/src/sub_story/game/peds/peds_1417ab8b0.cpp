#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1417ab8b0.h"
#include "americas/src/sub_story/game/task/ai_14050c330.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/frontend/frontend_140c81290.h"
#include "americas/src/sub_story/game/audio/audio_1422ffc50.h"
#include "americas/src/sub_story/game/audio/audio_1457c26a0.h"
#include "americas/src/sub_story/game/audio/audio_1457c26b0.h"
#include "americas/src/sub_story/game/peds/peds_1458c3b30.h"

int32_t class_1461a9290::vf9(uint8_t a2)
{
    uint64_t rsi;
    struct s_1417ab8b0_32 *v1, *v3;
    struct s_1422fff80_0 *v2;
    uint64_t local_20;

    v1 = (struct s_1417ab8b0_32 *)((rsi & 0xffffffffffffff00) | 1);
    if (a2 == 0) {
        return (uint64_t)v1;
    }
    v2 = (struct s_1422fff80_0 *)this->vf7(0);
    if (v2 != NULL) {
        if ((a2 & 3) == 0) {
            v1 = (struct s_1417ab8b0_32 *)(((uint64_t)v1 & 0xffffffffffffff00) | 1);
        } else {
            local_20 = 0;
            if ((uint8_t)sub_1457c26b0(v2, &local_20) == 0) {
                v1 = NULL;
            } else {
                v3 = (struct s_1417ab8b0_32 *)local_20;
                sub_1457c26a0(v3);
                v3->f0x48_8 = (a2 >> 1) & 1;
                v1 = (struct s_1417ab8b0_32 *)(((uint64_t)v3 & 0xffffffffffffff00) | 1);
            }
        }
        if ((((a2 & 4) == 0) | ((uint8_t)(uint64_t)v1 ^ 1)) == 0) {
            local_20 = 0;
            if ((uint8_t)sub_1422fff80(v2, &local_20) == 0) {
                v1 = NULL;
            } else {
                sub_142300060(((struct s_1400df830_33 *)(local_20)));
            }
        }
    }
    return (uint64_t)v1;
}
