#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145476200.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_14003bd80.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/audio/audio_140073030.h"
#include "americas/src/sub_story/game/peds/peds_1401bc740.h"
#include "americas/src/sub_story/game/peds/peds_1402023f0.h"
#include "americas/src/sub_story/game/peds/peds_140202420.h"
#include "americas/src/sub_story/game/network/network_140269d30.h"
#include "americas/src/sub_story/game/script/script_1403113e0.h"
#include "americas/src/sub_story/game/camera/camera_14039d290.h"
#include "americas/src/sub_story/game/renderer/renderer_14049e200.h"
#include "americas/src/sub_story/game/scene/scene_140527c60.h"
#include "americas/src/sub_story/game/system/system_1407656c0.h"
#include "americas/src/sub_story/game/audio/audio_1409379e0.h"
#include "americas/src/sub_story/game/system/system_140b240f0.h"
#include "americas/src/sub_story/game/vfx/vfx_14184b650.h"
#include "americas/src/sub_story/game/vfx/vfx_144785d70.h"
#include "americas/src/sub_story/game/peds/peds_144788a50.h"
#include "americas/src/sub_story/game/system/system_144788a80.h"
#include "americas/src/sub_story/game/system/system_144788ab0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_144e28db0.h"
#include "americas/src/sub_story/game/peds/peds_144e295e0.h"
#include "americas/src/sub_story/game/peds/peds_144e29610.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/frontend/frontend_14503b1f0.h"
#include "americas/src/sub_story/game/physics/physics_14507b4b0.h"
#include "americas/src/sub_story/game/scene/scene_145145d00.h"

void sub_145476200(void *a1, void *a2, struct s_145476200_2 *a3, void *a4, uint64_t a5, uint32_t a6)
{
    void *v1, *v6, *v61, *v65, *v76, *v80, *v96, *v99, *v103, *v107, *v117, *v122, *v126, *v131;
    uint8_t v2, v3, v134;
    uint32_t v4, v7, v8, v11, v14, v18, v20, v23, v26, v29, v32, v35, v40, v43, v46, v49, v52, v55, v68,
        v72, v83, v86, v95, v98, v110, v113, v120, v130;
    uint64_t v5, v12, v15, v37, v53, v56, v57, v58, v59, v60, v63, v64, v69, v74, v75, v78, v79, v88,
        v90, v92, v93, v94, v97, v100, v102, v105, v106, v115, v116, v121, v123, v124, v125, v127, v128,
        v132, v133;
    struct s_145476200_32 *v9, *v13, *v16, *v19, *v21, *v24, *v27, *v30, *v33, *v36, *v38, *v41, *v44,
        *v47, *v50, *v54, *v62, *v66, *v70, *v73, *v77, *v81, *v84, *v87, *v104, *v108, *v111, *v114,
        *v118, *v129;
    struct s_144e28fc0_0 *v10;
    struct s_144e28fc0_0 *v17;
    struct s_144e28fc0_0 *v22;
    struct s_144e28fc0_0 *v25;
    struct s_144e28fc0_0 *v28;
    struct s_144e28fc0_0 *v31;
    struct s_144e28fc0_0 *v34;
    struct s_144e28fc0_0 *v39;
    struct s_144e28fc0_0 *v42;
    struct s_144e28fc0_0 *v45;
    struct s_144e28fc0_0 *v48;
    struct s_144e28fc0_0 *v51;
    struct s_144e28fc0_0 *v67;
    struct s_144e28fc0_0 *v71;
    struct s_144e28fc0_0 *v82;
    struct s_144e28fc0_0 *v85;
    struct class_14669ff80 *v89;
    struct class_14633d7c0 *v91;
    struct s_145476200_33 *v101;
    struct s_144e28fc0_0 *v109;
    struct s_144e28fc0_0 *v112;
    struct s_144e28fc0_0 *v119;
    uint64_t local_88;
    uint64_t local_78;
    uint64_t local_70;
    uint8_t local_68[40];

    v1 = *(ptr_u *)a1;
    v2 = *(uint8_t *)v1;
    v3 = v2;
    if (v2 == 0) {
        return;
    }
    v4 = a6 << 1;
    local_78 = a3->f0x88_64;
    v5 = 0;
    v6 = v1;
    do {
        if (*(uint8_t *)(v1 + 32) != 0) goto continue_b9;
        v7 = (uint32_t)v3 - 1;
        if (v7 > 29) goto continue_b9;
        v8 = (*(uint32_u *)(a5 + ((uint64_t)((a6 + (uint32_t)v5) >> 4) << 2)) >> ((uint8_t)v4 & 0x1e)) & 3;
        switch ((uint64_t)v7) {
        case 0:
            if (v8 == 1) goto L_145476336;
            if (v8 != 2) goto continue_b9;
            v9 = *(ptr_u *)a4;
            v10 = (struct s_144e28fc0_0 *)local_78;
            v11 = v9->f0x0_32;
            *(ptr_u *)a4 = (void *)v9 + 4;
            *(uint32_u *)local_68 = 0;
            v12 = sub_140b25240(v10, v11, local_68);
            goto L_b52;
        case 1:
            if (v8 == 1) {
                v13 = *(ptr_u *)a4;
                v14 = v13->f0x0_32;
                *(ptr_u *)a4 = (void *)v13 + 4;
                *(uint8_t *)local_68 = v14 != 0;
                v15 = 1;
                goto L_b16;
            }
            if (v8 != 2) goto continue_b9;
            v16 = *(ptr_u *)a4;
            v17 = (struct s_144e28fc0_0 *)local_78;
            v18 = v16->f0x0_32;
            *(ptr_u *)a4 = (void *)v16 + 4;
            v15 = sub_144e295e0(v17, v18, local_68);
            goto L_b16;
        case 2: case 6: case 7: case 9: case 12: case 17: case 23: case 24: case 25: case 26: case 27:
            goto continue_b9;
        case 3:
            if (v8 == 1) {
                v19 = *(ptr_u *)a4;
                v20 = v19->f0x0_32;
                *(ptr_u *)a4 = (void *)v19 + 4;
                *(uint32_u *)local_68 = v20;
                v15 = 1;
                goto L_b16;
            }
            if (v8 != 2) goto continue_b9;
            v21 = *(ptr_u *)a4;
            v22 = (struct s_144e28fc0_0 *)local_78;
            v23 = v21->f0x0_32;
            *(ptr_u *)a4 = (void *)v21 + 4;
            v15 = sub_145146ab0(v22, v23, local_68);
            goto L_b16;
        case 4:
            if (v8 == 2) {
                v24 = *(ptr_u *)a4;
                v25 = (struct s_144e28fc0_0 *)local_78;
                v26 = v24->f0x0_32;
                *(ptr_u *)a4 = (void *)v24 + 4;
                v15 = sub_144e29610(v25, v26, local_68);
                goto L_b16;
            }
            if (v8 != 1) goto continue_b9;
            goto L_145476336;
        case 5:
            if (v8 == 1) goto L_145476336;
            if (v8 != 2) goto continue_b9;
            v27 = *(ptr_u *)a4;
            v28 = (struct s_144e28fc0_0 *)local_78;
            v29 = v27->f0x0_32;
            *(ptr_u *)a4 = (void *)v27 + 4;
            v15 = sub_140b245f0(v28, v29, local_68);
            goto L_b16;
        case 8:
            if (v8 != 2) goto L_1454764a5;
            v30 = *(ptr_u *)a4;
            v31 = (struct s_144e28fc0_0 *)local_78;
            v32 = v30->f0x0_32;
            *(ptr_u *)a4 = (void *)v30 + 4;
            v15 = sub_140202420(v31, v32, local_68);
            goto L_b16;
        case 10:
            if (v8 == 2) {
                v33 = *(ptr_u *)a4;
                v34 = (struct s_144e28fc0_0 *)local_78;
                v35 = v33->f0x0_32;
                *(ptr_u *)a4 = (void *)v33 + 4;
                v15 = sub_1402023f0(v34, v35, local_68);
                goto L_b16;
            }
            if (v8 != 1) goto continue_b9;
            v36 = *(ptr_u *)a4;
            *(uint64_u *)local_68 = v36->f0x0_64;
            v37 = (int32_t)v5;
            *(uint32_u *)&local_68[8] = v36->f0x8_32;
            ((fn_t)*(uint64_u *)(v6 + v37 * 40 + 16))(local_68, a2, 0, v37 * 5);
            *(uint64_u *)a4 = *(uint64_u *)a4 + 12;
            goto continue_b9;
        case 11:
            if (v8 != 2) goto L_1454764a5;
            v38 = *(ptr_u *)a4;
            v39 = (struct s_144e28fc0_0 *)local_78;
            v40 = v38->f0x0_32;
            *(ptr_u *)a4 = (void *)v38 + 4;
            v15 = sub_145147b30(v39, v40, local_68);
            goto L_b16;
        case 13:
            if (v8 != 2) goto continue_b9;
            v41 = *(ptr_u *)a4;
            v42 = (struct s_144e28fc0_0 *)local_78;
            v43 = v41->f0x0_32;
            *(ptr_u *)a4 = (void *)v41 + 4;
            *(uint32_u *)local_68 = 0;
            v12 = sub_144788a80(v42, v43, local_68);
            goto L_b52;
        case 14:
            if (v8 != 2) goto continue_b9;
            v44 = *(ptr_u *)a4;
            v45 = (struct s_144e28fc0_0 *)local_78;
            v46 = v44->f0x0_32;
            *(ptr_u *)a4 = (void *)v44 + 4;
            *(uint64_u *)local_68 = 0xffffffff00000000;
            v12 = sub_140b25010(v45, v46, local_68);
            goto L_b52;
        case 15:
            if (v8 != 2) goto continue_b9;
            v47 = *(ptr_u *)a4;
            v48 = (struct s_144e28fc0_0 *)local_78;
            v49 = v47->f0x0_32;
            *(ptr_u *)a4 = (void *)v47 + 4;
            *(uint32_u *)local_68 = 0;
            v12 = sub_144788ab0(v48, v49, local_68);
            goto L_b52;
        case 16:
            if (v8 == 2) {
                v50 = *(ptr_u *)a4;
                v51 = (struct s_144e28fc0_0 *)local_78;
                v52 = v50->f0x0_32;
                *(ptr_u *)a4 = (void *)v50 + 4;
                v53 = sub_140528240(v51, v52, local_68);
                goto L_b43;
            }
            if (v8 != 1) goto continue_b9;
            v54 = *(ptr_u *)a4;
            v55 = v54->f0x0_32;
            v56 = v54->f0x4_32;
            *(ptr_u *)a4 = (void *)v54 + 8;
            if (v55 != 3) {
                v57 = v54->f0x8_32;
                *(ptr_u *)a4 = (void *)v54 + 12;
                local_88 = 0;
                v58 = (uint64_t)&g_149e46050;
                v59 = v55;
            } else {
                local_88 = 0;
                v58 = (uint64_t)&g_149e46050;
                v59 = 3;
                v57 = 0;
            }
            ((fn_t)*(uint64_u *)&g_149e46068)(v58, v59, v56, v57,   &v60);
            v61 = *(ptr_u *)a1;
            ((fn_t)*(uint64_u *)(v61 + (int64_t)(int32_t)v5 * 40 + 16))(v60, a2, 0, v61);
            goto continue_b9;
        case 18:
            local_70 = (uint64_t)a3;
            if (v8 == 1) {
                v62 = *(ptr_u *)a4;
                a3 = (struct s_145476200_2 *)local_70;
                v63 = a3->f0x8_64;
                *(ptr_u *)a4 = (void *)v62 + 8;
                ((fn_t)*(uint64_u *)&g_149e460c8)(&g_149e460b0, v62->f0x0_32, v62->f0x4_32, v63,   &v64);
                v65 = *(ptr_u *)a1;
                ((fn_t)*(uint64_u *)(v65 + (int64_t)(int32_t)v5 * 40 + 16))(v64, a2, 0, v65);
                goto continue_b9;
            }
            if (v8 != 2) {
                a3 = (struct s_145476200_2 *)local_70;
                goto continue_b9;
            }
            v66 = *(ptr_u *)a4;
            v67 = (struct s_144e28fc0_0 *)local_78;
            v68 = v66->f0x0_32;
            *(ptr_u *)a4 = (void *)v66 + 4;
            v69 = sub_14039d7a0(v67, v68, local_68);
            break;
        case 19:
            if (v8 == 2) {
                v70 = *(ptr_u *)a4;
                v71 = (struct s_144e28fc0_0 *)local_78;
                v72 = v70->f0x0_32;
                *(ptr_u *)a4 = (void *)v70 + 4;
                v53 = sub_14507b4b0(v71, v72, local_68);
                goto L_b43;
            }
            if (v8 != 1) goto continue_b9;
            v73 = *(ptr_u *)a4;
            v74 = v73->f0x0_32;
            *(ptr_u *)a4 = (void *)v73 + 4;
            ((fn_t)*(uint64_u *)&g_149e46148)(&g_149e46130, v74, a3->f0x8_64, 0,   &v75);
            v76 = *(ptr_u *)a1;
            ((fn_t)*(uint64_u *)(v76 + (int64_t)(int32_t)v5 * 40 + 16))(v75, a2, 0, v76);
            goto continue_b9;
        case 20:
            local_70 = (uint64_t)a3;
            if (v8 == 1) {
                v77 = *(ptr_u *)a4;
                a3 = (struct s_145476200_2 *)local_70;
                v78 = a3->f0x8_64;
                *(ptr_u *)a4 = (void *)v77 + 8;
                ((fn_t)*(uint64_u *)&g_149e460e8)(&g_149e460d0, v77->f0x0_32, v77->f0x4_32, v78,   &v79);
                v80 = *(ptr_u *)a1;
                ((fn_t)*(uint64_u *)(v80 + (int64_t)(int32_t)v5 * 40 + 16))(v79, a2, 0, v80);
                goto continue_b9;
            }
            if (v8 != 2) {
                a3 = (struct s_145476200_2 *)local_70;
                goto continue_b9;
            }
            v81 = *(ptr_u *)a4;
            v82 = (struct s_144e28fc0_0 *)local_78;
            v83 = v81->f0x0_32;
            *(ptr_u *)a4 = (void *)v81 + 4;
            v69 = sub_144786220(v82, v83, local_68);
            break;
        case 21:
            if (v8 != 1) {
                if (v8 != 2) goto continue_b9;
                v84 = *(ptr_u *)a4;
                v85 = (struct s_144e28fc0_0 *)local_78;
                v86 = v84->f0x0_32;
                *(ptr_u *)a4 = (void *)v84 + 4;
                v53 = sub_140b24830(v85, v86, local_68);
                goto L_b43;
            }
            local_70 = (uint64_t)a3;
            v87 = *(ptr_u *)a4;
            *(ptr_u *)a4 = (void *)v87 + 8;
            if (*(uint8_t *)&g_14abce100 == 0) {
                sub_140004b40(&g_14abce108);
                if (*(uint8_t *)&g_14abce100 == 0) {
                    v88 = sub_144f97130(32);
                    *(uint64_u *)&local_68[32] = v88;
                    if (v88 == 0) {
                        *(uint64_u *)&local_68[24] = 0;
                    } else {
                        v89 = *(ptr_u *)&local_68[32];
                        *(v256_u *)v89 = v256(0, 0, 0, 0);
                        v89->f0x8_8 = 1;
                        v89->vt = (void *)&g_14669ff80;
                        v90 = sub_144f97130(24);
                        *(uint64_u *)&local_68[24] = v90;
                        if (v90 == 0) {
                            *(uint64_u *)&local_68[24] = 0;
                        } else {
                            v91 = *(ptr_u *)&local_68[24];
                            v92 = *(uint64_u *)&local_68[32];
                            v91->f0x8_64 = 0x100000001;
                            v91->vt = (void *)&g_14633d7c0;
                            v91->f0x10_64 = v92;
                        }
                    }
                    v93 = *(uint64_u *)&g_14abce130;
                    *(uint64_u *)&local_68[16] = v93;
                    if (v93 != 0) {
                        v94 = *(uint64_u *)&local_68[16] + 8;
                        v95 = atomic_add32(v94, 0xffffffff);
                        if (v95 == 1) {
                            v96 = *(ptr_u *)&local_68[16];
                            VCALL(v96, 1)(v96);
                            v97 = *(uint64_u *)&local_68[16] + 12;
                            v98 = atomic_add32(v97, 0xffffffff);
                            if (v98 == 1) {
                                v99 = *(ptr_u *)&local_68[16];
                                VCALL(v99, 2)(v99);
                            }
                        }
                    }
                    v100 = *(uint64_u *)&local_68[24];
                    *(uint64_u *)&g_14abce128 = *(uint64_u *)&local_68[32];
                    *(uint64_u *)&g_14abce130 = v100;
                    *(uint8_t *)&g_14abce100 = 1;
                }
                sub_144d9dab0(&g_14abce108);
            }
            v101 = *(ptr_u *)&g_14abce128;
            v102 = sub_140b24510(v101->f0x10_64, v101->f0x18_16, v87->f0x0_32, v87->f0x4_32);
            v103 = *(ptr_u *)a1;
            ((fn_t)*(uint64_u *)(v103 + (int64_t)(int32_t)v5 * 40 + 16))(v102, a2, 0, v103);
            a3 = (struct s_145476200_2 *)local_70;
            goto continue_b9;
        case 22:
            local_70 = (uint64_t)a3;
            if (v8 == 1) {
                v104 = *(ptr_u *)a4;
                a3 = (struct s_145476200_2 *)local_70;
                v105 = a3->f0x8_64;
                *(ptr_u *)a4 = (void *)v104 + 8;
                ((fn_t)*(uint64_u *)&g_149e46128)(&g_149e46110, 0, v104->f0x0_32, v104->f0x4_32, v105,   &v106);
                v107 = *(ptr_u *)a1;
                ((fn_t)*(uint64_u *)(v107 + (int64_t)(int32_t)v5 * 40 + 16))(v106, a2, 0, v107);
                goto continue_b9;
            }
            if (v8 != 2) {
                a3 = (struct s_145476200_2 *)local_70;
                goto continue_b9;
            }
            v108 = *(ptr_u *)a4;
            v109 = (struct s_144e28fc0_0 *)local_78;
            v110 = v108->f0x0_32;
            *(ptr_u *)a4 = (void *)v108 + 4;
            v69 = sub_144788a50(v109, v110, local_68);
            break;
        case 28:
            if (v8 != 2) goto continue_b9;
            v111 = *(ptr_u *)a4;
            v112 = (struct s_144e28fc0_0 *)local_78;
            v113 = v111->f0x0_32;
            *(ptr_u *)a4 = (void *)v111 + 4;
            v53 = sub_1407658b0(v112, v113, local_68);
            goto L_b43;
        case 29:
            local_70 = (uint64_t)a3;
            if (v8 == 1) {
                v114 = *(ptr_u *)a4;
                a3 = (struct s_145476200_2 *)local_70;
                v115 = a3->f0x8_64;
                *(ptr_u *)a4 = (void *)v114 + 8;
                ((fn_t)*(uint64_u *)&g_149e46188)(&g_149e46170, v114->f0x0_32, v114->f0x4_32, v115,   &v116);
                v117 = *(ptr_u *)a1;
                ((fn_t)*(uint64_u *)(v117 + (int64_t)(int32_t)v5 * 40 + 16))(v116, a2, 0, v117);
                goto continue_b9;
            }
            if (v8 != 2) {
                a3 = (struct s_145476200_2 *)local_70;
                goto continue_b9;
            }
            v118 = *(ptr_u *)a4;
            v119 = (struct s_144e28fc0_0 *)local_78;
            v120 = v118->f0x0_32;
            *(ptr_u *)a4 = (void *)v118 + 4;
            v69 = sub_14503b1f0(v119, v120, local_68);
            break;
        default:
            __unreachable();
        }
        if ((uint8_t)v69 == 0) {
            a3 = (struct s_145476200_2 *)local_70;
            goto continue_b9;
        }
        v121 = (int32_t)v5;
        ((fn_t)*(uint64_u *)(*(uint64_u *)a1 + v121 * 40 + 16))(*(uint64_u *)local_68, a2, 0, v121 * 5);
        a3 = (struct s_145476200_2 *)local_70;
        goto continue_b9;
    L_b43:
        if ((uint8_t)v53 == 0) goto continue_b9;
        v122 = *(ptr_u *)a1;
        v123 = (int64_t)(int32_t)v5 * 5;
        v124 = *(uint64_u *)local_68;
        ((fn_t)*(uint64_u *)(v122 + (v123 << 3) + 16))(v124, a2, 0, v123);
        goto continue_b9;
    L_1454764a5:
        if (v8 != 1) goto continue_b9;
        v125 = (int32_t)v5;
        *(uint128_t *)local_68 = *(uint128_u *)*(uint64_u *)a4;
        ((fn_t)*(uint64_u *)(v6 + v125 * 40 + 16))(local_68, a2, 0, v125 * 5);
        *(uint64_u *)a4 = *(uint64_u *)a4 + 16;
        goto continue_b9;
    L_b52:
        if ((uint8_t)v12 == 0) goto continue_b9;
        v126 = *(ptr_u *)a1;
        v127 = (int64_t)(int32_t)v5 * 5;
        v128 = (uint64_t)local_68;
        ((fn_t)*(uint64_u *)(v126 + (v127 << 3) + 16))(v128, a2, 0, v127);
        goto continue_b9;
    L_145476336:
        v129 = *(ptr_u *)a4;
        v130 = v129->f0x0_32;
        *(ptr_u *)a4 = (void *)v129 + 4;
        *(uint32_u *)local_68 = v130;
        v15 = 1;
    L_b16:
        if ((uint8_t)v15 != 0) {
            v131 = *(ptr_u *)a1;
            v132 = (int64_t)(int32_t)v5 * 5;
            v133 = (uint64_t)local_68;
            ((fn_t)*(uint64_u *)(v131 + (v132 << 3) + 16))(v133, a2, 0, v132);
        }
    continue_b9:
        v6 = *(ptr_u *)a1;
        v5 = (uint32_t)v5 + 1;
        v1 = v6 + v5 * 40;
        v134 = *(uint8_t *)v1;
        v3 = v134;
        v4 = v4 + 2;
    } while (v3 != 0);
    return;
}
