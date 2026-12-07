#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1420040a0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

void sub_1420040a0(void)
{
    sub_140004b40(&g_14800a360);
    *(uint8_t *)&g_14800a338 = 1;
    sub_144d9dab0(&g_14800a360); return;
}
