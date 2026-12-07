#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14225e140.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"

uint64_t sub_14225e140(struct s_14225e140_0 *a1, uint64_t a2)
{
    uint64_t v1, v2;

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    if (v1 == 0) {
        return ((fn_t)v2)(a2, a2);
    }
    return ((fn_t)v2)(v1, a2);
}
