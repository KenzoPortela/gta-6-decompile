#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142105df0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140989c90.h"
#include "americas/src/sub_story/game/control/control_140bdc950.h"
#include "americas/src/sub_story/game/audio/audio_140e07b60.h"
#include "americas/src/sub_story/game/audio/audio_1411b29b0.h"

void class_146651560::sub_142105df0()
{
    struct s_142105df0_32 *v1;
    uint8_t v2;

    v1 = (struct s_142105df0_32 *)this->f0x10_64;
    v2 = (uint8_t)sub_140e07e90(((struct class_1463e5de0 *)(v1->f0x20_64)), v1->f0x9c_32);
    if (this->f0x665_8 != v2) {
        if (((uint8_t (*)(FD_ANYARGS))this->vt->vf177)(this)   != 0) {
            sub_140bdc970(((struct s_14002dec0_2 *)(sub_1411b34c0(*(uint32_u *)(this->f0x10_64 + 156)) + 0x6338)));
        }
        this->f0x665_8 = v2;
    }
    return;
}
