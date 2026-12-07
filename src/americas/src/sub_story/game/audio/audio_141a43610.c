#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141a43610.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14108ad20.h"

void sub_141a43610(struct s_141a43610_0 *a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6)
{
    void *v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    v1 = (void *)a6;
    v2 = v_fmul32x4(v_fadd32x4(*(uint128_t *)a2, *(uint128_u *)a3), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v3 = *(uint128_t *)v1;
    local_48 = *(uint128_t *)a4;
    local_38 = *(uint128_t *)a5;
    local_68 = v3;
    local_58 = v2;
    sub_141a436e0(a1, &local_58, &local_48, &local_38, &local_68);
    v4 = *(uint128_t *)a2;
    v5 = v_fsub32x4(*(uint128_t *)a3, v4);
    v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
    v7 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(*(uint128_t *)v1, v4), v5), 0, 0, 1, 2, 7);
    v8 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v9 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    a1->f0x4_f32 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7))) / as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7)));
    return;
}

void sub_141a436e0(struct s_141a436e0_0 *a1, void *a2, void *a3, void *a4, uint64_t a5)
{
    uint128_t v1, v2, v3, v4, v5, v6, v8, v9, v10, v11, v12, v13, v14, v15, v16, v18, v19, v20;
    uint32_t v7;
    float v17;

    v2 = *(uint128_t *)a4;
    v1 = *(uint128_t *)a2;
    v3 = *(uint128_t *)a5;
    v4 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v3, v1), v2), 0, 0, 1, 2, 7);
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v6 = v_fadd32x4(v3, v_fmuladd32x4(v_fneg32x4(v2), v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7)), v_fneg32x4(v1)));
    if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v6, 0)) & 7) == 0), 0)) {
        a1->f0x0_32 = 0;
        v7 = 0x3a83126f;
    } else {
        v8 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
        v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
        v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
        v11 = rsqrtps(v10);
        v12 = v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v11, v11), v10), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v11, v11);
        v13 = v_fmul32x4(v12, v6);
        v14 = v_shuffle32x4(v_fmul32x4(v13, *(uint128_u *)a3), 0, 0, 1, 2, 7);
        v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
        v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
        if (__builtin_expect(!!(!(as_f32((uint32_t)v16) > -1.0f)), 0)) {
            v17 = 3.1415927f;
        } else if (!(1.0f > as_f32((uint32_t)v16))) {
            v17 = 0.0f;
        } else {
            v17 = as_f32((uint32_t)as_u128(acosf(v16)));
        }
        a1->f0x0_f32 = v17;
        v18 = *(uint128_t *)a3;
        v19 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v18, v18, 2, 0, 5, 7)), v_shuffle32x4(v13, v13, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v18, v18, 1, 2, 4, 7), v_shuffle32x4(v13, v13, 2, 0, 5, 7))), *(uint128_u *)a4), 0, 0, 1, 2, 7);
        v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
        if (0.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7)))) {
            a1->f0x0_f32 = 6.2831855f - v17;
        }
        v7 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v10)), 0, 32) & insert128(v12, as_u32(as_f32((uint32_t)v12) * as_f32((uint32_t)v10)), 0, 32);
    }
    a1->f0x8_32 = v7;
    return;
}
