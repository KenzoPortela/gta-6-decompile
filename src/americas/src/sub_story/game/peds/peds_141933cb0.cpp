#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141933cb0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/network/network_14003bd80.h"
#include "americas/src/sub_story/game/script/script_1401938d0.h"
#include "americas/src/sub_story/game/animation/animation_14036e8c0.h"
#include "americas/src/sub_story/game/renderer/renderer_14039dc10.h"
#include "americas/src/sub_story/game/task/ai_1404c2f00.h"
#include "americas/src/sub_story/game/camera/camera_140b97d60.h"
#include "americas/src/sub_story/game/animation/animation_1418e7400.h"
#include "americas/src/sub_story/game/renderer/renderer_141b779e0.h"
#include "americas/src/sub_story/game/physics/physics_144e46cc0.h"
#include "americas/src/sub_story/game/animation/animation_144e4cd10.h"
#include "americas/src/sub_story/game/script/script_144f62370.h"
#include "americas/src/sub_story/game/script/script_144f62e80.h"
#include "americas/src/sub_story/game/peds/peds_144fe4690.h"
#include "americas/src/sub_story/game/renderer/renderer_145010070.h"

void sub_141933cb0(struct class_146698980 *a1, struct class_146699460 *a2)
{
    uint16_t v1;
    struct s_141933cb0_32 *v2;
    float v3;
    uint8_t v4;
    void *v5;
    uint32_t local_a8;
    uint8_t local_98[16];
    uint8_t local_78[32];

    v1 = a1->f0x118_32;
    if (((uint8_t)v1 & 8) != 0) {
        return;
    }
    if ((v1 >> 10) & 1) {
        a1->f0x61_8 = 1;
        a1->f0x62_8 = a1->f0x62_8 & 0xfd;
    } else {
        v2 = (struct s_141933cb0_32 *)a1->f0x20_64;
        sub_141933dd0(a1, a2);
        if (!(v2->f0x40_f32 > a1->f0x48_f32 - a1->f0x90_f32) && (a1->f0x166_8 & 1) != 0) {
            v3 = a1->f0x94_f32;
            v4 = *(uint8_t *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(a2->f0x3b30_64 + 8)))) + 144);
            ((struct class_146698b00 *)((struct class_146698b00 *)local_98))->ctor_2(a2, v4, 0);
            *(ptr_u *)local_98 = (void *)&g_14669b150;
            sub_144e48af0(((struct s_14212dc80_1 *)(local_98)), &local_a8);
            v5 = *(ptr_u *)&local_98[8];
            VCALL(v5, 17)(v5, local_78);
            if (!((*(float_u *)&local_78[28] + 1.0f) * as_f32(local_a8) * v2->f0x48_f32 > v3)) {
                sub_141b779e0(a1, a2, 0);
            }
        }
    }
    return;
}

void sub_141933dd0(struct class_146698980 *a1, struct class_146699460 *a2)
{
    struct s_144e4df70_0 *v1;
    struct s_141933dd0_32 *v2;
    uint128_t v3, v5, v6, v7, v8, v9, v10, v11, v12, v13, v16, v17, v18, v20, v22, v23, v24, v25;
    struct s_141933dd0_35 *v4;
    float v14, v15, v19, v21;
    uint128_t local_a8;
    uint8_t local_98[48];

    v1 = (struct s_144e4df70_0 *)sub_14036ec00(((struct s_14036ec00_0 *)(a1->f0x10_64)));
    v2 = (struct s_141933dd0_32 *)a1->f0x20_64;
    a2->vt->vf22(a2, &local_a8);
    if (*(uint8_t *)(sub_144f62370(((struct class_146696f80 *)(*(uint64_u *)(a2->f0x3b30_64 + 8)))) + 123) != 1) {
        v3 = local_a8;
    } else {
        v4 = (struct s_141933dd0_35 *)sub_144f62370(((struct class_146696f80 *)(*(uint64_u *)(a2->f0x3b30_64 + 8))));
        v5 = v4->f0x40_32;
        v6 = v4->f0x44_32;
        v7 = v4->f0x48_32;
        a2->vt->vf17(a2, local_98);
        v8 = *(uint128_t *)local_98;
        v9 = *(uint128_t *)&local_98[32];
        v10 = *(uint128_t *)&local_98[16];
        v11 = v_shuffle32x4(v8, v9, 0, 4, 1, 5);
        v12 = v_shuffle32x4(v10, 0, 0, 4, 1, 5);
        v3 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v7, v7, 0, 0, 0, 0)), v_shuffle32x4(v_shuffle32x4(v8, v9, 2, 6, 3, 7), v_shuffle32x4(v10, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v6, v6, 0, 0, 0, 0), v_shuffle32x4(v11, v12, 2, 6, 3, 7), v_fmul32x4(v_shuffle32x4(v11, v12, 0, 4, 1, 5), v_shuffle32x4(v5, v5, 0, 0, 0, 0))))), local_a8);
    }
    v13 = v_shuffle32x4(v3, v3, 1, 1, 3, 3);
    v14 = as_f32((uint32_t)v13) * v2->f0x54_f32;
    v15 = v2->f0x5c_f32;
    v16 = (uint128_t)as_u32(v15) ^ u128(0x8000000080000000, 0x8000000080000000);
    v17 = v_select32x4(insert128(v13, (uint32_t)-(int32_t)(v14 < as_f32((uint32_t)v16)), 0, 32), v16, (uint128_t)as_u32(f32_min_x86(v15, v14)));
    v18 = powf(v2->f0x58_32, a1->f0x40_32);
    v19 = as_f32((uint32_t)v18) * a1->f0x9c_f32;
    v20 = insert128(v18, as_u32(v19), 0, 32);
    a1->f0x9c_f32 = v19;
    v21 = as_f32((uint32_t)v17 & 0x7fffffff);
    if (v21 > as_f32((uint32_t)(v20 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)))) {
        sub_144e4df00(v1, 0x8b15a5ad, v17);
        a1->f0x9c_32 = v17;
    } else {
        sub_144e4df00(v1, 0x8b15a5ad, v20);
    }
    v22 = (uint128_t)as_u32(v21 / v2->f0x54_f32);
    v23 = v_shuffle32x4(v22, v22, 0, 0, 0, 0);
    if (a1->f0x11c_32 == 1) {
        v24 = v2->f0x6c_32;
        v23 = v_fmin_x86_32x4(v_fmax_x86_32x4(v23, 0), v_shuffle32x4(v24, v24, 0, 0, 0, 0));
    }
    v25 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v17)), 0xbe8a3d71, 0x3e8a3d71);
    *(uint128_t *)local_98 = v_fmuladd32x4(v23, u128(0x3e19999a00000000, 0x3e8000003e19999a), u128(0x3d4ccccd00000000, 0x3d4ccccd3d4ccccd));
    sub_144fe4690(v1, 0x32e79cb2, local_98);
    *(uint128_t *)local_98 = v_fmuladd32x4(v23, v_shuffle32x4(u128(0x3e428f5c3dccccc8, 0x3e428f5c), v25, 0, 4, 2, 3), u128(0xbf333333, 0x0));
    sub_144fe4690(v1, 0xb02498b1, local_98);
    return;
}
