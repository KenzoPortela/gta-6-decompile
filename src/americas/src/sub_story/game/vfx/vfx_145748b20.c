#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_145748b20.h"
#include "americas/src/sub_story/game/audio/audio_1401774e0.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1431217f0.h"
#include "americas/src/sub_story/game/peds/peds_144fe39f0.h"

void sub_145748b20(struct s_1431263a0_0 *a1, uint32_t a2)
{
    struct s_145748b20_32 *v1;

    if (a1 != NULL) {
        v1 = (struct s_145748b20_32 *)sub_144fe39f0(a2);
        if (v1 != NULL && (v1->f0x60_8 & 8) != 0) {
            sub_1431263a0(a1); return;
        }
    }
    return;
}
