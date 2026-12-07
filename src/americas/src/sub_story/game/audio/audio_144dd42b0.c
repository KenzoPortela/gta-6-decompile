#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144dd42b0.h"
#include "americas/src/sub_story/game/audio/audio_140013ce0.h"
#include "americas/src/sub_story/game/audio/audio_144dd4320.h"

int8_t sub_144dd42b0(void *a1, void *a2, void *a3)
{
    uint128_t v1, v2;
    uint64_t v3;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    v1 = *(uint128_t *)a1;
    v2 = *(uint128_t *)a2;
    v3 = sub_144dd4320(0);
    local_38 = *(uint128_t *)a3;
    local_58 = v2;
    local_48 = v1;
    return sub_140013ce0(&local_48, &local_58, &local_38, v3);
}
