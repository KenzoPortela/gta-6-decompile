#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144388b10.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"
#include "americas/src/sub_story/game/stats/stats_14505b0d0.h"

uint64_t sub_144388b10(struct s_144388b10_0 *a1)
{
    uint64_t v1;

    if ((uint8_t)sub_14505bd10(a1->f0x30_32, a1->f0x38_64) == 0) {
        return 0;
    }
    v1 = sub_144e0b0e0(a1->f0x30_32, a1->f0x38_64);
    return sub_14505bd30(a1->f0x28_32, (uint32_t)v1);
}
