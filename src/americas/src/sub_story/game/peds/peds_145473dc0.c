#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145473dc0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/audio/audio_140084350.h"
#include "americas/src/sub_story/game/renderer/renderer_140096250.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/task/ai_1402b1d20.h"
#include "americas/src/sub_story/game/renderer/renderer_1403495d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/network/network_140421850.h"
#include "americas/src/sub_story/game/task/ai_1404c2bb0.h"
#include "americas/src/sub_story/game/stats/stats_1406d7320.h"
#include "americas/src/sub_story/game/peds/peds_1408a62e0.h"
#include "americas/src/sub_story/game/peds/peds_140a36880.h"
#include "americas/src/sub_story/game/system/system_140b15d70.h"
#include "americas/src/sub_story/game/system/system_140b1c870.h"
#include "americas/src/sub_story/game/system/system_140b1e0d0.h"
#include "americas/src/sub_story/game/script/script_140c23180.h"
#include "americas/src/sub_story/game/system/system_140c91500.h"
#include "americas/src/sub_story/game/system/system_140c929a0.h"
#include "americas/src/sub_story/game/network/network_140d60e40.h"
#include "americas/src/sub_story/game/vfx/vfx_1418ee790.h"
#include "americas/src/sub_story/game/system/system_141d6c080.h"
#include "americas/src/sub_story/game/audio/audio_1427202f0.h"
#include "americas/src/sub_story/game/peds/peds_142d5d440.h"
#include "americas/src/sub_story/game/task/ai_143507f80.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/task/ai_144dc06d0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/audio/audio_144e52850.h"
#include "americas/src/sub_story/game/task/ai_144e52860.h"
#include "americas/src/sub_story/game/audio/audio_144e58980.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/peds/peds_144eb1320.h"
#include "americas/src/sub_story/game/peds/peds_144ed0b20.h"
#include "americas/src/sub_story/game/task/ai_144edb0d0.h"
#include "americas/src/sub_story/game/peds/peds_144edc640.h"
#include "americas/src/sub_story/game/peds/peds_144edc6b0.h"
#include "americas/src/sub_story/game/peds/peds_144edc6e0.h"
#include "americas/src/sub_story/game/peds/peds_144edc710.h"
#include "americas/src/sub_story/game/audio/audio_144edf1c0.h"
#include "americas/src/sub_story/game/task/ai_144ef6160.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f47310.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/physics/physics_144fcdf30.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd51c0.h"
#include "americas/src/sub_story/game/peds/peds_144fe8890.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/task/ai_1450e52e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1451d0260.h"
#include "americas/src/sub_story/game/task/ai_145226dc0.h"
#include "americas/src/sub_story/game/peds/peds_14526f780.h"
#include "americas/src/sub_story/game/peds/peds_1452da5b0.h"
#include "americas/src/sub_story/game/task/ai_145311f50.h"
#include "americas/src/sub_story/game/physics/physics_145451d80.h"
#include "americas/src/sub_story/game/physics/physics_145451dc0.h"

uint64_t sub_145473dc0(uint32_t a1, struct s_145473dc0_1 *a2)
{
    struct s_145473dc0_35 *rax;
    uint32_t v1, v2, v14, v15, v18, v21, v22, v31, v38, v40, v46, v53, v56, v60, v61, v81, v104, v106,
        v108, v113, v114, v116, v117, v121, v122, v127, v133, v161, v164, v165, v168, v169;
    struct s_145473dc0_33 *v3;
    uint128_t v4, v23, v27, v34, v41, v63, v64, v72, v73, v74, v77, v83, v88, v89, v90, v91, v98, v105,
        v109, v132, v136, v140, v142, v145, v146, v147, v150, v158;
    struct s_145473dc0_43 *v5, *v7, *v19, *v79;
    int32_t v6;
    float v8, v9, v10, v24, v25, v26, v28, v29, v30, v32, v33, v35, v36, v48, v55, v65, v66, v67, v70,
        v75, v76, v95, v96, v97, v99, v100, v130, v134, v137, v138, v139, v143, v144, v148, v149, v151,
        v155, v156, v159;
    struct s_145473dc0_35 *v11, *v12, *v16, *v17, *v57, *v103, *v107;
    uint64_t v13, v62, v80, v86, v87, v93, v94, v102, v119, v124, v126, v129, v135, v141, v152, v153,
        v157, v162;
    struct s_145473dc0_45 *v20;
    bool v37, v68, v78;
    struct s_145473dc0_38 *v39;
    struct s_145473dc0_32 *v42, *v49, *v110, *v128, *v160;
    struct s_145473dc0_75 *v43;
    uint8_t v44, v51, v69, v84, v163;
    struct s_145473dc0_93 *v45;
    int64_t v47, v54, v123, v166, v170;
    struct s_145473dc0_74 *v50;
    struct s_145473dc0_91 *v52;
    struct s_145473dc0_39 *v58;
    struct s_145473dc0_92 *v59;
    struct s_145473dc0_40 *v71, *v131, *v154;
    struct s_140c929a0_0 *v82;
    struct s_145473dc0_64 *v85;
    struct s_145473dc0_49 *v92;
    struct s_145473dc0_88 *v101;
    struct s_145473dc0_34 *v111;
    struct s_144edb730_0 *v112;
    struct s_145473dc0_70 *v115;
    void *v118;
    struct s_145473dc0_62 *v120;
    struct s_145473dc0_83 *v125;
    struct s_145473dc0_86 *v167;
    uint8_t local_98[16];

    v1 = a1 - 1;
    if (v1 > 51) {
        return (uint64_t)rax;
    }
    switch ((uint64_t)v1) {
    case 0:
        a2->f0xc_32 = 0x3f800000;
        a2->f0x112_8 = 1;
        a2->f0xdd_8 = 1;
        rax = (struct s_145473dc0_35 *)&g_146758501;
        break;
    case 1:
        v2 = *(uint32_u *)(a2->f0x148_64 + 156);
        v3 = (struct s_145473dc0_33 *)sub_144edb7b0(v2);
        if (v3 == NULL) {
            v3 = (struct s_145473dc0_33 *)sub_144fa1860(v2);
            if (v3 == NULL) {
                v4 = 0x3f800000;
            } else {
                v3 = (struct s_145473dc0_33 *)((void * (*)(FD_ANYARGS))sub_140b162f0)(v3, 66,   &v4);
            }
        } else {
            v4 = v3->f0x1730_32;
        }
        a2->f0x10_32 = v4;
        a2->f0x113_8 = 1;
        a2->f0xde_8 = 1;
        rax = (struct s_145473dc0_35 *)(((uint64_t)v3 & 0xffffffffffffff00) | 1);
        break;
    case 2:
        v5 = (struct s_145473dc0_43 *)a2->f0x168_64;
        a2->f0x14_32 = v5->f0x30_32;
        a2->f0x114_8 = 1;
        a2->f0xdf_8 = 1;
        rax = (struct s_145473dc0_35 *)(((uint64_t)v5 & 0xffffffffffffff00) | 1);
        break;
    case 3:
        a2->f0x18_32 = 0x3f800000;
        a2->f0x115_8 = 0;
        a2->f0xe0_8 = 1;
        rax = (struct s_145473dc0_35 *)a2->f0x150_64;
        if (rax == NULL || rax->f0x30_8 != 3) {
            return (uint64_t)rax;
        }
        rax = (struct s_145473dc0_35 *)sub_144da6540(rax->f0x9c_32);
        if (rax != NULL) {
            rax = *(ptr_u *)((void *)rax + 4216);
            if (rax != NULL) {
                v6 = *(uint32_u *)((void *)rax + 404);
                if (v6 <= *(int32_u *)&g_14a950550) {
                    rax = (struct s_145473dc0_35 *)(uint64_t)(uint32_t)v6;
                } else {
                    a2->f0x18_f32 = (float)v6;
                    a2->f0x115_8 = 1;
                    a2->f0xe0_8 = 1;
                    rax = (struct s_145473dc0_35 *)(((uint64_t)(uint32_t)v6 & 0xffffffffffffff00) | 1);
                }
            }
        }
        break;
    case 4:
        rax = (struct s_145473dc0_35 *)a2->f0x158_64;
        v7 = (struct s_145473dc0_43 *)a2->f0x168_64;
        a2->f0x1c_32 = 0x3f800000;
        a2->f0x116_8 = 0;
        a2->f0xe1_8 = 1;
        if (rax == NULL) {
            return (uint64_t)rax;
        }
        rax = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)((void *)rax + 40) + 40) + 16);
        if (*(uint32_u *)&rax->f0x30_8 != 2) {
            return (uint64_t)rax;
        }
        rax = (struct s_145473dc0_35 *)a2->f0x150_64;
        if (rax != NULL && rax->f0x30_8 == 3) {
            rax = (struct s_145473dc0_35 *)sub_144e52860(rax->f0x9c_32);
            if ((uint8_t)(uint64_t)rax != 0) {
                v8 = v7->f0xcc_f32;
                v9 = v7->f0xd0_f32;
                v10 = a2->f0x160_f32;
                a2->f0x1c_f32 = (as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v10 < v8), (uint128_t)as_u32(v8), (uint128_t)as_u32(f32_min_x86(v9, v10)))) - v8) / (v9 - v8);
                a2->f0x116_8 = 1;
                a2->f0xe1_8 = 1;
                rax = (struct s_145473dc0_35 *)(((uint64_t)rax & 0xffffffffffffff00) | 1);
            }
        }
        break;
    case 5:
        a2->f0x20_32 = a2->f0x160_32;
        a2->f0x117_8 = 1;
        a2->f0xe2_8 = 1;
        rax = (struct s_145473dc0_35 *)&g_146758501;
        break;
    case 6:
        v11 = (struct s_145473dc0_35 *)a2->f0x150_64;
        if (v11 == NULL || v11->f0x30_8 != 3) {
            v11 = NULL;
        }
        rax = (struct s_145473dc0_35 *)sub_140b1d400(a2->f0x148_64, v11);
        if ((uint8_t)(uint64_t)rax == 0) {
            a2->f0x24_32 = 0x3f800000;
            a2->f0x118_8 = 0;
            a2->f0xe3_8 = 1;
        } else {
            a2->f0x24_32 = a2->f0x160_32;
            a2->f0x118_8 = 1;
            a2->f0xe3_8 = 1;
            rax = (struct s_145473dc0_35 *)(((uint64_t)rax & 0xffffffffffffff00) | 1);
        }
        break;
    case 7:
        a2->f0x28_32 = 0x3f800000;
        a2->f0x119_8 = 0;
        a2->f0xe4_8 = 1;
        rax = (struct s_145473dc0_35 *)a2->f0x150_64;
        if (rax != NULL && rax->f0x30_8 == 3) {
            rax = (struct s_145473dc0_35 *)sub_144fa1860(rax->f0x9c_32);
            if (rax != NULL) {
                a2->f0x28_32 = *(uint32_u *)((void *)rax + 5488);
                a2->f0x119_8 = 1;
                a2->f0xe4_8 = 1;
                rax = (struct s_145473dc0_35 *)(((uint64_t)rax & 0xffffffffffffff00) | 1);
            }
        }
        break;
    case 8:
        a2->f0x2c_32 = 0x3f800000;
        a2->f0x11a_8 = 0;
        a2->f0xe5_8 = 1;
        v12 = (struct s_145473dc0_35 *)a2->f0x150_64;
        if (v12 == NULL || v12->f0x30_8 != 3) {
            rax = (struct s_145473dc0_35 *)&g_146758530;
            return (uint64_t)rax;
        }
        rax = (struct s_145473dc0_35 *)sub_144da6540(v12->f0x9c_32);
        if (rax == NULL) {
            return (uint64_t)rax;
        }
        rax = *(ptr_u *)((void *)rax + 4216);
        if (rax == NULL) {
            return (uint64_t)rax;
        }
        if (!(*(float_u *)((void *)rax + 360) > 0.0f)) {
            return (uint64_t)rax;
        }
        v13 = sub_140083280(a2->f0x148_64, v12);
        if ((uint8_t)v13 == 0) {
            a2->f0x2c_32 = 0;
        } else {
            a2->f0x2c_32 = 0x3f800000;
        }
        a2->f0x11a_8 = 1;
        a2->f0xe5_8 = 1;
        rax = (struct s_145473dc0_35 *)((v13 & 0xffffffffffffff00) | 1);
        break;
    case 9:
        a2->f0x30_32 = 0x3f800000;
        a2->f0x11b_8 = 0;
        a2->f0xe6_8 = 1;
        rax = (struct s_145473dc0_35 *)a2->f0x150_64;
        if (rax == NULL || rax->f0x30_8 != 3) {
            return (uint64_t)rax;
        }
        v14 = rax->f0x9c_32;
        rax = (struct s_145473dc0_35 *)sub_144e52850(v14);
        if ((uint8_t)(uint64_t)rax == 0) {
            return (uint64_t)rax;
        }
        rax = (struct s_145473dc0_35 *)sub_144dd7540(v14);
        if (rax == NULL) {
            return (uint64_t)rax;
        }
        v15 = *(uint32_u *)((void *)rax + 16);
        if ((v15 & 0x820) == 0 || ((!((v15 >> 11) & 1) || *(uint64_u *)((void *)rax + 2280) == 0) && (((uint8_t)v15 & 0x20) == 0 || *(uint64_u *)((void *)rax + 2200) == 0))) {
            return (uint64_t)rax;
        }
        rax = (struct s_145473dc0_35 *)sub_144da6540(v14);
        if (rax != NULL) {
            rax = *(ptr_u *)((void *)rax + 4272);
            if (rax != NULL && (*(uint8_t *)((void *)rax + 5626) & 1) != 0) {
                a2->f0x11b_8 = 1;
                a2->f0xe6_8 = 1;
                rax = (struct s_145473dc0_35 *)(((uint64_t)rax & 0xffffffffffffff00) | 1);
            }
        }
        break;
    case 10:
        a2->f0x34_32 = 0x3f800000;
        a2->f0x11c_8 = 0;
        a2->f0xe7_8 = 1;
        rax = (struct s_145473dc0_35 *)sub_144fa1860(*(uint32_u *)(a2->f0x148_64 + 156));
        if (rax != NULL) {
            rax = (struct s_145473dc0_35 *)sub_144edb730(rax, 159);
            if ((uint8_t)(uint64_t)rax != 0) break;
        }
        v16 = (struct s_145473dc0_35 *)a2->f0x150_64;
        if (v16 != NULL && v16->f0x30_8 == 3) {
            rax = (struct s_145473dc0_35 *)sub_144e52850(v16->f0x9c_32);
            if ((uint8_t)(uint64_t)rax != 0) {
                *(uint32_u *)local_98 = 0x3f800000;
                rax = (struct s_145473dc0_35 *)sub_140b1e0d0(v16, a2, local_98);
                if ((uint8_t)(uint64_t)rax != 0) {
                    a2->f0x34_32 = *(uint32_u *)local_98;
                    a2->f0x11c_8 = 1;
                    a2->f0xe7_8 = 1;
                    rax = (struct s_145473dc0_35 *)(((uint64_t)rax & 0xffffffffffffff00) | 1);
                }
            }
        }
        break;
    case 11:
        a2->f0x38_32 = 0x3f800000;
        a2->f0x11d_8 = 0;
        a2->f0xe8_8 = 1;
        v17 = (struct s_145473dc0_35 *)a2->f0x150_64;
        if (v17 == NULL || v17->f0x30_8 != 3) {
            rax = (struct s_145473dc0_35 *)&g_146758530;
            return (uint64_t)rax;
        }
        v18 = v17->f0x9c_32;
        rax = (struct s_145473dc0_35 *)sub_144e238f0(v18);
        if ((uint8_t)(uint64_t)rax == 0) {
            return (uint64_t)rax;
        }
        v19 = (struct s_145473dc0_43 *)a2->f0x168_64;
        rax = (struct s_145473dc0_35 *)sub_144da6540(v18);
        if (rax == NULL) {
            v20 = NULL;
        } else {
            v20 = *(ptr_u *)((void *)rax + 4216);
        }
        v21 = *(uint32_u *)&g_14abbef40;
        v22 = v20->f0x178_32;
        if (v22 != 0) {
            v23 = ((float (*)(FD_ANYARGS))sub_1452da5b0)(v21, v22,   &rax);
            v24 = as_f32((uint32_t)v23);
        } else {
            v24 = 100000000.0f;
        }
        v25 = v24 - v19->f0xa0_f32;
        if (!(v25 > 0.0f)) {
            return (uint64_t)rax;
        }
        rax = (struct s_145473dc0_35 *)sub_144f3aef0(v18);
        if (rax == NULL) {
            v26 = 100000000.0f;
        } else {
            rax = (struct s_145473dc0_35 *)sub_1450e52e0((void *)rax + 16, 45);
            if ((uint32_t)(uint64_t)rax != 0) {
                v27 = ((float (*)(FD_ANYARGS))sub_1452da5b0)(v21, (uint32_t)(uint64_t)rax,   &rax);
                v26 = as_f32((uint32_t)v27);
            } else {
                v26 = 100000000.0f;
            }
        }
        v28 = v19->f0xa4_f32;
        v29 = v26 - v28;
        if (!(v29 > 0.0f)) {
            return (uint64_t)rax;
        }
        v30 = v20->f0x170_f32 - v28;
        if (!(v30 > 0.0f)) {
            return (uint64_t)rax;
        }
        v31 = v17->f0x9c_32;
        rax = *(ptr_u *)(sub_144da6540(v31) + 4200);
        v32 = *(float_u *)((void *)rax + 320) - v19->f0xa8_f32;
        if (!(v32 > 0.0f)) {
            return (uint64_t)rax;
        }
        v33 = f32_min_x86(f32_min_x86(f32_min_x86(100000000.0f, v25), v29), v30);
        rax = (struct s_145473dc0_35 *)sub_1404c2d80(v31, 20);
        if ((uint32_t)(uint64_t)rax != 0) {
            v34 = ((float (*)(FD_ANYARGS))sub_1452da5b0)(v21, (uint32_t)(uint64_t)rax,   &rax);
        } else {
            v34 = 0x4cbebc20;
        }
        v35 = as_f32((uint32_t)v34) - v19->f0xac_f32;
        v36 = f32_min_x86(v33, v32);
        v37 = !(v35 > 0.0f);
        if (v37 || !(v35 > v36)) {
            if (v37) break;
            a2->f0x38_f32 = f32_min_x86(v36, v35);
        } else {
            a2->f0x38_f32 = v36;
        }
        a2->f0x11d_8 = 1;
        a2->f0xe8_8 = 1;
        rax = (struct s_145473dc0_35 *)(((uint64_t)rax & 0xffffffffffffff00) | 1);
        break;
    case 12:
        a2->f0x3c_32 = 0x3f800000;
        a2->f0x11e_8 = 0;
        a2->f0xe9_8 = 1;
        rax = (struct s_145473dc0_35 *)a2->f0x150_64;
        if (rax == NULL || rax->f0x30_8 != 3) {
            return (uint64_t)rax;
        }
        v38 = rax->f0x9c_32;
        rax = (struct s_145473dc0_35 *)sub_144e238f0(v38);
        if ((uint8_t)(uint64_t)rax == 0) {
            return (uint64_t)rax;
        }
        rax = (struct s_145473dc0_35 *)sub_144f47310(v38, 0);
        if ((uint8_t)(uint64_t)rax != 0) {
            return (uint64_t)rax;
        }
        v39 = *(ptr_u *)(((void * (*)(FD_ANYARGS))sub_144da6540)(v38, 0)   + 4216);
        v40 = v39->f0x178_32;
        if (v40 != 0) {
            v41 = ((float (*)(FD_ANYARGS))sub_1452da5b0)(*(uint32_u *)&g_14abbef40, v40,   &v39);
        } else {
            v41 = 0x4cbebc20;
        }
        a2->f0x3c_32 = v41;
        a2->f0x11e_8 = 1;
        a2->f0xe9_8 = 1;
        rax = (struct s_145473dc0_35 *)(((uint64_t)v39 & 0xffffffffffffff00) | 1);
        break;
    case 13:
        v42 = (struct s_145473dc0_32 *)a2->f0x148_64;
        v43 = (struct s_145473dc0_75 *)sub_144edc640(v42->f0x9c_32);
        if (v43 == NULL) {
            v44 = v42->f0x30_8;
            v45 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v44 << 3));
            v46 = (uint32_t)(((uint64_t)v42 - v45->f0x0_64) / v45->f0x8_32) << 2;
            if ((*(uint32_u *)(*(uint64_u *)(g_14ab75fb0 + ((uint32_t)v44 << 4)) + ((uint64_t)(v46 >> 5) << 2)) >> (v46 & 0x1f)) & 1) {
                v47 = v46;
                v48 = 0.0f;
            } else {
                v47 = v46;
                v48 = 3.4028235e38f;
            }
        } else {
            v47 = (uint32_t)sub_144edc6b0(v43->f0x1c_32, v43->f0x20_32);
            v48 = (float)v47 * 0.001f;
        }
        a2->f0x40_32 = as_u32(v48);
        a2->f0x11f_8 = 1;
        a2->f0xea_8 = 1;
        rax = (struct s_145473dc0_35 *)(((uint64_t)v47 & 0xffffffffffffff00) | 1);
        break;
    case 14:
        v49 = (struct s_145473dc0_32 *)a2->f0x148_64;
        v50 = (struct s_145473dc0_74 *)sub_144edc640(v49->f0x9c_32);
        if (v50 == NULL) {
            v51 = v49->f0x30_8;
            v52 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v51 << 3));
            v53 = (uint32_t)(((uint64_t)v49 - v52->f0x0_64) / v52->f0x8_32) << 2;
            if ((*(uint32_u *)(*(uint64_u *)(g_14ab75fb0 + ((uint32_t)v51 << 4)) + ((uint64_t)(v53 >> 5) << 2)) >> (v53 & 0x1f)) & 1) {
                v54 = v53;
                v55 = 3.4028235e38f;
            } else {
                v54 = v53;
                v55 = 0.0f;
            }
        } else {
            v56 = v50->f0x1c_32;
            v54 = sub_144edc6e0(v56, 1);
            if ((uint8_t)v54 != 0) {
                v54 = (uint32_t)sub_144edf1c0(v56, v50->f0x28_32);
                v55 = (float)v54 * 0.001f;
            } else {
                v55 = 3.4028235e38f;
            }
        }
        a2->f0x44_32 = as_u32(v55);
        a2->f0x120_8 = 1;
        a2->f0xeb_8 = 1;
        rax = (struct s_145473dc0_35 *)(((uint64_t)v54 & 0xffffffffffffff00) | 1);
        break;
    case 15:
        a2->f0x48_32 = 0x3f800000;
        a2->f0x121_8 = 0;
        a2->f0xec_8 = 1;
        v57 = (struct s_145473dc0_35 *)a2->f0x150_64;
        if (v57 == NULL || v57->f0x30_8 != 3) {
            rax = (struct s_145473dc0_35 *)&g_146758530;
            return (uint64_t)rax;
        }
        v58 = (struct s_145473dc0_39 *)sub_144fa1860(v57->f0x9c_32);
        if (v58 == NULL) {
            v59 = *(ptr_u *)&g_14abbe7d8;
            v60 = (uint32_t)(((uint64_t)v57 - v59->f0x0_64) / v59->f0x8_32) << 2;
            if ((*(uint32_u *)(*(uint64_u *)&g_14ab75fe0 + ((uint64_t)(v60 >> 5) << 2)) >> (v60 & 0x1f)) & 1) {
                v58 = (struct s_145473dc0_39 *)(uint64_t)v60;
            } else {
                v58 = (struct s_145473dc0_39 *)(uint64_t)v60;
                a2->f0x48_32 = 0;
            }
        } else if ((int8_t)v58->f0xe42_8 > -1) {
            a2->f0x48_32 = 0;
        }
        a2->f0x121_8 = 1;
        a2->f0xec_8 = 1;
        rax = (struct s_145473dc0_35 *)(((uint64_t)v58 & 0xffffffffffffff00) | 1);
        break;
    case 16:
        a2->f0x4c_32 = 0x3f800000;
        a2->f0x122_8 = 0;
        a2->f0xed_8 = 1;
        v61 = *(uint32_u *)(a2->f0x148_64 + 156);
        rax = (struct s_145473dc0_35 *)sub_144dd7540(v61);
        if (rax != NULL && (*(uint8_t *)((void *)rax + 16) & 0x20) != 0 && *(uint64_u *)((void *)rax + 2200) != 0) {
            ((void (*)(FD_ANYARGS))sub_144e40a00)(sub_1450bb780(v61), local_98,   &v62);
            v63 = *(uint128_t *)local_98;
            v64 = v_fmul32x4(v63, v63);
            v65 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v64, v64, 0, 2, 4, 6), v_shuffle32x4(v64, v64, 1, 3, 5, 7)));
            v66 = as_f32(rsqrtss(as_u32(v65)));
            a2->f0x4c_32 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v65), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v66 * v66 * v65, -0.5f, 0.5f), v66, v66) * v65), 0, 32);
            a2->f0x122_8 = 1;
            a2->f0xed_8 = 1;
            rax = (struct s_145473dc0_35 *)((v62 & 0xffffffffffffff00) | 1);
        }
        break;
    case 17:
        rax = (struct s_145473dc0_35 *)sub_14526f780(*(uint32_u *)(a2->f0x148_64 + 156));
        if (rax != NULL) {
            v67 = as_f32((uint32_t)sub_140b1d2f0(*(uint32_u *)((void *)rax + 5656), *(uint32_u *)((void *)rax + 5660)));
            v68 = f32_unordered(v67, 1.0f);
            if (f32_lessgreater(v67, 1.0f) || v68) {
                a2->f0x50_f32 = v67;
                a2->f0x123_8 = 1;
                a2->f0xee_8 = 1;
                rax = (struct s_145473dc0_35 *)(((uint64_t)rax & 0xffffffffffffff00) | 1);
                break;
            }
        }
        a2->f0x50_32 = 0x3f800000;
        a2->f0x123_8 = 0;
        a2->f0xee_8 = 1;
        break;
    case 18:
        a2->f0x54_32 = 0x3f800000;
        a2->f0x124_8 = 0;
        a2->f0xef_8 = 1;
        rax = (struct s_145473dc0_35 *)sub_14526f780(*(uint32_u *)(a2->f0x148_64 + 156));
        if (rax == NULL) {
            return (uint64_t)rax;
        }
        rax = (struct s_145473dc0_35 *)sub_145451dc0(rax);
        v69 = *(uint8_t *)((void *)rax + 1104);
        if ((v69 & 0x10) == 0) {
            rax = (struct s_145473dc0_35 *)sub_140a404f0(*(uint32_u *)((void *)rax + 836));
            if (rax == NULL) break;
        } else {
            if ((v69 & 8) != 0) break;
            rax = (void *)rax + 584;
        }
        v70 = *(float_u *)((void *)rax + 212);
        if (v70 != 1.0f) {
            a2->f0x54_f32 = v70;
            a2->f0x124_8 = 1;
            a2->f0xef_8 = 1;
            rax = (struct s_145473dc0_35 *)(((uint64_t)rax & 0xffffffffffffff00) | 1);
        }
        break;
    case 19:
        a2->f0x58_32 = 0x3f800000;
        a2->f0x125_8 = 0;
        a2->f0xf0_8 = 1;
        v71 = (struct s_145473dc0_40 *)a2->f0x158_64;
        if (v71 == NULL) {
            rax = (struct s_145473dc0_35 *)&g_146758530;
            return (uint64_t)rax;
        }
        ((void (*)(FD_ANYARGS))sub_140b1d470)(v71,   &v72);
        ((void (*)(FD_ANYARGS))sub_140b1d500)(a2->f0x158_64,   &v73);
        rax = (struct s_145473dc0_35 *)((int32_t (*)(FD_ANYARGS))sub_140b1d590)(a2->f0x158_64,   &v74);
        v75 = a2->f0x160_f32;
        if (as_f32((uint32_t)v72) >= v75) {
            return (uint64_t)rax;
        }
        if (!(v75 >= as_f32((uint32_t)v73))) {
            v76 = (v75 - as_f32((uint32_t)v72)) * (as_f32((uint32_t)v74) + -1.0f) / (as_f32((uint32_t)v73) - as_f32((uint32_t)v72)) + 1.0f;
            if (v76 == 1.0f) break;
            v74 = (uint128_t)as_u32(v76);
        }
        a2->f0x58_32 = v74;
        a2->f0x125_8 = 1;
        a2->f0xf0_8 = 1;
        rax = (struct s_145473dc0_35 *)(((uint64_t)rax & 0xffffffffffffff00) | 1);
        break;
    case 20:
        v77 = ((float (*)(FD_ANYARGS))sub_140b1d660)(a2->f0x170_64, a2->f0x168_64, a2->f0x148_64, a2->f0x150_64,   &rax);
        v78 = f32_unordered(as_f32((uint32_t)v77), 1.0f);
        if (f32_lessgreater(as_f32((uint32_t)v77), 1.0f) || v78) {
            a2->f0x5c_32 = v77;
            a2->f0x126_8 = 1;
            a2->f0xf1_8 = 1;
            rax = (struct s_145473dc0_35 *)(((uint64_t)rax & 0xffffffffffffff00) | 1);
        } else {
            a2->f0x5c_32 = 0x3f800000;
            a2->f0x126_8 = 0;
            a2->f0xf1_8 = 1;
        }
        break;
    case 21:
        a2->f0x60_32 = 0x3f800000;
        a2->f0x127_8 = 0;
        a2->f0xf2_8 = 1;
        rax = (struct s_145473dc0_35 *)a2->f0x170_64;
        if ((*(uint8_t *)((void *)rax + 4) & 8) == 0) {
            return (uint64_t)rax;
        }
        v79 = (struct s_145473dc0_43 *)a2->f0x168_64;
        v80 = sub_144e238f0(*(uint32_u *)(a2->f0x148_64 + 156));
        if ((uint8_t)v80 == 0) {
            v81 = v79->f0x4c_32;
        } else {
            v81 = v79->f0xc_32;
        }
        a2->f0x60_32 = v81;
        a2->f0x127_8 = 1;
        a2->f0xf2_8 = 1;
        rax = (struct s_145473dc0_35 *)((v80 & 0xffffffffffffff00) | 1);
        break;
    case 22:
        v82 = (struct s_140c929a0_0 *)sub_140c91bb0(*(uint32_u *)(a2->f0x148_64 + 156));
        if (v82 != NULL) {
            v83 = ((float (*)(FD_ANYARGS))sub_140c929a0)(v82,   &v82);
        } else {
            v83 = 0;
        }
        a2->f0x64_32 = v_select32x4(insert128(v83, (uint32_t)-(int32_t)(as_f32((uint32_t)v83) < 0.0f), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), insert128(0x3f800000, as_u32(1.0f - f32_min_x86(1.0f, as_f32((uint32_t)v83))), 0, 32));
        a2->f0x128_8 = 1;
        a2->f0xf3_8 = 1;
        rax = (struct s_145473dc0_35 *)(((uint64_t)v82 & 0xffffffffffffff00) | 1);
        break;
    case 23:
        a2->f0x68_32 = 0x3f800000;
        a2->f0x129_8 = 1;
        a2->f0xf4_8 = 1;
        rax = (struct s_145473dc0_35 *)&g_146758501;
        break;
    case 24:
        v84 = *(uint8_t *)&g_149e4224d;
        a2->f0x6c_32 = *(uint32_u *)&g_149e42220;
        a2->f0x12a_8 = v84;
        a2->f0xf5_8 = 1;
        rax = (struct s_145473dc0_35 *)(((uint64_t)&g_146758530 & 0xffffffffffffff00) | v84);
        break;
    case 25:
        a2->f0x70_32 = 0x3f800000;
        a2->f0x12b_8 = 0;
        a2->f0xf6_8 = 1;
        rax = (struct s_145473dc0_35 *)sub_144edb7b0(*(uint32_u *)(a2->f0x148_64 + 156));
        if (rax == NULL) {
            return (uint64_t)rax;
        }
        v85 = (struct s_145473dc0_64 *)sub_145451d80(rax);
        if (v85 == NULL || (int8_t)v85->f0x3e_8 > -1) {
            rax = (struct s_145473dc0_35 *)v85;
            return (uint64_t)rax;
        }
        if (a2->f0xe8_8 == 0) {
            a2->f0x11d_8 = 0;
            a2->f0x38_32 = 0xc479c000;
            a2->f0xe8_8 = 1;
            v86 = *(uint64_u *)&g_1487659e0;
            v87 = *(uint64_u *)&g_1487659e8;
            if (v86 == 0) {
                v85 = (struct s_145473dc0_64 *)((fn_t)v87)(12, a2);
            } else {
                v85 = (struct s_145473dc0_64 *)((fn_t)v87)(v86, 12, a2);
            }
        }
        if (a2->f0x11d_8 != 0) {
            rax = (struct s_145473dc0_35 *)v85;
            return (uint64_t)rax;
        }
        v88 = *(uint32_u *)((void *)rax + 5892);
        v89 = v_shuffle32x4(v88, v88, 0, 0, 0, 0);
        v90 = a2->f0x160_32;
        v91 = v_shuffle32x4(v90, v90, 0, 0, 0, 0);
        if ((v_fcmp_ugt32x4(v89, 0) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            v89 = u128(0x4100000041000000, 0x4100000041000000);
        }
        if ((v_fcmp_uge32x4(v89, v91) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
            rax = (struct s_145473dc0_35 *)v85;
        } else {
            a2->f0x70_32 = v91;
            a2->f0x12b_8 = 1;
            a2->f0xf6_8 = 1;
            rax = (struct s_145473dc0_35 *)(((uint64_t)v85 & 0xffffffffffffff00) | 1);
        }
        break;
    case 26:
        a2->f0x74_32 = 0x3f800000;
        a2->f0x12c_8 = 0;
        a2->f0xf7_8 = 1;
        rax = (struct s_145473dc0_35 *)a2->f0x150_64;
        if (rax == NULL || rax->f0x30_8 != 3) {
            return (uint64_t)rax;
        }
        rax = (struct s_145473dc0_35 *)sub_144da6540(rax->f0x9c_32);
        if (rax == NULL) {
            return (uint64_t)rax;
        }
        v92 = *(ptr_u *)((void *)rax + 4216);
        if (v92 == NULL) {
            return (uint64_t)rax;
        }
        if (a2->f0xe5_8 == 0) {
            a2->f0x11a_8 = 0;
            a2->f0x2c_32 = 0xc479c000;
            a2->f0xe5_8 = 1;
            v93 = *(uint64_u *)&g_1487659e0;
            v94 = *(uint64_u *)&g_1487659e8;
            if (v93 != 0) {
                rax = (struct s_145473dc0_35 *)((fn_t)v94)(v93, 9, a2);
            } else {
                rax = (struct s_145473dc0_35 *)((fn_t)v94)(9);
            }
        }
        if (a2->f0x11a_8 == 1) {
            if (!(1.0f > a2->f0x2c_f32)) break;
        }
        v95 = v92->f0x16c_f32;
        if (!(v95 > 0.0f)) {
            return (uint64_t)rax;
        }
        v96 = v92->f0x160_f32;
        v97 = f32_fma(v95, 0.2f, -1.0f);
        v98 = v_select32x4(v_fcmp_olt32x4(v_shuffle32x4(insert128(0x3e4ccccd, as_u32(v97), 0, 32), (uint128_t)a2->f0x160_32, 0, 4, 2, 3), 0x4040000000000000), 0x3fc0000000000000, v_shuffle32x4(insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v97) * 0.5f), 0, 32), 0x4020000000000000, 0, 5, 6, 7));
        v99 = as_f32((uint32_t)v_shuffle32x4(v98, v98, 1, 1, 3, 3));
        v100 = f32_fma(-as_f32((uint32_t)v98), v99, v99);
        if (v100 > v96 && v96 > 0.0f && v100 > 0.0f) {
            a2->f0x74_f32 = v96 / v100;
            a2->f0x12c_8 = 1;
            a2->f0xf7_8 = 1;
            rax = (struct s_145473dc0_35 *)(((uint64_t)rax & 0xffffffffffffff00) | 1);
        }
        break;
    case 27:
        a2->f0x78_32 = 0x3f800000;
        a2->f0x12d_8 = 0;
        a2->f0xf8_8 = 1;
        rax = (struct s_145473dc0_35 *)sub_144edb7b0(*(uint32_u *)(a2->f0x148_64 + 156));
        if (rax != NULL) {
            rax = (struct s_145473dc0_35 *)sub_145451d80(rax);
            if (rax != NULL && (*(uint8_t *)((void *)rax + 58) & 0x10) != 0) {
                a2->f0x12d_8 = 1;
                a2->f0xf8_8 = 1;
                rax = (struct s_145473dc0_35 *)(((uint64_t)rax & 0xffffffffffffff00) | 1);
            }
        }
        break;
    case 28:
        a2->f0x7c_32 = 0x3f800000;
        a2->f0x12e_8 = 0;
        a2->f0xf9_8 = 1;
        *(uint32_u *)local_98 = 0;
        rax = (struct s_145473dc0_35 *)sub_140b1d980(a2->f0x148_64, a2->f0x150_64, 0, local_98);
        if ((uint8_t)(uint64_t)rax != 0) {
            a2->f0x7c_32 = *(uint32_u *)local_98;
            a2->f0x12e_8 = 1;
            a2->f0xf9_8 = 1;
            rax = (struct s_145473dc0_35 *)(((uint64_t)rax & 0xffffffffffffff00) | 1);
        }
        break;
    case 29:
        a2->f0x80_32 = 0x3f800000;
        a2->f0x12f_8 = 0;
        a2->f0xfa_8 = 1;
        *(uint32_u *)local_98 = 0;
        rax = (struct s_145473dc0_35 *)sub_140b1d980(a2->f0x148_64, a2->f0x150_64, 1, local_98);
        if ((uint8_t)(uint64_t)rax != 0) {
            a2->f0x80_32 = *(uint32_u *)local_98;
            a2->f0x12f_8 = 1;
            a2->f0xfa_8 = 1;
        }
        break;
    case 30:
        v101 = (struct s_145473dc0_88 *)sub_144edc640(*(uint32_u *)(a2->f0x148_64 + 156));
        if (v101 == NULL) {
            rax = NULL;
        } else {
            v102 = sub_1406d7320(v101->f0x30_32);
            rax = (struct s_145473dc0_35 *)((v102 & 0xffffffffffffff00) | (uint8_t)((uint32_t)v102 <= *(uint32_u *)(a2->f0x168_64 + 228)));
        }
        a2->f0x84_32 = 0x3f800000;
        a2->f0x130_8 = (uint8_t)(uint64_t)rax;
        a2->f0xfb_8 = 1;
        break;
    case 31:
        a2->f0x88_32 = 0x3f800000;
        a2->f0x131_8 = 0;
        a2->f0xfc_8 = 1;
        v103 = (struct s_145473dc0_35 *)a2->f0x150_64;
        if (v103 == NULL || v103->f0x30_8 != 3) {
            rax = (struct s_145473dc0_35 *)&g_146758530;
            return (uint64_t)rax;
        }
        v104 = v103->f0x9c_32;
        rax = (struct s_145473dc0_35 *)sub_144eb1320(v104);
        if ((uint8_t)(uint64_t)rax == 0) {
            return (uint64_t)rax;
        }
        rax = (struct s_145473dc0_35 *)sub_144fa1860(v104);
        if (rax != NULL) {
            rax = (struct s_145473dc0_35 *)((void * (*)(FD_ANYARGS))sub_140b162f0)(rax, 72,   &v105);
            if (as_f32((uint32_t)v105) > 0.0f) {
                v106 = f32_to_i64_trunc(as_f32((uint32_t)v105) * 1000.0f);
                rax = (struct s_145473dc0_35 *)((int32_t (*)(FD_ANYARGS))sub_1418eecc0)(v103->f0x9c_32, 72);
                if ((uint32_t)(uint64_t)rax < v106) {
                    a2->f0x88_32 = 0;
                    a2->f0x131_8 = 1;
                    a2->f0xfc_8 = 1;
                    rax = (struct s_145473dc0_35 *)(((uint64_t)rax & 0xffffffffffffff00) | 1);
                }
            }
        }
        break;
    case 32:
        a2->f0x8c_32 = 0x3f800000;
        a2->f0x132_8 = 0;
        a2->f0xfd_8 = 1;
        rax = (struct s_145473dc0_35 *)sub_144ef6160(a2->f0x148_64);
        if ((uint8_t)(uint64_t)rax != 0) {
            a2->f0x8c_32 = 0x3f800000;
            a2->f0x132_8 = 1;
            a2->f0xfd_8 = 1;
            rax = (struct s_145473dc0_35 *)(((uint64_t)rax & 0xffffffffffffff00) | 1);
        }
        break;
    case 33:
        a2->f0x90_32 = 0x3f800000;
        a2->f0x133_8 = 0;
        a2->f0xfe_8 = 1;
        rax = (struct s_145473dc0_35 *)sub_144edb7b0(*(uint32_u *)(a2->f0x148_64 + 156));
        if (rax != NULL) {
            rax = (struct s_145473dc0_35 *)sub_1408a62e0(*(uint32_u *)((void *)rax + 6072));
            if ((uint8_t)(uint64_t)rax != 0) {
                a2->f0x133_8 = 1;
                a2->f0xfe_8 = 1;
                rax = (struct s_145473dc0_35 *)(((uint64_t)rax & 0xffffffffffffff00) | 1);
            }
        }
        break;
    case 34:
        a2->f0x94_32 = 0x3f800000;
        a2->f0x134_8 = 0;
        a2->f0xff_8 = 1;
        v107 = (struct s_145473dc0_35 *)a2->f0x150_64;
        if (v107 == NULL || v107->f0x30_8 != 3) {
            rax = (struct s_145473dc0_35 *)&g_146758530;
        } else {
            rax = (struct s_145473dc0_35 *)sub_144e238f0(v107->f0x9c_32);
            if ((uint8_t)(uint64_t)rax != 0) {
                rax = (struct s_145473dc0_35 *)sub_140c24aa0(v107);
                if (rax != NULL) {
                    a2->f0x134_8 = 1;
                    a2->f0xff_8 = 1;
                    rax = (struct s_145473dc0_35 *)(((uint64_t)rax & 0xffffffffffffff00) | 1);
                }
            }
        }
        break;
    case 35:
        a2->f0x98_32 = 0x3f800000;
        a2->f0x135_8 = 0;
        a2->f0x100_8 = 1;
        rax = (struct s_145473dc0_35 *)a2->f0x150_64;
        if (rax == NULL || rax->f0x30_8 != 3) {
            return (uint64_t)rax;
        }
        v108 = rax->f0x9c_32;
        rax = (struct s_145473dc0_35 *)sub_144e238f0(v108);
        if ((uint8_t)(uint64_t)rax != 0) {
            rax = (struct s_145473dc0_35 *)sub_144e58980(v108);
            if (rax == NULL) {
                v109 = ((uint128_t (*)(FD_ANYARGS))sub_1404c2c90)(v108,   &rax);
                if (as_f32((uint32_t)v109) > 0.0f) {
                    a2->f0x98_32 = v109;
                    a2->f0x135_8 = 1;
                    a2->f0x100_8 = 1;
                    rax = (struct s_145473dc0_35 *)(((uint64_t)rax & 0xffffffffffffff00) | 1);
                }
            }
        }
        break;
    case 36:
        a2->f0x9c_32 = 0;
        a2->f0x136_8 = 1;
        a2->f0x101_8 = 1;
        rax = (struct s_145473dc0_35 *)sub_144edb7b0(*(uint32_u *)(a2->f0x148_64 + 156));
        if (rax != NULL) {
            rax = (struct s_145473dc0_35 *)(uint64_t)*(uint32_u *)((void *)rax + 7460);
            a2->f0x9c_f32 = (float)(int64_t)rax * 0.001f;
            a2->f0x136_8 = 1;
            a2->f0x101_8 = 1;
        }
        break;
    case 37:
        a2->f0xa0_32 = 0;
        a2->f0x137_8 = 0;
        a2->f0x102_8 = 1;
        v110 = (struct s_145473dc0_32 *)a2->f0x148_64;
        v111 = (struct s_145473dc0_34 *)sub_144e59150(v110->f0x9c_32);
        if ((v111->f0x3d_8 & 0x41) == 0) {
            *(uint8_t *)local_98 = 0;
            rax = (struct s_145473dc0_35 *)sub_140b1d620(v110, 0x14219a00, local_98);
            if ((uint8_t)(uint64_t)rax != 0 && (*(uint8_t *)local_98 & 1) != 0) {
                a2->f0xa0_32 = 0x3f800000;
                a2->f0x137_8 = 1;
                a2->f0x102_8 = 1;
                rax = (struct s_145473dc0_35 *)(((uint64_t)rax & 0xffffffffffffff00) | 1);
            }
        } else {
            a2->f0xa0_32 = 0x3f800000;
            a2->f0x137_8 = 1;
            a2->f0x102_8 = 1;
            rax = (struct s_145473dc0_35 *)(((uint64_t)v111 & 0xffffffffffffff00) | 1);
        }
        break;
    case 38:
        a2->f0xa4_32 = 0x3f800000;
        a2->f0x138_8 = 0;
        a2->f0x103_8 = 1;
        v112 = (struct s_144edb730_0 *)sub_144fa1860(*(uint32_u *)(a2->f0x148_64 + 156));
        if (v112 != NULL) {
            rax = (struct s_145473dc0_35 *)sub_144edb730(v112, 159);
            if ((uint8_t)(uint64_t)rax != 0) break;
        }
        rax = (struct s_145473dc0_35 *)a2->f0x150_64;
        if (rax == NULL) {
            return (uint64_t)rax;
        }
        if (rax->f0x30_8 != 3) {
            return (uint64_t)rax;
        }
        v113 = rax->f0x9c_32;
        rax = (struct s_145473dc0_35 *)sub_144e52850(v113);
        if ((uint8_t)(uint64_t)rax != 0) {
            return (uint64_t)rax;
        }
        rax = (struct s_145473dc0_35 *)sub_145226dc0(v113);
        if (rax == NULL) {
            return (uint64_t)rax;
        }
        v114 = *(uint32_u *)((void *)rax + 1636);
        if (v114 == 0x1ffff) {
            return (uint64_t)rax;
        }
        v115 = *(ptr_u *)&g_14abb6918;
        v116 = v114 & 0x1ffff;
        v117 = *(uint32_u *)(v115->f0x28_64 + ((uint64_t)v116 << 2));
        if ((~v117 & v115->f0x30_32) != 0 || (v117 & 0x7fe0000) != (v114 & 0xfffe0000)) {
            rax = (struct s_145473dc0_35 *)(uint64_t)v116;
        } else {
            v118 = (void *)v115->f0x0_64;
            if (v118 == NULL) {
                rax = (struct s_145473dc0_35 *)(uint64_t)v116;
            } else {
                v119 = v116 * v115->f0x8_32;
                *(uint32_u *)local_98 = 0x3f800000;
                rax = (struct s_145473dc0_35 *)sub_140b1e0d0(v118 + v119, a2, local_98);
                if ((uint8_t)(uint64_t)rax != 0) {
                    a2->f0xa4_32 = *(uint32_u *)local_98;
                    a2->f0x138_8 = 1;
                    a2->f0x103_8 = 1;
                    rax = (struct s_145473dc0_35 *)(((uint64_t)rax & 0xffffffffffffff00) | 1);
                }
            }
        }
        break;
    case 39:
        a2->f0xa8_32 = 0;
        a2->f0x139_8 = 0;
        a2->f0x104_8 = 1;
        rax = (struct s_145473dc0_35 *)sub_144d9f7c0(*(uint32_u *)(a2->f0x148_64 + 156));
        if (rax != NULL) {
            v120 = (struct s_145473dc0_62 *)sub_144edcaf0(rax);
            v121 = *(uint32_u *)((void *)rax + 5276);
            v122 = v120->f0xc_32;
            v123 = v121 > v122 ? v121 : v122;
            a2->f0xa8_f32 = (float)v123;
            a2->f0x139_8 = 1;
            a2->f0x104_8 = 1;
            rax = (struct s_145473dc0_35 *)(((uint64_t)v123 & 0xffffffffffffff00) | 1);
        }
        break;
    case 40:
        a2->f0xac_32 = 0;
        a2->f0x13a_8 = 0;
        a2->f0x105_8 = 1;
        v124 = a2->f0x150_64;
        if (v124 == 0) {
            rax = (struct s_145473dc0_35 *)&g_146758530;
            return (uint64_t)rax;
        }
        rax = (struct s_145473dc0_35 *)sub_145311f50(*(uint32_u *)(a2->f0x148_64 + 156));
        if (rax == NULL) {
            return (uint64_t)rax;
        }
        rax = (struct s_145473dc0_35 *)sub_1451d0260(rax, v124);
        if (rax == NULL) {
            return (uint64_t)rax;
        }
        v125 = *(ptr_u *)rax;
        if (v125 != NULL) {
            v125 = (struct s_145473dc0_83 *)sub_144ed0b20(v125->f0xc_32);
            if (v125 != NULL && (v125->f0x214_8 & 4) != 0) {
                a2->f0xac_32 = 0x3f800000;
                goto L_b257;
            }
        }
        if (*(int8_t *)((void *)rax + 139) > -1 || (*(uint8_t *)((void *)rax + 140) & 1) != 0) {
            rax = (struct s_145473dc0_35 *)v125;
            break;
        }
        a2->f0xac_32 = 0x40000000;
    L_b257:
        a2->f0x13a_8 = 1;
        a2->f0x105_8 = 1;
        rax = (struct s_145473dc0_35 *)(((uint64_t)v125 & 0xffffffffffffff00) | 1);
        break;
    case 41:
        a2->f0xb0_32 = 0;
        a2->f0x13b_8 = 0;
        a2->f0x106_8 = 1;
        rax = (struct s_145473dc0_35 *)a2->f0x150_64;
        if (rax == NULL || rax->f0x30_8 != 3) {
            return (uint64_t)rax;
        }
        rax = (struct s_145473dc0_35 *)sub_144da6540(rax->f0x9c_32);
        if (rax == NULL) {
            return (uint64_t)rax;
        }
        rax = *(ptr_u *)((void *)rax + 4296);
        if (rax == NULL) {
            return (uint64_t)rax;
        }
        v126 = sub_140b1d310(*(uint32_u *)((void *)rax + 2752));
        if ((uint8_t)v126 != 0) {
            v127 = 0x3f800000;
        } else {
            v127 = 0;
        }
        a2->f0xb0_32 = v127;
        a2->f0x13b_8 = 1;
        a2->f0x106_8 = 1;
        rax = (struct s_145473dc0_35 *)((v126 & 0xffffffffffffff00) | 1);
        break;
    case 42:
        a2->f0xb4_32 = 0x3f800000;
        a2->f0x13c_8 = 0;
        a2->f0x107_8 = 1;
        rax = (struct s_145473dc0_35 *)sub_144e72580(*(uint32_u *)(a2->f0x148_64 + 156));
        if ((uint8_t)(uint64_t)rax != 0) {
            a2->f0x13c_8 = 1;
            a2->f0x107_8 = 1;
            rax = (struct s_145473dc0_35 *)(((uint64_t)rax & 0xffffffffffffff00) | 1);
        }
        break;
    case 43:
        a2->f0xb8_32 = 0;
        a2->f0x13d_8 = 1;
        a2->f0x108_8 = 1;
        v128 = (struct s_145473dc0_32 *)a2->f0x148_64;
        rax = (struct s_145473dc0_35 *)sub_144fcdf30(v128);
        if (rax == NULL) {
            return (uint64_t)rax;
        }
        a2->f0xb8_32 = *(uint32_u *)((void *)rax + 0xace4);
        a2->f0x13d_8 = 1;
        a2->f0x108_8 = 1;
        if ((v128->f0xe8_32 & 0x380000) != 0x180000 && *(uint32_u *)((void *)rax + 0xb224) == 6) {
            v129 = sub_144fd53c0();
            rax = (struct s_145473dc0_35 *)(uint64_t)(uint32_t)sub_144dc06d0(*(uint32_u *)((void *)rax + 0xb228), (uint32_t)v129);
            v130 = (float)(int64_t)rax * 0.001f;
            if (v130 > 30.0f) {
                a2->f0xb8_f32 = v130 + -30.0f;
                a2->f0x13d_8 = 1;
                a2->f0x108_8 = 1;
                rax = (struct s_145473dc0_35 *)(((uint64_t)rax & 0xffffffffffffff00) | 1);
            }
        }
        break;
    case 44:
        a2->f0xbc_32 = 0x3f800000;
        a2->f0x13e_8 = 0;
        a2->f0x109_8 = 1;
        rax = (struct s_145473dc0_35 *)sub_144dd7510(*(uint32_u *)(a2->f0x148_64 + 156));
        if (rax != NULL && *(uint8_t *)((void *)rax + 250) == 5) {
            a2->f0x13e_8 = 1;
            a2->f0x109_8 = 1;
            rax = (struct s_145473dc0_35 *)(((uint64_t)rax & 0xffffffffffffff00) | 1);
        }
        break;
    case 45:
        a2->f0xc0_32 = 0;
        a2->f0x13f_8 = 0;
        a2->f0x10a_8 = 1;
        v131 = (struct s_145473dc0_40 *)a2->f0x158_64;
        if (v131 == NULL) {
            rax = (struct s_145473dc0_35 *)&g_146758530;
            return (uint64_t)rax;
        }
        ((void (*)(FD_ANYARGS))sub_140c91820)(v131,   &v132);
        v133 = *(uint32_u *)(a2->f0x148_64 + 156);
        rax = (struct s_145473dc0_35 *)sub_144f3a1d0(v133);
        if (rax == NULL) {
            return (uint64_t)rax;
        }
        v134 = *(float_u *)((void *)rax + 5544);
        rax = (struct s_145473dc0_35 *)sub_144f3aef0(v133);
        if (rax == NULL) {
            return (uint64_t)rax;
        }
        v135 = sub_1450e52e0((void *)rax + 16, 45);
        v136 = sub_1452da5b0((uint32_t)v135, *(uint32_u *)&g_14abbef40);
        if (0.0f > v134) {
            v137 = f32_fma(-as_f32((uint32_t)v136), as_f32((uint32_t)v132), v134);
            v138 = v137;
            v139 = 0.0f;
        } else {
            if (!(v134 > 0.0f)) {
                v140 = (uint128_t)as_u32(v134);
                goto L_b34;
            }
            v137 = f32_fma(as_f32((uint32_t)v136), as_f32((uint32_t)v132), v134);
            v138 = 0.0f;
            v139 = v137;
        }
        if (v138 > v139) {
            v141 = ((int32_t (*)(FD_ANYARGS))sub_140b1d370)(a2->f0x158_64,   &v142);
            v143 = as_f32((uint32_t)v142);
            v144 = 1.0f - v143;
            v145 = insert128(0x3f800000, (uint32_t)-(int32_t)(v144 < 0.0f), 0, 32);
            v146 = insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v144)), 0, 32);
            goto L_b36;
        }
        v140 = (uint128_t)as_u32(v137);
    L_b34:
        v141 = ((int32_t (*)(FD_ANYARGS))sub_140b1d370)(a2->f0x158_64,   &v147);
        if (!(as_f32((uint32_t)v140) > 0.0f)) {
            v148 = as_f32((uint32_t)v147);
            v149 = 1.0f - v148;
            v145 = insert128(0x3f800000, (uint32_t)-(int32_t)(v149 < 0.0f), 0, 32);
            v146 = insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v149)), 0, 32);
        } else {
            v141 = ((int32_t (*)(FD_ANYARGS))sub_140b1d720)(a2->f0x158_64,   &v150);
            v151 = f32_fma(as_f32((uint32_t)v147) - as_f32((uint32_t)v150), as_f32((uint32_t)v140), 1.0f - as_f32((uint32_t)v147));
            v145 = insert128(v140, (uint32_t)-(int32_t)(v151 < 0.0f), 0, 32);
            v146 = insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v151)), 0, 32);
        }
    L_b36:
        a2->f0xc0_32 = ~v145 & v146;
        a2->f0x13f_8 = 1;
        a2->f0x10a_8 = 1;
        rax = (struct s_145473dc0_35 *)((v141 & 0xffffffffffffff00) | 1);
        break;
    case 46:
        a2->f0xc4_32 = 0;
        a2->f0x140_8 = 0;
        a2->f0x10b_8 = 1;
        if (a2->f0x10a_8 == 0) {
            a2->f0x13f_8 = 0;
            a2->f0xc0_32 = 0xc479c000;
            a2->f0x10a_8 = 1;
            v152 = *(uint64_u *)&g_1487659e0;
            v153 = *(uint64_u *)&g_1487659e8;
            if (v152 != 0) {
                rax = (struct s_145473dc0_35 *)((fn_t)v153)(v152, 46, a2);
            } else {
                rax = (struct s_145473dc0_35 *)((fn_t)v153)(46);
            }
        } else {
            rax = (struct s_145473dc0_35 *)&g_146758530;
        }
        if (a2->f0x13f_8 != 1) {
            return (uint64_t)rax;
        }
        v154 = (struct s_145473dc0_40 *)a2->f0x158_64;
        if (v154 == NULL) {
            return (uint64_t)rax;
        }
        v155 = a2->f0xc0_f32;
        v156 = v155 * v155;
        v157 = ((int32_t (*)(FD_ANYARGS))sub_140c919f0)(v154,   &v158);
        v159 = f32_fma(-v156, 1.25f, 1.25f) * as_f32((uint32_t)v158) * a2->f0x160_f32;
        if (v159 * 0.008333334f > 0.2f) {
            a2->f0xc4_f32 = 24.0f / v159;
        } else {
            a2->f0xc4_32 = 0x3f800000;
        }
        a2->f0x140_8 = 1;
        a2->f0x10b_8 = 1;
        rax = (struct s_145473dc0_35 *)((v157 & 0xffffffffffffff00) | 1);
        break;
    case 47:
        a2->f0xc8_32 = 0;
        a2->f0x141_8 = 0;
        a2->f0x10c_8 = 1;
        v160 = (struct s_145473dc0_32 *)a2->f0x148_64;
        rax = (struct s_145473dc0_35 *)sub_144fa1860(v160->f0x9c_32);
        if (rax == NULL || *(int8_t *)((void *)rax + 3650) > -1) {
            return (uint64_t)rax;
        }
        rax = (struct s_145473dc0_35 *)a2->f0x150_64;
        if (rax == NULL || rax->f0x30_8 != 3) {
            return (uint64_t)rax;
        }
        v161 = rax->f0x9c_32;
        rax = (struct s_145473dc0_35 *)sub_144e52850(v161);
        if ((uint8_t)(uint64_t)rax == 0) {
            return (uint64_t)rax;
        }
        rax = (struct s_145473dc0_35 *)sub_144da6540(v161);
        if (rax != NULL) {
            rax = *(ptr_u *)((void *)rax + 4296);
            if (rax != NULL) {
                v162 = sub_144fe8890(*(uint64_u *)((void *)rax + 8), *(uint32_u *)((void *)rax + 4032));
                v163 = (v162 == (uint64_t)v160) | (v162 == 0);
                if (v163 != 0) {
                    rax = (struct s_145473dc0_35 *)((v162 & 0xffffffffffffff00) | v163);
                } else {
                    a2->f0xc8_32 = 0x3f800000;
                    a2->f0x141_8 = 1;
                    a2->f0x10c_8 = 1;
                    rax = (struct s_145473dc0_35 *)((v162 & 0xffffffffffffff00) | 1);
                }
            }
        }
        break;
    case 48:
        a2->f0xcc_32 = 0;
        a2->f0x142_8 = 0;
        a2->f0x10d_8 = 1;
        rax = (struct s_145473dc0_35 *)sub_144fcdf30(a2->f0x148_64);
        if (rax != NULL) {
            a2->f0xcc_f32 = (float)*(int32_u *)((void *)rax + 0xb224);
            a2->f0x142_8 = 1;
            a2->f0x10d_8 = 1;
            rax = (struct s_145473dc0_35 *)(((uint64_t)rax & 0xffffffffffffff00) | 1);
        }
        break;
    case 49:
        a2->f0xd0_32 = 0;
        a2->f0x143_8 = 0;
        a2->f0x10e_8 = 1;
        rax = (struct s_145473dc0_35 *)sub_144f3a1d0(*(uint32_u *)(a2->f0x148_64 + 156));
        if (rax != NULL) {
            v164 = *(uint32_u *)((void *)rax + 5576);
            if (v164 == 0) {
                rax = (struct s_145473dc0_35 *)(uint64_t)v164;
            } else {
                a2->f0xd0_f32 = (float)(int64_t)(uint64_t)v164;
                a2->f0x143_8 = 1;
                a2->f0x10e_8 = 1;
                rax = (struct s_145473dc0_35 *)(((uint64_t)v164 & 0xffffffffffffff00) | 1);
            }
        }
        break;
    case 50:
        a2->f0xd4_32 = 0;
        a2->f0x144_8 = 0;
        a2->f0x10f_8 = 1;
        rax = (struct s_145473dc0_35 *)a2->f0x150_64;
        if (rax == NULL || rax->f0x30_8 != 3) {
            return (uint64_t)rax;
        }
        v165 = rax->f0x9c_32;
        rax = (struct s_145473dc0_35 *)sub_144e52850(v165);
        if ((uint8_t)(uint64_t)rax != 0) {
            rax = (struct s_145473dc0_35 *)sub_144da6540(v165);
            if (rax != NULL) {
                rax = *(ptr_u *)((void *)rax + 4216);
                if (rax != NULL) {
                    v166 = *(uint32_u *)((void *)rax + 408);
                    a2->f0xd4_f32 = (float)v166;
                    a2->f0x144_8 = 1;
                    a2->f0x10f_8 = 1;
                    rax = (struct s_145473dc0_35 *)(((uint64_t)v166 & 0xffffffffffffff00) | 1);
                }
            }
        }
        break;
    case 51:
        a2->f0xd8_32 = 0;
        a2->f0x145_8 = 0;
        a2->f0x110_8 = 1;
        rax = (struct s_145473dc0_35 *)a2->f0x150_64;
        if (rax != NULL && rax->f0x30_8 == 3) {
            rax = (struct s_145473dc0_35 *)sub_144d9f7c0(rax->f0x9c_32);
            if (rax != NULL) {
                v167 = (struct s_145473dc0_86 *)sub_144edcaf0(rax);
                v168 = *(uint32_u *)((void *)rax + 5276);
                v169 = v167->f0xc_32;
                v170 = v168 > v169 ? v168 : v169;
                a2->f0xd8_f32 = (float)v170;
                a2->f0x145_8 = 1;
                a2->f0x110_8 = 1;
                rax = (struct s_145473dc0_35 *)(((uint64_t)v170 & 0xffffffffffffff00) | 1);
            }
        }
        break;
    default:
        __unreachable();
    }
    return (uint64_t)rax;
}
