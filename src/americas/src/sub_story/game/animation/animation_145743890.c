#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145743890.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/animation/animation_1457438d0.h"

void sub_145743890(void *a1)
{
    struct s_1457438d0_0 *v1;

    v1 = (struct s_1457438d0_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(168, 8);
    if (v1 != NULL) {
        sub_1457438d0(v1);
    }
    *(ptr_u *)a1 = v1;
    return;
}
