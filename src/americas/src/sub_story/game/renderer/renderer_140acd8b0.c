#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140acd8b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_1400607c0.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/task/ai_1417f9d40.h"
#include "americas/src/sub_story/game/scene/scene_144da0df0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/audio/audio_144f855e0.h"
#include "americas/src/sub_story/game/task/ai_144fe15b0.h"
#include "americas/src/sub_story/game/peds/peds_144fe3840.h"
#include "americas/src/sub_story/game/camera/camera_14515d910.h"
#include "americas/src/sub_story/game/peds/peds_1451ae870.h"

void sub_140acd8b0(struct s_140acd8b0_0 *a1)
{
    void *v1, *v2, *v8, *v10, *v16;
    uint32_t v3, v5;
    struct s_140acd8b0_34 *v4;
    struct s_140acd8b0_35 *v6;
    struct s_140acd8b0_36 *v7;
    uint128_t v9, v12, v15, v18;
    float v11, v13, v14, v17, v19, v20;
    uint32_t local_7c;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    v2 = v1 + 156;
    v3 = *(uint32_u *)v2;
    if (*(int8_t *)(sub_144da0df0(v3) + 20) < 0) {
        return;
    }
    if ((*(uint8_t *)(sub_144f855e0(v3) + 17) & 8) != 0) {
        return;
    }
    if ((uint8_t)sub_140acdae0((void *)a1 + 4288, v1) != 0) {
        a1->f0x3010_32 = *(uint32_u *)&g_14abbef40;
        return;
    }
    v4 = (struct s_140acd8b0_34 *)a1->f0x700_64;
    if ((int32_t)v4->f0x15f0_32 < 1) {
        return;
    }
    v5 = *(uint32_u *)v2;
    v6 = (struct s_140acd8b0_35 *)sub_14515d910(v5);
    if (v6 != NULL && (int32_t)v6->f0x94_32 < 2) {
        a1->f0x3010_32 = *(uint32_u *)&g_14abbef40;
        return;
    }
    v7 = (struct s_140acd8b0_36 *)sub_144eb3640(v5);
    if (v7 == NULL) {
        return;
    }
    if (!(v7->f0x3e14_f32 > 0.0f)) {
        if (!(v7->f0x3bf0_f32 > v7->f0x3e0c_f32)) {
            return;
        }
    }
    if ((uint8_t)sub_144fe3840(v1, 0) != 0) {
        sub_1417fac80(v1, &local_68, &local_58);
    } else {
        sub_140acdbb0(v1, &local_68, &local_58);
    }
    v8 = (void *)v4 + 16;
    local_48 = local_68;
    if ((uint8_t)sub_1451b06a0(v4, &local_48, &local_78, &local_7c, 0, 1, 0xffffffff, 0xffffffff, 1) != 0) {
        v9 = v_fsub32x4(local_68, local_78);
        v10 = v8 + (int64_t)(int32_t)local_7c * 160;
        v11 = *(float_u *)(v10 + 112);
        v12 = v_fmul32x4(v9, v9);
        v13 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7)));
        if (v13 > v11 * v11 || (v14 = *(float_u *)(v10 + 116), v13 > v14 * v14)) {
            a1->f0x3010_32 = *(uint32_u *)&g_14abbef40;
            return;
        }
    }
    local_48 = local_58;
    if ((uint8_t)sub_1451b06a0(v4, &local_48, &local_78, &local_7c, 0, 1, 0xffffffff, 0xffffffff, 1) == 0) {
        return;
    }
    v15 = v_fsub32x4(local_58, local_78);
    v16 = v8 + (int64_t)(int32_t)local_7c * 160;
    v17 = *(float_u *)(v16 + 112);
    v18 = v_fmul32x4(v15, v15);
    v19 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7)));
    if (!(v19 > v17 * v17) && (v20 = *(float_u *)(v16 + 116), !(v19 > v20 * v20))) {
        return;
    }
    a1->f0x3010_32 = *(uint32_u *)&g_14abbef40;
    return;
}

int8_t sub_140acdae0(struct s_140acdae0_0 *a1, struct s_140acdae0_1 *a2)
{
    uint8_t v1, v4;
    uint128_t v2, v5, v6, v7;
    uint32_t v3;
    uint32_t local_70;
    uint32_t local_6c;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    if (a1->f0x40_8 != 1) {
        v1 = 1;
    } else {
        sub_144fe3300(a2, &local_70, &local_6c);
        v2 = *(uint128_t *)((void *)a1 + 32);
        v3 = movemask32x4(v_fcmp_oeq32x4(v2, 0));
        v4 = ~(uint8_t)v3;
        if ((v4 & 7) != 0) {
            VCALL(a2, 142)(a2, &local_48, 0);
            v5 = local_6c;
            v6 = local_70;
            v7 = local_48;
            local_68 = v2;
            local_58 = v7;
            sub_144dc7ae0(v6, v5, &local_58, &local_68, &local_70, &local_6c);
        }
        v1 = a1->f0x30_f32 > 0.5f - as_f32(local_70);
    }
    return v1;
}

void sub_140acdbb0(struct s_144eb41a0_0 *a1, void *a2, void *a3)
{
    uint128_t v1, v2, v3, v5, v6, v7, v8, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40;
    void *v4, *v9;
    uint8_t local_98[32];

    *(uint64_u *)local_98 = 0x7f7fffff7f7fffff;
    *(uint64_u *)&local_98[8] = 0x7f7fffff7f7fffff;
    *(uint64_u *)&local_98[16] = 0xff7fffffff7fffff;
    *(uint64_u *)&local_98[24] = 0xff7fffffff7fffff;
    sub_144eb41a0(a1, local_98, 1);
    v1 = *(uint128_t *)local_98;
    v2 = *(uint128_t *)&local_98[16];
    v3 = *(uint128_t *)((void *)a1 + 112);
    v4 = (void *)a1 + 80;
    v5 = *(uint128_t *)v4;
    v6 = v_fsub32x4(v2, v1);
    v7 = v_fmul32x4(v_fadd32x4(v2, v1), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v8 = (uint32_t)v7;
    v9 = (void *)a1 + 64;
    v10 = *(uint128_t *)v9;
    v11 = v_fmuladd32x4(v_shuffle32x4(v7, v7, 2, 2, 6, 6), *(uint128_u *)((void *)a1 + 96), v_fmuladd32x4(v5, v_shuffle32x4(v7, v7, 1, 1, 5, 5), v_fmuladd32x4(v10, v_shuffle32x4(v8, v8, 0, 0, 0, 0), v3)));
    v12 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v13 = v_shuffle32x4(v11, v3, 0, 1, 2, 7);
    v14 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v12), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v12, v12), v13));
    v15 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v14));
    v16 = v_shuffle32x4(v_shuffle32x4(v11, v_fmuladd32x4(v_fneg32x4(v14), u128(0x4200000042000000, 0x4200000042000000), v13), 4, 5, 2, 3), v_add16x8(v3, v_shuffle32x4(v15, v15, 0, 0, 0, 0)), 0, 1, 2, 7);
    v17 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v16, v16, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v18 = v_fmuladd32x4(v_shuffle64x2(v17, v17, 1, 3), 0x4200000042000000, v16);
    v19 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
    v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
    v21 = (uint128_t)as_u32(as_f32((uint32_t)v_shuffle32x4(v6, v6, 1, 1, 3, 3)) * 0.5f);
    v22 = v_shuffle32x4(v21, v21, 0, 0, 0, 0);
    v23 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
    v24 = rsqrtps(v23);
    v25 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
    v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
    v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
    v28 = rsqrtps(v27);
    v29 = (uint128_t)as_u32(as_f32((uint32_t)v6) * 0.5f);
    v30 = v_shuffle32x4(v29, v29, 0, 0, 0, 0);
    *(uint128_t *)a2 = v_fmuladd32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v24, v24), v23), u128(0x3f0000003f000000, 0x3f0000003f000000)), v24, v24), v_fmul32x4(v22, v5), v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v28, v28), v27), u128(0x3f0000003f000000, 0x3f0000003f000000))), v28, v_fneg32x4(v28)), v_fmul32x4(v30, v10), v18));
    v31 = *(uint128_t *)v4;
    v32 = *(uint128_t *)v9;
    v33 = v_shuffle32x4(v_fmul32x4(v31, v31), 0, 0, 1, 2, 7);
    v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
    v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
    v36 = rsqrtps(v35);
    v37 = v_shuffle32x4(v_fmul32x4(v32, v32), 0, 0, 1, 2, 7);
    v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
    v39 = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
    v40 = rsqrtps(v39);
    *(uint128_t *)a3 = v_fmuladd32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v40, v40), v39), u128(0x3f0000003f000000, 0x3f0000003f000000)), v40, v40), v_fmul32x4(v32, v30), v_fmuladd32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v36, v36), v35), u128(0x3f0000003f000000, 0x3f0000003f000000)), v36, v36), v_fmul32x4(v31, v22), v18));
    return;
}
