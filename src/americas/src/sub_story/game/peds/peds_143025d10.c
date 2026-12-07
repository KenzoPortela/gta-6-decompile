#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143025d10.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_140674c70.h"
#include "americas/src/sub_story/game/audio/audio_140881a70.h"
#include "americas/src/sub_story/game/audio/audio_141169ae0.h"

void sub_143025d10(struct s_143025d10_0 *a1)
{
    struct s_140881aa0_0 *v1;

    if (a1->f0x7e0_8 == 1) {
        a1->f0x7e0_8 = 0;
    }
    v1 = (struct s_140881aa0_0 *)sub_141169b70(*(uint32_u *)(a1->f0x20_64 + 156));
    if (v1 == NULL) {
        return;
    }
    sub_140881aa0(v1); return;
}
