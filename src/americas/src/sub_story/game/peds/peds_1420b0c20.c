#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1420b0c20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14066f0d0.h"
#include "americas/src/sub_story/game/peds/peds_140baab60.h"

void sub_1420b0c20(struct s_1420b0c20_0 *a1)
{
    struct s_1420b0c20_32 *v1;

    v1 = (struct s_1420b0c20_32 *)sub_14066f0d0(a1->f0x9c_32);
    if (v1 == NULL) {
        return;
    }
    sub_140baab60(v1->f0x1d0_64); return;
}
