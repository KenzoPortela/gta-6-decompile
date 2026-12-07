#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_14521cff0.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/audio/audio_1400c0dc0.h"
#include "americas/src/sub_story/game/physics/physics_1401ce7c0.h"
#include "americas/src/sub_story/game/animation/animation_14036e8c0.h"
#include "americas/src/sub_story/game/animation/animation_1408249e0.h"
#include "americas/src/sub_story/game/system/system_144e3f350.h"
#include "americas/src/sub_story/game/animation/animation_144f92480.h"
#include "americas/src/sub_story/game/peds/peds_1450711d0.h"
#include "americas/src/sub_story/game/animation/animation_14521d280.h"
#include "americas/src/sub_story/game/animation/animation_14521d290.h"
#include "americas/src/sub_story/game/animation/animation_14521d3d0.h"
#include "americas/src/sub_story/game/animation/animation_14521d490.h"

void sub_14521cff0(void *a1, struct class_14655f2f0 *a2, float a3, float a4)
{
    uint64_t v1, v3;
    uint128_t v2, v4;

    v1 = (uint64_t)a2->vt->vf4__purecall;
    if (__builtin_expect(!!(v1 != (uint64_t)class_14655f2f0__vf4), 0)) {
        v2 = ((fn_t)v1)(a2);
        v3 = (uint64_t)a2->vt->vf4__purecall;
        if (v3 != (uint64_t)class_14655f2f0__vf4) {
            v4 = ((fn_t)v3)(a2);
            sub_14521d090(a1, a2, insert128(v4, as_u32(as_f32((uint32_t)v4) * a3), 0, 32), insert128(v2, as_u32(as_f32((uint32_t)v2) * a4), 0, 32)); return;
        }
    } else {
        v2 = class_14655f2f0__vf4(a2);
    }
    v4 = class_14655f2f0__vf4(a2);
    sub_14521d090(a1, a2, insert128(v4, as_u32(as_f32((uint32_t)v4) * a3), 0, 32), insert128(v2, as_u32(as_f32((uint32_t)v2) * a4), 0, 32)); return;
}

void sub_14521d090(void *a1, struct class_14655f2f0 *a2, uint128_t a3, float a4)
{
    float v1;
    uint128_t v2, v7, v8, v9, v10, v11, v12, v13, v14;
    struct s_14521d090_32 *v3;
    struct s_14521d090_33 *v4;
    struct s_14521d090_34 *v5;
    struct s_14521d090_35 *v6;
    uint128_t local_1b8;
    uint8_t local_1a8[16];
    uint8_t local_190[72];
    uint64_t local_148;
    uint8_t local_138[24];
    uint8_t local_f8[144];

    v1 = as_f32((uint32_t)a3) - a4;
    if (1e-6f >= f32_max_x86(as_f32((uint32_t)(insert128(a3, as_u32(v1), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000))), v1)) {
        v2 = u128(0x3f80000000000000, 0x0);
    } else {
        sub_144f92480(local_190);
        local_148 = 0;
        sub_14521d290(local_190, &local_148, 12);
        sub_1403706f0(local_190, 0x103ca38a, 0, 0);
        sub_14521d3d0(local_138, local_190, local_f8, 144, 1);
        *(uint64_u *)&local_138[16] = *(uint64_u *)&g_1498fb0a0;
        *(uint64_u *)local_1a8 = 0;
        *(uint64_u *)&local_1a8[8] = 0x3f80000000000000;
        local_1b8 = u128(0x3f80000000000000, 0x0);
        sub_14521d490(a2, local_138, __noarg);
        v3 = *(ptr_u *)&local_138[8];
        v4 = (struct s_14521d090_33 *)v3->f0x0_64;
        sub_1401cfec0(*(uint64_u *)local_138, v4, v3->f0x30_32, v4->f0x4_32, v4->f0x0_32, local_1a8);
        sub_14521d490(a2, local_138, __noarg);
        v5 = *(ptr_u *)&local_138[8];
        v6 = (struct s_14521d090_35 *)v5->f0x0_64;
        sub_1401cfec0(*(uint64_u *)local_138, v6, v5->f0x30_32, v6->f0x4_32, v6->f0x0_32, &local_1b8);
        v7 = local_1b8;
        v8 = *(uint32_u *)&local_1a8[12];
        v9 = *(uint32_u *)local_1a8;
        v10 = *(uint32_u *)&local_1a8[4];
        v11 = *(uint32_u *)&local_1a8[8];
        v12 = v7 ^ u128(0x8000000080000000, 0x8000000080000000);
        v13 = v_shuffle32x4(v12, v7, 0, 5, 2, 7);
        v14 = v_shuffle32x4(v12, v7, 4, 1, 2, 7);
        sub_144e3f350(local_138);
        sub_14521d280(local_190);
        v2 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v11, v11, 0, 0, 0, 0)), v_shuffle32x4(v14, v14, 1, 0, 7, 6), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v10, v10, 0, 0, 0, 0), v_shuffle64x2(v7, v12, 1, 2), v_fmuladd32x4(v_shuffle32x4(v9, v9, 0, 0, 0, 0), v_shuffle32x4(v13, v13, 3, 2, 5, 4), v_fneg32x4(v_fmul32x4(v_shuffle32x4(v8, v8, 0, 0, 0, 0), v7))))));
    }
    *(uint128_t *)a1 = v2;
    return;
}
