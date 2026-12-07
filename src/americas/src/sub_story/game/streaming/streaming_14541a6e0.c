#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14541a6e0.h"
#include "americas/src/sub_story/game/audio/audio_1403930b0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"

int8_t sub_14541a6e0(uint32_t a1)
{
    struct s_14541a6e0_32 *v1;
    uint8_t v2;

    v1 = (struct s_14541a6e0_32 *)sub_144d9f7c0(a1);
    if (v1 == NULL || (v1->f0x16d_8 & 0x40) == 0) {
        v2 = 1;
    } else {
        v2 = 0;
    }
    return v2;
}
