#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1456aca70.h"
#include "americas/src/sub_story/game/audio/audio_1400095a0.h"
#include "americas/src/sub_story/game/audio/audio_140093420.h"

void sub_1456aca70(struct s_1456aca70_0 *a1, void *a2, uint64_t a3)
{
    if ((uint8_t)a3 != 0) {
        VCALL(a2, 0)(a2, 0);
        sub_140093420(a1->f0x28_64, a2); return;
    }
    if (a2 == NULL) {
        return;
    }
    VCALL(a2, 0)(a2, 1, a3); return;
}
