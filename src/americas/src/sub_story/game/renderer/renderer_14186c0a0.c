#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14186c0a0.h"
#include "americas/src/sub_story/game/network/network_1456aba80.h"

void sub_14186c0a0(void)
{
    if (*(uint8_t *)&g_149a48040 == 0) {
        sub_1456abb10(&g_149a48034);
        *(uint8_t *)&g_149a48040 = 1;
    }
    return;
}
