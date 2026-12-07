#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14066f050.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14066f080.h"
#include "americas/src/sub_story/game/audio/audio_14066f0d0.h"

void sub_14066f050(struct s_14066f050_0 *a1)
{
    struct s_14066f050_32 *v1;

    v1 = (struct s_14066f050_32 *)sub_14066f0d0(a1->f0x9c_32);
    if (v1 == NULL) {
        return;
    }
    sub_14066f080(v1->f0x8_64, v1->f0x1d0_64); return;
}
