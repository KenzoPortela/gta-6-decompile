#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1438f9dd0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_141032640.h"

void class_14651c380::vf87(struct s_14001b020_1 *a2)
{
    struct s_141032980_0 *v1;

    if ((uint32_t)this->f0x155_8 - 3 >= 2) {
        v1 = (struct s_141032980_0 *)this->f0x48_64;
        if (((v1 == NULL) | ((this->f0x154_8 & 1) == 0)) == 0) {
            sub_141032980(v1, ((struct class_146535930 *)(this)), a2->f0x0_64, a2->f0x8_32); return;
        }
    }
    return;
}
