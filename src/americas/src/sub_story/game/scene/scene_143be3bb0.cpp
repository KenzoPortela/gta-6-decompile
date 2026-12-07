#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_143be3bb0.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/camera/camera_14002ca80.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/audio/audio_14005b0b0.h"
#include "americas/src/sub_story/game/camera/camera_14013b010.h"
#include "americas/src/sub_story/game/script/script_1401936f0.h"
#include "americas/src/sub_story/game/script/script_140193d70.h"
#include "americas/src/sub_story/game/streaming/streaming_1401c0010.h"
#include "americas/src/sub_story/game/scene/scene_1401f7500.h"
#include "americas/src/sub_story/game/camera/camera_140441520.h"
#include "americas/src/sub_story/game/scene/scene_140874dd0.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/physics/physics_145023970.h"
#include "americas/src/sub_story/game/peds/peds_145162950.h"

int8_t class_146535450::sub_143be3bb0(struct s_1401936f0_32 *a2, struct s_14002cd70_0 *a3, void *a4, uint64_t a5, uint32_t a6, uint32_t a7, uint32_t a8, uint8_t a9)
{
    uint32_t v1, v9, v53;
    uint8_t v2, v10, v19;
    struct s_143be3bb0_32 *v3;
    int32_t v4;
    uint64_t v5, v6, v8, v11, v13, v17;
    struct s_143be3bb0_33 *v7;
    struct s_143be3bb0_34 *v12;
    int16_t v14;
    uint128_t v15, v16, v20, v21, v22, v23, v24, v25, v26, v28, v29, v30, v31, v32, v33, v34, v35, v36,
        v37, v38, v39, v40, v41, v42, v43, v44, v45, v47, v48, v49, v54, v55, v57, v58, v59, v60, v61,
        v62, v63, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82,
        v83, v84, v85, v86, v87, v88, v89, v90;
    float v18, v27, v46, v50, v52, v56, v64, v65;
    struct s_145023c90_0 *v51;
    uint8_t local_108[24];
    uint128_t local_e8;

    v1 = a3->f0x155_8;
    if ((((v1 & 0xfffffffe) != 2) & (v1 - 11 > 5)) != 0) {
        v2 = 1;
    } else {
        v3 = (struct s_143be3bb0_32 *)a2->f0x30_64;
        v4 = a2->f0x4_32;
        if (lshr32(v3->f0x8c_32, (uint32_t)(v4 != 0)) & 1) {
            v5 = 0xffff000000000000;
        } else {
            v5 = (uint64_t)*(uint16_u *)(a2->f0x38_64 + ((int64_t)v4 << 1) + 240) << 48;
        }
        v6 = sub_1401c0010(((void *)(*(uint64_u *)(((char *)((void *)a2)) + ((int64_t)v4 << 3) + 32))), *(uint16_u *)(((char *)((void *)v3)) + ((uint64_t)(uint32_t)v4 << 1) + 40));
        v7 = ((struct s_140003340_34 *)(*(ptr_u *)(((char *)((void *)a2)) + ((int64_t)(int32_t)a2->f0x4_32 << 3) + 32)));
        if (v7 == NULL) {
            v8 = 0;
        } else {
            v9 = v7->f0x10_32;
            v8 = v9 + (v9 == 0);
        }
        v10 = 1;
        v11 = sub_140193d70(((struct class_146208640 *)(a3)), ((uint64_t)(uint16_t)v6 << 32) | (v8 | v5), 1);
        v12 = (struct s_143be3bb0_34 *)a3->f0x1a8_64;
        if ((uint16_t)v11 == 0xffff) {
            v13 = 0xffffffffffffffff;
        } else {
            v14 = *(uint16_u *)(v12->f0x28_64 + ((uint32_t)((uint64_t)(uint16_t)v11 * 5) << 4) + 72);
            if (v14 == -1) {
                v13 = 0xffffffffffffffff;
            } else {
                __unknown("unlifted vcvtph2ps",   *(uint16_u *)(v12->f0x20_64 + (int64_t)v14 * 112 + 102),   &v15);
                v13 = v14;
                v10 = !(as_f32((uint32_t)v15) >= 0.0f);
            }
        }
        v2 = (((uint8_t)*(uint64_u *)(v12->f0x20_64 + v13 * 112) & 8) == 0) & v10;
    }
    v16 = *(uint128_u *)&g_14ab440c8;
    *(uint64_u *)&local_108[16] = *(uint64_u *)&g_14ab440d8;
    *(uint128_t *)local_108 = v16;
    v17 = sub_140441670(a3, 0xffffffff00000000, ((struct s_140004330_32 *)(local_108)));
    if (v2 == 0 || (uint8_t)v17 != 0) {
        return 0;
    }
    v18 = as_f32(a8);
    v19 = a9;
    v20 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(*(uint128_t *)(a2->f0x38_64 + ((int64_t)(int32_t)a2->f0x4_32 << 4)), *(uint128_u *)a5), *(uint128_u *)a4), 0, 0, 1, 2, 7);
    v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
    sub_144e40a00(((struct class_14653e240 *)(this)), &local_e8);
    v22 = local_e8;
    v23 = v_shuffle32x4(v_fmul32x4(v22, v22), 0, 0, 1, 2, 7);
    v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
    v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
    v26 = rsqrtps(v25);
    local_e8 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v25), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v26, v26), v25), u128(0x3f0000003f000000, 0x3f0000003f000000)), v26, v26), v22), 0x3f800000);
    if ((!(v18 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7)))) & (v19 ^ 1)) != 0) {
        return 0;
    }
    v27 = as_f32(a7) * 0.017453292f;
    v28 = *(uint128_t *)(a2->f0x38_64 + 64);
    if (a2->f0x0_32 != 0) {
        v28 = v28 ^ u128(0x8000000080000000, 0x8000000080000000);
    }
    v29 = *(uint128_t *)a4;
    v30 = v_shuffle32x4(v_fmul32x4(v29, v29), 0, 0, 1, 2, 7);
    v31 = v_shuffle32x4(v_fmul32x4(v28, v28), 0, 0, 1, 2, 7);
    v32 = v_shuffle32x4(v_fmul32x4(v29, v28), 0, 0, 1, 2, 7);
    v33 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
    v34 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
    v35 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
    v36 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7)));
    v37 = rsqrtps(v36);
    v38 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v37, v37), v36), u128(0x3f0000003f000000, 0x3f0000003f000000)), v37, v37), v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7))), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v39 = v38 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v40 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v39);
    v41 = rsqrtps(v40);
    v42 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v40) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v41, v41), v40), u128(0x3f0000003f000000, 0x3f0000003f000000)), v41, v41), v40);
    v43 = v_fmul32x4(v38, v38);
    v44 = v_fmuladd32x4(v_fmuladd32x4(v39, v_fmuladd32x4(v39, v_fmuladd32x4(v39, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmul32x4(v43, v43), v_fmuladd32x4(v39, v_fmuladd32x4(v39, v_fmuladd32x4(v39, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
    v45 = v_select32x4(v38, v_fmuladd32x4(v_fneg32x4(v42), v44, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v44, v42));
    sub_144e40a00(((struct class_14653e240 *)(this)), local_108);
    v46 = f32_max_x86(as_f32((uint32_t)(v45 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v45));
    if (!(v46 > v27) || !(1.7453293f > v46)) {
        return 0;
    }
    v47 = *(uint128_t *)local_108;
    v48 = v_shuffle32x4(v_fmul32x4(v47, v47), 0, 0, 1, 2, 7);
    v49 = v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7));
    v50 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7)));
    if (!(v50 > 1.0f)) {
        return 0;
    }
    v51 = (struct s_145023c90_0 *)a2->f0x38_64;
    v52 = as_f32(a6);
    v53 = a2->f0x0_32;
    v54 = *(uint128_t *)(((char *)((void *)v51)) + 64);
    if (v53 != 0) {
        v54 = v54 ^ u128(0x8000000080000000, 0x8000000080000000);
    }
    v55 = v_fmul32x4(v54, 0x3f800000);
    v56 = v52 * v52;
    v57 = v_fmuladd32x4(u128(0x8000000080000000, 0x80000000bf800000), v_shuffle32x4(v54, v54, 1, 2, 4, 7), v_shuffle32x4(v55, v55, 2, 0, 5, 7));
    v58 = v_shuffle32x4(v_fmul32x4(v57, v57), 0, 0, 1, 2, 7);
    v59 = v_fadd32x4(v_shuffle32x4(v58, v58, 0, 2, 4, 6), v_shuffle32x4(v58, v58, 1, 3, 5, 7));
    v60 = v_fadd32x4(v_shuffle32x4(v59, v59, 0, 2, 4, 6), v_shuffle32x4(v59, v59, 1, 3, 5, 7));
    v61 = rsqrtps(v60);
    v62 = v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v61, v61), v60), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v61, v61);
    v63 = v_fcmp_olt32x4(0, v60) & v_fmul32x4(v62, v57);
    if (v56 >= 1e-6f) {
        v64 = v50 / v56;
        v65 = f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v64 < 0.0f) & as_u32(f32_min_x86(1.0f, v64))), 0.034906585f - v27, v27);
    } else {
        v65 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v56 <= v50), u128(0x3d0efa353d0efa35, 0x3d0efa353d0efa35), (uint128_t)as_u32(v27)));
    }
    v66 = v_eq32x4(v62, v62);
    v67 = (uint128_t)as_u32(v65 * 0.31830987f);
    v68 = v_shuffle32x4(v67, v67, 0, 0, 0, 0);
    v69 = (uint128_t)as_u32(v65 * 0.5f);
    v70 = v_ftosi_rtz32x4(v_fadd32x4(v68, (v68 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
    v71 = v_sitof32x4(v70);
    v72 = v_fmuladd32x4(v71, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v71, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v69, v69, 0, 0, 0, 0)));
    v73 = v_fmul32x4(v72, v72);
    v74 = v_fmuladd32x4(v73, v_fmuladd32x4(v73, v_fmuladd32x4(v73, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v75 = v_fmuladd32x4(v_fmul32x4(v73, v72), v_fmuladd32x4(v73, v_fmuladd32x4(v73, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v72);
    v76 = v70 & u128(0x100000001, 0x100000001);
    v77 = v_select32x4(v_eq32x4(v76, 0), v75, v74);
    v78 = v_select32x4(v_sub32x4(0, v76), v75, v74);
    v79 = v_select32x4(v_eq32x4(v_sub32x4(v70, v66) & u128(0x200000002, 0x200000002), 0), v78, v78 ^ u128(0x8000000080000000, 0x8000000080000000));
    v80 = v_shuffle32x4(v_fmul32x4(v_select32x4(v_eq32x4(v70 & u128(0x200000002, 0x200000002), 0), v77, v77 ^ u128(0x8000000080000000, 0x8000000080000000)), v63), v79, 0, 1, 2, 7);
    v81 = v_shuffle32x4(v80, v80, 1, 2, 4, 7);
    v82 = v_shuffle32x4(v80, v80, 2, 0, 5, 7);
    v83 = v_fmuladd32x4(v82, u128(0x8000000080000000, 0xbf80000080000000), v_fmul32x4(v81, 0x3f800000));
    v84 = v_fadd32x4(v83, v83);
    v85 = v_fadd32x4(v_fmuladd32x4(v84, v_shuffle32x4(v79, v79, 3, 3, 7, 7), u128(0x3f800000, 0x0)), v_fmuladd32x4(v_fneg32x4(v82), v_shuffle32x4(v84, v84, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v84, v84, 2, 0, 5, 7), v81)));
    v86 = v_shuffle32x4(v_fmul32x4(v85, v85), 0, 0, 1, 2, 7);
    v87 = v_fadd32x4(v_shuffle32x4(v86, v86, 0, 2, 4, 6), v_shuffle32x4(v86, v86, 1, 3, 5, 7));
    v88 = v_fadd32x4(v_shuffle32x4(v87, v87, 0, 2, 4, 6), v_shuffle32x4(v87, v87, 1, 3, 5, 7));
    v89 = rsqrtps(v88);
    v90 = v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v88) & v_fmul32x4(v85, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v89, v89), v88), u128(0x3f0000003f000000, 0x3f0000003f000000)), v89, v89));
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v90, 0)) & 7) == 0) {
        sub_145166ee0(((void *)(a2->f0x30_64)), a2->f0x8_32);
        a2->f0x8_64 = v_add32x4(v66, (uint128_t)a2->f0x8_64);
        a2->f0x38_64 = 0;
        return 1;
    }
    *(uint128_t *)local_108 = v90;
    sub_140874dd0(v51, v53, local_108);
    return 0;
}
