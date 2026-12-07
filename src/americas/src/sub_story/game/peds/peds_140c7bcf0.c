#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140c7bcf0.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"

int8_t sub_140c7bcf0(void *a1)
{
    uint128_t v1;

    v1 = VCALL(a1, 17)(a1);
    return *(float_u *)&g_14abbef4c >= as_f32((uint32_t)v1);
}
