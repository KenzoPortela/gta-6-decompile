#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142109b40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_1401ff730.h"
#include "americas/src/sub_story/game/control/control_1406b0760.h"
#include "americas/src/sub_story/game/audio/audio_1450bc930.h"

void sub_142109b40(struct s_142109b40_0 *a1, uint16_t a2)
{
    struct s_1406b0800_0 *v1;

    if (!((a2 >> 11) & 1)) {
        v1 = (struct s_1406b0800_0 *)sub_1450bcca0(a1->f0x9c_32);
        if (v1 != NULL) {
            sub_1406b0800(v1, 0x8322eb1, 14); return;
        }
    }
    return;
}
