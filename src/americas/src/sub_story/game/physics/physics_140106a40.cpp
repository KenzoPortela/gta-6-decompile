#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_140106a40.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_140064010.h"
#include "americas/src/sub_story/game/physics/physics_1400c2400.h"
#include "americas/src/sub_story/game/physics/physics_1400c2e10.h"
#include "americas/src/sub_story/game/physics/physics_140104a00.h"
#include "americas/src/sub_story/game/renderer/renderer_14026db50.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/task/ai_144ed25d0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fad540.h"
#include "americas/src/sub_story/game/renderer/renderer_144fad5f0.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"

int32_t class_146530210::vf10(struct class_1462f7170 *a2, struct s_140106a40_2 *a3)
{
    struct class_146530210 *self = this;
    struct class_14667b950 *v1;
    void *v2, *v5, *v19, *v38, *v45, *v58, *v62;
    uint128_t v3, v4, v6, v7, v14, v16, v17, v20, v21, v22, v23, v24, v26, v27, v31, v37, v39, v42, v43,
        v46, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v59, v60, v61, v63, v64, v65, v66, v67,
        v68, v69, v70, v71;
    struct s_140106a40_32 *v8;
    uint32_t v9, v15;
    uint8_t v10, v18;
    struct s_140106a40_33 *v11;
    uint16_t v12;
    uint64_t v13, v40, v41, v44, v47;
    float v25, v28, v29, v30, v32, v33, v34, v35, v36;
    uint8_t local_151;
    uint64_t local_150;
    uint8_t local_148[64];
    uint8_t local_108[64];
    uint128_t local_c8;

    *(v256_u *)local_108 = v256(0, 0, 0, 0);
    *(v256_u *)local_148 = v256(0, 0, 0, 0);
    *(v256_u *)&local_108[16] = v256(0, 0, 0, 0);
    *(uint32_u *)local_108 = 0x3f800000;
    *(uint32_u *)&local_108[20] = 0x3f800000;
    *(uint32_u *)&local_108[40] = 0x3f800000;
    *(v256_u *)&local_148[16] = v256(0, 0, 0, 0);
    *(uint32_u *)local_148 = 0x3f800000;
    *(uint32_u *)&local_148[20] = 0x3f800000;
    *(uint32_u *)&local_148[40] = 0x3f800000;
    v1 = (struct class_14667b950 *)((a3->f0x28_64 + 15) & 0xfffffffffffffff0);
    v2 = ((char *)((void *)v1)) + 112;
    if ((uint64_t)v2 > a3->f0x38_64) {
        v1 = NULL;
    } else {
        a3->f0x28_64 = (uint64_t)v2;
        if (v1 != NULL) {
            ((struct class_14667b950 *)(v1))->ctor(1.0f);
        }
    }
    sub_144fad540(v1, self->f0x2c_32);
    v3 = self->f0x28_32;
    v4 = self->f0x2c_32;
    v5 = ((char *)((void *)self)) + 112;
    v6 = *(uint128_t *)v5;
    v7 = *(uint128_t *)&self->f0x80_32;
    v8 = (struct s_140106a40_32 *)((struct class_1462f7170 *)((struct class_1462f7170 *)a2))->vf31();
    v9 = a2->f0x9c_32;
    v10 = self->f0x12a_8;
    local_150 = v8->f0xf8_64;
    v11 = (struct s_140106a40_33 *)sub_144e63d10(v9);
    v12 = v11->f0x220_32;
    v13 = sub_144e238f0(v9);
    v14 = self->f0x90_32;
    v15 = v11->f0x234_32;
    local_151 = v13;
    v16 = v_fmul32x4(v_shuffle32x4(v14, v14, 0, 0, 0, 0), u128(0x3f800000, 0x0));
    if ((uint8_t)sub_144ed25d0(v9) != 0) {
        v17 = v6;
        v18 = local_151;
    } else {
        v19 = *(ptr_u *)(v8->f0x8_64 + 32);
        v20 = v_fsub32x4(*(uint128_t *)(((char *)(v19)) + 32), *(uint128_u *)(((char *)(v19)) + 48));
        __unknown("unlifted vcvtps2ph",   -1.0f,   &v21);
        v22 = v_shuffle32x4(v20, v20, 1, 1, 5, 5);
        sub_14026db50(&local_c8, v8, (uint32_t)(uint16_t)v21 | 0x10000);
        v23 = local_c8;
        v24 = rcpps(v22);
        v25 = *(float_u *)&g_1492de974;
        v26 = v_fmul32x4(v23, v23);
        v27 = v_fmuladd32x4(v24, v22, u128(0xbf800000bf800000, 0xbf800000bf800000));
        v28 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7)));
        v29 = as_f32(rsqrtss(as_u32(v28)));
        v30 = *(float_u *)&g_1492de978;
        v31 = v_shuffle32x4(v20, v20, 1, 1, 3, 3);
        v32 = as_f32((uint32_t)(~insert128(v31, (uint32_t)-(int32_t)(as_f32((uint32_t)v31) == 0.0f), 0, 32) & insert128(v27, as_u32(f32_fma(-as_f32((uint32_t)v27), as_f32((uint32_t)v24), as_f32((uint32_t)v24)) * as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v28) & as_u32(f32_fma(f32_fma(v29 * v29 * v28, -0.5f, 0.5f), v29, v29) * v28))), 0, 32)));
        v33 = *(float_u *)&g_1492de970;
        v34 = v30 - v25;
        if (!(v34 >= 1e-6f)) {
            v35 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v30 <= v32), (uint128_t)as_u32(v33), u128(0x3f8000003f800000, 0x3f8000003f800000)));
        } else {
            v36 = (v32 - v25) / v34;
            v35 = f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v36 < 0.0f) & as_u32(f32_min_x86(1.0f, v36))), v33 + -1.0f, 1.0f);
        }
        v17 = *(uint128_t *)v5;
        v18 = local_151;
        v16 = v_fmul32x4(v_shuffle32x4((uint128_t)as_u32(v35), (uint128_t)as_u32(v35), 0, 0, 0, 0), v16);
    }
    if ((v15 >> 16) & 1) {
        v37 = u128(0x3e800000, 0x0);
    } else {
        v37 = 0;
    }
    v38 = (void *)a3->f0x10_64;
    v39 = v_shuffle32x4(v17, v4, -1, -1, 4, -1);
    v40 = v10 == 0 ? (uint64_t)0x820441d35c4 : 0x820441d35c8;
    v41 = local_150;
    v42 = *(uint128_t *)(((char *)(v38)) + 48);
    v43 = *(uint128_t *)(((char *)(v38)) + 32);
    v44 = (v12 >> 9) & 1 ? v40 & 0x800441d21cc : v40;
    v45 = (void *)a3->f0x18_64;
    v46 = v3 ^ u128(0x8000000080000000, 0x8000000080000000);
    v47 = v18 == 0 ? v44 : v44 | 0x20000000000;
    v48 = (uint32_t)v17;
    v49 = v_fadd32x4(v37, v17);
    v50 = v_fadd32x4(v_shuffle32x4(v7, v46, 0, 1, 4, 4), v39);
    v51 = *(uint128_t *)v38;
    v52 = v_fadd32x4(v_shuffle32x4(v6, v46, 0, 1, 4, 4), v39);
    v53 = *(uint128_t *)(((char *)(v38)) + 16);
    v54 = (uint32_t)v49;
    v55 = (uint32_t)v52;
    v56 = v_fmuladd32x4(v_shuffle32x4(v49, v49, 2, 2, 6, 6), *(uint128_u *)(((char *)(v45)) + 32), v_fmuladd32x4(v_shuffle32x4(v49, v49, 1, 1, 5, 5), *(uint128_u *)(((char *)(v45)) + 16), v_fmuladd32x4(*(uint128_t *)v45, v_shuffle32x4(v54, v54, 0, 0, 0, 0), *(uint128_u *)(((char *)(v45)) + 48))));
    v57 = v_fmuladd32x4(v43, v_shuffle32x4(v52, v52, 2, 2, 6, 6), v_fmuladd32x4(v53, v_shuffle32x4(v52, v52, 1, 1, 5, 5), v_fmuladd32x4(v51, v_shuffle32x4(v55, v55, 0, 0, 0, 0), v42)));
    *(uint128_t *)&local_108[48] = v57;
    *(uint128_t *)&local_148[48] = v56;
    sub_144fad5f0(((struct s_144fad5f0_0 *)(a3)), 0, ((struct s_14002eb40_35 *)(v1)), ((struct s_140118050_0 *)(local_108)), ((uint64_t)(local_148)), v41, v47, 0);
    *(uint128_t *)&local_108[48] = v_fsub32x4(v_shuffle32x4(v_fsub32x4(v_fmuladd32x4(v43, v_shuffle32x4(v17, v17, 2, 2, 6, 6), v_fmuladd32x4(v53, v_shuffle32x4(v17, v17, 1, 1, 5, 5), v_fmuladd32x4(v51, v_shuffle32x4(v48, v48, 0, 0, 0, 0), v42))), v16), v57, 4, 5, 2, 3), v37);
    *(uint128_t *)&local_148[48] = v57;
    sub_144fad5f0(((struct s_144fad5f0_0 *)(a3)), 1, ((struct s_14002eb40_35 *)(v1)), ((struct s_140118050_0 *)(local_108)), ((uint64_t)(local_148)), v41, v47, 0);
    v58 = (void *)a3->f0x10_64;
    v59 = self->f0x80_32;
    v60 = self->f0x84_32;
    v61 = self->f0x88_32;
    v62 = (void *)a3->f0x18_64;
    v63 = *(uint128_t *)v58;
    v64 = *(uint128_t *)(((char *)(v58)) + 48);
    v65 = *(uint128_t *)(((char *)(v58)) + 16);
    v66 = *(uint128_t *)(((char *)(v58)) + 32);
    v67 = v_fadd32x4(v37, *(uint128_u *)&self->f0x80_32);
    v68 = (uint32_t)v67;
    v69 = (uint32_t)v50;
    v70 = v_fmuladd32x4(v_shuffle32x4(v67, v67, 2, 2, 6, 6), *(uint128_u *)(((char *)(v62)) + 32), v_fmuladd32x4(v_shuffle32x4(v67, v67, 1, 1, 5, 5), *(uint128_u *)(((char *)(v62)) + 16), v_fmuladd32x4(*(uint128_t *)v62, v_shuffle32x4(v68, v68, 0, 0, 0, 0), *(uint128_u *)(((char *)(v62)) + 48))));
    v71 = v_fmuladd32x4(v66, v_shuffle32x4(v50, v50, 2, 2, 6, 6), v_fmuladd32x4(v65, v_shuffle32x4(v50, v50, 1, 1, 5, 5), v_fmuladd32x4(v63, v_shuffle32x4(v69, v69, 0, 0, 0, 0), v64)));
    *(uint128_t *)&local_108[48] = v71;
    *(uint128_t *)&local_148[48] = v70;
    sub_144fad5f0(((struct s_144fad5f0_0 *)(a3)), 2, ((struct s_14002eb40_35 *)(v1)), ((struct s_140118050_0 *)(local_108)), ((uint64_t)(local_148)), v41, v47, 0);
    *(uint128_t *)&local_108[48] = v_fsub32x4(v_shuffle32x4(v_fsub32x4(v_fmuladd32x4(v66, v_shuffle32x4(v61, v61, 0, 0, 0, 0), v_fmuladd32x4(v65, v_shuffle32x4(v60, v60, 0, 0, 0, 0), v_fmuladd32x4(v63, v_shuffle32x4(v59, v59, 0, 0, 0, 0), v64))), v16), v71, 4, 5, 2, 3), v37);
    *(uint128_t *)&local_148[48] = v71;
    return sub_144fad5f0(((struct s_144fad5f0_0 *)(a3)), 3, ((struct s_14002eb40_35 *)(v1)), ((struct s_140118050_0 *)(local_108)), ((uint64_t)(local_148)), v41, v47, 0);
}
