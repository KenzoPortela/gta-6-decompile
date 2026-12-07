#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141abab90.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/camera/camera_14001bfc0.h"
#include "americas/src/sub_story/game/renderer/renderer_14010ab40.h"
#include "americas/src/sub_story/game/renderer/renderer_14039dc10.h"
#include "americas/src/sub_story/game/task/ai_140d80f20.h"
#include "americas/src/sub_story/game/audio/audio_1411b26d0.h"
#include "americas/src/sub_story/game/animation/animation_141371a30.h"
#include "americas/src/sub_story/game/renderer/renderer_14156f0b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1415f5b40.h"
#include "americas/src/sub_story/game/frontend/frontend_14169e930.h"
#include "americas/src/sub_story/game/renderer/renderer_14175a820.h"
#include "americas/src/sub_story/game/renderer/renderer_141abb770.h"
#include "americas/src/sub_story/game/animation/animation_141abb820.h"
#include "americas/src/sub_story/game/animation/animation_141abba00.h"
#include "americas/src/sub_story/game/control/control_141ac60e0.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"
#include "americas/src/sub_story/game/script/script_144f62e80.h"
#include "americas/src/sub_story/game/renderer/renderer_145010070.h"
#include "americas/src/sub_story/game/task/ai_1451e8d80.h"
#include "americas/src/sub_story/game/renderer/renderer_14536b740.h"
#include "americas/src/sub_story/game/renderer/renderer_145775bb0.h"

void sub_141abab90(struct s_141abab90_0 *a1, struct class_1466998a0 *a2)
{
    struct s_141abab90_32 *v1;
    uint32_t v2, v7, v11, v88, v91, v92, v122;
    void *v3, *v5, *v60, *v123;
    uint64_t v4, v13, v87, v90, v97;
    uint128_t v6, v8, v9, v10, v12, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27,
        v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46,
        v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v61, v62, v63, v64, v65, v66,
        v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v86,
        v94, v95, v96, v98, v99, v100, v101, v102, v103, v104, v105, v106, v107, v108, v109, v111, v114,
        v115, v117, v118, v119, v120, v124, v125, v128, v129, v130, v131, v132, v133, v134, v135, v136;
    uint8_t v85, v89;
    struct s_141abab90_36 *v93;
    float v110, v112, v113, v116, v127, v137, v138;
    struct s_141abab90_37 *v121;
    struct s_141abab90_39 *v126;
    uint8_t local_198[64];
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint8_t local_110[20];
    uint8_t local_f8[32];
    uint8_t local_d8[28];

    if ((uint8_t)sub_141abb770(a1, ((struct class_146696f80 *)(a2))) == 0) {
        sub_141abba00(a1, a2, 0); return;
    }
    v1 = (struct s_141abab90_32 *)sub_1415fd060(a1, 19, ((struct s_140004b40_0 *)(((char *)((void *)a1)) + 144)));
    if (v1 == NULL) {
        return;
    }
    v2 = a1->f0xf78_64;
    v3 = (void *)a1->f0x20_64;
    v4 = (v2 >> 16) & 1 ? (uint64_t)544 : 468;
    if (*(uint8_t *)(((char *)(v3)) + 288) == 1 && *(uint8_t *)(((char *)(v3)) + 1841) == 1) {
        v5 = ((char *)(v3)) + v4;
        v6 = *(uint64_u *)(((char *)(v5)) + 12);
        v7 = v2 & 0x82;
        v8 = v_shuffle32x4(v6, (uint128_t)*(uint32_u *)(((char *)(v5)) + 20), 1, 0, 4, 7);
        if (((uint8_t)~v2 & 0x11) == 0) {
            v9 = 0;
        } else {
            v10 = *(uint64_u *)v5;
            v9 = v_shuffle32x4(v_shuffle32x4(v10, (uint128_t)*(uint32_u *)(((char *)(v5)) + 8), 1, 0, 4, 7), v10, 0, 1, 2, 5);
        }
        if (v7 == 2) {
            v9 = 0;
        }
        *(ptr_u *)local_198 = (void *)&g_14669b968;
        *(uint128_t *)&local_198[16] = v_fmin_x86_32x4(v_fmax_x86_32x4(v9, 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
        *(uint128_t *)&local_198[32] = v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v8, v6, 0, 1, 2, 5), 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
        *(uint64_u *)&local_198[48] = 0;
        *(uint32_u *)&local_198[56] = 0x3f800000;
        sub_141abb820(v1, a2, 0x4d7a5337, ((uint64_t)(local_198)));
    }
    if (*(uint8_t *)(((char *)(v3)) + 628) == 1) {
        v11 = *(uint32_u *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(a2->f0x3b30_64 + 8)))) + 56);
        if (v11 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(a2->f0x8_64)))) {
            v12 = u128(0x3f80000000000000, 0x0);
        } else {
            v13 = a2->vt->vf30(a2, v11);
            a2->vt->vf33(a2, (uint32_t)v13, local_198);
            v12 = *(uint128_t *)local_198;
        }
        v14 = *(uint128_t *)(((char *)((void *)a1)) + 3312);
        a2->vt->vf17(a2, local_198);
        v15 = *(uint128_t *)local_198;
        v16 = *(uint128_t *)&local_198[16];
        v17 = *(uint128_t *)&local_198[32];
        v18 = *(uint32_u *)local_198;
        v19 = v_shuffle32x4(v18, v18, 0, 0, 0, 0);
        v20 = *(uint32_u *)&local_198[20];
        v21 = v_shuffle32x4(v20, v20, 0, 0, 0, 0);
        v22 = *(uint32_u *)&local_198[40];
        v23 = v_shuffle32x4(v22, v22, 0, 0, 0, 0);
        local_158 = v12;
        v24 = v_shuffle32x4(v17, v_shuffle32x4(v15, v16, 0, 5, 2, 3), 4, 5, 2, 3);
        v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 2, 0, 5, 6), v_shuffle32x4(v24, v24, 1, 2, 4, 5));
        v26 = v_fadd32x4(v25, v_shuffle32x4(v24, v24, 0, 1, 6, 4));
        v27 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v24, v25), v26, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v28 = rsqrtps(v27);
        v29 = v_shuffle32x4(v_shuffle32x4(v16, v17, 4, 5, 2, 3), v15, 2, 0, 5, 4);
        v30 = v_shuffle32x4(v_shuffle32x4(v15, v16, 4, 5, 2, 3), v17, 0, 5, 2, 3);
        v31 = v_shuffle32x4(v30, v30, 1, 2, 4, 4);
        v32 = v_fadd32x4(v29, v31);
        v33 = v_fsub32x4(v29, v31);
        v34 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v28, v28), v27), u128(0x3f0000003f000000, 0x3f0000003f000000)), v28, v28), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v35 = v_shuffle32x4(v32, v33, 1, 0, 4, 6);
        v36 = v_shuffle32x4(v32, v33, 0, 5, 2, 3);
        v37 = (uint32_t)v34;
        v38 = (uint32_t)v_fcmp_olt32x4(0, v26);
        v39 = v_select32x4(v_shuffle32x4(v38, v38, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v34, v34, 3, 3, 7, 7), v_shuffle32x4(v33, v27, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v19, v23) & v_fcmp_olt32x4(v21, v23), v_fmul32x4(v_shuffle32x4(v34, v34, 2, 2, 6, 6), v_shuffle32x4(v35, v27, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v19, v21), v_fmul32x4(v_shuffle32x4(v34, v34, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v36, v36, 1, 2), v27, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v37, v37, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v32, v35, 0, 2, 4, 6), v27, 4, 1, 2, 3)))));
        v40 = (uint32_t)v39;
        v41 = v14 ^ u128(0x8000000080000000, 0x8000000080000000);
        v42 = v_shuffle32x4(v41, v14, 0, 5, 2, 7);
        v43 = v_shuffle32x4(v41, v14, 4, 1, 2, 7);
        local_148 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v39, v39, 2, 2, 6, 6)), v_shuffle32x4(v43, v43, 1, 0, 7, 6), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v39, v39, 1, 1, 5, 5), v_shuffle64x2(v14, v41, 1, 2), v_fmuladd32x4(v_shuffle32x4(v40, v40, 0, 0, 0, 0), v_shuffle32x4(v42, v42, 3, 2, 5, 4), v_fneg32x4(v_fmul32x4(v14, v_shuffle32x4(v39, v39, 3, 3, 7, 7)))))));
        sub_14175a820(local_198, ((struct s_14007c4d0_32 *)(&local_148)), &local_158);
        v44 = *(uint128_t *)local_198;
        v45 = v_shuffle32x4(v_fmul32x4(v44, v44), 0, 0, 1, 2, 7);
        v46 = v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7));
        v47 = v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7));
        v48 = rsqrtps(v47);
        v49 = *(uint32_u *)&local_198[12];
        v50 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v49, v49, 0, 0, 0, 0), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v51 = v50 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        v52 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v51);
        v53 = rsqrtps(v52);
        v54 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v52) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v53, v53), v52), u128(0x3f0000003f000000, 0x3f0000003f000000)), v53, v53), v52);
        v55 = v_fmul32x4(v50, v50);
        v56 = v_fmuladd32x4(v_fmul32x4(v55, v55), v_fmuladd32x4(v51, v_fmuladd32x4(v51, v_fmuladd32x4(v51, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v51, v_fmuladd32x4(v51, v_fmuladd32x4(v51, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
        v57 = v_select32x4(v50, v_fmuladd32x4(v_fneg32x4(v56), v54, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v56, v54));
        v58 = v_fadd32x4(v57, v57);
        v59 = v_fcmp_olt32x4(v58, 0);
        v60 = ((char *)(v3)) + v4;
        v61 = v_fmul32x4(v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v47) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v48, v48), v47), u128(0x3f0000003f000000, 0x3f0000003f000000)), v48, v48), v44), v_fmuladd32x4(v_fround_rtz32x4(v_fmuladd32x4(v_fsub32x4(v58, v_select32x4(v59, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), u128(0x3e22f9833e22f983, 0x3e22f9833e22f983), v_select32x4(v59, u128(0xbf800000bf800000, 0xbf800000bf800000), u128(0x3f8000003f800000, 0x3f8000003f800000)))), u128(0xc0c90fdbc0c90fdb, 0xc0c90fdbc0c90fdb), v58));
        v62 = v_fmul32x4(u128(0x3c8efa353c8efa35, 0x3c8efa353c8efa35), (uint128_t)*(uint64_u *)(((char *)(v60)) + 40));
        v63 = v_fmul32x4(u128(0x3c8efa353c8efa35, 0x3c8efa353c8efa35), (uint128_t)*(uint64_u *)(((char *)(v60)) + 24));
        v64 = (uint32_t)v62;
        v65 = (uint32_t)v63;
        v66 = (uint128_t)as_u32(as_f32((uint32_t)v_shuffle32x4(v63, v63, 1, 1, 3, 3)) - as_f32((uint32_t)v63));
        v67 = v_shuffle32x4(v66, v66, 0, 0, 0, 0);
        v68 = rcpps(v67);
        v69 = v_fmul32x4(u128(0x3c8efa353c8efa35, 0x3c8efa353c8efa35), (uint128_t)*(uint64_u *)(((char *)(v60)) + 32));
        v70 = (uint32_t)v69;
        v71 = (uint128_t)as_u32(as_f32((uint32_t)v_shuffle32x4(v69, v69, 1, 1, 3, 3)) - as_f32((uint32_t)v69));
        v72 = v_shuffle32x4(v71, v71, 0, 0, 0, 0);
        v73 = rcpps(v72);
        v74 = v_fmax_x86_32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v68, v67, u128(0xbf800000bf800000, 0xbf800000bf800000)), v68, v_fneg32x4(v68)), v_fsub32x4(v_shuffle32x4(v65, v65, 0, 0, 0, 0), v_shuffle32x4(v61, v61, 2, 2, 6, 6) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v73, v72, u128(0xbf800000bf800000, 0xbf800000bf800000)), v73, v_fneg32x4(v73)), v_fsub32x4(v_shuffle32x4(v70, v70, 0, 0, 0, 0), v_shuffle32x4(v61, v61, 1, 1, 5, 5) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)));
        ((struct class_146696f80 *)(a2))->sub_1415ffc50(&local_128, ((uint64_t)(&local_158)));
        v75 = (uint128_t)as_u32(as_f32((uint32_t)v_shuffle32x4(v62, v62, 1, 1, 3, 3)) - as_f32((uint32_t)v62));
        v76 = v_shuffle32x4(v75, v75, 0, 0, 0, 0);
        v77 = rcpps(v76);
        v78 = v_fmax_x86_32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v77, v76, u128(0xbf800000bf800000, 0xbf800000bf800000)), v77, v_fneg32x4(v77)), v_fsub32x4(v_shuffle32x4(v64, v64, 0, 0, 0, 0), local_128 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), v74);
        v79 = v_fmul32x4(u128(0x3c8efa353c8efa35, 0x3c8efa353c8efa35), (uint128_t)*(uint64_u *)(((char *)(v60)) + 48));
        v80 = (uint32_t)v79;
        ((struct class_146696f80 *)(a2))->sub_145776270(&local_138, __noarg);
        v81 = (uint128_t)as_u32(as_f32((uint32_t)v_shuffle32x4(v79, v79, 1, 1, 3, 3)) - as_f32((uint32_t)v79));
        v82 = v_shuffle32x4(v81, v81, 0, 0, 0, 0);
        v83 = rcpps(v82);
        v84 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmax_x86_32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v83, v82, u128(0xbf800000bf800000, 0xbf800000bf800000)), v83, v_fneg32x4(v83)), v_fsub32x4(v_shuffle32x4(v80, v80, 0, 0, 0, 0), local_138 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), v78));
    } else {
        v84 = u128(0x3f8000003f800000, 0x3f8000003f800000);
    }
    if (*(uint8_t *)(((char *)(v3)) + 629) == 1) {
        v85 = a1->f0x60_8;
        if (v85 > 1) {
            sub_141ac60e0(a2, local_198);
            v86 = *(uint128_t *)local_198;
        } else {
            v87 = (uint64_t)v85 ^ 1;
            v88 = 1 - (uint32_t)v87;
            v89 = *(uint8_t *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(a2->f0x3b30_64 + 8)))) - v87 + 145);
            ((struct class_146698b00 *)((struct class_146698b00 *)local_d8))->ctor_2(a2, v89, v88);
            *(ptr_u *)local_d8 = (void *)&g_14669b0e0;
            v90 = sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&local_d8[8] + 0x3b30) + 8))));
            v91 = *(uint32_u *)(v90 + ((int64_t)*(int32_u *)&local_d8[24] << 2) + 76);
            sub_1451e9330(((struct class_146696f80 *)(*(uint64_u *)&local_d8[8])), v91, ((struct s_14031f560_33 *)(local_110)), 0);
            sub_14536b740(((struct s_1400e24b0_32 *)(*(uint64_u *)local_110)), *(uint64_u *)&local_110[8], ((struct s_14029a420_1 *)(local_198)));
            v92 = *(uint32_u *)&local_110[16];
            v93 = ((struct s_14001bfc0_32 *)(*(ptr_u *)local_110));
            v94 = *(uint128_t *)&local_198[48];
            if (v92 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v93->f0x8_64)))) {
                v95 = u128(0x3f80000000000000, 0x0);
                v96 = 0;
            } else {
                v97 = VCALL(v93, 30)(v93, v92);
                VCALL(v93, 33)(v93, (uint32_t)v97, local_f8);
                v95 = *(uint128_t *)local_f8;
                v96 = *(uint128_t *)&local_f8[16];
            }
            v98 = v_shuffle32x4(v95, v95, 1, 2, 4, 7);
            v99 = v_fneg32x4(v_shuffle32x4(v95, v95, 2, 0, 5, 7));
            v100 = v_fmuladd32x4(v99, v_shuffle32x4(v94, v94, 1, 2, 4, 7), v_fmul32x4(v98, v_shuffle32x4(v94, v94, 2, 0, 5, 7)));
            v101 = v_fadd32x4(v100, v100);
            v86 = v_fadd32x4(v_fmuladd32x4(v101, v_shuffle32x4(v95, v95, 3, 3, 7, 7), v_fadd32x4(v96, v94)), v_fmuladd32x4(v99, v_shuffle32x4(v101, v101, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v101, v101, 2, 0, 5, 7), v98)));
        }
        v102 = v_fsub32x4(*(uint128_t *)(((char *)((void *)a1)) + 3824), v86);
        a2->vt->vf17(a2, local_198);
        v103 = (uint32_t)v102;
        v104 = v_fmuladd32x4(v_shuffle32x4(v102, v102, 2, 2, 6, 6), *(uint128_u *)&local_198[32], v_fmuladd32x4(v_shuffle32x4(v102, v102, 1, 1, 5, 5), *(uint128_u *)&local_198[16], v_fmul32x4(v_shuffle32x4(v103, v103, 0, 0, 0, 0), *(uint128_u *)local_198)));
        v105 = v_fmul32x4(v104, v104);
        v106 = v_fadd32x4(v_shuffle32x4(v105, v105, 0, 2, 4, 6), v_shuffle32x4(v105, v105, 1, 3, 5, 7));
        v107 = (uint32_t)v106;
        v108 = v_shuffle32x4(v107, v107, 0, 0, 0, 0);
        v109 = rsqrtps(v108);
        v110 = as_f32((uint32_t)(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v108) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v109, v109), v108), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v109, v109), v106)));
        a2->vt->vf17(a2, local_198, v109, u128(0x80000000800000, 0x80000000800000));
        v111 = *(uint128_u *)&local_198[16];
        v112 = as_f32((uint32_t)sub_14169f780(a1->f0x1074_32, f32_min_x86(v110 * (1.0f + as_f32((uint32_t)v_shuffle32x4(v111, v111, 3, 3, 3, 3))), 2.0f), -10.0f, a1->f0x40_32));
        a1->f0x1074_f32 = v112;
        if ((a1->f0xf7a_8 & 0x10) != 0) {
            v113 = 2.0f;
        } else {
            v113 = 1.0f;
        }
        v114 = rcpps(u128(0x3e19999a3e19999a, 0x3e19999a3e19999a));
        v115 = (uint128_t)as_u32(f32_fma(v113, v112, -0.15f));
        v84 = v_fmul32x4(v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_shuffle32x4(v115, v115, 0, 0, 0, 0), v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v114), u128(0x3e19999a3e19999a, 0x3e19999a3e19999a), u128(0x3f8000003f800000, 0x3f8000003f800000)), v114, v114)), 0), u128(0x3f8000003f800000, 0x3f8000003f800000))), v84);
    }
    if (*(uint8_t *)(((char *)(v3)) + 630) == 1 && a1->f0x60_8 <= 1) {
        if ((uint8_t)sub_141570710(a1->f0x1050_32, a1->f0x1088_32) == 0) {
            v116 = a1->f0x48_f32;
            v117 = (uint128_t)as_u32(1.0f - f32_min_x86(f32_max_x86(f32_fma(v116 - as_f32((uint32_t)sub_141570690(a1)), 5.0f, -0.25f), 0.0f), 1.0f));
            v84 = v_fmul32x4(v_shuffle32x4(v117, v117, 0, 0, 0, 0), v84);
        }
    }
    v118 = (uint128_t)as_u32(a1->f0x104c_f32 * 5.0f);
    if (*(uint8_t *)(a1->f0x20_64 + 1841) != 1) {
        v119 = a1->f0x101c_32;
        v120 = v_shuffle32x4(v119, v119, 0, 0, 0, 0);
    } else {
        v121 = (struct s_141abab90_37 *)a1->f0xf40_64;
        v122 = v121->f0x78c_32;
        v123 = ((char *)((void *)v121)) + 560;
        if (a1->f0x60_8 > 1) {
            v124 = *(uint32_u *)(sub_1415707a0(((struct s_140a584c0_0 *)(v123)), v122 + 1) + 196);
            v120 = v_shuffle32x4(v124, v124, 0, 0, 0, 0);
        } else {
            v125 = *(uint32_u *)(sub_1415707a0(((struct s_140a584c0_0 *)(v123)), v122) + 196);
            v120 = v_shuffle32x4(v125, v125, 0, 0, 0, 0);
            v126 = (struct s_141abab90_39 *)sub_1415707a0(((struct s_140a584c0_0 *)(v123)), v122 + 1);
            if (v126 != NULL) {
                v127 = v126->f0xc4_f32;
                v128 = (uint32_t)sub_141570640(a1);
                v129 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v128, v128, 0, 0, 0, 0), 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v130 = v_fround_rdn32x4(v129);
                v131 = v_fmuladd32x4(u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v_fadd32x4(v130, u128(0x3f0000003f000000, 0x3f0000003f000000)), v_fmul32x4(v129, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)));
                v132 = v_fmul32x4(v131, v131);
                v133 = v_fmuladd32x4(v132, v_fmuladd32x4(v132, v_fmuladd32x4(v132, v_fmuladd32x4(v132, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v134 = (uint128_t)as_u32(v127 - as_f32((uint32_t)v120));
                v120 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_select32x4(v_eq32x4(v_ftosi_rtz32x4(v130) & u128(0x100000001, 0x100000001), 0), v_fmuladd32x4(v_fneg32x4(v131), v133, u128(0x8000000080000000, 0x8000000080000000)), v_fmul32x4(v133, v131)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v_shuffle32x4(v134, v134, 0, 0, 0, 0), v120);
            }
        }
    }
    v135 = v_fmul32x4(v120, v_fmuladd32x4(v_fmin_x86_32x4(v_shuffle32x4(v118, v118, 0, 0, 0, 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), v_fadd32x4(v84, u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000)));
    if (*(uint8_t *)(((char *)(v3)) + 631) == 1) {
        v136 = v1->f0x34_32;
        v135 = v_fmin_x86_32x4(v135, v_shuffle32x4(v136, v136, 0, 0, 0, 0));
    }
    v137 = f32_min_x86(f32_max_x86(as_f32((uint32_t)v135), 0.0f), 1.0f);
    v1->f0x34_f32 = v137;
    v138 = v1->f0x20_f32;
    if (v138 == 0.0f) {
        v1->f0x30_f32 = v137;
    }
    return;
}
