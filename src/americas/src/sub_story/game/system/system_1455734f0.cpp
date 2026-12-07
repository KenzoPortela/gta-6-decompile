#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1455734f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140327f80.h"
#include "americas/src/sub_story/game/system/system_14067aab0.h"
#include "americas/src/sub_story/game/camera/camera_140f04c10.h"
#include "americas/src/sub_story/game/physics/physics_144db77b0.h"
#include "americas/src/sub_story/game/system/system_144e32130.h"
#include "americas/src/sub_story/game/animation/animation_144e4cd10.h"
#include "americas/src/sub_story/game/audio/audio_144ef36c0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/peds/peds_144fe4690.h"
#include "americas/src/sub_story/game/script/script_14520b510.h"

uint64_t class_1463d1170::vf4()
{
    void *v1;
    struct s_1455734f0_33 *v2;
    struct s_144e32130_0 *v3;
    uint128_t v4, v5, v6, v7, v8, v11, v12, v13, v14, v15, v16, v17, v18;
    float v9, v10;
    uint128_t local_e8;
    uint128_t local_d8;
    uint8_t local_c8[48];
    uint8_t local_88[28];

    v1 = *(ptr_u *)(this->f0x1d0_64 + 8);
    v2 = ((struct s_140001440_32 *)(*(ptr_u *)v1));
    v3 = ((struct s_140328060_0 *)(*(ptr_u *)(sub_144db7870(v1) + 128)));
    if (v3 != NULL) {
        v4 = *(uint128_t *)(((char *)(sub_144e32130(v3))) + 48);
        v5 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v4, v4, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        sub_144f2b0e0(&local_d8);
        v6 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v5, v5, 1, 3)), 0x4200000042000000, v_fneg32x4(v4)), local_d8);
        v7 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
        v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
        v9 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7)));
        v10 = as_f32(rsqrtss(as_u32(v9)));
        sub_144e4df00(((struct s_14003bdc0_0 *)(((char *)((void *)this)) + (uint64_t)this->f0x10_32 * 48 + 24)), 0x7ba74267, insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v9), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v10 * v10 * v9, -0.5f, 0.5f), v10, v10) * v9), 0, 32));
    }
    sub_144ef49b0(((void *)(sub_144fa1020(v2->f0x9c_32))), 1, local_88);
    v11 = *(uint32_u *)&local_88[16];
    v12 = *(uint32_u *)&local_88[20];
    v13 = *(uint32_u *)&local_88[24];
    sub_14520bd90(local_c8);
    v14 = *(uint128_t *)local_c8;
    v15 = *(uint128_t *)&local_c8[32];
    v16 = *(uint128_t *)&local_c8[16];
    v17 = v_shuffle32x4(v14, v15, 0, 4, 1, 5);
    v18 = v_shuffle32x4(v16, 0, 0, 4, 1, 5);
    local_e8 = v_fmuladd32x4(v_shuffle32x4(v13, v13, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v14, v15, 2, 6, 3, 7), v_shuffle32x4(v16, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_fmuladd32x4(v_shuffle32x4(v12, v12, 0, 0, 0, 0), v_shuffle32x4(v17, v18, 2, 6, 3, 7), v_fmul32x4(v_shuffle32x4(v17, v18, 0, 4, 1, 5), v_shuffle32x4(v11, v11, 0, 0, 0, 0))));
    return sub_144fe4690(((struct s_14003bdc0_0 *)(((char *)((void *)this)) + (uint64_t)this->f0x10_32 * 48 + 24)), 0x48c3d321, &local_e8);
}
