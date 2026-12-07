#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1402656b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_1400f5540.h"
#include "americas/src/sub_story/game/audio/audio_1400f6190.h"
#include "americas/src/sub_story/game/system/system_14011d5f0.h"
#include "americas/src/sub_story/game/camera/camera_1401ff510.h"
#include "americas/src/sub_story/game/renderer/renderer_1406feaa0.h"
#include "americas/src/sub_story/game/script/script_140c96050.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/audio/audio_144eadd50.h"
#include "americas/src/sub_story/game/audio/audio_144eade40.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/peds/peds_144edc710.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb81a0.h"
#include "americas/src/sub_story/game/peds/peds_144fe4920.h"
#include "americas/src/sub_story/game/network/network_145126410.h"
#include "americas/src/sub_story/game/task/ai_1452448d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1453453c0.h"
#include "americas/src/sub_story/game/renderer/renderer_14551d6b0.h"
#include "americas/src/sub_story/game/renderer/renderer_14551dd20.h"

void sub_1402656b0(struct s_1402656b0_0 *a1, struct s_1402656b0_1 *a2)
{
    uint32_t v1, v13, v97, v100, v101, v102;
    struct s_1402656b0_32 *v2;
    uint64_t v3, v11, v14, v95;
    struct s_1401ff510_0 *v4;
    uint128_t v5, v6, v7, v9, v12, v15, v18, v19, v21, v22, v23, v24, v26, v27, v28, v29, v30, v31, v32,
        v33, v34, v35, v38, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55,
        v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v74, v77, v78,
        v79, v80, v81, v82, v83, v84, v85, v86, v87, v88, v89, v90, v91, v93, v96, v98, v99, v106;
    struct s_1402656b0_33 *v8;
    struct s_1402656b0_34 *v10;
    float v16, v17, v25, v36, v37, v39, v40, v72, v73, v75, v76;
    void *v20, *v103, *v104, *v105;
    struct s_1402656b0_35 *v92;
    struct s_1402656b0_36 *v94;
    uint32_t local_1d4;
    uint32_t local_1d0;
    uint32_t local_1cc;
    uint8_t local_1c8[16];
    uint64_t local_1b0;
    uint8_t local_1a8[16];
    uint8_t local_198[16];
    uint8_t local_188[64];
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;

    v1 = a2->f0x9c_32;
    v2 = (struct s_1402656b0_32 *)sub_144d9f7c0(v1);
    v3 = sub_144e6ea40(v1);
    sub_1452448d0(((struct s_140030e40_0 *)(sub_144ecfea0(v2))), local_1a8);
    sub_144fb81a0(((struct s_140030e40_0 *)(sub_144e2c880(v2))), &local_138, 1);
    sub_144fb81a0(((struct s_140030e40_0 *)(sub_144edcb10(v2))), &local_148, 1);
    v4 = (struct s_1401ff510_0 *)sub_144e6e9f0(((void *)(v3)));
    v5 = sub_1401ff510(v4, 0xc822bf3b);
    v6 = sub_1401ff510(v4, 0xeb5a6ad6);
    a1->f0xe0_32 = v5;
    a1->f0xe4_32 = v6;
    local_1cc = v5;
    local_1d0 = v6;
    if (__builtin_expect(!!(v2->f0x16f0_32 != 0xee717723), 0)) {
        sub_1407014d0(((struct s_1403cd040_0 *)(local_1c8)), a2, 0);
        v7 = sub_144e2d5a0(((struct s_140341340_1 *)(local_1c8)), a2, local_188, 2, 0);
    } else {
        v8 = (struct s_1402656b0_33 *)sub_144e63d10(a2->f0x9c_32);
        if (__builtin_expect(!!(v8 == NULL), 0)) {
            v9 = 0;
        } else {
            v10 = (struct s_1402656b0_34 *)v8->f0x860_64;
            if (v10 == NULL) {
                sub_144e40a00(v8, local_1c8);
                v9 = v_fsub32x4(*(uint128_t *)local_1c8, *(uint128_u *)(((char *)((void *)v8)) + 2096));
            } else if ((v10->f0x1d_8 & 2) != 0) {
                v11 = v8->f0x688_64;
                *(uint64_u *)local_1c8 = v11;
                local_1b0 = 0xffffffff00000000;
                __unknown("unlifted vcvtps2ph",   -1.0f,   &v12);
                v13 = (uint32_t)(uint16_t)v12 | 0x10000;
                if ((uint8_t)((struct class_14653e240 *)((struct class_14653e240 *)v8))->vf47(local_1c8, &local_1b0, v13) == 0) {
                    sub_144e40a00(v8, local_1c8);
                    v9 = v_fsub32x4(*(uint128_t *)local_1c8, *(uint128_u *)(((char *)((void *)v8)) + 2096));
                } else {
                    sub_144e40a00(v8, local_1c8);
                    local_f8 = *(uint128_t *)(((char *)((void *)a2)) + 112);
                    sub_144dc3790(&local_f8, local_198);
                    v14 = local_1b0;
                    local_108 = *(uint128_t *)local_198;
                    sub_14551dd20(v14, local_188, &local_108, v13);
                    v9 = v_fsub32x4(*(uint128_t *)local_1c8, *(uint128_u *)local_188);
                }
            } else {
                sub_144e40a00(v8, local_1c8);
                v9 = v_fsub32x4(*(uint128_t *)local_1c8, *(uint128_u *)(((char *)((void *)v8)) + 2096));
            }
        }
        v15 = v_fmul32x4(v9, v9);
        v16 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7)));
        v17 = as_f32(rsqrtss(as_u32(v16)));
        v7 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v16), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v17 * v17 * v16, -0.5f, 0.5f), v17, v17) * v16), 0, 32);
    }
    sub_1400f6190(a1, v7, 1);
    a1->f0x16a_16 = 0;
    a1->f0x368_32 = 0;
    a1->f0x374_32 = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 344) = 0xbf800000bf800000;
    *(uint64_u *)(((char *)((void *)a1)) + 352) = 0;
    a1->f0x24_32 = 0;
    v18 = local_148;
    v19 = v_fmul32x4(v18, v18);
    v20 = ((char *)((void *)a1)) + 48;
    *(uint128_t *)v20 = v18;
    *(uint128_t *)(((char *)((void *)a1)) + 64) = v18;
    v21 = (uint32_t)v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
    v22 = v_fmul32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v21, v21, 0, 0, 0, 0));
    v23 = rsqrtps(v22);
    v24 = (uint64_t)v18;
    v25 = *(float_u *)&local_1a8[8];
    v26 = v_fmul32x4(v_shuffle64x2(v24, v24, 0, 0), u128(0x3f80000000000000, 0x3f80000000000000));
    v27 = v_fcmp_ole32x4(0, v_fmuladd32x4(u128(0x80000000bf800000, 0x8000000080000000), v_shuffle32x4(v18, v18, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v18, v18, 2, 0, 5, 7), 0x3f800000)));
    local_1d4 = as_u32(v25);
    v28 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v23, v23), v22), u128(0x3f0000003f000000, 0x3f0000003f000000)), v23, v23), v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7))), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v29 = v_fmul32x4(v28, v28);
    *(uint64_u *)&local_188[48] = 0x7fffffff7fffffff;
    *(uint64_u *)&local_188[56] = 0x7fffffff7fffffff;
    v30 = v28 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v31 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v30);
    v32 = v_fmuladd32x4(v_fmul32x4(v29, v29), v_fmuladd32x4(v30, v_fmuladd32x4(v30, v_fmuladd32x4(v30, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v30, v_fmuladd32x4(v30, v_fmuladd32x4(v30, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
    v33 = rsqrtps(v31);
    v34 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v31) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v33, v33), v31), u128(0x3f0000003f000000, 0x3f0000003f000000)), v33, v33), v31);
    v35 = v_select32x4(v28, v_fmuladd32x4(v_fneg32x4(v32), v34, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v34, v32));
    v36 = as_f32((uint32_t)v_select32x4(v_shuffle64x2(v27, v27, 1, 3), v35, v35 ^ u128(0x8000000080000000, 0x8000000080000000))) - v25;
    v37 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v36), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    *(uint128_t *)&local_188[16] = *(uint128_t *)local_1a8;
    v38 = fmodf(v37 + v36, 6.2831855f);
    v39 = as_f32((uint32_t)v38) - v37;
    *(uint64_u *)&local_188[32] = 0x100000001;
    *(uint64_u *)&local_188[40] = 0x100000001;
    v40 = as_f32((uint32_t)v_select32x4(insert128(v38, (uint32_t)-(int32_t)(v39 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v38, as_u32(v39), 0, 32)));
    v41 = (uint128_t)as_u32(v40 * 0.63661975f);
    v42 = v_shuffle32x4(v41, v41, 0, 0, 0, 0);
    v43 = v_ftosi_rtz32x4(v_fadd32x4(v42, (v42 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
    v44 = v_sitof32x4(v43);
    v45 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v44, v_fmuladd32x4(v44, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v40), (uint128_t)as_u32(v40), 0, 0, 0, 0)));
    v46 = v_fmul32x4(v45, v45);
    v47 = v_fmuladd32x4(v46, v_fmuladd32x4(v46, v_fmuladd32x4(v46, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v48 = v_fmuladd32x4(v_fmul32x4(v46, v45), v_fmuladd32x4(v46, v_fmuladd32x4(v46, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v45);
    v49 = v43 & u128(0x100000001, 0x100000001);
    v50 = v_select32x4(v_eq32x4(v49, 0), v48, v47);
    v51 = v_select32x4(v_sub32x4(0, v49), v48, v47);
    v52 = v_eq32x4(v43 & u128(0x200000002, 0x200000002), 0);
    v53 = v_select32x4(v_eq32x4(v_sub32x4(v43, v_eq32x4(v52, v52)) & u128(0x200000002, 0x200000002), 0), v51, v51 ^ u128(0x8000000080000000, 0x8000000080000000));
    v54 = v_fmul32x4(v_select32x4(v52, v50, v50 ^ u128(0x8000000080000000, 0x8000000080000000)), 0x3f80000000000000);
    v55 = v_fmul32x4(v_shuffle32x4(v53, v53, 1, 0, 7, 7), 0x3f800000);
    v56 = v_fadd32x4(v54, v55);
    v57 = v_shuffle32x4(v_shuffle32x4(v56, v56, 0, 0, 6, 5), v_fsub32x4(v55, v54), 5, 1, -1, 3);
    if (__builtin_expect(!!((uint8_t)sub_144ead850(a2) != 0), 0)) {
        v58 = *(uint128_t *)v20;
        v59 = v_fmul32x4(v58, v58);
        v60 = v_fmul32x4(v_shuffle32x4(v58, v58, 1, 2, 5, 6), u128(0x3f800000, 0x3f800000));
        v61 = v_shuffle32x4(v59, v59, 1, 2, 5, 6);
        v62 = v_fmul32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(v_shuffle32x4(v61, v61, 0, 2, 4, 6), v_shuffle32x4(v61, v61, 1, 3, 5, 7)));
        v63 = rsqrtps(v62);
        v64 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v63, v63), v62), u128(0x3f0000003f000000, 0x3f0000003f000000)), v63, v63), v_fadd32x4(v_shuffle32x4(v60, v60, 0, 2, 4, 6), v_shuffle32x4(v60, v60, 1, 3, 5, 7))), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v65 = v64 & *(uint128_u *)&local_188[48];
        v66 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v65);
        v67 = v_fmul32x4(v64, v64);
        v68 = v_fmuladd32x4(v_fmul32x4(v67, v67), v_fmuladd32x4(v65, v_fmuladd32x4(v65, v_fmuladd32x4(v65, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v65, v_fmuladd32x4(v65, v_fmuladd32x4(v65, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
        v69 = rsqrtps(v66);
        v70 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v66) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v69, v69), v66), u128(0x3f0000003f000000, 0x3f0000003f000000)), v69, v69), v66);
        v71 = v_select32x4(v64, v_fmuladd32x4(v_fneg32x4(v68), v70, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v68, v70));
        v72 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= a1->f0x38_f32), v71, v71 ^ u128(0x8000000080000000, 0x8000000080000000))) - *(float_u *)&local_188[16];
        v73 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v72), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
        v74 = fmodf(v73 + v72, 6.2831855f);
        v75 = as_f32((uint32_t)v74) - v73;
        v76 = as_f32((uint32_t)v_select32x4(insert128(v74, (uint32_t)-(int32_t)(v75 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v74, as_u32(v75), 0, 32)));
        v77 = (uint128_t)as_u32(v76 * 0.63661975f);
        v78 = v_shuffle32x4(v77, v77, 0, 0, 0, 0);
        v79 = v_ftosi_rtz32x4(v_fadd32x4(v78, (v78 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
        v80 = v_sitof32x4(v79);
        v81 = v_fmuladd32x4(v80, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v80, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v76), (uint128_t)as_u32(v76), 0, 0, 0, 0)));
        v82 = v_fmul32x4(v81, v81);
        v83 = v_fmuladd32x4(v82, v_fmuladd32x4(v82, v_fmuladd32x4(v82, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v84 = v_fmuladd32x4(v_fmul32x4(v81, v82), v_fmuladd32x4(v82, v_fmuladd32x4(v82, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v81);
        v85 = v79 & *(uint128_u *)&local_188[32];
        v86 = v_select32x4(v_sub32x4(0, v85), v84, v83);
        v87 = v_select32x4(v_eq32x4(v85, 0), v84, v83);
        v88 = v_fmul32x4(v57, v_select32x4(v_eq32x4(v_sub32x4(v79, u128(0xffffffffffffffff, 0xffffffffffffffff)) & u128(0x200000002, 0x200000002), 0), v86, v86 ^ u128(0x8000000080000000, 0x8000000080000000)));
        v89 = v_fmul32x4(v57, v_select32x4(v_eq32x4(v79 & u128(0x200000002, 0x200000002), 0), v87, v87 ^ u128(0x8000000080000000, 0x8000000080000000)));
        v90 = v_shuffle32x4(v88, v88, 3, 2, 5, 7);
        v91 = v_shuffle32x4(insert128(v57, (uint64_t)v_fadd32x4(v89, v90), 64, 64), v_fsub32x4(v90, v89), 0, 1, 6, 3);
        v57 = v_shuffle32x4(v91, v91, 0, 2, 7, 7);
    }
    local_118 = v57;
    sub_1453453c0(a1, &local_118);
    v92 = (struct s_1402656b0_35 *)sub_144e63d10(a2->f0x9c_32);
    if (__builtin_expect(!!(v92 == NULL), 0)) {
        v93 = 0;
    } else {
        v94 = (struct s_1402656b0_36 *)v92->f0x860_64;
        if (v94 == NULL) {
            sub_144fe4920(v92, local_1c8);
            v93 = v_fsub32x4(*(uint128_t *)local_1c8, *(uint128_u *)(((char *)((void *)v92)) + 2112));
        } else if ((v94->f0x1d_8 & 2) != 0) {
            v95 = v92->f0x688_64;
            *(uint64_u *)local_1c8 = v95;
            *(uint64_u *)local_198 = 0xffffffff00000000;
            __unknown("unlifted vcvtps2ph",   -1.0f,   &v96);
            v97 = (uint32_t)(uint16_t)v96 | 0x10000;
            if ((uint8_t)((struct class_14653e240 *)((struct class_14653e240 *)v92))->vf47(local_1c8, local_198, v97) == 0) {
                sub_144fe4920(v92, local_1c8);
                v93 = v_fsub32x4(*(uint128_t *)local_1c8, *(uint128_u *)(((char *)((void *)v92)) + 2112));
            } else {
                sub_144fe4920(v92, local_1c8);
                sub_14551d6b0(*(uint64_u *)local_198, local_188, v97);
                v93 = v_fsub32x4(*(uint128_t *)local_1c8, *(uint128_u *)local_188);
            }
        } else {
            sub_144fe4920(v92, local_1c8);
            v93 = v_fsub32x4(*(uint128_t *)local_1c8, *(uint128_u *)(((char *)((void *)v92)) + 2112));
        }
    }
    v98 = v_shuffle64x2(v93, v93, 1, 2);
    if (__builtin_expect(!!((int32_t)((uint32_t)v98 & 0x7fffffff) >= 2139095040), 0)) {
        v98 = 0;
    }
    v99 = v_shuffle32x4(v98, v98, -1, -1, 4, -1);
    *(uint128_t *)(((char *)((void *)a1)) + 112) = v99;
    *(uint128_t *)(((char *)((void *)a1)) + 128) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 144) = 0x7f8000007f800000;
    *(uint64_u *)(((char *)((void *)a1)) + 152) = 0x7f8000007f800000;
    *(uint128_t *)(((char *)((void *)a1)) + 256) = local_138;
    local_128 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    sub_144dc3790(&local_128, &local_e8);
    v100 = local_1cc;
    v101 = local_1d0;
    *(uint128_t *)(((char *)((void *)a1)) + 16) = local_e8;
    a1->f0x20_32 = local_1d4;
    *(v256_u *)(((char *)((void *)a1)) + 192) = v256(0, 0, 0, 0);
    *(uint128_t *)(((char *)((void *)a1)) + 160) = v99;
    v102 = a1->f0xb0_32;
    a1->f0xec_32 = v102;
    a1->f0xe8_32 = v102;
    a1->f0xf0_32 = v102;
    a1->f0x110_32 = v100;
    a1->f0x114_32 = v101;
    a1->f0x11c_64 = 0;
    a1->f0x128_64 = 0;
    a1->f0x138_64 = 0;
    a1->f0x17c_64 = 0;
    v103 = (void *)a1->f0x380_64;
    if (v103 != NULL) {
        VCALL(v103, 5)(v103, ((char *)((void *)a1)) + 432, v100);
        v104 = (void *)a1->f0x380_64;
        VCALL(v104, 8)(v104, a1);
        v105 = (void *)a1->f0x380_64;
        if (v105 != NULL) {
            VCALL(v105, 17)(v105, 1);
        }
        a1->f0x380_64 = 0;
    }
    *(uint128_t *)(((char *)((void *)a1)) + 544) = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 512) = 0;
    v106 = *(uint128_t *)(((char *)((void *)a1)) + 640);
    *(uint128_t *)(((char *)((void *)a1)) + 528) = *(uint128_t *)(((char *)((void *)a1)) + 560);
    *(uint128_t *)(((char *)((void *)a1)) + 624) = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 592) = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 608) = v106;
    a1->f0x2b8_32 = 0;
    a1->f0x2c0_64 = 0;
    a1->f0x2c8_32 = 0;
    a1->f0x2d0_64 = 0;
    a1->f0x2d8_32 = 0;
    a1->f0x2e0_64 = 0;
    sub_1402662c0(a1, a2);
    return;
}

void class_1463d6cc0__vf8(uint64_t a1, struct s_140266270_1 *a2)
{
    a2->f0x124_32 = 0x3f800000;
    return;
}

uint128_t class_1463d6c10::vf8(struct s_140266280_1 *a2)
{
    if (__builtin_expect(!!(a2->f0x2e0_64 == (uint64_t)this), 0)) {
        a2->f0x2d8_32 = 0;
        a2->f0x2e0_64 = 0;
    }
    *(uint64_u *)(((char *)((void *)a2)) + 144) = 0x7f8000007f800000;
    *(uint64_u *)(((char *)((void *)a2)) + 152) = 0x7f8000007f800000;
    return u128(0x7f8000007f800000, 0x7f8000007f800000);
}

void sub_1402662c0(void *a1, struct s_1402662c0_1 *a2)
{
    struct s_144eadd50_3 *v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25;
    uint128_t local_118;
    uint128_t local_108;
    uint8_t local_f8[16];
    uint8_t local_e8[48];
    uint8_t local_b8[49];

    v1 = (struct s_144eadd50_3 *)sub_144eade40(((struct s_14002cd70_0 *)(a2->f0x38_64)));
    sub_145127700(((struct s_140b3f0b0_0 *)(local_f8)));
    local_108 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    sub_144dc3790(&local_108, &local_118);
    sub_144eadd50(((struct s_140066dc0_0 *)(local_e8)), &local_118, 0, v1);
    v2 = *(uint128_t *)&a2->f0x40_32;
    v3 = *(uint128_t *)(((char *)((void *)a2)) + 80);
    v4 = *(uint128_t *)(((char *)((void *)a2)) + 96);
    v5 = v_shuffle32x4(v4, v_shuffle32x4(v2, v3, 0, 5, 2, 3), 4, 5, 2, 3);
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 2, 0, 5, 6), v_shuffle32x4(v5, v5, 1, 2, 4, 5));
    v7 = v_fadd32x4(v6, v_shuffle32x4(v5, v5, 0, 1, 6, 4));
    v8 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v5, v6), v7, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v9 = rsqrtps(v8);
    v10 = v_shuffle32x4(v_shuffle32x4(v3, v4, 4, 5, 2, 3), v2, 2, 0, 5, 4);
    v11 = v_shuffle32x4(v_shuffle32x4(v2, v3, 4, 5, 2, 3), v4, 0, 5, 2, 3);
    v12 = v_shuffle32x4(v11, v11, 1, 2, 4, 4);
    v13 = v_fadd32x4(v10, v12);
    v14 = v_fsub32x4(v10, v12);
    v15 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v9, v9), v8), u128(0x3f0000003f000000, 0x3f0000003f000000)), v9, v9), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v16 = a2->f0x68_32;
    v17 = v_shuffle32x4(v16, v16, 0, 0, 0, 0);
    v18 = v_shuffle32x4(v13, v14, 4, 1, 2, 3);
    v19 = v_shuffle32x4(v13, v14, 0, 5, 2, 3);
    v20 = (uint32_t)v15;
    v21 = a2->f0x40_32;
    v22 = v_shuffle32x4(v21, v21, 0, 0, 0, 0);
    v23 = a2->f0x54_32;
    v24 = v_shuffle32x4(v23, v23, 0, 0, 0, 0);
    v25 = (uint32_t)v_fcmp_olt32x4(0, v7);
    local_118 = v_select32x4(v_shuffle32x4(v25, v25, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v15, v15, 3, 3, 7, 7), v_shuffle32x4(v14, v8, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v22, v17) & v_fcmp_olt32x4(v24, v17), v_fmul32x4(v_shuffle32x4(v15, v15, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v13, v14, 1, 0, 6, 6), v8, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v22, v24), v_fmul32x4(v_shuffle32x4(v15, v15, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v19, v19, 1, 2), v8, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v20, v20, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v18, v18, 0, 2, 5, 4), v8, 4, 1, 2, 3)))));
    sub_1451282b0(((struct s_1406046d0_16 *)(local_b8)), &local_118, v1);
    *(uint8_t *)&local_b8[48] = 1;
    sub_145127790(a1, 1, ((struct s_140a22ab0_1 *)(local_f8)));
    sub_145127790(a1, 2, ((struct s_140a22ab0_1 *)(local_f8)));
    return;
}
