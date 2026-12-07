#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14207b7b0.h"
#include "americas/src/sub_story/game/audio/audio_14002d130.h"
#include "americas/src/sub_story/game/scene/scene_144efd450.h"

void sub_14207b7b0(uint32_t a1)
{
    struct s_14207b7b0_32 *v1;

    v1 = (struct s_14207b7b0_32 *)sub_144efd450(a1);
    if (v1 != NULL) {
        v1->f0x156_8 = v1->f0x156_8 - 1;
    }
    return;
}
