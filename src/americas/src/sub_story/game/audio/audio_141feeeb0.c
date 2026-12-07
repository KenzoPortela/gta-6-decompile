#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141feeeb0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1400856c0.h"
#include "americas/src/sub_story/game/audio/audio_140086070.h"
#include "americas/src/sub_story/game/scene/scene_140128c60.h"
#include "americas/src/sub_story/game/renderer/renderer_1402096b0.h"
#include "americas/src/sub_story/game/camera/camera_14037d730.h"

void sub_141feeeb0(struct s_14037d730_0 *a1, struct s_1402096b0_0 *a2, struct s_140128c60_0 *a3, uint32_t a4)
{
    struct s_14037d730_1 *v1;

    v1 = (struct s_14037d730_1 *)sub_1402096b0(a2, 0, 0, a4);
    if (v1 != NULL) {
        sub_140085ec0(a1, v1, a3); return;
    }
    return;
}
