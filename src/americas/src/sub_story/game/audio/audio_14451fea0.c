#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14451fea0.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"

int8_t sub_14451fea0(uint8_t a1)
{
    uint32_t v1;

    v1 = *(uint32_u *)(*(uint64_u *)&g_14ab73228 + 624);
    return (v1 < 3 ? v1 + 1 : 0) >= a1;
}
