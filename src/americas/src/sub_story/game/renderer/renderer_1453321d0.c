#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1453321d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd1230.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/peds/peds_144eaa5a0.h"
#include "americas/src/sub_story/game/audio/audio_145050780.h"
#include "americas/src/sub_story/game/task/ai_1453325c0.h"

int8_t sub_1453321d0(uint64_t a1, struct s_1453321d0_1 *a2, struct s_1453321d0_2 *a3)
{
    void *v1, *v2, *v8, *v19, *v21, *v37;
    struct s_1453321d0_32 *v3;
    struct s_1453321d0_2 *v4;
    struct s_1453321d0_33 *v5;
    struct s_1453321d0_37 *v6;
    struct s_1453321d0_34 *v7;
    uint128_t v9, v13, v14, v15, v16, v17, v18, v22, v23, v24, v25, v26, v31, v32;
    float v10, v12, v27, v28, v29, v38, v39, v40, v43, v44, v45;
    struct s_1453321d0_36 *v11;
    v256_t v20;
    uint64_t v30, v33, v34;
    bool v35;
    uint8_t v36, v42;
    uint32_t v41;
    uint32_t local_fc;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint8_t local_c8[64];
    uint8_t local_88[48];

    v1 = (void *)(a1 & 0xfffffffffffffff0);
    v2 = v1 + 156;
    v3 = (struct s_1453321d0_32 *)sub_144dd1230(*(uint32_u *)v2);
    a2->f0x4c_32 = a2->f0x48_32;
    if (a3 != NULL) {
        v4 = a3;
    } else {
        v4 = *(ptr_u *)(v1 + 56);
        if (v4 == NULL) {
            return 0;
        }
    }
    v5 = (struct s_1453321d0_33 *)sub_144eaa5a0(*(uint32_u *)v2);
    if (v5 != NULL) {
        v6 = (struct s_1453321d0_37 *)v5->f0x28_64;
        if (v6 == NULL) {
            v7 = NULL;
        } else {
            v7 = (struct s_1453321d0_34 *)v6->f0x28_64;
        }
    } else {
        v7 = NULL;
    }
    v8 = (void *)v4 + 128;
    v9 = *(uint128_t *)v8;
    v10 = *(float_u *)&g_1499a62d0;
    v11 = *(ptr_u *)(v4->f0x8_64 + 32);
    v12 = v11->f0x14_f32;
    v13 = v11->f0x44_32;
    v14 = v11->f0x48_32;
    v15 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v9, v9, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v16 = v11->f0x40_32;
    v17 = v_fmuladd32x4(v_shuffle32x4(v14, v14, 0, 0, 0, 0), *(uint128_u *)((void *)v4 + 112), v_fmuladd32x4(v_shuffle32x4(v13, v13, 0, 0, 0, 0), *(uint128_u *)((void *)v4 + 96), v_fmuladd32x4(v_shuffle32x4(v16, v16, 0, 0, 0, 0), *(uint128_u *)((void *)v4 + 80), v_fmuladd32x4(v_shuffle64x2(v15, v15, 1, 3), 0x4200000042000000, v9))));
    v18 = v_shuffle32x4(v17, (uint128_t)as_u32(v12), 0, 1, 2, 4);
    if (v7 != NULL) {
        v19 = (void *)v7->f0x10_64;
        if ((*(uint8_t *)(v19 + 840) & 0x10) != 0 || (*(uint8_t *)(v19 + 844) & 0x20) != 0) {
            v20 = *(v256_u *)(v1 + 64);
            *(v256_u *)&local_c8[16] = *(v256_u *)(v1 + 80);
            *(v256_u *)local_c8 = v20;
            v21 = v1 + 112;
            v22 = *(uint128_t *)v21;
            v23 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v22, v22, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            *(uint128_t *)&local_c8[48] = v_fmuladd32x4(v_shuffle64x2(v23, v23, 1, 3), 0x4200000042000000, v22);
            sub_145050780(v5, local_c8, local_88);
            local_e8 = *(uint128_t *)v21;
            sub_144dc3790(&local_e8, &local_d8);
            v24 = v_fsub32x4(*(uint128_t *)local_88, local_d8);
            v25 = v_shuffle32x4(v_fmul32x4(v24, v24), 0, 0, 1, 2, 7);
            v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
            v27 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7)));
            v28 = as_f32(rsqrtss(as_u32(v27)));
            a2->f0x3c_f32 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v27) & as_u32(f32_fma(f32_fma(v28 * v28 * v27, -0.5f, 0.5f), v28, v28) * v27)) * v10;
            local_f8 = *(uint128_t *)v21;
            sub_144dc3790(&local_f8, local_c8);
            *(uint128_t *)((void *)a2 + 16) = *(uint128_t *)local_c8;
            v29 = as_f32(a2->f0x18_32);
            goto L_b6;
        }
    }
    a2->f0x3c_f32 = v10 * v12;
    *(uint128_t *)((void *)a2 + 16) = v18;
    v29 = as_f32((uint32_t)v_shuffle64x2(v17, v17, 1, 2));
L_b6:
    v30 = sub_144e258f0(v1);
    v31 = *(uint128_t *)v8;
    v32 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v31, v31, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    *(uint128_t *)local_c8 = v_fmuladd32x4(v_shuffle64x2(v32, v32, 1, 3), 0x4200000042000000, v31);
    *(uint64_u *)&local_c8[16] = 0x3e4ccccd00000001;
    v33 = v3->f0x8_64;
    *(ptr_u *)local_88 = &local_fc;
    *(v256_u *)&local_88[8] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_c8[24] = v33 & 0xfffffffffffffff0;
    *(uint64_u *)&local_c8[32] = 0;
    *(uint64_u *)&local_88[40] = 0;
    v34 = sub_1453325c0((void *)v3 + 16, local_c8, local_88);
    v35 = (uint32_t)v34 != 0;
    v36 = v35;
    if (!v35) {
        return v36;
    }
    v37 = (void *)a2 + 16;
    if (v30 != (uint64_t)a3) {
        v38 = a2->f0x3c_f32;
        v39 = as_f32(local_fc);
        v40 = v29 - v38;
        if (v40 > v39) goto L_b15;
        if (!(v39 > v40)) goto L_b16;
        if (!(v39 > v38 + v29)) {
            v41 = (uint32_t)((double)v39 > f64_fma((double)v38, 0.5, (double)v29)) + 1;
        } else {
            v41 = 3;
        }
    } else {
        v39 = as_f32(local_fc);
        v42 = v3->f0x10_8;
        if ((((v42 & 2) >> 1) & (v42 ^ 1)) != 0) goto L_b15;
        v43 = a2->f0x3c_f32;
        v44 = v29 - v43;
        if (v44 > v39) goto L_b15;
        if ((v42 & 1) == 0 && !(v39 > v44)) goto L_b16;
        v45 = v3->f0x44_f32;
        if (v45 != 1.0f && !(v39 > v43 + v29)) {
            v41 = (uint32_t)((double)v39 > f64_fma((double)v43, 0.5, (double)v29)) + 1;
        } else {
            v41 = 3;
        }
    }
    a2->f0x48_32 = v41;
    a2->f0x44_8 = 1;
    goto L_b16;
L_b15:
    a2->f0x48_32 = 0;
    a2->f0x44_8 = 0;
    *(uint128_t *)v37 = v18;
L_b16:
    *(uint128_t *)((void *)a2 + 32) = *(uint128_t *)v37;
    a2->f0x28_f32 = v39;
    a2->f0x40_32 = v3->f0x44_32;
    a2->f0x30_64 = (uint64_t)a3;
    return v36;
}
