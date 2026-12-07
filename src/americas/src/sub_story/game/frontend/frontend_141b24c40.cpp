#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_141b24c40.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/renderer/renderer_140032130.h"
#include "americas/src/sub_story/game/system/system_1400fac80.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a89e00.h"
#include "americas/src/sub_story/game/network/network_1412c5900.h"
#include "americas/src/sub_story/game/scene/scene_141333ba0.h"
#include "americas/src/sub_story/game/peds/peds_144da0e70.h"
#include "americas/src/sub_story/game/system/system_144daa460.h"
#include "americas/src/sub_story/game/network/network_144db6f30.h"
#include "americas/src/sub_story/game/audio/audio_145026bd0.h"
#include "americas/src/sub_story/game/task/ai_1453d8fb0.h"

void class_1467212b0::vf12(struct class_146696f80 *a2, uint16_t a3, struct s_140032130_34 *a4)
{
    uint8_t v1;

    if (a3 != 5) {
        return;
    }
    v1 = this->f0x1d2_8;
    this->f0x1d2_8 = (v1 & 0xfe) | (uint8_t)(a4->f0x8_16 == 1 ? 0 : (uint32_t)(v1 & 1));
    sub_141b24c80(this, a2, ((struct s_1412c5900_34 *)(a4))); return;
}

void sub_141b24c80(struct class_1467212b0 *a1, struct s_140a89e00_2 *a2, struct s_141b24c80_2 *a3)
{
    float v1, v2, v3, v4, v5, v6, v8, v9, v10, v11, v16, v38, v68, v70;
    bool v7, v12, v13, v14;
    uint128_t v15, v17, v18, v19, v20, v21, v22, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34,
        v35, v36, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56,
        v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v72, v73, v74, v75, v76, v77, v78, v79,
        v80, v81, v82, v83, v84, v85, v86, v87, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98,
        v99;
    void *v23;
    struct s_141b24c80_32 *v37;
    uint32_t v39, v71;
    struct s_141b24c80_33 *v69;
    uint128_t local_118;
    uint8_t local_108[16];
    uint8_t local_f8[16];
    uint8_t local_e8[16];

    v1 = as_f32((uint32_t)sub_145027180(((struct s_1400cb560_0 *)(a1->f0x40_64)))) * 5.0f;
    v2 = a1->f0x1c8_f32;
    v3 = a1->f0x164_f32;
    v4 = as_f32((uint32_t)(~(uint128_t)(uint32_t)-(int32_t)(v3 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v3)), 0, 32)));
    if (__builtin_expect(!!(v2 != -1.0f), 0)) {
        if (v4 > v2) {
            v5 = v2 + v1;
            v6 = v5;
            v7 = !(v5 > v4);
        } else {
            if (!(v2 > v4)) {
                v6 = v2;
                goto L_b4;
            }
            v8 = v2 - v1;
            v6 = v8;
            v7 = !(v4 > v8);
        }
        a1->f0x1c8_f32 = v6;
        if (__builtin_expect(!!(!v7), 0)) {
            a1->f0x1c8_f32 = v4;
            v6 = v4;
        }
    } else {
        a1->f0x1c8_f32 = v4;
        v6 = v4;
    }
L_b4:
    v9 = a1->f0x1cc_f32;
    v10 = a1->f0x168_f32;
    v11 = as_f32((uint32_t)(~(uint128_t)(uint32_t)-(int32_t)(v10 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v10)), 0, 32)));
    if (__builtin_expect(!!(v9 != -1.0f), 0)) {
        if (v11 > v9) {
            v9 = v9 + v1;
            v12 = !(v9 > v11);
        } else {
            if (!(v9 > v11)) goto L_b8;
            v9 = v9 - v1;
            v12 = !(v11 > v9);
        }
        a1->f0x1cc_f32 = v9;
        if (__builtin_expect(!!(!v12), 0)) {
            a1->f0x1cc_f32 = v11;
            v9 = v11;
        }
    } else {
        a1->f0x1cc_f32 = v11;
        v9 = v11;
    }
L_b8:
    v13 = f32_unordered(v6, 0.0f);
    if (__builtin_expect(!!(!f32_lessgreater(v6, 0.0f) && !v13), 0)) {
        v14 = f32_unordered(v9, 0.0f);
        if (!f32_lessgreater(v9, 0.0f) && !v14) {
            return;
        }
    }
    sub_140a89e00(((struct s_140a89e00_0 *)(((char *)((void *)a3)) + 32)), local_e8, a2);
    v15 = *(uint128_t *)local_e8;
    v16 = a1->f0x1c8_f32;
    v17 = v_shuffle32x4(v_fmul32x4(v15, v15), 0, 0, 1, 2, 7);
    v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
    v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
    v20 = rsqrtps(v19);
    v21 = v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v19) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v20, v20), v19), u128(0x3f0000003f000000, 0x3f0000003f000000)), v20, v20), v_shuffle32x4(v15 ^ u128(0x8000000080000000, 0x8000000080000000), v15, 0, 1, 2, 7));
    v22 = *(uint32_u *)&local_e8[12];
    v23 = ((char *)((void *)a3)) + 64;
    v24 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v22, v22, 0, 0, 0, 0), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v25 = v24 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v26 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v25);
    v27 = rsqrtps(v26);
    v28 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v26) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v27, v27), v26), u128(0x3f0000003f000000, 0x3f0000003f000000)), v27, v27), v26);
    v29 = v_fmul32x4(v24, v24);
    v30 = v_fmuladd32x4(v_fmul32x4(v29, v29), v_fmuladd32x4(v25, v_fmuladd32x4(v25, v_fmuladd32x4(v25, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v25, v_fmuladd32x4(v25, v_fmuladd32x4(v25, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
    v31 = v_shuffle32x4(v21, v21, 1, 2, 4, 7);
    v32 = v_shuffle32x4(v21, v21, 2, 0, 5, 7);
    v33 = v_select32x4(v24, v_fmuladd32x4(v_fneg32x4(v30), v28, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v30, v28));
    v34 = v_fadd32x4(v33, v33);
    v35 = v_fcmp_olt32x4(v34, 0);
    v36 = v_fmuladd32x4(v_fround_rtz32x4(v_fmuladd32x4(v_fsub32x4(v34, v_select32x4(v35, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), u128(0x3e22f9833e22f983, 0x3e22f9833e22f983), v_select32x4(v35, u128(0xbf800000bf800000, 0xbf800000bf800000), u128(0x3f8000003f800000, 0x3f8000003f800000)))), u128(0xc0c90fdbc0c90fdb, 0xc0c90fdbc0c90fdb), v34);
    if (v16 > 0.0f) {
        v37 = (struct s_141b24c80_32 *)sub_1453d8fb0(((struct s_14072e590_33 *)(a1->f0x8_64)), 8);
        v38 = a3->f0x5c_f32;
        v39 = v37->f0x18_32;
        if (v38 != 1.0f && v38 != 0.0f && (a3->f0x50_8 != 0 || a3->f0x51_8 == 1)) {
            v38 = as_f32((uint32_t)sub_1400fac80(v23, v38));
        }
        v40 = (uint128_t)as_u32(v16 * v38);
        sub_144db6f30(a2, local_f8, v39);
        v41 = *(uint128_t *)local_f8;
        v42 = v_fmul32x4(v_shuffle32x4(v40, v40, 0, 0, 0, 0), v36);
        v43 = v_shuffle32x4(v41 ^ u128(0x8000000080000000, 0x8000000080000000), v41, 0, 1, 2, 7);
        v44 = v_shuffle32x4(v43, v43, 1, 2, 4, 7);
        v45 = v_fneg32x4(v_shuffle32x4(v43, v43, 2, 0, 5, 7));
        v46 = v_fmuladd32x4(v45, v31, v_fmul32x4(v32, v44));
        v47 = v_fadd32x4(v46, v46);
        v48 = *(uint32_u *)&local_f8[12];
        sub_144daa460(a2, local_108, v39);
        v49 = v_fmul32x4(v42, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983));
        v50 = (v49 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
        v51 = v_ftosi_rtz32x4(v_fadd32x4(v49, v50));
        v52 = v_sitof32x4(v51);
        v53 = v_fmuladd32x4(v52, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v52, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(v42, u128(0x3f0000003f000000, 0x3f0000003f000000))));
        v54 = v_fmul32x4(v53, v53);
        v55 = v_fmuladd32x4(v54, v_fmuladd32x4(v54, v_fmuladd32x4(v54, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v56 = v_fmuladd32x4(v_fmul32x4(v54, v53), v_fmuladd32x4(v54, v_fmuladd32x4(v54, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v53);
        v57 = v51 & u128(0x100000001, 0x100000001);
        v58 = v_select32x4(v_eq32x4(v57, 0), v56, v55);
        v59 = v_select32x4(v_sub32x4(0, v57), v56, v55);
        v60 = *(uint32_u *)&local_108[8];
        v61 = *(uint32_u *)&local_108[4];
        v62 = *(uint32_u *)&local_108[12];
        v63 = *(uint32_u *)local_108;
        v64 = v_shuffle32x4(v_fmul32x4(v_fadd32x4(v_fmuladd32x4(v47, v_shuffle32x4(v48, v48, 0, 0, 0, 0), v21), v_fmuladd32x4(v45, v_shuffle32x4(v47, v47, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v47, v47, 2, 0, 5, 7), v44))), v_select32x4(v_eq32x4(v51 & u128(0x200000002, 0x200000002), 0), v58, v58 ^ u128(0x8000000080000000, 0x8000000080000000))), v_select32x4(v_eq32x4(v_sub32x4(v51, v_eq32x4(v50, v50)) & u128(0x200000002, 0x200000002), 0), v59, v59 ^ u128(0x8000000080000000, 0x8000000080000000)), 0, 1, 2, 7);
        v65 = v64 ^ u128(0x8000000080000000, 0x8000000080000000);
        v66 = v_shuffle32x4(v65, v64, 0, 5, 2, 7);
        v67 = v_shuffle32x4(v65, v64, 4, 1, 2, 7);
        *(uint128_t *)local_108 = v_fmuladd32x4(v_shuffle32x4(v60, v60, 0, 0, 0, 0), v_shuffle32x4(v67, v67, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v61, v61, 0, 0, 0, 0), v_shuffle64x2(v64, v65, 1, 2), v_fmuladd32x4(v_shuffle32x4(v63, v63, 0, 0, 0, 0), v_shuffle32x4(v66, v66, 3, 2, 5, 4), v_fmul32x4(v64, v_shuffle32x4(v62, v62, 0, 0, 0, 0)))));
        local_118 = *(uint128_t *)local_108;
        sub_144da0e70(a2, v39, &local_118);
    }
    v68 = a1->f0x1cc_f32;
    if (!(v68 > 0.0f)) {
        return;
    }
    v69 = (struct s_141b24c80_33 *)sub_1453d8fb0(((struct s_14072e590_33 *)(a1->f0x8_64)), 9);
    v70 = a3->f0x5c_f32;
    v71 = v69->f0x18_32;
    if (v70 != 1.0f && v70 != 0.0f && (a3->f0x50_8 != 0 || a3->f0x51_8 == 1)) {
        v70 = as_f32((uint32_t)sub_1400fac80(v23, v70));
    }
    v72 = (uint128_t)as_u32(v68 * v70);
    sub_144db6f30(a2, local_f8, v71);
    v73 = *(uint128_t *)local_f8;
    v74 = v_fmul32x4(v_shuffle32x4(v72, v72, 0, 0, 0, 0), v36);
    v75 = v_shuffle32x4(v73 ^ u128(0x8000000080000000, 0x8000000080000000), v73, 0, 1, 2, 7);
    v76 = v_shuffle32x4(v75, v75, 1, 2, 4, 7);
    v77 = v_fneg32x4(v_shuffle32x4(v75, v75, 2, 0, 5, 7));
    v78 = v_fmuladd32x4(v77, v31, v_fmul32x4(v32, v76));
    v79 = v_fadd32x4(v78, v78);
    v80 = *(uint32_u *)&local_f8[12];
    sub_144daa460(a2, local_108, v71);
    v81 = v_fmul32x4(v74, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983));
    v82 = (v81 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
    v83 = v_ftosi_rtz32x4(v_fadd32x4(v81, v82));
    v84 = v_sitof32x4(v83);
    v85 = v_fmuladd32x4(v84, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v84, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(v74, u128(0x3f0000003f000000, 0x3f0000003f000000))));
    v86 = v_fmul32x4(v85, v85);
    v87 = v_fmuladd32x4(v86, v_fmuladd32x4(v86, v_fmuladd32x4(v86, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v88 = v_fmuladd32x4(v_fmul32x4(v86, v85), v_fmuladd32x4(v86, v_fmuladd32x4(v86, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v85);
    v89 = v83 & u128(0x100000001, 0x100000001);
    v90 = v_select32x4(v_eq32x4(v89, 0), v88, v87);
    v91 = v_select32x4(v_sub32x4(0, v89), v88, v87);
    v92 = *(uint32_u *)&local_108[8];
    v93 = *(uint32_u *)&local_108[4];
    v94 = *(uint32_u *)&local_108[12];
    v95 = *(uint32_u *)local_108;
    v96 = v_shuffle32x4(v_fmul32x4(v_fadd32x4(v_fmuladd32x4(v79, v_shuffle32x4(v80, v80, 0, 0, 0, 0), v21), v_fmuladd32x4(v77, v_shuffle32x4(v79, v79, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v79, v79, 2, 0, 5, 7), v76))), v_select32x4(v_eq32x4(v83 & u128(0x200000002, 0x200000002), 0), v90, v90 ^ u128(0x8000000080000000, 0x8000000080000000))), v_select32x4(v_eq32x4(v_sub32x4(v83, v_eq32x4(v82, v82)) & u128(0x200000002, 0x200000002), 0), v91, v91 ^ u128(0x8000000080000000, 0x8000000080000000)), 0, 1, 2, 7);
    v97 = v96 ^ u128(0x8000000080000000, 0x8000000080000000);
    v98 = v_shuffle32x4(v97, v96, 0, 5, 2, 7);
    v99 = v_shuffle32x4(v97, v96, 4, 1, 2, 7);
    *(uint128_t *)local_108 = v_fmuladd32x4(v_shuffle32x4(v92, v92, 0, 0, 0, 0), v_shuffle32x4(v99, v99, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v93, v93, 0, 0, 0, 0), v_shuffle64x2(v96, v97, 1, 2), v_fmuladd32x4(v_shuffle32x4(v95, v95, 0, 0, 0, 0), v_shuffle32x4(v98, v98, 3, 2, 5, 4), v_fmul32x4(v96, v_shuffle32x4(v94, v94, 0, 0, 0, 0)))));
    local_118 = *(uint128_t *)local_108;
    sub_144da0e70(a2, v71, &local_118);
    return;
}
