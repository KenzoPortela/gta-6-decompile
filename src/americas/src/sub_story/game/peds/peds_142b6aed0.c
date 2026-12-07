#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142b6aed0.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"
#include "americas/src/sub_story/game/audio/audio_1450bc930.h"

int32_t sub_142b6aed0(uint32_t a1)
{
    struct s_142b6aed0_32 *v1;
    uint32_t v2;

    v1 = (struct s_142b6aed0_32 *)sub_1450bd950(a1);
    if (v1 == NULL) {
        v2 = 2;
    } else {
        v2 = v1->f0x2dc_32;
    }
    return v2;
}
