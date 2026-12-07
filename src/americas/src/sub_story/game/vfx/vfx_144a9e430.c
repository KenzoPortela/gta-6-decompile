#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_144a9e430.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/network/network_140d35050.h"
#include "americas/src/sub_story/game/system/system_140fb00b0.h"
#include "americas/src/sub_story/game/audio/audio_144db7a10.h"

void sub_144a9e430(struct s_144a9e430_0 *a1, uint32_t a2, uint8_t a3, uint8_t a4, uint8_t a5)
{
    uint64_t v1, v2;
    struct s_144a9e430_32 *v3;
    struct s_144a9e430_33 *v4;
    uint32_t v5;
    uint8_t local_48[36];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_48 = v1;
    *(uint64_u *)&local_48[8] = v2;
    if (v1 != 0) {
        v3 = (struct s_144a9e430_32 *)sub_140d35050(local_48);
        if (v3 != NULL) {
            v4 = (struct s_144a9e430_33 *)sub_144db7a10(v3->f0x9c_32);
            if (v4 != NULL) {
                v5 = pshufb(insert128(insert128(insert128((uint128_t)a2, a3, 32, 8), a4, 64, 8), a5, 96, 8), 0xc080400);
                *(v256_u *)local_48 = *(v256_u *)((void *)v4 + 632);
                *(uint32_u *)&local_48[32] = v4->f0x298_32;
                *(uint32_u *)&local_48[8] = v5 & 0x1010101;
                sub_140fb00b0(v4, local_48);
            }
        }
    }
    return;
}
