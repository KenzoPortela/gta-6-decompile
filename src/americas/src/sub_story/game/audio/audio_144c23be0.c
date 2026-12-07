#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144c23be0.h"
#include "americas/src/sub_story/game/camera/camera_1407e1060.h"
#include "americas/src/sub_story/game/animation/animation_143153db0.h"

int32_t sub_144c23be0(void)
{
    uint32_t v1;

    v1 = atomic_xchg32((uint64_t)&g_14ab44374, 0);
    *(uint64_u *)&g_14ab44378 = 0;
    *(uint32_u *)&g_14ab44370 = 0;
    return v1;
}
