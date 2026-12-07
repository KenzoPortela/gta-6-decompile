#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143d68660.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/audio/audio_1400095a0.h"
#include "americas/src/sub_story/game/audio/audio_140013e80.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/physics/physics_140039400.h"
#include "americas/src/sub_story/game/audio/audio_140040580.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/control/control_14006e940.h"
#include "americas/src/sub_story/game/audio/audio_140073030.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/renderer/renderer_140134e10.h"
#include "americas/src/sub_story/game/task/ai_1401416f0.h"
#include "americas/src/sub_story/game/renderer/renderer_14015a810.h"
#include "americas/src/sub_story/game/network/network_140176410.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/physics/physics_1401f2520.h"
#include "americas/src/sub_story/game/task/ai_1402529b0.h"
#include "americas/src/sub_story/game/network/network_1403dc2f0.h"
#include "americas/src/sub_story/game/vfx/vfx_1404184a0.h"
#include "americas/src/sub_story/game/audio/audio_1404f7be0.h"
#include "americas/src/sub_story/game/network/network_140638420.h"
#include "americas/src/sub_story/game/network/network_1406894d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140b6ab70.h"
#include "americas/src/sub_story/game/renderer/renderer_140cd7670.h"
#include "americas/src/sub_story/game/network/network_140d3c860.h"
#include "americas/src/sub_story/game/renderer/renderer_140da15d0.h"
#include "americas/src/sub_story/game/streaming/streaming_140f451b0.h"
#include "americas/src/sub_story/game/peds/peds_1414498a0.h"
#include "americas/src/sub_story/game/task/ai_14144d810.h"
#include "americas/src/sub_story/game/renderer/renderer_141785ae0.h"
#include "americas/src/sub_story/game/network/network_141df6d80.h"
#include "americas/src/sub_story/game/audio/audio_1424e4580.h"
#include "americas/src/sub_story/game/renderer/ImposterExtents.h"
#include "americas/src/sub_story/game/animation/animation_142b89070.h"
#include "americas/src/sub_story/game/renderer/renderer_14329d660.h"
#include "americas/src/sub_story/game/camera/camera_14338ecc0.h"
#include "americas/src/sub_story/game/camera/camera_14338f4e0.h"
#include "americas/src/sub_story/game/scene/scene_143391ac0.h"
#include "americas/src/sub_story/game/scene/UTILITY.h"
#include "americas/src/sub_story/game/scene/scene_143cf0f00.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_144db7a10.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/task/ai_144e510e0.h"
#include "americas/src/sub_story/game/peds/peds_144e71130.h"
#include "americas/src/sub_story/game/physics/physics_144e74ba0.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/physics/physics_144ec6510.h"
#include "americas/src/sub_story/game/audio/audio_144f1aa40.h"
#include "americas/src/sub_story/game/peds/peds_144f65500.h"
#include "americas/src/sub_story/game/peds/peds_144f67c80.h"
#include "americas/src/sub_story/game/scene/scene_144f7c510.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/audio/audio_145025b00.h"
#include "americas/src/sub_story/game/network/network_14502b780.h"
#include "americas/src/sub_story/game/frontend/frontend_14503aea0.h"
#include "americas/src/sub_story/game/scene/scene_1450467f0.h"
#include "americas/src/sub_story/game/task/ai_1450b59a0.h"
#include "americas/src/sub_story/game/audio/audio_145104ea0.h"
#include "americas/src/sub_story/game/scene/scene_1451aa690.h"
#include "americas/src/sub_story/game/peds/peds_1451adff0.h"
#include "americas/src/sub_story/game/vfx/vfx_14525a2b0.h"
#include "americas/src/sub_story/game/network/network_1452d8c60.h"
#include "americas/src/sub_story/game/physics/physics_145318110.h"
#include "americas/src/sub_story/game/scene/scene_145383c80.h"
#include "americas/src/sub_story/game/peds/peds_14540c4c0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/peds/peds_1456abf80.h"
#include "americas/src/sub_story/game/audio/audio_145c0f240.h"

void sub_143d68660(void)
{
    uint32_t v1, v3, v4;
    struct s_143d68660_32 *v2;
    uint64_t v5;
    struct s_143d68660_33 *v6;
    uint32_t local_c;

    local_c = 0x1ffff;
    for (;;) {
        if ((uint8_t)sub_143cf1060(&local_c) == 0) break;
        v1 = local_c;
        if (v1 == 0x1ffff) continue;
        v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
        v3 = v1 & 0x1ffff;
        v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
        if ((~v4 & v2->f0x30_32) != 0) continue;
        if ((v4 & 0x7fe0000) != (v1 & 0xfffe0000)) continue;
        v5 = v2->f0x0_64;
        if (v5 == 0) continue;
        v6 = (struct s_143d68660_33 *)sub_14502b780(*(uint32_u *)(v5 + v3 * v2->f0x8_32 + 156));
        if (v6 != NULL && (v6->f0x250_8 & 0x20) != 0) {
            sub_140176410(v6, (v5 & 0xffffffffffff0000) | 3);
        }
    }
    *(uint32_u *)&g_1492e1a30 = 0;
    return;
}

void sub_143d68700(struct s_143d68700_0 *a1)
{
    void *v1, *v17, *v22, *v69, *v83, *v91, *v93, *v103, *v111, *v133, *v134;
    struct s_143d68700_33 *v2;
    int16_t v3, v4;
    struct s_143d68700_34 *v5;
    uint128_t v6, v10, v12, v13, v14, v18, v19, v21, v23, v24, v25, v26, v27, v29, v30, v31, v32, v33,
        v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v50, v51, v52, v53,
        v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v70, v71, v113, v114,
        v136, v137, v138, v139, v140, v141, v142, v143, v144;
    uint32_t v7, v72, v73, v74, v82, v94, v102, v146;
    uint64_t v8, v75, v84, v85, v86, v87, v89, v95, v104, v105, v106, v107, v109, v119, v120, v122, v123,
        v124, v127, v129, v132, v145, v148, v149, v151, v152, v155, v157, v160, v161, v162;
    struct s_1450b59a0_1 *v9;
    float v11, v15, v16, v20, v28, v49, v135;
    v256_t v76, v77, v78, v79, v80, v81, v96, v97, v98, v99, v100, v101;
    uint16_t v88, v108, v117, v121, v128, v147, v156;
    struct s_143d68700_54 *v90, *v92;
    struct s_143d68700_55 *v110, *v112;
    struct s_140da2d70_0 *v115;
    uint8_t v116;
    struct s_143d68700_40 *v118;
    struct s_143d68700_43 *v125;
    struct s_143d68700_41 *v126;
    struct s_143d68700_46 *v130;
    struct s_143d68700_44 *v131;
    struct s_143d68700_47 *v150;
    struct s_143d68700_50 *v153;
    struct s_143d68700_48 *v154;
    struct s_143d68700_53 *v158;
    struct s_143d68700_51 *v159;
    uint8_t local_1838[37];
    uint8_t local_1808[72];
    uint8_t local_17c0[40];
    uint128_t local_1798;
    uint128_t local_1788;
    uint128_t local_1778;
    uint128_t local_1768;
    uint128_t local_1758;
    uint8_t local_1748[64];
    uint8_t local_1708[64];
    uint8_t local_16c8[40];
    uint8_t local_16a0[1133];
    uint8_t local_1228[400];
    uint8_t local_1098[572];
    uint8_t local_e58[40];
    uint8_t local_e30[1240];
    uint8_t local_958[40];
    uint8_t local_930[1133];
    uint8_t local_4b8[400];
    uint8_t local_328[572];

    __chkstk();
    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    v2 = ((struct s_143d68700_33 *)(*(ptr_u *)*(uint64_u *)(*(uint64_u *)(((char *)(v1)) + 32) + 248)));
    v3 = v2->f0xca_16;
    v4 = v2->f0xf0_16;
    v5 = (struct s_143d68700_34 *)sub_144e258f0(((struct s_1400016d0_33 *)(v1)));
    if (v4 == -1 || v3 == -1) {
        return;
    }
    if (__builtin_expect(!!(v5 == NULL), 1)) {
        return;
    }
    if (__builtin_expect(!!((uint8_t)sub_145318110(((struct s_140007c20_0 *)(v5->f0x170_64)), (uint32_t)v3) == 0), 1)) {
        return;
    }
    sub_145025b00(local_1708, ((struct s_1400016d0_33 *)(v1)), (uint32_t)v4, 0, 0, 1);
    sub_145025b00(local_1748, ((struct s_1400016d0_33 *)(v1)), (uint32_t)v3, 0, 0, 1);
    v6 = *(uint128_t *)&local_1708[48];
    sub_14540c4c0(v5, ((struct s_1402c5990_0 *)(local_17c0)), (uint32_t)v3);
    v7 = *(uint32_u *)local_17c0;
    v8 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v7 << 4);
    if (*(uint16_u *)(v8 + 8) != (uint16_t)(v7 >> 16)) {
        v9 = NULL;
    } else {
        v9 = ((struct s_14002cd70_0 *)(*(ptr_u *)v8));
    }
    v10 = *(uint128_t *)&local_1748[48];
    v11 = a1->f0x164_f32;
    *(uint128_t *)&local_1808[48] = v6;
    *(uint64_u *)&local_1808[64] = (uint16_t)v7;
    v12 = v_fsub32x4(v10, *(uint128_u *)&local_1708[48]);
    v13 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
    v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
    v15 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7)));
    v16 = as_f32(rsqrtss(as_u32(v15)));
    v17 = ((char *)(v1)) + 64;
    v18 = *(uint128_t *)v17;
    v19 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v15), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v16 * v16 * v15, -0.5f, 0.5f), v16, v16) * v15), 0, 32);
    *(uint128_t *)&local_17c0[24] = v19;
    v20 = as_f32((uint32_t)v19) + 0.3f;
    *(uint128_t *)&local_17c0[8] = insert128(v19, as_u32(v20), 0, 32);
    v21 = v_shuffle32x4((uint128_t)as_u32(v20), (uint128_t)as_u32(v20), 0, 0, 0, 0);
    v22 = ((char *)(v1)) + 80;
    v23 = *(uint128_t *)v22;
    v24 = v_shuffle32x4(v23, v23, 2, 0, 5, 7);
    v25 = v_shuffle32x4(v23, v23, 1, 2, 4, 7);
    if (__builtin_expect(!!(0.0f > v11 || (v26 = v_shuffle32x4(v_fmul32x4(v23, *(uint128_u *)&local_1748[16]), 0, 0, 1, 2, 7), v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7)), 0.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7))))), 1)) {
        v28 = *(float_u *)&g_149e494d8;
        v29 = (uint128_t)as_u32(v28 * -0.005555555f);
        v30 = v_shuffle32x4(v29, v29, 0, 0, 0, 0);
        v31 = (uint128_t)as_u32(v28 * -0.008726646f);
        v32 = v_fadd32x4((v30 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000), v30);
        v33 = v_ftosi_rtz32x4(v32);
        v34 = v_sitof32x4(v33);
        v35 = v_fmuladd32x4(v34, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v34, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v31, v31, 0, 0, 0, 0)));
        v36 = v_fmul32x4(v35, v35);
        v37 = v_fmuladd32x4(v_fmul32x4(v36, v35), v_fmuladd32x4(v36, v_fmuladd32x4(v36, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v35);
        v38 = v33 & u128(0x100000001, 0x100000001);
        v39 = v_fmuladd32x4(v36, v_fmuladd32x4(v36, v_fmuladd32x4(v36, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v40 = v_select32x4(v_eq32x4(v38, 0), v37, v39);
        v41 = v_select32x4(v_sub32x4(0, v38), v37, v39);
        v42 = v_select32x4(v_eq32x4(v_sub32x4(v33, v_eq32x4(v32, v32)) & u128(0x200000002, 0x200000002), 0), v41, v41 ^ u128(0x8000000080000000, 0x8000000080000000));
        v43 = v_shuffle32x4(v_fmul32x4(v_select32x4(v_eq32x4(v33 & u128(0x200000002, 0x200000002), 0), v40, v40 ^ u128(0x8000000080000000, 0x8000000080000000)), v18), v42, 0, 1, 2, 7);
        v44 = v_shuffle32x4(v43, v43, 1, 2, 4, 7);
        v45 = v_shuffle32x4(v43, v43, 2, 0, 5, 7);
        v46 = v_fmuladd32x4(v45, v25, v_fneg32x4(v_fmul32x4(v44, v24)));
        v47 = v_fadd32x4(v46, v46);
        v48 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v45), v_shuffle32x4(v47, v47, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v47, v47, 2, 0, 5, 7), v44)), v_fmuladd32x4(v47, v_shuffle32x4(v42, v42, 3, 3, 7, 7), v_fneg32x4(v23)));
    } else {
        v49 = *(float_u *)&g_149e494d4;
        v50 = (uint128_t)as_u32(v49 * 0.005555555f);
        v51 = v_shuffle32x4(v50, v50, 0, 0, 0, 0);
        v52 = (uint128_t)as_u32(v49 * 0.008726646f);
        v53 = (v51 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
        v54 = v_ftosi_rtz32x4(v_fadd32x4(v51, v53));
        v55 = v_sitof32x4(v54);
        v56 = v_fmuladd32x4(v55, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v55, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v52, v52, 0, 0, 0, 0)));
        v57 = v_fmul32x4(v56, v56);
        v58 = v_fmuladd32x4(v57, v_fmuladd32x4(v57, v_fmuladd32x4(v57, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v59 = v54 & u128(0x100000001, 0x100000001);
        v60 = v_fmuladd32x4(v_fmuladd32x4(v57, v_fmuladd32x4(v57, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v_fmul32x4(v56, v57), v56);
        v61 = v_select32x4(v_sub32x4(0, v59), v60, v58);
        v62 = v_select32x4(v_eq32x4(v59, 0), v60, v58);
        v63 = v_select32x4(v_eq32x4(v_sub32x4(v54, v_eq32x4(v53, v53)) & u128(0x200000002, 0x200000002), 0), v61, v61 ^ u128(0x8000000080000000, 0x8000000080000000));
        v64 = v_shuffle32x4(v_fmul32x4(v_select32x4(v_eq32x4(v54 & u128(0x200000002, 0x200000002), 0), v62, v62 ^ u128(0x8000000080000000, 0x8000000080000000)), v18), v63, 0, 1, 2, 7);
        v65 = v_shuffle32x4(v64, v64, 1, 2, 4, 7);
        v66 = v_fneg32x4(v_shuffle32x4(v64, v64, 2, 0, 5, 7));
        v67 = v_fmuladd32x4(v66, v25, v_fmul32x4(v65, v24));
        v68 = v_fadd32x4(v67, v67);
        v48 = v_fadd32x4(v_fmuladd32x4(v68, v_shuffle32x4(v63, v63, 3, 3, 7, 7), v23), v_fmuladd32x4(v66, v_shuffle32x4(v68, v68, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v68, v68, 2, 0, 5, 7), v65)));
    }
    v69 = ((char *)(v1)) + 96;
    v70 = *(uint128_t *)v69;
    v71 = *(uint128_t *)&local_1808[48];
    v72 = *(uint128_u *)&g_149e494dc;
    v73 = *(uint128_t *)&g_149e494e0;
    *(uint128_t *)local_1838 = 0;
    *(uint64_u *)&local_1838[16] = 0;
    *(uint64_u *)&local_1838[24] = 0x20ffffffff;
    *(uint64_u *)&local_1808[16] = 0;
    *(uint128_t *)local_1808 = 0;
    *(uint64_u *)&local_1808[24] = 0x20ffffffff;
    *(uint32_u *)&local_1838[32] = 0;
    *(uint32_u *)&local_1808[32] = 0;
    *(uint8_t *)&local_1838[36] = 0;
    *(uint8_t *)&local_1808[36] = 0;
    *(uint32_u *)&local_4b8[368] = 0;
    *(uint128_u *)&local_4b8[376] = 0;
    *(ptr_u *)&local_4b8[392] = local_328;
    *(uint32_u *)&local_4b8[384] = 6;
    *(uint64_u *)&local_328[48] = 128;
    *(uint32_u *)&local_328[568] = 0;
    sub_1451ae520(((struct s_14010a590_0 *)(local_16c8)));
    if (*(uint8_t *)(*(uint64_u *)local_16c8 + 30) != 3) {
        memcpy(local_958, local_16c8, 1264);
    } else {
        v74 = *(uint32_u *)&local_16c8[36];
        *(v256_u *)local_958 = *(v256_u *)local_16c8;
        *(uint64_u *)&local_958[32] = 256;
        if (v74 != 0) {
            v75 = (uint64_t)v74 << 2;
            if (v74 >= 257) {
                *(uint32_u *)&local_958[32] = v74;
            }
            memcpy(local_930, local_16a0, v75);
            *(uint32_u *)&local_958[36] = v74;
        }
        v76 = *(v256_u *)&local_16a0[1024];
        v77 = *(v256_u *)&local_16a0[1101];
        v78 = *(v256_u *)&local_16a0[1088];
        *(v256_u *)&local_930[1056] = *(v256_u *)&local_16a0[1056];
        v79 = *(v256_u *)local_1228;
        *(v256_u *)&local_930[1101] = v77;
        *(v256_u *)&local_930[1088] = v78;
        *(v256_u *)&local_930[1024] = v76;
        v80 = *(v256_u *)&local_1228[32];
        *(v256_u *)local_4b8 = v79;
        v81 = *(v256_u *)&local_1228[48];
        *(v256_u *)&local_4b8[32] = v80;
        *(v256_u *)&local_4b8[48] = v81;
    }
    *(ptr_u *)local_958 = local_4b8;
    v82 = *(uint32_u *)&local_1838[32];
    *(ptr_u *)&local_4b8[376] = local_1838;
    if (__builtin_expect(!!(v82 == 3), 0)) {
        sub_144e71130(*(uint32_u *)&local_1838[24]);
        *(uint16_u *)&local_1838[30] = 0;
        *(uint32_u *)&local_1838[32] = 0;
        v83 = *(ptr_u *)local_1838;
        if (v83 == NULL) goto L_b97;
        memset(v83, 0, (uint32_t)*(uint16_u *)&local_1838[28] << 6);
        if (*(uint16_u *)&local_1838[28] != 0) {
            v84 = 0;
            v85 = 42;
            do {
                v84 = v84 + 1;
                v86 = *(uint64_u *)local_1838 + v85;
                *(uint64_u *)(v86 - 10) = 0xffffffff00000000;
                *(uint8_t *)v86 = 0;
                *(uint16_u *)(v86 - 2) = 0xffff;
                v85 = v85 + 64;
            } while (v84 < *(uint16_u *)&local_1838[28]);
        }
    }
    v87 = *(uint64_u *)local_1838;
    if (__builtin_expect(!!(v87 == 0), 0)) {
    L_b97:
        sub_144ec6720();
        v88 = *(uint16_u *)&local_1838[28];
        v89 = (uint32_t)v88 << 6;
        v90 = (struct s_143d68700_54 *)sub_144f97130(v89);
        if (__builtin_expect(!!(v88 != 0 && v90 != NULL), 1)) {
            v91 = ((char *)((void *)v90)) + v89;
            v92 = v90;
            do {
                *(v256_u *)(((char *)((void *)v92)) + 16) = v256(0, 0, 0, 0);
                *(v256_u *)v92 = v256(0, 0, 0, 0);
                v92->f0x20_64 = 0xffffffff00000000;
                v92->f0x28_16 = 0xffff;
                v92 = ((struct s_1400dd220_37 *)(((char *)((void *)v92)) + 64));
            } while (v92 != v91);
        }
        *(ptr_u *)local_1838 = v90;
        sub_144ec6670();
        *(uint8_t *)&local_1838[36] = 1;
        v87 = *(uint64_u *)local_1838;
    }
    sub_144f65500(((struct class_146208640 *)(*(uint64_u *)local_958)), ((void *)(v87)), *(uint16_u *)&local_1838[28], 0);
    *(ptr_u *)(*(uint64_u *)local_958 + 16) = local_1838;
    v93 = (void *)sub_144febb80(local_958);
    local_1778 = v_fmuladd32x4(v21, v70, v71);
    local_1768 = v71;
    ((void (*)(FD_ANYARGS))sub_1451ae4b0)(v93, &local_1768, &local_1778, 0);
    *(uint32_u *)&local_4b8[368] = 1;
    sub_1401f2520(((struct s_140095710_0 *)(local_958)), v9);
    *(uint32_u *)&local_1228[368] = 0;
    *(uint128_u *)&local_1228[376] = 0;
    *(ptr_u *)&local_1228[392] = local_1098;
    *(uint32_u *)&local_1228[384] = 6;
    *(uint64_u *)&local_1098[48] = 128;
    *(uint32_u *)&local_1098[568] = 0;
    sub_140da2e30(((struct s_140da2e30_0 *)(local_e58)));
    if (*(uint8_t *)(*(uint64_u *)local_e58 + 30) != 3) {
        memcpy(local_16c8, local_e58, 1280);
    } else {
        v94 = *(uint32_u *)&local_e58[36];
        *(v256_u *)local_16c8 = *(v256_u *)local_e58;
        *(uint64_u *)&local_16c8[32] = 256;
        if (v94 != 0) {
            v95 = (uint64_t)v94 << 2;
            if (v94 >= 257) {
                *(uint32_u *)&local_16c8[32] = v94;
            }
            memcpy(local_16a0, local_e30, v95);
            *(uint32_u *)&local_16c8[36] = v94;
        }
        v96 = *(v256_u *)&local_e30[1024];
        v97 = *(v256_u *)&local_e30[1101];
        v98 = *(v256_u *)&local_e30[1088];
        *(v256_u *)&local_16a0[1056] = *(v256_u *)&local_e30[1056];
        v99 = *(v256_u *)&local_e30[1144];
        *(v256_u *)&local_16a0[1101] = v97;
        *(v256_u *)&local_16a0[1088] = v98;
        *(v256_u *)&local_16a0[1024] = v96;
        v100 = *(v256_u *)&local_e30[1176];
        *(v256_u *)local_1228 = v99;
        v101 = *(v256_u *)&local_e30[1208];
        *(v256_u *)&local_1228[32] = v100;
        *(v256_u *)&local_1228[64] = v101;
    }
    *(ptr_u *)local_16c8 = local_1228;
    v102 = *(uint32_u *)&local_1808[32];
    *(ptr_u *)&local_1228[376] = local_1808;
    if (__builtin_expect(!!(v102 == 3), 0)) {
        sub_144e71130(*(uint32_u *)&local_1808[24]);
        *(uint16_u *)&local_1808[30] = 0;
        *(uint32_u *)&local_1808[32] = 0;
        v103 = *(ptr_u *)local_1808;
        if (v103 == NULL) goto L_b107;
        memset(v103, 0, (uint32_t)*(uint16_u *)&local_1808[28] << 6);
        if (*(uint16_u *)&local_1808[28] != 0) {
            v104 = 0;
            v105 = 42;
            do {
                v104 = v104 + 1;
                v106 = *(uint64_u *)local_1808 + v105;
                *(uint64_u *)(v106 - 10) = 0xffffffff00000000;
                *(uint8_t *)v106 = 0;
                *(uint16_u *)(v106 - 2) = 0xffff;
                v105 = v105 + 64;
            } while (v104 < *(uint16_u *)&local_1808[28]);
        }
    }
    v107 = *(uint64_u *)local_1808;
    if (__builtin_expect(!!(v107 == 0), 0)) {
    L_b107:
        sub_144ec6720();
        v108 = *(uint16_u *)&local_1808[28];
        v109 = (uint32_t)v108 << 6;
        v110 = (struct s_143d68700_55 *)sub_144f97130(v109);
        if (__builtin_expect(!!(v108 != 0 && v110 != NULL), 1)) {
            v111 = ((char *)((void *)v110)) + v109;
            v112 = v110;
            do {
                *(v256_u *)(((char *)((void *)v112)) + 16) = v256(0, 0, 0, 0);
                *(v256_u *)v112 = v256(0, 0, 0, 0);
                v112->f0x20_64 = 0xffffffff00000000;
                v112->f0x28_16 = 0xffff;
                v112 = ((struct s_1400dd220_37 *)(((char *)((void *)v112)) + 64));
            } while (v112 != v111);
        }
        *(ptr_u *)local_1808 = v110;
        sub_144ec6670();
        *(uint8_t *)&local_1808[36] = 1;
        v107 = *(uint64_u *)local_1808;
    }
    sub_144f65500(((struct class_146208640 *)(*(uint64_u *)local_16c8)), ((void *)(v107)), *(uint16_u *)&local_1808[28], 0);
    *(ptr_u *)(*(uint64_u *)local_16c8 + 16) = local_1808;
    *(uint32_u *)&local_1228[368] = 1;
    sub_1401f2520(((struct s_140095710_0 *)(local_16c8)), v9);
    v113 = v73;
    v114 = v72;
    v115 = (struct s_140da2d70_0 *)sub_144febb80(local_16c8);
    *(uint128_t *)local_e58 = v_shuffle32x4(v113, v113, 0, 0, 0, 0);
    local_1758 = v_shuffle32x4(v114, v114, 0, 0, 0, 0);
    local_1798 = v_fmuladd32x4(v48, v21, v71);
    local_1788 = v71;
    sub_140da2d70(v115, &local_1788, &local_1798, &local_1758, ((uint64_t)(local_e58)));
    if (__builtin_expect(!!((v5->f0x156_8 & 0xfe) == 2), 0)) {
        *(uint128_t *)(((char *)((void *)a1)) + 336) = 0;
    } else {
        a1->f0x144_32 = 0x3f800000;
        if ((uint8_t)sub_1400d0610(((struct s_140095710_0 *)(local_958)), 0) == 0 || *(uint16_u *)&local_1838[28] == 0) {
            v116 = 0;
        } else {
            v117 = *(uint16_u *)&local_17c0[4];
            v118 = ((struct s_1400095a0_32 *)(*(ptr_u *)&g_14abbf348));
            v119 = (uint32_t)*(uint64_u *)&local_1808[64] << 4;
            *(uint16_u *)&local_1808[48] = v117;
            v120 = 0;
            v121 = v117;
            do {
                v122 = (uint64_t)(uint32_t)v120 << 6;
                v123 = *(uint64_u *)(*(uint64_u *)local_1838 + v122 + 32);
                v124 = v118->f0x28_64 + ((uint32_t)(uint16_t)v123 << 4);
                if (__builtin_expect(!!(*(uint16_u *)(v124 + 8) != (uint16_t)(v123 >> 16)), 0)) {
                    v125 = NULL;
                } else {
                    v126 = ((struct s_143d68700_41 *)(*(ptr_u *)v124));
                    if (v126 == NULL) {
                        v125 = NULL;
                    } else {
                        v125 = ((struct s_140039400_35 *)(*(ptr_u *)(v126->f0x8_64 + 32)));
                        if (v125 != NULL) {
                            v127 = v123 >> 32;
                            if ((uint16_t)(v123 >> 32) != 0xfffe && v125->f0x10_8 == 6) {
                                v128 = (uint16_t)sub_1403dc2f0(v126, v127);
                                if (v128 == 0xffff) {
                                    v121 = *(uint16_u *)&local_1808[48];
                                    v125 = NULL;
                                } else {
                                    v121 = *(uint16_u *)&local_1808[48];
                                    if (v128 >= v125->f0x9a_16) {
                                        v125 = NULL;
                                    } else {
                                        v125 = ((struct s_140039400_35 *)(*(ptr_u *)(v125->f0x70_64 + ((uint64_t)v128 << 3))));
                                    }
                                }
                            }
                        }
                    }
                }
                v118 = ((struct s_1400095a0_32 *)(*(ptr_u *)&g_14abbf348));
                v129 = v118->f0x28_64 + v119;
                if (*(uint16_u *)(v129 + 8) != (uint16_t)(v7 >> 16)) {
                    v130 = NULL;
                } else {
                    v131 = ((struct s_143d68700_44 *)(*(ptr_u *)v129));
                    if (v131 == NULL) {
                        v130 = NULL;
                    } else {
                        v130 = ((struct s_140039400_35 *)(*(ptr_u *)(v131->f0x8_64 + 32)));
                        if (v130 != NULL) {
                            if (((v130->f0x10_8 != 6) | (v121 == 0xfffe)) == 0) {
                                v132 = ((uint64_t)(sub_1403dc2f0(v131, v121)));
                                v118 = ((struct s_1400095a0_32 *)(*(ptr_u *)&g_14abbf348));
                                if ((uint16_t)v132 == 0xffff || (uint16_t)v132 >= v130->f0x9a_16) {
                                    v130 = NULL;
                                } else {
                                    v130 = ((struct s_140039400_35 *)(*(ptr_u *)(v130->f0x70_64 + ((uint64_t)(uint16_t)v132 << 3))));
                                }
                                v121 = *(uint16_u *)&local_1808[48];
                            }
                        }
                    }
                }
                if ((void *)v125 == v130) {
                    v133 = *(ptr_u *)local_1838;
                    v134 = ((char *)(v133)) + v122;
                    v135 = as_f32((uint32_t)sub_144e8f130(insert128(0xbe99999a, as_u32(-0.3f / *(float_u *)&local_17c0[8] + *(float_u *)(((char *)(v134)) + 44)), 0, 32), 0.0f, *(uint128_t *)&local_17c0[24]));
                    a1->f0x144_32 = (uint32_t)~(int32_t)-(int32_t)(v135 < 0.0f) & as_u32(f32_min_x86(1.0f, v135));
                    v136 = *(uint128_t *)v17;
                    v137 = *(uint128_t *)(((char *)(v1)) + 112);
                    v138 = *(uint128_t *)v22;
                    v139 = *(uint128_t *)v69;
                    v140 = v_shuffle32x4(v138, 0, 0, 4, 1, 5);
                    v141 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v137, v137, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                    v142 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v141, v141, 1, 3)), 0x4200000042000000, v_fneg32x4(v137)), *(uint128_u *)v134);
                    v143 = v_shuffle32x4(v136, v139, 0, 4, 1, 5);
                    v144 = (uint32_t)v142;
                    *(uint128_t *)(((char *)((void *)a1)) + 336) = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v136, v139, 2, 6, 3, 7), v_shuffle32x4(v138, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v142, v142, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v143, v140, 2, 6, 3, 7), v_shuffle32x4(v142, v142, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v144, v144, 0, 0, 0, 0), v_shuffle32x4(v143, v140, 0, 4, 1, 5))));
                    v116 = 1;
                    goto L_b56;
                }
                v120 = v120 + 1;
            } while (v120 != *(uint16_u *)&local_1838[28]);
            v116 = 0;
        }
    L_b56:
        v145 = sub_1400d0610(((struct s_140095710_0 *)(local_16c8)), 0);
        v146 = *(uint64_u *)&local_1808[64];
        if ((uint8_t)v145 != 0 && *(uint16_u *)&local_1808[28] != 0) {
            v147 = *(uint16_u *)&local_17c0[4];
            v148 = v146 << 4;
            v149 = 0;
            v150 = ((struct s_1400095a0_32 *)(*(ptr_u *)&g_14abbf348));
            do {
                v151 = *(uint64_u *)(*(uint64_u *)local_1808 + ((uint64_t)(uint32_t)v149 << 6) + 32);
                v152 = v150->f0x28_64 + ((uint32_t)(uint16_t)v151 << 4);
                if (*(uint16_u *)(v152 + 8) != (uint16_t)(v151 >> 16)) {
                    v153 = NULL;
                } else {
                    v154 = ((struct s_143d68700_48 *)(*(ptr_u *)v152));
                    if (v154 == NULL) {
                        v153 = NULL;
                    } else {
                        v153 = ((struct s_140039400_35 *)(*(ptr_u *)(v154->f0x8_64 + 32)));
                        if (v153 != NULL) {
                            v155 = v151 >> 32;
                            if ((uint16_t)(v151 >> 32) != 0xfffe && v153->f0x10_8 == 6) {
                                v156 = (uint16_t)sub_1403dc2f0(v154, v155);
                                if (v156 == 0xffff) {
                                    v153 = NULL;
                                } else if (v156 >= v153->f0x9a_16) {
                                    v153 = NULL;
                                } else {
                                    v153 = ((struct s_140039400_35 *)(*(ptr_u *)(v153->f0x70_64 + ((uint64_t)v156 << 3))));
                                }
                            }
                        }
                    }
                }
                v150 = ((struct s_1400095a0_32 *)(*(ptr_u *)&g_14abbf348));
                v157 = v150->f0x28_64 + v148;
                if (*(uint16_u *)(v157 + 8) != (uint16_t)(v7 >> 16)) {
                    v158 = NULL;
                } else {
                    v159 = ((struct s_143d68700_51 *)(*(ptr_u *)v157));
                    if (v159 == NULL) {
                        v158 = NULL;
                    } else {
                        v158 = ((struct s_140039400_35 *)(*(ptr_u *)(v159->f0x8_64 + 32)));
                        if (v158 != NULL) {
                            if (((v158->f0x10_8 != 6) | (v147 == 0xfffe)) == 0) {
                                v160 = ((uint64_t)(sub_1403dc2f0(v159, v147)));
                                v150 = ((struct s_1400095a0_32 *)(*(ptr_u *)&g_14abbf348));
                                if ((uint16_t)v160 == 0xffff) {
                                    v158 = NULL;
                                } else if ((uint16_t)v160 >= v158->f0x9a_16) {
                                    v158 = NULL;
                                } else {
                                    v158 = ((struct s_140039400_35 *)(*(ptr_u *)(v158->f0x70_64 + ((uint64_t)(uint16_t)v160 << 3))));
                                }
                            }
                        }
                    }
                }
                if ((void *)v153 == v158) {
                    a1->f0x144_32 = 0;
                    goto L_b82;
                }
                v149 = v149 + 1;
            } while (v149 != *(uint16_u *)&local_1808[28]);
        }
    L_b82:
        if (v116 == 0) {
            *(uint128_t *)(((char *)((void *)a1)) + 336) = 0;
        }
    }
    *(uint64_u *)&local_1098[48] = 128;
    *(uint32_u *)&local_1228[388] = 0;
    v161 = *(uint64_u *)&local_1228[392];
    if ((uint64_t)local_1098 != v161 && v161 != 0) {
        sub_144d9c130(v161);
    }
    *(uint32_u *)&local_1228[384] = 6;
    *(uint64_u *)&local_1228[392] = 0;
    sub_144f67c80(((struct s_140095710_0 *)(local_16c8)));
    *(uint64_u *)&local_328[48] = 128;
    *(uint32_u *)&local_4b8[388] = 0;
    v162 = *(uint64_u *)&local_4b8[392];
    if ((uint64_t)local_328 != v162 && v162 != 0) {
        sub_144d9c130(v162);
    }
    *(uint32_u *)&local_4b8[384] = 6;
    *(uint64_u *)&local_4b8[392] = 0;
    sub_144f67c80(((struct s_140095710_0 *)(local_958)));
    sub_144e510e0(((struct class_1463708a0 *)(local_1808)));
    sub_144e510e0(((struct class_1463708a0 *)(local_1838)));
    return;
}

void sub_143d69780(void *a1, struct s_143d69780_1 *a2)
{
    uint64_t v1, v2;
    uint8_t local_30[24];

    v1 = sub_140cd76a0(a2->f0x30_32);
    if (v1 != 0) {
        v2 = sub_1452d8c60(a2->f0x34_32);
        if (v2 != 0) {
            *(ptr_u *)local_30 = a1;
            *(uint64_u *)&local_30[16] = v1;
            *(uint64_u *)&local_30[8] = v2;
            sub_143392ed0(((struct s_143392ed0_0 *)(local_30)));
        }
    }
    return;
}

void sub_143d697d0(struct s_143d697d0_0 *a1, struct s_143d697d0_1 *a2)
{
    struct s_144e40a00_0 *v1;
    uint64_t v2;
    void *v3, *v14;
    uint128_t v4, v6, v7, v8, v9, v10, v11, v12, v13, v15, v16, v17, v18, v19, v20, v21;
    float v5;
    uint128_t local_148;
    uint8_t local_138[16];
    uint8_t local_128[16];
    uint8_t local_c8[80];

    *(ptr_u *)local_128 = a1;
    *(ptr_u *)&local_128[8] = a2;
    sub_1451aa690(((struct s_1451aa690_0 *)(local_128)));
    v1 = (struct s_144e40a00_0 *)sub_144db7a10(a1->f0x9c_32);
    if (v1 == NULL) {
        return;
    }
    v2 = sub_14503aea0(a2->f0x44_32);
    if (v2 == 0) {
        return;
    }
    if (!(*(float_u *)v2 > 0.0f)) {
        return;
    }
    if ((uint8_t)sub_1424e4580(a1) != 0) {
        v3 = ((char *)((void *)a1)) + 112;
        local_148 = *(uint128_t *)v3;
        sub_144dc3790(&local_148, local_138);
        ((uint64_t (*)(FD_ANYARGS))sub_144e75ec0)(local_138, 0,   &v4);
        v5 = *(float_u *)v2;
        if (v5 * v5 > as_f32((uint32_t)v4)) {
            sub_144e40a00(v1, local_128);
            v6 = *(uint128_t *)local_128;
            v7 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
            v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
            v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
            if (as_f32((uint32_t)v9) >= *(float_u *)&g_1499a5070) {
                v10 = *(uint128_t *)v3;
                v11 = *(uint128_t *)(((char *)((void *)a1)) + 80);
                v12 = *(uint128_t *)(((char *)((void *)a1)) + 64);
                v13 = *(uint128_t *)(((char *)((void *)a1)) + 96);
                v14 = (void *)a1->f0x20_64;
                v15 = v_shuffle32x4(v11, 0, 0, 4, 1, 5);
                v16 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v10, v10, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v17 = v_fmuladd32x4(v_shuffle64x2(v16, v16, 1, 3), 0x4200000042000000, v10);
                v18 = v_shuffle32x4(v12, v13, 0, 4, 1, 5);
                v19 = (uint32_t)v17;
                v20 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v_shuffle32x4(v12, v13, 2, 6, 3, 7), v_shuffle32x4(v11, 0, 2, 6, 3, 7), 0, 4, 1, 5)), v_shuffle32x4(v17, v17, 2, 2, 6, 6), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v18, v15, 2, 6, 3, 7), v_shuffle32x4(v17, v17, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v19, v19, 0, 0, 0, 0), v_shuffle32x4(v18, v15, 0, 4, 1, 5)))));
                v21 = v_fsub32x4(*(uint128_t *)(((char *)(v14)) + 64), v20);
                *(uint128_t *)local_c8 = v_fsub32x4(*(uint128_t *)(((char *)(v14)) + 48), v20);
                *(uint128_t *)&local_c8[16] = v21;
                *(uint128_t *)&local_c8[32] = v12;
                *(uint128_t *)&local_c8[48] = v11;
                *(uint128_t *)&local_c8[64] = v13;
                sub_14338ecc0(((struct s_140687010_33 *)(local_128)), local_c8, v9, 1);
                sub_14338f4e0(((struct s_140687010_33 *)(local_128)));
            }
        }
    }
    return;
}

void sub_143d699e0(struct s_143d699e0_0 *a1, struct s_143d699e0_1 *a2, struct s_143d699e0_2 *a3, float a4, uint32_t a5)
{
    int32_t v1;
    uint64_t v2, v4, v8;
    float v3;
    uint128_t v5, v6, v10;
    uint32_t v7;
    void *v9, *v11;

    v1 = f32_to_i32_trunc((a2->f0x4_f32 - a3->f0x4_f32) / (a4 + as_f32(a5)));
    if (v1 < 1) {
        return;
    }
    v2 = (uint32_t)-v1;
    v3 = 1.0f / ((float)v1 + 1.0f);
    v4 = 1;
    for (;;) {
        v5 = *(uint128_t *)a2;
        v6 = *(uint128_t *)a3;
        v7 = a1->f0x1e4_32;
        if (__builtin_expect(!!(v7 == a1->f0x1e0_32), 0)) {
            sub_1456ac090(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 480)), (v7 < 2 ? 1 : v7 >> 1) + v7);
            v8 = a1->f0x1e4_32;
        } else {
            v8 = v7;
        }
        v9 = (void *)a1->f0x1e8_64;
        a1->f0x1e4_32 = v8 + 1;
        v10 = (uint128_t)as_u32((float)(int32_t)v4 * v3);
        v11 = ((char *)(v9)) + (uint64_t)(uint32_t)v8 * 96;
        *(uint128_t *)(((char *)(v11)) + 16) = v_fmuladd32x4(v_fsub32x4(v6, v5), v_shuffle32x4(v10, v10, 0, 0, 0, 0), v5);
        *(float_u *)v11 = a4;
        *(uint16_u *)(((char *)(v11)) + 93) = 0;
        *(uint8_t *)(((char *)(v11)) + 95) = 0;
        if ((uint32_t)(v2 + v4 + 1) != 1) {
            v4 = (uint32_t)v4 + 1;
        } else {
            break;
        }
    }
    return;
}

int8_t sub_143d69b20(void)
{
    return *(uint32_u *)&g_1492e1a30 != 0;
}

struct class_146545c90 *class_146545c90::vf0(uint32_t a2)
{
    struct s_143d69b30_32 *v1;
    uint32_t v2, v3, v4, v6, v8;
    uint64_t v5, v7, v9;
    bool v10;

    sub_140f45310(((struct s_140f45310_0 *)(this)));
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_1499ab358));
    v2 = ((uint64_t)this - v1->f0x0_64) / v1->f0x8_32;
    v3 = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0xfffe0000) | v2;
    v4 = v3 < 0xfffe0000 ? v3 + 0x20000 : (v2 & 0x1ffff) | 0x20000;
    v5 = v1->f0x20_64;
    v6 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
    v7 = v4 & 0x1ffff;
    v8 = v4 & 0xfffe0000;
    for (;;) {
        *(uint32_u *)(v1->f0x28_64 + (v7 << 2)) = ((uint32_t)v5 & 0x1ffff) | v8;
        v9 = atomic_cas64((uint64_t)&v1->f0x20_64, v5, ((v5 & 0xffffffff00000000) | v7) + 0x100000000);
        v10 = v5 == v9;
        if (v5 != v9) {
            v5 = v10 ? v5 : v9;
        } else {
            break;
        }
    }
    if (v1->f0x18_64 != 0) {
        sub_140189080(v1, this);
    }
    return this;
}

void sub_143d69c00(struct s_143d69c00_0 *a1)
{
    void *v1, *v2, *v6, *v8;
    int16_t v3;
    struct s_144e25a70_0 *v4;
    uint32_t v5;
    uint64_t v7, v16;
    struct s_143d69c00_35 *v9;
    struct s_143d69c00_37 *v10;
    int16_t v11, v12, v15;
    struct s_143d69c00_39 *v13;
    struct s_143d69c00_41 *v14;
    uint8_t local_20[6];

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    sub_145383c80(((char *)((void *)a1)) + 16, ((struct s_140001440_32 *)(v1)));
    if (__builtin_expect(!!(a1->f0x224_32 != 0), 0)) {
        sub_145c0f240(a1);
    }
    v2 = ((char *)((void *)a1)) + 352;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v2)) & 7) != 0) {
        return;
    }
    v3 = *(uint16_u *)(*(uint64_u *)*(uint64_u *)(*(uint64_u *)(((char *)(v1)) + 32) + 248) + 202);
    v4 = (struct s_144e25a70_0 *)sub_144e258f0(((struct s_1400016d0_33 *)(v1)));
    if (v3 == -1) {
        return;
    }
    if (v4 == NULL) {
        return;
    }
    sub_14540c4c0(v4, ((struct s_1402c5990_0 *)(local_20)), (uint32_t)v3);
    v5 = *(uint32_u *)local_20;
    v6 = *(ptr_u *)(*(uint64_u *)&g_14abbf348 + 40);
    v7 = (uint32_t)(uint16_t)v5 << 4;
    v8 = ((char *)(v6)) + v7;
    if (*(uint16_u *)(((char *)(v8)) + 8) != (uint16_t)(v5 >> 16)) {
        return;
    }
    v9 = ((struct s_143d69c00_35 *)(*(ptr_u *)v8));
    if (v9 == NULL) {
        return;
    }
    v10 = ((struct s_140039400_35 *)(*(ptr_u *)(v9->f0x8_64 + 32)));
    if (v10 == NULL) {
        return;
    }
    if (v10->f0x10_8 == 6) {
        v11 = *(uint16_u *)&local_20[4];
        if (v11 != 0xfffe) {
            v12 = (uint16_t)sub_1403dc2f0(v9, v11);
            if (v12 == 0xffff || v12 >= v10->f0x9a_16) {
                return;
            }
            if (*(uint64_u *)(v10->f0x70_64 + ((uint64_t)v12 << 3)) == 0) {
                return;
            }
            v6 = *(ptr_u *)(*(uint64_u *)&g_14abbf348 + 40);
        }
    }
    v13 = ((struct s_143d69c00_39 *)(*(ptr_u *)(((char *)(v6)) + v7)));
    v14 = ((struct s_1406894d0_44 *)(*(ptr_u *)(v13->f0x8_64 + 32)));
    if (v14->f0x10_8 == 6) {
        v15 = *(uint16_u *)&local_20[4];
        if (v15 != 0xfffe) {
            v16 = ((uint64_t)(sub_1403dc2f0(v13, v15)));
            v14 = ((struct s_1406894d0_44 *)(*(ptr_u *)(v14->f0x70_64 + ((uint64_t)(uint16_t)v16 << 3))));
        }
    }
    *(uint128_t *)v2 = *(uint128_t *)(((char *)((void *)v14)) + 64);
    return;
}

void *sub_143d69d60(void *a1, uint32_t a2)
{
    int32_t v1;

    v1 = a2 - 2;
    if (__builtin_expect(!!(v1 > 3), 0)) {
        return NULL;
    }
    switch ((uint64_t)v1) {
    case 0:
        return ((char *)(a1)) + 516;
    case 1:
        return ((char *)(a1)) + 520;
    case 2:
        return ((char *)(a1)) + 524;
    case 3:
        return ((char *)(a1)) + 528;
    default:
        __unreachable();
    }
}

void sub_143d69da0(uint64_t a1)
{
    void *v1, *v8;
    uint64_t v2, v5;
    uint16_t v3;
    struct s_144e25cf0_0 *v4;
    uint128_t v6;
    struct s_143d69da0_33 *v7;
    uint128_t local_58;

    v1 = (void *)(a1 & 0xfffffffffffffff0);
    v2 = 81;
    do {
        v3 = *(uint16_u *)(*(uint64_u *)*(uint64_u *)(*(uint64_u *)(((char *)(v1)) + 32) + 248) + (v2 << 1));
        v4 = (struct s_144e25cf0_0 *)sub_144e258f0(((struct s_1400016d0_33 *)(v1)));
        v5 = sub_144e25cf0(v4, (uint32_t)v3);
        if (v3 == -1) goto continue_b8;
        if ((uint16_t)v5 == 0xffff) goto continue_b8;
        v6 = *(uint32_u *)&g_14aaec05c;
        v7 = (struct s_143d69da0_33 *)sub_144db7a10(*(uint32_u *)(((char *)(v1)) + 156));
        if (v7 != NULL) {
            v8 = (void *)v7->f0x128_64;
            if (v8 != NULL && (*(uint32_u *)(((char *)(v8)) + ((uint64_t)((uint32_t)(int16_t)v5 >> 5) << 2)) >> ((uint32_t)v5 & 0x1f)) & 1) {
                v6 = *(uint32_u *)&g_14aaec064;
            }
        }
        local_58 = 0;
        sub_142b89070(v1, (uint32_t)v2, v6, 1, ((uint64_t)(&local_58)), 8, 0x1ffff);
    continue_b8:
        v2 = v2 + 1;
    } while (v2 != 95);
    return;
}

struct s_145105fd0_0 *sub_143d69e90(struct s_143d69e90_0 *a1, void *a2, uint32_t a3)
{
    uint8_t v1;
    uint32_t v2, v4, v5, v6, v7, v8, v11, v13, v14, v15, v16, v17, v18, v19, v22, v23, v24, v25, v26,
        v27, v28, v29, v31, v48, v49, v53, v62;
    void *v3, *v9, *v12, *v42, *v43, *v45, *v46, *v47, *v51, *v55, *v60, *v61;
    uint128_t v10, v52;
    uint64_t v20, v21, v30, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v44, v50, v54, v56, v59;
    struct s_145105fd0_0 *v57;
    struct s_143d69e90_32 *v58;
    uint32_t local_b8;
    uint32_t local_b4;
    uint64_t local_b0;
    uint8_t local_a8[32];
    uint8_t local_88[32];

    local_b0 = (uint64_t)a2;
    v1 = (uint8_t)a3 & 0x7f;
    local_b4 = a3 >> 7;
    local_b8 = ((uint64_t)a3 & 0xffffffffffffff00) | v1;
    for (;;) {
        v2 = a1->f0x230_32;
        v3 = (void *)a1->f0x238_64;
        if (v2 == 0) {
            v4 = 0;
            v5 = 0;
        } else {
            v6 = v2 - 1;
            v7 = local_b4;
            for (;;) {
                v8 = v7 & v6;
                v9 = ((char *)(v3)) + (uint64_t)v8 * 656;
                v10 = *(uint128_t *)v9;
                v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16((uint128_t)v1, (uint128_t)v1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v11 != 0) {
                    v12 = ((char *)(v9)) + 16;
                    v13 = (uint16_t)v11;
                    do {
                        v14 = ctz32(v13);
                        if (*(uint32_u *)(((char *)(v12)) + (uint64_t)v14 * 40) != a3) goto continue_143d69f4b;
                        v15 = v2 << 4;
                        v16 = v14 | (v8 << 4);
                        if (v16 == v15) {
                            v17 = v15;
                        } else {
                            v18 = v16;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v3)) + (uint64_t)(v18 >> 4) * 656 + (v18 & 0xf)))) {
                                    v17 = v18;
                                    goto L_b30;
                                }
                                v19 = v18 + 1;
                                v18 = v19;
                            } while (v15 != v18);
                            v17 = v15;
                        }
                    L_b30:
                        v20 = v17 >> 4;
                        v21 = v17 & 0xf;
                        goto break_b31;
                    continue_143d69f4b:
                        v22 = (v13 - 1) & v13;
                        v13 = v22;
                    } while (v13 != 0);
                }
                v23 = movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0));
                if (v23 != 0) break;
                v7 = v8 + 1;
            }
            v24 = a1->f0x234_32;
            if (v24 != v2 * 1392 / 100) {
                v25 = ctz32(v23);
                v26 = (v8 << 4) | v25;
                *(uint8_t *)(((char *)(v9)) + v25) = local_b8;
                a1->f0x234_32 = a1->f0x234_32 + 1;
                v3 = (void *)a1->f0x238_64;
                v27 = a1->f0x230_32 << 4;
                if (v26 == v27) {
                    v28 = v26;
                } else {
                    v28 = v26;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v3)) + (uint64_t)(v28 >> 4) * 656 + (v28 & 0xf)))) break;
                        v29 = v28 + 1;
                        if (v27 == v29) {
                            v28 = v27;
                            break;
                        }
                        v28 = v29;
                    }
                }
                v21 = v28 & 0xf;
                v20 = v28 >> 4;
                v30 = v20 * 656 + (uint64_t)v3 + v21 * 40;
                *(uint32_u *)(v30 + 16) = a3;
                ((struct class_146334660 *)((struct class_146334660 *)(v30 + 24)))->ctor();
                break;
            }
            v4 = v24;
            v5 = v2;
        }
        v31 = v4 << 1;
        v32 = mulhi_u64((uint64_t)(v31 < 17 ? 16 : v31) * 100 + 86, 0x2f149902f149903) - 1;
        v33 = (v32 >> 1) | v32;
        v34 = (v33 >> 2) | v33;
        v35 = (v34 >> 4) | v34;
        v36 = (v35 >> 8) | v35;
        v37 = ((v36 >> 16) | v36) + 1;
        v38 = (v37 >> 4) * 656;
        v39 = sub_144d9c140(16, v38);
        a1->f0x238_64 = v39;
        a1->f0x230_32 = (uint32_t)(v37 >> 4);
        v40 = 0;
        do {
            *(uint64_u *)(v39 + v40) = 0x8080808080808080;
            *(uint64_u *)(((char *)((void *)(v39 + v40))) + 8) = 0x8080808080808080;
            v40 = v40 + 656;
        } while (v38 != v40);
        if (v5 != 0) {
            v41 = (uint64_t)v5 * 656 + (uint64_t)v3;
            v42 = v3;
            do {
                v43 = ((char *)(v42)) + 16;
                v44 = 0;
                do {
                    v45 = ((char *)(v42)) + v44;
                    if (sub_overflow_s8(0, *(uint8_t *)v45)) goto continue_b20;
                    v46 = (void *)a1->f0x238_64;
                    v47 = ((char *)(v43)) + v44 * 40;
                    v48 = *(uint32_u *)v47;
                    v49 = a1->f0x230_32 - 1;
                    v50 = (v48 >> 7) & v49;
                    for (;;) {
                        v51 = ((char *)(v46)) + v50 * 656;
                        v52 = *(uint128_t *)v51;
                        v53 = movemask8x16(v_select8x16(v52, v_neg8x16(v52), v52) & v_ne8x16(v52, 0));
                        if (v53 != 0) break;
                        v50 = ((uint32_t)v50 + 1) & v49;
                    }
                    v54 = ctz32(v53);
                    *(uint8_t *)(((char *)(v51)) + v54) = (uint8_t)v48 & 0x7f;
                    v55 = ((char *)(v51)) + v54 * 40;
                    *(uint32_u *)(((char *)(v55)) + 16) = *(uint32_u *)v47;
                    ((struct class_146334660 *)((struct class_146334660 *)((uint64_t)v55 + 24)))->ctor_3(((struct s_1404184a0_37 *)(((char *)(v47)) + 8)));
                    *(uint8_t *)v45 = 128;
                continue_b20:
                    v44 = v44 + 1;
                } while (v44 != 16);
                v42 = ((char *)(v42)) + 656;
            } while ((uint64_t)v42 != v41);
        }
        if (v3 != NULL) {
            sub_144d9c130(((uint64_t)(v3)));
        }
    }
break_b31:
    v56 = v20 * 656 + (uint64_t)v3 + v21 * 40;
    v57 = (struct s_145105fd0_0 *)(v56 + 24);
    if (*(uint64_u *)(v56 + 32) != 0 && *(uint64_u *)(v56 + 40) != 0) {
        return v57;
    }
    v58 = (struct s_143d69e90_32 *)local_b0;
    v59 = ((uint64_t)(sub_1414498f0(v58->f0x14c_32, ((void *)(v58->f0x150_64)), a3)));
    if (v59 == 0) {
        v60 = NULL;
    } else {
        v60 = *(ptr_u *)(*(uint64_u *)v59 + 16);
    }
    v61 = (void *)sub_144f7c6c0(v58);
    v62 = *(uint32_u *)sub_1404f7be0(((struct s_140252dd0_32 *)(*(uint64_u *)&g_149e48758)), v61, v60);
    sub_1450467f0(v58, ((struct class_146334668 *)(local_a8)));
    sub_140252ef0(((struct class_146334668 *)(local_a8)), ((uint64_t)(local_88)), v62);
    sub_145105fd0(v57, ((struct s_1404184a0_37 *)(local_88)));
    return v57;
}

void sub_143d6a280(struct s_143d6a280_0 *a1, float a2)
{
    struct s_143d6a280_32 *v1;
    uint64_t v2, v5, v7, v9;
    struct s_143d6a280_33 *v3;
    int16_t v4;
    void *v6;
    struct s_143d6a280_34 *v8;

    v1 = (struct s_143d6a280_32 *)sub_14525a3b0(((struct s_1400016d0_33 *)(a1->f0x8_64 & 0xfffffffffffffff0)));
    if (v1 == NULL) {
        return;
    }
    v2 = sub_14525a2f0(v1->f0x4_32);
    if (v2 == 0) {
        return;
    }
    v3 = (struct s_143d6a280_33 *)sub_14525a4d0(*(uint32_u *)v2);
    if (v3 == NULL) {
        return;
    }
    v4 = v3->f0x18_16;
    if (v4 != 0) {
        v5 = v4 < 32 ? (uint32_t)v4 : 32;
        v6 = (void *)(v3->f0x10_64 + 16);
        v7 = 0;
        do {
            v8 = (struct s_143d6a280_34 *)sub_144f1aa40(*(uint32_u *)v6);
            if (v8 == NULL) goto continue_b9;
            if (!(a2 > v8->f0x10_f32)) goto continue_b9;
            if (v8->f0x14_f32 > a2) {
                v9 = (uint64_t)a1 + (v7 >> 5 << 2) + 316;
                *(uint32_u *)v9 = *(uint32_u *)v9 & rol32(0xfffffffe, (uint8_t)v7 & 0x1f);
            }
        continue_b9:
            v7 = v7 + 1;
            v6 = ((char *)(v6)) + 112;
        } while (v5 != v7);
    }
    a1->f0x248_32 = as_u32(a2);
    a1->f0x250_8 = a1->f0x250_8 | 8;
    return;
}

void sub_143d6a350(uint64_t a1)
{
    sub_143d6a360(a1, 0x1f000000); return;
}

void sub_143d6a360(uint64_t a1, uint32_t a2)
{
    uint8_t local_38[40];

    *(uint8_t *)local_38 = 2;
    *(uint64_u *)&local_38[16] = a1 & 0xfffffffffffffff0;
    *(uint32_u *)&local_38[32] = 0xffffffff;
    *(uint32_u *)&local_38[36] = a2;
    *(uint64_u *)&local_38[24] = 0;
    sub_141785bf0(((struct s_141785bf0_0 *)(local_38)));
    return;
}

void sub_143d6a3a0(uint64_t a1)
{
    sub_143d6a360(a1, 8128); return;
}

void sub_143d6a3b0(uint64_t a1)
{
    sub_143d6a360(a1, 12); return;
}

void sub_143d6a3c0(uint64_t a1)
{
    sub_143d6a360(a1, 0xc000); return;
}

void sub_143d6a3d0(uint64_t a1)
{
    sub_143d6a360(a1, 0x2000000); return;
}

void sub_143d6a3e0(struct s_143d6a3e0_0 *a1)
{
    uint8_t v1;
    uint64_t v2, v8, v9, v11, v12, v14, v17;
    int32_t v3, v5, v6, v7, v10, v15;
    struct s_143d6a3e0_32 *v4;
    bool v13, v19;
    uint16_t v16, v18;

    v1 = a1->f0x250_8;
    if ((v1 & 0x20) != 0) {
        return;
    }
    v2 = a1->f0x8_64 & 0xfffffffffffffff0;
    if (v2 == 0) {
        v3 = 0x1ffff;
    } else {
        v4 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe8c8));
        v5 = (uint32_t)((v2 - v4->f0x0_64) / v4->f0x8_32) & 0x1ffff;
        v3 = (*(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2)) & 0xfffe0000) | v5;
    }
    a1->f0x250_8 = v1 | 0x20;
    v6 = atomic_add32((uint64_t)&g_1492e1a30, 1);
    v7 = *(uint32_u *)&g_1492e1714;
    v8 = *(uint64_u *)&g_1492e1708;
    v9 = *(uint64_u *)&g_1492e1700;
    if ((~v9 & 0xffff00000000) == 0) {
        return;
    }
    for (;;) {
        v10 = (uint16_t)(v9 >> 32) * v7;
        v11 = (uint32_t)(v9 + 1) | ((v9 & 0xffff000000000000) + 0xffff000000000000) | ((uint64_t)*(uint16_u *)(v8 + v10) << 32);
        v12 = atomic_cas64((uint64_t)&g_1492e1700, v9, v11);
        v13 = v9 == v12;
        v9 = v13 ? v9 : v12;
        if (v13) break;
        if ((~v9 & 0xffff00000000) == 0) {
            return;
        }
    }
    v14 = *(uint64_u *)&g_1492e1708;
    v15 = *(uint32_u *)&g_1492e1714;
    v16 = ((uint32_t)v8 + v10 - (uint32_t)v14) / v15;
    if (v16 == 0xffff) {
        return;
    }
    if (__builtin_expect(!!(v14 != 0), 0)) {
        *(uint32_u *)(v14 + v15 * v16) = v3;
    }
    v17 = *(uint16_u *)&g_1492e1718;
    for (;;) {
        *(uint16_u *)(*(uint64_u *)&g_1492e1720 + ((uint64_t)v16 << 1)) = v17;
        v18 = atomic_cas16((uint64_t)&g_1492e1718, (uint16_t)v17, v16);
        v19 = (uint16_t)v17 == v18;
        if ((uint16_t)v17 != v18) {
            v17 = v19 ? v17 : (v17 & 0xffffffffffff0000) | v18;
        } else {
            break;
        }
    }
    return;
}
