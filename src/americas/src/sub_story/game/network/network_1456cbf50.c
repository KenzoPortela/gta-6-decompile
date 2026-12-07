#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1456cbf50.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a1950.h"
#include "americas/src/sub_story/game/audio/audio_1405b6930.h"

void sub_1456cbf50(struct class_146412c90 *a1)
{
    struct s_1405c2f80_1 *v1;

    if (a1->f0x68_32 >= 2) {
        v1 = (struct s_1405c2f80_1 *)a1->f0x28_64;
        if (v1 != NULL) {
            sub_1405c2f80(a1, v1); return;
        }
    }
    return;
}
