#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145cd4050.h"
#include "americas/src/sub_story/game/audio/audio_140323840.h"
#include "americas/src/sub_story/game/audio/audio_140323870.h"
#include "americas/src/sub_story/game/vfx/vfx_141505be0.h"

void sub_145cd4050(void)
{
    *(uint64_u *)&g_147b95900 = 0;
    *(uint8_t *)&g_147b95908 = 255;
    *(uint32_u *)&g_147b9590a = 0;
    sub_140323870(&g_147b95940);
    sub_140323870(&g_147b95950);
    sub_140323870(&g_147b95960);
    sub_140323870(&g_147b95970);
    *(v256_u *)&g_147b95920 = v256(0, 0, 0, 0);
    *(v256_u *)&g_147b95910 = v256(0, 0, 0, 0);
    return;
}
