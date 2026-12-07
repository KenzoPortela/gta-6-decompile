#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1457d26b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/audio/audio_1400637d0.h"
#include "americas/src/sub_story/game/vfx/vfx_1402aac10.h"
#include "americas/src/sub_story/game/renderer/renderer_140a21470.h"
#include "americas/src/sub_story/game/peds/peds_140fca020.h"
#include "americas/src/sub_story/game/renderer/renderer_1433e2b60.h"
#include "americas/src/sub_story/game/animation/animation_143788540.h"
#include "americas/src/sub_story/game/system/system_143789ca0.h"
#include "americas/src/sub_story/game/task/ai_144f1b6c0.h"
#include "americas/src/sub_story/game/renderer/renderer_145b8fa40.h"

int32_t class_146505a00::vf25(void *a2, struct s_14378aff0_34 *a3)
{
    uint64_t v1, v14;
    struct s_1457d26b0_33 *v2;
    uint32_t v3, v4, v6, v7, v8;
    struct s_1457d26b0_34 *v5;
    void *v9, *v11;
    uint128_t v10, v15, v16, v17, v18, v19, v20, v22, v23, v24, v25;
    uint16_t v12;
    struct s_145b8fa40_3 *v13;
    float v21;
    uint128_t local_d0;
    uint128_t local_b8;
    uint128_t local_a8;
    uint8_t local_98[64];

    v1 = ((uint64_t)(sub_140a22d50(*(uint32_u *)(*(uint64_u *)a2 + 1760))));
    v2 = (struct s_1457d26b0_33 *)this->f0x40_64;
    v3 = ((uint64_t)this & 0xffffffffffffff00) | 1;
    if (v2 == NULL || v1 == 0 || a3 == NULL) {
        return v3;
    }
    if ((v2->f0x30_32 & 8) == 0) {
        return v3;
    }
    v4 = a3->f0xa8_32;
    if (v4 == 0x1ffff) {
        return v3;
    }
    v5 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14ab7f648));
    v6 = v4 & 0x1ffff;
    v7 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2));
    if ((v4 ^ v7) > 0x1ffff) {
        return v3;
    }
    v8 = v5->f0x30_32;
    if ((v7 & v8) != v8) {
        return v3;
    }
    v9 = (void *)v5->f0x0_64;
    if (v9 != NULL) {
        v10 = *(uint128_t *)(v1 + 112);
        v11 = ((char *)(v9)) + v6 * v5->f0x8_32;
        v12 = *(uint16_u *)(((char *)(v11)) + 76);
        if ((uint8_t)sub_1433e2c10(v12) != 0) {
            v13 = (struct s_145b8fa40_3 *)sub_144f1b9b0(v12);
            v14 = *(uint64_u *)(*(uint64_u *)a2 + 2192);
            local_a8 = v10;
            local_d0 = 0;
            sub_145b8fa40(local_98, a3, ((struct s_140090fb0_0 *)(v11)), v13, ((uint64_t)(&local_a8)), ((uint64_t)(v2)), v14, __unset(stack_40), __unset(stack_48));
            v15 = v_fsub32x4(v10, *(uint128_u *)&local_98[48]);
            local_b8 = v10;
            v16 = v_shuffle32x4(v15, local_b8, 0, 1, 2, 7);
            v17 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
            v18 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v17), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v17, v17), v16));
            v19 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v18));
            v20 = v_shuffle32x4(v_shuffle32x4(v16, v_fmuladd32x4(v_fneg32x4(v18), u128(0x4200000042000000, 0x4200000042000000), v16), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v19, v19, 0, 0, 0, 0), v16), 0, 1, 2, 7);
            v21 = *(float_u *)&g_14a4a0164 + 1.0f;
            v22 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v20, v20, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v23 = v_fmuladd32x4(v_shuffle64x2(v22, v22, 1, 3), 0x4200000042000000, v20);
            v24 = v_shuffle32x4(v_fmul32x4(v23, v23), 0, 0, 1, 2, 7);
            v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
            if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7))) > v21 * v21) {
                v3 = 0;
            }
        }
    }
    return v3;
}
