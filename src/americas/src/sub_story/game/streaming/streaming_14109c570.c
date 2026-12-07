#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14109c570.h"
#include "americas/src/sub_story/game/audio/audio_140007f90.h"
#include "americas/src/sub_story/game/audio/audio_1400746e0.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452ff370.h"

int8_t sub_14109c570(struct s_14109c570_0 *a1, void *a2, uint32_t a3)
{
    struct s_14109c570_32 *v1, *v2;
    struct s_14109c570_34 *v3;
    uint128_t v4, v5, v6, v7;
    uint8_t v8;
    uint32_t local_1c;

    v1 = (struct s_14109c570_32 *)a1->f0x28_64;
    if (v1 != NULL) {
        if ((uint8_t)sub_1400746e0(sub_144e25940(v1->f0x170_64, v1->f0x1a0_64), a3, &local_1c) != 0) {
            sub_1452ff370(a1->f0x28_64, local_1c, a2);
            v2 = (struct s_14109c570_32 *)a1->f0x28_64;
            v3 = *(ptr_u *)(sub_144e25940(v2->f0x170_64, v2->f0x1a0_64) + 8);
            v4 = (uint128_t)as_u32(v3->f0x1c_f32 + 1.0f);
            v5 = v_shuffle32x4(v4, v4, 0, 0, 0, 0);
            v6 = rcpps(v5);
            v7 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v6, v5, u128(0xbf800000bf800000, 0xbf800000bf800000))), v6, v6), *(uint128_u *)(a2 + 48));
            v8 = 1;
            *(uint128_t *)(a2 + 48) = v7;
            return v8;
        }
    }
    *(uint64_u *)a2 = 0x3f800000;
    *(uint64_u *)(a2 + 8) = 0;
    *(uint64_u *)(a2 + 16) = 0x3f80000000000000;
    *(uint64_u *)(a2 + 24) = 0;
    *(uint64_u *)(a2 + 32) = 0;
    *(uint64_u *)(a2 + 40) = 0x3f800000;
    v7 = 0;
    v8 = 0;
    *(uint128_t *)(a2 + 48) = v7;
    return v8;
}
