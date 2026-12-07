#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14451e740.h"
#include "americas/src/sub_story/game/physics/physics_1400552e0.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/renderer/renderer_140643db0.h"
#include "americas/src/sub_story/game/system/system_141e6a030.h"
#include "americas/src/sub_story/game/audio/audio_14245bfe0.h"

int8_t class_146625ed0::vf8()
{
    struct s_140643db0_16 *v1;
    struct s_14451e740_32 *v2;

    v1 = (struct s_140643db0_16 *)sub_140643db0(((struct s_140240e40_0 *)(*(uint64_u *)&g_14ab5cdf8)), 0);
    if (v1 != NULL) {
        v2 = (struct s_14451e740_32 *)this->f0x18_64;
        sub_14245bfe0(((struct s_14245bfe0_0 *)(v1)), v2->f0x14_32, v2->f0x18_32);
    }
    return v1 != NULL;
}
