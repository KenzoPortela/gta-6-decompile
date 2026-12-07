#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1433ea1e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/network/network_140090e10.h"
#include "americas/src/sub_story/game/audio/audio_1400c6b50.h"
#include "americas/src/sub_story/game/peds/peds_1401a1ca0.h"
#include "americas/src/sub_story/game/task/ai_140b8d6d0.h"
#include "americas/src/sub_story/game/audio/audio_1433dcf80.h"
#include "americas/src/sub_story/game/task/ai_1433e07d0.h"
#include "americas/src/sub_story/game/network/network_1441c0730.h"
#include "americas/src/sub_story/game/task/ai_144f1b6c0.h"
#include "americas/src/sub_story/game/audio/audio_144f1fce0.h"
#include "americas/src/sub_story/game/task/ai_144f917a0.h"

void sub_1433ea1e0(struct s_1433dd9e0_1 *a1, struct s_1433ea1e0_1 *a2, void *a3, void *a4)
{
    struct s_1433ea1e0_32 *v1;
    uint64_t v2, v4, v7;
    struct s_1433ea1e0_33 *v3;
    float v5, v26;
    uint32_t v6, v8, v10;
    struct s_1433ea1e0_34 *v9;
    void *v11;
    uint128_t v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v27, v28, v29, v30,
        v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45;
    uint128_t local_88;
    uint128_t local_78;

    sub_144f92060(a2, a1);
    v1 = *(ptr_u *)&g_14ab83d78;
    v2 = sub_144f1fce0(a2->f0x4c_16, 0);
    v3 = (struct s_1433ea1e0_33 *)sub_144f1ba00(v1->f0xc_32, v1->f0x10_64, (uint16_t)v2);
    if (v3 == NULL) {
        return;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v3, 1))(v3, 0x81e24e66, (uint32_t)v2)   == 0) {
        return;
    }
    v4 = sub_1441c0730(a2);
    if (v4 == 0) {
        v5 = v3->f0xd8_f32;
        v6 = a2->f0x48_32;
        if (v6 != 0) {
            v7 = 0;
            for (;;) {
                v8 = *(uint32_u *)((void *)a2 + (v7 << 2) + 40);
                if ((v8 & 0x3f8000) == 0x118000) break;
                v7 = v7 + 1;
                if (v6 == v7) goto L_b16;
            }
            v9 = *(ptr_u *)&g_14ab7f7a8;
            v10 = v8 & 0x7fff;
            v11 = (void *)v9->f0x0_64;
            if (((v11 == NULL) | ((~*(uint32_u *)(v9->f0x28_64 + ((uint64_t)v10 << 2)) & v9->f0x30_32) != 0)) == 0) {
                v5 = *(float_u *)(v11 + v10 * v9->f0x8_32 + 4);
            }
        }
    L_b16:
        if (!(v5 > 1e-6f)) {
            if (a4 != NULL) {
                *(uint8_t *)a4 = 1;
                return;
            }
            return;
        }
        sub_140b90990(a2, &local_88);
        v12 = *(uint128_t *)a1;
        v13 = (uint128_t)as_u32(v5 * 0.5f);
        v14 = local_88;
        v15 = (uint128_t)as_u32(v5 * -0.5f);
        v16 = v_fmuladd32x4(v14, v_shuffle32x4(v13, v13, 0, 0, 0, 0), v12);
        v17 = v_fsub32x4(v_fmuladd32x4(v14, v_shuffle32x4(v15, v15, 0, 0, 0, 0), v12), v16);
        v18 = v_fsub32x4(*(uint128_t *)a3, v16);
        v19 = v_shuffle32x4(v_fmul32x4(v17, v17), 0, 0, 1, 2, 7);
        v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
        v21 = v_shuffle32x4(v_fmul32x4(v18, v17), 0, 0, 1, 2, 7);
        v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
        v23 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
        v24 = rcpps(v23);
        *(uint128_t *)a1 = v_fmuladd32x4(v17, v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v23) & v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v23, v24, u128(0xbf800000bf800000, 0xbf800000bf800000))), v24, v24), v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7))), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), v16);
        if (a4 == NULL) {
            return;
        }
        *(uint8_t *)a4 = 0;
        if (!(as_f32((uint32_t)v23) > 1e-6f)) {
            v25 = 0x3f800000;
            v26 = 0.0f;
        } else {
            v27 = rsqrtps(v23);
            v28 = v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v27, v27), v23), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v27, v27);
            v25 = v_fmul32x4(v28, v17);
            v26 = 1.0f / as_f32((uint32_t)v28);
        }
        v29 = v_shuffle32x4(v_fmul32x4(v25, v18), 0, 0, 1, 2, 7);
        v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
        v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
        if (0.0f > as_f32((uint32_t)v31)) {
            *(uint8_t *)a4 = 1;
            return;
        }
    } else {
        sub_144f92060(a2, &local_88);
        sub_144f92060(v4, &local_78);
        v32 = local_88;
        v33 = v_fsub32x4(local_78, v32);
        v34 = v_fsub32x4(*(uint128_t *)a3, v32);
        v35 = v_shuffle32x4(v_fmul32x4(v33, v33), 0, 0, 1, 2, 7);
        v36 = v_shuffle32x4(v_fmul32x4(v34, v33), 0, 0, 1, 2, 7);
        v37 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
        v38 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
        v39 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
        v40 = rcpps(v39);
        *(uint128_t *)a1 = v_fmuladd32x4(v33, v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v39) & v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v39, v40, u128(0xbf800000bf800000, 0xbf800000bf800000))), v40, v40), v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7))), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), v32);
        if (a4 == NULL) {
            return;
        }
        *(uint8_t *)a4 = 0;
        if (!(as_f32((uint32_t)v39) > 1e-6f)) {
            v41 = 0x3f800000;
            v26 = 0.0f;
        } else {
            v42 = rsqrtps(v39);
            v43 = v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v42, v42), v39), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v42, v42);
            v41 = v_fmul32x4(v43, v33);
            v26 = 1.0f / as_f32((uint32_t)v43);
        }
        v44 = v_shuffle32x4(v_fmul32x4(v41, v34), 0, 0, 1, 2, 7);
        v45 = v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7));
        v31 = v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7));
        if (0.0f > as_f32((uint32_t)v31)) {
            *(uint8_t *)a4 = 1;
            return;
        }
    }
    if (as_f32((uint32_t)v31) > v26) {
        *(uint8_t *)a4 = 1;
    }
    return;
}
