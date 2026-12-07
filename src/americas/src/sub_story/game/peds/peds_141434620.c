#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141434620.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/peds/peds_141434640.h"

int8_t sub_141434620(struct s_141434620_0 *a1)
{
    uint64_t v1;

    v1 = sub_141434640(a1);
    return (uint8_t)v1 & (a1->f0x5_8 == 1);
}
