#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1443877c0.h"
#include "americas/src/sub_story/game/audio/audio_1400f68b0.h"

int8_t sub_1443877c0(struct s_1443877c0_0 *a1, struct s_1443877c0_1 *a2)
{
    uint8_t v1;
    uint64_t v2, v3;

    if (a1->f0x28_32 != a2->f0x28_32) {
        v1 = 0;
    } else {
        v2 = VCALL(a1, 12)(a1);
        v3 = VCALL(a2, 12)(a2);
        v1 = (uint32_t)v2 == (uint32_t)v3;
    }
    return v1;
}
