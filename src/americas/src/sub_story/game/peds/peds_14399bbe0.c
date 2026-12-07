#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14399bbe0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_140064010.h"
#include "americas/src/sub_story/game/audio/audio_140080400.h"
#include "americas/src/sub_story/game/renderer/renderer_1402096b0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd12a0.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"

int32_t sub_14399bbe0(struct s_14399bbe0_0 *a1, void *a2, uint8_t a3)
{
    struct s_14399bbe0_32 *v1;
    struct s_14399bbe0_33 *v2;
    uint8_t v3;
    uint128_t v4, v5, v6, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v23, v24, v25, v26,
        v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44;
    void *v7;
    float v20, v21, v22;
    uint8_t local_b8[32];
    uint128_t local_98;
    uint8_t local_88[12];

    v1 = (struct s_14399bbe0_32 *)VCALL(a2, 2)(a2);
    if (v1 == NULL) {
        return 0;
    }
    if ((a3 & 0x20) == 0) {
        return 0;
    }
    if (v1->f0x30_8 != 3) {
        return 0;
    }
    if ((uint8_t)sub_144e2dfb0(v1->f0x9c_32) != 0) {
        return 0;
    }
    v2 = (struct s_14399bbe0_33 *)sub_1402096b0(v1, 0, 0, __noarg);
    if (v2 == NULL) {
        return 0;
    }
    if ((uint8_t)(v2->f0xfa_8 - 12) < 3) {
        return 0;
    }
    if (sub_1402096b0(a1->f0x8_64 & 0xfffffffffffffff0, 0, 0, __noarg) == (uint64_t)v2) {
        return 0;
    }
    v3 = v2->f0x30_8;
    if ((uint8_t)sub_144dd12a0(v3, v2->f0x9c_32, local_b8) == 0) {
        v4 = 0;
    } else {
        v4 = *(uint128_t *)(*(uint64_u *)(*(uint64_u *)(g_14a951468 + ((uint64_t)v3 << 3)) + 8) + ((uint64_t)*(uint32_u *)local_b8 << 4));
    }
    v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    if (!(4.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7))))) {
        v7 = (void *)v2 + 80;
        v8 = *(uint128_t *)v7;
        v9 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
        v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
        v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
        v12 = rsqrtps(v11);
        v13 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v8, v4), v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v12, v12), v11), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v12, v12)), 0, 0, 1, 2, 7);
        v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
        if (!(0.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7))))) {
            class_1462e6510__vf70((struct class_1462e6510 *)v2, local_b8);
            v15 = *(uint128_t *)local_b8;
            v16 = *(uint128_t *)&local_b8[16];
            v17 = v_fsub32x4(v16, v15);
            v18 = v_fadd32x4(v16, v15);
            v19 = v_shuffle32x4(v18, v18, 1, 1, 3, 3);
            v20 = as_f32((uint32_t)v_shuffle32x4(v17, v17, 1, 1, 3, 3));
            v21 = v20 * 0.16666667f;
            v22 = as_f32((uint32_t)v19) * 0.5f;
            v23 = (uint128_t)as_u32(v20 * 0.5f);
            v24 = rcpps(u128(0x4040000040400000, 0x4040000040400000));
            v25 = *(uint128_t *)((void *)v2 + 112);
            v26 = *(uint128_t *)((void *)v2 + 96);
            v27 = v_fmul32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v24), u128(0x4040000040400000, 0x4040000040400000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v24, v24), u128(0x8000000080000000, 0xc000000080000000)), v_shuffle32x4(v23, v23, 0, 0, 0, 0));
            v28 = *(uint128_t *)v7;
            v29 = *(uint128_t *)((void *)v2 + 64);
            v30 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v25, v25, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v31 = v_shuffle32x4(v28, 0, 0, 4, 1, 5);
            v32 = v_fmuladd32x4(v_shuffle64x2(v30, v30, 1, 3), 0x4200000042000000, v25);
            v33 = v_shuffle32x4(v29, v26, 0, 4, 1, 5);
            v34 = v_shuffle32x4(v_shuffle32x4(v29, v26, 2, 6, 3, 7), v_shuffle32x4(v28, 0, 2, 6, 3, 7), 0, 4, 1, 5);
            v35 = v_shuffle32x4(v33, v31, 0, 4, 1, 5);
            v36 = v_shuffle32x4(v33, v31, 2, 6, 3, 7);
            v37 = (uint32_t)v32;
            v38 = v_fmuladd32x4(v_fneg32x4(v34), v_shuffle32x4(v32, v32, 2, 2, 6, 6), v_fneg32x4(v_fmuladd32x4(v36, v_shuffle32x4(v32, v32, 1, 1, 5, 5), v_fmul32x4(v35, v_shuffle32x4(v37, v37, 0, 0, 0, 0)))));
            v39 = v_fsub32x4(v_fadd32x4(v27, v_shuffle32x4(v_shuffle32x4(v16, insert128(v19, as_u32(v22 + v21), 0, 32), 0, 4, 2, 3), v16, 0, 1, 6, 4)), v38);
            v40 = v_fsub32x4(v_fadd32x4(v27, v_shuffle32x4(v_shuffle32x4(v15, insert128(v19, as_u32(v22 - v21), 0, 32), 0, 4, 2, 3), v15, 0, 1, 6, 4)), v38);
            local_98 = *(uint128_t *)((void *)v1 + 112);
            sub_144dc3790(&local_98, local_88);
            v41 = *(uint32_u *)local_88;
            v42 = *(uint32_u *)&local_88[4];
            v43 = *(uint32_u *)&local_88[8];
            v44 = v_fmuladd32x4(v34, v_shuffle32x4(v43, v43, 0, 0, 0, 0), v_fmuladd32x4(v36, v_shuffle32x4(v42, v42, 0, 0, 0, 0), v_fmul32x4(v35, v_shuffle32x4(v41, v41, 0, 0, 0, 0))));
            return ((uint64_t)local_b8 & 0xffffffffffffff00) | (uint8_t)((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v40, v44) & v_fcmp_ole32x4(v44, v39)) & 7) == 0);
        }
    }
    return 0;
}
