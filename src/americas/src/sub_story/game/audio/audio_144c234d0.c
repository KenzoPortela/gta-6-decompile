#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144c234d0.h"
#include "americas/src/sub_story/game/camera/camera_1407e1060.h"
#include "americas/src/sub_story/game/animation/animation_143153db0.h"

int32_t sub_144c234d0(void)
{
    uint32_t v1;

    v1 = atomic_xchg32((uint64_t)&g_14ab3cbdc, 0);
    *(uint64_u *)&g_14ab3cbe0 = 0;
    *(uint32_u *)&g_14ab3cbd8 = 0;
    return v1;
}
