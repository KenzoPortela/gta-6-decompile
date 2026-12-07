#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_145e854b0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/camera/camera_14001bfc0.h"
#include "americas/src/sub_story/game/renderer/renderer_14039dc10.h"
#include "americas/src/sub_story/game/renderer/renderer_14156f0b0.h"
#include "americas/src/sub_story/game/script/script_1419714b0.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"
#include "americas/src/sub_story/game/script/script_144f62e80.h"
#include "americas/src/sub_story/game/renderer/renderer_145010070.h"

void sub_145e854b0(struct s_145e854b0_0 *a1, struct class_1466998a0 *a2, uint32_t a3)
{
    uint8_t v1;
    uint64_t v2, v6;
    struct s_145e854b0_35 *v3;
    uint32_t v4;
    uint128_t v5, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24,
        v25, v26, v27, v28, v29, v30, v31;
    float v32, v33;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint8_t local_f8[48];
    uint8_t local_b8[64];

    v1 = *(uint8_t *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(a2->f0x3b30_64 + 8)))) + (int32_t)(a3 + 4) + 140);
    ((struct class_146698b00 *)((struct class_146698b00 *)local_f8))->ctor_2(a2, v1, a3);
    *(ptr_u *)local_f8 = (void *)&g_14669b0e0;
    v2 = sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&local_f8[8] + 0x3b30) + 8))));
    v3 = ((struct s_14001bfc0_32 *)(*(ptr_u *)&local_f8[8]));
    v4 = *(uint32_u *)(v2 + ((int64_t)*(int32_u *)&local_f8[24] << 2) + 76);
    if (v4 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v3->f0x8_64)))) {
        v5 = 0;
    } else {
        v6 = VCALL(v3, 30)(v3, v4);
        VCALL(v3, 33)(v3, (uint32_t)v6, local_f8);
        v5 = *(uint128_t *)&local_f8[16];
    }
    VCALL(v3, 17)(v3, local_f8);
    v7 = *(uint128_t *)&local_f8[16];
    v8 = v_fmul32x4(v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v7, v_shuffle32x4(v7, *(uint128_u *)&local_f8[32], 3, 0, 7, 4), 3, 3, 6, 4)), v5);
    VCALL(v3, 17)(v3, local_b8);
    v9 = *(uint128_t *)&local_b8[48];
    v10 = (uint32_t)v8;
    v11 = v_fmuladd32x4(v_shuffle32x4(v8, v8, 2, 2, 6, 6), *(uint128_u *)&local_b8[32], v_fmuladd32x4(v_shuffle32x4(v8, v8, 1, 1, 5, 5), *(uint128_u *)&local_b8[16], v_fmuladd32x4(v_shuffle32x4(v10, v10, 0, 0, 0, 0), *(uint128_u *)local_b8, v9)));
    v12 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v13 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v12), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v12, v12);
    v14 = v_shuffle32x4(v11, v9, 0, 1, 2, 7);
    v15 = v_fround_rtz32x4(v_fmul32x4(v13, v14));
    v16 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v15));
    v17 = v_shuffle32x4(v_shuffle32x4(v11, v_fmuladd32x4(v_fneg32x4(v15), u128(0x4200000042000000, 0x4200000042000000), v14), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v16, v16, 0, 0, 0, 0), v9), 0, 1, 2, 7);
    a2->vt->vf19(a2, &local_108, 1, v9);
    v18 = local_108;
    a2->vt->vf17(a2, local_f8);
    v19 = *(uint128_t *)&local_f8[16];
    v20 = v_fmul32x4(v18, v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v19, v_shuffle32x4(v19, *(uint128_u *)&local_f8[32], 3, 0, 7, 4), 3, 3, 6, 4)));
    a2->vt->vf17(a2, local_b8);
    v21 = *(uint128_t *)&local_b8[48];
    v22 = (uint32_t)v20;
    v23 = v_fmuladd32x4(v_shuffle32x4(v20, v20, 2, 2, 6, 6), *(uint128_u *)&local_b8[32], v_fmuladd32x4(v_shuffle32x4(v20, v20, 1, 1, 5, 5), *(uint128_u *)&local_b8[16], v_fmuladd32x4(v_shuffle32x4(v22, v22, 0, 0, 0, 0), *(uint128_u *)local_b8, v21)));
    v24 = v_shuffle32x4(v23, v21, 0, 1, 2, 7);
    v25 = v_fround_rtz32x4(v_fmul32x4(v13, v24));
    v26 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v25));
    local_128 = v_shuffle32x4(v_shuffle32x4(v23, v_fmuladd32x4(v_fneg32x4(v25), u128(0x4200000042000000, 0x4200000042000000), v24), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v26, v26, 0, 0, 0, 0), v21), 0, 1, 2, 7);
    sub_1415727e0(a1, &local_118, &local_128);
    v27 = local_118;
    local_138 = v_sub16x8(v17, v27);
    v28 = v_shuffle32x4(v_fsub32x4(v17, v27), local_138, 0, 1, 2, 7);
    v29 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v28, v28, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v30 = v_fmuladd32x4(v_shuffle64x2(v29, v29, 1, 3), 0x4200000042000000, v28);
    v31 = v_fmul32x4(v30, v30);
    v32 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7)));
    v33 = as_f32(rsqrtss(as_u32(v32)));
    a1->f0xb8_32 = (uint32_t)-(int32_t)(1.1754944e-38f <= v32) & as_u32(f32_fma(f32_fma(v33 * v33 * v32, -0.5f, 0.5f), v33, v33) * v32);
    *(uint128_t *)(((char *)((void *)a1)) + 48) = *(uint128_t *)(((char *)((void *)a1)) + 32);
    return;
}
