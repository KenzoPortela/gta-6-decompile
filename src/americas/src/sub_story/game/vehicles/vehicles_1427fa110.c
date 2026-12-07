#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1427fa110.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1400f3720.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"

void sub_1427fa110(void)
{
    struct s_1450cb0e0_0 *v1;

    v1 = *(ptr_u *)&g_14ab760c8;
    if (v1 != NULL) {
        sub_1450cb0e0(v1, &g_14ab760c8);
    }
    *(uint64_u *)&g_14ab760c8 = 0;
    return;
}
