#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145cb08a0.h"
#include "americas/src/sub_story/game/audio/audio_140093630.h"
#include "americas/src/sub_story/game/renderer/renderer_140a295b0.h"
#include "americas/src/sub_story/game/audio/audio_1419ecd00.h"
#include "americas/src/sub_story/game/audio/audio_141d0c810.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14256e0d0.h"
#include "americas/src/sub_story/game/audio/audio_144f23980.h"
#include "americas/src/sub_story/game/audio/audio_144f23ad0.h"

void sub_145cb08a0(void)
{
    *(uint64_u *)&g_149c37870 = 0;
    *(uint32_u *)&g_149c37878 = 0;
    sub_141d0c810(&g_149c37880);
    *(uint64_u *)&g_149c3a888 = sub_1419ecd00();
    *(uint64_u *)&g_149c3a890 = 0;
    *(v256_u *)&g_149c3a8b0 = v256(0, 0, 0, 0);
    *(v256_u *)&g_149c3a8c0 = v256(0, 0, 0, 0);
    *(uint64_u *)&g_149c3a8e0 = 0;
    *(uint64_u *)&g_149c3a8e8 = 0;
    *(uint64_u *)&g_149c3a8f0 = 0xffffffff;
    *(uint64_u *)((void *)&g_149c3a8f0 + 8) = 0;
    *(uint32_u *)&g_149c3a900 = 1025;
    *(uint32_u *)&g_149c3a904 = 0;
    return;
}
