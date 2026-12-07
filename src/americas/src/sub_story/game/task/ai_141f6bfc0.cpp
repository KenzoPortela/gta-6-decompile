#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_141f6bfc0.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/audio/audio_141095b10.h"
#include "americas/src/sub_story/game/vfx/vfx_1419f86d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14234cf20.h"

void class_1461bd1e0::vf8(struct class_1463178b0 *a2)
{
    uint8_t local_1c[4];

    sub_141095b10(local_1c);
    if (((uint8_t (*)(FD_ANYARGS))a2->vt->vf0)(a2, local_1c)   != 0) {
        sub_14234cf90(this);
    }
    return;
}
