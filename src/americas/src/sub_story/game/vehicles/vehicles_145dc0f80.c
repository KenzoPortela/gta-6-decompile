#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145dc0f80.h"
#include "americas/src/sub_story/game/audio/audio_140770b10.h"
#include "americas/src/sub_story/game/system/system_140b18f10.h"
#include "americas/src/sub_story/game/system/system_141b2b380.h"
#include "americas/src/sub_story/game/renderer/renderer_145850840.h"

void sub_145dc0f80(void)
{
    uint32_t v1;

    *(uint64_u *)&g_147128818 = 0x3fe38e39424d1eb8;
    *(uint32_u *)&g_147128820 = 3840;
    *(uint64_u *)&g_147128824 = 0x458000003f666666;
    *(uint32_u *)&g_14712882c = 0x10100;
    *(uint8_t *)&g_147128830 = 0;
    *(uint64_u *)&g_14712883c = 0x3f8000003f800000;
    v1 = (uint32_t)sub_140770d80(51.28f, 3840, 2160);
    *(uint32_u *)&g_147128834 = v1;
    *(uint32_u *)&g_147128838 = v1;
    return;
}
