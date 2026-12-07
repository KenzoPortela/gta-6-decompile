#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140178410.h"

int32_t sub_140178410(uint64_t a1)
{
    return (uint32_t)(uint8_t)((a1 << 1) + 1) << ((uint8_t)ctz32(*(uint32_u *)&g_14ab56374) & 0x1f);
}
