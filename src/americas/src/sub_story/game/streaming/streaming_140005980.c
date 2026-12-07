#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_140005980.h"
#include "americas/src/sub_story/game/renderer/renderer_140034eb0.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"

struct s_14007b1f0_0 *sub_140005980(struct s_14007b1f0_0 *a1, struct s_140005980_1 *a2)
{
    if ((void *)a1 != a2) {
        sub_14007b1f0(a1, a2->f0x0_16);
        if (a2->f0x2_8 == 1) {
            sub_14007b2c0(a1);
        }
    }
    return a1;
}
