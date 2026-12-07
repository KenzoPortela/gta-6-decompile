#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_144dda020.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/system/system_144dda050.h"

void sub_144dda020(void *a1, uint128_t a2, struct s_144dda020_2 *a3)
{
    uint64_t v1;
    uint128_t local_18;

    v1 = a3->f0x18_64;
    local_18 = *(uint128_t *)a1;
    sub_144dda050(&local_18, a2, (void *)a3 + 80, v1, 255);
    return;
}
