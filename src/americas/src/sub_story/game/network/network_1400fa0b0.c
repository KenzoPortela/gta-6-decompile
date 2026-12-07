#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1400fa0b0.h"
#include "americas/src/sub_story/game/audio/audio_144f29850.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f96890.h"

void sub_1400fa0b0(uint64_t a1, struct s_1400fa0b0_1 *a2)
{
    uint64_t v1;
    uint32_t local_c;

    if (*(uint64_u *)&g_1487703a8 != a1) {
        v1 = sub_144f29850(*(uint64_u *)a2->f0x0_64, 0xd14b442b, 3);
        if ((uint8_t)v1 != 0) {
            local_c = 0x3f800000;
            sub_144f96890(a2, (uint8_t)v1, &local_c, 4);
        }
    }
    return;
}
