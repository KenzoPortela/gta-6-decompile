#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_140324e80.h"
#include "americas/src/sub_story/game/audio/audio_1400f62e0.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/audio/audio_144e7e0f0.h"

int32_t sub_140324e80(uint32_t a1)
{
    struct s_140324e80_32 *v1;
    uint32_t v2;

    v1 = (struct s_140324e80_32 *)sub_144e7e0f0(sub_144ddb100(0), a1, 266);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = v1->f0xf_8 == 0;
    }
    return v2;
}
