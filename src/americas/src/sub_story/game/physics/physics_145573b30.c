#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_145573b30.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/peds/peds_144e70940.h"
#include "americas/src/sub_story/game/audio/audio_144ee6e90.h"

int32_t sub_145573b30(struct s_145573b30_0 *a1)
{
    uint32_t v1;

    if (a1 == NULL) {
        v1 = 0;
    } else {
        sub_144ee7210();
        v1 = (uint8_t)sub_144e70f40(a1->f0x108_32);
    }
    return v1;
}
