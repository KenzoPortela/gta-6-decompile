#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144604f10.h"
#include "americas/src/sub_story/game/renderer/renderer_140d80680.h"
#include "americas/src/sub_story/game/physics/physics_144604eb0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/audio/audio_144ea4d00.h"
#include "americas/src/sub_story/game/renderer/renderer_144f46d60.h"
#include "americas/src/sub_story/game/stats/stats_1450a0aa0.h"

int8_t class_146645500::vf4()
{
    struct s_144604f10_33 *v1;
    uint8_t v2;
    uint128_t v3, v5, v6, v11, v12, v13, v14, v15, v16, v17, v18, v20, v21, v22, v23, v24, v25, v26, v27,
        v28, v29, v30, v31, v32, v33, v34, v35, v36, v37;
    float v4, v9, v10, v19;
    void *v7;
    uint64_t v8;
    uint8_t local_108[16];
    uint8_t local_f8[16];
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;

    v1 = ((struct s_140d80780_35 *)(*(ptr_u *)(sub_144ea4d00() + 200)));
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0xfa_8;
    if (v2 > 6 || !(((uint32_t)98 >> ((uint32_t)v2 & 0x1f)) & 1)) {
        return 0;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 144))(v1, 1)   == 0) {
        return 0;
    }
    v3 = *(uint128_t *)(((char *)((void *)v1)) + 112);
    local_c8 = v3;
    sub_144dc3790(&local_c8, local_108);
    v4 = *(float_u *)&local_108[8];
    local_d8 = v3;
    sub_144dc3790(&local_d8, local_108);
    v5 = *(uint32_u *)&local_108[4];
    local_e8 = v3;
    sub_144dc3790(&local_e8, local_f8);
    ((void (*)(FD_ANYARGS))sub_144f46f40)(*(uint32_u *)local_f8, v5, __noarg, __noarg,   &v6);
    v7 = (void *)sub_1450a0aa0();
    *(uint128_t *)local_108 = 0;
    *(uint128_t *)local_f8 = 0;
    v8 = sub_1450a0ab0(v7, 1, local_108, local_f8);
    if ((uint8_t)v8 == 0) {
        v9 = v4;
        v10 = as_f32((uint32_t)v6);
        return v9 - v10 >= this->f0x10_f32;
    }
    v11 = *(uint128_t *)(((char *)((void *)v1)) + 80);
    v12 = *(uint32_u *)&local_108[8];
    v13 = v_shuffle32x4(v12, v12, 0, 0, 0, 0);
    v14 = *(uint128_t *)(((char *)((void *)v1)) + 96);
    v15 = v_fmuladd32x4(*(uint128_t *)(((char *)((void *)v1)) + 64), 0, v3);
    v16 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v17 = v_fmuladd32x4(v13, v14, v_fmuladd32x4(v11, 0, v15));
    v18 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v16), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v16, v16);
    v19 = f32_min_x86(v4, as_f32((uint32_t)v_shuffle64x2(v17, v17, 1, 2)));
    if (this->f0x14_8 != 1) {
        v10 = as_f32((uint32_t)v6);
        v9 = v19;
    } else {
        v20 = *(uint32_u *)&local_f8[4];
        v21 = v_fmuladd32x4(v13, v14, v_fmuladd32x4(v11, v_shuffle32x4(v20, v20, 0, 0, 0, 0), v15));
        v22 = v_shuffle32x4(v21, v3, 0, 1, 2, 7);
        v23 = v_fround_rtz32x4(v_fmul32x4(v18, v22));
        v24 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v23));
        v25 = v_shuffle32x4(v_shuffle32x4(v21, v_fmuladd32x4(v23, u128(0xc2000000c2000000, 0xc2000000c2000000), v22), 4, 5, 2, 3), v_add16x8(v3, v_shuffle32x4(v24, v24, 0, 0, 0, 0)), 0, 1, 2, 7);
        v26 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v25, v25, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v27 = v_fmuladd32x4(v_shuffle64x2(v26, v26, 1, 3), 0x4200000042000000, v25);
        ((void (*)(FD_ANYARGS))sub_144f46f40)(v27, v_shuffle32x4(v27, v27, 1, 1, 3, 3), __noarg, __noarg,   &v8,   &v28);
        v10 = f32_max_x86(as_f32((uint32_t)v6), as_f32((uint32_t)v28));
        v9 = f32_min_x86(v19, as_f32((uint32_t)v_shuffle64x2(v21, v21, 1, 2)));
    }
    if (this->f0x15_8 == 1) {
        v29 = *(uint32_u *)&local_108[4];
        v30 = v_fmuladd32x4(v13, v14, v_fmuladd32x4(v_shuffle32x4(v29, v29, 0, 0, 0, 0), v11, v15));
        v31 = v_shuffle32x4(v30, v3, 0, 1, 2, 7);
        v32 = v_fround_rtz32x4(v_fmul32x4(v18, v31));
        v33 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v32));
        v34 = v_shuffle32x4(v_shuffle32x4(v30, v_fmuladd32x4(v32, u128(0xc2000000c2000000, 0xc2000000c2000000), v31), 4, 5, 2, 3), v_add16x8(v3, v_shuffle32x4(v33, v33, 0, 0, 0, 0)), 0, 1, 2, 7);
        v35 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v34, v34, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v36 = v_fmuladd32x4(v_shuffle64x2(v35, v35, 1, 3), 0x4200000042000000, v34);
        ((void (*)(FD_ANYARGS))sub_144f46f40)(v36, v_shuffle32x4(v36, v36, 1, 1, 3, 3), __noarg, __noarg,   &v8,   &v37);
        v9 = f32_min_x86(v9, as_f32((uint32_t)v_shuffle64x2(v30, v30, 1, 2)));
        v10 = f32_max_x86(v10, as_f32((uint32_t)v37));
    }
    return v9 - v10 >= this->f0x10_f32;
}
