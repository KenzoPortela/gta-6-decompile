#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1426c9df0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1401edbd0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403d1f30.h"
#include "americas/src/sub_story/game/physics/physics_140832db0.h"
#include "americas/src/sub_story/game/control/control_1426b90b0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/task/ai_144faa920.h"
#include "americas/src/sub_story/game/text/text_144fb8950.h"

int32_t class_14627b560::vf86(struct s_1400016d0_33 *a2)
{
    struct s_144fb8950_0 *v1;
    uint32_t v2, v3;

    v1 = (struct s_144fb8950_0 *)sub_144fab120(a2->f0x9c_32);
    if (v1 == NULL) {
        v2 = 359;
    } else if ((uint8_t)sub_144eadaa0(v1) != 0) {
        v2 = 360;
    } else {
        v3 = (uint32_t)((struct class_1467149b0 *)((struct class_1467149b0 *)this))->vf86(a2);
        v2 = v3 > 7 ? v3 : 1;
    }
    return v2;
}
