#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141f90ee0.h"
#include "americas/src/sub_story/game/renderer/renderer_140095a70.h"
#include "americas/src/sub_story/game/audio/audio_144e929d0.h"

void sub_141f90ee0(struct s_141f90ee0_0 *a1)
{
    if (a1->f0xcf_8 == 2 && a1->f0x24_8 != 0) {
        if (sub_144e929d0(a1->f0x0_32) != 0 && a1->f0x8c_32 != -1) {
            a1->f0xcf_8 = 3;
        }
    }
    return;
}
