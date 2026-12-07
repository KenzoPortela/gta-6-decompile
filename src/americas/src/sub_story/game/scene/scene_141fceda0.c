#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141fceda0.h"
#include "americas/src/sub_story/game/renderer/renderer_14015dbd0.h"
#include "americas/src/sub_story/game/audio/audio_14066d030.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_141fceda0(struct class_14633e640 *a1)
{
    struct s_14015fef0_0 *v1;

    v1 = (struct s_14015fef0_0 *)a1->f0x110_64;
    if (v1 != NULL) {
        sub_14015fef0(v1);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 40);
    }
    a1->f0x110_64 = 0;
    return;
}
