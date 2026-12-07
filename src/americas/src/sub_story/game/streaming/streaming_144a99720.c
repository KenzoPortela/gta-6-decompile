#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_144a99720.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/streaming/streaming_1409662a0.h"
#include "americas/src/sub_story/game/network/network_140d35050.h"
#include "americas/src/sub_story/game/vfx/vfx_143d3b440.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8bd0.h"

void sub_144a99720(struct s_144a99720_0 *a1, void *a2, uint128_t a3, uint8_t a4)
{
    uint64_t v1, v2;
    struct s_144a99720_32 *v3;
    struct s_143d3b440_0 *v4;
    uint8_t local_48[16];
    uint128_t local_38;

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_48 = v1;
    *(uint64_u *)&local_48[8] = v2;
    if (v1 != 0) {
        v3 = (struct s_144a99720_32 *)sub_140d35050(local_48);
        if (v3 != NULL) {
            v4 = (struct s_143d3b440_0 *)sub_144ec8c40(v3->f0x9c_32);
            if (v4 != NULL) {
                local_38 = *(uint128_t *)a2;
                sub_143d3b440(v4, &local_38, a3, a4);
            }
        }
    }
    return;
}
