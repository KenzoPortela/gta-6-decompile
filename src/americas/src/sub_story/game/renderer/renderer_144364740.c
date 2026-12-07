#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144364740.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/renderer/renderer_14039dc10.h"
#include "americas/src/sub_story/game/renderer/renderer_14133ea10.h"

void sub_144364740(struct s_144364740_0 *a1, void *a2, void *a3, void *a4)
{
    uint128_t v1, v2, v4, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40,
        v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59,
        v60, v61, v62, v63, v64, v65, v66, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79;
    void *v3;
    struct s_144364740_32 *v5;
    struct s_144364740_33 *v67;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;

    v1 = *(uint128_t *)a4;
    v2 = *(uint128_t *)((void *)a1 + 48);
    local_b8 = *(uint128_t *)((void *)a1 + 32);
    local_c8 = *(uint128_t *)((void *)a1 + 16);
    local_d8 = *(uint128_t *)a3;
    local_e8 = v2;
    sub_1403a6b10(&local_118, &local_d8, &local_c8, &local_b8, &local_e8);
    v3 = (void *)a1->f0x40_64;
    v4 = v_fsub32x4(v1, *(uint128_u *)(a1->f0x8_64 + 16));
    VCALL(v3, 9)(v3, &local_88);
    v5 = (struct s_144364740_32 *)a1->f0x50_64;
    v6 = local_88;
    v7 = *(uint128_t *)v5;
    v8 = v_shuffle32x4(v7, v7, 1, 2, 4, 7);
    v9 = v_fneg32x4(v_shuffle32x4(v7, v7, 2, 0, 5, 7));
    v10 = v_fmuladd32x4(v9, v_shuffle32x4(v6, v6, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v6, v6, 2, 0, 5, 7), v8));
    v11 = v_fadd32x4(v10, v10);
    v12 = v5->f0xc_32;
    local_98 = *(uint128_t *)(a1->f0x58_64 + 16);
    v13 = *(uint128_t *)((void *)v5 + 16);
    local_a8 = *(uint128_t *)(a1->f0x48_64 + 16);
    local_f8 = v13;
    local_108 = v_fadd32x4(v_fmuladd32x4(v11, v_shuffle32x4(v12, v12, 0, 0, 0, 0), v6), v_fmuladd32x4(v9, v_shuffle32x4(v11, v11, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v11, v11, 2, 0, 5, 7), v8)));
    if ((uint8_t)sub_1413417e0(&local_a8, &local_f8, &local_98, &local_108, &local_128) == 0) {
        return;
    }
    v14 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
    v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
    v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
    if ((v_fcmp_uge32x4(v16, u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        return;
    }
    v17 = rsqrtps(v16);
    v18 = local_128;
    v19 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v17, v17), v16), u128(0x3f0000003f000000, 0x3f0000003f000000)), v17, v17);
    v20 = local_118;
    v21 = v_fmul32x4(v19, v4);
    v22 = v_shuffle32x4(v_fmul32x4(v21, v18), 0, 0, 1, 2, 7);
    v23 = v_shuffle32x4(v_fmul32x4(v21, v20), 0, 0, 1, 2, 7);
    v24 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
    v25 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
    v26 = v_fneg32x4(v21);
    v27 = v_fmuladd32x4(v26, v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7)), v18);
    v28 = v_fmuladd32x4(v26, v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7)), v20);
    v29 = v_shuffle32x4(v_fmul32x4(v27, v27), 0, 0, 1, 2, 7);
    v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
    v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
    v32 = rsqrtps(v31);
    v33 = v_shuffle32x4(v_fmul32x4(v28, v28), 0, 0, 1, 2, 7);
    v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
    v35 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v32, v32), v31), u128(0x3f0000003f000000, 0x3f0000003f000000)), v32, v32), v27);
    v36 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
    v37 = rsqrtps(v36);
    v38 = v_fmul32x4(v28, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v37, v37), v36), u128(0x3f0000003f000000, 0x3f0000003f000000)), v37, v37));
    v39 = v_shuffle32x4(v_fmul32x4(v38, v35), 0, 0, 1, 2, 7);
    v40 = v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7));
    v41 = v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7));
    if ((v_fcmp_uge32x4(v_fadd32x4(v41, u128(0xbf800000bf800000, 0xbf800000bf800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x358637bd358637bd, 0x358637bd358637bd)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        v42 = u128(0x3f80000000000000, 0x0);
    } else {
        if ((v_fcmp_uge32x4(v_fadd32x4(v41, u128(0x3f8000003f800000, 0x3f8000003f800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x358637bd358637bd, 0x358637bd358637bd)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            v43 = u128(0x3fc000003fc00000, 0x3fc000003fc00000);
            v44 = v19;
            v45 = u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb);
        } else {
            v46 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v35, v35, 2, 0, 5, 7)), v_shuffle32x4(v38, v38, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v38, v38, 2, 0, 5, 7), v_shuffle32x4(v35, v35, 1, 2, 4, 7))), v21), 0, 0, 1, 2, 7);
            v47 = v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7));
            v48 = v_fmin_x86_32x4(v_fmax_x86_32x4(v41, u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v49 = v48 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
            v50 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v49);
            v51 = rsqrtps(v50);
            v52 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v50) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v51, v51), v50), u128(0x3f0000003f000000, 0x3f0000003f000000)), v51, v51), v50);
            v53 = v_fmul32x4(v48, v48);
            v54 = v_fmuladd32x4(v_fmul32x4(v53, v53), v_fmuladd32x4(v49, v_fmuladd32x4(v49, v_fmuladd32x4(v49, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v49, v_fmuladd32x4(v49, v_fmuladd32x4(v49, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
            v55 = v_select32x4(v48, v_fmuladd32x4(v_fneg32x4(v54), v52, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v54, v52));
            v56 = v_fmul32x4(v55, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983));
            v44 = (v56 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
            v43 = v_fadd32x4(v56, v44);
            v45 = v_fmul32x4(v55, u128(0x3f0000003f000000, 0x3f0000003f000000));
            v21 = v_select32x4(v_fcmp_olt32x4(0, v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7))), v21, v_fmuladd32x4(v_fneg32x4(v19), v4, u128(0x8000000080000000, 0x8000000080000000)));
        }
        v57 = v_ftosi_rtz32x4(v43);
        v58 = v_sitof32x4(v57);
        v59 = v_fmuladd32x4(v58, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v58, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v45));
        v60 = v_fmul32x4(v59, v59);
        v61 = v_fmuladd32x4(v_fmul32x4(v60, v59), v_fmuladd32x4(v60, v_fmuladd32x4(v60, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v59);
        v62 = v_fmuladd32x4(v60, v_fmuladd32x4(v60, v_fmuladd32x4(v60, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v63 = v57 & u128(0x100000001, 0x100000001);
        v64 = v_select32x4(v_eq32x4(v63, 0), v61, v62);
        v65 = v_select32x4(v_sub32x4(0, v63), v61, v62);
        v42 = v_shuffle32x4(v_fmul32x4(v_select32x4(v_eq32x4(v57 & u128(0x200000002, 0x200000002), 0), v64, v64 ^ u128(0x8000000080000000, 0x8000000080000000)), v21), v_select32x4(v_eq32x4(v_sub32x4(v57, v_eq32x4(v44, v44)) & u128(0x200000002, 0x200000002), 0), v65, v65 ^ u128(0x8000000080000000, 0x8000000080000000)), 0, 1, 2, 7);
    }
    v66 = (uint32_t)v42;
    v67 = (struct s_144364740_33 *)a1->f0x0_64;
    v68 = *(uint128_t *)a1->f0x8_64;
    v69 = v68 ^ u128(0x8000000080000000, 0x8000000080000000);
    v70 = v_shuffle32x4(v69, v68, 0, 5, 2, 7);
    v71 = v_shuffle32x4(v69, v68, 4, 1, 2, 7);
    v72 = v67->f0x0_32;
    v73 = v67->f0x8_32;
    v74 = v_fmuladd32x4(v_shuffle32x4(v42, v42, 2, 2, 6, 6), v_shuffle32x4(v71, v71, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v42, v42, 1, 1, 5, 5), v_shuffle64x2(v68, v69, 1, 2), v_fmuladd32x4(v_shuffle32x4(v66, v66, 0, 0, 0, 0), v_shuffle32x4(v70, v70, 3, 2, 5, 4), v_fmul32x4(v68, v_shuffle32x4(v42, v42, 3, 3, 7, 7)))));
    v75 = v67->f0x4_32;
    v76 = v74 ^ u128(0x8000000080000000, 0x8000000080000000);
    v77 = v67->f0xc_32;
    v78 = v_shuffle32x4(v76, v74, 0, 5, 2, 7);
    v79 = v_shuffle32x4(v76, v74, 4, 1, 2, 7);
    *(uint128_t *)a2 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v73, v73, 0, 0, 0, 0)), v_shuffle32x4(v79, v79, 1, 0, 7, 6), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v75, v75, 0, 0, 0, 0), v_shuffle64x2(v74, v76, 1, 2), v_fmuladd32x4(v_shuffle32x4(v72, v72, 0, 0, 0, 0), v_shuffle32x4(v78, v78, 3, 2, 5, 4), v_fneg32x4(v_fmul32x4(v74, v_shuffle32x4(v77, v77, 0, 0, 0, 0)))))));
    return;
}
