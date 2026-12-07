#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1420b7110.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/peds/peds_141434640.h"

int8_t sub_1420b7110(struct s_1420b7110_0 *a1)
{
    uint64_t v1;

    v1 = sub_141434640(a1);
    return (uint8_t)v1 & (a1->f0x5_8 == 5);
}
