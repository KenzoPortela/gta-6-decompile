#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142041830.h"
#include "americas/src/sub_story/game/peds/peds_141baf960.h"
#include "americas/src/sub_story/game/physics/physics_144e74ba0.h"

int32_t class_14648f5a0::vf48(uint64_t a2, uint32_t a3)
{
    void *v1;

    if (a3 == 436) {
        v1 = (void *)sub_144e76200();
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 3))(v1)   == 0) {
            return 436;
        }
    }
    return 1;
}
