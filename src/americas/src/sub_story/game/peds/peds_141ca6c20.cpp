#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141ca6c20.h"
#include "americas/src/sub_story/game/audio/audio_140008a30.h"
#include "americas/src/sub_story/game/text/text_14153edd0.h"
#include "americas/src/sub_story/game/peds/peds_141c3d480.h"

void class_1465eaf10::sub_141ca6c20(void *a2, struct s_141c3d480_34 *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    uint128_t v1, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22,
        v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41,
        v42, v43, v44, v45, v51, v52, v53, v54, v55, v56, v59, v60, v61, v63, v64, v65, v66, v67, v68,
        v69, v70, v71, v72, v73, v74, v75, v76;
    float v2;
    void *v3;
    bool v4;
    uint64_t v46, v47, v48, v49, v50, v77, v78, v79, v80;
    uint8_t v57, v58, v62;
    uint64_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint8_t local_128[80];
    uint8_t local_d8[16];

    v1 = *(uint128_t *)a4;
    v2 = a3->f0x94_f32;
    v3 = (void *)a7;
    v4 = f32_unordered(v2, 3.4028235e38f);
    v5 = *(uint128_t *)a6;
    v6 = v_fmul32x4(v1, v1);
    v7 = *(uint128_t *)a5;
    v8 = v7 ^ u128(0x8000000080000000, 0x8000000080000000);
    *(uint128_t *)&local_128[64] = v8;
    v9 = (uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v10 = v_shuffle32x4(v9, v9, 0, 0, 0, 0);
    v11 = rsqrtps(v10);
    v12 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v10) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v11, v11), v10), u128(0x3f0000003f000000, 0x3f0000003f000000)), v11, v11), v10);
    v13 = rcpps(v12);
    v14 = v_select32x4(v_fcmp_oeq32x4(v12, v12 ^ u128(0x8000000080000000, 0x8000000080000000)), v8, v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v12, v13, u128(0xbf800000bf800000, 0xbf800000bf800000))), v13, v13), v1));
    v15 = this->f0x18_32;
    v16 = v_shuffle32x4(v15, v15, 0, 0, 0, 0);
    *(uint128_t *)&local_128[48] = v16;
    *(uint128_t *)&local_128[16] = v_fcmp_olt32x4(v16, v12);
    if (__builtin_expect(!!(f32_lessgreater(v2, 3.4028235e38f) || v4), 0)) {
        v17 = this->f0x14_32;
        if ((v_fcmp_uge32x4(v12, v_shuffle32x4(v17, v17, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            v18 = (uint128_t)as_u32(v2 * 0.63661975f);
            v19 = v_shuffle32x4(v18, v18, 0, 0, 0, 0);
            v20 = (v19 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
            v21 = v_ftosi_rtz32x4(v_fadd32x4(v19, v20));
            v22 = v_sitof32x4(v21);
            *(uint128_t *)&local_128[32] = v_sub32x4(v21, v_eq32x4(v20, v20));
            v23 = v_fmuladd32x4(v22, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v22, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v2), (uint128_t)as_u32(v2), 0, 0, 0, 0)));
            v24 = v_fmul32x4(v23, v23);
            v25 = v_fmuladd32x4(v24, v_fmuladd32x4(v24, v_fmuladd32x4(v24, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v26 = v21 & u128(0x100000001, 0x100000001);
            v27 = v_fmuladd32x4(v_fmul32x4(v24, v23), v_fmuladd32x4(v24, v_fmuladd32x4(v24, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v23);
            v28 = v_select32x4(v_eq32x4(v26, 0), v27, v25);
            v29 = v_select32x4(v_sub32x4(0, v26), v27, v25);
            v30 = v_shuffle32x4(v_select32x4(v_eq32x4(*(uint128_u *)&local_128[32] & u128(0x200000002, 0x200000002), 0), v29, v29 ^ u128(0x8000000080000000, 0x8000000080000000)), v_select32x4(v_eq32x4(v21 & u128(0x200000002, 0x200000002), 0), v28, v28 ^ u128(0x8000000080000000, 0x8000000080000000)), 0, 4, 1, 5);
            if (__builtin_expect(!!(*(uint128_t *)&local_128[16] == 0 || (v31 = v_fmul32x4(v14, v14), v32 = v_fmul32x4(v30, v30), v33 = (uint128_t)as_u32(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7))) * as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7)))), v34 = v_shuffle32x4(v33, v33, 0, 0, 0, 0), v35 = rsqrtps(v34), v36 = v_fmul32x4(v14, v30), v37 = (uint32_t)v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7)), v38 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v35, v35), v34), u128(0x3f0000003f000000, 0x3f0000003f000000)), v35, v35), v_shuffle32x4(v37, v37, 0, 0, 0, 0)), v39 = v38 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v40 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v39), v41 = rsqrtps(v40), v42 = v_fmul32x4(v38, v38), v43 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v40) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v41, v41), v40), u128(0x3f0000003f000000, 0x3f0000003f000000)), v41, v41), v40), v44 = v_fmuladd32x4(v_fmul32x4(v42, v42), v_fmuladd32x4(v39, v_fmuladd32x4(v39, v_fmuladd32x4(v39, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v39, v_fmuladd32x4(v39, v_fmuladd32x4(v39, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda))), (v_fcmp_uge32x4(v_select32x4(v38, v_fmuladd32x4(v_fneg32x4(v44), v43, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v44, v43)), u128(0x3f060a923f060a92, 0x3f060a923f060a92)) & u128(0x8000000080000000, 0x8000000080000000)) == 0)), 0)) {
                v45 = (uint32_t)v7;
                *(uint128_t *)a2 = v30;
                *(uint64_u *)local_128 = 0x3f8000003f800000;
                *(uint64_u *)&local_128[8] = 0x3f8000003f800000;
                local_138 = v7;
                local_158 = v30;
                local_168 = (uint64_t)local_d8;
                local_148 = v_shuffle32x4(v_shuffle32x4(v7, v7, 1, 1, 3, 3), v_shuffle32x4(v45, v45, 0, 0, 0, 0) ^ u128(0x8000000080000000, 0x8000000080000000), 0, 4, 1, 5);
                v46 = (uint64_t)&local_158;
                v47 = (uint64_t)&local_148;
                v48 = (uint64_t)&local_138;
                v49 = (uint64_t)local_128;
                v50 = sub_141ca72b0(((void *)(v46)), ((void *)(v47)), ((void *)(v48)), ((void *)(v49)), local_168);
                *(uint8_t *)v3 = v50;
                return;
            }
        }
    }
    v51 = v_fmul32x4(v5, v5);
    *(uint64_u *)local_128 = 0x3f8000003f800000;
    *(uint64_u *)&local_128[8] = 0x3f8000003f800000;
    local_138 = v7;
    local_158 = v14;
    v52 = (uint32_t)v_fadd32x4(v_shuffle32x4(v51, v51, 0, 2, 4, 6), v_shuffle32x4(v51, v51, 1, 3, 5, 7));
    v53 = v_shuffle32x4(v52, v52, 0, 0, 0, 0);
    v54 = v_fcmp_olt32x4(0, v53);
    v55 = (uint32_t)v7;
    v56 = v_shuffle32x4(v_shuffle32x4(v7, v7, 1, 1, 3, 3), v_shuffle32x4(v55, v55, 0, 0, 0, 0) ^ u128(0x8000000080000000, 0x8000000080000000), 0, 4, 1, 5);
    local_148 = v56;
    v50 = sub_141ca72b0(&local_158, &local_148, &local_138, local_128, ((uint64_t)(local_d8)));
    if (__builtin_expect(!!(*(uint128_t *)&local_128[16] == 0), 0)) {
        v57 = a3->f0xaa_8;
        v58 = a3->f0xab_8;
        if (__builtin_expect(!!(v57 == 0), 0)) {
            if (__builtin_expect(!!((v58 & 1) == 0), 0)) {
                if (v54 == 0) {
                    v59 = (uint32_t)-(int32_t)((uint8_t)v50 == 1);
                    *(uint128_t *)a2 = v_select32x4(v_shuffle32x4(v59, v59, 0, 0, 0, 0), v7, *(uint128_t *)&local_128[64]);
                    v50 = (v50 & 0xffffffffffffff00) | (uint8_t)((((uint8_t)v50 != 1) << 1) + 1);
                    *(uint8_t *)v3 = v50;
                    return;
                }
                v60 = rsqrtps(v53);
                *(uint64_u *)local_128 = 0x3f8000003f800000;
                *(uint64_u *)&local_128[8] = 0x3f8000003f800000;
                v61 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v53, v_fmul32x4(v60, v60)), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v60, v60), v5);
                goto L_b10;
            }
        }
        v62 = (v57 ^ 1) | v58;
        if ((v62 & 1) == 0) {
            v56 = v56 ^ u128(0x8000000080000000, 0x8000000080000000);
        }
        *(uint128_t *)a2 = v56;
        v50 = (v50 & 0xffffffffffffff00) | (uint8_t)((~v62 & 1) << 1);
        *(uint8_t *)v3 = v50;
        return;
    }
    v63 = rsqrtps(v53);
    v64 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v53), v_fmul32x4(v5, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v53, v_fmul32x4(v63, v63)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v63, v63)), v14);
    v65 = v_fmul32x4(v14, v64);
    v66 = (uint32_t)v_fadd32x4(v_shuffle32x4(v65, v65, 0, 2, 4, 6), v_shuffle32x4(v65, v65, 1, 3, 5, 7));
    v67 = this->f0x1c_32;
    v68 = v_shuffle32x4(v67, v67, 0, 0, 0, 0);
    if ((v54 & v_fcmp_olt32x4(u128(0xbf333333bf333333, 0xbf333333bf333333), v_shuffle32x4(v66, v66, 0, 0, 0, 0)) & v_fcmp_olt32x4(v12, v68)) == 0) {
        *(uint128_t *)a2 = v14;
        *(uint8_t *)v3 = v50;
        return;
    }
    v69 = *(uint128_t *)&local_128[48];
    v70 = v_fsub32x4(v68, v69);
    *(uint64_u *)local_128 = 0x3f8000003f800000;
    *(uint64_u *)&local_128[8] = 0x3f8000003f800000;
    v71 = rcpps(v70);
    v72 = v_fmuladd32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v71, v70, u128(0xbf800000bf800000, 0xbf800000bf800000)), v71, v_fneg32x4(v71)), v_fsub32x4(v69, v12)), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), v_fsub32x4(v14, v64), v64);
    v73 = v_fmul32x4(v72, v72);
    v74 = (uint32_t)v_fadd32x4(v_shuffle32x4(v73, v73, 0, 2, 4, 6), v_shuffle32x4(v73, v73, 1, 3, 5, 7));
    v75 = v_shuffle32x4(v74, v74, 0, 0, 0, 0);
    v76 = rsqrtps(v75);
    v61 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v76, v76), v75), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v76, v76), v72);
L_b10:
    *(uint128_t *)a2 = v61;
    local_168 = (uint64_t)local_d8;
    local_138 = v7;
    local_148 = v56;
    local_158 = v61;
    v77 = (uint64_t)&local_158;
    v78 = (uint64_t)&local_148;
    v79 = (uint64_t)&local_138;
    v80 = (uint64_t)local_128;
    v50 = sub_141ca72b0(((void *)(v77)), ((void *)(v78)), ((void *)(v79)), ((void *)(v80)), local_168);
    *(uint8_t *)v3 = v50;
    return;
}

int8_t sub_141ca72b0(void *a1, void *a2, void *a3, void *a4, uint64_t a5)
{
    uint128_t v1, v3;
    uint64_t v2;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;
    uint128_t local_18;

    v1 = *(uint128_t *)a4;
    v2 = a5;
    local_18 = *(uint128_t *)a3;
    local_28 = *(uint128_t *)a2;
    v3 = *(uint128_t *)a1;
    local_48 = v1;
    local_38 = v3;
    return sub_141ca7310(&local_38, &local_28, &local_18, ((struct s_140008a30_3 *)(&local_48)), v2);
}

int8_t sub_141ca7310(void *a1, void *a2, void *a3, struct s_141ca7310_3 *a4, uint64_t a5)
{
    void *v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10;
    uint8_t v11;

    v1 = (void *)a5;
    v2 = *(uint128_t *)a1;
    v3 = *(uint128_t *)a2;
    v4 = v_fmul32x4(v3, v2);
    v5 = (uint128_t)as_u32(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7))) * a4->f0x0_f32);
    v6 = v_shuffle32x4(v5, v5, 0, 0, 0, 0);
    v7 = *(uint128_t *)a3;
    v8 = v_fmul32x4(v7, v2);
    v9 = (uint128_t)as_u32(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7))) * a4->f0x4_f32);
    v10 = v_shuffle32x4(v9, v9, 0, 0, 0, 0);
    if (__builtin_expect(!!((v_fcmp_uge32x4(v6 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v10 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)) & u128(0x8000000080000000, 0x8000000080000000)) != 0), 0)) {
        if (__builtin_expect(!!((v_fcmp_uge32x4(0, v6) & u128(0x8000000080000000, 0x8000000080000000)) != 0), 0)) {
            *(uint128_t *)v1 = v3 ^ u128(0x8000000080000000, 0x8000000080000000);
            v11 = 2;
        } else {
            *(uint128_t *)v1 = *(uint128_t *)a2;
            v11 = 0;
        }
    } else if ((v_fcmp_uge32x4(0, v10) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        *(uint128_t *)v1 = *(uint128_t *)a3;
        v11 = 1;
    } else {
        *(uint128_t *)v1 = v7 ^ u128(0x8000000080000000, 0x8000000080000000);
        v11 = 3;
    }
    return v11;
}
