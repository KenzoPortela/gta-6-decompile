#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_141d82e70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_1408faca0.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"
#include "americas/src/sub_story/game/vfx/vfx_140f09150.h"
#include "americas/src/sub_story/game/scene/scene_14132ce20.h"
#include "americas/src/sub_story/game/weapons/weapons_145d0ddf0.h"

void sub_141d82e70(uint32_t a1)
{
    uint16_t v1;
    uint32_t v2;
    uint8_t v3;

    if (a1 == 2) {
        v1 = *(uint16_u *)&g_147c32908;
        if (v1 == 0) {
            v2 = *(uint32_u *)(*(uint64_u *)&g_14abb6918 + 12);
            if (v2 > *(uint16_u *)&g_147c32910) {
                sub_145d0ddf0(v2, v1);
            }
            *(uint16_u *)&g_147c32908 = 0;
        }
    } else if (a1 == 32) {
        v3 = *(uint8_t *)&g_147c3421a;
        *(uint8_t *)&g_147c34219 = *(uint8_t *)&g_147c34219 | 0xc;
        *(uint8_t *)&g_147c3421b = *(uint8_t *)&g_147c3421b | 0xc;
        *(uint8_t *)&g_147c34218 = 1;
        *(uint8_t *)&g_14a9514e0 = 1;
        *(uint8_t *)&g_147c328b8 = 1;
        *(uint8_t *)&g_1487674a0 = 1;
        *(uint8_t *)&g_147c3421a = ((v3 & 0xf8) | 3) ^ (v3 & 8) ^ 0xc;
    }
    return;
}
