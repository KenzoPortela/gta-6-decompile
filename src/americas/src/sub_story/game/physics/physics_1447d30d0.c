#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1447d30d0.h"

void sub_1447d30d0(struct s_1447d30d0_0 *a1, void *a2, void *a3)
{
    v256_t v1, v2, v3, v4;
    float v5, v16, v18;
    uint128_t v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v17, v19;

    v1 = *(v256_t *)a2;
    v2 = v_fadd32x8(v_fcmp_oeq32x8(v1, v256(0, 0, 0, 0)), v1);
    v3 = concat256_128(rcpps(extract128_256(v2, 128)), rcpps(trunc128_256(v2)));
    v4 = v_fmul32x8(v_fmuladd32x8(v_fneg32x8(v_fmuladd32x8(v3, v2, v256(0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000))), v3, v3), *(v256_u *)a3);
    v5 = as_f32((uint32_t)v_shuffle64x2(trunc128_256(v4), trunc128_256(v4), 1, 2));
    v6 = v_shuffle32x4(trunc128_256(v4), extract128_256(v4, 128), 0, 4, -1, -1);
    v7 = v_fmul32x4(v6, *(uint128_u *)&a1->f0x70_64);
    a1->f0x78_f32 = v5 * a1->f0x78_f32;
    a1->f0x70_64 = v7;
    v8 = v_fmul32x4(v6, *(uint128_u *)&a1->f0x80_64);
    a1->f0x88_f32 = v5 * a1->f0x88_f32;
    a1->f0x80_64 = v8;
    v9 = v_fmul32x4(v6, *(uint128_u *)&a1->f0x90_64);
    a1->f0x98_f32 = v5 * a1->f0x98_f32;
    a1->f0x90_64 = v9;
    v10 = v_fmul32x4(v6, *(uint128_u *)&a1->f0xa0_64);
    a1->f0xa8_f32 = v5 * a1->f0xa8_f32;
    v11 = v_shuffle32x4(trunc128_256(v4), trunc128_256(v4), 3, 3, 7, 7);
    a1->f0xa0_64 = v10;
    v12 = v_shuffle32x4(extract128_256(v4, 128), trunc128_256(v4), 0, 5, 2, 3);
    v13 = v_shuffle32x4(v12, v12, 1, 0, 6, 7);
    v14 = v_fmul32x4(v13, *(uint128_u *)&a1->f0xb0_64);
    a1->f0xb8_f32 = as_f32((uint32_t)v11) * a1->f0xb8_f32;
    a1->f0xb0_64 = v14;
    v15 = v_fmul32x4(v13, *(uint128_u *)&a1->f0xc0_64);
    a1->f0xc8_f32 = as_f32((uint32_t)v11) * a1->f0xc8_f32;
    a1->f0xc0_64 = v15;
    v16 = as_f32((uint32_t)v11) * a1->f0xd8_f32;
    v17 = v_fmul32x4(v13, *(uint128_u *)&a1->f0xd0_64);
    a1->f0xd8_f32 = v16;
    a1->f0xd0_64 = v17;
    v18 = as_f32((uint32_t)v11) * a1->f0xe8_f32;
    v19 = v_fmul32x4(v13, *(uint128_u *)&a1->f0xe0_64);
    a1->f0xe8_f32 = v18;
    a1->f0xe0_64 = v19;
    VCALL(a1, 24)(a1, insert128(v11, as_u32(v18), 0, 32), insert128(v11, as_u32(v16), 0, 32), v17); return;
}
