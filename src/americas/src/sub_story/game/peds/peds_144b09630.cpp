#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144b09630.h"
#include "americas/src/sub_story/game/stats/stats_141cacca0.h"
#include "americas/src/sub_story/game/peds/peds_1426e6a70.h"
#include "americas/src/sub_story/game/stats/stats_143ba2cc0.h"
#include "americas/src/sub_story/game/audio/audio_14461b510.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"

uint64_t class_1466d53c0::vf12()
{
    uint32_t v1;
    struct s_144b09630_33 *v2;
    struct s_144b09630_34 *v3;
    float v4, v5;
    uint8_t local_38[8];

    v1 = this->f0xd0_32 & 0x1fc0000;
    if (v1 == 0x80000) {
        return v1;
    }
    v2 = (struct s_144b09630_33 *)sub_144e63d10(*(uint32_u *)(this->f0x10_64 + 156));
    if (__builtin_expect(!!(v2 != NULL), 1)) {
        v3 = (struct s_144b09630_34 *)v2->f0x928_64;
        if (v3 != NULL && (uint8_t)(v3->f0xc_8 - 1) <= 1) {
            v4 = *(float_u *)&g_14a951438;
            *(uint128_t *)(((char *)((void *)v2)) + 2704) = v_shuffle32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), (uint128_t)as_u32(v4), 0, 1, 4, 3);
            sub_143ba2cc0(((struct s_143ba2cc0_0 *)(v3)), local_38);
            v5 = *(float_u *)&local_38[4] * 0.5f;
            v2->f0x908_f32 = f32_fma(v5, v4, v3->f0xd4_f32 - v5);
        }
    }
    return (uint64_t)v2;
}
