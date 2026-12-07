#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145d5d220.h"
#include "americas/src/sub_story/game/renderer/renderer_14027ff00.h"
#include "americas/src/sub_story/game/renderer/renderer_1407379f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1408e8930.h"
#include "americas/src/sub_story/game/renderer/renderer_143564c70.h"
#include "americas/src/sub_story/game/renderer/curlNoise.h"

void sub_145d5d220(void)
{
    if (*(uint8_t *)&g_149aa53b8 == 1) {
        sub_14577bee0();
    } else {
        *(uint32_u *)&g_148968210 = 0x44160000;
        *(uint32_u *)&g_14896821c = 0x40800000;
        *(uint64_u *)&g_148968200 = 0x3e99999a42480000;
        *(uint64_u *)((void *)&g_148968200 + 8) = 0x400ccccd3951b717;
    }
    *(uint16_u *)&g_148968220 = (uint16_t)sub_1408e8930(0xa49309ba, 3);
    return;
}
