#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1441fa860.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140095710.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f998c0.h"

void sub_1441fa860(struct s_1400d0320_0 *a1, uint32_t a2)
{
    uint64_t v1, v3, v9, v10;
    uint32_t v2, v4, v5, v8;
    int32_t v6, v11, v12;
    struct s_1441fa860_32 *v7;
    uint8_t local_118[56];

    v1 = sub_144f99da0(a2);
    if (v1 == 0) {
        return;
    }
    *(uint64_u *)&local_118[48] = v1;
    v2 = 0;
    v3 = 1;
    v4 = 1;
    do {
        v5 = v3 - 1;
        v6 = v2 == 19 ? 0 : v2 + 1;
        v7 = *(ptr_u *)(local_118 + ((int64_t)v6 << 3) + 40);
        sub_1400d0320(a1, v7, 0);
        v8 = v7->f0x9c_32;
        v9 = sub_144f99da0(v8);
        v10 = sub_144f99dc0(v8);
        if ((int32_t)v3 > 20 || v9 == 0) {
            v3 = v5;
        } else {
            v11 = v4 == 19 ? 0 : v4 + 1;
            *(uint64_u *)(local_118 + ((int64_t)v11 << 3) + 40) = v9;
            v4 = v11;
        }
        if ((((int32_t)v3 < 20) & (v10 != 0)) == 1) {
            v12 = v4 == 19 ? 0 : v4 + 1;
            *(uint64_u *)(local_118 + ((int64_t)v12 << 3) + 40) = v10;
            v3 = (uint32_t)v3 + 1;
            v4 = v12;
        }
        v2 = v6;
    } while ((uint32_t)v3 != 0);
    return;
}
