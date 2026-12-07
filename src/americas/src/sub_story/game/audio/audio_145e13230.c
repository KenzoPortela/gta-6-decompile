#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145e13230.h"
#include "americas/src/sub_story/game/audio/SpeechScanner.h"
#include "americas/src/sub_story/game/audio/audio_1443ad620.h"
#include "americas/src/sub_story/game/renderer/renderer_144fab520.h"

uint64_t sub_145e13230(uint64_t a1)
{
    *(uint64_u *)&g_149ab3cf0 = *(uint64_u *)&g_149ab3cf0 + a1;
    return sub_144fac3c0(*(uint64_u *)&g_149ab3c88, a1, 16);
}
