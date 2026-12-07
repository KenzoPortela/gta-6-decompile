#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145ef43d0.h"
#include "americas/src/sub_story/game/audio/audio_1437cf3b0.h"

void sub_145ef43d0(void)
{
    uint32_t v1;

    *(uint32_u *)&g_148fe6388 = ~*(uint32_u *)&g_148fe6388 & 2;
    v1 = ~*(uint32_u *)&g_148fe638c & 5;
    *(uint32_u *)&g_148fe638c = v1;
    return;
}
