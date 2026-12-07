#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142bf0dd0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14213f190.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/scene/scene_145109ec0.h"

void sub_142bf0dd0(struct s_142bf0dd0_0 *a1, struct s_142bf0dd0_1 *a2)
{
    struct s_142bf0dd0_32 *v1;
    struct s_142bf0dd0_33 *v2;
    struct s_142bf0dd0_34 *v3;
    struct class_1462e6510 *v4, *v15;
    uint128_t v5, v6, v7, v8, v9, v10, v11, v12, v13, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25,
        v26, v27, v28;
    void *v14;
    float v29, v30;
    uint128_t local_78;
    uint128_t local_68;
    uint8_t local_58[32];

    if (a2 == NULL) {
        return;
    }
    if (*(uint8_t *)a1->f0x10_64 != 0) {
        return;
    }
    v1 = (struct s_142bf0dd0_32 *)a1->f0x8_64;
    if ((uint8_t)sub_145113050(v1->f0x1c_32, v1->f0x20_64, a2) != 0) {
        if ((uint8_t)sub_1451131b0(v1, a2) == 0) {
            return;
        }
    }
    v2 = (struct s_142bf0dd0_33 *)sub_144dd79f0(a2->f0x9c_32);
    if (v2 != NULL) {
        v3 = (struct s_142bf0dd0_34 *)v2->f0x11e8_64;
        if (v3 != NULL && v3->f0x24a0_8 == 1) {
            sub_14022bfc0((void *)v3 + 9104, &local_78);
            v4 = (struct class_1462e6510 *)a1->f0x0_64;
            v5 = *(uint128_t *)((void *)v4 + 112);
            v6 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v5, v5, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v7 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v6, v6, 1, 3)), 0x4200000042000000, v_fneg32x4(v5)), local_78);
            v8 = v_shuffle32x4(v_fmul32x4(v7, *(uint128_u *)((void *)v4 + 64)), 0, 0, 1, 2, 7);
            v9 = v_shuffle32x4(v_fmul32x4(v7, *(uint128_u *)((void *)v4 + 80)), 0, 0, 1, 2, 7);
            v10 = v_shuffle32x4(v_fmul32x4(v7, *(uint128_u *)((void *)v4 + 96)), 0, 0, 1, 2, 7);
            v11 = v_fadd32x4(v_shuffle32x4(v10, v9, 0, 2, 4, 6), v_shuffle32x4(v10, v9, 1, 3, 5, 7));
            v12 = v_fadd32x4(v_shuffle32x4(v8, v9, 0, 2, 4, 6), v_shuffle32x4(v8, v9, 1, 3, 5, 7));
            v13 = v_fadd32x4(v_shuffle32x4(v12, v11, 0, 2, 4, 6), v_shuffle32x4(v12, v11, 1, 3, 5, 7));
            class_1462e6510__vf70(v4, local_58);
            if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v13, *(uint128_u *)&local_58[16]) & v_fcmp_ole32x4(*(uint128_t *)local_58, v13)) & 7) != 0) {
                return;
            }
            if (!(20.0f > v3->f0x2810_f32)) {
                return;
            }
            v14 = (void *)a1->f0x10_64;
            *(uint8_t *)v14 = 1;
            return;
        }
    }
    v15 = (struct class_1462e6510 *)a1->f0x0_64;
    local_68 = *(uint128_t *)((void *)a2 + 112);
    sub_144dc3790(&local_68, &local_78);
    v16 = *(uint128_t *)((void *)v15 + 112);
    v17 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v16, v16, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v18 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v17, v17, 1, 3)), 0x4200000042000000, v_fneg32x4(v16)), local_78);
    v19 = v_shuffle32x4(v_fmul32x4(v18, *(uint128_u *)((void *)v15 + 64)), 0, 0, 1, 2, 7);
    v20 = v_shuffle32x4(v_fmul32x4(v18, *(uint128_u *)((void *)v15 + 80)), 0, 0, 1, 2, 7);
    v21 = v_shuffle32x4(v_fmul32x4(v18, *(uint128_u *)((void *)v15 + 96)), 0, 0, 1, 2, 7);
    v22 = v_fadd32x4(v_shuffle32x4(v21, v20, 0, 2, 4, 6), v_shuffle32x4(v21, v20, 1, 3, 5, 7));
    v23 = v_fadd32x4(v_shuffle32x4(v19, v20, 0, 2, 4, 6), v_shuffle32x4(v19, v20, 1, 3, 5, 7));
    class_1462e6510__vf70(v15, local_58);
    v24 = *(uint128_t *)local_58;
    v25 = *(uint128_t *)&local_58[16];
    v26 = v_fmax_x86_32x4(0, v_fmuladd32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fsub32x4(v24, v25), v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fadd32x4(v25, v24), v_fadd32x4(v_shuffle32x4(v23, v22, 0, 2, 4, 6), v_shuffle32x4(v23, v22, 1, 3, 5, 7))) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
    v27 = v_shuffle32x4(v_fmul32x4(v26, v26), 0, 0, 1, 2, 7);
    v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
    v29 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7)));
    v30 = as_f32(rsqrtss(as_u32(v29)));
    if (7.0f > as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v29), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v30 * v30 * v29, -0.5f, 0.5f), v30, v30) * v29), 0, 32)))) {
        v14 = (void *)a1->f0x18_64;
        *(uint8_t *)v14 = 1;
    }
    return;
}
