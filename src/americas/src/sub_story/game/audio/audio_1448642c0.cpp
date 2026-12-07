#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1448642c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/script/script_14183b4c0.h"
#include "americas/src/sub_story/game/audio/audio_14245c3d0.h"
#include "americas/src/sub_story/game/vfx/vfx_144864210.h"

void class_1466833b0::vf15(struct s_1400016d0_33 *a2)
{
    struct s_14245c3d0_0 *v1;

    if (a2 != NULL && a2->f0x30_8 == 2 && this->f0x8_64 != 0) {
        v1 = (struct s_14245c3d0_0 *)sub_14183b4c0(a2);
        if (v1 != NULL) {
            sub_14245c3d0(v1, this->f0x10_32); return;
        }
    }
    return;
}
