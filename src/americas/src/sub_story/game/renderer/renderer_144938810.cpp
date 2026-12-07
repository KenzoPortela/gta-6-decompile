#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144938810.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/renderer/renderer_14010ab40.h"
#include "americas/src/sub_story/game/renderer/renderer_14039dc10.h"
#include "americas/src/sub_story/game/animation/animation_1418c10e0.h"
#include "americas/src/sub_story/game/frontend/frontend_144367000.h"
#include "americas/src/sub_story/game/script/script_144f62e80.h"
#include "americas/src/sub_story/game/renderer/renderer_145010070.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_144938810(struct s_144938810_0 *a1, struct class_1466998a0 *a2, struct s_144938810_2 *a3)
{
    uint8_t v1, v6;
    uint64_t v2;
    bool v3;
    uint32_t v4, v13, v18, v19, v20, v21, v22, v36, v37, v38, v39, v40;
    struct s_144938810_34 *v5, *v41;
    uint128_t v7, v8, v10, v14, v15, v16, v23, v24, v25, v26, v27, v28, v29, v30, v35;
    void *v9;
    float v11, v12, v31, v32, v33, v34, v42, v43;
    struct s_144938810_37 *v17;
    uint32_t local_ec;
    uint128_t local_e8;
    uint64_t local_d8;

    v1 = a1->f0x60_8;
    if (v1 == 2) {
        v2 = 0;
    } else {
        v3 = v1 == 0;
        if (v1 < 2) {
            v4 = v3;
        } else {
            v4 = a1->f0x1060_32;
        }
        v2 = 1 - v4;
    }
    v5 = (struct s_144938810_34 *)a1->f0x20_64;
    v6 = *(uint8_t *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(a2->f0x3b30_64 + 8)))) + (int32_t)(v2 + 4) + 140);
    ((struct class_146698b00 *)((struct class_146698b00 *)&local_d8))->ctor_2(a2, v6, (uint32_t)v2);
    local_d8 = (uint64_t)&g_14669b0e0;
    v7 = *(uint128_t *)(((char *)((void *)a1)) + 2960);
    v8 = *(uint128_t *)(((char *)((void *)a1)) + 3120);
    v9 = (void *)a1->f0xfd0_64;
    if (v9 == NULL) {
        v10 = a1->f0xfd8_32;
    } else {
        v10 = VCALL(v9, 1)(v9, a2, v6, (uint32_t)v2);
    }
    v11 = a1->f0xfc8_f32;
    v12 = a1->f0xfcc_f32;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v13 = a1->f0x1084_32;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
    } else {
        v13 = a1->f0x1084_32;
    }
    v14 = v_shuffle32x4(v7, v7, 1, 2, 4, 7);
    v15 = v_shuffle32x4(v7, v7, 2, 0, 5, 7);
    local_ec = (v13 >> 4) & 1;
    v16 = v_fmuladd32x4(v15, u128(0x8000000080000000, 0x80000000bf800000), v_fmul32x4(v14, u128(0x3f800000, 0x0)));
    v17 = (struct s_144938810_37 *)a1->f0xf40_64;
    v18 = a1->f0x102c_32;
    v19 = a1->f0x1030_32;
    v20 = a1->f0x1024_32;
    v21 = a1->f0x1028_32;
    v22 = a1->f0x1018_32;
    v23 = v_fadd32x4(v16, v16);
    v24 = v_fadd32x4(v_fmuladd32x4(v23, v_shuffle32x4(v7, v7, 3, 3, 7, 7), 0x3f80000000000000), v_fmuladd32x4(v_fneg32x4(v15), v_shuffle32x4(v23, v23, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v23, v23, 2, 0, 5, 7), v14)));
    v25 = (uint32_t)v24;
    v26 = v_shuffle32x4(v25, v25, 0, 0, 0, 0);
    v27 = rcpps(v26);
    v28 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v27, v26, u128(0xbf800000bf800000, 0xbf800000bf800000))), v27, v27), v_shuffle32x4(v24, v24, 1, 1, 5, 5));
    v29 = rcpps(v28);
    v30 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v28 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
    v31 = as_f32((uint32_t)v_select32x4(v30, v_fmuladd32x4(v_fmuladd32x4(v28, v29, u128(0xbf800000bf800000, 0xbf800000bf800000)), v29, v_fneg32x4(v29)), v28));
    v32 = v31 * v31;
    v33 = v32 * v32;
    v34 = f32_fma(v33 * v33 * v31, f32_fma(v32, f32_fma(v32, f32_fma(v32, f32_fma(v32, 0.0028662258f, -0.016165737f), 0.042909615f), -0.07528964f), 0.10656264f), f32_fma(v32 * v31, f32_fma(v32, f32_fma(v32, -0.142089f, 0.19993551f), -0.33333147f), as_f32((uint32_t)v30 & (((uint32_t)v28 & 0x80000000) | 0x3fc90fdb)) + v31));
    v35 = v_shuffle32x4(v24, v24, 1, 1, 3, 3);
    v36 = a1->f0x1034_32;
    v37 = v5->f0x8c_32;
    v38 = v5->f0x90_32;
    v39 = v17->f0x780_32;
    v40 = v17->f0x784_32;
    local_e8 = v8;
    sub_144367000(((struct s_144367000_0 *)(a3)), &local_e8, v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f == as_f32((uint32_t)v24)), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v35)), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(insert128(v24, (uint32_t)-(int32_t)(as_f32((uint32_t)v24) < 0.0f), 0, 32), insert128(0x3b3bd74a, as_u32(v34 + as_f32((uint32_t)v_select32x4(insert128(v35, (uint32_t)-(int32_t)(as_f32((uint32_t)v35) < 0.0f), 0, 32), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)))), 0, 32), insert128(0x3b3bd74a, as_u32(v34), 0, 32))), insert128(v10, as_u32(f32_fma(v12 - v11, as_f32((uint32_t)v10), v11)), 0, 32), v22, v21, v20, v19, v18, v36, v37, v38, v39, v40, ((uint64_t)(&local_ec)));
    v41 = (struct s_144938810_34 *)a1->f0x20_64;
    v42 = f32_min_x86(f32_max_x86(as_f32((uint32_t)sub_144938cc0(((struct s_144938cc0_0 *)(v41)), a1->f0x1034_32)), 0.1f), 1.0f);
    a3->f0xa4_f32 = v42;
    a3->f0xa8_f32 = f32_max_x86(a3->f0xa8_f32, v42);
    v43 = f32_min_x86(f32_max_x86(as_f32((uint32_t)sub_1418c1440(((struct s_140047cc0_0 *)(v41)))), 0.1f), 1.0f);
    a3->f0xa8_f32 = v43;
    a3->f0xa4_f32 = f32_min_x86(v42, v43);
    a3->f0xb4_f32 = f32_min_x86(f32_max_x86(a1->f0x101c_f32, 0.0f), 1.0f);
    a3->f0xbc_f32 = f32_min_x86(f32_max_x86(a1->f0x1020_f32, 0.0f), 1.0f);
    *(uint128_t *)a3 = *(uint128_t *)(((char *)((void *)a1)) + 3616);
    return;
}

float sub_144938cc0(struct s_144938cc0_0 *a1, float a2)
{
    float v1;

    v1 = a1->f0x9c_f32;
    return f32_fma(a2, a1->f0xa0_f32 - v1, v1);
}
