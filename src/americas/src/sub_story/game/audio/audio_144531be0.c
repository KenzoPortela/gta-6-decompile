#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144531be0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_141ac2e00.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"

void sub_144531be0(void)
{
    struct s_1450cb0e0_0 *v1;

    v1 = *(ptr_u *)&g_149e26130;
    if (v1 != NULL) {
        sub_1450cb0e0(v1, &g_149e26130);
    }
    *(uint64_u *)&g_149e26130 = 0;
    return;
}
