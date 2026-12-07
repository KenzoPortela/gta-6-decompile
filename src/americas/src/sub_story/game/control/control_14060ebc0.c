#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_14060ebc0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

void sub_14060ebc0(void)
{
    sub_14060ebd0(); return;
}

void sub_14060ebd0(void)
{
    if (*(uint8_t *)&g_14908f046 != 1) {
        return;
    }
    sub_140004b40(&g_1476b8e70);
    sub_144d9dab0(&g_1476b8e70); return;
}
