#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141cd6830.h"
#include "americas/src/sub_story/game/physics/physics_1409dd790.h"
#include "americas/src/sub_story/game/network/network_1440eb070.h"

void sub_141cd6830(void)
{
    if (*(uint8_t *)&g_14aad5eab == 0) {
        if (*(uint8_t *)&g_1499aa640 == 1) {
            *(uint8_t *)&g_14aad5eab = 1;
            sub_1440eb500(&g_14aad5e08); return;
        }
    }
    return;
}
