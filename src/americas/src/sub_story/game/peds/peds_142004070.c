#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142004070.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

void sub_142004070(void)
{
    sub_140004b40(&g_14800a340);
    *(uint8_t *)&g_14800a339 = 1;
    sub_144d9dab0(&g_14800a340); return;
}
