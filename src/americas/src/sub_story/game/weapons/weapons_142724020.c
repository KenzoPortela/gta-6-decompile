#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_142724020.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/network/network_1400f9050.h"
#include "americas/src/sub_story/game/weapons/weapons_141d214e0.h"

int8_t sub_142724020(uint64_t a1, struct s_142724020_1 *a2)
{
    uint32_t v1;

    v1 = a2->f0x90_32;
    if (v1 == 423) {
        sub_141d214e0(*(uint64_u *)&g_14ab7f650, a2);
    }
    return v1 == 423;
}
