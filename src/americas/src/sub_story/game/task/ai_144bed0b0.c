#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144bed0b0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/task/ai_144f1f5f0.h"

int8_t sub_144bed0b0(uint32_t a1)
{
    struct s_144bed0b0_32 *v1;
    uint8_t v2;

    v1 = (struct s_144bed0b0_32 *)sub_144f1f810(a1);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = (v1->f0x61_8 & 0x10) >> 4;
    }
    return v2;
}
