#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144786b00.h"
#include "americas/src/sub_story/game/peds/peds_140006000.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/network/network_14016cf40.h"
#include "americas/src/sub_story/game/frontend/frontend_140473180.h"
#include "americas/src/sub_story/game/audio/audio_144f1f060.h"

int8_t sub_144786b00(struct s_144f1f360_0 *a1, struct s_144786b00_1 *a2, uint32_t a3, uint64_t a4, uint32_t a5)
{
    uint64_t v1;
    struct s_144786b00_32 *v2;
    uint128_t local_38;
    uint128_t local_28;

    v1 = sub_144f1f350(a1, a3, a5, &local_38);
    if ((uint8_t)v1 != 0) {
        local_28 = local_38;
        v2 = (struct s_144786b00_32 *)a2->f0x98_64;
        v1 = sub_140473180(a2->f0x90_64, v2->f0x0_64, v2->f0x30_32, a4 >> 32, (uint32_t)a4, &local_28);
    }
    return v1;
}
