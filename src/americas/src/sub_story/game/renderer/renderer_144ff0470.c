#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144ff0470.h"
#include "americas/src/sub_story/game/audio/audio_14000ee10.h"
#include "americas/src/sub_story/game/audio/audio_14000f250.h"
#include "americas/src/sub_story/game/audio/audio_144dc9ff0.h"

void sub_144ff0470(void *a1)
{
    uint64_t v1;

    v1 = ((int64_t)(int32_t)sub_144dcbb80(*(uint64_u *)(*(uint64_u *)&g_14a924088 + 40), a1) << 3) + (uint64_t)g_149ce15a0;
    *(uint16_u *)(*(uint64_u *)v1 + 1462) = 0xffff;
    *(uint64_u *)v1 = 0;
    sub_144ff04c0(a1); return;
}

void sub_144ff04c0(uint64_t a1)
{
    sub_144dcabc0(a1, 8); return;
}
