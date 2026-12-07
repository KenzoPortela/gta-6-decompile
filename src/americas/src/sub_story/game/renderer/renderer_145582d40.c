#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145582d40.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/camera/camera_14002ca80.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/animation/animation_14036e160.h"
#include "americas/src/sub_story/game/physics/physics_144fcb040.h"

int8_t sub_145582d40(struct s_145582d40_0 *a1)
{
    struct s_145582d40_32 *v1;
    void *v2, *v5, *v7, *v17;
    struct s_145582d40_33 *v3;
    uint16_t v4, v6, v16, v40;
    uint128_t v8, v10, v11, v14, v15, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31,
        v33, v39, v41, v42;
    float v9, v13, v32;
    uint64_t v12, v35, v36, v38;
    struct s_145582d40_34 *v18;
    int16_t v34;
    uint8_t v37;
    uint8_t local_118[64];

    if (a1 == NULL) {
        return 0 & 1;
    }
    v1 = (struct s_145582d40_32 *)a1->f0x10_64;
    if (v1 == NULL) {
        return 0 & 1;
    }
    v2 = (void *)v1->f0x20_64;
    v3 = (struct s_145582d40_33 *)a1->f0x20_64;
    v4 = v3->f0x20_16;
    v5 = v2 + 32;
    v6 = v3->f0x1a_16;
    v7 = v2 + 48;
    v8 = v_fsub32x4(*(uint128_t *)v5, *(uint128_u *)v7);
    if (v4 <= v6) {
        v9 = 0.0f;
        v10 = u128(0xff800000ff800000, 0xff800000ff800000);
        v11 = v8;
    } else {
        v12 = (uint64_t)((uint32_t)v6 << 4) * 5;
        v13 = 0.0f;
        v14 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
        v15 = u128(0xff7fffffff7fffff, 0xff7fffffff7fffff);
        v16 = v4 - (uint32_t)v6;
        do {
            v17 = (void *)(a1->f0x28_64 + v12);
            if (((uint8_t)(v1->f0x30_32 & *(uint32_u *)(v17 + 64)) & 0x40) == 0) goto continue_b5;
            if (!(((*(uint64_u *)(v17 + 56) & v1->f0x28_64) >> 34) & 1)) {
                v18 = *(ptr_u *)(v17 + 48);
                v19 = v18->f0x30_32;
                v20 = v18->f0x34_32;
                v21 = v18->f0x38_32;
                v22 = v18->f0x20_32;
                v23 = v18->f0x24_32;
                v24 = v18->f0x28_32;
                v25 = v_fsub32x4(*(uint128_t *)&v18->f0x20_32, *(uint128_u *)&v18->f0x30_32);
                v13 = f32_max_x86(v13, as_f32((uint32_t)v_shuffle32x4(v25, v25, 1, 1, 3, 3)) * as_f32((uint32_t)v25) * as_f32((uint32_t)v_shuffle64x2(v25, v25, 1, 2)));
                sub_144fcb040(v17, local_118, a1);
                v26 = *(uint128_t *)local_118;
                v27 = *(uint128_t *)&local_118[48];
                v28 = *(uint128_t *)&local_118[16];
                v29 = *(uint128_t *)&local_118[32];
                v30 = v_fmuladd32x4(v29, v_shuffle32x4(v21, v21, 0, 0, 0, 0), v_fmuladd32x4(v28, v_shuffle32x4(v20, v20, 0, 0, 0, 0), v_fmuladd32x4(v26, v_shuffle32x4(v19, v19, 0, 0, 0, 0), v27)));
                v31 = v_fmuladd32x4(v29, v_shuffle32x4(v24, v24, 0, 0, 0, 0), v_fmuladd32x4(v28, v_shuffle32x4(v23, v23, 0, 0, 0, 0), v_fmuladd32x4(v26, v_shuffle32x4(v22, v22, 0, 0, 0, 0), v27)));
                v14 = v_fmin_x86_32x4(v_fmin_x86_32x4(v14, v30), v31);
                v15 = v_fmax_x86_32x4(v_fmax_x86_32x4(v15, v31), v30);
            }
        continue_b5:
            v12 = v12 + 80;
            v16 = v16 - 1;
        } while (v16 != 0);
        v9 = v13;
        v10 = v_fsub32x4(v15, v14);
        v11 = v_fsub32x4(*(uint128_t *)v5, *(uint128_u *)v7);
    }
    if (!(0.3f > v9)) {
        return 0 & 1;
    }
    if (!(v9 > 0.0f)) {
        return 0 & 1;
    }
    v32 = as_f32((uint32_t)v_shuffle64x2(v10, v10, 1, 2));
    if (!(0.35f > v32) || !(0.4f > as_f32((uint32_t)v10) * as_f32((uint32_t)v_shuffle32x4(v10, v10, 1, 1, 3, 3)) * v32 / as_f32((uint32_t)v_fmul32x4(v_fmul32x4(v_shuffle32x4(v8, v8, 1, 1, 3, 3), v8), v_shuffle64x2(v8, v8, 1, 2))))) {
        return 0 & 1;
    }
    v33 = v_shuffle64x2(v11, v11, 1, 2);
    if (((uint8_t)(v_fcmp_olt32x4(v33, v11) & v_fcmp_olt32x4(v33, v_shuffle32x4(v11, v11, 1, 1, 3, 3))) & 1) != 0) {
        return 0 & 1;
    }
    v34 = a1->f0x34_16;
    if (v34 < 1) {
        return 0 & 1;
    }
    v35 = 0;
    v36 = 50;
    v37 = 0;
    do {
        if ((uint16_t)v35 == 0 || (uint16_t)v35 == 0xffff) goto continue_b23;
        v38 = a1->f0x20_64 + v36;
        __unknown("unlifted vcvtph2ps",   *(uint16_u *)v38,   &v39);
        if (!(as_f32((uint32_t)v39) > 0.0f)) {
            return 0 & 1;
        }
        v40 = *(uint16_u *)(v38 - 10);
        v37 = 1;
        __unknown("unlifted vcvtph2ps",   v40,   &v41);
        if (as_f32((uint32_t)v41) >= 0.0f) goto continue_b23;
        __unknown("unlifted vcvtph2ps",   *(uint16_u *)(v38 - 4),   &v42);
        if (!(as_f32((uint32_t)v42) > 0.0f) && ((uint32_t)*(uint64_u *)(v38 - 50) & 1) == 0) {
            return 0 & 1;
        }
    continue_b23:
        v35 = v35 + 1;
        v36 = v36 + 112;
    } while ((uint64_t)v34 != v35);
    return v37 & 1;
}
