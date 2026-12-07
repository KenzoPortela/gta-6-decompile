#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1455a5e60.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/audio/audio_14004c170.h"
#include "americas/src/sub_story/game/physics/physics_14017ec10.h"
#include "americas/src/sub_story/game/system/system_144e35ec0.h"
#include "americas/src/sub_story/game/audio/audio_144e4be50.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144e4bf10.h"
#include "americas/src/sub_story/game/task/ai_1450e1e20.h"

void sub_1455a5e60(struct s_1455a5e60_0 *a1, struct s_1455a5e60_1 *a2, struct s_1455a5e60_2 *a3, struct s_1455a5e60_3 *a4, uint64_t a5, uint32_t a6)
{
    uint128_t v1, v2, v7, v8, v9, v10, v12, v16, v25, v28, v30, v31, v33, v34, v35, v36, v37;
    struct s_1455a5e60_32 *v3;
    uint16_t v4;
    struct s_1455a5e60_35 *v5;
    uint64_t v6, v14;
    uint32_t v11, v19, v20, v24, v26, v27, v29;
    void *v13, *v15, *v17, *v22;
    struct s_1455a5e60_33 *v18;
    struct s_1455a5e60_34 *v21;
    struct s_144e4bf10_0 *v23;
    float v32, v38, v40;
    uint8_t v39;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    v1 = a2->f0xc3c_32;
    v2 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v1, v1, 0, 0, 0, 0), 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v3 = (struct s_1455a5e60_32 *)sub_144e36e50(a3->f0x98_64);
    v4 = a1->f0x18_16;
    if (v4 != 0) {
        v5 = (struct s_1455a5e60_35 *)a1->f0x10_64;
        v6 = (uint64_t)v4 - 1;
        v7 = *(uint128_t *)((void *)v5 + ((uint64_t)(uint32_t)v6 << 5) + 16);
        if (v4 != 1) {
            v8 = v5->f0x20_32;
            v9 = *(uint128_t *)&v5->f0x20_32;
            v10 = *(uint128_t *)((void *)v5 + 48);
            if ((v_fcmp_uge32x4(v2, v_shuffle32x4(v8, v8, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                v11 = *(uint128_t *)v5;
                v12 = v10;
                v10 = *(uint128_t *)((void *)v5 + 16);
            } else {
                v13 = (void *)v5 + 80;
                v11 = v9;
                for (;;) {
                    v14 = v6 - 1;
                    if (v6 == 1) goto L_b3;
                    v15 = v13 - 16;
                    v16 = *(uint32_u *)v15;
                    v9 = *(uint128_t *)v15;
                    v12 = *(uint128_t *)v13;
                    v13 = v13 + 32;
                    if ((v_fcmp_uge32x4(v2, v_shuffle32x4(v16, v16, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) break;
                    v6 = v14;
                    v11 = v9;
                    v10 = v12;
                }
            }
            v7 = v_fmuladd32x4(v_fmul32x4(v_shuffle32x4(v9, v9, 1, 1, 5, 5), v_fsub32x4(v2, v_shuffle32x4((uint128_t)v11, (uint128_t)v11, 0, 0, 0, 0))), v_fsub32x4(v12, v10), v10);
        }
    } else {
        v17 = (void *)a1->f0x28_64;
        if (v17 == NULL) {
            v7 = 0;
        } else {
            v7 = *(uint128_t *)v17;
        }
    }
L_b3:
    v18 = (struct s_1455a5e60_33 *)a5;
    if (v3 != NULL) {
        v19 = v3->f0x28_32;
        if (v19 != 0) {
            v20 = a1->f0x30_32;
            v21 = *(ptr_u *)(v3->f0x20_64 + ((uint64_t)(v20 % v19) << 3));
            v22 = (void *)a2 + 944;
            while (v21 != NULL) {
                if (v20 != v21->f0x0_32) goto continue_1455a5f08;
                v23 = (struct s_144e4bf10_0 *)v21->f0x8_64;
                if (v23 == NULL) break;
                local_68 = v2;
                local_78 = v7;
                sub_144e4bf10(v23, &local_88, &local_78, &local_68, v22);
                v7 = local_88;
                break;
            continue_1455a5f08:
                v21 = (struct s_1455a5e60_34 *)v21->f0x10_64;
            }
        }
    }
    v24 = a3->f0x10_32;
    v25 = a2->f0x2b4_32;
    v26 = v24 * 0x19660d + 0x18cc9dfc;
    v27 = v24 * 0x17385ca9 + 0xd0cb09d;
    v28 = v_fmul32x4(v_shuffle32x4(v25, v25, 0, 0, 0, 0), v7);
    v29 = ((v27 >> 16) ^ v27) * 0x19660d + ((v26 >> 16) ^ v26);
    v30 = (uint128_t)as_u32(as_f32(((v29 >> 9) ^ (v29 >> 25)) | 0x3f800000) + -1.0f);
    v31 = v_shuffle32x4(v30, v30, 0, 0, 0, 0);
    if (v18 == NULL || a1->f0x60_32 != 3 || (v18->f0x8b_8 & 0x40) != 0) {
        v32 = 0.0f;
    } else {
        v33 = (uint32_t)v28;
        v34 = v_shuffle32x4(v33, v33, 0, 0, 0, 0);
        v35 = v_fsub32x4(*(uint128_t *)((void *)a4 + 16), *(uint128_u *)((void *)v18 + 16));
        v36 = v_shuffle32x4(v_fmul32x4(v35, v35), 0, 0, 1, 2, 7);
        v37 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
        v32 = v18->f0xa4_f32 - as_f32(rcpss(rsqrtss((uint32_t)v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7))))) / as_f32((uint32_t)v_fmuladd32x4(v31, v_fsub32x4(v_shuffle32x4(v28, v28, 1, 1, 5, 5), v34), v34));
    }
    a4->f0xa4_f32 = v32;
    v38 = as_f32((uint32_t)v_shuffle64x2(v28, v28, 1, 2));
    v39 = a1->f0x64_8;
    v40 = f32_fma(as_f32((uint32_t)v_shuffle32x4(v28, v28, 3, 3, 7, 7)) - v38, as_f32((uint32_t)v31), v38);
    if (v39 != 0) {
        if (v39 == 1) {
            a3->f0x84_f32 = f32_fma(a4->f0xa0_f32, as_f32(a6) * 0.01f * v40, a3->f0x84_f32);
        }
    } else {
        a3->f0x84_f32 = v40;
    }
    a4->f0x8b_8 = a4->f0x8b_8 | 0x40;
    return;
}
