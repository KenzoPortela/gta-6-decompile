#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144531b20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_141ac2e00.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"

void sub_144531b20(void)
{
    struct s_1450cb0e0_0 *v1;

    v1 = *(ptr_u *)&g_14aab7e70;
    if (v1 != NULL) {
        sub_1450cb0e0(v1, &g_14aab7e70);
    }
    *(uint64_u *)&g_14aab7e70 = 0;
    return;
}
