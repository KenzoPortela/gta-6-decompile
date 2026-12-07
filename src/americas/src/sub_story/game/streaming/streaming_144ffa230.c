#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffa230.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/renderer/renderer_1401013c0.h"
#include "americas/src/sub_story/game/scene/scene_144dd0bd0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"

int32_t sub_144ffa230(struct s_144ffa230_0 *a1, void *a2, uint8_t a3)
{
    uint32_t v1, v2, v3, v6, v7, v9, v24, v27, v28, v29, v32, v33, v35, v37, v38, v39;
    uint64_t v4, v8, v10, v23, v25, v30, v34, v40;
    struct s_144ffa230_35 *v5;
    uint128_t v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v41, v42, v43;
    struct s_144ffa230_34 *v26;
    struct s_144ffa230_32 *v31;
    struct s_144ffa230_33 *v36;
    uint128_t local_48;

    v1 = a1->f0x10_32;
    if (((uint8_t)v1 & 0x7f) != 0) {
        v2 = (int32_t)(v1 << 25) >> 25;
        if (v2 != 1) {
            if (v2 != 3) {
                return 0;
            }
            v3 = a1->f0x28_32;
            v4 = (uint64_t)v3 & 0x1ffff;
            if (v4 == 0x1ffff) {
                return 0;
            }
            v5 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v3 >> 17) & 0x1f) << 3));
            if (v5 == NULL) {
                return 0;
            }
            v6 = *(uint32_u *)(v5->f0x28_64 + (v4 << 2));
            if (((v6 >> 17) & 0x3ff) != v3 >> 22 || (v7 = v5->f0x30_32, (v6 & v7) != v7) || v5->f0x0_64 == 0) {
                return 0;
            }
            if (a3 == 0) {
                local_48 = 0;
                v8 = sub_144fa06b0(a1, &local_48);
                v9 = v8;
                if ((uint8_t)v8 == 0) {
                    return v9;
                }
                v10 = sub_144dd0bd0(a1->f0x28_32);
                v11 = *(uint128_t *)(v10 + 112);
                v12 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v11, v11, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v13 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v12, v12, 1, 3)), 0x4200000042000000, v_fneg32x4(v11)), local_48);
                v14 = v_fmul32x4(v13, *(uint128_u *)(v10 + 64));
                v15 = 0;
                v16 = v_fmul32x4(v13, *(uint128_u *)(v10 + 80));
                v17 = v_fmul32x4(v13, *(uint128_u *)(v10 + 96));
                v18 = v_shuffle32x4(v14, v15, 0, 1, 2, 7);
                v19 = v_shuffle32x4(v16, v15, 0, 1, 2, 7);
                v20 = v_shuffle32x4(v17, v15, 0, 1, 2, 7);
                v21 = v_fadd32x4(v_shuffle32x4(v18, v19, 0, 2, 4, 6), v_shuffle32x4(v18, v19, 1, 3, 5, 7));
                v22 = v_fadd32x4(v_shuffle32x4(v20, v19, 0, 2, 4, 6), v_shuffle32x4(v20, v19, 1, 3, 5, 7));
                *(uint128_t *)a2 = v_fadd32x4(v_shuffle32x4(v21, v22, 0, 2, 4, 6), v_shuffle32x4(v21, v22, 1, 3, 5, 7));
                return v9;
            }
            v23 = 0;
        } else {
            v24 = a1->f0x28_32;
            v25 = (uint64_t)v24 & 0x1ffff;
            if (v25 == 0x1ffff) {
                return 0;
            }
            v26 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v24 >> 17) & 0x1f) << 3));
            if (v26 == NULL) {
                return 0;
            }
            v27 = *(uint32_u *)(v26->f0x28_64 + (v25 << 2));
            if (((v27 >> 17) & 0x3ff) != v24 >> 22 || (v28 = v26->f0x30_32, (v27 & v28) != v28) || v26->f0x0_64 == 0) {
                return 0;
            }
            v23 = 0;
        }
        *(uint128_t *)a2 = *(uint128_t *)a1;
        return (v23 & 0xffffffffffffff00) | 1;
    }
    v29 = a1->f0x28_32;
    v30 = (uint64_t)v29 & 0x1ffff;
    if (v30 == 0x1ffff) {
        return 0;
    }
    v31 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v29 >> 17) & 0x1f) << 3));
    if (v31 == NULL) {
        return 0;
    }
    v32 = *(uint32_u *)(v31->f0x28_64 + (v30 << 2));
    if (((v32 >> 17) & 0x3ff) != v29 >> 22) {
        return 0;
    }
    v33 = v31->f0x30_32;
    if ((v32 & v33) != v33 || v31->f0x0_64 == 0) {
        return 0;
    }
    if ((a1->f0x14_8 & 1) != 0) {
        return 0;
    }
    local_48 = 0;
    v34 = sub_144fa06b0(a1, &local_48);
    v9 = v34;
    if ((uint8_t)v34 == 0) {
        return v9;
    }
    v35 = a1->f0x28_32;
    v36 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v35 >> 17) & 0x1f) << 3));
    v37 = v35 & 0x1ffff;
    v38 = v36->f0x30_32;
    v39 = *(uint32_u *)(v36->f0x28_64 + ((uint64_t)v37 << 2));
    v40 = (((v35 >> 22) ^ ((v39 >> 17) & 0x3ff)) | ((v39 & v38) ^ v38)) == 0 ? v37 * v36->f0x8_32 + v36->f0x0_64 : 0;
    v41 = *(uint128_t *)(v40 + 112);
    v42 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v41, v41, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v43 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v42, v42, 1, 3)), 0x4200000042000000, v_fneg32x4(v41)), local_48);
    v14 = v_fmul32x4(v43, *(uint128_u *)(v40 + 64));
    v15 = 0;
    v16 = v_fmul32x4(v43, *(uint128_u *)(v40 + 80));
    v17 = v_fmul32x4(v43, *(uint128_u *)(v40 + 96));
    v18 = v_shuffle32x4(v14, v15, 0, 1, 2, 7);
    v19 = v_shuffle32x4(v16, v15, 0, 1, 2, 7);
    v20 = v_shuffle32x4(v17, v15, 0, 1, 2, 7);
    v21 = v_fadd32x4(v_shuffle32x4(v18, v19, 0, 2, 4, 6), v_shuffle32x4(v18, v19, 1, 3, 5, 7));
    v22 = v_fadd32x4(v_shuffle32x4(v20, v19, 0, 2, 4, 6), v_shuffle32x4(v20, v19, 1, 3, 5, 7));
    *(uint128_t *)a2 = v_fadd32x4(v_shuffle32x4(v21, v22, 0, 2, 4, 6), v_shuffle32x4(v21, v22, 1, 3, 5, 7));
    return v9;
}
