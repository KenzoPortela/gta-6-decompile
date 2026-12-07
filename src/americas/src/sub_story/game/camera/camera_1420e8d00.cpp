#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1420e8d00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/camera/camera_1420e89f0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/peds/peds_145478e80.h"

int8_t class_146609cb0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_144e2d5a0_1 *v1;
    uint64_t v2;
    struct s_1420e8d00_32 *v3;
    uint32_t v4, v15;
    struct s_144e40a00_0 *v5, *v14;
    float v6, v10, v11, v16, v18, v19, v20;
    uint128_t v7, v8, v9, v12, v17, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32;
    struct s_1420e8d00_33 *v13;
    uint8_t local_ac[4];
    uint8_t local_a8[16];
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    v1 = (struct s_144e2d5a0_1 *)sub_144e6ea00(a2, this->f0x10_32);
    v2 = ((uint64_t)(sub_144e6ea00(a2, this->f0x14_32)));
    if (((v2 == 0) | (v1 == NULL)) != 0) {
        return 0;
    }
    v3 = (struct s_1420e8d00_32 *)sub_145478e80(v1, 0, 0);
    v4 = v3->f0x9c_32;
    if (v3->f0x30_8 != 3) {
        v5 = (struct s_144e40a00_0 *)sub_1450bb780(v4);
        if (v5 == NULL) {
            v6 = 0.0f;
            v7 = 0;
        } else {
            sub_144e40a00(v5, local_a8);
            v7 = *(uint128_t *)local_a8;
            v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
            v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
            v10 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7)));
            v11 = as_f32(rsqrtss(as_u32(v10)));
            *(uint32_u *)local_a8 = (uint32_t)-(int32_t)(1.1754944e-38f <= v10) & as_u32(f32_fma(f32_fma(v11 * v11 * v10, -0.5f, 0.5f), v11, v11) * v10);
            *(uint32_u *)&local_a8[12] = 5;
            *(uint64_u *)&local_a8[4] = 0x23f000000;
            v12 = ((uint128_t (*)(FD_ANYARGS))sub_144e2d5a0)(local_a8, v1, local_ac, 0, 0,   &v5);
            v6 = as_f32((uint32_t)v12) * as_f32((uint32_t)v12);
        }
    } else {
        v13 = (struct s_1420e8d00_33 *)sub_144d9f7c0(v4);
        v14 = (struct s_144e40a00_0 *)sub_144e63d10(v4);
        if (v13 == NULL) {
            v6 = 0.0f;
            v5 = v14;
        } else {
            v15 = v13->f0xf34_32;
            v16 = v13->f0xf08_f32;
            v17 = cosf(v15);
            v18 = v16 * as_f32((uint32_t)as_u128(sinf(v15)) ^ 0x80000000);
            v19 = v16 * as_f32((uint32_t)v17);
            v6 = f32_fma(v18, v18, v19 * v19);
            v5 = (struct s_144e40a00_0 *)__clobbered_rax;
        }
        if (v14 == NULL) {
            v7 = 0;
        } else {
            v7 = *(uint128_t *)(((char *)((void *)v14)) + 1568);
        }
    }
    v20 = this->f0x18_f32;
    if (v6 >= f32_fma(v20, v20, -0.0001f)) {
        local_88 = *(uint128_t *)(v2 + 112);
        sub_144dc3790(&local_88, local_a8);
        local_98 = *(uint128_t *)(((char *)((void *)v1)) + 112);
        sub_144dc3790(&local_98, &local_78);
        v21 = v_fsub32x4(*(uint128_t *)local_a8, local_78);
        v22 = v_shuffle32x4(v_fmul32x4(v21, v21), 0, 0, 1, 2, 7);
        v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
        v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
        if ((v_fcmp_uge32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v24) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            v25 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
            v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
            v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
            if ((v_fcmp_uge32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v27) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                v28 = rsqrtps(v27);
                v29 = rsqrtps(v24);
                v30 = this->f0x1c_32;
                v31 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v_fmul32x4(v21, v7), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v28, v28), v27), u128(0x3f0000003f000000, 0x3f0000003f000000)), v28, v28)), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v29, v29), v24), u128(0x3f0000003f000000, 0x3f0000003f000000)), v29, v29)), 0, 0, 1, 2, 7);
                v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
                if ((v_fcmp_uge32x4(v_shuffle32x4(v30, v30, 0, 0, 0, 0), v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                    return 1;
                }
            }
        }
    }
    return 0;
}
