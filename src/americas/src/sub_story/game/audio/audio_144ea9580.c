#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144ea9580.h"
#include "americas/src/sub_story/game/audio/audio_144e52bc0.h"

void sub_144ea9580(uint32_t a1)
{
    sub_144ea9590(a1); return;
}

void sub_144ea9590(uint32_t a1)
{
    sub_144ea95a0(a1, 7); return;
}

int32_t sub_144ea95a0(uint32_t a1, uint8_t a2)
{
    uint32_t local_4;

    local_4 = ((a1 << 11) & 0x3ff800) + ((uint64_t)a2 << 3) + 0x1000002;
    return sub_144e52f40(&local_4);
}
