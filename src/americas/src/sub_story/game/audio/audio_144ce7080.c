#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144ce7080.h"
#include "americas/src/sub_story/game/audio/audio_144ce3650.h"

uint64_t sub_144ce7080(uint16_t a1)
{
    return *(uint64_u *)(*(uint64_u *)&g_14abbe9c0 + (uint64_t)a1 * 40 + 16);
}
