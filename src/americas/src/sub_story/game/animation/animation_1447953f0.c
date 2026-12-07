#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1447953f0.h"
#include "americas/src/sub_story/game/vfx/vfx_141b5cb70.h"
#include "americas/src/sub_story/game/streaming/streaming_141b5ccc0.h"
#include "americas/src/sub_story/game/animation/animation_144795490.h"
#include "americas/src/sub_story/game/audio/audio_145104ea0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t sub_1447953f0(void)
{
    uint8_t local_1c[8];

    *(uint64_u *)local_1c = 0x400000000;
    sub_145105bb0(local_1c);
    *(ptr_u *)&g_149e49840 = (void *)&g_14667a138;
    *(uint64_u *)&g_149e49848 = 0x8451f94f;
    *(uint8_t *)&g_149e49850 = 0;
    sub_145105bb0(&g_149e49854);
    *(uint32_u *)&g_149e49858 = (*(uint32_u *)&g_149e49858 & 0xfffffff0) | (*(uint32_u *)&local_1c[4] & 0xf);
    sub_145105bc0(&g_149e49854, local_1c);
    *(uint64_u *)&g_149e49860 = 0xffffffff00000000;
    return atexit(sub_1447957b0);
}
