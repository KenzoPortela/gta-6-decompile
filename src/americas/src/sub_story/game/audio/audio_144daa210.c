#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144daa210.h"
#include "americas/src/sub_story/game/audio/audio_144daa220.h"

void sub_144daa210(void *a1, uint8_t a2, uint32_t a3)
{
    sub_144daa220(*(uint64_u *)(a1 + ((uint64_t)a2 << 3)), a3); return;
}
