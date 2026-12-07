#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145157a50.h"
#include "americas/src/sub_story/game/audio/audio_14000c2b0.h"
#include "americas/src/sub_story/game/network/network_140280d40.h"
#include "americas/src/sub_story/game/camera/camera_145157fe0.h"
#include "americas/src/sub_story/game/camera/camera_145158010.h"
#include "americas/src/sub_story/game/camera/camera_1451580f0.h"

int32_t sub_145157a50(struct s_145157a50_0 *a1, struct s_145157a50_1 *a2, void *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v38, v39, v40, v42,
        v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v58, v59, v60, v61, v62,
        v63, v64, v65, v66, v67, v68, v69, v70, v72, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84,
        v85, v86, v87, v88, v89;
    float v36, v37;
    uint8_t v41, v73;
    uint32_t v57, v74;
    uint64_t v71;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;

    v1 = a1->f0x90_32;
    v2 = *(uint128_t *)((void *)a1 + 96);
    v3 = *(uint128_t *)((void *)a1 + 80);
    v4 = (uint128_t)as_u32(a1->f0x90_f32 * 0.63661975f);
    v5 = v_shuffle32x4(v4, v4, 0, 0, 0, 0);
    v6 = (v5 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
    v7 = v_ftosi_rtz32x4(v_fadd32x4(v5, v6));
    v8 = v_sitof32x4(v7);
    v9 = v_fmuladd32x4(v8, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v8, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v1, v1, 0, 0, 0, 0)));
    v10 = v_fmul32x4(v9, v9);
    v11 = v_fmuladd32x4(v10, v_fmuladd32x4(v10, v_fmuladd32x4(v10, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v12 = v_fmuladd32x4(v_fmul32x4(v10, v9), v_fmuladd32x4(v10, v_fmuladd32x4(v10, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v9);
    v13 = v7 & u128(0x100000001, 0x100000001);
    v14 = v_select32x4(v_eq32x4(v13, 0), v12, v11);
    v15 = v_select32x4(v_sub32x4(0, v13), v12, v11);
    v16 = v_fmul32x4(v_select32x4(v_eq32x4(v_sub32x4(v7, v_eq32x4(v6, v6)) & u128(0x200000002, 0x200000002), 0), v15, v15 ^ u128(0x8000000080000000, 0x8000000080000000)), v2);
    v17 = v_fmul32x4(v_select32x4(v_eq32x4(v7 & u128(0x200000002, 0x200000002), 0), v14, v14 ^ u128(0x8000000080000000, 0x8000000080000000)), v2);
    v18 = v_shuffle32x4(v16, v16, 1, 0, 7, 7);
    v19 = v_fadd32x4(v17, v18);
    v20 = v_fadd32x4(v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v18, v17), v19, 0, 4, 1, 5), v_shuffle32x4(v2, v19, 2, 1, 5, 7), 2, 1, 4, 6), *(uint128_u *)a1);
    v21 = sub_145158010(a1);
    v22 = *(uint128_t *)((void *)a2 + 16);
    v23 = v_fsub32x4(v3, v21);
    v24 = *(uint128_t *)a2;
    v25 = v_fmul32x4(v22, v22);
    v26 = (uint32_t)v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
    v27 = v_shuffle32x4(v26, v26, 0, 0, 0, 0);
    v28 = v_fsub32x4(v20, v24);
    v29 = rcpps(v27);
    v30 = v_fmul32x4(v22, v28);
    v31 = (uint32_t)v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
    v32 = v_fsub32x4(v_fmuladd32x4(v22, v_fmax_x86_32x4(v_fmin_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v29, v27, u128(0xbf800000bf800000, 0xbf800000bf800000))), v29, v29), v_shuffle32x4(v31, v31, 0, 0, 0, 0)), u128(0x3f8000003f800000, 0x3f8000003f800000)), 0), v24), v20);
    v33 = v_fmul32x4(v32, v32);
    v34 = (uint32_t)v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
    v35 = v_shuffle32x4(v34, v34, 0, 0, 0, 0);
    v36 = a1->f0x80_f32 * a1->f0xd8_f32;
    v37 = as_f32((uint32_t)v_fmul32x4(v23, v23));
    v38 = (uint128_t)as_u32(f32_fma(v36, v36, v37));
    if ((v_fcmp_olt32x4(v_shuffle32x4(v38, v38, 0, 0, 0, 0), v35) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        return 0;
    }
    v39 = a1->f0xd8_32;
    v40 = v_shuffle32x4(v39, v39, 0, 0, 0, 0);
    local_b8 = v28;
    local_a8 = v22;
    v41 = (uint8_t)sub_145157fe0(&local_a8, &local_b8);
    if (v41 != 0) {
        v42 = (uint128_t)as_u32(v37 + v37);
        if ((v_fcmp_olt32x4(v_shuffle32x4(v42, v42, 0, 0, 0, 0), v35) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
            return 0;
        }
    }
    v43 = rcpps(v40);
    v44 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v43, v40, u128(0xbf800000bf800000, 0xbf800000bf800000))), v43, v43);
    sub_1451580f0(&local_c8, a1, 1.0f, 0.0f);
    v45 = local_c8;
    v46 = v_fmul32x4(v44, v22);
    v47 = v_fmul32x4(v44, v_fsub32x4(v24, v20));
    sub_145157fd0(&local_c8);
    v48 = v_fmul32x4(v46, v46);
    v49 = v_fsub32x4(v45, v47);
    v50 = v_fmul32x4(v46, v49);
    v51 = (uint32_t)v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7));
    v52 = v_shuffle32x4(v51, v51, 0, 0, 0, 0);
    v53 = rcpps(v52);
    v54 = (uint32_t)v_fadd32x4(v_shuffle32x4(v50, v50, 0, 2, 4, 6), v_shuffle32x4(v50, v50, 1, 3, 5, 7));
    v55 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v52, v53, u128(0xbf800000bf800000, 0xbf800000bf800000))), v53, v53), v_shuffle32x4(v54, v54, 0, 0, 0, 0));
    if ((~v41 & ((v_fcmp_ole32x4(0, v55) & v_fcmp_ole32x4(v55, u128(0x3f8000003f800000, 0x3f8000003f800000)) & u128(0x8000000080000000, 0x8000000080000000)) == 0)) == 0) {
        v56 = v_fmax_x86_32x4(v55, 0);
    } else {
        if (__builtin_expect(!!((v_fcmp_ole32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v55) & u128(0x8000000080000000, 0x8000000080000000)) != 0), 0)) {
            v57 = a2->f0x24_32;
            if (__builtin_expect(!!(((uint8_t)~v57 & 3) == 0), 0)) {
                v58 = v_fadd32x4(v47, v46);
                v59 = v_fmul32x4(v58, v58);
                v60 = (uint32_t)v_fadd32x4(v_shuffle32x4(v59, v59, 0, 2, 4, 6), v_shuffle32x4(v59, v59, 1, 3, 5, 7));
                v61 = v_shuffle32x4(v60, v60, 0, 0, 0, 0);
                v62 = rsqrtps(v61);
                v63 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v62, v62), v61), u128(0x3f0000003f000000, 0x3f0000003f000000)), v62, v62), v58);
                v64 = v_fmul32x4(v63, v63);
                v65 = (uint32_t)v_fadd32x4(v_shuffle32x4(v64, v64, 0, 2, 4, 6), v_shuffle32x4(v64, v64, 1, 3, 5, 7));
                v66 = v_shuffle32x4(v65, v65, 0, 0, 0, 0);
                v67 = rcpps(v66);
                v68 = v_fmul32x4(v63, v_fsub32x4(v45, v58));
                v69 = (uint32_t)v_fadd32x4(v_shuffle32x4(v68, v68, 0, 2, 4, 6), v_shuffle32x4(v68, v68, 1, 3, 5, 7));
                v70 = rsqrtps(v66);
                v71 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v70, v70), v66), u128(0x3f0000003f000000, 0x3f0000003f000000)), v70, v70), v63);
                v72 = (uint64_t)v_fmuladd32x4(v63, v_fmin_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v66, v67, u128(0xbf800000bf800000, 0xbf800000bf800000))), v67, v67), v_shuffle32x4(v69, v69, 0, 0, 0, 0)), u128(0x3f8000003f800000, 0x3f8000003f800000)), v58);
                goto L_b12;
            }
            v73 = v57;
        } else {
            v74 = a2->f0x20_32;
            if (((uint8_t)~v74 & 3) == 0) {
                v75 = v_fmul32x4(v47, v47);
                v76 = (uint32_t)v_fadd32x4(v_shuffle32x4(v75, v75, 0, 2, 4, 6), v_shuffle32x4(v75, v75, 1, 3, 5, 7));
                v77 = v_shuffle32x4(v76, v76, 0, 0, 0, 0);
                v78 = rsqrtps(v77);
                v79 = v_fmul32x4(v47, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v78, v78), v77), u128(0x3f0000003f000000, 0x3f0000003f000000)), v78, v78));
                v80 = v_fmul32x4(v79, v79);
                v81 = v_fmul32x4(v79, v49);
                v82 = (uint32_t)v_fadd32x4(v_shuffle32x4(v80, v80, 0, 2, 4, 6), v_shuffle32x4(v80, v80, 1, 3, 5, 7));
                v83 = v_shuffle32x4(v82, v82, 0, 0, 0, 0);
                v84 = (uint32_t)v_fadd32x4(v_shuffle32x4(v81, v81, 0, 2, 4, 6), v_shuffle32x4(v81, v81, 1, 3, 5, 7));
                v85 = rcpps(v83);
                v86 = rsqrtps(v83);
                v71 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v86, v86), v83), u128(0x3f0000003f000000, 0x3f0000003f000000))), v86, v_fneg32x4(v86)), v79);
                v72 = (uint64_t)v_fmuladd32x4(v79, v_fmin_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v83, v85, u128(0xbf800000bf800000, 0xbf800000bf800000))), v85, v85), v_shuffle32x4(v84, v84, 0, 0, 0, 0)), u128(0x3f8000003f800000, 0x3f8000003f800000)), v47);
                goto L_b12;
            }
            v73 = v74;
        }
        if ((v73 & 1) == 0) {
            return 0;
        }
        v56 = v_fmax_x86_32x4(v55, 0);
    }
    v87 = rsqrtps(v52);
    v71 = v_fmul32x4(v46, v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v87, v87), v52), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v87, v87));
    v72 = (uint64_t)v_fmuladd32x4(v46, v_fmin_x86_32x4(v56, u128(0x3f8000003f800000, 0x3f8000003f800000)), v47);
L_b12:
    *(uint64_u *)(a3 + 16) = v71;
    *(uint64_u *)(a3 + 24) = 0;
    v88 = v_shuffle32x4(v45, 0, 0, 1, 6, 3);
    v89 = rsqrtps(v35);
    *(uint128_t *)a3 = v_shuffle32x4(v_fmuladd32x4(v_fsub32x4(v72, v88), local_c8, v88), v_fcmp_uge32x4(v35, 0) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v35) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v89, v89), v35), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v89, v89), v35), 0, 1, 2, 7);
    return 1;
}

void sub_145157fd0(void *a1)
{
    *(uint64_u *)a1 = 0x3f8000003f800000;
    *(uint64_u *)(a1 + 8) = 0x3f8000003f800000;
    return;
}
