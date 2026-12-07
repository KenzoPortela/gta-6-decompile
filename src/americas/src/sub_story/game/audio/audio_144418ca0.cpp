#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144418ca0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/streaming/streaming_140100c00.h"
#include "americas/src/sub_story/game/renderer/renderer_1417773b0.h"
#include "americas/src/sub_story/game/audio/audio_1420e7fe0.h"
#include "americas/src/sub_story/game/streaming/streaming_142fec420.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"

int32_t class_14660aa30::vf4(struct s_14004dc20_0 *a2)
{
    struct s_144418ca0_32 *v1;
    struct s_144418ca0_33 *v2;
    struct s_144418ca0_34 *v3;
    void *v4;

    v1 = (struct s_144418ca0_32 *)sub_144e6ea20(a2, this->f0x10_32);
    if (v1 == NULL || v1->f0x30_8 != 3) {
        return 0;
    }
    v2 = (struct s_144418ca0_33 *)sub_144da10f0(v1->f0x9c_32);
    if (v2 != NULL) {
        v3 = (struct s_144418ca0_34 *)sub_144f3ea40(((struct class_146628a10 *)(v2->f0x650_64)), 13);
        if (v3 != NULL) {
            v4 = (void *)sub_141778ed0(v3->f0x158_64, v3->f0x3a4_32);
            if (v4 != NULL) {
                return sub_142ff0190(v4, this->f0x14_32);
            }
        }
    }
    return 0;
}
