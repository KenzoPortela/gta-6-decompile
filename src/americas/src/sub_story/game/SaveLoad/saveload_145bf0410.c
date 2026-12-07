#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_145bf0410.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_1400f9d50.h"
#include "americas/src/sub_story/game/network/network_1402669c0.h"
#include "americas/src/sub_story/game/network/network_141dec210.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/network/network_1457d1ec0.h"
#include "americas/src/sub_story/game/vfx/vfx_145a61130.h"

void sub_145bf0410(void)
{
    sub_140004b40(&g_149a43998);
    if (*(uint8_t *)&g_149a43970 != 0) {
        sub_1457d1ec0(&g_146cb4848, 1, 59, 0x4188124c);
    } else if ((uint8_t)sub_1400f9d50() != 0) {
        sub_141dec210(1);
        sub_145a61140();
    }
    sub_144d9dab0(&g_149a43998); return;
}
