#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1428407d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140051960.h"
#include "americas/src/sub_story/game/audio/audio_140088980.h"
#include "americas/src/sub_story/game/task/ai_140bc7ad0.h"
#include "americas/src/sub_story/game/network/network_140d37bb0.h"
#include "americas/src/sub_story/game/task/ai_14283ffe0.h"
#include "americas/src/sub_story/game/task/ai_1428405f0.h"
#include "americas/src/sub_story/game/task/ai_142cfbb20.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144e92640.h"

int32_t sub_1428407d0(struct s_140088980_1 *a1, struct s_1428407d0_1 *a2)
{
    uint64_t rbx;
    uint64_t v1, v2, v3, v4;

    if (((a2 == NULL) | (a1 == NULL)) != 0) {
        rbx = 0;
    } else {
        v1 = sub_144da10f0(a2->f0x9c_32);
        if (v1 != 0) {
            v2 = sub_144e92640(v1 + 848, 366);
            rbx = (rbx & 0xffffffffffffff00) | 1;
            if ((uint32_t)v2 != -1) {
                return rbx;
            }
        }
        if ((uint8_t)sub_14283ffe0(a1, a2) != 0) {
            v3 = sub_140d383a0(a1, a2, 0, 0);
            rbx = (rbx & 0xffffffffffffff00) | 1;
            if ((uint8_t)v3 != 0) {
                return rbx;
            }
        }
        v4 = sub_140bc95a0(a1, a2);
        rbx = (rbx & 0xffffffffffffff00) | 1;
        if ((uint8_t)v4 == 0) {
            if ((uint8_t)sub_142cfbb20(a1, a2) == 0) {
                return sub_1428405f0(a1, a2);
            }
        }
    }
    return rbx;
}
