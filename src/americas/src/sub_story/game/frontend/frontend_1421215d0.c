#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1421215d0.h"
#include "americas/src/sub_story/game/audio/audio_1400485b0.h"
#include "americas/src/sub_story/game/audio/audio_144e659e0.h"

void sub_1421215d0(struct s_1421215d0_0 *a1, struct s_1421215d0_1 *a2)
{
    uint128_t v1, v3, v4, v5, v6, v7, v8, v9;
    struct s_1421215d0_32 *v2;

    if (a2 != NULL && a2->f0xf0_64 != 0) {
        if (*(uint8_t *)a1->f0x30_64 != 4) {
            v1 = sub_144e66100(a2);
            v2 = (struct s_1421215d0_32 *)a1->f0x30_64;
            v3 = a1->f0x50_64;
            v4 = (uint128_t)as_u32(as_f32((uint32_t)v1) + as_f32((uint32_t)v1));
            v5 = v_shuffle32x4((uint128_t)v2->f0x10_32, (uint128_t)v2->f0x14_64, 0, 0, 4, 5);
            v6 = v_shuffle32x4(v_shuffle32x4(v3, v3, 0, 1, 6, 4), (uint128_t)a1->f0x58_32, 0, 1, 4, 3);
            v7 = v_shuffle32x4(v6, v3, 0, 1, 2, 4);
            v8 = v_fsub32x4(v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 7, 5), v6), v7);
            v9 = v_fmax_x86_32x4(v7, v_fsub32x4(v_fmax_x86_32x4(v8, v_shuffle32x4(v4, v4, 0, 0, 0, 0)), v8));
            a1->f0x50_64 = v9;
            a1->f0x58_32 = (uint32_t)(v9 >> 64);
        }
    }
    return;
}
