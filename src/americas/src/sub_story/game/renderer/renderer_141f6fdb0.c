#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141f6fdb0.h"
#include "americas/src/sub_story/game/peds/peds_140e43a60.h"
#include "americas/src/sub_story/game/audio/audio_144eb0640.h"

uint64_t sub_141f6fdb0(uint32_t a1, void *a2, struct s_144eb0640_2 *a3, void *a4)
{
    uint32_t v1, v2;
    uint128_t local_18;

    local_18 = *(uint128_t *)a4;
    v1 = (uint32_t)sub_144eb0640(a1, a2, a3, &local_18, 1);
    v2 = (v1 - 1) & v1;
    return ((uint64_t)v2 & 0xffffffffffffff00) | (uint8_t)(v2 != 0);
}
