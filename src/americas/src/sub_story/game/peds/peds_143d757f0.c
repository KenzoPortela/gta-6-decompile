#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143d757f0.h"
#include "americas/src/sub_story/game/audio/audio_1400158e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14015a3e0.h"
#include "americas/src/sub_story/game/peds/peds_142788e80.h"

int8_t sub_143d757f0(uint64_t a1, uint8_t a2, uint32_t a3)
{
    struct s_142788e80_0 *v1;

    v1 = *(ptr_u *)&g_14a922bd0;
    if (v1 != NULL) {
        sub_142788e80(v1, a2, a3);
    }
    return 1;
}
