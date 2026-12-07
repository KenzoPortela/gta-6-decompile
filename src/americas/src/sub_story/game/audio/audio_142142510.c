#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142142510.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/vfx/vfx_1402abb20.h"
#include "americas/src/sub_story/game/physics/physics_140334680.h"
#include "americas/src/sub_story/game/task/ai_141448f40.h"

void sub_142142510(struct s_142142510_0 *a1, struct s_142142510_1 *a2, uint64_t a3, float a4)
{
    uint128_t v1, v2, v8, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v25, v26, v27, v30, v31, v34,
        v35, v36, v37, v38, v39, v40, v41, v43, v44, v45, v46, v47, v48, v49, v50;
    uint64_t v3, v5, v6;
    uint32_t v4;
    struct s_142142510_32 *v7;
    void *v9, *v33, *v42;
    float v20, v21, v22, v23, v28, v32;
    bool v24, v29;
    uint64_t local_138;
    uint64_t local_130;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;

    if ((uint16_t)a2->f0x14_32 == 0) {
        return;
    }
    v1 = (uint128_t)as_u32(a4);
    v2 = v_shuffle32x4(v1, v1, 0, 0, 0, 0);
    v3 = 16;
    v4 = a3;
    v5 = 0;
    do {
        v6 = a2->f0x30_64 + v3;
        v7 = *(ptr_u *)(v6 - 16);
        if ((*(uint8_t *)(v7->f0x8_64 + 31) & 0x10) != 0) {
            v8 = *(uint128_t *)v6;
            v9 = (void *)v7 + 240;
            v10 = *(uint128_t *)v9;
            v11 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
            v12 = v_shuffle32x4(v_fmul32x4(v10, v8), 0, 0, 1, 2, 7);
            v13 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
            v14 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
            v15 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
            v16 = rcpps(v15);
            v17 = v_fmuladd32x4(v_fneg32x4(v8), v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v15) & v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v15, v16, u128(0xbf800000bf800000, 0xbf800000bf800000))), v16, v16), v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7))), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), v10);
            v18 = v_shuffle32x4(v_fmul32x4(v17, v17), 0, 0, 1, 2, 7);
            v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
            v20 = f32_max_x86(a4, 0.5f * v7->f0x2e0_f32);
            v21 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7)));
            if (v21 > v20 * v20) {
                *(uint128_t *)v9 = v_fmul32x4(v_fmul32x4(v_shuffle32x4((uint128_t)as_u32(v20), (uint128_t)as_u32(v20), 0, 0, 0, 0), v17), rsqrtps(v_shuffle32x4((uint128_t)as_u32(v21), (uint128_t)as_u32(v21), 0, 0, 0, 0)));
            }
            v22 = a1->f0x18_f32;
            v23 = 25.0f * v22;
            v24 = (uint8_t)v4 != 0;
            if (v24) {
                v25 = 0;
            } else {
                v25 = v_shuffle32x4((uint128_t)as_u32(v23), (uint128_t)as_u32(v23), 0, 0, 0, 0);
            }
            if ((v7->f0x26e_8 & 2) != 0) {
                local_138 = (uint64_t)a1;
                if (v24) {
                    v26 = 0;
                } else {
                    v27 = (uint128_t)as_u32(40.0f * v22);
                    v26 = v_fmax_x86_32x4(v_shuffle32x4(v27, v27, 0, 0, 0, 0), v2);
                }
                local_f8 = v25;
                local_118 = v26;
                sub_140334680((void *)v7 + 768, &local_118, &local_f8, 0);
                a1 = (struct s_142142510_0 *)local_138;
            }
        } else {
            v28 = a1->f0x18_f32;
            v29 = (uint8_t)v4 != 0;
            if (v29) {
                v30 = 0;
            } else {
                v31 = (uint128_t)as_u32(40.0f * v28);
                v30 = v_fmax_x86_32x4(v_shuffle32x4(v31, v31, 0, 0, 0, 0), v2);
            }
            v32 = 25.0f * v28;
            if (v29) {
                v25 = 0;
            } else {
                v25 = v_shuffle32x4((uint128_t)as_u32(v32), (uint128_t)as_u32(v32), 0, 0, 0, 0);
            }
            if ((v7->f0x26e_8 & 2) != 0) {
                local_130 = (uint64_t)a2;
                local_128 = v25;
                local_108 = v30;
                sub_140334680((void *)v7 + 768, &local_108, &local_128, 0);
                a2 = (struct s_142142510_1 *)local_130;
                v4 = v4;
            }
            v33 = (void *)v7 + 240;
            v34 = *(uint128_t *)v33;
            v35 = v_shuffle32x4(v_fmul32x4(v34, v34), 0, 0, 1, 2, 7);
            v36 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
            v37 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
            v38 = rsqrtps(v37);
            v39 = (uint32_t)v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v37) & (uint32_t)v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v38, v38), v37), u128(0x3f0000003f000000, 0x3f0000003f000000)), v38, v38), v37);
            v40 = v_shuffle32x4(v39, v39, 0, 0, 0, 0);
            if ((v_fcmp_uge32x4(v30, v40) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                v41 = rcpps(v40);
                *(uint128_t *)v33 = v_fmul32x4(v_fmul32x4(v30, v34), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v41, v40, u128(0xbf800000bf800000, 0xbf800000bf800000))), v41, v41));
            }
        }
        v42 = (void *)v7 + 256;
        v43 = *(uint128_t *)v42;
        v44 = v_shuffle32x4(v_fmul32x4(v43, v43), 0, 0, 1, 2, 7);
        v45 = v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7));
        v46 = v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7));
        v47 = rsqrtps(v46);
        v48 = (uint32_t)v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v46) & (uint32_t)v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v47, v47), v46), u128(0x3f0000003f000000, 0x3f0000003f000000)), v47, v47), v46);
        v49 = v_shuffle32x4(v48, v48, 0, 0, 0, 0);
        if ((v_fcmp_uge32x4(v25, v49) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            v50 = rcpps(v49);
            *(uint128_t *)v42 = v_fmul32x4(v_fmul32x4(v25, v43), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v50, v49, u128(0xbf800000bf800000, 0xbf800000bf800000))), v50, v50));
        }
        v5 = v5 + 1;
        v3 = v3 + 32;
    } while (v5 < (uint16_t)a2->f0x14_32);
    return;
}
