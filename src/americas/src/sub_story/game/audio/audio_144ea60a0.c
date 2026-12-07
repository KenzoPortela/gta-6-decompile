#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144ea60a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_1400485b0.h"
#include "americas/src/sub_story/game/audio/audio_14005acb0.h"
#include "americas/src/sub_story/game/audio/audio_1400637d0.h"
#include "americas/src/sub_story/game/system/system_14011e0a0.h"
#include "americas/src/sub_story/game/network/network_1401767c0.h"
#include "americas/src/sub_story/game/script/script_14021f800.h"
#include "americas/src/sub_story/game/vfx/vfx_144e976e0.h"
#include "americas/src/sub_story/game/physics/physics_144f57850.h"
#include "americas/src/sub_story/game/task/ai_144f917a0.h"
#include "americas/src/sub_story/game/camera/camera_1450c1db0.h"

int8_t sub_144ea60a0(struct s_144ea60a0_0 *a1, void *a2)
{
    struct s_144ea60a0_32 *v1;
    uint32_t v2, v3, v5, v6, v7, v10, v11, v12, v13, v14, v21, v22, v25, v26, v56, v58, v59, v60;
    struct s_144ea60a0_36 *v4;
    uint128_t v8, v20, v28, v30, v31, v32, v33, v34, v35, v36, v37, v41, v43, v45, v46, v47, v48, v49,
        v50, v51, v52, v53, v54, v55;
    struct s_144ea60a0_34 *v9;
    bool v15, v16;
    void *v17, *v18, *v27;
    uint64_t v19, v23, v29, v40, v42, v61, v62;
    struct s_144ea60a0_35 *v24;
    struct s_144ea60a0_37 *v38;
    uint8_t v39;
    struct s_144e97a10_0 *v44;
    struct s_144ea60a0_38 *v57;
    uint128_t local_38;
    uint128_t local_28;

    v1 = (struct s_144ea60a0_32 *)a1->f0x100_64;
    if (v1 != NULL) {
        v2 = *(uint32_u *)(a1->f0xe0_64 + 204);
        v3 = v2 & 0x1ffff;
        if (v3 != 0x1ffff) {
            v4 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3));
            if (v4 != NULL) {
                v5 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v3 << 2));
                if (((v5 >> 17) & 0x3ff) == v2 >> 22) {
                    v6 = v4->f0x30_32;
                    if ((v5 & v6) == v6 && v4->f0x0_64 != 0) goto L_b22;
                }
            }
        }
        v7 = v1->f0x18_32;
        if (v7 == 0x1ffff) {
            v8 = 0;
        } else {
            v9 = *(ptr_u *)&g_149e8e208;
            v10 = v7 & 0xfffe0000;
            v11 = v7 & 0x1ffff;
            v12 = *(uint32_u *)(v9->f0x28_64 + ((uint64_t)v11 << 2));
            v13 = ~v12 & v9->f0x30_32;
            v14 = v12 & 0x7fe0000;
            v15 = v14 == v10;
            v16 = v13 == 0;
            if ((v13 != 0 || v14 != v10) && (v16 & v15) != 1) {
                v8 = 0;
            } else {
                v17 = (void *)v9->f0x0_64;
                if (v17 == NULL) {
                    v8 = 0;
                } else {
                    v18 = v17 + v11 * v9->f0x8_32;
                    v19 = *(uint64_u *)(v18 + 4);
                    v20 = *(uint32_u *)v18;
                    v8 = v_shuffle32x4(v_shuffle32x4(insert128(v20, v19, 64, 64), (uint128_t)v19, 0, 2, 5, 7), v20, 0, 1, 2, 4);
                }
            }
        }
        v21 = a1->f0x120_32;
        v22 = v21 & 0x1ffff;
        if (v22 == 0x1ffff) {
            v23 = v22;
            *(uint128_t *)a2 = v8;
            return 1;
        }
        v24 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v21 >> 17) & 0x1f) << 3));
        if (v24 == NULL) {
            v23 = v22;
            *(uint128_t *)a2 = v8;
            return 1;
        }
        v25 = *(uint32_u *)(v24->f0x28_64 + ((uint64_t)v22 << 2));
        if (((v25 >> 17) & 0x3ff) != v21 >> 22 || (v26 = v24->f0x30_32, (v25 & v26) != v26)) {
            v23 = v22;
            *(uint128_t *)a2 = v8;
            return 1;
        }
        v27 = (void *)v24->f0x0_64;
        if (v27 == NULL) {
            v23 = v22;
            *(uint128_t *)a2 = v8;
            return 1;
        }
        v23 = v22 * v24->f0x8_32;
        v28 = (uint32_t)v8;
        v29 = (uint64_t)v27 + v23;
        v30 = *(uint128_t *)(v29 + 112);
        v31 = v_fmuladd32x4(v_shuffle32x4(v8, v8, 2, 2, 6, 6), *(uint128_u *)(v29 + 96), v_fmuladd32x4(v_shuffle32x4(v8, v8, 1, 1, 5, 5), *(uint128_u *)(v29 + 80), v_fmuladd32x4(v_shuffle32x4(v28, v28, 0, 0, 0, 0), *(uint128_u *)(v29 + 64), v30)));
        v32 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v33 = v_shuffle32x4(v31, v30, 0, 1, 2, 7);
        v34 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v32), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v32, v32), v33));
        v35 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v34));
        v36 = v_shuffle32x4(v_shuffle32x4(v31, v_fmuladd32x4(v_fneg32x4(v34), u128(0x4200000042000000, 0x4200000042000000), v33), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v35, v35, 0, 0, 0, 0), v30), 0, 1, 2, 7);
        v37 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v36, v36, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        *(uint128_t *)a2 = v_fmuladd32x4(v_shuffle64x2(v37, v37, 1, 3), 0x4200000042000000, v36);
        return 1;
    }
L_b22:
    v38 = (struct s_144ea60a0_37 *)a1->f0xf0_64;
    v39 = v38->f0x28_8;
    if (v39 == 1) {
        v40 = v38->f0xc_64;
        v41 = v38->f0x8_32;
        v8 = v_shuffle32x4(v_shuffle32x4(insert128(v41, v40, 64, 64), (uint128_t)v40, 0, 2, 5, 7), v41, 0, 1, 2, 4);
        v23 = v39;
        *(uint128_t *)a2 = v8;
        return 1;
    }
    if (v39 == 3) {
        v42 = v38->f0xc_64;
        v43 = v38->f0x8_32;
        v44 = *(ptr_u *)(a1->f0xe0_64 + 104);
        local_28 = v_shuffle32x4(v_shuffle32x4(insert128(v43, v42, 64, 64), (uint128_t)v42, 0, 2, 5, 7), v43, 0, 1, 2, 4);
        ((void (*)(FD_ANYARGS))sub_1450c7ff0)(v44, &local_38, &local_28,   &v23);
        *(uint128_t *)a2 = local_38;
        return 1;
    }
    if (v39 == 2) {
        v23 = sub_144f57850(*(uint32_u *)(a1->f0xe0_64 + 228));
        if (v23 != 0) {
            v45 = v38->f0x8_32;
            v46 = *(uint128_t *)(v23 + 112);
            v47 = v38->f0xc_32;
            v48 = v38->f0x10_32;
            v49 = v_fmuladd32x4(v_shuffle32x4(v48, v48, 0, 0, 0, 0), *(uint128_u *)(v23 + 96), v_fmuladd32x4(v_shuffle32x4(v47, v47, 0, 0, 0, 0), *(uint128_u *)(v23 + 80), v_fmuladd32x4(v_shuffle32x4(v45, v45, 0, 0, 0, 0), *(uint128_u *)(v23 + 64), v46)));
            v50 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
            v51 = v_shuffle32x4(v49, v46, 0, 1, 2, 7);
            v52 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v50), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v50, v50), v51));
            v53 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v52));
            v54 = v_shuffle32x4(v_shuffle32x4(v49, v_fmuladd32x4(v_fneg32x4(v52), u128(0x4200000042000000, 0x4200000042000000), v51), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v53, v53, 0, 0, 0, 0), v46), 0, 1, 2, 7);
            v55 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v54, v54, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            *(uint128_t *)a2 = v_fmuladd32x4(v_shuffle64x2(v55, v55, 1, 3), 0x4200000042000000, v54);
            return 1;
        }
    } else {
        v56 = a1->f0x12c_32;
        if (v56 == 0x1ffff) {
            return 0;
        }
        v57 = *(ptr_u *)&g_14ab7f648;
        v58 = v56 & 0x1ffff;
        v59 = *(uint32_u *)(v57->f0x28_64 + ((uint64_t)v58 << 2));
        if ((v56 ^ v59) > 0x1ffff) {
            return 0;
        }
        v60 = v57->f0x30_32;
        if ((v59 & v60) != v60) {
            return 0;
        }
        v61 = v57->f0x0_64;
        if (v61 != 0) {
            v62 = v58 * v57->f0x8_32;
            if ((uint8_t)sub_1400637d0(*(uint32_u *)(a1->f0xe0_64 + 216)) == 0) {
                ((void (*)(FD_ANYARGS))sub_144f92060)(v61 + v62, &local_38,   &v23);
                *(uint128_t *)a2 = local_38;
                return 1;
            }
        }
    }
    return 0;
}
