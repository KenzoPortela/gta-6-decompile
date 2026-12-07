#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1432028a0.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_140e61470.h"
#include "americas/src/sub_story/game/audio/audio_1411ae720.h"

void sub_1432028a0(struct s_140e61470_0 *a1, struct s_1432028a0_1 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_1411b0780(a1, (void *)a2 + (uint64_t)a2->f0x10_32 * 48 + 24);
    sub_1411b0780(a1, (void *)a2 + 224); return;
}
