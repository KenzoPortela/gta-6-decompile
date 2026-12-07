#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145e96c30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141147e20.h"
#include "americas/src/sub_story/game/audio/audio_14181b9e0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144eb7510.h"
#include "americas/src/sub_story/game/animation/animation_14503f7e0.h"

void class_146702490::vf42(uint64_t a2, uint32_t a3)
{
    struct s_145e96c30_32 *v1;
    struct s_145e96c30_33 *v2;

    if (a3 != 3) {
        return;
    }
    v1 = (struct s_145e96c30_32 *)sub_14503fa30(((struct s_1403805c0_0 *)(((char *)((void *)this)) + 80)));
    if (v1 != NULL) {
        v2 = (struct s_145e96c30_33 *)sub_144da10f0(v1->f0x9c_32);
        if (v2 != NULL) {
            if (sub_144eb7510(((struct class_146628a10 *)(v2->f0x650_64)), 1) != 0) {
                return;
            }
        }
        sub_141148150(v1, ((void *)(this->f0x8_64 + 56))); return;
    }
    return;
}
