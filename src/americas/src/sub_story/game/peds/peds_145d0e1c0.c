#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145d0e1c0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/peds/peds_14031ebd0.h"
#include "americas/src/sub_story/game/peds/peds_141dfbe60.h"

void sub_145d0e1c0(struct s_145d0e1c0_0 *a1, uint16_t a2, uint32_t a3)
{
    if ((a1->f0xed_8 & 1) != 0) {
        sub_141dfbe60(a1, a2, a3, 0, 0);
        return;
    }
    sub_14031ebd0(a1, a2); return;
}
