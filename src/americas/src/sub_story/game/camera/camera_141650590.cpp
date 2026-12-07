#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_141650590.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/camera/camera_140088c70.h"
#include "americas/src/sub_story/game/audio/audio_1400c0dc0.h"
#include "americas/src/sub_story/game/task/ai_140158c60.h"
#include "americas/src/sub_story/game/camera/camera_1401ff730.h"
#include "americas/src/sub_story/game/camera/camera_1404c8fd0.h"
#include "americas/src/sub_story/game/scene/scene_1408fea70.h"
#include "americas/src/sub_story/game/streaming/streaming_1410f1500.h"
#include "americas/src/sub_story/game/physics/physics_141288380.h"
#include "americas/src/sub_story/game/peds/peds_141650f60.h"
#include "americas/src/sub_story/game/peds/peds_142b4db90.h"
#include "americas/src/sub_story/game/audio/audio_1440ed490.h"
#include "americas/src/sub_story/game/camera/camera_144a4f8d0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/scene/scene_144efd450.h"
#include "americas/src/sub_story/game/audio/audio_144f1b5f0.h"
#include "americas/src/sub_story/game/network/network_1452c9e40.h"

uint64_t class_146330fe0::vf12(struct s_140088f00_0 *a2)
{
    struct s_141650590_32 *v1;

    if ((uint8_t)sub_1416505e0(this) != 0) {
        a2->f0x4_8 = 1;
    }
    v1 = (struct s_141650590_32 *)this->f0x10_64;
    if (v1 != NULL && v1->f0x30_8 == 3) {
        v1 = (struct s_141650590_32 *)sub_144e63d10(v1->f0x9c_32);
        if (v1 != NULL) {
            *(uint8_t *)(((char *)((void *)v1)) + 547) = *(uint8_t *)(((char *)((void *)v1)) + 547) | 0x20;
        }
    }
    return (uint64_t)v1;
}

int32_t sub_1416505e0(struct class_146330fe0 *a1)
{
    uint32_t v1, v37;
    struct s_1416505e0_32 *v2;
    struct class_14633aab0 *v3;
    struct class_14655f2f0 *v4;
    uint128_t v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23,
        v24, v25, v26, v27, v28, v29, v31, v32, v33, v35, v36, v39, v40, v41, v42, v43, v44, v45, v46,
        v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65,
        v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v84, v85, v86, v87, v89, v90,
        v91, v92, v93, v94, v95, v96, v97, v98, v99, v100, v101, v102, v103, v104, v105, v106, v107, v108,
        v109, v110, v111, v112, v113, v114, v115, v116, v117, v118, v119, v120, v121, v122, v123, v124,
        v129, v130;
    float v30;
    uint64_t v34, v83, v88;
    struct s_1416505e0_35 *v38;
    struct s_1416505e0_33 *v79;
    struct s_1408fea70_0 *v80;
    void *v81, *v125, *v126, *v127, *v128, *v131, *v132, *v133, *v134;
    struct s_1416505e0_34 *v82;
    uint32_t local_16c;
    uint8_t local_168[64];
    uint8_t local_128[48];
    uint8_t local_f8[64];

    v1 = a1->f0xd0_32;
    if ((v1 & 0x1dc0000) == 0) {
        return 0;
    }
    v2 = (struct s_1416505e0_32 *)a1->f0x10_64;
    if (v2 == NULL) {
        return 0;
    }
    if (sub_1452c9e40(((struct s_1400016d0_33 *)(v2))) == 0) {
        return 0;
    }
    if ((v1 & 0x1fc0000) == 0x100000 && v2->f0x30_8 == 4) {
        v3 = (struct class_14633aab0 *)a1->f0x310_64;
        if (v3 != NULL) {
            local_16c = 0xbf800000;
            if ((uint8_t)sub_1404c8fd0(v3, 0x832d5585, &local_16c, 0) != 0) {
                v4 = (struct class_14655f2f0 *)sub_1402019d0(v3, 0x810369e2);
                if (v4 != NULL) {
                    sub_144a4f8d0(((struct s_140118050_0 *)(local_168)), v2->f0x9c_32);
                    v5 = *(uint128_t *)local_168;
                    v6 = *(uint128_t *)&local_168[16];
                    v7 = *(uint128_t *)&local_168[32];
                    v8 = *(uint32_u *)&local_168[40];
                    v9 = v_shuffle32x4(v8, v8, 0, 0, 0, 0);
                    v10 = *(uint128_t *)&local_168[48];
                    v11 = v_shuffle32x4(v7, v_shuffle32x4(v5, v6, 0, 5, 2, 3), 4, 5, 2, 3);
                    v12 = v_shuffle32x4(v_shuffle32x4(v5, v6, 4, 5, 2, 3), v7, 0, 5, 2, 3);
                    v13 = v_shuffle32x4(v12, v12, 1, 2, 4, 4);
                    v14 = v_fadd32x4(v_shuffle32x4(v11, v11, 2, 0, 5, 6), v_shuffle32x4(v11, v11, 1, 2, 4, 5));
                    v15 = v_fadd32x4(v14, v_shuffle32x4(v11, v11, 0, 1, 6, 4));
                    v16 = v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v_fsub32x4(v11, v14), v15, 0, 1, 2, 7));
                    v17 = rsqrtps(v16);
                    v18 = v_shuffle32x4(v_shuffle32x4(v6, v7, 4, 5, 2, 3), v5, 2, 0, 5, 4);
                    v19 = v_fadd32x4(v13, v18);
                    v20 = v_fsub32x4(v18, v13);
                    v21 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v17, v17), v16), u128(0x3f0000003f000000, 0x3f0000003f000000)), v17, v17), u128(0x3f0000003f000000, 0x3f0000003f000000));
                    v22 = v_shuffle32x4(v19, v20, 4, 1, 2, 3);
                    v23 = v_shuffle32x4(v19, v20, 0, 5, 2, 3);
                    v24 = (uint32_t)v21;
                    v25 = v_fmuladd32x4(v7, v7, v_fmuladd32x4(v6, v6, v_fmul32x4(v5, v5)));
                    v26 = *(uint32_u *)local_168;
                    v27 = v_shuffle32x4(v26, v26, 0, 0, 0, 0);
                    v28 = *(uint32_u *)&local_168[20];
                    v29 = v_shuffle32x4(v28, v28, 0, 0, 0, 0);
                    v30 = as_f32(local_16c);
                    v31 = (uint32_t)v_fcmp_olt32x4(0, v15);
                    *(uint128_t *)local_128 = v_select32x4(v_shuffle32x4(v31, v31, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v21, v21, 3, 3, 7, 7), v_shuffle32x4(v20, v16, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v27, v9) & v_fcmp_olt32x4(v29, v9), v_fmul32x4(v_shuffle32x4(v21, v21, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v19, v20, 1, 0, 6, 6), v16, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v27, v29), v_fmul32x4(v_shuffle32x4(v21, v21, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v23, v23, 1, 2), v16, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v22, v22, 0, 2, 5, 4), v16, 4, 1, 2, 3), v_shuffle32x4(v24, v24, 0, 0, 0, 0)))));
                    v32 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                    v33 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v32), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v32, v32), v10));
                    v34 = v_truncsats32to16x4(v_ftosi_rtz32x4(v33));
                    v35 = rsqrtps(v25);
                    *(uint128_t *)&local_128[16] = v_shuffle32x4(v_shuffle32x4(v10, v_fmuladd32x4(v_fneg32x4(v33), u128(0x4200000042000000, 0x4200000042000000), v10), 4, 5, 2, 3), ((uint128_t)v34 << 64) | v34, 0, 1, 2, 4);
                    *(uint128_t *)&local_128[32] = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v25) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v35, v35), v25), u128(0x3f0000003f000000, 0x3f0000003f000000)), v35, v35), v25);
                    v36 = v4->vt->vf4__purecall(v4);
                    v37 = ((uint64_t)local_128 & 0xffffffffffffff00) | 1;
                    sub_142b53c00(v4, v30 * as_f32((uint32_t)v36), 1, 0, ((uint64_t)(local_128)));
                    v38 = (struct s_1416505e0_35 *)sub_144efd450(v2->f0x9c_32);
                    if (v38 == NULL || v38->f0x14c_8 == 0) {
                        return v37;
                    }
                    v39 = *(uint128_t *)local_128;
                    v40 = *(uint32_u *)&local_128[12];
                    v41 = v_shuffle32x4(v40, v40, 0, 0, 0, 0);
                    v42 = *(uint128_t *)&local_128[32];
                    v43 = *(uint128_t *)&local_128[16];
                    v44 = v_fadd32x4(v39, v39);
                    v45 = v_shuffle32x4(v39, v39, 1, 2, 4, 7);
                    v46 = v_shuffle32x4(v39, v39, 2, 0, 5, 7);
                    v47 = v_shuffle32x4(v44, v44, 1, 2, 4, 7);
                    v48 = v_shuffle32x4(v44, v44, 2, 0, 5, 7);
                    v49 = v_fmuladd32x4(v46, v44, v_fmul32x4(v47, v41));
                    v50 = v_fmuladd32x4(v_fneg32x4(v41), v48, v_fmul32x4(v45, v44));
                    v51 = v_fmuladd32x4(v_fneg32x4(v48), v46, v_fneg32x4(v_fmuladd32x4(v45, v47, u128(0xbf800000bf800000, 0xbf800000bf800000))));
                    v52 = *(uint128_t *)&local_168[16];
                    v53 = v_fmul32x4(v_shuffle32x4(v50, v_shuffle32x4(v51, v49, 0, 5, 2, 3), 4, 5, 2, 3), v42);
                    v54 = v_fmul32x4(v_shuffle32x4(v49, v_shuffle32x4(v50, v51, 0, 5, 2, 3), 4, 5, 2, 3), v42);
                    v55 = v_fmul32x4(v_shuffle32x4(v51, v_shuffle32x4(v49, v50, 0, 5, 2, 3), 4, 5, 2, 3), v42);
                    v56 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v43, v43, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                    v57 = *(uint128_t *)local_168;
                    v58 = v_shuffle32x4(v_fmul32x4(v53, v52), 0, 0, 1, 2, 7);
                    v59 = v_shuffle32x4(v_fmul32x4(v54, v52), 0, 0, 1, 2, 7);
                    v60 = v_shuffle32x4(v_fmul32x4(v55, v52), 0, 0, 1, 2, 7);
                    v61 = v_shuffle32x4(v_fmul32x4(v54, v57), 0, 0, 1, 2, 7);
                    v62 = v_shuffle32x4(v_fmul32x4(v54, v7), 0, 0, 1, 2, 7);
                    v63 = v_shuffle32x4(v_fmul32x4(v55, v57), 0, 0, 1, 2, 7);
                    v64 = v_shuffle32x4(v_fmul32x4(v55, v7), 0, 0, 1, 2, 7);
                    v65 = v_fsub32x4(v_fmuladd32x4(v_shuffle64x2(v56, v56, 1, 3), 0x4200000042000000, v43), v10);
                    v66 = v_shuffle32x4(v_fmul32x4(v53, v7), 0, 0, 1, 2, 7);
                    v67 = v_shuffle32x4(v_fmul32x4(v53, v57), 0, 0, 1, 2, 7);
                    v68 = v_fadd32x4(v_shuffle32x4(v66, v58, 0, 2, 4, 6), v_shuffle32x4(v66, v58, 1, 3, 5, 7));
                    v69 = v_fadd32x4(v_shuffle32x4(v67, v58, 0, 2, 4, 6), v_shuffle32x4(v67, v58, 1, 3, 5, 7));
                    v70 = v_shuffle32x4(v_fmul32x4(v65, v57), 0, 0, 1, 2, 7);
                    v71 = v_shuffle32x4(v_fmul32x4(v65, v52), 0, 0, 1, 2, 7);
                    v72 = v_shuffle32x4(v_fmul32x4(v65, v7), 0, 0, 1, 2, 7);
                    v73 = v_fadd32x4(v_shuffle32x4(v70, v71, 0, 2, 4, 6), v_shuffle32x4(v70, v71, 1, 3, 5, 7));
                    *(uint128_t *)local_f8 = v_fadd32x4(v_shuffle32x4(v69, v68, 0, 2, 4, 6), v_shuffle32x4(v69, v68, 1, 3, 5, 7));
                    v74 = v_fadd32x4(v_shuffle32x4(v62, v59, 0, 2, 4, 6), v_shuffle32x4(v62, v59, 1, 3, 5, 7));
                    v75 = v_fadd32x4(v_shuffle32x4(v61, v59, 0, 2, 4, 6), v_shuffle32x4(v61, v59, 1, 3, 5, 7));
                    v76 = v_fadd32x4(v_shuffle32x4(v63, v60, 0, 2, 4, 6), v_shuffle32x4(v63, v60, 1, 3, 5, 7));
                    *(uint128_t *)&local_f8[16] = v_fadd32x4(v_shuffle32x4(v75, v74, 0, 2, 4, 6), v_shuffle32x4(v75, v74, 1, 3, 5, 7));
                    v77 = v_fadd32x4(v_shuffle32x4(v64, v60, 0, 2, 4, 6), v_shuffle32x4(v64, v60, 1, 3, 5, 7));
                    *(uint128_t *)&local_f8[32] = v_fadd32x4(v_shuffle32x4(v76, v77, 0, 2, 4, 6), v_shuffle32x4(v76, v77, 1, 3, 5, 7));
                    v78 = v_fadd32x4(v_shuffle32x4(v72, v71, 0, 2, 4, 6), v_shuffle32x4(v72, v71, 1, 3, 5, 7));
                    *(uint128_t *)&local_f8[48] = v_fadd32x4(v_shuffle32x4(v73, v78, 0, 2, 4, 6), v_shuffle32x4(v73, v78, 1, 3, 5, 7));
                    sub_142b54330(((struct s_1403c84d0_38 *)(v38)), ((struct s_140118050_0 *)(local_f8)));
                    if ((uint8_t)sub_1440ed490(v38) != 0) {
                        return v37;
                    }
                    sub_144f1b5f0(v2, 0);
                    return v37;
                }
            }
        }
    }
    v79 = (struct s_1416505e0_33 *)a1->f0x18_64;
    if (v79 == NULL || (v79->f0xd0_32 & 0x7ff) != 322) {
        return 0;
    }
    v80 = (struct s_1408fea70_0 *)v79->f0x238_64;
    if (sub_1408fea70(v80) == 0) {
        return 0;
    }
    *(uint128_t *)local_168 = 0;
    *(uint64_u *)local_f8 = 0;
    *(uint64_u *)&local_f8[8] = 0x3f80000000000000;
    v81 = (void *)a1->f0x280_64;
    v82 = (struct s_1416505e0_34 *)sub_1408fea70(v80);
    if (v82 == NULL) {
        v83 = 0;
    } else {
        v83 = v82->f0x150_64;
    }
    if ((uint8_t)sub_141650f60(((void *)(v83)), v81, local_168, local_f8) == 0 || (int8_t)a1->f0x27a_8 >= 0) {
        return 0;
    }
    v84 = a1->f0x350_32;
    v85 = v_shuffle32x4(v84, v84, 0, 0, 0, 0);
    v86 = a1->f0xd4_32;
    v87 = v_shuffle32x4(v86, v86, 0, 0, 0, 0);
    v88 = sub_144efd450(v2->f0x9c_32);
    v37 = ((uint64_t)v81 & 0xffffffffffffff00) | 1;
    if ((v_fcmp_ugt32x4(v87, v85) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        if (v88 == 0 || *(uint8_t *)(v88 + 332) == 0) {
            return v37;
        }
        v89 = rcpps(v85);
        v90 = *(uint128_t *)local_f8;
        v91 = *(uint128_t *)(((char *)((void *)a1)) + 832);
        v92 = v_fmul32x4(v91, v90);
        v93 = v_fadd32x4(v_shuffle32x4(v92, v92, 0, 2, 4, 6), v_shuffle32x4(v92, v92, 1, 3, 5, 7));
        v94 = v_fadd32x4(v_shuffle32x4(v93, v93, 0, 2, 4, 6), v_shuffle32x4(v93, v93, 1, 3, 5, 7));
        v95 = rcpps(v94);
        v96 = v94 ^ u128(0x8000000080000000, 0x8000000080000000);
        v97 = v_fmax_x86_32x4(0, v_fmuladd32x4(v_fneg32x4(v94), v94, u128(0x3f8000003f800000, 0x3f8000003f800000)));
        v98 = rsqrtps(v97);
        v99 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v98, v98), v97), u128(0x3f0000003f000000, 0x3f0000003f000000)), v98, v98), v97) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v97);
        v100 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v94, v95, u128(0xbf800000bf800000, 0xbf800000bf800000))), v95, v95), v99);
        v101 = rcpps(v100);
        v102 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v100 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
        v103 = v_select32x4(v102, v_fmuladd32x4(v_fmuladd32x4(v100, v101, u128(0xbf800000bf800000, 0xbf800000bf800000)), v101, v_fneg32x4(v101)), v100);
        v104 = v_fmul32x4(v103, v103);
        v105 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v89, v85, u128(0xbf800000bf800000, 0xbf800000bf800000))), v89, v89), v87), 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v106 = v_fmul32x4(v104, v104);
        v107 = v_fmuladd32x4(v_fmul32x4(v103, v_fmul32x4(v106, v106)), v_fmuladd32x4(v104, v_fmuladd32x4(v104, v_fmuladd32x4(v104, v_fmuladd32x4(v104, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v104, v103), v_fmuladd32x4(v104, v_fmuladd32x4(v104, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v102 & ((v100 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v103)));
        v108 = v99 ^ u128(0x8000000080000000, 0x8000000080000000);
        v109 = *(uint128_t *)(((char *)((void *)a1)) + 816);
        v110 = v_fmul32x4(v_select32x4(v_fcmp_oeq32x4(v94, v96), v_select32x4(v_fcmp_olt32x4(v108, v99), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v94, v96), v_fadd32x4(v107, v_select32x4(v_fcmp_olt32x4(v99, v108), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v107)), v_shuffle32x4(v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v105), v105, 0, 4, 1, 5));
        v111 = v_fmuladd32x4(v105, v_fsub32x4(*(uint128_t *)local_168, v109), v109);
        v112 = v_fround_rne32x4(v_fmul32x4(v110, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983)));
        v113 = v_fmuladd32x4(v112, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v110);
        v114 = v_fmul32x4(v113, v113);
        v115 = v_fmuladd32x4(v114, v_fmuladd32x4(v114, v_fmuladd32x4(v114, v_fmuladd32x4(v114, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v116 = rcpps(v99);
        v117 = v_fmul32x4(v_select32x4(v_eq32x4(v_ftosi_rtz32x4(v112) & u128(0x100000001, 0x100000001), 0), v_fmul32x4(v115, v113), v_fmuladd32x4(v_fneg32x4(v113), v115, u128(0x8000000080000000, 0x8000000080000000))), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v99, v116, u128(0xbf800000bf800000, 0xbf800000bf800000))), v116, v116));
        v118 = (uint32_t)v117;
        v119 = v_fmuladd32x4(v90, v_shuffle32x4(v117, v117, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v118, v118, 0, 0, 0, 0), v91));
        v120 = v_fmul32x4(v119, v119);
        v121 = v_fadd32x4(v_shuffle32x4(v120, v120, 0, 2, 4, 6), v_shuffle32x4(v120, v120, 1, 3, 5, 7));
        v122 = v_fadd32x4(v_shuffle32x4(v121, v121, 0, 2, 4, 6), v_shuffle32x4(v121, v121, 1, 3, 5, 7));
        v123 = rsqrtps(v122);
        v124 = v_select32x4(v_fcmp_oeq32x4(v99, v108), v91, v_fmul32x4(v119, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v123, v123), v122), u128(0x3f0000003f000000, 0x3f0000003f000000)), v123, v123)));
        v125 = (void *)(v88 + 80);
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v111, *(uint128_u *)v125)) & 7) != 0) {
            *(uint128_t *)v125 = v111;
            v126 = (void *)(v88 + 340);
            *(uint8_t *)v126 = *(uint8_t *)v126 | 2;
        }
        v127 = (void *)(v88 + 96);
        if ((v_fcmp_une32x4(v124, *(uint128_u *)v127) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            return v37;
        }
        *(uint128_t *)v127 = v124;
        v128 = (void *)(v88 + 340);
        *(uint8_t *)v128 = *(uint8_t *)v128 | 2;
        return v37;
    }
    if (v88 == 0 || *(uint8_t *)(v88 + 332) == 0) {
        return v37;
    }
    v129 = *(uint128_t *)local_168;
    v130 = *(uint128_t *)local_f8;
    v131 = (void *)(v88 + 80);
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v129, *(uint128_u *)v131)) & 7) != 0) {
        *(uint128_t *)v131 = v129;
        v132 = (void *)(v88 + 340);
        *(uint8_t *)v132 = *(uint8_t *)v132 | 2;
    }
    v133 = (void *)(v88 + 96);
    if ((v_fcmp_une32x4(v130, *(uint128_u *)v133) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        *(uint128_t *)v133 = v130;
        v134 = (void *)(v88 + 340);
        *(uint8_t *)v134 = *(uint8_t *)v134 | 2;
    }
    sub_1412890e0(a1);
    return 0;
}
