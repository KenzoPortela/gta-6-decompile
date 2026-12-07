#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144652290.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/peds/peds_1401ad270.h"
#include "americas/src/sub_story/game/peds/peds_140ba8040.h"

void sub_144652290(void *a1)
{
    struct s_140ba85b0_1 *v1;

    v1 = *(ptr_u *)a1;
    if (v1 == NULL) {
        return;
    }
    sub_140ba85b0(*(uint64_u *)(*(uint64_u *)&g_14a9ec5b0 + 24), v1); return;
}
