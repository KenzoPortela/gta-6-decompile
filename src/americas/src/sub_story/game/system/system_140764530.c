#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_140764530.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_14004b990.h"
#include "americas/src/sub_story/game/peds/peds_1402264d0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/system/system_144dacd70.h"

int8_t sub_140764530(void)
{
    sub_140764540();
    return 1;
}

void sub_140764540(void)
{
    if ((uint8_t)sub_144dacd70() != 0) {
        sub_140764560(); return;
    }
    return;
}

void sub_140764560(void)
{
    sub_140004b40(&g_1487ba8c8);
    *(uint32_u *)&g_1488cd810 = 0;
    sub_144d9dab0(&g_1487ba8c8); return;
}
