#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_142a3cf20.h"
#include "americas/src/sub_story/game/audio/audio_140092640.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/physics/physics_142680800.h"
#include "americas/src/sub_story/game/frontend/frontend_142a2c580.h"
#include "americas/src/sub_story/game/frontend/frontend_142a3d190.h"

uint64_t class_146312440::vf93()
{
    uint64_t v1;
    struct class_14651ccc0 *v2;

    if ((uint8_t)sub_142a2d1f0(((struct class_146311fe0 *)(this))) == 0) {
        v1 = 0;
    } else {
        v2 = (struct class_14651ccc0 *)sub_142a3d1e0(this->f0x16c_32, ((void *)(this->f0x170_64)));
        if (v2 != NULL) {
            return ((struct class_14651ccc0 *)(v2))->vf94();
        }
        v1 = ((uint64_t)v2 & 0xffffffffffffff00) | 1;
    }
    return v1;
}
