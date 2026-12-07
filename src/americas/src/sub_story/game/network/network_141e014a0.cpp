#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141e014a0.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/camera/camera_14001bfc0.h"
#include "americas/src/sub_story/game/renderer/renderer_140034db0.h"
#include "americas/src/sub_story/game/network/network_14003bd80.h"
#include "americas/src/sub_story/game/audio/audio_140075a70.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/renderer/renderer_1400c7b50.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/renderer/renderer_14010ab40.h"
#include "americas/src/sub_story/game/renderer/renderer_14013e470.h"
#include "americas/src/sub_story/game/peds/peds_1404320e0.h"
#include "americas/src/sub_story/game/frontend/frontend_140473180.h"
#include "americas/src/sub_story/game/task/ai_14069ccb0.h"
#include "americas/src/sub_story/game/peds/peds_1407f4f10.h"
#include "americas/src/sub_story/game/peds/peds_1407ffe80.h"
#include "americas/src/sub_story/game/audio/audio_1411b26d0.h"
#include "americas/src/sub_story/game/animation/animation_141371a30.h"
#include "americas/src/sub_story/game/streaming/streaming_1414897c0.h"
#include "americas/src/sub_story/game/control/control_141827af0.h"
#include "americas/src/sub_story/game/network/network_141935620.h"
#include "americas/src/sub_story/game/animation/animation_141abb820.h"
#include "americas/src/sub_story/game/audio/audio_141af5b20.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"
#include "americas/src/sub_story/game/peds/peds_144e28db0.h"
#include "americas/src/sub_story/game/peds/peds_144e2a0d0.h"
#include "americas/src/sub_story/game/scene/scene_145145d00.h"
#include "americas/src/sub_story/game/task/ai_1451e8d80.h"
#include "americas/src/sub_story/game/renderer/renderer_14536b740.h"
#include "americas/src/sub_story/game/renderer/renderer_14536bbd0.h"
#include "americas/src/sub_story/game/audio/audio_14540eb20.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/task/ai_145c135e0.h"

__regs_t class_1466a19e0::vf4(struct s_141e014a0_1 *a2)
{
    uint128_t xmm0;
    uint32_t v1, v7, v54, v57, v61, v69, v114, v129;
    struct s_141e014a0_33 *v2, *v122;
    struct s_141e014a0_36 *v3, *v120, *v125;
    struct s_141e014a0_39 *v4;
    struct s_141e014a0_35 *v5, *v123;
    void *v6, *v48, *v80, *v82;
    struct class_146696f80 *v8;
    uint64_t v9, v15, v58, v64, v81, v83, v121, v124, v130;
    uint128_t v10, v11, v12, v13, v14, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28,
        v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47,
        v49, v50, v51, v52, v53, v55, v60, v62, v63, v65, v66, v67, v68, v71, v72, v73, v74, v75, v76,
        v77, v78, v79, v85, v86, v87, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98, v99, v100,
        v101, v102, v103, v104, v105, v106, v107, v108, v109, v110, v111, v112;
    struct class_146696f80 *v56;
    struct s_141e014a0_44 *v59;
    int32_t v70;
    struct s_141e014a0_47 *v84, *v118, *v119;
    struct s_144e28fc0_0 *v113;
    float v115, v116, v126, v127;
    bool v117;
    struct s_141e014a0_37 *v128;
    uint32_t local_3da0;
    uint8_t local_3d9c[36];
    uint8_t local_3d78[32];
    uint8_t local_3d58[32];
    uint8_t local_3d38[96];
    uint128_t local_3cd8;
    uint8_t local_3cc8[80];
    uint8_t local_3c78[12];
    uint128_t local_3c68;
    uint128_t local_3c58;
    uint128_t local_3c48;
    uint64_t local_3c38;
    uint8_t local_3c28[15144];

    __chkstk();
    v1 = a2->f0x20_32;
    if (v1 != 3) {
        if (v1 == 6) {
            v2 = ((struct class_146699020 *)(*(ptr_u *)(a2->f0x8_64 + 0x3b50)));
            if (v2 == NULL) {
                return __regs(  (uint64_t)v2,   xmm0);
            }
            v2 = (struct s_141e014a0_33 *)sub_14069e270(((void *)(*(uint64_u *)(v2->f0x3b30_64 + 16))));
            if ((uint8_t)(uint64_t)v2 == 0) {
                return __regs(  (uint64_t)v2,   xmm0);
            }
            v2 = (struct s_141e014a0_33 *)((uint64_t (*)(FD_ANYARGS))sub_141827d20)(this->f0x10_16, a2->f0x0_64,   &xmm0);
            if (v2 == NULL) {
                return __regs(  (uint64_t)v2,   xmm0);
            }
            v3 = (struct s_141e014a0_36 *)a2->f0x0_64;
            v4 = (struct s_141e014a0_39 *)a2->f0x18_64;
            v5 = (struct s_141e014a0_35 *)this->f0x8_64;
            v6 = *(ptr_u *)(*(uint64_u *)(v3->f0x28_64 + 56) + 152);
            ((struct class_146699e40 *)((struct class_146699e40 *)&local_3c38))->ctor(((struct class_146696f80 *)(*(uint64_u *)(((char *)(v6)) + ((uint64_t)*(uint8_t *)(((char *)(v6)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 32)), v4);
            sub_14540f110(((struct class_146696f80 *)(&local_3c38)), ((struct s_14001cf40_32 *)(local_3c78)), 0);
            v7 = *(uint32_u *)&local_3c78[8];
            v8 = ((struct class_146696f80 *)(*(ptr_u *)local_3c78));
            if (v7 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v8->f0x8_64)))) {
                *(uint64_u *)local_3d58 = 0;
                *(uint64_u *)&local_3d58[8] = 0x3f80000000000000;
                *(uint128_t *)&local_3d58[16] = 0;
            } else {
                v9 = v8->vt->vf30(v8, v7);
                v8->vt->vf33(v8, (uint32_t)v9, local_3d58);
            }
            sub_1451e9330(v8, v7, ((struct s_14031f560_33 *)(local_3d78)), 0);
            sub_14536b740(((struct s_1400e24b0_32 *)(*(uint64_u *)local_3d78)), *(uint64_u *)&local_3d78[8], ((struct s_14029a420_1 *)(local_3cc8)));
            v10 = *(uint128_t *)local_3cc8;
            v11 = *(uint128_t *)&local_3cc8[16];
            v12 = *(uint128_t *)&local_3cc8[32];
            v13 = *(uint32_u *)&local_3cc8[20];
            v14 = v_shuffle32x4(v13, v13, 0, 0, 0, 0);
            v15 = v5->f0x28_64;
            v16 = v_shuffle32x4(v12, v_shuffle32x4(v10, v11, 0, 5, 2, 3), 4, 5, 2, 3);
            v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 2, 0, 5, 6), v_shuffle32x4(v16, v16, 1, 2, 4, 5));
            v18 = v_fadd32x4(v17, v_shuffle32x4(v16, v16, 0, 1, 6, 4));
            v19 = v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v_fsub32x4(v16, v17), v18, 0, 1, 2, 7));
            v20 = rsqrtps(v19);
            v21 = v_shuffle32x4(v_shuffle32x4(v11, v12, 4, 5, 2, 3), v10, 2, 0, 5, 4);
            v22 = v_shuffle32x4(v_shuffle32x4(v10, v11, 4, 5, 2, 3), v12, 0, 5, 2, 3);
            v23 = v_shuffle32x4(v22, v22, 1, 2, 4, 4);
            v24 = v_fadd32x4(v21, v23);
            v25 = v_fsub32x4(v21, v23);
            v26 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v20, v20), v19), u128(0x3f0000003f000000, 0x3f0000003f000000)), v20, v20), u128(0x3f0000003f000000, 0x3f0000003f000000));
            v27 = v_shuffle32x4(v24, v25, 4, 1, 2, 3);
            v28 = v_shuffle32x4(v24, v25, 0, 5, 2, 3);
            v29 = (uint32_t)v26;
            v30 = *(uint32_u *)&local_3cc8[40];
            v31 = v_shuffle32x4(v30, v30, 0, 0, 0, 0);
            v32 = *(uint32_u *)local_3cc8;
            v33 = v_shuffle32x4(v32, v32, 0, 0, 0, 0);
            v34 = (uint32_t)v_fcmp_olt32x4(0, v18);
            v35 = v_select32x4(v_shuffle32x4(v34, v34, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v26, v26, 3, 3, 7, 7), v_shuffle32x4(v25, v19, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v33, v31) & v_fcmp_olt32x4(v14, v31), v_fmul32x4(v_shuffle32x4(v26, v26, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v24, v25, 1, 0, 6, 6), v19, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v33, v14), v_fmul32x4(v_shuffle32x4(v26, v26, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v28, v28, 1, 2), v19, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v29, v29, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v27, v27, 0, 2, 5, 4), v19, 4, 1, 2, 3)))));
            v36 = v35 ^ u128(0x8000000080000000, 0x8000000080000000);
            v37 = v_shuffle32x4(v36, v35, 0, 5, 2, 7);
            v38 = v_shuffle32x4(v36, v35, 4, 1, 2, 7);
            *(uint128_t *)&local_3d38[48] = v_shuffle32x4(v37, v37, 3, 2, 5, 4);
            *(uint128_t *)&local_3d38[80] = v_shuffle64x2(v35, v36, 1, 2);
            *(uint128_t *)&local_3d38[64] = v_shuffle32x4(v38, v38, 1, 0, 7, 6);
            if (v15 == 0) {
                v39 = 0;
                v40 = u128(0x8000000080000000, 0x8000000080000000);
            } else {
                v41 = *(uint128_t *)&local_3cc8[48];
                v42 = *(uint128_t *)local_3d58;
                v43 = *(uint32_u *)&local_3d58[12];
                v44 = v_shuffle32x4(v43, v43, 0, 0, 0, 0);
                v45 = *(uint32_u *)local_3d58;
                v46 = *(uint32_u *)&local_3d58[4];
                v47 = *(uint32_u *)&local_3d58[8];
                v48 = *(ptr_u *)(*(uint64_u *)&local_3c28[15136] + 16);
                *(uint128_t *)&local_3cc8[64] = *(uint128_t *)&local_3d58[16];
                if ((int16_t)sub_14536c1f0(v48) < 1) {
                    v39 = 0;
                    v40 = u128(0x8000000080000000, 0x8000000080000000);
                } else {
                    v49 = v_shuffle32x4(v42, v42, 1, 2, 4, 7);
                    *(uint64_u *)&local_3d38[32] = 0x8000000080000000;
                    *(uint64_u *)&local_3d38[40] = 0x8000000080000000;
                    *(ptr_u *)&local_3d9c[4] = v3;
                    *(ptr_u *)&local_3d9c[12] = v2;
                    *(ptr_u *)&local_3d9c[20] = v4;
                    *(ptr_u *)&local_3d9c[28] = a2;
                    v50 = v_fneg32x4(v_shuffle32x4(v42, v42, 2, 0, 5, 7));
                    v51 = v_fmuladd32x4(v50, v_shuffle32x4(v41, v41, 1, 2, 4, 7), v_fmul32x4(v49, v_shuffle32x4(v41, v41, 2, 0, 5, 7)));
                    v52 = v_fadd32x4(v51, v51);
                    v53 = v_fmuladd32x4(v_shuffle32x4(v47, v47, 0, 0, 0, 0), *(uint128_u *)&local_3d38[64], v_fmuladd32x4(v_shuffle32x4(v46, v46, 0, 0, 0, 0), *(uint128_u *)&local_3d38[80], v_fmuladd32x4(v_shuffle32x4(v45, v45, 0, 0, 0, 0), *(uint128_u *)&local_3d38[48], v_fmul32x4(v44, v35))));
                    local_3da0 = 0;
                    v54 = 0;
                    v55 = 0;
                    for (;;) {
                        sub_14540f110(((struct class_146696f80 *)(&local_3c38)), ((struct s_14001cf40_32 *)(local_3d38)), (uint16_t)v54);
                        v56 = ((struct class_146696f80 *)(*(ptr_u *)local_3d38));
                        v57 = *(uint32_u *)&local_3d38[8];
                        v58 = v5->f0x28_64;
                        if (!((v58 >> (v56->vt->vf52(v56, v57)   & 0x3f)) & 1)) goto continue_b20;
                        sub_1451e9330(v56, v57, ((struct s_14031f560_33 *)(local_3d78)), 0);
                        sub_14536b740(((struct s_1400e24b0_32 *)(*(uint64_u *)local_3d78)), *(uint64_u *)&local_3d78[8], ((struct s_14029a420_1 *)(local_3cc8)));
                        v59 = ((struct s_14001bfc0_32 *)(*(ptr_u *)local_3d78));
                        v60 = *(uint128_t *)&local_3cc8[48];
                        v61 = *(uint32_u *)&local_3d78[16];
                        if (v61 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v59->f0x8_64)))) {
                            v62 = u128(0x3f80000000000000, 0x0);
                            v63 = 0;
                        } else {
                            v64 = VCALL(v59, 30)(v59, v61);
                            VCALL(v59, 33)(v59, (uint32_t)v64, local_3cc8);
                            v62 = *(uint128_t *)local_3cc8;
                            v63 = *(uint128_t *)&local_3cc8[16];
                        }
                        v65 = v_shuffle32x4(v62, v62, 1, 2, 4, 7);
                        local_3da0 = local_3da0 + 1;
                        v66 = v_fneg32x4(v_shuffle32x4(v62, v62, 2, 0, 5, 7));
                        v67 = v_fmuladd32x4(v66, v_shuffle32x4(v60, v60, 1, 2, 4, 7), v_fmul32x4(v65, v_shuffle32x4(v60, v60, 2, 0, 5, 7)));
                        v68 = v_fadd32x4(v67, v67);
                        v55 = v_fadd32x4(v_fmuladd32x4(v68, v_shuffle32x4(v62, v62, 3, 3, 7, 7), v_fadd32x4(v_fadd32x4(v60, v55), v63)), v_fmuladd32x4(v66, v_shuffle32x4(v68, v68, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v68, v68, 2, 0, 5, 7), v65)));
                    continue_b20:
                        v69 = v54 + 1;
                        if ((int16_t)v69 < (int16_t)sub_14536c1f0(((void *)(*(uint64_u *)(*(uint64_u *)&local_3c28[15136] + 16))))) {
                            v54 = v69;
                        } else {
                            break;
                        }
                    }
                    v70 = local_3da0;
                    if (v70 < 1) {
                        v39 = 0;
                        v3 = ((struct s_14036ec40_0 *)(*(ptr_u *)&local_3d9c[4]));
                        a2 = ((struct s_141e014a0_1 *)(*(ptr_u *)&local_3d9c[28]));
                        v4 = ((struct s_140034e90_1 *)(*(ptr_u *)&local_3d9c[20]));
                        v40 = *(uint128_t *)&local_3d38[32];
                        v2 = ((struct class_146699020 *)(*(ptr_u *)&local_3d9c[12]));
                    } else {
                        v71 = (uint128_t)as_u32((float)v70);
                        v72 = v_shuffle32x4(v71, v71, 0, 0, 0, 0);
                        v73 = rcpps(v72);
                        v40 = *(uint128_t *)&local_3d38[32];
                        v74 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v73, v72, u128(0xbf800000bf800000, 0xbf800000bf800000))), v73, v73), v55, v_fneg32x4(v_fmuladd32x4(v52, v44, v_fadd32x4(v_fmuladd32x4(v50, v_shuffle32x4(v52, v52, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v52, v52, 2, 0, 5, 7), v49)), v_fadd32x4(v41, *(uint128_u *)&local_3cc8[64])))));
                        v75 = v_shuffle32x4(v53 ^ v40, v53, 0, 1, 2, 7);
                        v76 = v_shuffle32x4(v75, v75, 1, 2, 4, 7);
                        v77 = v_fneg32x4(v_shuffle32x4(v75, v75, 2, 0, 5, 7));
                        v78 = v_fmuladd32x4(v77, v_shuffle32x4(v74, v74, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v74, v74, 2, 0, 5, 7), v76));
                        v79 = v_fadd32x4(v78, v78);
                        v39 = v_fadd32x4(v_fmuladd32x4(v79, v_shuffle32x4(v53, v53, 3, 3, 7, 7), v74), v_fmuladd32x4(v77, v_shuffle32x4(v79, v79, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v79, v79, 2, 0, 5, 7), v76)));
                        v3 = ((struct s_14036ec40_0 *)(*(ptr_u *)&local_3d9c[4]));
                        a2 = ((struct s_141e014a0_1 *)(*(ptr_u *)&local_3d9c[28]));
                        v4 = ((struct s_140034e90_1 *)(*(ptr_u *)&local_3d9c[20]));
                        v2 = ((struct class_146699020 *)(*(ptr_u *)&local_3d9c[12]));
                    }
                }
            }
            *(uint64_u *)local_3cc8 = 0;
            *(uint64_u *)&local_3cc8[8] = 0x3f80000000000000;
            *(uint128_t *)&local_3cc8[16] = v39;
            sub_141935620(((struct s_141935620_0 *)(local_3c78)), local_3d78);
            sub_145c135e0(((struct s_140081150_36 *)(((char *)((void *)v3)) + 160)), a2, local_3d38, &local_3cd8);
            v80 = *(ptr_u *)(*(uint64_u *)(v3->f0x28_64 + 56) + 152);
            v81 = sub_14069fd50(((void *)(*(uint64_u *)(*(uint64_u *)(((char *)(v80)) + ((uint64_t)*(uint8_t *)(((char *)(v80)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 48))));
            if ((uint8_t)v81 != 0) {
                v82 = *(ptr_u *)(*(uint64_u *)(v3->f0x28_64 + 56) + 152);
                v83 = sub_14069fde0(((void *)(*(uint64_u *)(*(uint64_u *)(((char *)(v82)) + ((uint64_t)*(uint8_t *)(((char *)(v82)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 48))));
                if ((uint8_t)v83 != 0) goto L_b30;
            }
            if (v5->f0x34_8 == 1 && (~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, local_3cd8)) & 7) != 0) {
                local_3c48 = local_3cd8;
                v84 = (struct s_141e014a0_47 *)v4->f0x8_64;
                sub_14013e470(((void *)(v4->f0x0_64)), ((void *)(v84->f0x0_64)), v84->f0x30_32, 0xc68a48f6, 0x5330be6c, ((uint64_t)(&local_3c48)));
            }
            v85 = *(uint128_t *)&local_3d58[16];
            v86 = *(uint128_t *)local_3d38;
            v87 = *(uint128_t *)local_3d58;
            v88 = v_shuffle32x4(v86, v86, 1, 2, 4, 7);
            v89 = v_fneg32x4(v_shuffle32x4(v86, v86, 2, 0, 5, 7));
            v90 = v_fmuladd32x4(v89, v_shuffle32x4(v85, v85, 1, 2, 4, 7), v_fmul32x4(v88, v_shuffle32x4(v85, v85, 2, 0, 5, 7)));
            v91 = v_fadd32x4(v90, v90);
            v92 = *(uint32_u *)&local_3d38[4];
            v93 = *(uint32_u *)&local_3d38[12];
            v94 = v_shuffle32x4(v93, v93, 0, 0, 0, 0);
            v95 = *(uint32_u *)&local_3d38[8];
            v96 = *(uint32_u *)local_3d38;
            v97 = v_fadd32x4(v_fmuladd32x4(v94, v91, v_fadd32x4(v85, *(uint128_u *)&local_3d38[16])), v_fmuladd32x4(v89, v_shuffle32x4(v91, v91, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v91, v91, 2, 0, 5, 7), v88)));
            v98 = v40 ^ v87;
            v99 = v_shuffle32x4(v98, v87, 0, 5, 2, 7);
            v100 = v_shuffle32x4(v98, v87, 4, 1, 2, 7);
            v101 = v_fmuladd32x4(v_shuffle32x4(v95, v95, 0, 0, 0, 0), v_shuffle32x4(v100, v100, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v92, v92, 0, 0, 0, 0), v_shuffle64x2(v87, v98, 1, 2), v_fmuladd32x4(v_shuffle32x4(v96, v96, 0, 0, 0, 0), v_shuffle32x4(v99, v99, 3, 2, 5, 4), v_fmul32x4(v87, v94))));
            *(uint128_t *)local_3d78 = v101;
            *(uint128_t *)&local_3d78[16] = v97;
            v102 = (uint32_t)v101;
            v103 = v_fmuladd32x4(v_shuffle32x4(v101, v101, 2, 2, 6, 6), *(uint128_u *)&local_3d38[64], v_fmuladd32x4(v_shuffle32x4(v101, v101, 1, 1, 5, 5), *(uint128_u *)&local_3d38[80], v_fmuladd32x4(v_shuffle32x4(v102, v102, 0, 0, 0, 0), *(uint128_u *)&local_3d38[48], v_fmul32x4(v_shuffle32x4(v101, v101, 3, 3, 7, 7), v35))));
            v104 = v_fmul32x4(v103, v103);
            v105 = v_fadd32x4(v_shuffle32x4(v104, v104, 0, 2, 4, 6), v_shuffle32x4(v104, v104, 1, 3, 5, 7));
            v106 = v_fadd32x4(v_shuffle32x4(v105, v105, 0, 2, 4, 6), v_shuffle32x4(v105, v105, 1, 3, 5, 7));
            v107 = rsqrtps(v106);
            v108 = v_fmul32x4(v103, v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v107, v107), v106), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v107, v107));
            v109 = v40 ^ v86;
            v110 = v_shuffle32x4(v109, v86, 0, 5, 2, 7);
            v111 = (uint32_t)v108;
            v112 = v_shuffle32x4(v109, v86, 4, 1, 2, 7);
            *(uint128_t *)local_3cc8 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v108, v108, 2, 2, 6, 6)), v_shuffle32x4(v112, v112, 1, 0, 7, 6), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v108, v108, 1, 1, 5, 5), v_shuffle64x2(v86, v109, 1, 2), v_fmuladd32x4(v_shuffle32x4(v111, v111, 0, 0, 0, 0), v_shuffle32x4(v110, v110, 3, 2, 5, 4), v_fneg32x4(v_fmul32x4(v_shuffle32x4(v108, v108, 3, 3, 7, 7), v86))))));
        L_b30:
            sub_141b003e0(v2, local_3cc8);
            v113 = (struct s_144e28fc0_0 *)sub_1411b28d0(((struct s_140473000_2 *)(*(uint64_u *)(*(uint64_u *)(a2->f0x0_64 + 40) + 72))));
            *(uint32_u *)local_3d9c = 0x3f800000;
            v114 = v5->f0x24_32;
            if (v114 != 0) {
                if ((uint8_t)sub_145146ab0(v113, v114, local_3d9c) != 0) {
                    v115 = f32_min_x86(f32_max_x86(*(float_u *)local_3d9c, 0.0f), 1.0f);
                    *(float_u *)(((char *)((void *)v2)) + 52) = v115;
                    v116 = *(float_u *)(((char *)((void *)v2)) + 32);
                    v117 = f32_unordered(v116, 0.0f);
                    if (!f32_lessgreater(v116, 0.0f) && !v117) {
                        *(float_u *)(((char *)((void *)v2)) + 48) = v115;
                    }
                }
            }
            local_3c58 = *(uint128_t *)&local_3d78[16];
            v118 = (struct s_141e014a0_47 *)v4->f0x8_64;
            sub_14013e470(((void *)(v4->f0x0_64)), ((void *)(v118->f0x0_64)), v118->f0x30_32, 0xc68a48f6, 0xa8096a03, ((uint64_t)(&local_3c58)));
            local_3c68 = *(uint128_t *)local_3d78;
            v119 = (struct s_141e014a0_47 *)v4->f0x8_64;
            ((int8_t (*)(FD_ANYARGS))sub_140473180)(v4->f0x0_64, v119->f0x0_64, v119->f0x30_32, 0xc68a48f6, 0x21568e9e, &local_3c68,   &xmm0);
            local_3c38 = (uint64_t)&g_146696f80;
            ((uint64_t (*)(FD_ANYARGS))sub_144e2aa90)(local_3c28,   &v2);
            return __regs(  (uint64_t)v2,   xmm0);
        }
        if (v1 != 1) {
            return __regs(  v1,   xmm0);
        }
        v120 = (struct s_141e014a0_36 *)a2->f0x0_64;
        v121 = this->f0x10_32 << 16;
    } else {
        v122 = ((struct class_146699020 *)(*(ptr_u *)(a2->f0x8_64 + 0x3b50)));
        if (v122 != NULL) {
            v123 = (struct s_141e014a0_35 *)this->f0x8_64;
            v124 = sub_14069e270(((void *)(*(uint64_u *)(v122->f0x3b30_64 + 16))));
            v120 = (struct s_141e014a0_36 *)a2->f0x0_64;
            if ((uint8_t)v124 == 0 || (v120->f0x62_8 & 1) != 0) {
                v121 = this->f0x10_32 << 16;
                return __tailcall(sub_141372fb0(v120, v121, 0));
            }
            v2 = (struct s_141e014a0_33 *)((uint64_t (*)(FD_ANYARGS))sub_141827d20)(this->f0x10_16, v120,   &xmm0);
            if (v2 != NULL) {
                return __regs(  (uint64_t)v2,   xmm0);
            }
            v125 = (struct s_141e014a0_36 *)a2->f0x0_64;
            v126 = v125->f0x48_f32 - this->f0x24_f32;
            v127 = this->f0x1c_f32;
            if (!(v127 > v126)) {
                xmm0 = (uint128_t)as_u32(v127);
                return __regs(  (uint64_t)v2,   xmm0);
            }
            v128 = (struct s_141e014a0_37 *)sub_141827d40(this->f0x10_16, v125);
            v128->f0x28_32 = this->f0x18_32;
            v128->f0x30_32 = (uint32_t)sub_1407f4f10(v128);
            v128->f0x24_f32 = this->f0x1c_f32 - v126;
            v128->f0x2c_32 = this->f0x20_32;
            v128->f0x30_32 = (uint32_t)sub_1407f4f10(v128);
            v129 = v123->f0x20_32;
            if (v129 != 0) {
                v130 = v123->f0x18_64;
                if (v130 != 0) {
                    sub_141abb820(v128, v122, v129, v130);
                }
            }
            return __tailcall(sub_14148c6a0(((struct class_1465e35e0 *)(v128)), v123->f0x35_8));
        }
        v120 = (struct s_141e014a0_36 *)a2->f0x0_64;
        v121 = this->f0x10_32 << 16;
    }
    return __tailcall(sub_141372fb0(v120, v121, 0));
}
