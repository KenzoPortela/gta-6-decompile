#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1456aa0e0.h"
#include "americas/src/sub_story/game/network/network_140004550.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/physics/physics_140165f30.h"
#include "americas/src/sub_story/game/task/ai_140ee0340.h"

int8_t class_146208c60::sub_1456aa0e0(struct s_14002cd70_0 *a2)
{
    uint128_t v1, v3, v4, v5, v6;
    struct s_1456aa0e0_33 *v2;
    uint128_t local_18;

    v1 = *(uint128_t *)(((char *)((void *)a2)) + 128);
    v2 = ((struct s_14002eb40_35 *)(*(ptr_u *)(a2->f0x8_64 + 32)));
    v3 = v2->f0x44_32;
    v4 = v2->f0x48_32;
    v5 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v1, v1, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v6 = v2->f0x40_32;
    local_18 = v_shuffle32x4(v_fmuladd32x4(v_shuffle32x4(v4, v4, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)a2)) + 112), v_fmuladd32x4(v_shuffle32x4(v3, v3, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)a2)) + 96), v_fmuladd32x4(v_shuffle32x4(v6, v6, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)a2)) + 80), v_fmuladd32x4(v_shuffle64x2(v5, v5, 1, 3), 0x4200000042000000, v1)))), (uint128_t)v2->f0x14_32, 0, 1, 2, 4);
    return sub_1456aa160(((struct s_140ee03b0_0 *)(((char *)((void *)this)) + 16)), ((struct s_140004550_0 *)(&local_18)));
}

int8_t sub_1456aa160(struct s_1456aa160_0 *a1, struct s_1456aa160_1 *a2)
{
    uint128_t v1, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14;
    float v2;
    uint8_t v15;

    v1 = *(uint128_t *)a2;
    v2 = a2->f0xc_f32;
    v3 = v_shuffle32x4(v_fmul32x4(v1, *(uint128_u *)(((char *)((void *)a1)) + 224)), 0, 0, 1, 2, 7);
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7))) - a1->f0xec_f32 > v2 || (v5 = v_shuffle32x4(v_fmul32x4(v1, *(uint128_u *)(((char *)((void *)a1)) + 240)), 0, 0, 1, 2, 7), v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7)), as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7))) - a1->f0xfc_f32 > v2) || (v7 = v_shuffle32x4(v_fmul32x4(v1, *(uint128_u *)(((char *)((void *)a1)) + 256)), 0, 0, 1, 2, 7), v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7)), as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7))) - a1->f0x10c_f32 > v2) || (v9 = v_shuffle32x4(v_fmul32x4(v1, *(uint128_u *)(((char *)((void *)a1)) + 272)), 0, 0, 1, 2, 7), v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7)), as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7))) - a1->f0x11c_f32 > v2) || (v11 = v_shuffle32x4(v_fmul32x4(v1, *(uint128_u *)(((char *)((void *)a1)) + 288)), 0, 0, 1, 2, 7), v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7)), as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7))) - a1->f0x12c_f32 > v2) || (v13 = v_shuffle32x4(v_fmul32x4(v1, *(uint128_u *)(((char *)((void *)a1)) + 304)), 0, 0, 1, 2, 7), v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7)), as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7))) - a1->f0x13c_f32 > v2)) {
        v15 = 0;
    } else {
        v15 = 1;
    }
    return v15;
}
