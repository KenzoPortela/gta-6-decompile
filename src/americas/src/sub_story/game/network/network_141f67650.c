#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141f67650.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_141dbc550.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

uint64_t sub_141f67650(uint8_t a1)
{
    sub_140004b40(&g_149ab35f0);
    *(uint8_t *)&g_149ab3681 = a1;
    return sub_144d9dab0(&g_149ab35f0);
}
