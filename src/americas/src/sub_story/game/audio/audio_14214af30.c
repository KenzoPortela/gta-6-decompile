#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14214af30.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/physics/physics_141249ac0.h"

int8_t sub_14214af30(void *a1, struct s_14214af30_1 *a2)
{
    void *v1;
    uint128_t local_18;

    v1 = (void *)a2->f0x40_64;
    local_18 = *(uint128_t *)a1;
    return sub_141249b10(v1, &local_18);
}
