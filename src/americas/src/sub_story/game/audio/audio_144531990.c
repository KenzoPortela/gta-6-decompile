#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144531990.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/script/script_140844220.h"
#include "americas/src/sub_story/game/audio/audio_140bee0b0.h"

void sub_144531990(void *a1, struct s_140bf4ec0_0 *a2)
{
    struct s_140bf3e20_1 *v1;

    v1 = (struct s_140bf3e20_1 *)sub_140bf4ec0(a2);
    if (v1 == NULL) {
        *(uint32_u *)a1 = 0;
        return;
    }
    sub_140bf3e20(a1, v1); return;
}
