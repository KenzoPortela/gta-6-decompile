#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140803cf0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140803d20.h"
#include "americas/src/sub_story/game/audio/audio_14096a6c0.h"

int8_t sub_140803cf0(struct s_14096f800_0 *a1, uint32_t a2, uint32_t a3)
{
    uint64_t v1;
    uint8_t v2;
    uint32_t v3;

    v1 = sub_140803d20(a1, a2);
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = *(uint32_u *)(v1 + ((uint64_t)(a3 >> 5) << 2) + 88);
        v2 = (v3 >> (a3 & 0x1f)) & 1;
    }
    return v2;
}
