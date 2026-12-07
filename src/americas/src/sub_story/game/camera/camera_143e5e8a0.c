#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_143e5e8a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_144e6a3a0.h"
#include "americas/src/sub_story/game/audio/audio_14557bc40.h"

int32_t sub_143e5e8a0(void *a1)
{
    void *v1;

    v1 = (void *)(*(uint64_u *)a1 + 3664);
    sub_14557bc40(*(uint64_u *)&g_14a9b3e18, v1);
    return sub_144e6a4b0(v1, 0xffffffff);
}
