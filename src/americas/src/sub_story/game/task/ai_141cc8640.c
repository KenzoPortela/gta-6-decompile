#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_141cc8640.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/task/ai_1403ab770.h"
#include "americas/src/sub_story/game/system/system_140af8330.h"
#include "americas/src/sub_story/game/peds/peds_1424ceb90.h"
#include "americas/src/sub_story/game/physics/physics_143ba29b0.h"
#include "americas/src/sub_story/game/physics/physics_143cae340.h"
#include "americas/src/sub_story/game/task/ai_145238ab0.h"

int32_t sub_141cc8640(struct s_141cc8640_0 *a1, float a2, uint8_t a3, uint8_t a4, uint8_t a5)
{
    uint8_t v1, v59;
    struct s_141cc8640_32 *v2, *v64;
    void *v3;
    v256_t v4, v66;
    uint128_t v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23,
        v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42,
        v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v67, v68;
    float v60, v62, v63;
    struct s_141cc8640_33 *v61;
    uint64_t v65, v69;
    uint64_t local_1a0;
    uint8_t local_198[64];
    uint8_t local_158[32];
    uint8_t local_138[105];

    v1 = a5;
    v2 = (struct s_141cc8640_32 *)a1->f0x928_64;
    v3 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    v4 = *(v256_u *)(v3 + 64);
    *(v256_u *)&local_198[16] = *(v256_u *)(v3 + 80);
    *(v256_u *)local_198 = v4;
    v5 = *(uint128_t *)(v3 + 112);
    local_1a0 = 0xffffffff00000000;
    v6 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v5, v5, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v7 = v_fmuladd32x4(v_shuffle64x2(v6, v6, 1, 3), 0x4200000042000000, v5);
    *(uint128_t *)&local_198[48] = v7;
    if (v1 != 0) {
        v8 = *(uint128_t *)&local_198[32];
        v9 = *(uint128_t *)&local_198[16];
        v10 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
        v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
        v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
        v13 = rsqrtps(v12);
        v14 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v13, v13), v12), u128(0x3f0000003f000000, 0x3f0000003f000000)), v13, v13), v8);
        v15 = v_shuffle32x4(v14, v14, 2, 0, 5, 7);
        v16 = v_shuffle32x4(v14, v14, 1, 2, 4, 7);
        v17 = (uint32_t)v14;
        v18 = v_fmuladd32x4(v_fneg32x4(v16), v_shuffle32x4(v9, v9, 2, 0, 5, 7), v_fmul32x4(v15, v_shuffle32x4(v9, v9, 1, 2, 4, 7)));
        v19 = v_shuffle32x4(v_fmul32x4(v18, v18), 0, 0, 1, 2, 7);
        v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
        v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
        v22 = rsqrtps(v21);
        v23 = v_fmul32x4(v18, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v22, v22), v21), u128(0x3f0000003f000000, 0x3f0000003f000000)), v22, v22));
        v24 = v_fmuladd32x4(v_fneg32x4(v15), v_shuffle32x4(v23, v23, 1, 2, 4, 7), v_fmul32x4(v16, v_shuffle32x4(v23, v23, 2, 0, 5, 7)));
        v25 = v_shuffle32x4(v23, v23, 2, 2, 6, 6);
        v26 = rcpps(v25);
        v27 = v_fmuladd32x4(v_fmuladd32x4(v25, v26, u128(0xbf800000bf800000, 0xbf800000bf800000)), v26, v_fneg32x4(v26));
        v28 = (uint32_t)v24;
        v29 = v_fmuladd32x4(v_fneg32x4(v23), v23, u128(0x3f8000003f800000, 0x3f8000003f800000));
        v30 = rsqrtps(v29);
        v31 = v25 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        v32 = v_fcmp_ugt32x4(v_fadd32x4(v31, u128(0xba83126fba83126f, 0xba83126fba83126f)), u128(0x3f8000003f800000, 0x3f8000003f800000)) | v_fcmp_ugt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(u128(0x3a83126f3a83126f, 0x3a83126f3a83126f), v31));
        v33 = v_select32x4(v32, v_shuffle32x4(v_shuffle64x2(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v29) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v30, v30), v29), u128(0x3f0000003f000000, 0x3f0000003f000000)), v30, v30), v29), v14, 1, 3), v_shuffle64x2(v14, v23, 1, 2), 2, 0, 6, 4), v_fmul32x4(v27, v_shuffle32x4(v17, v17, 0, 0, 0, 0)));
        v34 = v_select32x4(v32, v_fmul32x4(v_shuffle32x4(v_shuffle64x2(v24, v23, 1, 3), v23, 0, 2, 5, 4), u128(0x3f800000, 0xbf8000003f800000)), v_fmul32x4(v_shuffle32x4(v28, v28, 0, 0, 0, 0), v27));
        v35 = rcpps(v33);
        v36 = v33 ^ u128(0x8000000080000000, 0x8000000080000000);
        v37 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v33, v35, u128(0xbf800000bf800000, 0xbf800000bf800000))), v35, v35), v34);
        v38 = rcpps(v37);
        v39 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v37 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
        v40 = v_select32x4(v39, v_fmuladd32x4(v_fmuladd32x4(v37, v38, u128(0xbf800000bf800000, 0xbf800000bf800000)), v38, v_fneg32x4(v38)), v37);
        v41 = v_fmul32x4(v40, v40);
        v42 = v_fmul32x4(v41, v41);
        v43 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v42, v42), v40), v_fmuladd32x4(v41, v_fmuladd32x4(v41, v_fmuladd32x4(v41, v_fmuladd32x4(v41, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v41, v40), v_fmuladd32x4(v41, v_fmuladd32x4(v41, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v39 & ((v37 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v40)));
        v44 = v32 & v_select32x4(v_fcmp_oeq32x4(v33, v36), v_select32x4(v_fcmp_olt32x4(0, v34), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v33, v36), v_fadd32x4(v43, v_select32x4(v_fcmp_olt32x4(v34, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v43));
        v45 = v_shuffle32x4(v44, v44, 2, 2, 6, 6);
        v46 = v_fmul32x4(v45, u128(0x3f22f9833f22f983, 0x3f22f9833f22f983));
        v47 = (v46 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
        v48 = v_ftosi_rtz32x4(v_fadd32x4(v46, v47));
        v49 = v_sitof32x4(v48);
        v50 = v_fmuladd32x4(v49, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v49, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v45));
        v51 = v_fmul32x4(v50, v50);
        v52 = v_fmuladd32x4(v51, v_fmuladd32x4(v51, v_fmuladd32x4(v51, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v53 = v48 & u128(0x100000001, 0x100000001);
        v54 = v_fmuladd32x4(v_fmul32x4(v51, v50), v_fmuladd32x4(v51, v_fmuladd32x4(v51, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v50);
        v55 = v_select32x4(v_eq32x4(v53, 0), v54, v52);
        v56 = v_select32x4(v_sub32x4(0, v53), v54, v52);
        v57 = v_select32x4(v_eq32x4(v48 & u128(0x200000002, 0x200000002), 0), v55, v55 ^ u128(0x8000000080000000, 0x8000000080000000));
        v58 = v_select32x4(v_eq32x4(v_sub32x4(v48, v_eq32x4(v47, v47)) & u128(0x200000002, 0x200000002), 0), v56, v56 ^ u128(0x8000000080000000, 0x8000000080000000));
        *(uint128_t *)local_198 = v_shuffle32x4(v_shuffle32x4(0, v58, 4, 1, 2, 3), v57, 0, 4, 1, 5);
        *(uint128_t *)&local_198[16] = v_shuffle32x4(v_shuffle32x4(0, v57 ^ u128(0x8000000080000000, 0x8000000080000000), 4, 1, 2, 3), v58, 0, 4, 1, 5);
        *(uint64_u *)&local_198[32] = 0;
        *(uint64_u *)&local_198[40] = 0x3f8000003f800000;
        *(uint128_t *)&local_198[48] = v7;
    }
    v59 = v2->f0xc_8;
    if ((uint8_t)((((uint64_t)a1 & 0xffffffffffffff00) | v59) - 1) > 1) {
        if (v59 != 4) {
            v60 = 1.0f;
        } else {
            v60 = v2->f0xa0_f32 + v2->f0x94_f32;
        }
    } else {
        v60 = v2->f0xb0_f32;
    }
    if ((uint8_t)class_1462e6510__vf107((struct class_1462e6510 *)v3) == 0) {
        v61 = (struct s_141cc8640_33 *)sub_145238d70(*(uint32_u *)(v3 + 156));
        if (v61 != NULL) {
            if ((uint8_t)sub_140afc540(v61) != 0) {
                v62 = v61->f0x18_f32;
                v63 = as_f32((uint32_t)v_shuffle64x2(v7, v7, 1, 2));
                if (v62 >= v63 - a2 && v60 + v63 >= v62) {
                    v64 = (struct s_141cc8640_32 *)a1->f0x928_64;
                    *(uint128_t *)&local_198[48] = v_shuffle32x4(v7, (uint128_t)as_u32(v62 + v64->f0x28_f32), 0, 1, 4, 3);
                    v65 = ((uint64_t)v64 & 0xffffffffffffff00) | 1;
                    goto L_b14;
                }
            }
        }
    }
    v65 = sub_143ba29b0(a1->f0x928_64, local_198, v3, &local_1a0, a2, v60);
L_b14:
    v66 = *(v256_u *)local_198;
    v67 = *(uint128_u *)&local_198[32];
    v68 = *(uint128_u *)&local_198[48];
    v69 = local_1a0;
    *(ptr_u *)local_138 = a1;
    *(uint8_t *)&local_138[8] = v65;
    *(ptr_u *)&local_138[16] = v3;
    *(uint8_t *)&local_138[24] = a3;
    *(v256_u *)&local_138[32] = v66;
    *(uint128_u *)&local_138[64] = v67;
    *(uint128_u *)&local_138[80] = v68;
    *(uint64_u *)&local_138[96] = v69;
    *(uint8_t *)&local_138[104] = a4;
    *(ptr_u *)local_158 = local_138;
    *(ptr_u *)&local_158[8] = (void *)sub_143caf8d0;
    *(ptr_u *)&local_158[16] = (void *)sub_1424ceb90;
    *(ptr_u *)&local_158[24] = (void *)sub_140004380;
    sub_1402e5b80(4, local_158);
    return v65;
}
