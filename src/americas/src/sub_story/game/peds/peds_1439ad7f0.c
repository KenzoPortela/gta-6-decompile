#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1439ad7f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405c6470.h"
#include "americas/src/sub_story/game/audio/audio_1405c6480.h"
#include "americas/src/sub_story/game/network/network_140a1c070.h"
#include "americas/src/sub_story/game/renderer/renderer_145aacb30.h"

void sub_1439ad7f0(void)
{
    *(uint64_u *)&g_149e42160 = 0x101010101010101;
    *(uint32_u *)&g_149e42167 = 0x1010101;
    *(uint64_u *)&g_149099618 = 0x101010101010101;
    *(v256_u *)&g_149099628 = v256(0, 0, 0, 0);
    *(uint32_u *)&g_14909961f = 0x1010101;
    *(v256_u *)&g_149099634 = v256(0, 0, 0, 0);
    *(uint8_t *)&g_149e42165 = 0;
    sub_145aacb30(); return;
}
