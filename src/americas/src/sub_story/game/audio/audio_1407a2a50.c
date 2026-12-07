#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1407a2a50.h"

uint64_t sub_1407a2a50(void)
{
    return sub_1407a2a60(*(uint32_u *)&g_1484db78c);
}

uint64_t sub_1407a2a60(uint32_t a1)
{
    return (uint64_t)(a1 < 2 ? a1 : 2) * 40 + (uint64_t)g_1484db710;
}
