#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14038e8e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/renderer/renderer_140072420.h"
#include "americas/src/sub_story/game/audio/audio_140084350.h"
#include "americas/src/sub_story/game/audio/audio_1400f68b0.h"
#include "americas/src/sub_story/game/camera/camera_1400fbd40.h"
#include "americas/src/sub_story/game/camera/camera_140117a80.h"
#include "americas/src/sub_story/game/peds/peds_1401ef860.h"
#include "americas/src/sub_story/game/network/network_140283b70.h"
#include "americas/src/sub_story/game/renderer/renderer_1406128c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140612aa0.h"
#include "americas/src/sub_story/game/audio/audio_14087de40.h"
#include "americas/src/sub_story/game/audio/audio_14087df80.h"
#include "americas/src/sub_story/game/peds/peds_140de2fc0.h"
#include "americas/src/sub_story/game/camera/camera_142be4840.h"
#include "americas/src/sub_story/game/renderer/renderer_1430c8a00.h"
#include "americas/src/sub_story/game/renderer/renderer_143ae2cf0.h"
#include "americas/src/sub_story/game/system/system_143d170f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/scene/scene_144dd0bd0.h"
#include "americas/src/sub_story/game/peds/peds_144f11ef0.h"
#include "americas/src/sub_story/game/peds/peds_145346270.h"
#include "americas/src/sub_story/game/peds/peds_145346680.h"
#include "americas/src/sub_story/game/vfx/vfx_14540baa0.h"
#include "americas/src/sub_story/game/physics/physics_1455b4db0.h"

void sub_14038e8e0(struct s_14038e8e0_0 *a1, void *a2, uint32_t a3, struct s_14038e8e0_3 *a4, uint64_t a5, uint8_t a6)
{
    struct s_14038e8e0_32 *v1;
    uint32_t v2, v18, v25;
    struct s_14038e8e0_33 *v3;
    struct s_14038e8e0_34 *v4;
    void *v5, *v7, *v9, *v16, *v17, *v27, *v46;
    uint128_t v6, v8, v10, v11, v12, v13, v14, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38,
        v39, v43, v44, v45, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v59, v60, v61, v63, v64,
        v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83,
        v84, v85, v86, v87, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98, v99, v100, v101, v102,
        v103, v104, v105, v106, v107, v108, v109, v110, v111, v112, v113, v114, v115, v116, v117, v118,
        v119, v120, v121;
    bool v15;
    struct s_1401ef860_0 *v19;
    uint8_t v20, v22, v23, v57;
    uint64_t v21, v40, v41, v62, v122;
    struct s_14038e8e0_35 *v24;
    struct s_1453465e0_0 *v26;
    struct s_145346680_0 *v42;
    struct s_1400fbd40_0 *v58;
    v256_t v123;
    uint8_t local_f5e;
    uint8_t local_f5d[21];
    uint8_t local_f48[64];
    uint8_t local_f08[24];
    uint8_t local_ee8[96];
    uint8_t local_e48[32];
    uint8_t local_e28[32];
    uint8_t local_c18[24];
    uint8_t local_bf8[2838];

    v1 = (struct s_14038e8e0_32 *)a1->f0x2cd0_64;
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 13))(v1)   == 0) {
        *(uint32_u *)&local_f5d[1] = a3;
        v2 = v1->f0x28_32;
        v3 = (struct s_14038e8e0_33 *)a5;
        v4 = (struct s_14038e8e0_34 *)sub_144dd0bd0(v2);
        v5 = (void *)sub_140117a80(v2);
        *(ptr_u *)&local_f5d[5] = v5;
        if (v5 == NULL) {
            local_f5e = 4;
        } else {
            sub_1455b4db0(v5, local_e48);
            local_f5e = *(uint8_t *)local_e48;
        }
        *(ptr_u *)&local_f08[16] = local_ee8;
        *(uint64_u *)local_f08 = 2;
        *(uint64_u *)local_ee8 = 0x8080808080808080;
        *(uint64_u *)&local_ee8[8] = 0x8080808080808080;
        *(uint64_u *)&local_ee8[80] = 0x8080808080808080;
        *(uint64_u *)&local_ee8[88] = 0x8080808080808080;
        sub_1430ca950(v3->f0x4_32, v3->f0x8_64, local_f08);
        v6 = *(uint128_t *)((void *)a1 + 8928);
        v7 = (void *)a1 + 8960;
        v8 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v6, v6, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v9 = (void *)a4 + 16;
        v10 = *(uint128_t *)v9;
        v11 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v10, v10, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v12 = v_fmuladd32x4(u128(0x8000000080000000, 0xc2000000c2000000), v_shuffle64x2(v11, v11, 1, 3), v_fneg32x4(v10));
        v13 = v_fadd32x4(v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v8, v8, 1, 3), v6), v12);
        v14 = v_fmul32x4(v13, v13);
        v15 = ((0.040000003f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7)))) & ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff), *(uint128_u *)v7)) & 7) != 0)) == 0;
        v16 = (void *)(v15 ? 0 : (uint64_t)a1 + 8976);
        v17 = v15 ? NULL : v7;
        if (a6 != 0) {
            a1->f0x18_16 = 0;
        }
        *(ptr_u *)&local_f5d[13] = (void *)a1 + 9008;
        v18 = ((uint32_t (*)(FD_ANYARGS))VCALL(v1, 26))(v1, 0, 0.040000003f, v12);
        if (v18 == 2) {
            v19 = (struct s_1401ef860_0 *)sub_140283b70(a1->f0x2cc8_64, a1->f0x2cd0_64);
            sub_143d19350(v4, v19, a6, (void *)a1 + 24, (void *)a1 + 25, local_f08, a4, v17, v16);
            v20 = local_f5e;
            v21 = a5;
        } else {
            v22 = local_f5e;
            v20 = v22;
            if (v18 == 1) {
                sub_143ae4890(v4, sub_140283b70(a1->f0x2cc8_64, a1->f0x2cd0_64), local_f08, a4, v17, v16);
                v21 = a5;
            } else {
                v21 = a5;
                if (v18 == 0) {
                    if ((uint32_t)((uint64_t)v22 - 2) > 1) {
                        if (v22 == 4) goto L_b23;
                    } else {
                        v23 = v4->f0x30_8;
                        v24 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v23 << 3));
                        v25 = (uint32_t)(((uint64_t)v4 - v24->f0x0_64) / v24->f0x8_32) << 2;
                        if (!((*(uint32_u *)(*(uint64_u *)(g_14ab75fb0 + ((uint32_t)v23 << 4)) + ((uint64_t)(v25 >> 5) << 2)) >> (v25 & 0x1f)) & 1)) goto L_b23;
                    }
                    v26 = (struct s_1453465e0_0 *)sub_144f12500(v4->f0x9c_32);
                    if (v26 == NULL) {
                        v27 = *(ptr_u *)&local_f5d[5];
                        *(ptr_u *)&local_e48[16] = local_e28;
                        *(uint64_u *)local_e48 = 1;
                        *(uint64_u *)local_e28 = 0x8080808080808080;
                        *(uint64_u *)&local_e28[8] = 0x8080808080808080;
                        *(ptr_u *)&local_c18[16] = local_bf8;
                        *(uint64_u *)local_c18 = 1;
                        *(uint64_u *)local_bf8 = 0x8080808080808080;
                        *(uint64_u *)&local_bf8[8] = 0x8080808080808080;
                        *(uint32_u *)&local_bf8[2832] = 0;
                        *(uint16_u *)&local_bf8[2836] = 256;
                        v28 = *(uint128_t *)a4;
                        v29 = a4->f0xc_32;
                        v30 = v_shuffle32x4(v29, v29, 0, 0, 0, 0);
                        v31 = v_fadd32x4(v28, v28);
                        v32 = v_shuffle32x4(v28, v28, 1, 2, 4, 7);
                        v33 = v_shuffle32x4(v28, v28, 2, 0, 5, 7);
                        v34 = v_shuffle32x4(v31, v31, 1, 2, 4, 7);
                        v35 = v_shuffle32x4(v31, v31, 2, 0, 5, 7);
                        v36 = v_fmuladd32x4(v33, v31, v_fmul32x4(v34, v30));
                        v37 = v_fmuladd32x4(v_fneg32x4(v30), v35, v_fmul32x4(v32, v31));
                        v38 = v_fmuladd32x4(v_fneg32x4(v35), v33, v_fneg32x4(v_fmuladd32x4(v32, v34, u128(0xbf800000bf800000, 0xbf800000bf800000))));
                        *(uint128_t *)local_f48 = v_shuffle32x4(v37, v_shuffle32x4(v38, v36, 0, 5, 2, 3), 4, 5, 2, 3);
                        v39 = v_fadd32x4(u128(0xbf800000bf800000, 0xbf800000bf800000), *(uint128_u *)((void *)a4 + 32));
                        *(uint128_t *)&local_f48[16] = v_shuffle32x4(v_shuffle32x4(v36, v_shuffle32x4(v37, v38, 0, 5, 2, 3), 4, 5, 2, 3), v39, 0, 1, 2, 4);
                        *(uint128_t *)&local_f48[32] = v_shuffle32x4(v_shuffle32x4(v38, v_shuffle32x4(v36, v37, 0, 5, 2, 3), 4, 5, 2, 3), v39, 0, 1, 2, 6);
                        *(uint128_t *)&local_f48[48] = *(uint128_t *)v9;
                        sub_1406128c0(v4, v27, local_f48, local_f08, local_e48, 0);
                        sub_14540bfd0(v4, v27, local_e48, a4, 0);
                        sub_14087de40(local_c18);
                        v40 = *(uint64_u *)&local_c18[16];
                        if (((v40 == 0) | ((uint64_t)local_bf8 == v40)) == 0) {
                            sub_144d9c130(v40);
                        }
                        *(uint64_u *)&local_c18[16] = 0;
                        sub_14087df80(local_e48);
                        v41 = *(uint64_u *)&local_e48[16];
                        v20 = local_f5e;
                        if (((v41 == 0) | ((uint64_t)local_e28 == v41)) == 0) {
                            sub_144d9c130(v41);
                        }
                    } else {
                        v42 = (struct s_145346680_0 *)sub_1453465e0(v26);
                        v43 = *(uint128_t *)a4;
                        v44 = a4->f0xc_32;
                        v45 = v_shuffle32x4(v44, v44, 0, 0, 0, 0);
                        v46 = *(ptr_u *)&local_f5d[5];
                        v47 = v_fadd32x4(v43, v43);
                        v48 = v_shuffle32x4(v43, v43, 1, 2, 4, 7);
                        v49 = v_shuffle32x4(v43, v43, 2, 0, 5, 7);
                        v50 = v_shuffle32x4(v47, v47, 1, 2, 4, 7);
                        v51 = v_shuffle32x4(v47, v47, 2, 0, 5, 7);
                        v52 = v_fmuladd32x4(v49, v47, v_fmul32x4(v50, v45));
                        v53 = v_fmuladd32x4(v_fneg32x4(v45), v51, v_fmul32x4(v48, v47));
                        v54 = v_fmuladd32x4(v_fneg32x4(v51), v49, v_fneg32x4(v_fmuladd32x4(v48, v50, u128(0xbf800000bf800000, 0xbf800000bf800000))));
                        *(uint128_t *)local_e48 = v_shuffle32x4(v53, v_shuffle32x4(v54, v52, 0, 5, 2, 3), 4, 5, 2, 3);
                        v55 = v_fadd32x4(u128(0xbf800000bf800000, 0xbf800000bf800000), *(uint128_u *)((void *)a4 + 32));
                        *(uint128_t *)&local_e48[16] = v_shuffle32x4(v_shuffle32x4(v52, v_shuffle32x4(v53, v54, 0, 5, 2, 3), 4, 5, 2, 3), v55, 0, 1, 2, 4);
                        *(uint128_t *)local_e28 = v_shuffle32x4(v_shuffle32x4(v54, v_shuffle32x4(v52, v53, 0, 5, 2, 3), 4, 5, 2, 3), v55, 0, 1, 2, 6);
                        *(uint128_t *)&local_e28[16] = *(uint128_t *)v9;
                        sub_1406128c0(v4, v46, local_e48, local_f08, v42, 0);
                        sub_14540bfd0(v4, v46, v42, a4, 0);
                        sub_145346680(v42);
                    }
                }
            }
        }
    L_b23:
        v56 = *(uint32_u *)&g_14abbef4c;
        v57 = a6;
        *(uint8_t *)local_f5d = v20;
        v58 = *(ptr_u *)&local_f5d[13];
        sub_1400fbd40(v58, v21, local_f5d, v56, v57);
        v59 = *(uint128_t *)a4;
        v60 = a4->f0xc_32;
        v61 = v_shuffle32x4(v60, v60, 0, 0, 0, 0);
        v62 = *(uint32_u *)&local_f5d[1];
        v63 = v_fadd32x4(v59, v59);
        v64 = v_shuffle32x4(v59, v59, 1, 2, 4, 7);
        v65 = v_shuffle32x4(v59, v59, 2, 0, 5, 7);
        v66 = v_shuffle32x4(v63, v63, 1, 2, 4, 7);
        v67 = v_shuffle32x4(v63, v63, 2, 0, 5, 7);
        v68 = v_fmuladd32x4(v65, v63, v_fmul32x4(v66, v61));
        v69 = v_fmuladd32x4(v_fneg32x4(v61), v67, v_fmul32x4(v64, v63));
        v70 = v_fmuladd32x4(v_fneg32x4(v67), v65, v_fneg32x4(v_fmuladd32x4(v64, v66, u128(0xbf800000bf800000, 0xbf800000bf800000))));
        *(uint128_t *)local_e48 = v_shuffle32x4(v69, v_shuffle32x4(v70, v68, 0, 5, 2, 3), 4, 5, 2, 3);
        v71 = v_fadd32x4(u128(0xbf800000bf800000, 0xbf800000bf800000), *(uint128_u *)((void *)a4 + 32));
        *(uint128_t *)&local_e48[16] = v_shuffle32x4(v_shuffle32x4(v68, v_shuffle32x4(v69, v70, 0, 5, 2, 3), 4, 5, 2, 3), v71, 0, 1, 2, 4);
        *(uint128_t *)local_e28 = v_shuffle32x4(v_shuffle32x4(v70, v_shuffle32x4(v68, v69, 0, 5, 2, 3), 4, 5, 2, 3), v71, 0, 1, 2, 6);
        *(uint128_t *)&local_e28[16] = *(uint128_t *)v9;
        sub_142be4840(v58, local_f48, local_e48, v62);
        v72 = *(uint128_t *)&local_f48[32];
        v73 = *(uint128_t *)&local_f48[16];
        v74 = v_shuffle32x4(v73, v73, 1, 2, 4, 7);
        v75 = v_shuffle32x4(v73, v73, 2, 0, 5, 7);
        v76 = v_shuffle32x4(v_fmul32x4(v72, v72), 0, 0, 1, 2, 7);
        v77 = v_fadd32x4(v_shuffle32x4(v76, v76, 0, 2, 4, 6), v_shuffle32x4(v76, v76, 1, 3, 5, 7));
        v78 = v_fadd32x4(v_shuffle32x4(v77, v77, 0, 2, 4, 6), v_shuffle32x4(v77, v77, 1, 3, 5, 7));
        v79 = rsqrtps(v78);
        v80 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v78), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v79, v79), v78), u128(0x3f0000003f000000, 0x3f0000003f000000)), v79, v79), v72), u128(0x3f800000, 0x0));
        v81 = v_shuffle32x4(v80, v80, 2, 0, 5, 7);
        v82 = v_shuffle32x4(v80, v80, 1, 2, 4, 7);
        v83 = v_fmuladd32x4(v_fneg32x4(v82), v75, v_fmul32x4(v74, v81));
        v84 = v_shuffle32x4(v_fmul32x4(v83, v83), 0, 0, 1, 2, 7);
        v85 = v_fadd32x4(v_shuffle32x4(v84, v84, 0, 2, 4, 6), v_shuffle32x4(v84, v84, 1, 3, 5, 7));
        v86 = v_fadd32x4(v_shuffle32x4(v85, v85, 0, 2, 4, 6), v_shuffle32x4(v85, v85, 1, 3, 5, 7));
        if ((v_fcmp_uge32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v86) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            v87 = rsqrtps(v86);
            v88 = v_fmul32x4(v_fmul32x4(v87, v87), v86);
            v89 = v_fmul32x4(v83, v_fmuladd32x4(v_fmuladd32x4(v88, u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v87, v87));
        } else {
            v90 = v_fmuladd32x4(u128(0x3f800000, 0x0), v82 ^ u128(0x8000000080000000, 0x8000000080000000), v_fmul32x4(0x3f800000, v81));
            v91 = v_shuffle32x4(v_fmul32x4(v90, v90), 0, 0, 1, 2, 7);
            v92 = v_fadd32x4(v_shuffle32x4(v91, v91, 0, 2, 4, 6), v_shuffle32x4(v91, v91, 1, 3, 5, 7));
            v93 = v_fadd32x4(v_shuffle32x4(v92, v92, 0, 2, 4, 6), v_shuffle32x4(v92, v92, 1, 3, 5, 7));
            if ((v_fcmp_uge32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v93) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                v94 = rsqrtps(v93);
                v95 = v_fmul32x4(v_fmul32x4(v94, v94), v93);
                v89 = v_fmul32x4(v90, v_fmuladd32x4(v_fmuladd32x4(v95, u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v94, v94));
            } else {
                v96 = v_fmuladd32x4(u128(0x8000000080000000, 0xbf80000080000000), v75, v_fmul32x4(v74, 0x3f800000));
                v97 = v_shuffle32x4(v_fmul32x4(v96, v96), 0, 0, 1, 2, 7);
                v98 = v_fadd32x4(v_shuffle32x4(v97, v97, 0, 2, 4, 6), v_shuffle32x4(v97, v97, 1, 3, 5, 7));
                v99 = v_fadd32x4(v_shuffle32x4(v98, v98, 0, 2, 4, 6), v_shuffle32x4(v98, v98, 1, 3, 5, 7));
                v100 = rsqrtps(v99);
                v89 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v99), v_fmul32x4(v96, v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v100, v100), v99), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v100, v100)), 0x3f800000);
            }
        }
        v101 = *(uint128_t *)&local_f48[48];
        v102 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v89, v89, 1, 2, 4, 7)), v81, v_fmul32x4(v_shuffle32x4(v89, v89, 2, 0, 5, 7), v82));
        v103 = v_shuffle32x4(v80, v_shuffle32x4(v89, v102, 0, 5, 2, 3), 4, 5, 2, 3);
        v104 = v_shuffle32x4(v_shuffle32x4(v89, v102, 4, 5, 2, 3), v80, 0, 5, 2, 3);
        v105 = v_shuffle32x4(v104, v104, 1, 2, 4, 4);
        v106 = v_fadd32x4(v_shuffle32x4(v103, v103, 2, 0, 5, 6), v_shuffle32x4(v103, v103, 1, 2, 4, 5));
        v107 = v_fadd32x4(v106, v_shuffle32x4(v103, v103, 0, 1, 6, 4));
        v108 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v103, v106), v107, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v109 = rsqrtps(v108);
        v110 = v_shuffle32x4(v102, v102, 1, 1, 5, 5);
        v111 = v_shuffle32x4(v80, v80, 2, 2, 6, 6);
        v112 = v_shuffle32x4(v_shuffle32x4(v102, v80, 4, 5, 2, 3), v89, 2, 0, 5, 4);
        v113 = (uint32_t)v89;
        v114 = v_shuffle32x4(v113, v113, 0, 0, 0, 0);
        v115 = v_fadd32x4(v112, v105);
        v116 = v_fsub32x4(v112, v105);
        v117 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v109, v109), v108), u128(0x3f0000003f000000, 0x3f0000003f000000)), v109, v109), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v118 = v_shuffle32x4(v115, v116, 4, 1, 2, 3);
        v119 = v_shuffle32x4(v115, v116, 0, 5, 2, 3);
        v120 = (uint32_t)v117;
        v121 = (uint32_t)v_fcmp_olt32x4(0, v107);
        *(uint128_t *)a2 = v_select32x4(v_shuffle32x4(v121, v121, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v117, v117, 3, 3, 7, 7), v_shuffle32x4(v116, v108, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v110, v111) & v_fcmp_olt32x4(v114, v111), v_fmul32x4(v_shuffle32x4(v117, v117, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v115, v116, 1, 0, 6, 6), v108, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v114, v110), v_fmul32x4(v_shuffle32x4(v117, v117, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v119, v119, 1, 2), v108, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v120, v120, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v118, v118, 0, 2, 5, 4), v108, 4, 1, 2, 3)))));
        *(uint128_t *)(a2 + 32) = v_fadd32x4(v_shuffle32x4(v73, v_shuffle32x4(v72, v73, 3, 0, 7, 4), 3, 3, 4, 6), u128(0x3f8000003f800000, 0x3f8000003f800000));
        *(uint128_t *)(a2 + 16) = v101;
        sub_140de2fc0(local_f08);
        v122 = *(uint64_u *)&local_f08[16];
        if (((v122 == 0) | ((uint64_t)local_ee8 == v122)) == 0) {
            sub_144d9c130(v122);
        }
    } else {
        v123 = *(v256_u *)a4;
        *(v256_u *)(a2 + 16) = *(v256_u *)((void *)a4 + 16);
        *(v256_u *)a2 = v123;
    }
    return;
}
