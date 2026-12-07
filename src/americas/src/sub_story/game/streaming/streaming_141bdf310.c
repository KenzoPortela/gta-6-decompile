#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141bdf310.h"
#include "americas/src/sub_story/game/audio/audio_140321c30.h"
#include "americas/src/sub_story/game/script/script_140e12350.h"
#include "americas/src/sub_story/game/renderer/renderer_1415b43c0.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"

int32_t sub_141bdf310(struct s_141bdf310_0 *a1)
{
    uint32_t v1, v2;

    if ((uint8_t)sub_144ddb170(a1->f0x198_16) != 0) {
        v1 = 0;
    } else {
        v2 = (uint32_t)sub_140e127c0(a1) - 75;
        if (v2 > 4) {
            v1 = 0;
        } else {
            v1 = *(uint32_u *)(g_1466e58e8 + ((uint64_t)v2 << 2));
        }
    }
    return v1;
}
