#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14559b350.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/physics/physics_1401edba0.h"
#include "americas/src/sub_story/game/peds/peds_1402380c0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

struct s_14002cd70_0 *class_146622660::sub_14559b350(float a2, void *a3, void *a4)
{
    struct s_14559b350_16 *v1;
    uint128_t v2, v3, v4, v5, v7, v8, v9, v10, v11, v12, v17, v18, v19, v20, v21, v22, v23, v25, v26,
        v27, v28, v29;
    void *v6, *v24;
    float v13, v14, v15, v16;

    v1 = (struct s_14559b350_16 *)this->f0x8_64;
    if ((v1->f0x1a_8 & 1) != 0) {
        return v1;
    }
    if (this->f0x2f8_32 == 0) {
        return v1;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_149dd71e8)));
    v2 = *(uint128_t *)&g_146d82770;
    v3 = v_shuffle32x4(v_fmul32x4(v2 ^ u128(0x8000000080000000, 0x8000000080000000), *(uint128_u *)a4), 0, 0, 1, 2, 7);
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    this->f0x2f4_f32 = f32_max_x86(f32_max_x86(0.0f, f32_min_x86(1.0f, 1.0f - as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7)))) * a2), this->f0x2f4_f32);
    v5 = *(uint128_t *)(((char *)((void *)this)) + 192);
    v6 = ((char *)((void *)this)) + 416;
    v7 = *(uint128_t *)v6;
    v8 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v5, v5, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v9 = v_fmuladd32x4(v_shuffle64x2(v8, v8, 1, 3), 0x4200000042000000, v5);
    v10 = v_fsub32x4(*(uint128_t *)a3, v9);
    v11 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
    v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
    v13 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7)));
    v14 = as_f32(rsqrtss(as_u32(v13)));
    v15 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v13), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v14 * v14 * v13, -0.5f, 0.5f), v14, v14) * v13), 0, 32)));
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v7, 0)) & 7) == 0) {
        *(uint128_t *)v6 = v_shuffle32x4(v9, v7, 0, 1, 2, 7);
        v16 = v15;
    } else {
        v16 = f32_min_x86(as_f32((uint32_t)v_shuffle32x4(v7, v7, 3, 3, 7, 7)), v15);
    }
    this->f0x1ac_f32 = v16;
    if (this->f0x2f8_32 == 1) {
        v17 = *(uint128_t *)a4;
        v18 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v2, v2, 2, 0, 5, 7)), v_shuffle32x4(v17, v17, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v17, v17, 2, 0, 5, 7), v_shuffle32x4(v2, v2, 1, 2, 4, 7)));
        v19 = v_shuffle32x4(v_fmul32x4(v18, v18), 0, 0, 1, 2, 7);
        v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
        v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
        v22 = rsqrtps(v21);
        v23 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v21) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v22, v22), v21), u128(0x3f0000003f000000, 0x3f0000003f000000)), v22, v22), v18);
        v24 = ((char *)((void *)this)) + 400;
        *(uint128_t *)v24 = v23;
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v23, 0)) & 7) == 0) {
            v25 = *(uint128_t *)(((char *)((void *)this)) + 224);
            v26 = v_shuffle32x4(v_fmul32x4(v25, v25), 0, 0, 1, 2, 7);
            v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
            v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
            v29 = rsqrtps(v28);
            *(uint128_t *)v24 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v28) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v29, v29), v28), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v29, v29), v25);
        }
    }
    return ((struct s_14002cd70_0 *)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_149dd71e8)))));
}
