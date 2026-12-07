#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144057ad0.h"
#include "americas/src/sub_story/game/task/ai_144053410.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_144057ad0(void *a1)
{
    struct s_144053410_0 *v1;

    if (a1 != NULL) {
        v1 = *(ptr_u *)a1;
        if (v1 != NULL) {
            sub_144053410(v1);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 128); return;
        }
    }
    return;
}
