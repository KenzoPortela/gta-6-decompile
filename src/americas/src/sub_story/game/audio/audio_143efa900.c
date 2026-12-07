#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_143efa900.h"
#include "americas/src/sub_story/game/network/network_143ecd900.h"
#include "americas/src/sub_story/game/audio/audio_1440ae940.h"
#include "americas/src/sub_story/game/audio/audio_1440aed70.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_143efa900(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_1498fb030;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint64_u *)&g_1498fb030 = 0;
    *(uint8_t *)&g_1498fb038 = 0;
    *(uint8_t *)&g_1498fb040 = 0;
    sub_1440ae940();
    sub_1440aed70();
    *(uint8_t *)&g_1498fb041 = 0;
    return;
}
