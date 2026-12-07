#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14082a7a0.h"
#include "americas/src/sub_story/game/audio/audio_14032c3a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/renderer/renderer_140458660.h"
#include "americas/src/sub_story/game/camera/camera_1406046c0.h"
#include "americas/src/sub_story/game/physics/UNNAMED.h"
#include "americas/src/sub_story/game/system/system_14428ba90.h"
#include "americas/src/sub_story/game/network/network_144da42e0.h"
#include "americas/src/sub_story/game/peds/peds_144e3bfa0.h"
#include "americas/src/sub_story/game/task/ai_144f014e0.h"
#include "americas/src/sub_story/game/network/network_145088850.h"
#include "americas/src/sub_story/game/physics/physics_1453eff00.h"

int32_t sub_14082a7a0(struct s_14082a7a0_0 *a1, struct s_14082a7a0_1 *a2, void *a3)
{
    void *v1, *v3, *v9, *v11;
    int32_t v2, v10, v15, v22;
    uint64_t v4, v5, v6, v12, v13, v14, v17, v24, v26, v27;
    uint128_t v7, v8, v19, v20, v21, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40,
        v41, v42, v43, v44, v45, v46, v47, v48, v49, v50;
    struct s_14082a7a0_32 *v16;
    struct s_14082a7a0_33 *v18;
    struct s_14082a7a0_35 *v23;
    struct s_14082a7a0_36 *v25;
    uint8_t local_a8[32];

    *(uint64_u *)a3 = 0x7f7fffff7f7fffff;
    *(uint64_u *)(a3 + 8) = 0x7f7fffff7f7fffff;
    v1 = a3 + 16;
    *(uint64_u *)v1 = 0xff7fffffff7fffff;
    *(uint64_u *)(v1 + 8) = 0xff7fffffff7fffff;
    v2 = a1->f0x8c_32;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        v3 = (void *)a1->f0x90_64;
        v4 = ((int64_t)v2 << 6) + ((int64_t)v2 << 8);
        v5 = 0;
        v6 = 0;
        v7 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
        v8 = u128(0xff7fffffff7fffff, 0xff7fffffff7fffff);
        for (;;) {
            v9 = v3 + v5;
            if ((uint8_t)sub_140869680(*(uint64_u *)(v9 + 128)) != 0) {
                if ((uint8_t)sub_14508bf20(*(uint64_u *)(*(uint64_u *)(v9 + 176) + 760), *(uint32_u *)(v9 + 184)) != 0) {
                    v7 = v_fmin_x86_32x4(*(uint128_t *)v9, v7);
                    *(uint128_t *)a3 = v7;
                    v8 = v_fmax_x86_32x4(*(uint128_t *)(v9 + 16), v8);
                    *(uint128_t *)v1 = v8;
                    v6 = (v6 & 0xffffffffffffff00) | 2;
                }
            }
            v5 = v5 + 320;
            if (v4 == v5) break;
        }
    } else {
        v6 = 0;
        v7 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
        v8 = u128(0xff7fffffff7fffff, 0xff7fffffff7fffff);
    }
    v10 = a1->f0xbc_32;
    if (__builtin_expect(!!(v10 != 0), 0)) {
        v11 = (void *)a1->f0xc0_64;
        v12 = (int64_t)v10 * 176;
        for (;;) {
            if ((uint8_t)sub_144291880(*(uint64_u *)v11) != 0) {
                v13 = sub_14045af80(v11);
                v7 = v_fmin_x86_32x4(*(uint128_t *)v13, v7);
                *(uint128_t *)a3 = v7;
                v8 = v_fmax_x86_32x4(*(uint128_t *)(v13 + 16), v8);
                *(uint128_t *)v1 = v8;
                v6 = (v6 & 0xffffffffffffff00) | 2;
            }
            v11 = v11 + 176;
            v14 = v12 - 176;
            if (v12 == 176) break;
            v12 = v14;
        }
    }
    v15 = a1->f0x9c_32;
    if (v15 != 0) {
        v16 = (struct s_14082a7a0_32 *)a1->f0xa0_64;
        v17 = (int64_t)v15 * 464;
        do {
            v18 = (struct s_14082a7a0_33 *)v16->f0x0_64;
            if (__builtin_expect(!!((uint8_t)sub_1453eff00(v18) != 0 && v16->f0x80_64 != 0 && v16->f0x88_32 != 0), 0)) {
                sub_144f01cb0(v16, local_a8);
                v19 = (uint128_t)as_u32(0.5f * v18->f0x2b0_f32);
                v20 = v_shuffle32x4(v19, v19, 0, 0, 0, 0);
                v21 = v_fadd32x4(v20, *(uint128_u *)&local_a8[16]);
                v7 = v_fmin_x86_32x4(v_fsub32x4(*(uint128_t *)local_a8, v20), v7);
                *(uint128_t *)a3 = v7;
                v8 = v_fmax_x86_32x4(v21, v8);
                *(uint128_t *)v1 = v8;
                v6 = (v6 & 0xffffffffffffff00) | 2;
            }
            v16 = (void *)v16 + 464;
            v17 = v17 - 464;
        } while (v17 != 0);
    }
    v22 = a1->f0xac_32;
    if (__builtin_expect(!!(v22 != 0), 0)) {
        v23 = (struct s_14082a7a0_35 *)a1->f0xb0_64;
        v24 = (int64_t)v22 * 208;
        for (;;) {
            v25 = (struct s_14082a7a0_36 *)v23->f0x0_64;
            if (v25->f0x20_32 != 0) {
                if ((v25->f0x24_8 & 0x20) != 0) {
                    if ((uint8_t)sub_144da4370(v23->f0x9c_32) != 0) {
                        v26 = sub_144e3bfa0(v23);
                        v7 = v_fmin_x86_32x4(*(uint128_t *)v26, v7);
                        *(uint128_t *)a3 = v7;
                        v8 = v_fmax_x86_32x4(*(uint128_t *)(v26 + 16), v8);
                        *(uint128_t *)v1 = v8;
                        v6 = (v6 & 0xffffffffffffff00) | 2;
                    }
                }
            }
            v23 = (void *)v23 + 208;
            v27 = v24 - 208;
            if (v24 == 208) break;
            v24 = v27;
        }
    }
    if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v7, v8)) & 7) == 0) {
        v28 = *(uint128_t *)a2;
        v29 = a2->f0xc_32;
        v30 = v_shuffle32x4(v29, v29, 0, 0, 0, 0);
        v31 = v_fadd32x4(v28, v28);
        v32 = v_shuffle32x4(v28, v28, 1, 2, 4, 7);
        v33 = v_shuffle32x4(v28, v28, 2, 0, 5, 7);
        v34 = v_shuffle32x4(v31, v31, 1, 2, 4, 7);
        v35 = v_shuffle32x4(v31, v31, 2, 0, 5, 7);
        v36 = v_fmuladd32x4(v33, v31, v_fmul32x4(v34, v30));
        v37 = v_fmuladd32x4(v_fneg32x4(v30), v35, v_fmul32x4(v32, v31));
        v38 = v_fmuladd32x4(v_fneg32x4(v35), v33, v_fneg32x4(v_fmuladd32x4(v32, v34, u128(0xbf800000bf800000, 0xbf800000bf800000))));
        v39 = a2->f0x20_32;
        v40 = v_fmul32x4(v_shuffle32x4(v37, v_shuffle32x4(v38, v36, 0, 5, 2, 3), 4, 5, 2, 3), v_shuffle32x4(v39, v39, 0, 0, 0, 0));
        v41 = a2->f0x24_32;
        v42 = v_fmul32x4(v_shuffle32x4(v36, v_shuffle32x4(v37, v38, 0, 5, 2, 3), 4, 5, 2, 3), v_shuffle32x4(v41, v41, 0, 0, 0, 0));
        v43 = a2->f0x28_32;
        v44 = v_fmul32x4(v_shuffle32x4(v38, v_shuffle32x4(v36, v37, 0, 5, 2, 3), 4, 5, 2, 3), v_shuffle32x4(v43, v43, 0, 0, 0, 0));
        v45 = v_fmul32x4(v_fadd32x4(v7, v8), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v46 = (uint32_t)v45;
        v47 = v_fmuladd32x4(v44, v_shuffle32x4(v45, v45, 2, 2, 6, 6), v_fmuladd32x4(v42, v_shuffle32x4(v45, v45, 1, 1, 5, 5), v_fmuladd32x4(v40, v_shuffle32x4(v46, v46, 0, 0, 0, 0), *(uint128_u *)((void *)a2 + 16))));
        v48 = v_fmul32x4(v_fsub32x4(v8, v7), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v49 = (uint32_t)v48;
        v50 = v_fmuladd32x4(v44 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v48, v48, 2, 2, 6, 6), v_fmuladd32x4(v42 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v48, v48, 1, 1, 5, 5), v_fmul32x4(v40 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v49, v49, 0, 0, 0, 0))));
        *(uint128_t *)a3 = v_fsub32x4(v47, v50);
        *(uint128_t *)v1 = v_fadd32x4(v50, v47);
        v6 = (v6 & 0xffffffffffffff00) | 1;
    }
    return v6;
}
