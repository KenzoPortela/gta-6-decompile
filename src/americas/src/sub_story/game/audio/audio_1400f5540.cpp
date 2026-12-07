#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1400f5540.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_140030e40.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_1400f6190.h"
#include "americas/src/sub_story/game/script/script_140c96050.h"
#include "americas/src/sub_story/game/peds/peds_1431e0320.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/peds/peds_144edcc50.h"
#include "americas/src/sub_story/game/peds/peds_144fe4920.h"
#include "americas/src/sub_story/game/task/ai_1452448d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1453453c0.h"
#include "americas/src/sub_story/game/renderer/renderer_14551d6b0.h"
#include "americas/src/sub_story/game/renderer/renderer_14551dd20.h"

void sub_1400f5540(struct s_1400f5540_0 *a1, struct s_1400f5540_1 *a2, uint128_t a3, uint32_t a4, uint8_t a5, uint8_t a6, uint64_t a7)
{
    uint64_t v1, v7, v12, v13, v19, v22;
    uint32_t v2, v9, v14, v21, v57, v83;
    struct s_1400f5540_32 *v3;
    uint128_t v4, v6, v8, v16, v20, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36,
        v37, v38, v39, v40, v41, v42, v43, v44, v45, v47, v48, v49, v53, v54, v58, v59, v60, v61, v62,
        v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81,
        v84, v85, v86, v87, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98, v99, v102, v105, v106,
        v107, v108, v109, v110, v111, v112, v113, v114, v115, v116, v117, v118, v119, v120, v121, v124,
        v127, v128, v129, v130, v131, v132, v133, v134, v135, v136, v137, v138, v139, v140, v141;
    struct s_1400f5540_33 *v5;
    uint8_t v10, v11, v17, v46;
    struct s_1400f5540_34 *v15;
    struct s_1400f5540_35 *v18;
    float v50, v51, v55, v100, v101, v103, v104, v122, v123, v125, v126;
    bool v52;
    struct s_1400f5540_37 *v56;
    struct s_1400f5540_36 *v82;
    uint8_t local_19a;
    uint8_t local_199;
    uint8_t local_198[32];
    uint64_t local_170;
    uint8_t local_168[16];
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;

    v1 = a7;
    v2 = a2->f0x9c_32;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        v1 = ((uint64_t)(sub_144d9f7c0(v2)));
    }
    v3 = (struct s_1400f5540_32 *)sub_144e63d10(v2);
    if (v3 == NULL) {
        *(uint128_t *)&local_198[16] = 0;
        v4 = 0;
    } else {
        v5 = (struct s_1400f5540_33 *)v3->f0x860_64;
        if (v5 == NULL) {
            sub_144fe4920(v3, local_198);
            v6 = v_fsub32x4(*(uint128_t *)local_198, *(uint128_u *)(((char *)((void *)v3)) + 2112));
        } else if ((v5->f0x1d_8 & 2) != 0) {
            v7 = v3->f0x688_64;
            *(uint64_u *)local_168 = 0xffffffff00000000;
            *(uint64_u *)local_198 = v7;
            __unknown("unlifted vcvtps2ph",   -1.0f,   &v8);
            v9 = (uint32_t)(uint16_t)v8 | 0x10000;
            if (__builtin_expect(!!((uint8_t)((struct class_14653e240 *)((struct class_14653e240 *)v3))->vf47(local_198, local_168, v9) == 0), 1)) {
                sub_144fe4920(v3, local_198);
                v6 = v_fsub32x4(*(uint128_t *)local_198, *(uint128_u *)(((char *)((void *)v3)) + 2112));
            } else {
                sub_144fe4920(v3, local_198);
                sub_14551d6b0(*(uint64_u *)local_168, &local_158, v9);
                v6 = v_fsub32x4(*(uint128_t *)local_198, local_158);
            }
        } else {
            sub_144fe4920(v3, local_198);
            v6 = v_fsub32x4(*(uint128_t *)local_198, *(uint128_u *)(((char *)((void *)v3)) + 2112));
        }
        *(uint128_t *)&local_198[16] = v6;
        v4 = v_shuffle64x2(v6, v6, 1, 2);
    }
    v10 = a6;
    v11 = a5;
    if (__builtin_expect(!!((uint8_t)a4 != 0 || v10 != 0), 0)) {
        v12 = sub_1400f6110(((struct class_1463d67a0 *)(a1->f0x380_64)));
        v13 = sub_144ead850(a2);
        v14 = a2->f0x9c_32;
        local_199 = v13;
        v15 = (struct s_1400f5540_34 *)sub_144e63d10(v14);
        if (v15 == NULL) {
            v16 = 0;
            v17 = v12;
        } else {
            v18 = (struct s_1400f5540_35 *)v15->f0x860_64;
            local_19a = v12;
            if (__builtin_expect(!!(v18 == NULL), 1)) {
                sub_144e40a00(v15, local_198);
                v16 = v_fsub32x4(*(uint128_t *)local_198, *(uint128_u *)(((char *)((void *)v15)) + 2096));
                v17 = local_19a;
            } else if ((v18->f0x1d_8 & 2) != 0) {
                v19 = v15->f0x688_64;
                local_170 = 0xffffffff00000000;
                *(uint64_u *)local_198 = v19;
                __unknown("unlifted vcvtps2ph",   -1.0f,   &v20);
                v21 = (uint32_t)(uint16_t)v20 | 0x10000;
                if ((uint8_t)((struct class_14653e240 *)((struct class_14653e240 *)v15))->vf47(local_198, &local_170, v21) == 0) {
                    sub_144e40a00(v15, local_198);
                    v16 = v_fsub32x4(*(uint128_t *)local_198, *(uint128_u *)(((char *)((void *)v15)) + 2096));
                    v17 = local_19a;
                } else {
                    sub_144e40a00(v15, local_198);
                    local_108 = *(uint128_t *)(((char *)((void *)a2)) + 112);
                    sub_144dc3790(&local_108, local_168);
                    v22 = local_170;
                    local_118 = *(uint128_t *)local_168;
                    sub_14551dd20(v22, &local_158, &local_118, v21);
                    v16 = v_fsub32x4(*(uint128_t *)local_198, local_158);
                    v17 = local_19a;
                }
            } else {
                sub_144e40a00(v15, local_198);
                v16 = v_fsub32x4(*(uint128_t *)local_198, *(uint128_u *)(((char *)((void *)v15)) + 2096));
                v17 = local_19a;
            }
        }
        if (__builtin_expect(!!(a1->f0x1d0_f32 > 0.0f), 0)) {
            v23 = *(uint128_t *)(((char *)((void *)a2)) + 112);
            v24 = *(uint128_t *)(((char *)((void *)a2)) + 64);
            v25 = *(uint128_t *)(((char *)((void *)a2)) + 80);
            v26 = *(uint128_t *)(((char *)((void *)a2)) + 96);
            v27 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v23, v23, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v28 = v_fadd32x4(v16, v_fmuladd32x4(u128(0x8000000080000000, 0xc2000000c2000000), v_shuffle64x2(v27, v27, 1, 3), v_fneg32x4(v23)));
            v29 = v_shuffle32x4(v_fmul32x4(v24, v28), 0, 0, 1, 2, 7);
            v30 = v_shuffle32x4(v_fmul32x4(v25, v28), 0, 0, 1, 2, 7);
            v31 = v_shuffle32x4(v_fmul32x4(v26, v28), 0, 0, 1, 2, 7);
            v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
            v33 = v_fadd32x4(v_shuffle32x4(v31, v30, 0, 2, 4, 6), v_shuffle32x4(v31, v30, 1, 3, 5, 7));
            v34 = v_fadd32x4(v_shuffle32x4(v29, v30, 0, 2, 4, 6), v_shuffle32x4(v29, v30, 1, 3, 5, 7));
            v35 = v_fadd32x4(v_shuffle32x4(v34, v33, 0, 2, 4, 6), v_shuffle32x4(v34, v33, 1, 3, 5, 7));
            *(uint128_t *)local_198 = v35;
            local_f8 = v35;
            sub_1431e0320(((struct s_1401fc5c0_126 *)(((char *)((void *)a1)) + 432)), &local_f8, local_198, v4, ((uint64_t)(&local_198[24])));
            v36 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
            v37 = (uint128_t)as_u32(1.0f - a1->f0x1e0_f32);
            v38 = v_fmuladd32x4(v_fsub32x4(*(uint128_t *)local_198, v35), v_shuffle32x4(v37, v37, 0, 0, 0, 0), v35);
            v39 = (uint32_t)v38;
            v40 = v_fmuladd32x4(v26, v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7)), v_fmuladd32x4(v25, v_shuffle32x4(v38, v38, 1, 1, 5, 5), v_fmuladd32x4(v24, v_shuffle32x4(v39, v39, 0, 0, 0, 0), v23)));
            v41 = v_shuffle32x4(v40, v23, 0, 1, 2, 7);
            v42 = v_fround_rtz32x4(v_fmul32x4(v41, v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v36), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v36, v36)));
            v43 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v42));
            v44 = v_shuffle32x4(v_shuffle32x4(v40, v_fmuladd32x4(v_fneg32x4(v42), u128(0x4200000042000000, 0x4200000042000000), v41), 4, 5, 2, 3), v_add16x8(v23, v_shuffle32x4(v43, v43, 0, 0, 0, 0)), 0, 1, 2, 7);
            v45 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v44, v44, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v16 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v45, v45, 1, 3), v44);
        }
        v46 = v17 & local_199;
        v47 = v_fmul32x4(v16, v16);
        if ((uint8_t)a4 != 0) {
            if (v46 != 0) {
                v48 = v_shuffle32x4(v47, 0, 0, 1, 2, 7);
                v49 = v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7));
                v50 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7)));
            } else {
                v50 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7)));
            }
            v51 = as_f32(rsqrtss(as_u32(v50)));
            sub_1400f6140(((struct s_1400f6140_0 *)(a1)), insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v50), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v51 * v51 * v50, -0.5f, 0.5f), v51, v51) * v50), 0, 32), a1->f0x198_32, a3);
        }
        if (v10 != 0) {
            v52 = v46 != 0;
            if (__builtin_expect(!!(v52), 0)) {
                v53 = v_shuffle32x4(v47, 0, 0, 1, 2, 7);
                v54 = v_fadd32x4(v_shuffle32x4(v53, v53, 0, 2, 4, 6), v_shuffle32x4(v53, v53, 1, 3, 5, 7));
                v55 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v54, v54, 0, 2, 4, 6), v_shuffle32x4(v54, v54, 1, 3, 5, 7)));
            } else {
                v55 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7)));
            }
            if (!(v55 > 0.0f)) {
                v56 = (struct s_1400f5540_37 *)sub_144ecfea0(((void *)(v1)));
                local_128 = *(uint128_t *)v56;
                v57 = v56->f0x10_32;
                ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_128, v57, 1,   &v58);
                v59 = (uint32_t)v58;
                v60 = (uint128_t)as_u32(as_f32((uint32_t)v58) * 0.63661975f);
                v61 = v_shuffle32x4(v60, v60, 0, 0, 0, 0);
                v62 = (v61 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
                v63 = v_ftosi_rtz32x4(v_fadd32x4(v61, v62));
                v64 = v_sitof32x4(v63);
                v65 = v_fmuladd32x4(v64, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v64, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v59, v59, 0, 0, 0, 0)));
                v66 = v_fmul32x4(v65, v65);
                v67 = v_fmuladd32x4(v_fmul32x4(v66, v65), v_fmuladd32x4(v66, v_fmuladd32x4(v66, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v65);
                v68 = v63 & u128(0x100000001, 0x100000001);
                v69 = v_fmuladd32x4(v66, v_fmuladd32x4(v66, v_fmuladd32x4(v66, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v70 = v_select32x4(v_eq32x4(v68, 0), v67, v69);
                v71 = v_select32x4(v_sub32x4(0, v68), v67, v69);
                v72 = v_select32x4(v_eq32x4(v_sub32x4(v63, v_eq32x4(v62, v62)) & u128(0x200000002, 0x200000002), 0), v71, v71 ^ u128(0x8000000080000000, 0x8000000080000000));
                v73 = v_fmul32x4(0x3f80000000000000, v_select32x4(v_eq32x4(v63 & u128(0x200000002, 0x200000002), 0), v70, v70 ^ u128(0x8000000080000000, 0x8000000080000000)));
                v74 = v_fmul32x4(v_shuffle32x4(v72, v72, 1, 0, 7, 7), 0x3f800000);
                v75 = v_fadd32x4(v73, v74);
                *(uint128_t *)(((char *)((void *)a1)) + 48) = v_shuffle32x4(v_shuffle32x4(v75, v75, 0, 0, 6, 5), v_fsub32x4(v74, v73), 5, 1, -1, 3);
                v76 = 0x3f80000000000000;
            } else {
                v77 = v_shuffle32x4(v47, 0, 0, 1, 2, 7);
                v78 = v_fadd32x4(v_shuffle32x4(v77, v77, 0, 2, 4, 6), v_shuffle32x4(v77, v77, 1, 3, 5, 7));
                v79 = v_fadd32x4(v_shuffle32x4(v78, v78, 0, 2, 4, 6), v_shuffle32x4(v78, v78, 1, 3, 5, 7));
                v80 = rsqrtps(v79);
                v81 = v_fmul32x4(v16, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v80, v80), v79), u128(0x3f0000003f000000, 0x3f0000003f000000)), v80, v80));
                *(uint128_t *)(((char *)((void *)a1)) + 48) = v81;
                v82 = (struct s_1400f5540_36 *)sub_144ecfea0(((void *)(v1)));
                local_138 = *(uint128_t *)v82;
                v83 = v82->f0x10_32;
                ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_138, v83, 1,   &v84);
                v85 = v_fmul32x4(v81, v81);
                v86 = (uint32_t)v_fadd32x4(v_shuffle32x4(v85, v85, 0, 2, 4, 6), v_shuffle32x4(v85, v85, 1, 3, 5, 7));
                v87 = v_fmul32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v86, v86, 0, 0, 0, 0));
                v88 = rsqrtps(v87);
                v89 = (uint64_t)v81;
                v90 = v_fmul32x4(v_shuffle64x2(v89, v89, 0, 0), u128(0x3f80000000000000, 0x3f80000000000000));
                v91 = v_fcmp_ole32x4(0, v_fmuladd32x4(u128(0x80000000bf800000, 0x8000000080000000), v_shuffle32x4(v81, v81, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v81, v81, 2, 0, 5, 7), 0x3f800000)));
                v92 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v88, v88), v87), u128(0x3f0000003f000000, 0x3f0000003f000000)), v88, v88), v_fadd32x4(v_shuffle32x4(v90, v90, 0, 2, 4, 6), v_shuffle32x4(v90, v90, 1, 3, 5, 7))), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v93 = v92 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                v94 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v93);
                v95 = rsqrtps(v94);
                v96 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v94) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v95, v95), v94), u128(0x3f0000003f000000, 0x3f0000003f000000)), v95, v95), v94);
                v97 = v_fmul32x4(v92, v92);
                v98 = v_fmuladd32x4(v_fmul32x4(v97, v97), v_fmuladd32x4(v93, v_fmuladd32x4(v93, v_fmuladd32x4(v93, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v93, v_fmuladd32x4(v93, v_fmuladd32x4(v93, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
                v99 = v_select32x4(v92, v_fmuladd32x4(v_fneg32x4(v98), v96, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v96, v98));
                v100 = as_f32((uint32_t)v_select32x4(v_shuffle64x2(v91, v91, 1, 3), v99, v99 ^ u128(0x8000000080000000, 0x8000000080000000))) - as_f32((uint32_t)v84);
                v101 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v100), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
                v102 = fmodf(v101 + v100, 6.2831855f);
                v103 = as_f32((uint32_t)v102) - v101;
                v104 = as_f32((uint32_t)v_select32x4(insert128(v102, (uint32_t)-(int32_t)(v103 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v102, as_u32(v103), 0, 32)));
                v105 = (uint128_t)as_u32(v104 * 0.63661975f);
                v106 = v_shuffle32x4(v105, v105, 0, 0, 0, 0);
                v107 = v_ftosi_rtz32x4(v_fadd32x4(v106, (v106 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
                v108 = v_sitof32x4(v107);
                v109 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v108, v_fmuladd32x4(v108, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v104), (uint128_t)as_u32(v104), 0, 0, 0, 0)));
                v110 = v_fmul32x4(v109, v109);
                v111 = v_fmuladd32x4(v110, v_fmuladd32x4(v110, v_fmuladd32x4(v110, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v112 = v_fmuladd32x4(v_fmul32x4(v110, v109), v_fmuladd32x4(v110, v_fmuladd32x4(v110, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v109);
                v113 = v107 & u128(0x100000001, 0x100000001);
                v114 = v_select32x4(v_eq32x4(v113, 0), v112, v111);
                v115 = v_select32x4(v_sub32x4(0, v113), v112, v111);
                v116 = v_eq32x4(v107 & u128(0x200000002, 0x200000002), 0);
                v117 = v_select32x4(v_eq32x4(v_sub32x4(v107, v_eq32x4(v116, v116)) & u128(0x200000002, 0x200000002), 0), v115, v115 ^ u128(0x8000000080000000, 0x8000000080000000));
                v118 = v_fmul32x4(v_select32x4(v116, v114, v114 ^ u128(0x8000000080000000, 0x8000000080000000)), 0x3f80000000000000);
                v119 = v_fmul32x4(v_shuffle32x4(v117, v117, 1, 0, 7, 7), 0x3f800000);
                v120 = v_fadd32x4(v118, v119);
                v76 = v_shuffle32x4(v_shuffle32x4(v120, v120, 0, 0, 6, 5), v_fsub32x4(v119, v118), 5, 1, -1, 3);
                if (__builtin_expect(!!(v52), 0)) {
                    sub_1452448d0(v82, local_198);
                    v121 = asinf(a1->f0x38_32);
                    v122 = as_f32((uint32_t)v121) - *(float_u *)local_198;
                    v123 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v122), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
                    v124 = fmodf(v123 + v122, 6.2831855f);
                    v125 = as_f32((uint32_t)v124) - v123;
                    v126 = as_f32((uint32_t)v_select32x4(insert128(v124, (uint32_t)-(int32_t)(v125 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v124, as_u32(v125), 0, 32)));
                    v127 = (uint128_t)as_u32(v126 * 0.63661975f);
                    v128 = v_shuffle32x4(v127, v127, 0, 0, 0, 0);
                    v129 = v_ftosi_rtz32x4(v_fadd32x4(v128, (v128 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
                    v130 = v_sitof32x4(v129);
                    v131 = v_fmuladd32x4(v130, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v130, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v126), (uint128_t)as_u32(v126), 0, 0, 0, 0)));
                    v132 = v_fmul32x4(v131, v131);
                    v133 = v_fmuladd32x4(v132, v_fmuladd32x4(v132, v_fmuladd32x4(v132, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                    v134 = v_fmuladd32x4(v_fmul32x4(v132, v131), v_fmuladd32x4(v132, v_fmuladd32x4(v132, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v131);
                    v135 = v129 & u128(0x100000001, 0x100000001);
                    v136 = v_select32x4(v_eq32x4(v135, 0), v134, v133);
                    v137 = v_select32x4(v_sub32x4(0, v135), v134, v133);
                    v138 = v_fmul32x4(v76, v_select32x4(v_eq32x4(v129 & u128(0x200000002, 0x200000002), 0), v136, v136 ^ u128(0x8000000080000000, 0x8000000080000000)));
                    v139 = v_fmul32x4(v76, v_select32x4(v_eq32x4(v_sub32x4(v129, u128(0xffffffffffffffff, 0xffffffffffffffff)) & u128(0x200000002, 0x200000002), 0), v137, v137 ^ u128(0x8000000080000000, 0x8000000080000000)));
                    v140 = v_shuffle32x4(v139, v139, 3, 2, 5, 7);
                    v141 = v_shuffle32x4(insert128(v76, (uint64_t)v_fadd32x4(v138, v140), 64, 64), v_fsub32x4(v140, v138), 0, 1, 6, 3);
                    v76 = v_shuffle32x4(v141, v141, 0, 2, 7, 7);
                }
            }
            local_148 = v76;
            sub_1453453c0(a1, &local_148);
            a1->f0x24_f32 = as_f32((uint32_t)a3) * *(float_u *)&local_198[24];
        }
    }
    if (v11 != 0) {
        *(uint128_t *)(((char *)((void *)a1)) + 112) = *(uint128_t *)&local_198[16];
    }
    return;
}

int8_t sub_1400f6110(struct s_1400f6110_0 *a1)
{
    uint32_t v1;
    uint8_t v2;

    if (a1 != NULL) {
        v1 = a1->f0x8_32;
        v2 = 1;
        if (v1 == 0xb216e97e || v1 == 0x9681630b || v1 == 0x7f6ca80c) {
            return v2;
        }
    }
    return 0;
}

void sub_1400f6140(struct s_1400f6140_0 *a1, uint128_t a2, float a3, float a4)
{
    sub_1400f6190(a1, a2, 0);
    a1->f0x324_f32 = (a1->f0xb0_f32 - a3) / a4;
    return;
}
