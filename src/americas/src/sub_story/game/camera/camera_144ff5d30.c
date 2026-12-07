#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_144ff5d30.h"
#include "americas/src/sub_story/game/peds/peds_1401a2420.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/task/ai_144d9d8d0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/physics/physics_144f57850.h"
#include "americas/src/sub_story/game/physics/physics_144f578f0.h"
#include "americas/src/sub_story/game/audio/audio_1450517b0.h"
#include "americas/src/sub_story/game/physics/physics_1451a2770.h"

void sub_144ff5d30(struct s_144ff5d30_0 *a1, uint64_t a2)
{
    uint32_t v1, v4;
    struct s_144ff5d30_32 *v2;
    struct s_144ff5d30_33 *v3;
    uint128_t v5, v6, v7, v8, v9;
    uint32_t local_b8;
    uint8_t local_b4[4];
    uint32_t local_b0;
    uint32_t local_ac;
    uint128_t local_a8;
    uint8_t local_98[48];

    if ((((uint32_t)a2 > 0xfffbffff) | (((uint32_t)a2 & 0x10000) == 0)) != 0) {
        a1->f0x0_32 = a2;
        return;
    }
    v1 = a2;
    v2 = (struct s_144ff5d30_32 *)sub_144f57850((uint32_t)a2);
    if (v2 == NULL) {
        a2 = v1;
    } else if ((v2->f0x3fc_8 & 0x10) == 0) {
        a2 = v1;
    } else {
        v3 = (struct s_144ff5d30_33 *)v2->f0x20_64;
        if (v3 != NULL) {
            local_ac = 0xffffffff;
            local_b0 = 0xffffffff;
            sub_144d9d8d0((uint16_t)((uint32_t)a2 >> 16), &local_b8);
            v4 = local_b8;
            sub_144f578f0(v3->f0xe0_64, v4, &local_ac, &local_b0, local_b4);
            sub_1451a2770(v2->f0x134_32, v2->f0x138_64, local_98, v4);
            v5 = *(uint128_t *)local_98;
            v6 = v_fsub32x4(*(uint128_t *)&local_98[32], v5);
            v7 = v_fsub32x4(*(uint128_t *)&local_98[16], v5);
            sub_144f2b0e0(&local_a8);
            v8 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v5, local_a8), v_fmuladd32x4(v_shuffle32x4(v7, v7, 2, 0, 5, 7), v_shuffle32x4(v6, v6, 1, 2, 4, 7), v_fneg32x4(v_fmul32x4(v_shuffle32x4(v6, v6, 2, 0, 5, 7), v_shuffle32x4(v7, v7, 1, 2, 4, 7))))), 0, 0, 1, 2, 7);
            v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
            sub_145051b80(a1, v2->f0x188_64, *(uint32_u *)(0.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7))) ? (uint64_t)&local_ac : (uint64_t)&local_b0));
            return;
        }
        a2 = v1;
    }
    a1->f0x0_32 = a2;
    return;
}
