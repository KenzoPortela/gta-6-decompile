#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145de6bf0.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/physics/physics_1403355b0.h"
#include "americas/src/sub_story/game/task/ai_1457f6a20.h"

struct s_145de6bf0_16 *sub_145de6bf0(uint64_t a1)
{
    struct s_145de6bf0_16 *v1;

    v1 = (struct s_145de6bf0_16 *)sub_1457f6a20(a1);
    v1->f0x50_64 = (uint64_t)sub_1403355b0;
    return v1;
}
