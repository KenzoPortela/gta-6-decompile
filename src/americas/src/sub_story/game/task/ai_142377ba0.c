#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142377ba0.h"
#include "americas/src/sub_story/game/audio/audio_140881a70.h"
#include "americas/src/sub_story/game/peds/peds_141706660.h"

void sub_142377ba0(void)
{
    struct class_1461c02a8 *v1;

    v1 = *(ptr_u *)&g_14a9e88d0;
    if (v1 != NULL) {
        v1->vt->vf0_deleting_dtor(v1, 1);
    }
    *(uint64_u *)&g_14a9e88d0 = 0;
    return;
}
