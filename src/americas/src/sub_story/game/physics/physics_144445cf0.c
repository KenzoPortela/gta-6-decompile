#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144445cf0.h"
#include "americas/src/sub_story/game/audio/audio_14000be40.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_140092640.h"
#include "americas/src/sub_story/game/script/script_1401936f0.h"
#include "americas/src/sub_story/game/scene/scene_140874dd0.h"
#include "americas/src/sub_story/game/physics/physics_1418f11d0.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/physics/physics_145023970.h"
#include "americas/src/sub_story/game/peds/peds_145315a90.h"
#include "americas/src/sub_story/game/network/network_145537e00.h"

void sub_144445cf0(struct s_145023c90_0 *a1, void *a2, uint32_t a3, struct class_14651ccc0 *a4, uint64_t a5, uint64_t a6, uint32_t a7)
{
    struct class_14651ccc0 *v1, *v7;
    bool v2;
    uint128_t v3, v4, v6, v8, v12, v13, v14, v15, v16, v17, v18, v20, v21, v22, v23, v24, v25, v26, v27,
        v28, v29, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48,
        v49, v50, v51, v52, v53, v54, v55, v56, v57, v58;
    void *v5, *v9;
    struct s_144445cf0_32 *v10;
    v256_t v11;
    struct s_144445cf0_33 *v19;
    uint32_t v30;
    uint64_t v31;
    uint64_t local_190;
    uint8_t local_188[48];
    uint8_t local_158[64];
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint8_t local_d8[16];
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;

    v1 = (struct class_14651ccc0 *)a5;
    v2 = a3 == 0;
    v3 = *(uint32_u *)(g_14615d3c8 + ((uint64_t)v2 << 2));
    v4 = v_shuffle32x4(v3, v3, 0, 0, 0, 0);
    v5 = (void *)a1 + 64;
    v6 = v_fmul32x4(v4, *(uint128_u *)v5);
    v7 = v2 ? a4 : v1;
    v8 = *(uint128_t *)((void *)a1 + ((uint32_t)(a3 != 0) << 4));
    sub_144e43930(v7, &local_190);
    v9 = (void *)v7->f0x20_64;
    if (v9 == NULL) {
        if (v7->f0x156_8 == 2) {
            *(uint64_u *)local_158 = 0;
            *(uint64_u *)&local_158[8] = 0xffffffff00000000;
            *(uint16_u *)&local_158[16] = 1;
            if ((v7->f0x18_8 & 0x20) == 0) {
                if (((uint8_t (*)(FD_ANYARGS))v7->vt->vf97)(v7, local_158)   != 0) {
                    v10 = (struct s_144445cf0_32 *)v7->f0x8_64;
                    VCALL(v10, 10)(v10, &local_a8);
                    v11 = *(v256_u *)((void *)v7 + 80);
                    *(v256_u *)&local_158[16] = *(v256_u *)((void *)v7 + 96);
                    *(v256_u *)local_158 = v11;
                    v12 = *(uint128_t *)((void *)v7 + 128);
                    v13 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v12, v12, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                    v14 = local_a8;
                    *(uint128_t *)&local_158[48] = v_fmuladd32x4(v_shuffle64x2(v13, v13, 1, 3), 0x4200000042000000, v12);
                    local_f8 = v14;
                    sub_145315a90(local_158, &local_f8, local_188);
                    goto L_144445e7b;
                }
            }
        }
        *(v256_u *)&local_188[16] = v256(0, 0, 0, 0);
        *(v256_u *)local_188 = v256(0, 0, 0, 0);
    } else {
        VCALL(v9, 3)(v9, local_188, local_190, 1);
    }
L_144445e7b:
    v15 = *(uint128_t *)((void *)v7 + 128);
    v16 = *(uint128_t *)local_188;
    v17 = *(uint128_t *)&local_188[32];
    v18 = *(uint128_t *)a2;
    v19 = *(ptr_u *)(v7->f0x8_64 + 32);
    v20 = v19->f0x54_32;
    v21 = v19->f0x58_32;
    v22 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v15, v15, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v23 = v19->f0x50_32;
    v24 = v_fadd32x4(v8, v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v21, v21, 0, 0, 0, 0)), *(uint128_u *)((void *)v7 + 112), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v20, v20, 0, 0, 0, 0), *(uint128_u *)((void *)v7 + 96), v_fmuladd32x4(v_shuffle32x4(v23, v23, 0, 0, 0, 0), *(uint128_u *)((void *)v7 + 80), v_fmuladd32x4(v_shuffle64x2(v22, v22, 1, 3), 0x4200000042000000, v15))))));
    v25 = *(uint128_t *)&local_188[16];
    v26 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v24, v24, 2, 0, 5, 7)), v_shuffle32x4(v6, v6, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v24, v24, 1, 2, 4, 7), v_shuffle32x4(v6, v6, 2, 0, 5, 7)));
    v27 = (uint32_t)v26;
    v28 = v_shuffle32x4(v_fmul32x4(v18, v_fmuladd32x4(v17, v_shuffle32x4(v26, v26, 2, 2, 6, 6), v_fmuladd32x4(v25, v_shuffle32x4(v26, v26, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v27, v27, 0, 0, 0, 0), v16)))), 0, 0, 1, 2, 7);
    v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
    v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
    if (!(1e-6f > as_f32(v30 & 0x7fffffff))) {
        v31 = a6;
        v32 = v_shuffle32x4(v_fmul32x4(v18, v17), 0, 0, 1, 2, 7);
        v33 = v_shuffle32x4(v_fmul32x4(v18, v25), 0, 0, 1, 2, 7);
        v34 = v_shuffle32x4(v_fmul32x4(v18, v16), 0, 0, 1, 2, 7);
        v35 = v_fadd32x4(v_shuffle32x4(v34, v33, 0, 2, 4, 6), v_shuffle32x4(v34, v33, 1, 3, 5, 7));
        v36 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
        v37 = v_fadd32x4(v_shuffle32x4(v32, v34, 0, 2, 4, 6), v_shuffle32x4(v32, v34, 1, 3, 5, 7));
        v38 = v_fadd32x4(v_shuffle32x4(v35, v36, 0, 2, 4, 6), v_shuffle32x4(v35, v36, 1, 3, 5, 7));
        v39 = v_shuffle32x4(v_fmul32x4(v38, v38), 0, 0, 1, 2, 7);
        v40 = v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7));
        v41 = v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7));
        v42 = rcpps(v41);
        v43 = v_fmuladd32x4(v_fmuladd32x4(v_fmuladd32x4(v42, v41, u128(0xbf800000bf800000, 0xbf800000bf800000)), v42, v_fneg32x4(v42)), v_fmul32x4(v_fadd32x4(v_shuffle32x4(v35, v37, 0, 2, 4, 6), v_shuffle32x4(v35, v37, 1, 3, 5, 7)), v_shuffle32x4((uint128_t)v30, (uint128_t)v30, 0, 0, 0, 0)), v26);
        v44 = v_shuffle32x4(v_fmul32x4(v43, v43), 0, 0, 1, 2, 7);
        v45 = v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7));
        v46 = v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7));
        v47 = rsqrtps(v46);
        v48 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v46) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v47, v47), v46), u128(0x3f0000003f000000, 0x3f0000003f000000)), v47, v47), v43);
        v49 = v_shuffle32x4(v_fmul32x4(v48, v6), 0, 0, 1, 2, 7);
        v50 = v_shuffle32x4(v_fmul32x4(v48, v24), 0, 0, 1, 2, 7);
        v51 = v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7));
        v52 = v_fadd32x4(v_shuffle32x4(v50, v50, 0, 2, 4, 6), v_shuffle32x4(v50, v50, 1, 3, 5, 7));
        v53 = v_fmuladd32x4(v_fneg32x4(v48), v_fadd32x4(v_shuffle32x4(v51, v51, 0, 2, 4, 6), v_shuffle32x4(v51, v51, 1, 3, 5, 7)), v6);
        v54 = v_shuffle32x4(v_fmul32x4(v53, v53), 0, 0, 1, 2, 7);
        v55 = v_fadd32x4(v_shuffle32x4(v54, v54, 0, 2, 4, 6), v_shuffle32x4(v54, v54, 1, 3, 5, 7));
        v56 = v_fadd32x4(v_shuffle32x4(v55, v55, 0, 2, 4, 6), v_shuffle32x4(v55, v55, 1, 3, 5, 7));
        v57 = (uint128_t)as_u32(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7))) * as_f32(a7 ^ 0x80000000));
        v58 = rsqrtps(v56);
        local_b8 = v_fmul32x4(v_shuffle32x4(v57, v57, 0, 0, 0, 0), v48);
        sub_1418f1b60(a1, &local_e8, &local_b8, a4, v1, v31, 0x3f266666);
        local_c8 = v_fmul32x4(v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v56), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v58, v58), v56), u128(0x3f0000003f000000, 0x3f0000003f000000)), v58, v58), v53), u128(0x3f800000, 0x0)), v4);
        local_108 = *(uint128_t *)v5;
        sub_1418f1950(&local_108, local_d8, &local_c8);
        sub_140874dd0(a1, 0, local_d8);
        local_118 = local_e8;
        sub_145537e00(a1, &local_118);
    }
    return;
}
