#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141ac7560.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"

int32_t sub_141ac7560(struct s_141ac7560_0 *a1, uint32_t a2)
{
    uint32_t v1;

    v1 = a1->f0xc_32;
    a1->f0xc_32 = v1 + 1;
    *(uint32_u *)((void *)a1 + ((uint64_t)v1 << 2) + 16) = a2;
    return v1;
}
