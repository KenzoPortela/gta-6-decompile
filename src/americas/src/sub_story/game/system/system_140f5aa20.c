#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_140f5aa20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_1406e80b0.h"
#include "americas/src/sub_story/game/camera/camera_140f5ab90.h"
#include "americas/src/sub_story/game/camera/camera_140f5abf0.h"
#include "americas/src/sub_story/game/system/system_144e3bf50.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"

void sub_140f5aa20(struct s_140f5aa20_0 *a1, struct s_140f5aa20_1 *a2)
{
    uint128_t v1, v2, v3, v4, v5, v8, v9;
    float v6, v7;
    uint8_t local_68[16];
    uint128_t local_58;
    uint128_t local_48;

    *(uint128_t *)local_68 = 0;
    VCALL(a2, 68)(a2, local_68);
    v1 = *(uint128_t *)((void *)a2 + 112);
    v2 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v1, v1, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    sub_144f2b0e0(&local_48);
    v3 = v_fsub32x4(v_fmuladd32x4(v_shuffle64x2(v2, v2, 1, 3), 0x4200000042000000, v1), local_48);
    v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v6 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7)));
    v7 = as_f32(rsqrtss(as_u32(v6)));
    if (50.0f > as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v6), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v7 * v7 * v6, -0.5f, 0.5f), v7, v7) * v6), 0, 32)))) {
        if (a1->f0x16_8 != 0) {
            v8 = *(uint128_t *)local_68;
            v9 = *(uint32_u *)&local_68[12];
            local_58 = v_shuffle32x4(v8, v8, 1, 2, 6, 7);
            if ((uint8_t)sub_144e3bf50(v8, &local_58, v9) != 0) {
                a1->f0x18_32 = 0;
                sub_140f5ab30(a1, a2);
            }
        }
    }
    return;
}

void sub_140f5ab30(struct s_140f5ab30_0 *a1, struct s_140f5ab30_1 *a2)
{
    uint64_t v1;

    if (a1->f0x4_32 != 0) {
        if (a1->f0xc_f32 >= 15.0f) {
            return;
        }
    }
    v1 = sub_140f5abf0(a1, a2);
    sub_140f5ab90(a2, (uint32_t)v1);
    a1->f0x4_32 = *(uint32_u *)&g_14abbef40;
    a1->f0x8_32 = a2->f0x88_16;
    a1->f0xc_32 = 0x41700000;
    return;
}
