#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_142063d60.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/frontend/frontend_140789fe0.h"
#include "americas/src/sub_story/game/physics/physics_1453c4320.h"

void sub_142063d60(struct s_142063d60_0 *a1, void *a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint128_t v1, v2, v3, v4, v5, v7, v8, v10, v11, v12, v13, v14, v16, v46, v47, v48, v54, v55, v57,
        v58, v60, v61, v63, v64;
    float v6, v45;
    uint64_t v9, v49, v50, v51, v52, v53, v65, v66;
    void *v15, *v17, *v18, *v19, *v20, *v21, *v22, *v23, *v24, *v25, *v26, *v27, *v28, *v29, *v30, *v31,
        *v32, *v33, *v34, *v35, *v36, *v37, *v38, *v39, *v40, *v41, *v42, *v56, *v59, *v62;
    struct s_142063d60_32 *v43;
    int32_t v44;
    uint64_t local_e8;
    uint64_t local_e0;
    uint64_t local_d8;
    uint64_t local_d0;
    uint128_t local_c8;
    uint128_t local_b8;

    local_e0 = a4;
    local_e8 = a3;
    v1 = *(uint128_t *)a2;
    v2 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = rsqrtps(v4);
    v6 = as_f32((uint32_t)(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v4) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v5, v5), v4), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v5, v5), v4)));
    if (1e-6f > v6) {
        return;
    }
    v7 = v_shuffle32x4((uint128_t)as_u32(v6), (uint128_t)as_u32(v6), 0, 0, 0, 0);
    v8 = rcpps(v7);
    v9 = 0;
    v10 = 0;
    do {
        v11 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v8, v7, u128(0xbf800000bf800000, 0xbf800000bf800000))), v8, v8), v1), *(uint128_u *)(g_146bd0670 + v9)), 0, 0, 1, 2, 7);
        v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
        v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
        *(uint128_t *)(a5 + v9) = v13;
        if ((v_fcmp_uge32x4(0, v13) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            v10 = v_fadd32x4(v13, v10);
        }
        v9 = v9 + 16;
    } while (v9 != 432);
    v14 = rcpps(v10);
    v15 = (void *)a5;
    v16 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v14, v10, u128(0xbf800000bf800000, 0xbf800000bf800000))), v14, v14);
    *(uint128_t *)v15 = v_fmul32x4(v16, *(uint128_u *)v15);
    v17 = v15 + 16;
    *(uint128_t *)v17 = v_fmul32x4(v16, *(uint128_u *)v17);
    v18 = v15 + 32;
    *(uint128_t *)v18 = v_fmul32x4(v16, *(uint128_u *)v18);
    v19 = v15 + 48;
    *(uint128_t *)v19 = v_fmul32x4(v16, *(uint128_u *)v19);
    v20 = v15 + 64;
    *(uint128_t *)v20 = v_fmul32x4(v16, *(uint128_u *)v20);
    v21 = v15 + 80;
    *(uint128_t *)v21 = v_fmul32x4(v16, *(uint128_u *)v21);
    v22 = v15 + 96;
    *(uint128_t *)v22 = v_fmul32x4(v16, *(uint128_u *)v22);
    v23 = v15 + 112;
    *(uint128_t *)v23 = v_fmul32x4(v16, *(uint128_u *)v23);
    v24 = v15 + 128;
    *(uint128_t *)v24 = v_fmul32x4(v16, *(uint128_u *)v24);
    v25 = v15 + 144;
    *(uint128_t *)v25 = v_fmul32x4(v16, *(uint128_u *)v25);
    v26 = v15 + 160;
    *(uint128_t *)v26 = v_fmul32x4(v16, *(uint128_u *)v26);
    v27 = v15 + 176;
    *(uint128_t *)v27 = v_fmul32x4(v16, *(uint128_u *)v27);
    v28 = v15 + 192;
    *(uint128_t *)v28 = v_fmul32x4(v16, *(uint128_u *)v28);
    v29 = v15 + 208;
    *(uint128_t *)v29 = v_fmul32x4(v16, *(uint128_u *)v29);
    v30 = v15 + 224;
    *(uint128_t *)v30 = v_fmul32x4(v16, *(uint128_u *)v30);
    v31 = v15 + 240;
    *(uint128_t *)v31 = v_fmul32x4(v16, *(uint128_u *)v31);
    v32 = v15 + 256;
    *(uint128_t *)v32 = v_fmul32x4(v16, *(uint128_u *)v32);
    v33 = v15 + 272;
    *(uint128_t *)v33 = v_fmul32x4(v16, *(uint128_u *)v33);
    v34 = v15 + 288;
    *(uint128_t *)v34 = v_fmul32x4(v16, *(uint128_u *)v34);
    v35 = v15 + 304;
    *(uint128_t *)v35 = v_fmul32x4(v16, *(uint128_u *)v35);
    v36 = v15 + 320;
    *(uint128_t *)v36 = v_fmul32x4(v16, *(uint128_u *)v36);
    v37 = v15 + 336;
    *(uint128_t *)v37 = v_fmul32x4(v16, *(uint128_u *)v37);
    v38 = v15 + 352;
    *(uint128_t *)v38 = v_fmul32x4(v16, *(uint128_u *)v38);
    v39 = v15 + 368;
    *(uint128_t *)v39 = v_fmul32x4(v16, *(uint128_u *)v39);
    v40 = v15 + 384;
    *(uint128_t *)v40 = v_fmul32x4(v16, *(uint128_u *)v40);
    v41 = v15 + 400;
    *(uint128_t *)v41 = v_fmul32x4(v16, *(uint128_u *)v41);
    v42 = v15 + 416;
    *(uint128_t *)v42 = v_fmul32x4(v16, *(uint128_u *)v42);
    v43 = (struct s_142063d60_32 *)a1->f0x90_64;
    v44 = v43->f0x50_32;
    if (v44 < 1) {
        return;
    }
    v45 = v6 * 10.204082f;
    v46 = (uint128_t)as_u32(v45 * *(float_u *)&g_14abbef4c * v43->f0x10_f32 * v45);
    v47 = v_fmul32x4(v_shuffle32x4(v46, v46, 0, 0, 0, 0), *(uint128_u *)((void *)a1 + 32));
    v48 = v43->f0x4c_32 - 1;
    v49 = 0;
    do {
        v50 = v49 << 4;
        if ((v_fcmp_une32x4(0, *(uint128_u *)(a5 + v50)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) goto continue_b12;
        v51 = v50 + a5;
        local_d0 = v49;
        local_d8 = v51;
        v52 = 0;
        v53 = 0;
        do {
            local_c8 = u128(0x3f8000003f800000, 0x3f8000003f800000);
            sub_1453c4320(a1->f0x0_64, a1->f0x90_64, (uint32_t)v52, (uint32_t)v49, &local_b8, 4, &local_c8);
            v54 = local_c8;
            if ((v_fcmp_une32x4(0, v54) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                v55 = local_b8;
                v56 = (void *)local_e8;
                v57 = *(uint128_t *)(v56 + v53);
                v58 = ~v_ashr32x4(v55, 31) & v_smin32x4(v55, v_shuffle32x4(v48, v48, 0, 0, 0, 0));
                v59 = (void *)local_d8;
                v49 = local_d0;
                v60 = *(uint128_t *)v59;
                v61 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4((uint128_t)*(uint32_u *)(v56 + ((int64_t)((int32_t)v58 / 4) << 4) + ((uint64_t)(uint32_t)((int32_t)v58 % 4) << 2)), (uint128_t)*(uint32_u *)(v56 + ((int64_t)((int32_t)(uint32_t)(v58 >> 32) / 4) << 4) + ((uint64_t)(uint32_t)((int32_t)(uint32_t)(v58 >> 32) % 4) << 2)), 0, 4, 2, 3), (uint128_t)*(uint32_u *)(v56 + ((int64_t)((int32_t)(uint32_t)(v58 >> 64) / 4) << 4) + ((uint64_t)(uint32_t)((int32_t)(uint32_t)(v58 >> 64) % 4) << 2)), 0, 1, 4, 3), (uint128_t)*(uint32_u *)(v56 + ((int64_t)((int32_t)(uint32_t)(v58 >> 96) / 4) << 4) + ((uint64_t)(uint32_t)((int32_t)(uint32_t)(v58 >> 96) % 4) << 2)), 0, 1, 2, 4);
                v62 = (void *)local_e0;
                v63 = v_fmul32x4(v47, v60);
                v64 = v_fmul32x4(v_fmax_x86_32x4(0, v_fmin_x86_32x4(v_fmin_x86_32x4(v61, v63), v_fmax_x86_32x4(v_fmul32x4(v_fmin_x86_32x4(v61, v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v57)), v60), 0))), v54);
                *(uint128_t *)v62 = v_fmax_x86_32x4(v64, *(uint128_u *)v62);
                v65 = a1->f0x0_64 + v53;
                *(uint128_t *)v65 = v_fadd32x4(v_select32x4(v_fcmp_olt32x4(0, *(uint128_u *)v59), v64, v_fmul32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmin_x86_32x4(v_fmul32x4(v_fmin_x86_32x4(v57, v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v61)), v60), 0), v_fmax_x86_32x4(v63, v57 ^ u128(0x8000000080000000, 0x8000000080000000))), 0), v54)), *(uint128_u *)v65);
                v66 = a1->f0x0_64 + v53;
                *(uint128_t *)v66 = v_fmax_x86_32x4(*(uint128_t *)v66, 0);
            }
            v52 = v52 + 1;
            v53 = v53 + 16;
        } while ((uint32_t)v44 != v52);
    continue_b12:
        v49 = v49 + 1;
    } while (v49 != 27);
    return;
}
