#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141a00280.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/renderer/renderer_140064010.h"
#include "americas/src/sub_story/game/audio/audio_1400f3720.h"
#include "americas/src/sub_story/game/network/network_140301860.h"
#include "americas/src/sub_story/game/control/control_140d03110.h"
#include "americas/src/sub_story/game/task/ai_140d47ec0.h"
#include "americas/src/sub_story/game/frontend/frontend_14104c7b0.h"
#include "americas/src/sub_story/game/peds/peds_141a04f50.h"
#include "americas/src/sub_story/game/scene/scene_144dd12a0.h"
#include "americas/src/sub_story/game/audio/audio_144e58980.h"
#include "americas/src/sub_story/game/audio/audio_144e66d30.h"
#include "americas/src/sub_story/game/task/ai_144f200a0.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_141a00280(struct s_141a00280_0 *a1)
{
    uint32_t v1, v8, v10, v11, v12, v21, v22, v25, v26, v32, v40, v43, v44, v74, v75;
    uint128_t v2, v15, v16, v17, v18, v34, v36, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55,
        v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v73, v76, v77,
        v79, v80, v81, v82, v83, v84, v85, v86, v87, v88, v89, v90, v91, v92, v93;
    uint64_t v3, v5, v6, v23, v35, v38, v39;
    void *v4, *v7, *v13, *v14, *v27, *v41;
    struct s_141a00280_33 *v9;
    float v19, v20, v37, v72, v78;
    struct s_141a00280_34 *v24;
    uint8_t v28, v33;
    struct s_141a00280_35 *v29, *v30, *v31;
    struct s_141a00280_38 *v42;
    struct s_1450cb0e0_0 *v94;
    uint8_t local_268[48];
    uint8_t local_238[48];
    uint8_t local_208[112];
    uint128_t local_198;
    uint8_t local_188[32];
    uint8_t local_168[128];

    if (__builtin_expect(!!((uint8_t)sub_141a00b50(a1, 0x80000) != 0), 0)) {
        return;
    }
    sub_14104de60(a1, local_188, 0);
    *(uint64_u *)&local_188[24] = 16;
    v1 = a1->f0xb4_32;
    if (v1 == 0) {
        return;
    }
    v2 = *(uint128_t *)local_188;
    v3 = (uint64_t)v1 * 112;
    v4 = (void *)a1 + 192;
    v5 = 0;
    v6 = 0;
    do {
        v7 = (void *)a1 + v5;
        if ((*(uint8_t *)(v7 + 197) & 1) != 0) goto continue_b9;
        v8 = *(uint32_u *)(v7 + 192);
        if (v8 == 0x1ffff) goto continue_b9;
        v9 = *(ptr_u *)&g_14abbe8c8;
        v10 = v8 & 0x1ffff;
        v11 = *(uint32_u *)(v9->f0x28_64 + ((uint64_t)v10 << 2));
        v12 = ~v11 & v9->f0x30_32;
        if (v12 != 0 || (v11 & 0x7fe0000) != (v8 & 0xfffe0000)) goto continue_b9;
        v13 = (void *)v9->f0x0_64;
        if (v13 == NULL) goto continue_b9;
        v14 = v13 + v10 * v9->f0x8_32;
        VCALL(v14, 138)(v14, local_238, 0, v12);
        v15 = v_fsub32x4(v2, *(uint128_u *)local_238);
        v16 = v_shuffle32x4(v_fmul32x4(v15, v15), 0, 0, 1, 2, 7);
        v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
        v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
        v19 = as_f32(rsqrtss((uint32_t)v18));
        v20 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v18)), 0, 32) & insert128(v18, as_u32(f32_fma(f32_fma(-0.5f, v19 * v19 * as_f32((uint32_t)v18), 0.5f), v19, v19) * as_f32((uint32_t)v18)), 0, 32)));
        *(float_u *)(v7 + 292) = v20;
        if (!(v20 > 65.0f)) {
            v21 = v6 + 1;
            *(uint32_u *)&local_188[28] = v21;
            *(ptr_u *)(local_268 + ((uint64_t)(uint32_t)v6 << 3) + 256) = v4 + v5;
            v6 = v21;
        }
    continue_b9:
        v5 = v5 + 112;
    } while (v3 != v5);
    if (__builtin_expect(!!((uint32_t)v6 == 0 || (a1->f0x10_8 & 0x7f) != 0), 1)) {
        return;
    }
    v22 = a1->f0x28_32;
    v23 = (uint64_t)v22 & 0x1ffff;
    if (v23 == 0x1ffff) {
        return;
    }
    v24 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v22 >> 17) & 0x1f) << 3));
    if (v24 == NULL) {
        return;
    }
    v25 = *(uint32_u *)(v24->f0x28_64 + (v23 << 2));
    if (((v25 >> 17) & 0x3ff) != v22 >> 22) {
        return;
    }
    v26 = v24->f0x30_32;
    if ((v25 & v26) != v26) {
        return;
    }
    v27 = (void *)v24->f0x0_64;
    if (v27 == NULL) {
        return;
    }
    v28 = *(uint8_t *)(v27 + (uint32_t)v23 * v24->f0x8_32 + 48);
    if (__builtin_expect(!!(v28 != 3), 0)) {
        if (v28 != 2) {
            return;
        }
        v29 = (struct s_141a00280_35 *)sub_140d4def0(v22);
        if (v29 == NULL) {
            return;
        }
    } else {
        v30 = (struct s_141a00280_35 *)sub_144f200a0(v22);
        v31 = (struct s_141a00280_35 *)sub_144e58980(v30->f0x9c_32);
        v29 = v31 == NULL ? v30 : v31;
    }
    v32 = v29->f0x9c_32;
    if ((uint8_t)sub_144e67180(v32) == 0) {
        return;
    }
    v33 = v29->f0x30_8;
    if (__builtin_expect(!!((uint8_t)sub_144dd12a0(v33, v32, local_238) == 0), 0)) {
        v34 = 0;
    } else {
        v34 = *(uint128_t *)(*(uint64_u *)(*(uint64_u *)(g_14a951468 + ((uint64_t)v33 << 3)) + 8) + ((uint64_t)*(uint32_u *)local_238 << 4));
    }
    v35 = (uint32_t)v6;
    *(uint128_t *)&local_268[32] = v34;
    sub_141a00ba0(local_168, local_168 + (v35 << 3), v35);
    v36 = sub_14104dfc0(a1);
    if (*(uint32_u *)&local_188[28] == 0) {
        return;
    }
    v37 = f32_max_x86(as_f32((uint32_t)v36), a1->f0x6c_f32) + 2.0f;
    v38 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    *(uint64_u *)&local_208[80] = 0x7fffffff7fffffff;
    *(uint64_u *)&local_208[88] = 0x7fffffff7fffffff;
    *(uint64_u *)&local_208[64] = 0x3f0000003f000000;
    *(uint64_u *)&local_208[72] = 0x3f0000003f000000;
    *(uint128_t *)&local_208[96] = v_shuffle32x4((uint128_t)as_u32(v37), (uint128_t)as_u32(v37), 0, 0, 0, 0);
    v39 = 0;
    for (;;) {
        v40 = *(uint32_u *)*(uint64_u *)(local_268 + (v39 << 3) + 256);
        if (v40 == 0x1ffff) {
            v41 = NULL;
        } else {
            v42 = *(ptr_u *)&g_14abbe8c8;
            v43 = v40 & 0x1ffff;
            v44 = *(uint32_u *)(v42->f0x28_64 + ((uint64_t)v43 << 2));
            if ((~v44 & v42->f0x30_32) != 0) {
                v41 = NULL;
            } else if ((v44 & 0x7fe0000) != (v40 & 0xfffe0000)) {
                v41 = NULL;
            } else {
                v41 = (void *)(v43 * v42->f0x8_32 + v42->f0x0_64);
            }
        }
        VCALL(v41, 138)(v41, &local_198, 0);
        v45 = *(uint128_t *)(v41 + 80);
        *(uint64_u *)local_208 = 0;
        *(uint64_u *)&local_208[8] = 0x1ffff;
        v46 = local_198;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v47 = v_shuffle32x4(v_fsub32x4(v46, v2), 0, 0, 1, 6, 3);
        v48 = v_shuffle32x4(v_fmul32x4(v47, v47), 0, 0, 1, 2, 7);
        v49 = v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7));
        v50 = v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7));
        v51 = rsqrtps(v50);
        v52 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v51, v51), v50), u128(0x3f0000003f000000, 0x3f0000003f000000)), v51, v51), v47);
        if (*(uint64_u *)v38 == 0) {
            *(uint32_u *)&local_208[16] = 0;
        }
        sub_141a07230(local_238);
        v53 = v_fmul32x4(v52, v52);
        v54 = v_fmul32x4(v45, v45);
        v55 = v52 ^ u128(0x8000000080000000, 0x8000000080000000);
        v56 = (uint128_t)as_u32(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v54, v54, 0, 2, 4, 6), v_shuffle32x4(v54, v54, 1, 3, 5, 7))) * as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v53, v53, 0, 2, 4, 6), v_shuffle32x4(v53, v53, 1, 3, 5, 7))));
        v57 = v_shuffle32x4(v56, v56, 0, 0, 0, 0);
        v58 = rsqrtps(v57);
        v59 = v_fmul32x4(v45, v55);
        v60 = v_fcmp_ole32x4(0, v_fmuladd32x4(v_shuffle32x4(v45, v45, 2, 0, 5, 7), v_shuffle32x4(v52, v52, 1, 2, 4, 7), v_fneg32x4(v_fmul32x4(v_shuffle32x4(v52, v52, 2, 0, 5, 7), v_shuffle32x4(v45, v45, 1, 2, 4, 7)))));
        v61 = (uint32_t)v_fadd32x4(v_shuffle32x4(v59, v59, 0, 2, 4, 6), v_shuffle32x4(v59, v59, 1, 3, 5, 7));
        v62 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v58, v58), v57), u128(0x3f0000003f000000, 0x3f0000003f000000)), v58, v58), v_shuffle32x4(v61, v61, 0, 0, 0, 0)), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v63 = v62 & *(uint128_u *)&local_208[80];
        v64 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v63);
        v65 = v_fmul32x4(v62, v62);
        v66 = v_fmuladd32x4(v_fmul32x4(v65, v65), v_fmuladd32x4(v63, v_fmuladd32x4(v63, v_fmuladd32x4(v63, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v63, v_fmuladd32x4(v63, v_fmuladd32x4(v63, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
        v67 = rsqrtps(v64);
        v68 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v64) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v67, v67), v64), u128(0x3f0000003f000000, 0x3f0000003f000000)), v67, v67), v64);
        v69 = v_select32x4(v62, v_fmuladd32x4(v_fneg32x4(v66), v68, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v66, v68));
        v70 = v_select32x4(v_shuffle64x2(v60, v60, 1, 3), v69, v69 ^ u128(0x8000000080000000, 0x8000000080000000));
        *(uint128_t *)local_238 = v_fmuladd32x4(v52, *(uint128_t *)&local_208[96], v2);
        v71 = v70 ^ u128(0x8000000080000000, 0x8000000080000000);
        v72 = f32_max_x86(as_f32((uint32_t)v71), as_f32((uint32_t)v70));
        if (__builtin_expect(!!(0.25f > v72), 1)) {
            v73 = v_fmul32x4(v55, *(uint128_u *)&local_268[32]);
            v74 = *(uint32_u *)&local_208[12];
            if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v73, v73, 0, 2, 4, 6), v_shuffle32x4(v73, v73, 1, 3, 5, 7))) > 1.0f) {
                v75 = v74;
                v76 = 0;
            } else if (a1->f0x88_8 == 0) {
                v76 = 0;
                v75 = v74;
            } else {
                v76 = 0x3e32b8c2;
                v75 = v74 | 0x20000;
            }
        } else {
            v75 = *(uint32_u *)&local_208[12];
            v76 = 0;
        }
        v77 = v_select32x4(insert128(v71, (uint32_t)-(int32_t)!(v72 < as_f32((uint32_t)v76)), 0, 32), v70, v_select32x4(insert128(v70, (uint32_t)-(int32_t)!(as_f32((uint32_t)v70) < 0.0f), 0, 32), v76, v76 ^ u128(0x8000000080000000, 0x8000000080000000)));
        v78 = as_f32((uint32_t)v_select32x4(insert128(v77, (uint32_t)-(int32_t)(as_f32((uint32_t)v77) < -0.7853982f), 0, 32), 0xbf490fdb, insert128(0x3f490fdb, as_u32(f32_min_x86(0.7853982f, as_f32((uint32_t)v77))), 0, 32)));
        v79 = (uint128_t)as_u32(v78 * 0.63661975f);
        v80 = v_shuffle32x4(v79, v79, 0, 0, 0, 0);
        v81 = v_ftosi_rtz32x4(v_fadd32x4(v80, (v80 & u128(0x8000000080000000, 0x8000000080000000)) | *(uint128_u *)&local_208[64]));
        v82 = v_sitof32x4(v81);
        v83 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v82, v_fmuladd32x4(v82, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v78), (uint128_t)as_u32(v78), 0, 0, 0, 0)));
        v84 = v_fmul32x4(v83, v83);
        v85 = v_fmuladd32x4(v84, v_fmuladd32x4(v84, v_fmuladd32x4(v84, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v86 = v_fmuladd32x4(v_fmul32x4(v84, v83), v_fmuladd32x4(v84, v_fmuladd32x4(v84, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v83);
        v87 = v81 & u128(0x100000001, 0x100000001);
        v88 = v_select32x4(v_eq32x4(v87, 0), v86, v85);
        v89 = v_select32x4(v_sub32x4(0, v87), v86, v85);
        v90 = v_fmul32x4(v_select32x4(v_eq32x4(v81 & u128(0x200000002, 0x200000002), 0), v88, v88 ^ u128(0x8000000080000000, 0x8000000080000000)), v55);
        v91 = v_fmul32x4(v_select32x4(v_eq32x4(v_sub32x4(v81, u128(0xffffffffffffffff, 0xffffffffffffffff)) & u128(0x200000002, 0x200000002), 0), v89, v89 ^ u128(0x8000000080000000, 0x8000000080000000)), v55);
        v92 = v_shuffle32x4(v91, v91, 1, 0, 7, 7);
        v93 = v_fadd32x4(v90, v92);
        *(uint128_t *)&local_238[32] = v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v92, v90), v93, 0, 4, 1, 5), v_shuffle32x4(v55, v93, 2, 1, 5, 7), 2, 1, 4, 6);
        *(uint32_u *)&local_208[12] = v75 | 0x80000;
        sub_141a072d0(a1, local_238);
        v94 = *(ptr_u *)local_208;
        if (v94 != NULL) {
            sub_1450cb0e0(v94, local_208);
        }
        v39 = v39 + 1;
        if (v39 >= *(uint32_u *)&local_188[28]) break;
    }
    return;
}

int8_t sub_141a00b50(struct s_141a00b50_0 *a1, uint32_t a2)
{
    uint32_t v1;
    uint8_t v2;
    uint64_t v3, v4;
    void *v5;

    v1 = a1->f0x1cd4_32;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v2 = 0;
    } else if ((a1->f0x1d1c_32 & a2) != 0) {
        v2 = 1;
    } else {
        v3 = (uint64_t)v1 - 1;
        v4 = 0;
        v5 = (void *)a1 + 7564;
        for (;;) {
            if (v3 == v4) {
                v4 = v1;
                break;
            }
            v4 = v4 + 1;
            if ((*(uint32_u *)v5 & a2) != 0) break;
            v5 = v5 + 112;
        }
        v2 = v4 < v1;
    }
    return v2;
}

void sub_141a00ba0(void *a1, void *a2, uint64_t a3)
{
    uint64_t v1, v4, v6, v16, v23, v37, v39, v42, v44, v45, v50, v59, v82, v88, v89, v91, v92, v93;
    void *v2, *v10, *v21, *v26, *v27, *v35, *v40, *v46, *v54, *v57, *v61, *v66, *v75, *v76, *v77, *v78,
        *v83, *v87, *v90, *v94, *v95, *v99, *v100;
    int64_t v3, v5, v8, v9, v12, v15, v17, v18, v19, v20, v24, v28;
    struct s_141a00ba0_43 *v7;
    float v11, v22, v31, v32, v34, v43, v48, v53, v56, v63, v65, v70, v71, v73, v80, v81, v85, v86, v97;
    struct s_141a00ba0_46 *v13;
    struct s_141a00ba0_32 *v14, *v29, *v30, *v33, *v36, *v38, *v41, *v47, *v49, *v62, *v64, *v79, *v84,
        *v96, *v98;
    struct s_141a00ba0_49 *v25;
    struct s_141a00ba0_33 *v51;
    struct s_141a00ba0_34 *v52, *v55;
    struct s_141a00ba0_35 *v58;
    struct s_141a00ba0_36 *v60;
    struct s_141a00ba0_37 *v67;
    struct s_141a00ba0_38 *v68;
    struct s_141a00ba0_39 *v69;
    struct s_141a00ba0_40 *v72;
    struct s_141a00ba0_41 *v74;

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if (__builtin_expect(!!((int64_t)v1 >= 257), 1)) {
        v2 = a2;
        do {
            v3 = v1 >> 4;
            if ((int64_t)a3 < 1) {
                v4 = (v1 >> 3) - 1;
                v5 = v4 >> 1;
                for (;;) {
                    v6 = v3 - 1;
                    v7 = *(ptr_u *)(a1 + (v3 << 3) - 8);
                    if (v3 > v5) {
                        v8 = v6;
                    } else {
                        v9 = v6;
                        do {
                            v10 = a1 + (v9 << 4);
                            if (*(float_u *)(*(uint64_u *)(v10 + 16) + 100) > *(float_u *)(*(uint64_u *)(v10 + 8) + 100)) {
                                v8 = (v9 << 1) + 1;
                            } else {
                                v8 = (v9 << 1) + 2;
                            }
                            *(uint64_u *)(a1 + (v9 << 3)) = *(uint64_u *)(a1 + (v8 << 3));
                            v9 = v8;
                        } while (v9 < v5);
                    }
                    if (((uint8_t)v1 & 8) == 0 && v8 == v5) {
                        *(uint64_u *)(a1 + (v5 << 3)) = *(uint64_u *)(a1 + (v1 & 0xfffffffffffffff8) - 8);
                        v8 = v4;
                    }
                    if (v8 >= v3) {
                        v11 = v7->f0x64_f32;
                        for (;;) {
                            v12 = (v8 - 1) >> 1;
                            v13 = *(ptr_u *)(a1 + (v12 << 3));
                            if (!(v13->f0x64_f32 > v11)) break;
                            *(ptr_u *)(a1 + (v8 << 3)) = v13;
                            if (v12 < v3) {
                                v8 = v12;
                                break;
                            }
                            v8 = v12;
                        }
                    }
                    *(ptr_u *)(a1 + (v8 << 3)) = v7;
                    if (v3 > 1) {
                        v3 = v6;
                    } else {
                        break;
                    }
                }
                if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 9) {
                    return;
                }
                for (;;) {
                    a2 = a2 - 8;
                    v14 = *(ptr_u *)a2;
                    *(uint64_u *)a2 = *(uint64_u *)a1;
                    v15 = (uint64_t)a2 - (uint64_t)a1;
                    v16 = v15 >> 3;
                    v17 = v16 - 1;
                    v18 = v17 >> 1;
                    if (v18 < 1) {
                        v19 = 0;
                    } else {
                        v20 = 0;
                        do {
                            v21 = a1 + (v20 << 4);
                            if (*(float_u *)(*(uint64_u *)(v21 + 16) + 100) > *(float_u *)(*(uint64_u *)(v21 + 8) + 100)) {
                                v19 = (v20 << 1) + 1;
                            } else {
                                v19 = (v20 << 1) + 2;
                            }
                            *(uint64_u *)(a1 + (v20 << 3)) = *(uint64_u *)(a1 + (v19 << 3));
                            v20 = v19;
                        } while (v20 < v18);
                    }
                    if (((uint8_t)v15 & 8) == 0 && v19 == v18) {
                        *(uint64_u *)(a1 + (v18 << 3)) = *(uint64_u *)(a1 + (v16 << 3) - 8);
                        v19 = v17;
                    }
                    if (v19 < 1) goto continue_b109;
                    v22 = v14->f0x64_f32;
                    for (;;) {
                        v23 = v19 - 1;
                        v24 = v23 >> 1;
                        v25 = *(ptr_u *)(a1 + (v24 << 3));
                        if (!(v25->f0x64_f32 > v22)) break;
                        *(ptr_u *)(a1 + (v19 << 3)) = v25;
                        if (v23 <= 1) {
                            v19 = 0;
                            break;
                        }
                        v19 = v24;
                    }
                continue_b109:
                    *(ptr_u *)(a1 + (v19 << 3)) = v14;
                    if (v15 <= 8) {
                        return;
                    }
                }
            }
            v26 = a2 - 8;
            v27 = a1 + (v3 << 3);
            v28 = (int64_t)((uint64_t)v26 - (uint64_t)a1) >> 3;
            if (v28 < 41) {
                v29 = *(ptr_u *)v27;
                v30 = *(ptr_u *)a1;
                v31 = v29->f0x64_f32;
                if (!(v31 > v30->f0x64_f32)) {
                    v32 = v31;
                } else {
                    *(ptr_u *)v27 = v30;
                    *(ptr_u *)a1 = v29;
                    v29 = *(ptr_u *)v27;
                    v32 = v29->f0x64_f32;
                }
                v33 = *(ptr_u *)v26;
                v34 = v33->f0x64_f32;
                if (!(v34 > v32)) {
                    v35 = v27;
                } else {
                    *(ptr_u *)v26 = v29;
                    *(ptr_u *)v27 = v33;
                    v36 = *(ptr_u *)a1;
                    if (!(v34 > v36->f0x64_f32)) {
                        v35 = v27;
                    } else {
                        *(ptr_u *)v27 = v36;
                        *(ptr_u *)a1 = v33;
                        v35 = v27;
                    }
                }
            } else {
                v37 = v28 + 1;
                v38 = *(ptr_u *)a1;
                v39 = v37 & 0xfffffffffffffff8;
                v40 = a1 + v39;
                v41 = *(ptr_u *)v40;
                v42 = v37 >> 3;
                v43 = v41->f0x64_f32;
                if (v43 > v38->f0x64_f32) {
                    *(ptr_u *)v40 = v38;
                    *(ptr_u *)a1 = v41;
                    v41 = *(ptr_u *)v40;
                    v43 = v41->f0x64_f32;
                }
                v44 = v42 << 1;
                v45 = v42 << 4;
                v46 = a1 + v45;
                v47 = *(ptr_u *)v46;
                v48 = v47->f0x64_f32;
                if (v48 > v43) {
                    *(ptr_u *)v46 = v41;
                    *(ptr_u *)v40 = v47;
                    v49 = *(ptr_u *)a1;
                    if (v48 > v49->f0x64_f32) {
                        *(ptr_u *)v40 = v49;
                        *(ptr_u *)a1 = v47;
                    }
                }
                v50 = -v42;
                v51 = *(ptr_u *)(v27 - v39);
                v52 = *(ptr_u *)v27;
                v53 = v52->f0x64_f32;
                if (v53 > v51->f0x64_f32) {
                    *(ptr_u *)v27 = v51;
                    *(ptr_u *)(v27 + (v50 << 3)) = v52;
                    v52 = *(ptr_u *)v27;
                    v53 = v52->f0x64_f32;
                }
                v54 = v27 + v39;
                v55 = *(ptr_u *)v54;
                v56 = v55->f0x64_f32;
                if (v56 > v53) {
                    *(ptr_u *)v54 = v52;
                    *(ptr_u *)v27 = v55;
                    v57 = v27 + (v50 << 3);
                    v58 = *(ptr_u *)v57;
                    if (v56 > v58->f0x64_f32) {
                        *(ptr_u *)v27 = v58;
                        *(ptr_u *)v57 = v55;
                    }
                }
                v59 = -v44;
                v60 = *(ptr_u *)(v26 - v45);
                v61 = v26 + (v50 << 3);
                v62 = *(ptr_u *)v61;
                v63 = v62->f0x64_f32;
                if (v63 > v60->f0x64_f32) {
                    *(ptr_u *)v61 = v60;
                    *(ptr_u *)(v26 + (v59 << 3)) = v62;
                    v62 = *(ptr_u *)v61;
                    v63 = v62->f0x64_f32;
                }
                v64 = *(ptr_u *)v26;
                v65 = v64->f0x64_f32;
                if (v65 > v63) {
                    *(ptr_u *)v26 = v62;
                    *(ptr_u *)v61 = v64;
                    v66 = v26 + (v59 << 3);
                    v67 = *(ptr_u *)v66;
                    if (v65 > v67->f0x64_f32) {
                        *(ptr_u *)v61 = v67;
                        *(ptr_u *)v66 = v64;
                    }
                }
                v68 = *(ptr_u *)v27;
                v69 = *(ptr_u *)v40;
                v70 = v68->f0x64_f32;
                if (!(v70 > v69->f0x64_f32)) {
                    v71 = v70;
                } else {
                    *(ptr_u *)v27 = v69;
                    *(ptr_u *)v40 = v68;
                    v68 = *(ptr_u *)v27;
                    v71 = v68->f0x64_f32;
                }
                v72 = *(ptr_u *)v61;
                v73 = v72->f0x64_f32;
                if (!(v73 > v71)) {
                    v35 = v27;
                } else {
                    *(ptr_u *)v61 = v68;
                    *(ptr_u *)v27 = v72;
                    v74 = *(ptr_u *)v40;
                    if (!(v73 > v74->f0x64_f32)) {
                        v35 = v27;
                    } else {
                        *(ptr_u *)v27 = v74;
                        *(ptr_u *)v40 = v72;
                        v35 = v27;
                    }
                }
            }
            while ((uint64_t)v35 > (uint64_t)a1) {
                v75 = v35 - 8;
                if (f32_lessgreater(*(float_u *)(*(uint64_u *)v75 + 100), *(float_u *)(*(uint64_u *)v35 + 100))) break;
                v35 = v75;
            }
            v76 = v27 + 8;
            while ((uint64_t)v76 < (uint64_t)a2) {
                if (f32_lessgreater(*(float_u *)(*(uint64_u *)v76 + 100), *(float_u *)(*(uint64_u *)v35 + 100))) break;
                v76 = v76 + 8;
            }
            v77 = v76;
            v78 = v35;
            for (;;) {
                if ((uint64_t)v76 < (uint64_t)a2) {
                    v79 = *(ptr_u *)v76;
                    v80 = *(float_u *)(*(uint64_u *)v35 + 100);
                    v81 = v79->f0x64_f32;
                    if (!(v80 > v81)) {
                        if (v81 > v80) goto L_b42;
                        if (v76 != v77) {
                            v82 = *(uint64_u *)v77;
                            *(ptr_u *)v77 = v79;
                            *(uint64_u *)v76 = v82;
                        }
                        v77 = v77 + 8;
                    }
                    v76 = v76 + 8;
                    continue;
                }
            L_b42:
                if ((uint64_t)v78 <= (uint64_t)a1) {
                    v83 = v78;
                } else {
                    do {
                        v83 = v78 - 8;
                        v84 = *(ptr_u *)v83;
                        v85 = *(float_u *)(*(uint64_u *)v35 + 100);
                        v86 = v84->f0x64_f32;
                        if (!(v86 > v85)) {
                            if (v85 > v86) {
                                v83 = v78;
                                goto L_b52;
                            }
                            v87 = v35 - 8;
                            if (v78 == v35) {
                                v35 = v87;
                            } else {
                                v88 = *(uint64_u *)v87;
                                *(ptr_u *)v87 = v84;
                                *(uint64_u *)v83 = v88;
                                v35 = v87;
                            }
                        }
                        v78 = v83;
                    } while ((uint64_t)v78 > (uint64_t)a1);
                }
            L_b52:
                if (v76 == a2 && v83 == a1) break;
                if (v83 == a1) {
                    v89 = *(uint64_u *)v35;
                    if (v77 != v76) {
                        *(uint64_u *)v35 = *(uint64_u *)v77;
                        *(uint64_u *)v77 = v89;
                        v89 = *(uint64_u *)v35;
                    }
                    *(uint64_u *)v35 = *(uint64_u *)v76;
                    *(uint64_u *)v76 = v89;
                    v76 = v76 + 8;
                    v35 = v35 + 8;
                    v77 = v77 + 8;
                    v78 = v83;
                } else {
                    v78 = v83 - 8;
                    if (v76 == a2) {
                        v90 = v35 - 8;
                        v91 = *(uint64_u *)v90;
                        if (v83 != v35) {
                            v92 = *(uint64_u *)v78;
                            *(uint64_u *)v78 = v91;
                            *(uint64_u *)v90 = v92;
                            v91 = v92;
                        }
                        v77 = v77 - 8;
                        *(uint64_u *)v90 = *(uint64_u *)v77;
                        *(uint64_u *)v77 = v91;
                        v35 = v90;
                    } else {
                        v93 = *(uint64_u *)v76;
                        *(uint64_u *)v76 = *(uint64_u *)v78;
                        *(uint64_u *)v78 = v93;
                        v76 = v76 + 8;
                    }
                }
            }
            a3 = (a3 >> 2) + (a3 >> 1);
            if (!((int64_t)((uint64_t)v35 - (uint64_t)a1) >= (int64_t)((uint64_t)v2 - (uint64_t)v77))) {
                sub_141a00ba0(a1, v35, a3);
                v2 = a2;
                a1 = v77;
            } else {
                sub_141a00ba0(v77, a2, a3);
                v2 = v35;
                a2 = v35;
                v77 = a1;
            }
            v1 = (uint64_t)v2 - (uint64_t)a1;
        } while ((int64_t)v1 > 256);
        a1 = v77;
    }
    if (a1 == a2) {
        return;
    }
    v94 = a1 + 8;
    if (v94 == a2) {
        return;
    }
    v95 = a1;
    do {
        v96 = *(ptr_u *)(v95 + 8);
        v97 = v96->f0x64_f32;
        if (!(!(v97 > *(float_u *)(*(uint64_u *)a1 + 100)))) {
            sub_140301860(a1, v94, v95 + 16);
            v99 = a1;
        } else {
            v98 = *(ptr_u *)(v94 - 8);
            v99 = v94;
            while (v97 > v98->f0x64_f32) {
                *(ptr_u *)v99 = v98;
                v98 = *(ptr_u *)(v99 - 16);
                v99 = v99 - 8;
            }
        }
        *(ptr_u *)v99 = v96;
        v100 = v94 + 8;
        v95 = v94;
        v94 = v100;
    } while (v94 != a2);
    return;
}
