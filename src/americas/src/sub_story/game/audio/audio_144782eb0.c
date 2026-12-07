#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144782eb0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/script/script_1408a98a0.h"
#include "americas/src/sub_story/game/audio/audio_140e61580.h"

uint64_t sub_144782eb0(void *a1, struct s_144782eb0_1 *a2, uint32_t a3)
{
    struct s_140e61580_0 *v1;
    uint128_t local_18;

    v1 = (struct s_140e61580_0 *)a2->f0x40_64;
    local_18 = *(uint128_t *)a1;
    return sub_140e61580(v1, a3, &local_18);
}
