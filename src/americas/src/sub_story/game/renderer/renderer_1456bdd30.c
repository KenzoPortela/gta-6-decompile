#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1456bdd30.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#include "americas/src/sub_story/game/stats/stats_1414ea9b0.h"
#include "americas/src/sub_story/game/audio/audio_14242ef70.h"

void sub_1456bdd30(void)
{
    struct s_1414ea9b0_0 *v1;

    v1 = *(ptr_u *)&g_14aab7e68;
    if (v1 != NULL) {
        sub_1414ea9b0(v1, 0);
        *(uint64_u *)&g_14aab7e68 = 0;
    }
    return;
}
