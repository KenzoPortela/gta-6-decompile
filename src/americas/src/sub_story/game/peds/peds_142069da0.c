#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142069da0.h"
#include "americas/src/sub_story/game/audio/audio_1405c6480.h"
#include "americas/src/sub_story/game/script/script_140c97620.h"
#include "americas/src/sub_story/game/audio/audio_144ecebe0.h"

uint64_t sub_142069da0(struct s_142069da0_0 *a1)
{
    uint64_t v1;

    v1 = sub_144ecebe0(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156));
    if ((uint8_t)v1 != 0 || a1->f0x10_8 != 1) {
        return sub_140c97620(a1, 1, 0);
    }
    return v1;
}
