#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144aac130.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/network/network_140d35050.h"
#include "americas/src/sub_story/game/audio/audio_1412b75c0.h"

void sub_144aac130(struct s_144aac130_0 *a1, void *a2, void *a3)
{
    uint64_t v1, v2;
    struct s_1412b75c0_0 *v3;
    v256_t v4;
    uint128_t v5, v6;
    uint8_t local_88[64];
    uint128_t local_48;
    uint128_t local_38;

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_88 = v1;
    *(uint64_u *)&local_88[8] = v2;
    if (v1 != 0) {
        v3 = (struct s_1412b75c0_0 *)sub_140d35050(local_88);
        if (v3 != NULL) {
            v4 = *(v256_u *)((void *)v3 + 64);
            *(v256_u *)&local_88[16] = *(v256_u *)((void *)v3 + 80);
            *(v256_u *)local_88 = v4;
            v5 = *(uint128_t *)((void *)v3 + 112);
            v6 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v5, v5, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            *(uint128_t *)&local_88[48] = v_fmuladd32x4(v_shuffle64x2(v6, v6, 1, 3), 0x4200000042000000, v5);
            sub_1412b75c0(v3, local_88, &local_38, &local_48, 0);
            *(uint128_t *)a2 = local_38;
            *(uint128_t *)a3 = local_48;
        }
    }
    return;
}
