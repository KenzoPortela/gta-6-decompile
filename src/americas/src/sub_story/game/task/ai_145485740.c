#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145485740.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/peds/peds_144ed8740.h"

int32_t sub_145485740(uint32_t a1)
{
    struct s_145485740_32 *v1;
    uint32_t v2;

    v1 = (struct s_145485740_32 *)sub_144ed8740(a1);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = v1->f0x54_32;
    }
    return v2;
}
