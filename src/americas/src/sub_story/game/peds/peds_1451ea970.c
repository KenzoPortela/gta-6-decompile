#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1451ea970.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004330.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/renderer/renderer_140064010.h"
#include "americas/src/sub_story/game/audio/audio_140077680.h"
#include "americas/src/sub_story/game/network/network_140090e10.h"
#include "americas/src/sub_story/game/renderer/renderer_140188910.h"
#include "americas/src/sub_story/game/task/ai_14018a690.h"
#include "americas/src/sub_story/game/scene/scene_14025f410.h"
#include "americas/src/sub_story/game/audio/audio_1402713e0.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/physics/physics_14032cef0.h"
#include "americas/src/sub_story/game/renderer/renderer_14032cf30.h"
#include "americas/src/sub_story/game/renderer/renderer_14032ee20.h"
#include "americas/src/sub_story/game/renderer/renderer_14032f3a0.h"
#include "americas/src/sub_story/game/animation/animation_1404b0ab0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405cbca0.h"
#include "americas/src/sub_story/game/renderer/renderer_140b402d0.h"
#include "americas/src/sub_story/game/system/system_140f36b30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142e15340.h"
#include "americas/src/sub_story/game/audio/audio_142e201d0.h"
#include "americas/src/sub_story/game/scene/scene_144da0df0.h"
#include "americas/src/sub_story/game/peds/peds_144da2350.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd12a0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/camera/camera_144e24610.h"
#include "americas/src/sub_story/game/camera/camera_144e24670.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/scene/scene_144f02c90.h"
#include "americas/src/sub_story/game/renderer/renderer_144f4a090.h"
#include "americas/src/sub_story/game/audio/audio_144f855e0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd51c0.h"
#include "americas/src/sub_story/game/peds/peds_144fe39f0.h"
#include "americas/src/sub_story/game/peds/peds_1451ae870.h"
#include "americas/src/sub_story/game/peds/peds_1451c25c0.h"
#include "americas/src/sub_story/game/peds/peds_1456b2c70.h"

__regs_t sub_1451ea970(struct s_1451ea970_0 *a1)
{
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbp;
    uint64_t rbx;
    uint128_t xmm15;
    uint128_t xmm14;
    uint128_t xmm13;
    uint128_t xmm12;
    uint128_t xmm11;
    uint128_t xmm10;
    uint128_t xmm9;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    uint128_t xmm0;
    void *v1, *v6, *v7, *v19, *v20, *v26, *v28, *v86, *v96, *v101, *v104, *v108, *v115;
    uint32_t v2, v10, v12, v14, v17, v18, v22, v24, v30, v31, v32, v43, v49, v58, v64, v80, v83, v87,
        v88, v89, v90, v91, v94, v95, v98, v100, v102, v103, v106, v107, v109, v110, v113, v117, v118,
        v119, v120, v121, v124, v126, v134, v137, v154, v156;
    uint64_t v3, v4, v5, v13, v15, v34, v35, v36, v38, v45, v51, v52, v59, v60, v61, v65, v66, v68, v73,
        v74, v75, v76, v82, v85, v99, v112, v116, v125, v128, v131, v133, v135, v136, v138, v149, v151,
        v159;
    uint8_t v8, v9, v29, v39, v44, v46, v47, v53, v56, v57, v63, v139, v143, v148, v152, v153, v161;
    uint32_t v11, v81, v84, v122, v123, v127;
    struct s_1451ea970_32 *v16;
    struct s_1451ea970_33 *v21;
    struct s_1451ea970_34 *v23;
    int16_t v25;
    bool v27, v37, v41, v72, v111, v157, v158;
    struct s_1451eb9e0_1 *v33;
    float v40, v129, v132, v145;
    uint128_t v42, v69, v92, v93, v97, v105, v140, v141, v142, v144;
    struct s_1451ea970_35 *v48;
    struct s_1451ea970_36 *v50;
    struct s_1451ea970_37 *v54;
    struct s_1451eb780_0 *v55;
    struct s_1451ea970_39 *v62;
    struct s_1451ea970_40 *v67, *v147, *v160;
    struct s_1451ea970_38 *v70, *v71, *v130, *v155;
    struct s_14032f3a0_3 *v77;
    struct s_1451ea970_44 *v78;
    struct s_1451ea970_45 *v79;
    struct s_1451ea970_46 *v114;
    struct s_1451ea970_43 *v146;
    struct s_1451ea970_42 *v150;
    uint8_t local_a88[84];
    uint8_t local_a34[28];
    uint128_t local_a18;
    uint8_t local_a08[32];
    uint8_t local_9e8[2304];
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = r15;
    local_10 = r14;
    local_18 = r13;
    local_20 = r12;
    local_28 = rsi;
    local_30 = rdi;
    local_38 = rbp;
    local_40 = rbx;
    local_58 = xmm15;
    local_68 = xmm14;
    local_78 = xmm13;
    local_88 = xmm12;
    local_98 = xmm11;
    local_a8 = xmm10;
    local_b8 = xmm9;
    local_c8 = xmm8;
    local_d8 = xmm7;
    local_e8 = xmm6;
    v1 = (void *)sub_144da2350((void *)a1 + 3172);
    if ((*(uint8_t *)v1 & 1) == 0) {
        return __regs(  (uint64_t)v1,   xmm0);
    }
    if (a1->f0xbe0_16 == 0xffff) {
        return __regs(  (uint64_t)v1,   xmm0);
    }
    sub_1451ebcb0(a1);
    sub_14032d300(a1);
    *(uint32_u *)&local_a88[72] = a1->f0xbec_32;
    ((void (*)(FD_ANYARGS))sub_14032cf30)(a1,   &xmm0);
    *(uint32_u *)&local_a88[68] = a1->f0xbec_32;
    v2 = a1->f0x4_32;
    if (v2 != 0) {
        v3 = ((uint64_t)v2 << 4) + ((uint64_t)v2 << 6);
        v4 = 0;
        v5 = __clobbered_rdx;
        do {
            v6 = (void *)a1 + v4;
            *(uint32_u *)(v6 + 64) = 0;
            v7 = v6 + 83;
            v8 = *(uint8_t *)v7;
            v9 = (v8 & 0xcf) | ((uint8_t)(((v5 & 0xffffffffffffff00) | v8) << 1) & 0x20);
            *(uint8_t *)v7 = v9;
            v4 = v4 + 80;
            v5 = (v5 & 0xffffffffffffff00) | v9;
        } while (v3 != v4);
    }
    *(uint64_u *)&local_a08[24] = 48;
    *(ptr_u *)&local_a88[48] = a1;
    v10 = a1->f0xb1c_32;
    v11 = v10 - 1;
    if (v11 < 0) {
        v12 = v10;
    } else {
        *(ptr_u *)&local_a34[4] = (void *)a1 + 8;
        v13 = (uint64_t)(uint32_t)v11 + 712;
        for (;;) {
            v14 = *(uint32_u *)((void *)a1 + (v13 << 2));
            v15 = (uint64_t)v14 & 0x1ffff;
            if (v15 == 0x1ffff) goto continue_b23;
            v16 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v14 >> 17) & 0x1f) << 3));
            if (v16 == NULL) goto continue_b23;
            v17 = *(uint32_u *)(v16->f0x28_64 + (v15 << 2));
            if (((v17 >> 17) & 0x3ff) != v14 >> 22) goto continue_b23;
            v18 = v16->f0x30_32;
            if ((v17 & v18) != v18) goto continue_b23;
            v19 = (void *)v16->f0x0_64;
            if (v19 == NULL) goto continue_b23;
            v20 = v19 + (uint32_t)v15 * v16->f0x8_32;
            v21 = (struct s_1451ea970_33 *)sub_144f4a2a0(*(uint8_t *)(v20 + 48), *(uint32_u *)(v20 + 156));
            if (v21 == NULL) goto continue_b23;
            v22 = a1->f0xbe0_32;
            v23 = (struct s_1451ea970_34 *)sub_144f4a270(v21, v22);
            if (v23 == NULL) goto continue_b23;
            v25 = v23->f0x42_16;
            v24 = v21->f0xec_32;
            v26 = *(ptr_u *)&local_a34[4];
            *(uint8_t *)&local_a88[47] = v24 == v22;
            *(uint64_u *)&local_a34[20] = v13;
            v27 = v21->f0x1bc_32 == v22;
            v28 = v26 + (uint64_t)(uint32_t)v25 * 80;
            v29 = *(uint8_t *)(v28 + 75);
            *(ptr_u *)&local_a88[56] = v28;
            v30 = (uint32_t)sub_1451eb740(a1, *(uint16_u *)(v28 + 68), v29);
            v31 = *(uint32_u *)&local_a08[28];
            v32 = a1->f0xc40_32;
            *(ptr_u *)&local_a34[12] = v20;
            *(uint32_u *)&local_a88[80] = v30;
            *(uint32_u *)&local_a88[76] = v32;
            *(uint32_u *)&local_a08[28] = v31 + 1;
            v33 = *(ptr_u *)&local_a88[56];
            v34 = (uint64_t)local_9e8 + (uint64_t)v31 * 48;
            v35 = v34 + 28;
            *(uint64_u *)v35 = 0;
            v36 = v34 + 36;
            *(uint32_u *)v36 = 0;
            v37 = v30 == 2;
            v38 = v34 + 40;
            *(ptr_u *)v34 = v20;
            v39 = *(uint8_t *)v38;
            *(ptr_u *)(v34 + 16) = v21;
            *(ptr_u *)(v34 + 8) = v23;
            v40 = v23->f0xac_f32;
            *(float_u *)(v34 + 24) = v40;
            v41 = 4.0f > v40;
            v42 = sub_1451eb9e0(a1, v33);
            *(uint32_u *)v35 = v42;
            v43 = *(uint32_u *)&local_a88[76];
            if (v43 != 2) {
                v44 = 0;
            } else {
                v45 = sub_1451eb7b0(v23);
                v44 = (uint8_t)v45 << 5;
            }
            v46 = *(uint8_t *)&local_a88[47];
            v47 = v39 & 0x80;
            rbp = (rbp & 0xffffffffffffff00) | v47;
            *(uint8_t *)v38 = (v41 << 4) | (v27 | v46 | (v46 << 6) | (v37 << 1) | v47) | 0xc | v44;
            v48 = *(ptr_u *)&local_a34[12];
            ((void (*)(FD_ANYARGS))sub_1451eb920)(v48, v34 + 32, v36,   &xmm0);
            v49 = *(uint32_u *)&local_a88[80];
            a1 = *(ptr_u *)&local_a88[48];
            v50 = *(ptr_u *)&local_a88[56];
            v13 = *(uint64_u *)&local_a34[20];
            if (v23->f0x8c_32 != v49) {
                v23->f0x8c_32 = v49;
                if (v49 == 1 && (*(uint8_t *)v38 & 1) != 0) {
                    v51 = ((int8_t (*)(FD_ANYARGS))sub_14032ee20)(v34,   &xmm0);
                    v23->f0xca_8 = (v23->f0xca_8 & 0xf7) | ((uint8_t)v51 << 3);
                } else {
                    v23->f0xca_8 = v23->f0xca_8 & 0xf7;
                }
            }
            if (*(uint32_u *)&local_a88[72] != *(uint32_u *)&local_a88[68]) {
                v52 = ((int32_t (*)(FD_ANYARGS))sub_14032f850)(a1, v50,   &xmm0);
                v23->f0xc4_32 = v52;
            }
            v53 = *(uint8_t *)v38;
            if ((v53 & 1) == 0) goto continue_b23;
            v50->f0x38_32 = v50->f0x38_32 + 1;
            if (v48->f0x30_8 != 2) goto continue_b23;
            v54 = (struct s_1451ea970_37 *)sub_144eb3780(v48->f0x9c_32);
            if (v54 == NULL) {
                v55 = NULL;
            } else {
                v56 = v50->f0x4b_8;
                v57 = v54->f0x41_8 != 0 ? 16 : (uint32_t)(v56 & 0x10);
                v50->f0x4b_8 = (v56 & 0xef) | v57;
                v55 = (struct s_1451eb780_0 *)((void * (*)(FD_ANYARGS))sub_144eb37f0)((void *)v54 + 64, v57);
            }
            *(uint8_t *)v38 = (v53 & 0xfb) | ((uint8_t)sub_1451eb780(v55) << 2);
        continue_b23:
            if ((int64_t)(v13 - 712) > 0) {
                v13 = v13 - 1;
            } else {
                break;
            }
        }
        v12 = a1->f0xb1c_32;
    }
    if ((v12 | a1->f0xc54_32) == 0) {
        if ((uint8_t)sub_14032cef0(a1) != 0) {
            a1->f0xc50_32 = *(uint32_u *)&g_14abbef40;
        }
    } else {
        a1->f0xc50_32 = *(uint32_u *)&g_14abbef40;
    }
    v58 = *(uint32_u *)&local_a08[28];
    if (v58 == 0) {
        return __regs(  v58,   xmm0);
    }
    v59 = (uint64_t)local_9e8;
    v60 = (uint64_t)local_a88 + (uint64_t)v58 * 48 + 160;
    do {
        v61 = v59 + 40;
        if ((*(uint8_t *)v61 & 1) == 0) goto continue_b53;
        v62 = (struct s_1451ea970_39 *)sub_144fe39f0(*(uint32_u *)(*(uint64_u *)v59 + 156));
        if (v62 == NULL) {
            v63 = 0;
        } else {
            v64 = v62->f0x64_32;
            v63 = (~(uint8_t)v64 << 1) & 2;
        }
        v65 = v59 + 8;
        v66 = *(uint64_u *)v65 + 203;
        *(uint8_t *)v66 = (*(uint8_t *)v66 & 0xfd) | v63;
        v67 = *(ptr_u *)v65;
        if (__builtin_expect(!!(v67->f0x45_8 == 0), 1)) {
            rbp = (rbp & 0xffffffffffffff00) | 1;
            if (v67->f0x8c_32 != 2) goto L_b34;
        }
        v68 = (rbp & 0xffffffffffffff00) | 1;
        if (!(*(float_u *)(v59 + 24) > -2.0f) || (v67->f0xca_8 & 4) != 0) {
            rbp = v68;
        } else {
            rbp = (rbp & 0xffffffffffffff00) | ((v67->f0xcb_8 & 2) >> 1);
        }
    L_b34:
        ((void (*)(FD_ANYARGS))sub_1451eb820)(v67,   &v69);
        v70 = *(ptr_u *)v59;
        v71 = v70->f0x30_8 != 2 ? NULL : v70;
        v72 = v71 == NULL;
        if (__builtin_expect(!!(v72), 0)) {
            v73 = 0;
            v74 = __clobbered_r10;
            v75 = __clobbered_r11;
        } else {
            if (__builtin_expect(!!(v67->f0xc9_8 == 255), 0)) {
                if (sub_144f4a7b0(v67) != 0) {
                    if (sub_1451c25c0(v67) != 0) {
                        if (sub_1456b2c70(a1, v67) != 0) {
                            v76 = sub_1451c25c0(v67);
                            v77 = (struct s_14032f3a0_3 *)sub_144f4a7b0(v67);
                            a1 = *(ptr_u *)&local_a88[48];
                            sub_14032f3a0(v67, v71, a1, v77, v76);
                        }
                    }
                }
            }
            if (v71->f0xfa_8 == 1) {
                v78 = (struct s_1451ea970_44 *)sub_144f855e0(v71->f0x9c_32);
                if (__builtin_expect(!!(v78 == NULL), 0)) {
                    v73 = 0;
                    v74 = __clobbered_r10;
                    v75 = __clobbered_r11;
                } else {
                    if (v78->f0x1e0_8 == 31) {
                        local_a18 = *(uint128_t *)((void *)v71 + 112);
                        sub_144dc3790(&local_a18, local_a08);
                        v79 = (struct s_1451ea970_45 *)sub_140f3a890(local_a08);
                        if (__builtin_expect(!!(v79 != NULL), 0)) {
                            v80 = v79->f0xe28_32;
                            if (__builtin_expect(!!(v80 == 0), 1)) {
                                v81 = 0xffffffff;
                                v82 = 0;
                                v74 = __clobbered_r10;
                                v75 = __clobbered_r11;
                                a1 = *(ptr_u *)&local_a88[48];
                                v73 = (v82 & 0xffffffffffffff00) | (uint8_t)(v81 > 0);
                                goto L_b38;
                            }
                            v83 = v67->f0x60_32;
                            a1 = *(ptr_u *)&local_a88[48];
                            if ((uint16_t)v83 == 0xffff) {
                                v84 = 0xffffffff;
                                v85 = 0;
                                v74 = __clobbered_r10;
                                v75 = __clobbered_r11;
                                v73 = (v85 & 0xffffffffffffff00) | (uint8_t)(v84 > 0);
                                goto L_b38;
                            }
                            v86 = (void *)v79->f0xe30_64;
                            v87 = v80 - 1;
                            v88 = ((v83 >> 16) ^ v83) * 0x85ebca6b;
                            v89 = ((v88 >> 13) ^ v88) * 0xc2b2ae35;
                            v90 = (v89 >> 16) ^ v89;
                            v91 = v90 >> 7;
                            v92 = (uint8_t)v90 & 0x7f;
                            v93 = v_shuffle8x16(v92, v92, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
                            v94 = v91;
                            for (;;) {
                                v95 = v94 & v87;
                                v96 = v86 + (uint64_t)v95 * 0xb190;
                                v97 = *(uint128_t *)v96;
                                v98 = movemask8x16(v_eq8x16(v97, v93));
                                if (v98 != 0) {
                                    v75 = (uint64_t)v96 + 16;
                                    v99 = (uint16_t)v98;
                                    for (;;) {
                                        v100 = ctz32((uint32_t)v99);
                                        v101 = (void *)(v75 + (uint64_t)v100 * 2840);
                                        if (*(uint16_u *)v101 != 0xffff && *(uint32_u *)v101 == v83) {
                                            v102 = v95 << 4;
                                            if ((v100 | v102) == -1) {
                                                v74 = v102;
                                                a1 = *(ptr_u *)&local_a88[48];
                                            } else {
                                                a1 = *(ptr_u *)&local_a88[48];
                                                for (;;) {
                                                    v103 = v91 & v87;
                                                    v104 = v86 + (uint64_t)v103 * 0xb190;
                                                    v105 = *(uint128_t *)v104;
                                                    v106 = movemask8x16(v_eq8x16(v105, v93));
                                                    if (__builtin_expect(!!(v106 != 0), 0)) {
                                                        v75 = (uint64_t)v104 + 16;
                                                        v99 = (uint16_t)v106;
                                                        for (;;) {
                                                            v107 = ctz32((uint32_t)v99);
                                                            v108 = (void *)(v75 + (uint64_t)v107 * 2840);
                                                            if (*(uint16_u *)v108 != 0xffff && *(uint32_u *)v108 == v83) {
                                                                v74 = v107 | (v103 << 4);
                                                                goto break_b123;
                                                            }
                                                            v109 = ((uint32_t)v99 - 1) & (uint32_t)v99;
                                                            if (__builtin_expect(!!(v109 == 0), 1)) {
                                                                v99 = v109;
                                                                break;
                                                            }
                                                            v99 = v109;
                                                        }
                                                    }
                                                    v110 = movemask8x16(v_select8x16(v105, v_neg8x16(v105), v105) & v_ne8x16(v105, 0));
                                                    if (v110 != 0) {
                                                        v74 = 0xffffffff;
                                                        v75 = v110;
                                                        break;
                                                    }
                                                    v91 = v103 + 1;
                                                }
                                            break_b123:
                                                v111 = (uint32_t)v74 == -1;
                                                v112 = v111 ? 0 : (v111 ? 0 : (uint64_t)((uint32_t)v74 & 0xf) * 2840 + ((uint64_t)v86 + (uint64_t)((uint32_t)v74 >> 4) * 0xb190) + 16) + 8;
                                                v113 = *(uint32_u *)(v112 + 4);
                                                if (v113 != 0) {
                                                    v114 = *(ptr_u *)&g_14abbe8c8;
                                                    v115 = *(ptr_u *)(v112 + 8);
                                                    v116 = 0;
                                                    do {
                                                        v117 = *(uint32_u *)v115;
                                                        if (v117 == 0x1ffff) {
                                                            v74 = 0;
                                                            v75 = v117;
                                                        } else {
                                                            v118 = v117 & 0x1ffff;
                                                            v119 = *(uint32_u *)(v114->f0x28_64 + ((uint64_t)v118 << 2));
                                                            if ((~v119 & v114->f0x30_32) != 0) {
                                                                v99 = v119;
                                                                v74 = 0;
                                                                v75 = v117;
                                                            } else {
                                                                v120 = v117 & 0xfffe0000;
                                                                v121 = v119 & 0x7fe0000;
                                                                if (v121 != v120) {
                                                                    v74 = 0;
                                                                    v99 = v121;
                                                                    v75 = v120;
                                                                } else {
                                                                    v74 = v118 * v114->f0x8_32 + v114->f0x0_64;
                                                                    v99 = v121;
                                                                    v75 = v120;
                                                                }
                                                            }
                                                        }
                                                        if (v74 != (uint64_t)v71) goto continue_1451eb677;
                                                        v122 = v116;
                                                        v73 = (v99 & 0xffffffffffffff00) | (uint8_t)(v122 > 0);
                                                        goto L_b38;
                                                    continue_1451eb677:
                                                        v116 = v116 + 1;
                                                        v115 = v115 + 44;
                                                    } while (v113 != v116);
                                                }
                                            }
                                            v123 = 0xffffffff;
                                            v73 = (v99 & 0xffffffffffffff00) | (uint8_t)(v123 > 0);
                                            goto L_b38;
                                        }
                                        v124 = ((uint32_t)v99 - 1) & (uint32_t)v99;
                                        if (v124 == 0) {
                                            v125 = v124;
                                            a1 = *(ptr_u *)&local_a88[48];
                                            break;
                                        }
                                        v99 = v124;
                                    }
                                } else {
                                    v125 = v98;
                                }
                                v126 = movemask8x16(v_select8x16(v97, v_neg8x16(v97), v97) & v_ne8x16(v97, 0));
                                if (v126 != 0) {
                                    v127 = 0xffffffff;
                                    v74 = v95;
                                    v75 = v126;
                                    break;
                                }
                                v94 = v95 + 1;
                            }
                            v73 = (v125 & 0xffffffffffffff00) | (uint8_t)(v127 > 0);
                            goto L_b38;
                        }
                    }
                    a1 = *(ptr_u *)&local_a88[48];
                    v73 = 0;
                    v74 = __clobbered_r10;
                    v75 = __clobbered_r11;
                }
            } else {
                v73 = 0;
                v74 = __clobbered_r10;
                v75 = __clobbered_r11;
            }
        }
    L_b38:
        if ((*(uint8_t *)v61 & 0x10) != 0 && v67->f0x88_32 == -1) {
            sub_14032d5e0(v67);
        }
        if (v67->f0xb0_f32 > 1.0f) {
            sub_1451eb720(v67, 0);
        } else {
            v128 = v59 + 24;
            v129 = *(float_u *)v128;
            v130 = *(ptr_u *)v59;
            if ((uint8_t)sub_1451ebbb0(v130->f0x30_8, v130->f0x9c_32, *(uint32_u *)(v59 + 36), v129) != 0) {
                if ((uint8_t)v73 != 0) {
                    v67->f0x94_32 = 0;
                    v131 = (__clobbered_rdx & 0xffffffffffffff00) | 3;
                    sub_1451eb720(v67, v131);
                } else {
                    v132 = 0.8f + v129;
                    if (!(v132 >= 0.0f)) {
                        v133 = 0;
                    } else {
                        v133 = (v73 & 0xffffffffffffff00) | (uint8_t)(v132 >= *(float_u *)(v59 + 32));
                    }
                    v134 = v67->f0x8c_32;
                    if (v134 <= 3) {
                        v135 = *(int32_u *)(g_146758bd8 + ((uint64_t)v134 << 2)) + (uint64_t)g_146758bd8;
                        __indirect_jump(v135,   v135,   v60,   (rbp & 0xffffffffffffff00) | ((uint8_t)rbp ^ 1),   v133,   v59,   v74,   v75,   v71,   a1,   g_146758bd8,   v67);
                    }
                }
            } else {
                v136 = (__clobbered_rdx & 0xffffffffffffff00) | 1;
                sub_1451eb720(v67, v136);
            }
            if (!v72) {
                v137 = v71->f0x9c_32;
                v138 = sub_144e24610(v137, 16);
                v139 = v71->f0x30_8;
                if ((uint8_t)sub_144dd12a0(v139, v137, local_a34) == 0) {
                    v140 = 0;
                } else {
                    v140 = *(uint128_t *)(*(uint64_u *)(*(uint64_u *)(g_14a951468 + ((uint64_t)v139 << 3)) + 8) + ((uint64_t)*(uint32_u *)local_a34 << 4));
                }
                a1 = *(ptr_u *)&local_a88[48];
                v141 = v_shuffle32x4(v_fmul32x4(v140, v140), 0, 0, 1, 2, 7);
                v142 = v_fadd32x4(v_shuffle32x4(v141, v141, 0, 2, 4, 6), v_shuffle32x4(v141, v141, 1, 3, 5, 7));
                v143 = ((uint8_t)v138 ^ 1) | !(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v142, v142, 0, 2, 4, 6), v_shuffle32x4(v142, v142, 1, 3, 5, 7))) > 900.0f);
                rbp = ((uint64_t)(uint32_t)v138 & 0xffffffffffffff00) | v143;
                if (v143 == 0) {
                    sub_1451eb720(v67, 0);
                }
            }
            ((void (*)(FD_ANYARGS))sub_1451eb820)(v67,   &v144);
            v145 = as_f32((uint32_t)v69) - as_f32((uint32_t)v144);
            if (__builtin_expect(!!(f32_max_x86(as_f32((uint32_t)(insert128(v69, as_u32(v145), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000))), v145) > 1e-6f), 0)) {
                v146 = (struct s_1451ea970_43 *)sub_144da0df0(*(uint32_u *)(*(uint64_u *)v59 + 156));
                if (v146 != NULL && (v146->f0x28_8 & 0x10) != 0) {
                    sub_140271460(v146, 0);
                }
            }
            v147 = *(ptr_u *)v65;
            v148 = v147->f0xcb_8;
            if ((v148 & 1) != 0) {
                if ((~*(uint8_t *)v61 & 0x50) != 0) {
                    v147->f0xcb_8 = v148 & 0xfe;
                    v149 = *(uint64_u *)v65 + 203;
                    *(uint8_t *)v149 = *(uint8_t *)v149 & 0xef;
                }
            } else {
                v150 = (struct s_1451ea970_42 *)sub_144f4a770(v147);
                if (__builtin_expect(!!(v150 == NULL), 0)) {
                    v151 = *(uint64_u *)v65 + 203;
                    *(uint8_t *)v151 = (*(uint8_t *)v151 & 0xfe) | ((*(uint8_t *)v61 >> 4) & 1);
                } else if (*(float_u *)(v59 + 32) > f32_fma(v150->f0x88_f32 - v67->f0xb0_f32, v150->f0x8c_f32, 0.8f)) {
                    v152 = *(uint8_t *)v61 & 0x20;
                    *(uint64_u *)&local_a88[56] = v60;
                    if (v152 != 0) {
                        v153 = 0;
                    } else if (a1->f0x754_32 != 0) {
                        v153 = v67->f0x8c_32 == 2;
                    } else {
                        v153 = 0;
                    }
                    v154 = v67->f0x94_32;
                    v155 = *(ptr_u *)v59;
                    v156 = v67->f0x98_32;
                    v157 = v67->f0xc8_8 == 3;
                    v158 = v154 == 3;
                    if (v155->f0x30_8 != 2) {
                        v159 = 0;
                    } else {
                        v159 = sub_144e24610(v155->f0x9c_32, 44);
                    }
                    v160 = *(ptr_u *)v65;
                    if ((v153 | (v156 != v154)) != 0) {
                        rbp = (rbp & 0xffffffffffffff00) | 1;
                    } else {
                        rbp = (rbp & 0xffffffffffffff00) | ((v157 & v158) | (uint8_t)v159);
                    }
                    a1 = *(ptr_u *)&local_a88[48];
                    v60 = *(uint64_u *)&local_a88[56];
                    v160->f0xcb_8 = (v160->f0xcb_8 & 0xfe) | (uint8_t)rbp;
                }
            }
            if (v67->f0x9c_32 != -1 || !(0.0f > *(float_u *)v128)) goto continue_b53;
            v161 = v67->f0xc8_8;
            if (v161 == 0 || v161 == 3) {
                sub_14032d600(*(uint64_u *)v65);
            }
        }
    continue_b53:
        v59 = v59 + 48;
    } while (v59 != v60);
    ((void (*)(FD_ANYARGS))sub_14032d0e0)(a1, 1,   &xmm0,   &v1);
    return __regs(  (uint64_t)v1,   xmm0);
}

void sub_1451eb720(struct s_1451eb720_0 *a1, uint8_t a2)
{
    if (__builtin_expect(!!(a1->f0xc8_8 != a2), 0)) {
        a1->f0xa8_32 = *(uint32_u *)&g_14abbef44;
        a1->f0xc8_8 = a2;
    }
    return;
}

int32_t sub_1451eb740(struct s_1451eb8a0_0 *a1, uint16_t a2, uint8_t a3)
{
    uint64_t v1;

    v1 = sub_1451eb8a0(a1, a2);
    if ((uint32_t)v1 == 2) {
        if (__builtin_expect(!!((a3 & 4) == 0), 0)) {
            return v1;
        }
    } else if ((uint32_t)v1 == 0) {
        if ((a3 & 1) == 0) {
            return v1;
        }
    } else if ((uint32_t)v1 != 1 || (a3 & 2) == 0) {
        return v1;
    }
    return 3;
}

int8_t sub_1451eb780(struct s_1451eb780_0 *a1)
{
    struct s_1451eb780_32 *v1;
    uint8_t v2;

    if (__builtin_expect(!!(a1 != NULL), 0)) {
        v1 = (struct s_1451eb780_32 *)sub_144dd7540(a1->f0x9c_32);
        if (v1 == NULL) {
            v2 = 1;
        } else {
            v2 = (v1->f0x11_8 & 4) == 0;
        }
    } else {
        v2 = 1;
    }
    return v2;
}

int8_t sub_1451eb7b0(struct s_1451eb7b0_0 *a1)
{
    struct s_1451eb7b0_32 *v1;
    struct s_1451eb7b0_33 *v2;
    uint64_t v3;

    if (__builtin_expect(!!((a1->f0xca_8 & 0x40) == 0), 1)) {
        return 0;
    }
    v1 = (struct s_1451eb7b0_32 *)sub_144f4a7f0(a1->f0x1c_32);
    v2 = (struct s_1451eb7b0_33 *)sub_144f4a7b0(a1);
    if (__builtin_expect(!!(v1 != NULL && v2 != NULL && v1->f0xbec_32 != v1->f0xbf0_32), 1)) {
        v3 = sub_1451eb740(v1, v2->f0x44_16, v2->f0x4b_8);
        if ((uint32_t)v3 - 3 > 0xfffffffd) {
            return 1;
        }
    }
    return 0;
}

void sub_1451eb820(struct s_1451eb820_0 *a1)
{
    uint8_t v1;
    uint32_t v2;

    if (sub_144f4a770(a1) == 0) {
        return;
    }
    v1 = a1->f0xc8_8;
    if (v1 == 1) {
        return;
    }
    if (v1 == 0 || v1 == 4) {
        return;
    }
    v2 = a1->f0x94_32;
    if (v2 != 3) {
        if (v2 == 2) {
            return;
        }
        if (v2 != 1) {
            return;
        }
        return;
    }
    if (a1->f0x68_16 != 0xffff) {
        return;
    }
    return;
}

int32_t sub_1451eb8a0(struct s_1451eb8a0_0 *a1, uint16_t a2)
{
    uint32_t v1, v2, v3;

    v1 = a1->f0x754_32;
    if (v1 == 0) {
        return 3;
    }
    v2 = a2;
    if (v1 - (a1->f0xbf0_32 != -1) == popcnt32(v2)) {
        return 3;
    }
    if (a1->f0xc48_8 != 0) {
        return 2;
    }
    v3 = a1->f0xbec_32;
    if (v3 == -1) {
        return 2;
    }
    if (a2 == 0) {
        return 3;
    }
    if (!((v2 >> (v3 & 0x1f)) & 1)) {
        return 2;
    }
    if ((v2 >> (((v3 + 1) % v1) & 0x1f)) & 1) {
        return 0;
    }
    return a1->f0xbf4_32;
}

void sub_1451eb920(struct s_1451eb920_0 *a1, void *a2, void *a3)
{
    uint128_t v1;
    struct s_1451eb920_32 *v2;
    float v3, v4;
    struct s_1451eb920_33 *v5;
    struct s_1405cc550_0 *v6;

    *(uint32_u *)a2 = 0x42200000;
    *(uint32_u *)a3 = 0x42200000;
    if (a1->f0x30_8 != 2) {
        return;
    }
    ((uint64_t (*)(FD_ANYARGS))sub_1451b1120)(a1, 0.0, 1.0f, 0.0,   &v1);
    *(uint32_u *)a2 = v1;
    v2 = (struct s_1451eb920_32 *)sub_144e24670(a1->f0x9c_32);
    if (v2 == NULL) {
        v3 = 1.0f;
    } else {
        v3 = v2->f0xcd0_f32;
    }
    v4 = as_f32((uint32_t)v1) / v3;
    *(float_u *)a3 = v4;
    v5 = (struct s_1451eb920_33 *)sub_144eb3750(a1->f0x9c_32);
    if (__builtin_expect(!!(v5 != NULL), 0)) {
        v6 = (struct s_1405cc550_0 *)sub_144f02de0(v5->f0x9c_32);
        if (v6 != NULL) {
            if ((uint8_t)sub_1405cc550(v6) != 0) {
                *(float_u *)a2 = v4;
            }
        }
    }
    return;
}

float sub_1451eb9e0(struct s_1451eb9e0_0 *a1, struct s_1451eb9e0_1 *a2)
{
    uint32_t v1, v3, v5, v6, v7, v9;
    uint16_t v2;
    uint128_t v4;
    uint64_t v8;

    if (__builtin_expect(!!(a1->f0xc48_8 != 0), 0)) {
        return as_f32((uint32_t)0x7f7fffff);
    }
    v1 = a1->f0xbec_32;
    if (v1 == -1) {
        return as_f32((uint32_t)0x7f7fffff);
    }
    v2 = a2->f0x44_16;
    if (v2 == 0) {
        return as_f32((uint32_t)0);
    }
    v3 = a1->f0x754_32;
    if ((((uint32_t)0xffffffff << ((uint8_t)v3 & 0x1f)) ^ v2) == -1) {
        return as_f32((uint32_t)0);
    }
    v4 = sub_1451ebae0(a1);
    v5 = (v1 + 1) % v3;
    if (v5 == v1) {
        return as_f32((uint32_t)v4);
    }
    v6 = (uint32_t)v2 >> ((uint8_t)v1 & 0x1f);
    v7 = v5;
    do {
        if (((uint8_t)(((uint32_t)a2->f0x44_16 >> ((uint8_t)v7 & 0x1f)) ^ v6) & 1) != 0) break;
        if (v7 == a1->f0xbf0_32) {
            v8 = sub_14032d8c0(a1);
            v7 = v7;
            if ((uint8_t)v8 != 0) goto continue_b9;
        }
        v4 = insert128(v4, as_u32(as_f32((uint32_t)v4) + 3.5000002f + *(float_u *)((void *)a1 + (uint64_t)v7 * 24 + 1880)), 0, 32);
    continue_b9:
        v9 = (v7 + 1) % a1->f0x754_32;
        v7 = v9;
    } while (v7 != a1->f0xbec_32);
    return as_f32((uint32_t)v4);
}

float sub_1451ebae0(struct s_1451ebae0_0 *a1)
{
    uint32_t v1, v2;
    uint128_t v3;
    uint64_t v4, v5;
    float v6;

    if (__builtin_expect(!!(a1->f0xc48_8 != 0 || a1->f0xbec_32 == -1), 0)) {
        return as_f32((uint32_t)0x7f7fffff);
    }
    v1 = a1->f0x754_32;
    if (v1 == 0) {
        return as_f32((uint32_t)0);
    }
    v2 = a1->f0xbe4_32;
    if (v2 == 0) {
        return as_f32((uint32_t)0);
    }
    v3 = sub_1451ebb70(v2, a1->f0xbe8_32);
    v4 = ((uint64_t)v1 << 3) + ((uint64_t)v1 << 4);
    v5 = 0;
    for (;;) {
        v6 = 3.5000002f + *(float_u *)((void *)a1 + v5 + 1880);
        if (v6 > as_f32((uint32_t)v3)) break;
        v3 = insert128(v3, as_u32(as_f32((uint32_t)v3) - v6), 0, 32);
        v5 = v5 + 24;
        if (v4 == v5) {
            return as_f32((uint32_t)v3);
        }
    }
    return as_f32((uint32_t)insert128(0x40600001, as_u32(v6 - as_f32((uint32_t)v3)), 0, 32));
}

float sub_1451ebb70(uint32_t a1, uint32_t a2)
{
    float v1;

    v1 = (float)(int64_t)(uint64_t)(uint32_t)((uint64_t (*)(FD_ANYARGS))sub_1451ebb90)(a1, a2) * 0.001f;
    return v1;
}

void sub_1451ebb90(uint32_t a1, uint32_t a2)
{
    (void)(((uint32_t)sub_144fd53c0() + a2) % a1);
    return;
}

uint64_t sub_1451ebbb0(uint8_t a1, uint32_t a2, float a3, float a4)
{
    struct s_1451ebbb0_32 *v1;
    float v2, v6, v7;
    uint128_t v3, v4, v5;
    uint32_t local_3c;

    v1 = (struct s_1451ebbb0_32 *)sub_144da0df0(a2);
    if (v1 == NULL) {
        return ((uint64_t)v1 & 0xffffffffffffff00) | (uint8_t)(f32_fma(a3, 1.2f, 4.0f) >= a4);
    }
    if ((v1->f0x28_8 & 0x10) == 0) {
        v2 = 4.0f;
    } else {
        v1 = (struct s_1451ebbb0_32 *)sub_144dd12a0(a1, a2, &local_3c);
        if ((uint8_t)(uint64_t)v1 == 0) {
            v3 = 0;
        } else {
            v1 = *(ptr_u *)(*(uint64_u *)(g_14a951468 + ((uint64_t)a1 << 3)) + 8);
            v3 = *(uint128_t *)((void *)v1 + ((uint64_t)local_3c << 4));
        }
        v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
        v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
        v6 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7)));
        v7 = as_f32(rsqrtss(as_u32(v6)));
        v2 = f32_fma(as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v6) & as_u32(f32_fma(f32_fma(v7 * v7 * v6, -0.5f, 0.5f), v7, v7) * v6)), 0.8f, 4.0f);
    }
    return ((uint64_t)v1 & 0xffffffffffffff00) | (uint8_t)(f32_fma(a3, 1.2f, v2) >= a4);
}

void sub_1451ebcb0(struct s_1451ebcb0_0 *a1)
{
    uint32_t v1, v2, v4, v7, v8;
    uint64_t v3, v5;
    struct s_1451ebcb0_32 *v6;
    void *v9, *v10;
    struct s_144f4a270_0 *v11;
    struct s_1451ebcb0_33 *v12;

    a1->f0xc5e_8 = 0;
    v1 = a1->f0xb1c_32;
    if (v1 == 0) {
        return;
    }
    v2 = a1->f0xbe0_32;
    v3 = 0;
    do {
        v4 = *(uint32_u *)((void *)a1 + (v3 << 2) + 2848);
        v5 = (uint64_t)v4 & 0x1ffff;
        if (v5 == 0x1ffff) goto continue_b10;
        v6 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v4 >> 17) & 0x1f) << 3));
        if (v6 == NULL) goto continue_b10;
        v7 = *(uint32_u *)(v6->f0x28_64 + (v5 << 2));
        if (((v7 >> 17) & 0x3ff) != v4 >> 22) goto continue_b10;
        v8 = v6->f0x30_32;
        if ((v7 & v8) != v8) goto continue_b10;
        v9 = (void *)v6->f0x0_64;
        if (v9 == NULL) goto continue_b10;
        v10 = v9 + (uint32_t)v5 * v6->f0x8_32;
        v11 = (struct s_144f4a270_0 *)sub_144eb35a0(*(uint8_t *)(v10 + 48), *(uint32_u *)(v10 + 156));
        if (v11 == NULL) goto continue_b10;
        v12 = (struct s_1451ebcb0_33 *)sub_14032d0d0(v11, v2);
        if (v12 == NULL) goto continue_b10;
        if ((v12->f0xca_8 & 1) != 0) {
            a1->f0xc5e_8 = 1;
            break;
        }
    continue_b10:
        v3 = v3 + 1;
    } while (v1 != v3);
    return;
}
