#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1433f1db0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_14000c2b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400aea90.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0140.h"
#include "americas/src/sub_story/game/renderer/bumpTexture.h"
#include "americas/src/sub_story/game/renderer/renderer_140309840.h"
#include "americas/src/sub_story/game/physics/physics_14086dc80.h"
#include "americas/src/sub_story/game/script/script_140888690.h"
#include "americas/src/sub_story/game/scene/scene_14133b390.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int8_t sub_1433f1db0(struct s_1433f1db0_0 *a1, struct s_1433f1db0_1 *a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint32_t v1, v3, v8, v13, v85, v89;
    struct s_1433f1db0_33 *v2;
    uint64_t v4, v6, v11, v12;
    void *v5, *v7;
    struct s_1400affa0_1 *v9;
    struct s_1433f1db0_35 *v10;
    uint128_t v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31,
        v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50,
        v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69,
        v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83;
    struct s_1433f1db0_37 *v84;
    uint8_t v86;
    float v87;
    struct s_1433f1db0_38 *v88;
    uint64_t local_240;
    uint64_t local_238;
    uint64_t local_230;
    uint128_t local_228;
    uint128_t local_218;
    uint128_t local_208;
    uint128_t local_1f8;
    uint128_t local_1e8;
    uint8_t local_1d0[8];
    uint8_t local_1c8[128];
    uint8_t local_148[58];

    local_238 = a3;
    v1 = a2->f0x0_32;
    local_230 = a4;
    a1->f0x88_32 = v1;
    v2 = *(ptr_u *)&g_1492d7da8;
    if (sub_14133b390(v2->f0x28_64, v2->f0x30_32, v1) == 0) {
        return 0;
    }
    v3 = a2->f0x1c_32;
    local_240 = (uint64_t)a2;
    if (v3 != 0) {
        v4 = (uint64_t)v3 << 6;
        v5 = *(ptr_u *)(local_240 + 32);
        local_228 = u128(0x8000000080000000, 0x8000000080000000);
        local_208 = u128(0x3f0000003f000000, 0x3f0000003f000000);
        local_218 = u128(0x100000001, 0x100000001);
        v6 = 0;
        do {
            v7 = v5 + v6;
            v8 = *(uint32_u *)(v7 + 4);
            if (v8 == 0) {
                v9 = NULL;
            } else {
                v10 = (struct s_1433f1db0_35 *)a5;
                v11 = v10->f0x0_64;
                v12 = v10->f0x8_64;
                if (v11 == 0) {
                    v9 = (struct s_1400affa0_1 *)((fn_t)v12)(v8);
                } else {
                    v9 = (struct s_1400affa0_1 *)((fn_t)v12)(v11, v8);
                }
                if (v9 == NULL) {
                    return 0;
                }
            }
            v13 = *(uint32_u *)v7;
            *(v256_u *)&local_148[20] = v256(0, 0, 0, 0);
            *(v256_u *)local_148 = v256(0, 0, 0, 0);
            *(uint32_u *)&local_148[52] = 0xffffffff;
            *(uint16_u *)&local_148[56] = 0;
            sub_1400aff80(local_148);
            *(uint64_u *)local_1c8 = 0xbf800000bf800000;
            *(uint32_u *)&local_1c8[8] = 0xbf800000;
            *(uint64_u *)&local_1c8[42] = 0;
            *(v256_u *)&local_1c8[12] = v256(0, 0, 0, 0);
            *(uint64_u *)&local_1c8[56] = 0xbf8000003f800000;
            *(uint64_u *)&local_1c8[64] = 0xbf800000bf800000;
            *(uint128_t *)&local_1c8[80] = 0;
            *(uint8_t *)&local_1c8[96] = 0;
            *(uint64_u *)&local_1c8[100] = 0x3f800000;
            *(uint64_u *)&local_1c8[112] = 0;
            *(uint32_u *)&local_1c8[120] = 0;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            *(uint32_u *)&local_1c8[124] = 0;
            if (v9 == NULL) {
                v14 = local_208;
                v15 = *(uint128_t *)local_230;
                v16 = v_fmul32x4(u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983), v15);
                v17 = local_228;
                v18 = v14 | (v17 & v16);
                v19 = v_ftosi_rtz32x4(v_fadd32x4(v16, v18));
                v20 = v_sitof32x4(v19);
                v21 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v20, v_fmuladd32x4(v20, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v15)));
                v22 = v_fmul32x4(v21, v21);
                v23 = v_fmuladd32x4(v22, v_fmuladd32x4(v22, v_fmuladd32x4(v22, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v24 = local_218;
                v25 = v_fmuladd32x4(v_fmul32x4(v22, v21), v_fmuladd32x4(v22, v_fmuladd32x4(v22, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v21);
                v26 = v24 & v19;
                v27 = v_select32x4(v_sub32x4(0, v26), v25, v23);
                v28 = v_select32x4(v_eq32x4(v26, 0), v25, v23);
                v29 = v_select32x4(v_eq32x4(v19 & u128(0x200000002, 0x200000002), 0), v28, v17 ^ v28);
                v30 = v_select32x4(v_eq32x4(v_sub32x4(v19, v_eq32x4(v18, v18)) & u128(0x200000002, 0x200000002), 0), v27, v17 ^ v27);
                v31 = (uint32_t)v29;
                v32 = (uint32_t)v30;
                v33 = v_shuffle32x4(v29, v30, 2, 2, 6, 6);
                v34 = v_shuffle32x4(v30, v29, 2, 2, 6, 6);
                v35 = v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v29, v30, 1, 1, 5, 5), v_shuffle32x4(v32, v32, 0, 0, 0, 0)), v_shuffle32x4(v33, v33, 0, 2, 5, 7)) ^ 0x80000000, v_fmul32x4(v_fmul32x4(v_shuffle32x4(v31, v31, 0, 0, 0, 0), v_shuffle32x4(v30, v29, 1, 1, 5, 5)), v_shuffle32x4(v34, v34, 0, 2, 5, 7)) ^ u128(0x80000000, 0x0));
                v36 = *(uint128_t *)(v7 + 32);
                v37 = v_fmul32x4(v36, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983));
                v38 = v_ftosi_rtz32x4(v_fadd32x4(v37, v14 | (v17 & v37)));
                v39 = v_sitof32x4(v38);
                v40 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v39, v_fmuladd32x4(v39, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(v36, u128(0x3f0000003f000000, 0x3f0000003f000000))));
                v41 = v_fmul32x4(v40, v40);
                v42 = v_fmuladd32x4(v41, v_fmuladd32x4(v41, v_fmuladd32x4(v41, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v43 = v_fmuladd32x4(v_fmul32x4(v41, v40), v_fmuladd32x4(v41, v_fmuladd32x4(v41, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v40);
                v44 = v24 & v38;
                v45 = v_select32x4(v_sub32x4(0, v44), v43, v42);
                v46 = v_select32x4(v_eq32x4(v44, 0), v43, v42);
                v47 = v_select32x4(v_eq32x4(v38 & u128(0x200000002, 0x200000002), 0), v46, v17 ^ v46);
                v48 = v_select32x4(v_eq32x4(v_sub32x4(v38, u128(0xffffffffffffffff, 0xffffffffffffffff)) & u128(0x200000002, 0x200000002), 0), v45, v17 ^ v45);
                v49 = (uint32_t)v47;
                v50 = (uint32_t)v48;
                v51 = v_shuffle32x4(v47, v48, 2, 2, 6, 6);
                v52 = v_shuffle32x4(v48, v47, 2, 2, 6, 6);
                v53 = (uint32_t)v35;
                v54 = v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v47, v48, 1, 1, 5, 5), v_shuffle32x4(v50, v50, 0, 0, 0, 0)), v_shuffle32x4(v51, v51, 0, 2, 5, 7)) ^ 0x80000000, v_fmul32x4(v_fmul32x4(v_shuffle32x4(v49, v49, 0, 0, 0, 0), v_shuffle32x4(v48, v47, 1, 1, 5, 5)), v_shuffle32x4(v52, v52, 0, 2, 5, 7)) ^ u128(0x80000000, 0x0));
                v55 = v_shuffle32x4(v35, v35, 3, 3, 7, 7);
                v56 = v17 ^ v54;
                v57 = v_shuffle32x4(v56, v54, 0, 5, 2, 7);
                v58 = v_shuffle32x4(v56, v54, 4, 1, 2, 7);
                v59 = v_fmul32x4(v_fmuladd32x4(v_shuffle32x4(v35, v35, 2, 2, 6, 6), v_shuffle32x4(v58, v58, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v35, v35, 1, 1, 5, 5), v_shuffle64x2(v54, v56, 1, 2), v_fmuladd32x4(v_shuffle32x4(v53, v53, 0, 0, 0, 0), v_shuffle32x4(v57, v57, 3, 2, 5, 4), v_fmul32x4(v54, v55)))), u128(0x3fb504f33fb504f3, 0x3fb504f33fb504f3));
                v60 = v_fmul32x4(v59, v59);
                v61 = v_shuffle32x4(v59, v59, 3, 3, 7, 7);
                v62 = v_fmuladd32x4(v59, v61, v_fmul32x4(v_shuffle32x4(v59, v59, 1, 0, 4, 4), v_shuffle32x4(v59, v59, 2, 2, 5, 5)) ^ u128(0x8000000000000000, 0x8000000000000000));
                v63 = (uint32_t)v59;
                v64 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmin_x86_32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmul32x4(v62, v62)));
                v65 = rsqrtps(v64);
                v66 = v_fcmp_olt32x4(u128(0x3f7fffef3f7fffef, 0x3f7fffef3f7fffef), v_shuffle32x4(v62, v62, 1, 1, 5, 5) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
                v67 = v_shuffle32x4(v66, 0, 0, 5, 6, 7);
                v68 = v_select32x4(v67, v61, v_shuffle32x4(v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(v60, v_shuffle32x4(v60, v60, 1, 1, 5, 5))), v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v64) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v65, v65), v64), u128(0x3f0000003f000000, 0x3f0000003f000000)), v65, v65), v64), 0, 5, 2, 3));
                v69 = v_select32x4(v67, v_shuffle32x4(v63, v63, 0, 0, 0, 0), v62);
                v70 = rcpps(v68);
                v71 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v68, v70, u128(0xbf800000bf800000, 0xbf800000bf800000))), v70, v70), v69);
                v72 = rcpps(v71);
                v73 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v71 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
                v74 = v_select32x4(v73, v_fmuladd32x4(v_fmuladd32x4(v71, v72, u128(0xbf800000bf800000, 0xbf800000bf800000)), v72, v_fneg32x4(v72)), v71);
                v75 = v_fmul32x4(v74, v74);
                v76 = v_fmul32x4(v75, v75);
                v77 = v17 ^ v68;
                v78 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v76, v76), v74), v_fmuladd32x4(v75, v_fmuladd32x4(v75, v_fmuladd32x4(v75, v_fmuladd32x4(v75, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v75, v74), v_fmuladd32x4(v75, v_fmuladd32x4(v75, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v73 & ((v17 & v71) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v74)));
                v79 = *(uint128_t *)(v7 + 16);
                v80 = v_shuffle32x4(v35, v35, 1, 2, 4, 7);
                v81 = v_fneg32x4(v_shuffle32x4(v35, v35, 2, 0, 5, 7));
                v82 = v_fmuladd32x4(v81, v_shuffle32x4(v79, v79, 1, 2, 4, 7), v_fmul32x4(v80, v_shuffle32x4(v79, v79, 2, 0, 5, 7)));
                v83 = v_fadd32x4(v82, v82);
                *(uint128_t *)local_148 = v_fadd32x4(v_fmuladd32x4(v83, v55, v_fadd32x4(v79, *(uint128_u *)local_238)), v_fmuladd32x4(v81, v_shuffle32x4(v83, v83, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v83, v83, 2, 0, 5, 7), v80)));
                *(uint128_t *)&local_148[16] = v_fmul32x4(v_select32x4(v66, 0x3f80000040000000, u128(0x3f8000003f800000, 0x3f8000003f800000)), v_select32x4(v_fcmp_oeq32x4(v68, v77), v_select32x4(v_fcmp_olt32x4(0, v69), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v68, v77), v_fadd32x4(v78, v_select32x4(v_fcmp_olt32x4(v69, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v78)));
                *(uint128_t *)&local_148[32] = 0;
                *(uint32_u *)&local_148[48] = 0;
                *(uint32_u *)&local_148[52] = 0xffffffff;
                *(uint16_u *)&local_148[56] = 0;
            } else {
                local_1e8 = *(uint128_t *)(v7 + 32);
                local_1f8 = *(uint128_t *)(v7 + 16);
                sub_1400affa0(local_148, v9, *(uint32_u *)(v7 + 8), &local_1f8, &local_1e8, 0);
            }
            v84 = *(ptr_u *)(v7 + 48);
            if (v84 == NULL) goto continue_1433f25f7;
            v85 = v84->f0x8_32;
            if (v85 == 0) {
                v86 = 2;
            } else {
                if (v85 != 1) goto continue_1433f25f7;
                v86 = 3;
            }
            v87 = v84->f0xc_f32;
            if (v87 > 0.0f) {
                *(uint32_u *)local_1c8 = 0xbf800000;
                *(float_u *)&local_1c8[4] = v87;
                *(uint32_u *)&local_1c8[8] = 0xbf800000;
                *(uint8_t *)&local_1c8[12] = v86;
                *(uint8_t *)&local_1c8[13] = 1;
                *(uint128_u *)&local_1c8[14] = 0;
                *(uint16_u *)&local_1c8[30] = 0;
            }
        continue_1433f25f7:
            sub_1400b0140(a1, local_1d0, 0, ((uint64_t)(v13 == 1) | 0x20000) << 32, local_148, local_1c8);
            v6 = v6 + 64;
        } while (v4 != v6);
    }
    if (a1->f0x74_8 != 0) {
        v88 = (struct s_1433f1db0_38 *)local_240;
        a1->f0x40_16 = 257;
        a1->f0x42_8 = 1;
        a1->f0x20_32 = v88->f0x8_32;
        a1->f0x30_32 = v88->f0x4_32;
        a1->f0x3c_32 = v88->f0x10_32;
        v89 = v88->f0x14_32;
        a1->f0x8c_32 = v89;
        a1->f0x38_32 = v88->f0xc_32;
        return 1;
    }
    return 0;
}
