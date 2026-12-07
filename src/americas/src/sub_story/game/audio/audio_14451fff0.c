#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14451fff0.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"

int8_t sub_14451fff0(uint32_t a1, uint32_t a2)
{
    uint32_t v1;

    v1 = *(uint32_u *)(*(uint64_u *)&g_14ab73228 + 0x3128);
    return (v1 <= a2) & (v1 >= a1);
}
