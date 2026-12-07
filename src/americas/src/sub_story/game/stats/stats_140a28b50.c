#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_140a28b50.h"
#include "americas/src/sub_story/game/stats/stats_140a28be0.h"
#include "americas/src/sub_story/game/audio/audio_1411dc0a0.h"

void sub_140a28b50(struct s_140a28b50_0 *a1, void *a2, void *a3)
{
    int32_t v1;
    uint32_t v2;
    uint128_t local_28;

    local_28 = *(uint128_t *)a2;
    if ((uint8_t)sub_140a28be0(&local_28, 170) == 0) {
        return;
    }
    v1 = (uint32_t)sub_1411dc510();
    a1->f0x44_32 = v1;
    if (v1 > 511) {
        if (v1 != 512 && v1 != 1024) {
            if (v1 != 2048) {
                v2 = 0;
                *(uint128_t *)a3 = v_fmul32x4(v_shuffle32x4((uint128_t)v2, (uint128_t)v2, 0, 0, 0, 0), *(uint128_u *)a3);
                return;
            }
        }
    } else if (v1 != 64 && v1 != 128 && v1 != 256) {
        v2 = 0;
        *(uint128_t *)a3 = v_fmul32x4(v_shuffle32x4((uint128_t)v2, (uint128_t)v2, 0, 0, 0, 0), *(uint128_u *)a3);
        return;
    }
    v2 = 0x3ecccccd;
    *(uint128_t *)a3 = v_fmul32x4(v_shuffle32x4((uint128_t)v2, (uint128_t)v2, 0, 0, 0, 0), *(uint128_u *)a3);
    return;
}
