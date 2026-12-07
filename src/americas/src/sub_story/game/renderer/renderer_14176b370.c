#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14176b370.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_14176b3c0.h"
#include "americas/src/sub_story/game/peds/peds_141dfbe60.h"

void sub_14176b370(struct s_14176b370_0 *a1, void *a2, uint8_t a3)
{
    if ((a1->f0xed_8 & 1) != 0) {
        sub_141dfbe60(a1, 48, ((uint64_t)a3 << 2) + 512, 0, 0);
        return;
    }
    sub_14176b3c0(a1, a2, 0); return;
}
