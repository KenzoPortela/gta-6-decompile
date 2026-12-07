#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1407de650.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/peds/peds_14031cc90.h"
#include "americas/src/sub_story/game/network/network_1407de6c0.h"
#include "americas/src/sub_story/game/audio/audio_144f7b6a0.h"

int8_t sub_1407de650(void)
{
    sub_1407de660();
    return 1;
}

void sub_1407de660(void)
{
    if (*(uint8_t *)&g_14aa31c54 == 1) {
        sub_1407de670(); return;
    }
    return;
}

void sub_1407de670(void)
{
    if (*(uint8_t *)&g_14abbe2e0 == 0) {
        if ((uint8_t)sub_144f7b6a0() == 0 && *(uint8_t *)&g_14abbe2e1 == 0) {
            sub_1407de6c0(&g_149ed8480);
            sub_1407de6c0(&g_149ed7c28); return;
        }
    }
    return;
}
