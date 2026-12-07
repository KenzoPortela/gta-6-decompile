#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_141238740.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_141238760.h"

uint64_t sub_141238740(struct s_141238760_0 *a1, struct s_141238740_1 *a2)
{
    uint32_t v1;

    v1 = a2->f0x0_32;
    if (v1 == 18 || v1 == 86) {
        return v1;
    }
    return sub_141238760(a1, a2);
}
