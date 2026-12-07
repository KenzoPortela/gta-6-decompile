#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_143c84b20.h"
#include "americas/src/sub_story/game/audio/audio_14000c2b0.h"
#include "americas/src/sub_story/game/audio/audio_140073530.h"
#include "americas/src/sub_story/game/streaming/streaming_14197a730.h"
#include "americas/src/sub_story/game/scene/scene_144da3550.h"

void sub_143c84b20(struct s_143c84b20_0 *a1)
{
    uint8_t local_20[16];

    sub_140073530(local_20, a1->f0x20_32, a1->f0x24_32);
    if ((uint8_t)sub_144da3550(*(uint64_u *)&local_20[8]) != 0) {
        sub_14197b5b0(local_20, a1);
    }
    return;
}
