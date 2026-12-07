#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14076a940.h"
#include "americas/src/sub_story/game/scene/scene_14101be30.h"

void sub_14076a940(void *a1, void *a2)
{
    uint128_t local_28;
    uint128_t local_18;

    local_18 = *(uint128_t *)a2;
    local_28 = *(uint128_t *)a1;
    sub_14101be30(&local_28, &local_18);
    return;
}
