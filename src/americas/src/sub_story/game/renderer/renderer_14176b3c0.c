#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14176b3c0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/peds/peds_14031ebd0.h"
#include "americas/src/sub_story/game/system/system_144de6230.h"

void sub_14176b3c0(struct s_14176b3c0_0 *a1, void *a2, uint32_t a3)
{
    if (a2 != NULL) {
        if (sub_144de6230(a1->f0x9c_32) != (uint64_t)a2) {
            return;
        }
    }
    sub_14031ebd0(a1, a3); return;
}
