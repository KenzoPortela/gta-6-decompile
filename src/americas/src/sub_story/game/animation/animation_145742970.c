#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145742970.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140073c90.h"
#include "americas/src/sub_story/game/network/network_1400fabc0.h"
#include "americas/src/sub_story/game/control/control_140d11850.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1411ffab0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1411ffb00.h"
#include "americas/src/sub_story/game/peds/peds_1412feae0.h"
#include "americas/src/sub_story/game/task/ai_145310cd0.h"

int8_t sub_145742970(struct s_145742970_0 *a1, struct s_1411ffb10_0 *a2)
{
    struct s_1412feb30_0 *v1;
    uint8_t local_11[1];

    if ((uint8_t)sub_140d15840(a1->f0x18_64) != 0) {
        if ((uint8_t)sub_1411ffab0(a1, a2, local_11) != 0) {
            return 0;
        }
    }
    v1 = (struct s_1412feb30_0 *)sub_145310cd0(a1->f0x8_64);
    if (((v1 == NULL) | (a2 == NULL)) == 0) {
        v1 = (struct s_1412feb30_0 *)sub_1412feb30(v1, a2);
        if ((uint8_t)(uint64_t)v1 != 0) {
            return 0;
        }
    }
    return 1;
}
