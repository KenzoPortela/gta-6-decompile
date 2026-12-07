#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1455aecb0.h"
#include "americas/src/sub_story/game/renderer/bumpTexture.h"

void *sub_1455aecb0(uint32_t a1)
{
    return *(ptr_u *)(*(uint64_u *)&g_14abcd210 + ((uint64_t)((a1 >> 5) & 0x3f) << 3));
}
