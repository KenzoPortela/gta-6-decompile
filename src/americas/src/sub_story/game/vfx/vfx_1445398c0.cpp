#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1445398c0.h"
#include "americas/src/sub_story/game/audio/audio_140007d70.h"
#include "americas/src/sub_story/game/scene/scene_1404a6900.h"
#include "americas/src/sub_story/game/vfx/vfx_141af2450.h"
#include "americas/src/sub_story/game/scene/scene_14501fbc0.h"

void class_14662e8d0::vf34(uint64_t a2, struct s_1404a7dc0_0 *a3)
{
    uint64_t v1;
    struct s_1445398c0_32 *v2;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13;
    uint128_t local_28;

    if (a3->f0x5e8_32 == 1) {
        v1 = sub_140007d70(((struct class_1465fb480 *)(this->f0x40_64)));
        v2 = (struct s_1445398c0_32 *)this->f0x40_64;
        v3 = *(uint128_t *)(v1 + 112);
        v4 = v2->f0x14c_32;
        v5 = v2->f0x150_32;
        v6 = v2->f0x154_32;
        v7 = v_fmuladd32x4(v_shuffle32x4(v6, v6, 0, 0, 0, 0), *(uint128_u *)(v1 + 96), v_fmuladd32x4(v_shuffle32x4(v5, v5, 0, 0, 0, 0), *(uint128_u *)(v1 + 80), v_fmuladd32x4(v_shuffle32x4(v4, v4, 0, 0, 0, 0), *(uint128_u *)(v1 + 64), v3)));
        v8 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v9 = v_shuffle32x4(v7, v3, 0, 1, 2, 7);
        v10 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v8), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v8, v8), v9));
        v11 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v10));
        v12 = v_shuffle32x4(v_shuffle32x4(v7, v_fmuladd32x4(v_fneg32x4(v10), u128(0x4200000042000000, 0x4200000042000000), v9), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v11, v11, 0, 0, 0, 0), v3), 0, 1, 2, 7);
        v13 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v12, v12, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        local_28 = v_fmuladd32x4(v_shuffle64x2(v13, v13, 1, 3), 0x4200000042000000, v12);
        sub_145020110(((struct s_14501fd90_1 *)(a3)), &local_28, 1);
    }
    return;
}
