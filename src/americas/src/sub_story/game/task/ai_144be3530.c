#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144be3530.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/audio/audio_141155200.h"

void sub_144be3530(struct s_141155200_0 *a1, uint8_t a2)
{
    struct s_144be3530_32 *v1;

    if (a1 != NULL) {
        v1 = (struct s_144be3530_32 *)sub_141155200(a1);
        if (v1 != NULL) {
            v1->f0x10_32 = (v1->f0x10_32 & 0xfffffffd) + ((uint64_t)a2 << 1);
        }
    }
    return;
}
