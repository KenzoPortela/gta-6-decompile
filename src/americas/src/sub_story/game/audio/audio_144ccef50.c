#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144ccef50.h"
#include "americas/src/sub_story/game/audio/audio_144cc9e00.h"

int8_t sub_144ccef50(uint16_t a1)
{
    return *(uint8_t *)(*(uint64_u *)&g_14abbd508 + (uint64_t)a1 * 40);
}
