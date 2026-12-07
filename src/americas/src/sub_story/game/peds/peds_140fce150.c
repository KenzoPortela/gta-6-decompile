#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140fce150.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/audio/audio_140fce180.h"

void sub_140fce150(void *a1, struct s_140fce150_1 *a2, uint8_t a3)
{
    uint32_t v1;
    uint8_t local_18[20];

    v1 = a2->f0x10_32;
    *(uint32_u *)&local_18[16] = v1;
    *(uint128_t *)local_18 = *(uint128_u *)a2;
    ((void (*)(FD_ANYARGS))sub_140fce180)(a1 + 688, local_18, a3, v1);
    return;
}
