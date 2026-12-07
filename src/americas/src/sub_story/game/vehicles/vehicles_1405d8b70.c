#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405d8b70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/network/network_1402897c0.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/system/system_140810f10.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a8ad60.h"
#include "americas/src/sub_story/game/script/script_140c9a160.h"
#include "americas/src/sub_story/game/renderer/renderer_1430c8a00.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/peds/peds_144faf080.h"
#include "americas/src/sub_story/game/peds/peds_144fe4920.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/camera/camera_1453ecc10.h"
#include "americas/src/sub_story/game/renderer/renderer_1453ed040.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1454b2dd0.h"

void sub_1405d8b70(struct s_1405d8b70_0 *a1)
{
    uint32_t v1, v3, v4, v5, v11, v15, v16, v17, v19, v20, v21, v24, v25, v27, v28, v31, v32;
    struct s_1405d8b70_32 *v2;
    struct s_1453ecc10_0 *v6;
    uint64_t v7, v9, v12, v29, v83, v84;
    void *v8, *v10;
    struct s_14081b050_1 *v13;
    struct s_1405d8b70_33 *v14;
    struct s_1405d8b70_34 *v18;
    struct s_144e40a00_0 *v22;
    uint128_t v23, v26, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48,
        v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67,
        v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81;
    struct s_1405d8b70_35 *v30;
    struct s_1450cb0e0_0 *v82;
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint8_t local_168[16];
    uint8_t local_f8[48];

    if ((a1->f0x484_8 & 0x10) != 0) {
        return;
    }
    v1 = a1->f0x2b0_32;
    v2 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3));
    v3 = v1 & 0x1ffff;
    v4 = v2->f0x30_32;
    v5 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    v6 = (struct s_1453ecc10_0 *)sub_144faf160(*(uint32_u *)(((((v1 >> 22) ^ ((v5 >> 17) & 0x3ff)) | ((v5 & v4) ^ v4)) == 0 ? v3 * v2->f0x8_32 + v2->f0x0_64 : 0) + 156));
    if (v6 != NULL) {
        sub_1453ecc10(v6);
    }
    v7 = sub_1453ed040(a1->f0x394_32);
    sub_1454b2dd0((void *)a1 + 80, (uint32_t)v7);
    v8 = (void *)a1 + 192;
    v9 = sub_1453ed040(a1->f0x394_32);
    sub_1454b2dd0(v8, (uint32_t)v9);
    a1->f0x380_32 = *(uint32_u *)&g_14abbef44;
    v10 = (void *)a1 + 752;
    v11 = a1->f0x2b0_32;
    v12 = (uint64_t)v11 & 0x1ffff;
    if (v12 == 0x1ffff) {
        v13 = NULL;
    } else {
        v14 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v11 >> 17) & 0x1f) << 3));
        if (v14 == NULL) {
            v13 = NULL;
        } else {
            v15 = v14->f0x30_32;
            v16 = *(uint32_u *)(v14->f0x28_64 + (v12 << 2));
            v13 = (struct s_14081b050_1 *)((((v11 >> 22) ^ ((v16 >> 17) & 0x3ff)) | ((v16 & v15) ^ v15)) == 0 ? v14->f0x8_32 * (uint32_t)v12 + v14->f0x0_64 : 0);
        }
    }
    sub_14081b050(local_168, v13, a1->f0x340_32, (uint16_t)a1->f0x344_32, v10);
    *(uint128_t *)((void *)a1 + 736) = *(uint128_t *)local_168;
    v17 = a1->f0x2b0_32;
    v18 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v17 >> 17) & 0x1f) << 3));
    v19 = v17 & 0x1ffff;
    v20 = *(uint32_u *)(v18->f0x28_64 + ((uint64_t)v19 << 2));
    v21 = v18->f0x30_32;
    v22 = (struct s_144e40a00_0 *)sub_1450bb780(*(uint32_u *)(((((v17 >> 22) ^ ((v20 >> 17) & 0x3ff)) | ((v20 & v21) ^ v21)) == 0 ? v18->f0x8_32 * v19 + v18->f0x0_64 : 0) + 156));
    if (v22 == NULL) {
        local_178 = 0;
        local_188 = 0;
        v23 = local_178;
        local_198 = local_188;
        local_1a8 = v23;
        v24 = v17;
        v25 = v19;
    } else {
        sub_144e40a00(v22, &local_178);
        sub_144fe4920(v22, &local_188);
        v26 = local_178;
        v27 = a1->f0x2b0_32;
        v28 = v27 & 0x1ffff;
        local_198 = local_188;
        local_1a8 = v26;
        if (v28 == 0x1ffff) {
            v29 = 0;
            goto L_b14;
        }
        v24 = v27;
        v25 = v28;
    }
    v30 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v24 >> 17) & 0x1f) << 3));
    if (v30 == NULL) {
        v29 = 0;
    } else {
        v31 = v30->f0x30_32;
        v32 = *(uint32_u *)(v30->f0x28_64 + ((uint64_t)v25 << 2));
        v29 = (((v24 >> 22) ^ ((v32 >> 17) & 0x3ff)) | ((v32 & v31) ^ v31)) == 0 ? v25 * v30->f0x8_32 + v30->f0x0_64 : 0;
    }
L_b14:
    v33 = *(uint128_t *)(v29 + 96);
    v34 = *(uint128_t *)(v29 + 80);
    v35 = v_shuffle32x4(v34, v34, 1, 2, 4, 7);
    v36 = v_shuffle32x4(v34, v34, 2, 0, 5, 7);
    v37 = v_shuffle32x4(v_fmul32x4(v33, v33), 0, 0, 1, 2, 7);
    v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
    v39 = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
    v40 = rsqrtps(v39);
    v41 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v39), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v40, v40), v39), u128(0x3f0000003f000000, 0x3f0000003f000000)), v40, v40), v33), u128(0x3f800000, 0x0));
    v42 = v_shuffle32x4(v41, v41, 2, 0, 5, 7);
    v43 = v_shuffle32x4(v41, v41, 1, 2, 4, 7);
    v44 = v_fmuladd32x4(v_fneg32x4(v43), v36, v_fmul32x4(v35, v42));
    v45 = v_shuffle32x4(v_fmul32x4(v44, v44), 0, 0, 1, 2, 7);
    v46 = v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7));
    v47 = v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7));
    if ((v_fcmp_uge32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v47) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        v48 = rsqrtps(v47);
        v49 = v_fmul32x4(v47, v_fmul32x4(v48, v48));
        v50 = v_fmul32x4(v44, v_fmuladd32x4(v_fmuladd32x4(v49, u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v48, v48));
    } else {
        v51 = v_fmuladd32x4(u128(0x3f800000, 0x0), v43 ^ u128(0x8000000080000000, 0x8000000080000000), v_fmul32x4(0x3f800000, v42));
        v52 = v_shuffle32x4(v_fmul32x4(v51, v51), 0, 0, 1, 2, 7);
        v53 = v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7));
        v54 = v_fadd32x4(v_shuffle32x4(v53, v53, 0, 2, 4, 6), v_shuffle32x4(v53, v53, 1, 3, 5, 7));
        if ((v_fcmp_uge32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v54) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            v55 = rsqrtps(v54);
            v56 = v_fmul32x4(v54, v_fmul32x4(v55, v55));
            v50 = v_fmul32x4(v51, v_fmuladd32x4(v_fmuladd32x4(v56, u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v55, v55));
        } else {
            v57 = v_fmuladd32x4(u128(0x8000000080000000, 0xbf80000080000000), v36, v_fmul32x4(v35, 0x3f800000));
            v58 = v_shuffle32x4(v_fmul32x4(v57, v57), 0, 0, 1, 2, 7);
            v59 = v_fadd32x4(v_shuffle32x4(v58, v58, 0, 2, 4, 6), v_shuffle32x4(v58, v58, 1, 3, 5, 7));
            v60 = v_fadd32x4(v_shuffle32x4(v59, v59, 0, 2, 4, 6), v_shuffle32x4(v59, v59, 1, 3, 5, 7));
            v61 = rsqrtps(v60);
            v50 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v60), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v61, v61), v60), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v61, v61), v57), 0x3f800000);
        }
    }
    v62 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v50, v50, 1, 2, 4, 7)), v42, v_fmul32x4(v_shuffle32x4(v50, v50, 2, 0, 5, 7), v43));
    v63 = v_shuffle32x4(v41, v_shuffle32x4(v50, v62, 0, 5, 2, 3), 4, 5, 2, 3);
    v64 = v_shuffle32x4(v_shuffle32x4(v50, v62, 4, 5, 2, 3), v41, 0, 5, 2, 3);
    v65 = v_shuffle32x4(v64, v64, 1, 2, 4, 4);
    v66 = v_fadd32x4(v_shuffle32x4(v63, v63, 2, 0, 5, 6), v_shuffle32x4(v63, v63, 1, 2, 4, 5));
    v67 = v_fadd32x4(v66, v_shuffle32x4(v63, v63, 0, 1, 6, 4));
    v68 = v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v_fsub32x4(v63, v66), v67, 0, 1, 2, 7));
    v69 = rsqrtps(v68);
    v70 = v_shuffle32x4(v62, v62, 1, 1, 5, 5);
    v71 = v_shuffle32x4(v41, v41, 2, 2, 6, 6);
    v72 = v_shuffle32x4(v_shuffle32x4(v62, v41, 4, 5, 2, 3), v50, 2, 0, 5, 4);
    v73 = (uint32_t)v50;
    v74 = v_shuffle32x4(v73, v73, 0, 0, 0, 0);
    v75 = v_fadd32x4(v72, v65);
    v76 = v_fsub32x4(v72, v65);
    v77 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v69, v69), v68), u128(0x3f0000003f000000, 0x3f0000003f000000)), v69, v69), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v78 = v_shuffle32x4(v75, v76, 4, 1, 2, 3);
    v79 = v_shuffle32x4(v75, v76, 0, 5, 2, 3);
    v80 = (uint32_t)v77;
    v81 = (uint32_t)v_fcmp_olt32x4(0, v67);
    *(uint128_t *)local_f8 = v_select32x4(v_shuffle32x4(v81, v81, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v77, v77, 3, 3, 7, 7), v_shuffle32x4(v76, v68, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v70, v71) & v_fcmp_olt32x4(v74, v71), v_fmul32x4(v_shuffle32x4(v77, v77, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v75, v76, 1, 0, 6, 6), v68, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v74, v70), v_fmul32x4(v_shuffle32x4(v77, v77, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v79, v79, 1, 2), v68, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v80, v80, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v78, v78, 0, 2, 5, 4), v68, 4, 1, 2, 3)))));
    *(uint128_t *)&local_f8[32] = v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v34, v_shuffle32x4(v33, v34, 3, 0, 7, 4), 3, 3, 4, 6));
    *(uint128_t *)&local_f8[16] = *(uint128_t *)(v29 + 112);
    sub_1430cb870(a1, local_168, local_f8, &local_1a8, &local_198, 0, 0xffffffff);
    v82 = *(ptr_u *)local_168;
    if (v82 != NULL && (uint64_t)v82 != a1->f0x50_64) {
        v83 = sub_140c9a160(v82, *(uint32_u *)&local_168[8], __noarg);
        v84 = sub_1453ed040(a1->f0x394_32);
        sub_140a8ad60((void *)a1 + 80, *(uint64_u *)local_168, (uint32_t)v83, (uint8_t)v84);
        v82 = *(ptr_u *)local_168;
    }
    if (v82 != NULL) {
        sub_1450cb0e0(v82, local_168);
    }
    return;
}
