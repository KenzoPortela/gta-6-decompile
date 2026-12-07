#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140a29580.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140a295b0.h"
#include "americas/src/sub_story/game/audio/audio_144f1c500.h"

int8_t sub_140a29580(void)
{
    void *v1;

    v1 = (void *)(*(uint64_u *)&g_14ab760a0 + 1184);
    sub_144f1c5c0(1);
    sub_140a295b0(v1, 0xffffffff);
    return 1;
}
