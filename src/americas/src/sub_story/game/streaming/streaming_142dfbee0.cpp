#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142dfbee0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/streaming/streaming_1412482b0.h"
#include "americas/src/sub_story/game/streaming/streaming_141248390.h"
#include "americas/src/sub_story/game/scene/scene_141857a20.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1419ceba0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1419cec70.h"
#include "americas/src/sub_story/game/stats/stats_141a90df0.h"
#include "americas/src/sub_story/game/animation/animation_142dda950.h"
#include "americas/src/sub_story/game/frontend/frontend_142dfbdc0.h"

void class_14637d9c0::vf33(struct s_1400016d0_33 *a2, uint32_t a3)
{
    struct s_1419cec70_0 *v1;
    struct s_141248390_1 *v2;

    if (a3 == 0xa679d7d1) {
        v1 = (struct s_1419cec70_0 *)this->f0x10_64;
        if (v1 != NULL) {
            if (a2 == NULL) {
                v2 = NULL;
            } else {
                sub_1419ceba0(v1, a2, 28, 0);
                v1 = (struct s_1419cec70_0 *)this->f0x10_64;
                v2 = a2;
            }
            sub_142dda950(v1, v2, 0);
        }
    }
    if (a3 != 0x33202f8f && this->f0x68_32 != 0) {
        sub_1412482b0(((struct class_14637e0e0 *)(this)), 0);
    }
    sub_141a90f20(((struct class_14637e0e0 *)(this)), 1, 0);
    sub_141857b00(((struct class_14637e0e0 *)(this)));
    sub_141248390(((struct class_14637e0e0 *)(this)), a2, a3); return;
}
