#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_144786be0.h"
#include "americas/src/sub_story/game/peds/peds_140006000.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/network/network_14016cf40.h"
#include "americas/src/sub_story/game/system/system_140f9dc70.h"
#include "americas/src/sub_story/game/audio/audio_144dc9ca0.h"

int8_t sub_144786be0(struct s_144dc9cb0_0 *a1, struct s_144786be0_1 *a2, uint32_t a3, uint64_t a4, uint32_t a5)
{
    uint64_t v1;
    struct s_144786be0_32 *v2;
    uint32_t local_14;

    v1 = sub_144dc9ca0(a1, a3, a5, &local_14);
    if ((uint8_t)v1 != 0) {
        v2 = (struct s_144786be0_32 *)a2->f0x98_64;
        v1 = sub_140f9dc70(a2->f0x90_64, v2->f0x0_64, v2->f0x30_32, a4 >> 32, (uint32_t)a4, local_14);
    }
    return v1;
}
