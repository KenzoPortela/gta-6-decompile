#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1453f7b90.h"
#include "americas/src/sub_story/game/renderer/renderer_141fb4f70.h"

int32_t sub_1453f7b90(void)
{
    uint32_t v1;

    v1 = *(uint32_u *)&g_147b99a38 + 1;
    return v1 - (mulhi_s32((uint32_t)v1, 0x55555556) + (uint32_t)((uint64_t)((int64_t)v1 * 1431655766) >> 63)) * 3;
}
