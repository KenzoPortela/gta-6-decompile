#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144ccef30.h"
#include "americas/src/sub_story/game/audio/audio_144cc9e00.h"

uint64_t sub_144ccef30(uint16_t a1)
{
    return *(uint64_u *)(*(uint64_u *)&g_14abbd508 + (uint64_t)a1 * 40 + 16);
}
