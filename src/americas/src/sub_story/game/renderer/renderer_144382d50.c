#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144382d50.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"

int32_t sub_144382d50(struct s_144382d50_0 *a1, void *a2, void *a3)
{
    uint128_t v1, v4, v5, v6, v7, v8, v9, v10, v11, v13, v14, v15, v16, v17;
    void *v2;
    float v3;
    uint32_t v12;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint8_t local_88[16];
    uint128_t local_78;
    uint128_t local_68;

    v1 = sub_14002c700(a1);
    v2 = (void *)a1->f0x0_64;
    v3 = as_f32((uint32_t)v1) * as_f32((uint32_t)v1);
    VCALL(v2, 3)(v2, &local_68);
    VCALL(a2, 3)(a2, &local_78);
    v4 = local_68;
    v5 = local_78;
    local_c8 = v_sub16x8(v5, v4);
    v6 = v_shuffle32x4(v_fsub32x4(v5, v4), local_c8, 0, 1, 2, 7);
    v7 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v6, v6, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v8 = v_fmuladd32x4(v_shuffle64x2(v7, v7, 1, 3), 0x4200000042000000, v6);
    local_a8 = v8;
    v9 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
    v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    v11 = (uint32_t)v1;
    local_b8 = v_shuffle32x4(v11, v11, 0, 0, 0, 0);
    v12 = ((uint64_t)&local_68 & 0xffffffffffffff00) | (uint8_t)(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7))) >= v3);
    sub_14002c6b0(&local_98, local_88, &local_b8, &local_a8);
    v13 = v_fadd32x4(v4, local_98);
    local_d8 = v4;
    v14 = v_shuffle32x4(v13, local_d8, 0, 1, 2, 7);
    v15 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v16 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v15), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v15, v15), v14));
    v17 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v16));
    *(uint128_t *)a3 = v_shuffle32x4(v_shuffle32x4(v14, v_fmuladd32x4(v_fneg32x4(v16), u128(0x4200000042000000, 0x4200000042000000), v14), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v17, v17, 0, 0, 0, 0), v14), 0, 1, 2, 7);
    return v12;
}
