#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140f0fba0.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/audio/audio_140e0cdc0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_140f0fba0(struct s_140f0fba0_0 *a1, uint32_t a2, uint32_t a3)
{
    void *v1, *v3, *v6;
    uint64_t v2, v4, v5, v7;

    v1 = (void *)a1->f0x0_64;
    v2 = (uint64_t)a2 << 4;
    v3 = (void *)sub_144d9c140(8, v2);
    v4 = a3;
    if (a3 != 0) {
        memcpy(v3, v1, v4 << 4);
    }
    if (a3 != a2) {
        v5 = v4 << 4;
        v6 = v3 + v5;
        v7 = v2 - v5;
        do {
            if (v6 != NULL) {
                *(uint128_u *)v6 = 0;
            }
            v6 = v6 + 16;
            v7 = v7 - 16;
        } while (v7 != 0);
    }
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    a1->f0xa_16 = a2;
    a1->f0x0_64 = (uint64_t)v3;
    return;
}
