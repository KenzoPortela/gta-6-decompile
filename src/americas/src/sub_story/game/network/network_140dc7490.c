#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_140dc7490.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_140076c60.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/vfx/vfx_1402ac110.h"
#include "americas/src/sub_story/game/network/network_1403dc2f0.h"
#include "americas/src/sub_story/game/task/ai_14524e470.h"

struct s_140dc7490_16 *sub_140dc7490(struct s_140dc7490_0 *a1, struct s_140dc7490_1 *a2)
{
    struct s_140dc7490_16 *v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8;
    uint64_t v9;
    uint8_t v10, v11, v12, v13, v14;
    uint8_t local_58[64];

    v1 = (struct s_140dc7490_16 *)a1->f0x38_64;
    if (v1 == NULL) {
        v1 = (struct s_140dc7490_16 *)sub_1402ac110(*(uint64_u *)&g_14a95dee0 + 400);
        if (v1 != NULL) {
            *(v256_u *)((void *)v1 + 148) = v256(0, 0, 0, 0);
            *(v256_u *)((void *)v1 + 136) = v256(0, 0, 0, 0);
            v1->f0xb4_64 = 0xffffffff;
            v1->f0xce_8 = v1->f0xce_8 & 0x8f;
            v1->f0xcf_8 = v1->f0xcf_8 & 0x80;
        }
        a1->f0x38_64 = (uint64_t)v1;
        v1->f0x80_64 = (uint64_t)a1;
        sub_1401e4020(v1);
    }
    v1->f0xb0_64 = a2->f0x0_64;
    v2 = *(uint128_t *)((void *)a1 + 128);
    v3 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v2, v2, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v4 = v_fmuladd32x4(v_shuffle64x2(v3, v3, 1, 3), 0x4200000042000000, v2);
    v5 = v_shuffle32x4(0, *(uint128_u *)((void *)a1 + 96), 4, 5, 6, 3);
    v6 = v_shuffle32x4(0, *(uint128_u *)((void *)a1 + 112), 4, 5, 6, 3);
    *(uint128_t *)local_58 = *(uint128_t *)((void *)a1 + 80);
    v7 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v8 = v_fround_rtz32x4(v_fmul32x4(v4, v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v7), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v7, v7)));
    v9 = v_truncsats32to16x4(v_ftosi_rtz32x4(v8));
    *(uint128_t *)&local_58[48] = v_shuffle32x4(v_shuffle32x4(v4, v_fmuladd32x4(v_fneg32x4(v8), u128(0x4200000042000000, 0x4200000042000000), v4), 4, 5, 2, 3), ((uint128_t)v9 << 64) | v9, 0, 1, 2, 4);
    *(uint128_t *)&local_58[16] = v5;
    *(uint128_t *)&local_58[32] = v6;
    sub_140dc7650(v1, local_58);
    v1->f0xbc_64 = a2->f0xc_64;
    v1->f0xc4_32 = a2->f0x14_32;
    v1->f0xc8_f32 = f32_max_x86(0.0f, a2->f0x8_f32);
    v10 = (v1->f0xce_8 & 0xfe) | a2->f0x18_8;
    v11 = v1->f0xcf_8 & 0xef;
    v1->f0xce_8 = v10;
    v12 = (v10 & 0xfd) | (a2->f0x19_8 << 1);
    v1->f0xce_8 = v12;
    v13 = (v12 & 0xef) | (a2->f0x1a_8 << 4);
    v1->f0xce_8 = v13;
    v1->f0xce_8 = (v13 & 0x53) | (a2->f0x1c_8 << 5);
    v14 = v11 | (a2->f0x1d_8 << 4);
    v1->f0xcf_8 = v14;
    v1->f0xcf_8 = (v14 & 0xdf) | (a2->f0x1e_8 << 5);
    return v1;
}

void sub_140dc7650(struct s_140dc7650_0 *a1, void *a2)
{
    uint32_t v1;
    uint64_t v2, v15, v23;
    uint128_t v3, v4, v5, v6, v9, v10, v11, v12, v16, v17, v18, v19, v20, v21, v22, v24, v25, v26, v27,
        v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46,
        v47, v49, v50, v51, v52, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67,
        v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86,
        v87;
    struct s_140dc7650_33 *v7;
    struct s_140dc7650_35 *v8;
    uint16_t v13, v14;
    void *v48;
    v256_t v53;
    uint8_t local_108[80];

    v1 = a1->f0xb0_32;
    v2 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v1 << 4);
    if (*(uint16_u *)(v2 + 8) != (uint16_t)(v1 >> 16)) {
        v3 = 0;
        v4 = 0x3f80000000000000;
        v5 = 0x3f800000;
        v6 = u128(0x3f800000, 0x0);
    } else {
        v7 = *(ptr_u *)v2;
        if (v7 == NULL) {
            v3 = 0;
            v4 = 0x3f80000000000000;
            v5 = 0x3f800000;
            v6 = u128(0x3f800000, 0x0);
        } else {
            v8 = *(ptr_u *)(v7->f0x8_64 + 32);
            if (v8 == NULL) {
                v9 = 0x3f800000;
                v10 = 0x3f80000000000000;
                v11 = u128(0x3f800000, 0x0);
                v12 = 0;
            } else if (v8->f0x10_8 != 6) {
                v9 = 0x3f800000;
                v10 = 0x3f80000000000000;
                v11 = u128(0x3f800000, 0x0);
                v12 = 0;
            } else {
                v13 = a1->f0xb4_16;
                if (v13 != 0xfffe) {
                    v14 = (uint16_t)sub_1403dc2f0(v7, v13);
                    if (v14 == 0xffff) {
                        v9 = 0x3f800000;
                        v10 = 0x3f80000000000000;
                        v11 = u128(0x3f800000, 0x0);
                        v12 = 0;
                    } else if (v14 >= v8->f0x9a_16) {
                        v9 = 0x3f800000;
                        v10 = 0x3f80000000000000;
                        v11 = u128(0x3f800000, 0x0);
                        v12 = 0;
                    } else {
                        v15 = v8->f0x78_64 + ((uint32_t)v14 << 6);
                        v9 = *(uint128_t *)v15;
                        v10 = *(uint128_t *)(v15 + 16);
                        v11 = *(uint128_t *)(v15 + 32);
                        v12 = *(uint128_t *)(v15 + 48);
                    }
                } else {
                    v9 = 0x3f800000;
                    v10 = 0x3f80000000000000;
                    v11 = u128(0x3f800000, 0x0);
                    v12 = 0;
                }
            }
            v16 = *(uint128_t *)((void *)v7 + 128);
            v17 = *(uint128_t *)((void *)v7 + 80);
            v18 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v16, v16, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v19 = v_fmuladd32x4(v_shuffle64x2(v18, v18, 1, 3), 0x4200000042000000, v16);
            v20 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
            v21 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v20), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v20, v20);
            v22 = v_fround_rtz32x4(v_fmul32x4(v19, v21));
            v23 = v_truncsats32to16x4(v_ftosi_rtz32x4(v22));
            v24 = ((uint128_t)v23 << 64) | v23;
            v25 = v_shuffle32x4(v_shuffle32x4(v19, v_fmuladd32x4(v_fneg32x4(v22), u128(0x4200000042000000, 0x4200000042000000), v19), 4, 5, 2, 3), v24, 0, 1, 2, 4);
            v26 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
            v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
            v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
            v29 = rsqrtps(v28);
            v30 = v_shuffle32x4(0, *(uint128_u *)((void *)v7 + 96), 4, 5, 6, 3);
            v31 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v28) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v29, v29), v28), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v29, v29), v28);
            v32 = rcpps(v31);
            v33 = v_select32x4(v_fcmp_oeq32x4(v31, v31 ^ u128(0x8000000080000000, 0x8000000080000000)), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v31, v32, u128(0xbf800000bf800000, 0xbf800000bf800000))), v32, v32));
            v34 = v_fmul32x4(v9, v33);
            v35 = v_fmul32x4(v10, v33);
            v36 = v_fmul32x4(v33, v11);
            v37 = (uint32_t)v34;
            v38 = (uint32_t)v35;
            v39 = (uint32_t)v36;
            v40 = (uint32_t)v12;
            v41 = v_shuffle32x4(0, *(uint128_u *)((void *)v7 + 112), 4, 5, 6, 3);
            v42 = v_fmuladd32x4(v41, v_shuffle32x4(v12, v12, 2, 2, 6, 6), v_fmuladd32x4(v30, v_shuffle32x4(v12, v12, 1, 1, 5, 5), v_fmuladd32x4(v17, v_shuffle32x4(v40, v40, 0, 0, 0, 0), v25)));
            v43 = v_shuffle32x4(v42, v24, 0, 1, 2, 4);
            v44 = v_fround_rtz32x4(v_fmul32x4(v43, v21));
            v45 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v44));
            v3 = v_shuffle32x4(v_shuffle32x4(v42, v_fmuladd32x4(v_fneg32x4(v44), u128(0x4200000042000000, 0x4200000042000000), v43), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v45, v45, 0, 0, 0, 0), v25), 0, 1, 2, 7);
            v4 = v_shuffle32x4(v_fmuladd32x4(v41, v_shuffle32x4(v35, v35, 2, 2, 6, 6), v_fmuladd32x4(v30, v_shuffle32x4(v35, v35, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v38, v38, 0, 0, 0, 0), v17))), 0, 0, 1, 2, 7);
            v5 = v_fmuladd32x4(v41, v_shuffle32x4(v34, v34, 2, 2, 6, 6), v_fmuladd32x4(v30, v_shuffle32x4(v34, v34, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v37, v37, 0, 0, 0, 0), v17)));
            v6 = v_shuffle32x4(v_fmuladd32x4(v41, v_shuffle32x4(v36, v36, 2, 2, 6, 6), v_fmuladd32x4(v30, v_shuffle32x4(v36, v36, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v39, v39, 0, 0, 0, 0), v17))), 0, 0, 1, 2, 7);
        }
    }
    v46 = *(uint128_t *)(a2 + 48);
    v47 = *(uint128_t *)a2;
    v48 = a2 + 16;
    v49 = *(uint128_t *)v48;
    v50 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v3, v3, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v51 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v46, v46, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v52 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v51, v51, 1, 3), v46);
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v4, v49) & v_fcmp_oeq32x4(v5, v47) & v_fcmp_oeq32x4(v6, *(uint128_u *)(a2 + 32)) & v_fcmp_oeq32x4(v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v50, v50, 1, 3), v3), v52)) & 7) != 0) {
        if (a1->f0xb0_32 == 0) {
            v53 = *(v256_u *)a2;
            *(v256_u *)&local_108[16] = *(v256_u *)v48;
            *(v256_u *)local_108 = v53;
            *(uint128_t *)&local_108[48] = v52;
            sub_14524f4f0(a1, local_108);
            return;
        }
        v54 = v_shuffle32x4(v5, v6, 0, 4, 1, 5);
        *(uint128_t *)&local_108[64] = v_sub16x8(v46, v3);
        v55 = v_shuffle32x4(v_fsub32x4(v46, v3), *(uint128_u *)&local_108[64], 0, 1, 2, 7);
        v56 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v55, v55, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v57 = v_fmuladd32x4(v_shuffle64x2(v56, v56, 1, 3), 0x4200000042000000, v55);
        v58 = v_shuffle32x4(v4, 0, 0, 4, 1, 5);
        v59 = v_shuffle32x4(v54, v58, 2, 6, 3, 7);
        v60 = v_shuffle32x4(v_shuffle32x4(v5, v6, 2, 6, 3, 7), v_shuffle32x4(v4, 0, 2, 6, 3, 7), 0, 4, 1, 5);
        v61 = v_shuffle32x4(v54, v58, 0, 4, 1, 5);
        v62 = (uint32_t)v47;
        v63 = v_shuffle32x4(v_fmul32x4(v57, v5), 0, 0, 1, 2, 7);
        v64 = v_shuffle32x4(v_fmul32x4(v57, v4), 0, 0, 1, 2, 7);
        v65 = v_shuffle32x4(v_fmul32x4(v57, v6), 0, 0, 1, 2, 7);
        v66 = v_fmuladd32x4(v60, v_shuffle32x4(v47, v47, 2, 2, 6, 6), v_fmuladd32x4(v59, v_shuffle32x4(v47, v47, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v62, v62, 0, 0, 0, 0), v61)));
        v67 = (uint32_t)v49;
        v68 = v_fadd32x4(v_shuffle32x4(v63, v64, 0, 2, 4, 6), v_shuffle32x4(v63, v64, 1, 3, 5, 7));
        v69 = v_fmuladd32x4(v60, v_shuffle32x4(v49, v49, 2, 2, 6, 6), v_fmuladd32x4(v59, v_shuffle32x4(v49, v49, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v67, v67, 0, 0, 0, 0), v61)));
        v70 = v_fadd32x4(v_shuffle32x4(v65, v64, 0, 2, 4, 6), v_shuffle32x4(v65, v64, 1, 3, 5, 7));
        v71 = v_shuffle32x4(v69, v69, 2, 0, 5, 7);
        v72 = v_shuffle32x4(v69, v69, 1, 2, 4, 7);
        v73 = v_fmuladd32x4(v_fneg32x4(v72), v_shuffle32x4(v66, v66, 2, 0, 5, 7), v_fmul32x4(v71, v_shuffle32x4(v66, v66, 1, 2, 4, 7)));
        v74 = v_fmuladd32x4(v_fneg32x4(v71), v_shuffle32x4(v73, v73, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v73, v73, 2, 0, 5, 7), v72));
        v75 = v_shuffle32x4(v_fmul32x4(v69, v69), 0, 0, 1, 2, 7);
        v76 = v_fadd32x4(v_shuffle32x4(v75, v75, 0, 2, 4, 6), v_shuffle32x4(v75, v75, 1, 3, 5, 7));
        v77 = v_fadd32x4(v_shuffle32x4(v76, v76, 0, 2, 4, 6), v_shuffle32x4(v76, v76, 1, 3, 5, 7));
        v78 = rsqrtps(v77);
        v79 = v_shuffle32x4(v_fmul32x4(v73, v73), 0, 0, 1, 2, 7);
        v80 = v_fadd32x4(v_shuffle32x4(v79, v79, 0, 2, 4, 6), v_shuffle32x4(v79, v79, 1, 3, 5, 7));
        v81 = v_fadd32x4(v_shuffle32x4(v80, v80, 0, 2, 4, 6), v_shuffle32x4(v80, v80, 1, 3, 5, 7));
        v82 = rsqrtps(v81);
        v83 = v_shuffle32x4(v_fmul32x4(v74, v74), 0, 0, 1, 2, 7);
        v84 = v_fadd32x4(v_shuffle32x4(v83, v83, 0, 2, 4, 6), v_shuffle32x4(v83, v83, 1, 3, 5, 7));
        v85 = v_fadd32x4(v_shuffle32x4(v84, v84, 0, 2, 4, 6), v_shuffle32x4(v84, v84, 1, 3, 5, 7));
        v86 = rsqrtps(v85);
        *(uint128_t *)local_108 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v86, v86), v85), u128(0x3f0000003f000000, 0x3f0000003f000000)), v86, v86), v74);
        *(uint128_t *)&local_108[16] = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v78, v78), v77), u128(0x3f0000003f000000, 0x3f0000003f000000)), v78, v78), v69);
        *(uint128_t *)&local_108[32] = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v82, v82), v81), u128(0x3f0000003f000000, 0x3f0000003f000000)), v82, v82), v73);
        v87 = v_fadd32x4(v_shuffle32x4(v68, v70, 0, 2, 4, 6), v_shuffle32x4(v68, v70, 1, 3, 5, 7));
    } else {
        *(uint64_u *)local_108 = 0x3f800000;
        *(uint64_u *)&local_108[8] = 0;
        *(uint64_u *)&local_108[16] = 0x3f80000000000000;
        *(uint64_u *)&local_108[24] = 0;
        *(uint64_u *)&local_108[32] = 0;
        *(uint64_u *)&local_108[40] = 0x3f800000;
        v87 = 0;
    }
    *(uint128_t *)&local_108[48] = v87;
    sub_14524f4f0(a1, local_108);
    return;
}
