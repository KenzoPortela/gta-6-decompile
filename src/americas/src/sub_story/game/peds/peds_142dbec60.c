#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142dbec60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140668d50.h"

uint64_t sub_142dbec60(void *a1, struct s_140669080_0 *a2)
{
    uint64_t v1;

    v1 = sub_140668f90(sub_140669080(a2, 0, 0));
    if ((uint32_t)v1 == 4) {
        v1 = *(uint64_u *)a1;
        *(uint8_t *)v1 = 1;
    }
    return v1;
}
