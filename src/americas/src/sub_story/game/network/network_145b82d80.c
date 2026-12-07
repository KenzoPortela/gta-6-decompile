#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145b82d80.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_1402669c0.h"
#include "americas/src/sub_story/game/weapons/weapons_141d95070.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

void sub_145b82d80(void)
{
    sub_145b82d90(); return;
}

void sub_145b82d90(void)
{
    sub_140004b40(&g_149a43860);
    if (*(uint8_t *)&g_149a4385c == 0) {
        sub_141d95070();
        *(uint8_t *)&g_149a4385c = 1;
    }
    sub_144d9dab0(&g_149a43860); return;
}
