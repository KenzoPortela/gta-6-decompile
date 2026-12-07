#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1457c71a0.h"
#include "americas/src/sub_story/game/audio/audio_14116d0f0.h"
#include "americas/src/sub_story/game/audio/audio_142cb7520.h"

int32_t sub_1457c71a0(uint32_t a1)
{
    uint64_t v1;

    if (a1 > 7) {
        return 0;
    }
    v1 = (uint64_t)a1 * 96;
    return sub_14116e0b0(*(uint32_u *)(g_147c2f048 + v1), *(uint8_t *)(g_147c2f04c + v1));
}
