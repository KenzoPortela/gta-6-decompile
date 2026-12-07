#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141fb4f70.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_144f7b6a0.h"

void sub_141fb4f70(void)
{
    uint32_t v1, v3;
    int32_t v2, v4;

    if (*(uint8_t *)&g_14abbe2e0 == 0) {
        if ((uint8_t)sub_144f7b6a0() == 0 && *(uint8_t *)&g_14abbe2e1 == 0) {
            v1 = *(uint32_u *)&g_147b99a38;
            v2 = v1 + 1;
            *(uint32_u *)&g_147b99a38 = v1 + (uint64_t)((mulhi_s32((uint32_t)v2, 0x55555556) + (uint32_t)((uint64_t)((int64_t)v2 * 1431655766) >> 63)) * 0xfffffffd) + 1;
        }
    }
    v3 = *(uint32_u *)&g_147b99a3c;
    v4 = v3 + 1;
    *(uint32_u *)&g_147b99a3c = v3 + (uint64_t)((mulhi_s32((uint32_t)v4, 0x55555556) + (uint32_t)((uint64_t)((int64_t)v4 * 1431655766) >> 63)) * 0xfffffffd) + 1;
    return;
}
