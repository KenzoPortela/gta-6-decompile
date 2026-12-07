#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144edf1c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/peds/peds_144edc6e0.h"

int32_t sub_144edf1c0(uint32_t a1, uint32_t a2)
{
    if ((uint8_t)sub_144edc6e0(a1, 1) == 0) {
        return 0;
    }
    return sub_144dc06c0(a2);
}
