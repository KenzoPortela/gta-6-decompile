#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1440af3d0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"

int32_t sub_1440af3d0(void)
{
    uint32_t v1;

    v1 = atomic_xchg32((uint64_t)&g_1499a91fc, 0);
    *(uint32_u *)&g_1499a91f8 = 128;
    return v1;
}
