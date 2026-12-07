#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_140b1b030.h"
#include "americas/src/sub_story/game/peds/peds_1407c7bb0.h"
#include "americas/src/sub_story/game/audio/audio_140a335f0.h"
#include "americas/src/sub_story/game/physics/physics_144fbd310.h"

uint64_t sub_140b1b030(uint32_t a1)
{
    if (a1 == 1) {
        return sub_1407c8580(1);
    }
    if (a1 != 0) {
        return sub_144fbd310(1);
    }
    return sub_140a335f0(1);
}
