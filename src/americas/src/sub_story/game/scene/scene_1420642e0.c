#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1420642e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/frontend/frontend_140789fe0.h"
#include "americas/src/sub_story/game/physics/physics_1453c4320.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_1420642e0(struct s_1420642e0_0 *a1, void *a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint128_t v1, v2, v3, v4, v5, v7, v8, v10, v12, v13, v14, v16, v17, v18, v19, v52, v53, v54, v55,
        v56, v58, v61, v62, v63, v72, v74, v76, v77, v78, v79, v80, v81, v82, v83;
    float v6, v15, v48, v51;
    void *v9, *v20, *v21, *v22, *v23, *v24, *v25, *v26, *v27, *v28, *v29, *v30, *v31, *v32, *v33, *v34,
        *v35, *v36, *v37, *v38, *v39, *v40, *v41, *v42, *v43, *v44, *v45, *v50, *v73, *v75;
    uint64_t v11, v57, v59, v60, v68, v69, v70, v71, v84, v85;
    struct s_1420642e0_34 *v46;
    int32_t v47, v64, v65, v66, v67;
    uint32_t v49;
    uint64_t local_130;
    uint64_t local_128;
    uint64_t local_120;
    uint64_t local_118;
    uint64_t local_110;
    uint128_t local_108;
    uint128_t local_f8;

    v1 = *(uint128_t *)a2;
    local_120 = a4;
    local_128 = a3;
    v2 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = rsqrtps(v4);
    v6 = as_f32((uint32_t)v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v4) & (uint32_t)v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v5, v5), v4), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v5, v5), v4));
    if (1e-6f > v6) {
        return;
    }
    if (*(int32_u *)&g_149090460 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_149090460);
        if (*(uint32_u *)&g_149090460 == -1) {
            *(uint64_u *)&g_149090450 = 0x405a8279405a8279;
            *(uint64_u *)((void *)&g_149090450 + 8) = 0x405a8279405a8279;
            sub_1455db934(&g_149090460);
        }
    }
    v7 = v_shuffle32x4((uint128_t)as_u32(v6), (uint128_t)as_u32(v6), 0, 0, 0, 0);
    v8 = *(uint128_t *)&g_149090450;
    v9 = (void *)a5;
    v10 = rcpps(v7);
    v11 = 0;
    v12 = 0;
    do {
        v13 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(*(uint128_t *)(g_146bd0670 + v11), *(uint128_u *)a2), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v7, v10, u128(0xbf800000bf800000, 0xbf800000bf800000))), v10, v10)), 0, 0, 1, 2, 7);
        v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
        v15 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7)));
        v16 = (uint128_t)as_u32(0.29289323f - f32_max_x86(as_f32(as_u32(v15) ^ 0x80000000), v15));
        v17 = v_fmax_x86_32x4(v_fmul32x4(v_shuffle32x4(v16, v16, 0, 0, 0, 0), v8), 0);
        v12 = v_fadd32x4(v17, v12);
        *(uint128_t *)(v9 + v11) = v17;
        v11 = v11 + 16;
    } while (v11 != 432);
    v18 = rcpps(v12);
    v19 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v18, v12, u128(0xbf800000bf800000, 0xbf800000bf800000))), v18, v18);
    *(uint128_t *)v9 = v_fmul32x4(v19, *(uint128_u *)v9);
    v20 = v9 + 16;
    *(uint128_t *)v20 = v_fmul32x4(v19, *(uint128_u *)v20);
    v21 = v9 + 32;
    *(uint128_t *)v21 = v_fmul32x4(v19, *(uint128_u *)v21);
    v22 = v9 + 48;
    *(uint128_t *)v22 = v_fmul32x4(v19, *(uint128_u *)v22);
    v23 = v9 + 64;
    *(uint128_t *)v23 = v_fmul32x4(v19, *(uint128_u *)v23);
    v24 = v9 + 80;
    *(uint128_t *)v24 = v_fmul32x4(v19, *(uint128_u *)v24);
    v25 = v9 + 96;
    *(uint128_t *)v25 = v_fmul32x4(v19, *(uint128_u *)v25);
    v26 = v9 + 112;
    *(uint128_t *)v26 = v_fmul32x4(v19, *(uint128_u *)v26);
    v27 = v9 + 128;
    *(uint128_t *)v27 = v_fmul32x4(v19, *(uint128_u *)v27);
    v28 = v9 + 144;
    *(uint128_t *)v28 = v_fmul32x4(v19, *(uint128_u *)v28);
    v29 = v9 + 160;
    *(uint128_t *)v29 = v_fmul32x4(v19, *(uint128_u *)v29);
    v30 = v9 + 176;
    *(uint128_t *)v30 = v_fmul32x4(v19, *(uint128_u *)v30);
    v31 = v9 + 192;
    *(uint128_t *)v31 = v_fmul32x4(v19, *(uint128_u *)v31);
    v32 = v9 + 208;
    *(uint128_t *)v32 = v_fmul32x4(v19, *(uint128_u *)v32);
    v33 = v9 + 224;
    *(uint128_t *)v33 = v_fmul32x4(v19, *(uint128_u *)v33);
    v34 = v9 + 240;
    *(uint128_t *)v34 = v_fmul32x4(v19, *(uint128_u *)v34);
    v35 = v9 + 256;
    *(uint128_t *)v35 = v_fmul32x4(v19, *(uint128_u *)v35);
    v36 = v9 + 272;
    *(uint128_t *)v36 = v_fmul32x4(v19, *(uint128_u *)v36);
    v37 = v9 + 288;
    *(uint128_t *)v37 = v_fmul32x4(v19, *(uint128_u *)v37);
    v38 = v9 + 304;
    *(uint128_t *)v38 = v_fmul32x4(v19, *(uint128_u *)v38);
    v39 = v9 + 320;
    *(uint128_t *)v39 = v_fmul32x4(v19, *(uint128_u *)v39);
    v40 = v9 + 336;
    *(uint128_t *)v40 = v_fmul32x4(v19, *(uint128_u *)v40);
    v41 = v9 + 352;
    *(uint128_t *)v41 = v_fmul32x4(v19, *(uint128_u *)v41);
    v42 = v9 + 368;
    *(uint128_t *)v42 = v_fmul32x4(v19, *(uint128_u *)v42);
    v43 = v9 + 384;
    *(uint128_t *)v43 = v_fmul32x4(v19, *(uint128_u *)v43);
    v44 = v9 + 400;
    *(uint128_t *)v44 = v_fmul32x4(v19, *(uint128_u *)v44);
    v45 = v9 + 416;
    *(uint128_t *)v45 = v_fmul32x4(v19, *(uint128_u *)v45);
    v46 = (struct s_1420642e0_34 *)a1->f0x90_64;
    v47 = v46->f0x50_32;
    if (v47 < 1) {
        return;
    }
    v48 = v46->f0x10_f32;
    v49 = v46->f0x4c_32;
    v50 = (void *)local_128;
    local_130 = (uint64_t)a1;
    v51 = v48 * *(float_u *)&g_14abbef4c;
    local_110 = (uint32_t)v47;
    v52 = (uint128_t)as_u32(v51 * 0.1f);
    v53 = v_fmin_x86_32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmul32x4(v_shuffle32x4(v52, v52, 0, 0, 0, 0), *(uint128_u *)((void *)a1 + 32)));
    v54 = v_fmul32x4(v53, v7);
    v55 = v_fmuladd32x4(v_fneg32x4(v53), v7, u128(0x8000000080000000, 0x8000000080000000));
    v56 = v49 - 1;
    v57 = 0;
    do {
        v58 = *(uint128_t *)(v9 + (v57 << 4));
        if ((v_fcmp_uge32x4(0, v58) & u128(0x8000000080000000, 0x8000000080000000)) != 0) goto continue_b7;
        local_118 = v57;
        v59 = 0;
        v60 = 0;
        do {
            local_108 = u128(0x3f8000003f800000, 0x3f8000003f800000);
            sub_1453c4320(a1->f0x0_64, a1->f0x90_64, (uint32_t)v59, (uint32_t)v57, &local_f8, 4, &local_108);
            v61 = local_108;
            if ((v_fcmp_une32x4(0, v61) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                v62 = local_f8;
                v63 = ~v_ashr32x4(v62, 31) & v_smin32x4(v62, v_shuffle32x4(v56, v56, 0, 0, 0, 0));
                v64 = (int32_t)(uint32_t)(v63 >> 96) / 4;
                v65 = (int32_t)(uint32_t)(v63 >> 64) / 4;
                v66 = (int32_t)(uint32_t)(v63 >> 32) / 4;
                v67 = (int32_t)v63 / 4;
                v68 = (uint64_t)(uint32_t)((int32_t)v63 % 4) << 2;
                v69 = (uint64_t)(uint32_t)((int32_t)(uint32_t)(v63 >> 32) % 4) << 2;
                v70 = (uint64_t)(uint32_t)((int32_t)(uint32_t)(v63 >> 64) % 4) << 2;
                v71 = (uint64_t)(uint32_t)((int32_t)(uint32_t)(v63 >> 96) % 4) << 2;
                v72 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4((uint128_t)*(uint32_u *)(v50 + ((int64_t)v67 << 4) + v68), (uint128_t)*(uint32_u *)(v50 + ((int64_t)v66 << 4) + v69), 0, 4, 2, 3), (uint128_t)*(uint32_u *)(v50 + ((int64_t)v65 << 4) + v70), 0, 1, 4, 3), (uint128_t)*(uint32_u *)(v50 + ((int64_t)v64 << 4) + v71), 0, 1, 2, 4);
                v73 = *(ptr_u *)(local_130 + 16);
                v74 = v_fadd32x4(u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd), *(uint128_u *)(v73 + v60));
                a1 = (struct s_1420642e0_0 *)local_130;
                v57 = local_118;
                v75 = (void *)local_120;
                v76 = rcpps(v74);
                v77 = v_fadd32x4(u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd), v_shuffle32x4(v_shuffle32x4(v_shuffle32x4((uint128_t)*(uint32_u *)(v73 + ((uint64_t)(uint32_t)v67 << 4) + v68), (uint128_t)*(uint32_u *)(v73 + ((uint64_t)(uint32_t)v66 << 4) + v69), 0, 4, 2, 3), (uint128_t)*(uint32_u *)(v73 + ((uint64_t)(uint32_t)v65 << 4) + v70), 0, 1, 4, 3), (uint128_t)*(uint32_u *)(v73 + ((uint64_t)(uint32_t)v64 << 4) + v71), 0, 1, 2, 4));
                v78 = *(uint128_t *)(v50 + v60);
                v79 = rcpps(v77);
                v80 = v_fmul32x4(v_fadd32x4(v78, v72), u128(0x3f0000003f000000, 0x3f0000003f000000));
                v81 = v_fmul32x4(v58, v_fsub32x4(v72, v80));
                v82 = v_fmul32x4(v58, v_fsub32x4(v80, v78));
                v83 = v_fmul32x4(v_select32x4(v_fcmp_olt32x4(v78, v80), v_fmax_x86_32x4(v_fmin_x86_32x4(v72, v_select32x4(v_fcmp_olt32x4(v_fmul32x4(v77, v_fmul32x4(v54, v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v74, v76, u128(0xbf800000bf800000, 0xbf800000bf800000))), v76, v76))), v81), v54, v81)), 0), v_fmin_x86_32x4(v_fmax_x86_32x4(v78 ^ u128(0x8000000080000000, 0x8000000080000000), v_select32x4(v_fcmp_olt32x4(v82, v_fmul32x4(v_fmul32x4(v74, v55), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v79, v77, u128(0xbf800000bf800000, 0xbf800000bf800000))), v79, v79))), v55, v82)), 0)), v61);
                *(uint128_t *)v75 = v_fmax_x86_32x4(v83, *(uint128_u *)v75);
                v84 = a1->f0x0_64 + v60;
                *(uint128_t *)v84 = v_fadd32x4(v83, *(uint128_u *)v84);
                v85 = a1->f0x0_64 + v60;
                *(uint128_t *)v85 = v_fmax_x86_32x4(*(uint128_t *)v85, 0);
            }
            v59 = v59 + 1;
            v60 = v60 + 16;
        } while (local_110 != v59);
    continue_b7:
        v57 = v57 + 1;
        v9 = (void *)a5;
    } while (v57 != 27);
    return;
}
