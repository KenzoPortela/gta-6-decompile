#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_142107020.h"
#include "americas/src/sub_story/game/scene/scene_140989c90.h"
#include "americas/src/sub_story/game/audio/audio_1411b5960.h"
#include "americas/src/sub_story/game/peds/peds_144e71070.h"

int8_t class_1466546c0::vf165()
{
    if (this->f0x6c3_8 == 0) {
        if ((uint8_t)sub_14098a4f0(((struct class_14633aab0 *)(this->f0x378_64))) == 0) {
            return sub_144e71070(*(uint32_u *)(this->f0x10_64 + 156));
        }
    }
    return 1;
}
