#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1456e0b50.h"
#include "americas/src/sub_story/game/physics/physics_140833d60.h"
#include "americas/src/sub_story/game/network/network_140dc7410.h"
#include "americas/src/sub_story/game/audio/audio_144e52850.h"

int32_t class_146262dd0::vf156()
{
    uint32_t v1;

    if (this->vf58() == 0) {
        return 0;
    }
    v1 = *(uint32_u *)(this->vf58() + 156);
    return sub_144e52850(v1);
}
