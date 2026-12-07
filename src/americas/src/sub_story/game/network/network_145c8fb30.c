#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145c8fb30.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_1410d6220.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/system/system_1454f5080.h"

void sub_145c8fb30(uint64_t a1, uint32_t a2)
{
    uint64_t local_20;

    sub_140004b40(&g_1471bfec0);
    *(uint32_u *)&g_146844a18 = a2;
    *(uint64_u *)&g_1471bfee0 = a1;
    QueryPerformanceCounter(&local_20);
    *(uint64_u *)&g_1471bfee8 = local_20;
    sub_144d9dab0(&g_1471bfec0);
    return;
}
