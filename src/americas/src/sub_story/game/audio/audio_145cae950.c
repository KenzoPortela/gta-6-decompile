#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145cae950.h"
#include "americas/src/sub_story/game/audio/audio_1400095a0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/physics/physics_140104a00.h"
#include "americas/src/sub_story/game/stats/stats_14026e850.h"
#include "americas/src/sub_story/game/vfx/vfx_14051ab40.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/network/network_14553f3b0.h"

void sub_145cae950(struct s_145cae950_0 *a1, void *a2, float a3)
{
    uint128_t v1, v3, v7, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v26, v27,
        v28, v29;
    struct s_145cae950_32 *v2;
    uint64_t v4, v23;
    uint32_t v5;
    struct s_145cae950_35 *v6;
    struct s_145cae950_34 *v8;
    void *v24;
    float v25;
    uint64_t local_d8;
    uint64_t local_d0;
    uint8_t local_c8[16];
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;

    v1 = *(uint128_t *)((void *)a1 + 176);
    v2 = *(ptr_u *)&g_14abbf348;
    __unknown("unlifted vcvtps2ph",   -1.0f,   &v3);
    local_a8 = v1;
    v4 = a1->f0x118_64;
    v5 = (uint32_t)(uint16_t)v3 | 0x10000;
    sub_14026e850(&local_98, *(uint64_u *)(v2->f0x28_64 + (((uint32_t)v4 & 0xffff) << 4)), v4, &local_a8, v5);
    sub_14051b850(a1, local_c8);
    sub_14553f3b0(*(uint32_u *)(a1->f0x1160_64 + 156), a1->f0x11ae_16, &local_d8);
    sub_14026e850(&local_b8, *(uint64_u *)(a1->f0x1160_64 + 56), local_d8, local_c8, v5);
    v6 = (struct s_145cae950_35 *)a1->f0x1180_64;
    v7 = v_fsub32x4(local_b8, local_98);
    v8 = *(ptr_u *)(a1->f0x1160_64 + 56);
    v9 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
    v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    v12 = rsqrtps(v11);
    v13 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v11) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v12, v12), v11), u128(0x3f0000003f000000, 0x3f0000003f000000)), v12, v12), v11);
    v14 = rcpps(v13);
    v15 = v6->f0x14_32;
    v16 = v_select32x4(v_fcmp_olt32x4(u128(0x40a0000040a00000, 0x40a0000040a00000), v13), v_fmul32x4(v_fmul32x4(v7, u128(0x40a0000040a00000, 0x40a0000040a00000)), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v13, v14, u128(0xbf800000bf800000, 0xbf800000bf800000))), v14, v14)), v7);
    v17 = v6->f0x10_32;
    v18 = v6->f0x18_32;
    v19 = v_fmuladd32x4(v_shuffle32x4(v18, v18, 0, 0, 0, 0), *(uint128_u *)((void *)v8 + 112), v_fmuladd32x4(v_shuffle32x4(v15, v15, 0, 0, 0, 0), *(uint128_u *)((void *)v8 + 96), v_fmul32x4(v_shuffle32x4(v17, v17, 0, 0, 0, 0), *(uint128_u *)((void *)v8 + 80))));
    v20 = v_shuffle32x4(v_fmul32x4(v16, v19), 0, 0, 1, 2, 7);
    v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
    sub_144e43930(v8, &local_d0);
    v22 = VCALL(v8, 7)(v8, local_d0, 1, 0, 0);
    v23 = a1->f0x118_64;
    v24 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + (((uint32_t)v23 & 0xffff) << 4));
    v25 = as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(v24, 7))(v24, v23, 1, 0, 0));
    v26 = (uint128_t)as_u32(a3);
    v27 = v_shuffle32x4(v26, v26, 0, 0, 0, 0);
    v28 = rcpps(v27);
    v29 = (uint128_t)as_u32(1.0f - v25 / (v25 + as_f32((uint32_t)v22)));
    *(uint128_t *)a2 = v_fmul32x4(v_fmuladd32x4(v19, v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7)), v_fneg32x4(v16)), v_fmul32x4(v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fmuladd32x4(v_fmuladd32x4(v28, v27, u128(0xbf800000bf800000, 0xbf800000bf800000)), v28, v_fneg32x4(v28))), v_shuffle32x4(v29, v29, 0, 0, 0, 0)));
    return;
}
