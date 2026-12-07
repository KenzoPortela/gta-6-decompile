#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144c23d80.h"
#include "americas/src/sub_story/game/camera/camera_1407e1060.h"
#include "americas/src/sub_story/game/animation/animation_143153db0.h"

int32_t sub_144c23d80(void)
{
    uint32_t v1;

    v1 = atomic_xchg32((uint64_t)&g_14ab563fc, 0);
    *(uint64_u *)&g_14ab56400 = 0;
    *(uint32_u *)&g_14ab563f8 = 0;
    return v1;
}
