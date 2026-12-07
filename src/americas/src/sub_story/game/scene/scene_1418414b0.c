#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1418414b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140073530.h"
#include "americas/src/sub_story/game/system/system_140685d30.h"
#include "americas/src/sub_story/game/network/network_140685f00.h"
#include "americas/src/sub_story/game/system/system_140f34240.h"
#include "americas/src/sub_story/game/scene/scene_141841570.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1418414b0(uint32_t a1, void *a2, uint32_t a3, struct s_140685d30_0 *a4, uint64_t a5)
{
    uint32_t v1;
    void *v2;
    uint64_t v3, v4, v5, v6;
    uint8_t local_48[16];
    uint8_t local_38[16];

    if (a1 <= a3) {
        return;
    }
    *(uint128_t *)local_48 = 0;
    sub_141841570(*(uint32_u *)(a2 + ((uint64_t)a3 << 3) + 4), local_48);
    v1 = *(uint32_u *)&local_48[4];
    if (v1 == 0) {
        v2 = *(ptr_u *)&local_48[8];
    } else {
        v3 = sub_140f34240(a4, a5, 1, 0);
        v2 = *(ptr_u *)&local_48[8];
        v4 = (uint64_t)v1 << 3;
        v5 = 0;
        do {
            v6 = *(uint64_u *)(v2 + v5);
            sub_140073530(local_38, v6, v6 >> 32);
            sub_140685f00(local_38, (uint32_t)v3, 0);
            v5 = v5 + 8;
        } while (v4 != v5);
    }
    *(uint32_u *)&local_48[4] = 0;
    if (v2 != NULL) {
        sub_144d9c130(v2);
    }
    return;
}
