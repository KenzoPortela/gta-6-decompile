#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144531e50.h"
#include "americas/src/sub_story/game/task/ai_141ac2e00.h"

int32_t sub_144531e50(void)
{
    uint32_t v1;

    *(uint64_u *)&g_149e2bc28 = 1024;
    v1 = atomic_xchg32((uint64_t)&g_149e2ac24, 0);
    *(uint32_u *)&g_149e2ac20 = 1024;
    return v1;
}
