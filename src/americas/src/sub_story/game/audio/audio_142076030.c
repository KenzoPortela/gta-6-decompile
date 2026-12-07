#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142076030.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/network/network_140686620.h"

void sub_142076030(struct s_142076030_0 *a1, void *a2)
{
    struct s_142076030_32 *v1;
    uint128_t v2, v4, v6, v7, v8;
    void *v3;
    uint8_t v5;

    sub_140686e30(a1->f0x8_64, a2);
    v1 = (struct s_142076030_32 *)a1->f0x50_64;
    v2 = *(uint128_t *)a2;
    v3 = a2 + 16;
    v4 = *(uint128_t *)v3;
    v5 = v1->f0xd_8;
    if ((uint8_t)((((uint64_t)v1 & 0xffffffffffffff00) | v5) - 17) < 2) {
        v6 = v_fsub32x4(v4, v2);
        v7 = v_shuffle64x2(v6, v6, 1, 2);
        __unknown("unlifted vcvtph2ps",   *(uint16_u *)(a1->f0x40_64 + 228),   &v8);
        v2 = v_shuffle32x4(v2, insert128(v7, as_u32(f32_fma(as_f32((uint32_t)v8), as_f32((uint32_t)v7), as_f32((uint32_t)v_shuffle64x2(v2, v2, 1, 2)))), 0, 32), 0, 1, 4, 3);
    }
    if (v5 == 19) {
        v2 = 0;
        v4 = 0;
    }
    *(uint128_t *)a2 = v2;
    *(uint128_t *)v3 = v4;
    return;
}
