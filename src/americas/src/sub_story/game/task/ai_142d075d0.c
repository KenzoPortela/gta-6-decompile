#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142d075d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14019c160.h"
#include "americas/src/sub_story/game/audio/audio_142cb9450.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_142d075d0(void *a1)
{
    struct s_142cb9450_0 *v1;

    if (a1 != NULL) {
        v1 = *(ptr_u *)a1;
        if (v1 != NULL) {
            sub_142cb9450(v1);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 16); return;
        }
    }
    return;
}
