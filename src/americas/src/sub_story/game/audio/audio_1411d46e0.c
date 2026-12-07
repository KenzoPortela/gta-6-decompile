#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1411d46e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/audio/audio_1411d4710.h"

void *sub_1411d46e0(void *a1, struct s_1411d46e0_1 *a2)
{
    void *v1;
    uint128_t local_18;

    local_18 = *(uint128_t *)a1;
    v1 = (void *)a2->f0x40_64;
    sub_1411d4710(v1, &local_18);
    return v1;
}
