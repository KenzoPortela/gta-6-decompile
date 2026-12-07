#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_145e6e3a0.h"
#include "americas/src/sub_story/game/vfx/vfx_141b5cb70.h"
#include "americas/src/sub_story/game/task/ai_141e269f0.h"
#include "americas/src/sub_story/game/animation/animation_144795490.h"
#include "americas/src/sub_story/game/audio/audio_145104ea0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t sub_145e6e3a0(void)
{
    uint8_t local_1c[8];

    *(uint64_u *)local_1c = 0x300000000;
    sub_145105bb0(local_1c);
    *(ptr_u *)&g_149e49890 = (void *)&g_14667a138;
    *(uint64_u *)&g_149e49898 = 0x8451f94f;
    *(uint8_t *)&g_149e498a0 = 0;
    sub_145105bb0(&g_149e498a4);
    *(uint32_u *)&g_149e498a8 = (*(uint32_u *)&g_149e498a8 & 0xfffffff0) | (*(uint32_u *)&local_1c[4] & 0xf);
    sub_145105bc0(&g_149e498a4, local_1c);
    *(uint64_u *)&g_149e498b0 = 0xffffffff00000000;
    return atexit(sub_144795760);
}
