#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144531b50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140d3b6e0.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"

void sub_144531b50(void)
{
    struct s_1450cb0e0_0 *v1;

    v1 = *(ptr_u *)&g_149e26118;
    if (v1 != NULL) {
        sub_1450cb0e0(v1, &g_149e26118);
    }
    *(uint64_u *)&g_149e26118 = 0;
    return;
}
