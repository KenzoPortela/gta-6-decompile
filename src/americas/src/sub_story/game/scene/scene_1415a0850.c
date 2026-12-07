#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1415a0850.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/task/ai_140dc57f0.h"
#include "americas/src/sub_story/game/physics/physics_1415a0890.h"
#include "americas/src/sub_story/game/renderer/renderer_143a13c80.h"

void sub_1415a0850(uint32_t a1, struct s_143a17a40_1 *a2, uint32_t a3)
{
    uint32_t local_1c;

    if (a2 == NULL) {
        return;
    }
    sub_140dc57f0(&local_1c, a1);
    sub_1415a0890(local_1c, a2, a3); return;
}
