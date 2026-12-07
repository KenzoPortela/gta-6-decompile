#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1431f7480.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/peds/peds_1402191e0.h"
#include "americas/src/sub_story/game/audio/audio_1411da5c0.h"
#include "americas/src/sub_story/game/audio/audio_1411da740.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

void sub_1431f7480(void *a1)
{
    sub_1431f7490(a1); return;
}

void sub_1431f7490(void *a1)
{
    void *v1;
    struct s_1431f7490_32 *v2;
    struct s_1402191e0_0 *v3;

    if (a1 != NULL) {
        v1 = a1 + 0x4368;
        sub_1411da740(v1, 1);
        v2 = *(ptr_u *)a1;
        if (v2 != NULL) {
            v3 = (struct s_1402191e0_0 *)sub_144e6e9f0(sub_144e6ea40(v2->f0x9c_32));
            sub_1402191e0(v3, 0x11fcd7457);
            sub_1411da6e0(v1, v3); return;
        }
    }
    return;
}
