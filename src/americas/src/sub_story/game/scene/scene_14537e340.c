#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14537e340.h"
#include "americas/src/sub_story/game/system/system_140512e70.h"
#include "americas/src/sub_story/game/vfx/vfx_141364630.h"
#include "americas/src/sub_story/game/audio/audio_14537e370.h"
#include "americas/src/sub_story/game/scene/scene_14537e3a0.h"

uint64_t sub_14537e340(struct s_14537e3a0_0 *a1)
{
    struct s_14537e340_32 *v1;

    v1 = (struct s_14537e340_32 *)sub_14537e3a0(a1);
    if (v1 == NULL) {
        return 0;
    }
    return sub_14537e370(v1->f0x18_64, v1->f0x36_8);
}
