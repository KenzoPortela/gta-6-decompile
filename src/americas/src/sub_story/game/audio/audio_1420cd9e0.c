#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1420cd9e0.h"
#include "americas/src/sub_story/game/streaming/streaming_140005980.h"
#include "americas/src/sub_story/game/renderer/renderer_140034eb0.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"

struct s_1420cd9e0_0 *sub_1420cd9e0(struct s_1420cd9e0_0 *a1, struct s_1420cd9e0_1 *a2)
{
    sub_144ddb0d0(a1);
    a1->f0x2_8 = 0;
    sub_144ddb0e0(a1, a2->f0x0_16);
    if (a2->f0x2_8 == 1) {
        sub_14007b2c0(a1);
    }
    return a1;
}
