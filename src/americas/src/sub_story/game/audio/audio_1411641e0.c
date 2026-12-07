#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1411641e0.h"
#include "americas/src/sub_story/game/audio/audio_141163fa0.h"
#include "americas/src/sub_story/game/audio/audio_141fb8190.h"
#include "americas/src/sub_story/game/peds/peds_142d5e3b0.h"

int32_t sub_1411641e0(struct s_1411641e0_0 *a1, uint32_t a2)
{
    uint64_t v1;

    v1 = sub_142d5e3b0((void *)a1 + 5152, a2);
    if ((uint8_t)v1 != 0) {
        sub_141fb8190(a1->f0x8_64);
        v1 = (uint32_t)v1;
    }
    return v1;
}
