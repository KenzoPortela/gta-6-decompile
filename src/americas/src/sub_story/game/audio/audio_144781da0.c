#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144781da0.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/network/network_14016cf40.h"
#include "americas/src/sub_story/game/network/network_141226960.h"
#include "americas/src/sub_story/game/physics/physics_145153cb0.h"

int8_t sub_144781da0(struct s_145153cc0_0 *a1, void *a2, uint32_t a3, uint64_t a4, uint32_t a5)
{
    uint64_t v1;
    uint128_t local_28;
    uint128_t local_18;

    v1 = sub_145153cb0(a1, a3, a5, &local_28);
    if ((uint8_t)v1 != 0) {
        local_18 = local_28;
        sub_14122d3c0(a2, &local_18);
    }
    return v1;
}
