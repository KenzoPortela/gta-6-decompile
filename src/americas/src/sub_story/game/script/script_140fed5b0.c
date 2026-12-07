#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_140fed5b0.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/system/system_14005b720.h"

void sub_140fed5b0(struct class_14667ad00 *a1, void *a2, uint8_t a3)
{
    uint128_t v1;
    uint64_t v2;
    uint128_t local_48;
    uint128_t local_38;

    if (a1->f0x518_8 <= a3) {
        local_48 = v_fmul32x4(u128(0x3d0888893d088889, 0x3d0888893d088889), *(uint128_u *)a2);
        sub_140fed640(&local_38, &local_48, (void *)a1 + 768, a3);
        v1 = rcpps(u128(0x3d0888893d088889, 0x3d0888893d088889));
        v2 = *(uint64_u *)((void *)a1 + ((uint64_t)a3 << 3) + 784) + 432;
        *(uint128_t *)v2 = v_fmuladd32x4(local_38, v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v1), u128(0x3d0888893d088889, 0x3d0888893d088889), u128(0x3f8000003f800000, 0x3f8000003f800000)), v1, v1), *(uint128_u *)v2);
    }
    return;
}

void sub_140fed640(void *a1, struct s_140fed640_1 *a2, void *a3, uint8_t a4)
{
    void *v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v16, v17, v18, v19;
    float v15;

    v1 = *(ptr_u *)(a3 + ((uint64_t)a4 << 3) + 16);
    v2 = *(uint128_t *)(v1 + 16);
    v3 = *(uint128_t *)v1;
    v4 = *(uint128_t *)(v1 + 32);
    v5 = *(uint128_t *)(v1 + 272);
    v6 = v_shuffle32x4(v2, 0, 0, 4, 1, 5);
    v7 = v_shuffle32x4(v3, v4, 0, 4, 1, 5);
    v8 = a2->f0x0_32;
    v9 = a2->f0x4_32;
    v10 = a2->f0x8_32;
    v11 = rcpps(v5);
    v12 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v_shuffle32x4(v3, v4, 2, 6, 3, 7), v_shuffle32x4(v2, 0, 2, 6, 3, 7), 0, 4, 1, 5)), v_shuffle32x4(v10, v10, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v7, v6, 2, 6, 3, 7), v_shuffle32x4(v9, v9, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v7, v6, 0, 4, 1, 5), v_shuffle32x4(v8, v8, 0, 0, 0, 0))))), v_fmuladd32x4(v_fmuladd32x4(v11, v5, u128(0xbf800000bf800000, 0xbf800000bf800000)), v11, v_fneg32x4(v11)));
    v13 = (uint32_t)v12;
    v14 = v_fmuladd32x4(v4, v_shuffle32x4(v12, v12, 2, 2, 6, 6), v_fmuladd32x4(v2, v_shuffle32x4(v12, v12, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v13, v13, 0, 0, 0, 0), v3)));
    v15 = as_f32((uint32_t)v_shuffle64x2(v14, v14, 1, 2));
    v16 = v_fmul32x4(v_fmax_x86_32x4(v14 ^ u128(0x8000000080000000, 0x8000000080000000), v14), u128(0x3d0261363d026136, 0x3d0261363d026136));
    v17 = (uint128_t)as_u32(f32_max_x86(f32_max_x86(f32_max_x86(as_f32((uint32_t)v16), as_f32((uint32_t)v_shuffle32x4(v16, v16, 1, 1, 3, 3))), f32_max_x86(as_f32(as_u32(v15) ^ 0x80000000), v15) * 0.03183099f), 1.0f));
    v18 = v_shuffle32x4(v17, v17, 0, 0, 0, 0);
    v19 = rcpps(v18);
    *(uint128_t *)a1 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v19, v18, u128(0xbf800000bf800000, 0xbf800000bf800000))), v19, v19), *(uint128_u *)a2);
    return;
}
