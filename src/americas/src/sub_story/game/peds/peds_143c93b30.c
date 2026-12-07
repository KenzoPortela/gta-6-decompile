#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143c93b30.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/peds/peds_144e2eab0.h"

int8_t sub_143c93b30(struct s_143c93b30_0 *a1)
{
    float v1, v6;
    uint32_t v2, v5;
    uint64_t v3;
    uint128_t v4;
    bool v7;
    uint32_t local_3c;
    uint8_t local_38[16];

    v1 = a1->f0x1490_f32;
    v2 = a1->f0x1498_32;
    v3 = a1->f0x8_64 & 0xfffffffffffffff0;
    if (v2 == 0) {
        v4 = sub_144e2eab0(*(uint32_u *)(v3 + 156), v1, 0);
    } else if (v2 == 1) {
        v5 = a1->f0x149c_32;
        if (v5 - 1 > 3) {
            v4 = 0;
        } else {
            *(uint32_u *)local_38 = 0;
            local_3c = 0;
            sub_144e2e330(*(uint32_u *)(v3 + 156), v5, local_38, &local_3c, 0);
            v6 = *(float_u *)local_38;
            v4 = (uint128_t)as_u32(f32_fma(as_f32(local_3c) - v6, v1, v6));
        }
    } else if (v2 == 2) {
        v4 = (uint128_t)as_u32(v1);
    } else {
        v4 = 0;
    }
    *(uint32_u *)local_38 = v4;
    *(uint32_u *)&local_38[12] = 5;
    *(uint64_u *)&local_38[4] = 0x23f000000;
    v7 = as_f32((uint32_t)sub_140927250(local_38, a1->f0x8_64 & 0xfffffffffffffff0, &local_3c)) >= 1.001f;
    return v7;
}
