#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1456db080.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140f10590.h"

void sub_1456db080(uint32_t a1)
{
    uint32_t v1, v2;

    v1 = a1 + *(uint32_u *)&g_14abbef40;
    v2 = *(uint32_u *)&g_14928db58;
    *(uint32_u *)&g_14928db58 = v2 > v1 ? v2 : v1;
    return;
}
