#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1453b1b60.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/audio/audio_14004c170.h"
#include "americas/src/sub_story/game/physics/physics_14017ec10.h"
#include "americas/src/sub_story/game/system/system_144e35ec0.h"
#include "americas/src/sub_story/game/audio/audio_144e4be50.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144e4bf10.h"
#include "americas/src/sub_story/game/task/ai_1450e1e20.h"

void sub_1453b1b60(struct s_1453b1b60_0 *a1, struct s_1453b1ba0_1 *a2, struct s_1453b1ba0_2 *a3, struct s_1453b1ba0_3 *a4, uint64_t a5, uint64_t a6)
{
    uint32_t v1;
    struct s_1453b1ba0_0 *v2;

    if (a1->f0x411_8 == 2) {
        v1 = a1->f0x180_64;
        if ((v1 >> 28) & 1) {
            v2 = *(ptr_u *)(a1->f0x188_64 + ((uint64_t)popcnt32(v1 & 0xfffffff) << 3));
            if (__builtin_expect(!!(v2 != NULL), 0)) {
                sub_1453b1ba0(v2, a2, a3, a4, a5, a6); return;
            }
        }
    }
    return;
}

void sub_1453b1ba0(struct s_1453b1ba0_0 *a1, struct s_1453b1ba0_1 *a2, struct s_1453b1ba0_2 *a3, struct s_1453b1ba0_3 *a4, uint32_t a5, uint64_t a6)
{
    int32_t v1;
    uint128_t v2, v3, v8, v9, v10, v11, v13, v17, v27, v28, v29, v30, v33, v37, v40, v41, v42;
    struct s_1453b1ba0_32 *v4;
    uint16_t v5;
    struct s_1453b1ba0_34 *v6;
    uint64_t v7, v15, v32, v35;
    uint32_t v12, v19, v20, v24, v25, v26, v31;
    void *v14, *v16, *v18, *v22, *v39;
    struct s_1453b1ba0_33 *v21;
    struct s_144e4bf10_0 *v23;
    struct s_1453b1ba0_3 *v34, *v36;
    float v38, v43;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    v1 = a5;
    if (v1 < 1) {
        return;
    }
    v2 = a2->f0xc3c_32;
    v3 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v2, v2, 0, 0, 0, 0), 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v4 = (struct s_1453b1ba0_32 *)sub_144e36e50(a3->f0x98_64);
    v5 = a1->f0x18_16;
    if (__builtin_expect(!!(v5 != 0), 0)) {
        v6 = (struct s_1453b1ba0_34 *)a1->f0x10_64;
        v7 = (uint64_t)v5 - 1;
        v8 = *(uint128_t *)((void *)v6 + ((uint64_t)(uint32_t)v7 << 5) + 16);
        if (__builtin_expect(!!(v5 != 1), 1)) {
            v9 = v6->f0x20_32;
            v10 = *(uint128_t *)&v6->f0x20_32;
            v11 = *(uint128_t *)((void *)v6 + 48);
            if ((v_fcmp_uge32x4(v3, v_shuffle32x4(v9, v9, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                v12 = *(uint128_t *)v6;
                v13 = v11;
                v11 = *(uint128_t *)((void *)v6 + 16);
            } else {
                v14 = (void *)v6 + 80;
                v12 = v10;
                for (;;) {
                    v15 = v7 - 1;
                    if (v7 == 1) goto L_b4;
                    v16 = v14 - 16;
                    v17 = *(uint32_u *)v16;
                    v10 = *(uint128_t *)v16;
                    v13 = *(uint128_t *)v14;
                    v14 = v14 + 32;
                    if ((v_fcmp_uge32x4(v3, v_shuffle32x4(v17, v17, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) break;
                    v7 = v15;
                    v12 = v10;
                    v11 = v13;
                }
            }
            v8 = v_fmuladd32x4(v_fmul32x4(v_shuffle32x4(v10, v10, 1, 1, 5, 5), v_fsub32x4(v3, v_shuffle32x4((uint128_t)v12, (uint128_t)v12, 0, 0, 0, 0))), v_fsub32x4(v13, v11), v11);
        }
    } else {
        v18 = (void *)a1->f0x28_64;
        if (v18 == NULL) {
            v8 = 0;
        } else {
            v8 = *(uint128_t *)v18;
        }
    }
L_b4:
    if (v4 != NULL) {
        v19 = v4->f0x28_32;
        if (v19 != 0) {
            v20 = a1->f0x30_32;
            v21 = *(ptr_u *)(v4->f0x20_64 + ((uint64_t)(v20 % v19) << 3));
            v22 = (void *)a2 + 944;
            while (v21 != NULL) {
                if (v20 != v21->f0x0_32) goto continue_1453b1c59;
                v23 = (struct s_144e4bf10_0 *)v21->f0x8_64;
                if (v23 == NULL) break;
                local_78 = v3;
                local_88 = v8;
                sub_144e4bf10(v23, &local_98, &local_88, &local_78, v22);
                v8 = local_98;
                break;
            continue_1453b1c59:
                v21 = (struct s_1453b1ba0_33 *)v21->f0x10_64;
            }
        }
    }
    if (a1->f0x60_32 != 3) {
        return;
    }
    v24 = a3->f0x10_32;
    v26 = v24 * 0x19660d + 0x18cc9dfc;
    v25 = v24 * 0x17385ca9 + 0xd0cb09d;
    v27 = a2->f0x2b4_32;
    v28 = v_fmul32x4(v_shuffle32x4(v27, v27, 0, 0, 0, 0), v8);
    v29 = (uint32_t)v28;
    v30 = v_shuffle32x4(v29, v29, 0, 0, 0, 0);
    v31 = ((v26 >> 16) ^ v26) + ((v25 >> 16) ^ v25) * 0x19660d;
    v32 = (uint64_t)(uint32_t)v1 * 176;
    v33 = (uint128_t)as_u32(as_f32(((v31 >> 9) ^ (v31 >> 25)) | 0x3f800000) + -1.0f);
    v34 = (struct s_1453b1ba0_3 *)a6;
    v35 = 0;
    v36 = a4;
    v37 = *(uint128_t *)((void *)a4 + 16);
    v38 = 0.0f;
    do {
        if (v34 != NULL && (v34->f0x8b_8 & 0x40) == 0) {
            v37 = *(uint128_t *)((void *)v34 + 16);
            v38 = as_f32(v34->f0xa4_32);
        }
        v39 = (void *)a4 + v35;
        v40 = v_fsub32x4(*(uint128_t *)(v39 + 16), v37);
        v41 = v_shuffle32x4(v_fmul32x4(v40, v40), 0, 0, 1, 2, 7);
        v42 = v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7));
        v43 = f32_fma(-as_f32((uint32_t)v_fdiv32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmuladd32x4(v_fsub32x4(v_shuffle32x4(v28, v28, 1, 1, 5, 5), v30), v_shuffle32x4(v33, v33, 0, 0, 0, 0), v30))), as_f32(rcpss(rsqrtss((uint32_t)v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7))))), v38);
        *(float_u *)(v39 + 164) = v43;
        v35 = v35 + 176;
        v34 = v36;
        v36 = (void *)v36 + 176;
        v38 = v43;
    } while (v32 != v35);
    return;
}
