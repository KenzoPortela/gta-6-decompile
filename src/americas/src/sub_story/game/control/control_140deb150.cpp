#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_140deb150.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/streaming/streaming_1400056a0.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_1400545f0.h"
#include "americas/src/sub_story/game/control/control_14006e840.h"
#include "americas/src/sub_story/game/audio/audio_1400746e0.h"
#include "americas/src/sub_story/game/audio/audio_1400773e0.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/audio/audio_140080cb0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/scene/scene_1400ff250.h"
#include "americas/src/sub_story/game/scene/scene_1400ff260.h"
#include "americas/src/sub_story/game/renderer/renderer_1401013c0.h"
#include "americas/src/sub_story/game/peds/peds_1401ef860.h"
#include "americas/src/sub_story/game/peds/peds_14021d1d0.h"
#include "americas/src/sub_story/game/streaming/streaming_1403c84d0.h"
#include "americas/src/sub_story/game/camera/camera_140440d80.h"
#include "americas/src/sub_story/game/streaming/streaming_140462760.h"
#include "americas/src/sub_story/game/animation/animation_1404b0340.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405c9a70.h"
#include "americas/src/sub_story/game/physics/physics_1406578a0.h"
#include "americas/src/sub_story/game/control/control_140dcdec0.h"
#include "americas/src/sub_story/game/peds/peds_140fc9250.h"
#include "americas/src/sub_story/game/audio/audio_1411607c0.h"
#include "americas/src/sub_story/game/peds/peds_1412eab00.h"
#include "americas/src/sub_story/game/peds/peds_1413124e0.h"
#include "americas/src/sub_story/game/camera/camera_14134ccb0.h"
#include "americas/src/sub_story/game/frontend/frontend_14138dc70.h"
#include "americas/src/sub_story/game/weapons/weapons_14154b500.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1417ac9f0.h"
#include "americas/src/sub_story/game/renderer/renderer_14182d400.h"
#include "americas/src/sub_story/game/audio/audio_141986ec0.h"
#include "americas/src/sub_story/game/peds/peds_141b28650.h"
#include "americas/src/sub_story/game/camera/camera_141b51720.h"
#include "americas/src/sub_story/game/streaming/streaming_141bb2920.h"
#include "americas/src/sub_story/game/audio/audio_141fedec0.h"
#include "americas/src/sub_story/game/scene/scene_1420cad50.h"
#include "americas/src/sub_story/game/task/ai_142b6dcb0.h"
#include "americas/src/sub_story/game/task/ai_143c7fc60.h"
#include "americas/src/sub_story/game/vfx/vfx_1440ca4c0.h"
#include "americas/src/sub_story/game/peds/peds_144da1090.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/system/system_144de6230.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/system/system_144e3b430.h"
#include "americas/src/sub_story/game/system/system_144ecd210.h"
#include "americas/src/sub_story/game/peds/peds_144f7b090.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/peds/peds_144fde390.h"
#include "americas/src/sub_story/game/audio/audio_145026220.h"
#include "americas/src/sub_story/game/camera/camera_145071840.h"
#include "americas/src/sub_story/game/peds/peds_1450ed730.h"
#include "americas/src/sub_story/game/network/network_145118560.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"
#include "americas/src/sub_story/game/task/ai_145311e80.h"
#include "americas/src/sub_story/game/control/control_145358920.h"
#include "americas/src/sub_story/game/script/script_1453c60b0.h"
#include "americas/src/sub_story/game/peds/peds_1454061c0.h"
#include "americas/src/sub_story/game/vfx/vfx_1454c4680.h"
#include "americas/src/sub_story/game/peds/peds_1455b6d40.h"
#include "americas/src/sub_story/game/peds/peds_14584cd90.h"

int32_t class_146333ee0::vf13()
{
    uint64_t rbx;
    struct s_140debe50_0 *v1;
    uint32_t v2;

    v1 = (struct s_140debe50_0 *)this->f0x10_64;
    if (__builtin_expect(!!((int8_t)this->f0x2d4_8 < 0), 0)) {
        v2 = (uint32_t)sub_142b6dcb0(this);
    } else {
        v2 = (rbx & 0xffffffffffffff00) | 1;
    }
    sub_140deb190(this, v1);
    return v2;
}

void sub_140deb190(struct class_146333ee0 *a1, struct s_140debe50_0 *a2)
{
    uint64_t r12;
    int64_t v1, v4, v15, v16, v20, v63, v82, v88, v125, v143, v150, v154;
    struct s_140deb190_32 *v2;
    struct s_140deb190_33 *v3;
    uint16_t v5, v9;
    void *v6, *v10, *v19, *v24, *v25, *v87;
    struct s_140deb190_34 *v7;
    uint32_t v8, v11, v12, v13, v14, v17, v21, v22, v81, v85, v86, v128, v151;
    bool v18, v23;
    struct s_140deb190_38 *v26;
    uint128_t v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44,
        v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v64,
        v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v90, v91, v92, v93, v94,
        v95, v96, v97, v98, v99, v100, v101, v102, v103, v104, v105, v106, v107, v108, v109, v110, v111,
        v112, v113, v114, v115, v116, v117, v118, v119, v120, v121, v122, v123, v124, v126, v127, v130,
        v131, v132, v133, v134, v135, v136, v137, v138, v139, v140, v141, v142, v144, v145, v146, v147,
        v148, v149;
    v256_t v79, v153, v155;
    struct s_140deb190_35 *v80;
    struct s_140dec880_3 *v83;
    struct s_140deb190_36 *v84;
    struct s_140deb190_37 *v89;
    struct s_140dec160_0 *v129;
    struct s_140dec160_0 *v152;
    uint32_t local_200;
    uint8_t local_1fc[28];
    uint32_t local_1dc;
    uint8_t local_1d8[72];
    uint8_t local_190[56];
    uint8_t local_158[48];
    uint8_t local_128[44];

    v1 = ((uint64_t)(((struct class_1466c7160 *)((struct class_1466c7160 *)((uint64_t)a1 + 560)))->class_146333ee0__vf10_off560(0)));
    if (__builtin_expect(!!(v1 == 0), 0)) {
        return;
    }
    v2 = (struct s_140deb190_32 *)sub_140debde0(a1->f0x278_32, a1->f0x2e0_64);
    v3 = (struct s_140deb190_33 *)sub_140ded9c0(a1->f0x278_32);
    if (__builtin_expect(!!((uint8_t)sub_140debd90(v2, ((struct s_140026970_2 *)(v3))) == 0), 0)) {
        return;
    }
    v4 = ((uint64_t)(sub_140debe50(a2)));
    local_1dc = 0;
    *(uint64_u *)&local_1fc[12] = v4;
    v5 = v2->f0x320_16;
    if (v5 == 0) {
        return;
    }
    v6 = (void *)v2->f0x318_64;
    *(ptr_u *)&local_1d8[64] = ((char *)(v6)) + ((uint64_t)v5 << 3);
    *(ptr_u *)&local_1fc[20] = ((char *)((void *)a1)) + 832;
    for (;;) {
        v7 = ((struct s_140deb190_34 *)(*(ptr_u *)v6));
        if (__builtin_expect(!!(v7 != NULL), 0)) {
            *(v256_u *)local_1d8 = v256(0, 0, 0, 0);
            *(uint32_u *)&local_1d8[12] = 0x3f800000;
            *(uint64_u *)&local_1d8[32] = 0x3f8000003f800000;
            *(uint64_u *)&local_1d8[40] = 0x3f8000003f800000;
            v8 = v7->f0x10_32;
            if (__builtin_expect(!!(v8 != 0), 0)) {
                v9 = v7->f0x38_32;
                if (!((v9 >> 9) & 1) || (v3->f0x10_8 & 1) != 0) {
                    if (!((v9 >> 10) & 1) || (v3->f0x10_8 & 1) == 0) {
                        v10 = *(ptr_u *)&local_1fc[20];
                        local_200 = v8;
                        v11 = *(uint32_u *)v10;
                        if (v11 == 0) {
                            r12 = 0;
                        } else {
                            v12 = v11 - 1;
                            v13 = ((v8 >> 16) ^ v8) * 0x85ebca6b;
                            v14 = ((v13 >> 13) ^ v13) * 0xc2b2ae35;
                            v15 = a1->f0x350_64;
                            v16 = ((v14 >> 16) ^ v14) & v12;
                            v17 = *(uint32_u *)(v15 + (v16 << 6));
                            v18 = v17 == 0;
                            if (v18 || v17 == v8) {
                                if (v18) {
                                    r12 = 0;
                                    goto L_b15;
                                }
                            } else {
                                v19 = (void *)(v15 + 64);
                                v20 = v16;
                                do {
                                    v20 = v12 & (uint32_t)(((v20 << 6) + (uint64_t)v19 - v15) >> 6);
                                    v21 = *(uint32_u *)(v15 + (v20 << 6));
                                } while (v21 != 0 && v21 != local_200);
                                if (v21 == 0) {
                                    r12 = 0;
                                    goto L_b15;
                                }
                                do {
                                    v16 = v12 & (uint32_t)(((v16 << 6) + (uint64_t)v19 - v15) >> 6);
                                    v22 = *(uint32_u *)(v15 + (v16 << 6));
                                    v23 = v22 == 0;
                                } while (!v23 && v22 != local_200);
                                if (v23) {
                                    r12 = 0;
                                    goto L_b15;
                                }
                            }
                            v24 = (void *)(v15 + (v16 << 6));
                            v25 = ((char *)(v24)) + 16;
                            if (*(uint64_u *)&local_1fc[12] != 0) {
                                v26 = ((struct s_140462760_32 *)(*(ptr_u *)&local_1fc[12]));
                                v27 = *(uint128_t *)(((char *)((void *)v26)) + 112);
                                v28 = *(uint128_t *)&v26->f0x40_32;
                                v29 = *(uint128_t *)(((char *)((void *)v26)) + 80);
                                v30 = *(uint128_t *)(((char *)((void *)v26)) + 96);
                                v31 = v26->f0x68_32;
                                v32 = v_shuffle32x4(v31, v31, 0, 0, 0, 0);
                                v33 = v_shuffle32x4(v_shuffle32x4(v28, v29, 4, 5, 2, 3), v30, 0, 5, 2, 3);
                                v34 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v27, v27, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                                v35 = v_shuffle32x4(v33, v33, 1, 2, 4, 4);
                                v36 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v34, v34, 1, 3), v27);
                                v37 = v_shuffle32x4(v30, v_shuffle32x4(v28, v29, 0, 5, 2, 3), 4, 5, 2, 3);
                                v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 2, 0, 5, 6), v_shuffle32x4(v37, v37, 1, 2, 4, 5));
                                v39 = v_fadd32x4(v38, v_shuffle32x4(v37, v37, 0, 1, 6, 4));
                                v40 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v37, v38), v39, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
                                v41 = rsqrtps(v40);
                                v42 = v_shuffle32x4(v_shuffle32x4(v29, v30, 4, 5, 2, 3), v28, 2, 0, 5, 4);
                                v43 = v_fadd32x4(v42, v35);
                                v44 = v_fsub32x4(v42, v35);
                                v45 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v40, v_fmul32x4(v41, v41)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v41, v41), u128(0x3f0000003f000000, 0x3f0000003f000000));
                                v46 = v_shuffle32x4(v43, v44, 4, 1, 2, 3);
                                v47 = v_shuffle32x4(v43, v44, 0, 5, 2, 3);
                                v48 = (uint32_t)v45;
                                v49 = v_fmuladd32x4(v30, v30, v_fmuladd32x4(v29, v29, v_fmul32x4(v28, v28)));
                                v50 = v26->f0x40_32;
                                v51 = v_shuffle32x4(v50, v50, 0, 0, 0, 0);
                                v52 = v26->f0x54_32;
                                v53 = v_shuffle32x4(v52, v52, 0, 0, 0, 0);
                                v54 = rsqrtps(v49);
                                v55 = (uint32_t)v_fcmp_olt32x4(0, v39);
                                v56 = v_select32x4(v_shuffle32x4(v55, v55, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v45, v45, 3, 3, 7, 7), v_shuffle32x4(v44, v40, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v51, v32) & v_fcmp_olt32x4(v53, v32), v_fmul32x4(v_shuffle32x4(v45, v45, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v43, v44, 1, 0, 6, 6), v40, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v51, v53), v_fmul32x4(v_shuffle32x4(v45, v45, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v47, v47, 1, 2), v40, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v48, v48, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v46, v46, 0, 2, 5, 4), v40, 4, 1, 2, 3)))));
                                v57 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                                v58 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v57), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v57, v57);
                                v59 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v49) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v54, v54), v49), u128(0x3f0000003f000000, 0x3f0000003f000000)), v54, v54), v49);
                                v60 = *(uint128_t *)(((char *)(v24)) + 32);
                                v61 = v_fround_rtz32x4(v_fmul32x4(v58, v36));
                                v62 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v60, v60, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                                v63 = v_truncsats32to16x4(v_ftosi_rtz32x4(v61));
                                v64 = v_shuffle32x4(v56, v56, 1, 2, 4, 7);
                                v65 = v_shuffle32x4(v_shuffle32x4(v36, v_fmuladd32x4(v_fneg32x4(v61), u128(0x4200000042000000, 0x4200000042000000), v36), 4, 5, 2, 3), ((uint128_t)v63 << 64) | v63, 0, 1, 2, 4);
                                *(uint128_t *)&local_190[40] = v65;
                                v66 = v_fmul32x4(v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v62, v62, 1, 3), v60), v59);
                                v67 = v_fneg32x4(v_shuffle32x4(v56, v56, 2, 0, 5, 7));
                                v68 = v_fmuladd32x4(v67, v_shuffle32x4(v66, v66, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v66, v66, 2, 0, 5, 7), v64));
                                v69 = v_fadd32x4(v68, v68);
                                v70 = v_shuffle32x4(v56, v56, 3, 3, 7, 7);
                                v71 = v_shuffle32x4(v_fadd32x4(v_fmuladd32x4(v70, v69, v_fadd32x4(v66, v65)), v_fmuladd32x4(v67, v_shuffle32x4(v69, v69, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v69, v69, 2, 0, 5, 7), v64))), *(uint128_u *)&local_190[40], 0, 1, 2, 7);
                                v72 = v_fround_rtz32x4(v_fmul32x4(v58, v71));
                                v73 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v72));
                                v74 = (uint32_t)v56;
                                *(uint128_t *)&local_1d8[16] = v_shuffle32x4(v_shuffle32x4(v71, v_fmuladd32x4(v_fneg32x4(v72), u128(0x4200000042000000, 0x4200000042000000), v71), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v73, v73, 0, 0, 0, 0), v71), 0, 1, 2, 7);
                                v75 = *(uint128_t *)v25;
                                v76 = v75 ^ u128(0x8000000080000000, 0x8000000080000000);
                                v77 = v_shuffle32x4(v76, v75, 0, 5, 2, 7);
                                v78 = v_shuffle32x4(v76, v75, 4, 1, 2, 7);
                                *(uint128_t *)local_1d8 = v_fmuladd32x4(v_shuffle32x4(v56, v56, 2, 2, 6, 6), v_shuffle32x4(v78, v78, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v56, v56, 1, 1, 5, 5), v_shuffle64x2(v75, v76, 1, 2), v_fmuladd32x4(v_shuffle32x4(v74, v74, 0, 0, 0, 0), v_shuffle32x4(v77, v77, 3, 2, 5, 4), v_fmul32x4(v70, v75))));
                                *(uint128_t *)&local_1d8[32] = v_fmul32x4(v59, *(uint128_u *)(((char *)(v24)) + 48));
                            } else {
                                v79 = *(v256_u *)v25;
                                *(v256_u *)&local_1d8[16] = *(v256_u *)(((char *)(v24)) + 32);
                                *(v256_u *)local_1d8 = v79;
                            }
                            r12 = (r12 & 0xffffffffffffff00) | 1;
                        }
                    L_b15:
                        sub_145071840(((struct s_1400ff690_0 *)(local_128)));
                        if ((uint8_t)sub_140debf40(a1->f0x278_32, ((struct s_1401013c0_1 *)(local_128)), v7->f0x20_32, &local_1dc) != 0) {
                            v80 = (struct s_140deb190_35 *)v7->f0x18_64;
                            if (v80 == NULL) {
                                v80 = (struct s_140deb190_35 *)sub_140dec060(a1->f0x278_32, *(uint32_u *)&local_128[40], v7);
                                if (v80 == NULL) goto L_b27;
                            }
                            if (v80->f0xd0_64 != 0) {
                                if ((uint8_t)r12 != 0) {
                                    sub_140debdb0(((struct s_1400016d0_33 *)(a1->f0x10_64)), a1->f0x240_32, local_190);
                                    if ((*(uint8_t *)&local_190[5] & 0x10) != 0 && (v7->f0x38_8 & 0x10) == 0) goto L_b22;
                                }
                                v81 = *(uint32_u *)&local_128[40];
                                *(ptr_u *)&local_1d8[48] = v2;
                                *(uint64_u *)&local_1d8[56] = v1;
                                *(ptr_u *)&local_1fc[4] = v3;
                                v82 = (uint64_t)v81 & 0x1ffff;
                                if (__builtin_expect(!!(v82 == 0x1ffff), 1)) {
                                    v83 = NULL;
                                } else {
                                    v84 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v81 >> 17) & 0x1f) << 3))));
                                    if (v84 == NULL) {
                                        v83 = NULL;
                                    } else {
                                        v85 = *(uint32_u *)(v84->f0x28_64 + (v82 << 2));
                                        if (((v85 >> 17) & 0x3ff) != v81 >> 22) {
                                            v83 = NULL;
                                        } else {
                                            v86 = v84->f0x30_32;
                                            if ((v85 & v86) != v86) {
                                                v83 = NULL;
                                            } else {
                                                v87 = (void *)v84->f0x0_64;
                                                if (v87 == NULL) {
                                                    v83 = NULL;
                                                } else {
                                                    v83 = ((struct s_140001440_32 *)(((char *)(v87)) + (uint32_t)v82 * v84->f0x8_32));
                                                    v88 = ((uint64_t)(sub_144de6230(*(uint32_u *)(((char *)((void *)v83)) + 156))));
                                                    if (v88 == a1->f0x10_64) goto L_b46;
                                                }
                                            }
                                        }
                                    }
                                }
                                if (__builtin_expect(!!((uint8_t)sub_140dee610(a1, local_1d8, ((struct s_1401013c0_1 *)(local_128)), ((uint64_t)(v7))) != 0), 0)) {
                                    sub_140dec880(((struct s_14007c4d0_32 *)(local_1d8)), ((struct s_1405c9a70_37 *)(v7)), v80, v83);
                                    v3 = ((struct s_140003c30_33 *)(*(ptr_u *)&local_1fc[4]));
                                    v2 = ((struct s_140deb190_32 *)(*(ptr_u *)&local_1d8[48]));
                                    v1 = *(uint64_u *)&local_1d8[56];
                                    goto L_b22;
                                }
                            L_b46:
                                v1 = *(uint64_u *)&local_1d8[56];
                                v2 = ((struct s_140deb190_32 *)(*(ptr_u *)&local_1d8[48]));
                                v3 = ((struct s_140003c30_33 *)(*(ptr_u *)&local_1fc[4]));
                                if ((uint8_t)r12 == 0) goto L_b27;
                            L_b22:
                                if (*(uint64_u *)&local_1fc[12] != 0) {
                                    v89 = ((struct s_140462760_32 *)(*(ptr_u *)&local_1fc[12]));
                                    v90 = *(uint128_t *)(((char *)((void *)v89)) + 112);
                                    v91 = *(uint128_t *)&v89->f0x40_32;
                                    v92 = *(uint128_t *)(((char *)((void *)v89)) + 80);
                                    v93 = *(uint128_t *)(((char *)((void *)v89)) + 96);
                                    v94 = v89->f0x68_32;
                                    v95 = v_shuffle32x4(v94, v94, 0, 0, 0, 0);
                                    v96 = v_shuffle32x4(v_shuffle32x4(v91, v92, 4, 5, 2, 3), v93, 0, 5, 2, 3);
                                    v97 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v90, v90, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                                    v98 = v_shuffle32x4(v96, v96, 1, 2, 4, 4);
                                    v99 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v97, v97, 1, 3), v90);
                                    v100 = v_shuffle32x4(v93, v_shuffle32x4(v91, v92, 0, 5, 2, 3), 4, 5, 2, 3);
                                    v101 = v_fadd32x4(v_shuffle32x4(v100, v100, 2, 0, 5, 6), v_shuffle32x4(v100, v100, 1, 2, 4, 5));
                                    v102 = v_fadd32x4(v101, v_shuffle32x4(v100, v100, 0, 1, 6, 4));
                                    v103 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v100, v101), v102, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
                                    v104 = rsqrtps(v103);
                                    v105 = v_shuffle32x4(v_shuffle32x4(v92, v93, 4, 5, 2, 3), v91, 2, 0, 5, 4);
                                    v106 = v_fadd32x4(v105, v98);
                                    v107 = v_fsub32x4(v105, v98);
                                    v108 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v104, v104), v103), u128(0x3f0000003f000000, 0x3f0000003f000000)), v104, v104), u128(0x3f0000003f000000, 0x3f0000003f000000));
                                    v109 = v_shuffle32x4(v106, v107, 4, 1, 2, 3);
                                    v110 = v_shuffle32x4(v106, v107, 0, 5, 2, 3);
                                    v111 = (uint32_t)v108;
                                    v112 = v_fmuladd32x4(v93, v93, v_fmuladd32x4(v92, v92, v_fmul32x4(v91, v91)));
                                    v113 = v89->f0x40_32;
                                    v114 = v_shuffle32x4(v113, v113, 0, 0, 0, 0);
                                    v115 = v89->f0x54_32;
                                    v116 = v_shuffle32x4(v115, v115, 0, 0, 0, 0);
                                    v117 = rsqrtps(v112);
                                    v118 = (uint32_t)v_fcmp_olt32x4(0, v102);
                                    v119 = v_select32x4(v_shuffle32x4(v118, v118, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v108, v108, 3, 3, 7, 7), v_shuffle32x4(v107, v103, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v114, v95) & v_fcmp_olt32x4(v116, v95), v_fmul32x4(v_shuffle32x4(v108, v108, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v106, v107, 1, 0, 6, 6), v103, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v114, v116), v_fmul32x4(v_shuffle32x4(v108, v108, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v110, v110, 1, 2), v103, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v111, v111, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v109, v109, 0, 2, 5, 4), v103, 4, 1, 2, 3)))));
                                    v120 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                                    v121 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v120), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v120, v120);
                                    v122 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v112) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v117, v117), v112), u128(0x3f0000003f000000, 0x3f0000003f000000)), v117, v117), v112);
                                    v123 = *(uint128_t *)&local_1d8[16];
                                    v124 = v_fround_rtz32x4(v_fmul32x4(v121, v99));
                                    v125 = v_truncsats32to16x4(v_ftosi_rtz32x4(v124));
                                    v126 = v_shuffle32x4(v_shuffle32x4(v99, v_fmuladd32x4(v_fneg32x4(v124), u128(0x4200000042000000, 0x4200000042000000), v99), 4, 5, 2, 3), ((uint128_t)v125 << 64) | v125, 0, 1, 2, 4);
                                    *(uint128_t *)&local_190[24] = v_sub16x8(v123, v126);
                                    v127 = v_shuffle32x4(v_fsub32x4(v123, v126), *(uint128_u *)&local_190[24], 0, 1, 2, 7);
                                    v128 = local_200;
                                    v129 = ((struct s_1400056a0_0 *)(*(ptr_u *)&local_1fc[20]));
                                    *(ptr_u *)&local_1fc[4] = v3;
                                    v130 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v127, v127, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                                    *(uint32_u *)local_1fc = v128;
                                    v131 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v130, v130, 1, 3), v127);
                                    v132 = v_shuffle32x4(v119 ^ u128(0x8000000080000000, 0x8000000080000000), v119, 0, 1, 2, 7);
                                    v133 = v_shuffle32x4(v132, v132, 1, 2, 4, 7);
                                    v134 = v_fneg32x4(v_shuffle32x4(v132, v132, 2, 0, 5, 7));
                                    v135 = v_fmuladd32x4(v134, v_shuffle32x4(v131, v131, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v131, v131, 2, 0, 5, 7), v133));
                                    v136 = v_fadd32x4(v135, v135);
                                    v137 = *(uint128_t *)local_1d8;
                                    v138 = v_shuffle32x4(v119, v119, 3, 3, 7, 7);
                                    v139 = rcpps(v122);
                                    v140 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v139, v122, u128(0xbf800000bf800000, 0xbf800000bf800000))), v139, v139);
                                    v141 = v_fmul32x4(v_fadd32x4(v_fmuladd32x4(v138, v136, v131), v_fmuladd32x4(v134, v_shuffle32x4(v136, v136, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v136, v136, 2, 0, 5, 7), v133))), v140);
                                    v142 = v_fround_rtz32x4(v_fmul32x4(v121, v141));
                                    v143 = v_truncsats32to16x4(v_ftosi_rtz32x4(v142));
                                    v144 = v137 ^ u128(0x8000000080000000, 0x8000000080000000);
                                    v145 = v_shuffle32x4(v144, v137, 0, 5, 2, 7);
                                    v146 = v_shuffle32x4(v_shuffle32x4(v141, v_fmuladd32x4(v_fneg32x4(v142), u128(0x4200000042000000, 0x4200000042000000), v141), 4, 5, 2, 3), ((uint128_t)v143 << 64) | v143, 0, 1, 2, 4);
                                    v147 = (uint32_t)v119;
                                    v148 = v_shuffle32x4(v144, v137, 4, 1, 2, 7);
                                    v149 = v_fmul32x4(v140, *(uint128_u *)&local_1d8[32]);
                                    sub_140dec160(v129, ((struct s_1400155c0_1 *)(local_190)), local_1fc);
                                    v3 = ((struct s_140003c30_33 *)(*(ptr_u *)&local_1fc[4]));
                                    v150 = *(uint64_u *)local_190 + ((uint64_t)*(uint32_u *)&local_190[12] << 6);
                                    *(uint128_t *)(v150 + 16) = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v119, v119, 2, 2, 6, 6)), v_shuffle32x4(v148, v148, 1, 0, 7, 6), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v119, v119, 1, 1, 5, 5), v_shuffle64x2(v137, v144, 1, 2), v_fmuladd32x4(v_shuffle32x4(v147, v147, 0, 0, 0, 0), v_shuffle32x4(v145, v145, 3, 2, 5, 4), v_fneg32x4(v_fmul32x4(v137, v138))))));
                                    *(uint128_t *)(v150 + 32) = v146;
                                    *(uint128_t *)(v150 + 48) = v149;
                                    r12 = v128;
                                } else {
                                    v151 = local_200;
                                    v152 = ((struct s_1400056a0_0 *)(*(ptr_u *)&local_1fc[20]));
                                    *(uint32_u *)local_1fc = v151;
                                    sub_140dec160(v152, ((struct s_1400155c0_1 *)(local_190)), local_1fc);
                                    v153 = *(v256_u *)local_1d8;
                                    v154 = *(uint64_u *)local_190 + ((uint64_t)*(uint32_u *)&local_190[12] << 6);
                                    *(v256_u *)(v154 + 32) = *(v256_u *)&local_1d8[16];
                                    *(v256_u *)(v154 + 16) = v153;
                                    r12 = v151;
                                }
                                if ((v7->f0x38_8 & 8) == 0) {
                                    sub_140deccb0(a1, ((uint64_t)(local_1d8)), ((struct s_140deccb0_2 *)(v2)), v7->f0x2c_32, v7->f0x30_32, v7->f0x34_32);
                                }
                                v155 = *(v256_u *)local_1d8;
                                *(v256_u *)&local_158[16] = *(v256_u *)&local_1d8[16];
                                *(v256_u *)local_158 = v155;
                                sub_140dec2c0(((struct s_1401ef860_0 *)(*(uint64_u *)v1)), v80, local_158, (uint32_t)r12, 1);
                            }
                        }
                    }
                }
            }
        }
    L_b27:
        v6 = ((char *)(v6)) + 8;
        if ((uint64_t)v6 == *(uint64_u *)&local_1d8[64]) break;
    }
    return;
}

void *class_1466c7160::class_146333ee0__vf10_off560(uint8_t a2)
{
    if (__builtin_expect(!!(a2 != 0), 0)) {
        return sub_141b290d0(((struct class_146333ee0 *)(((char *)((void *)this)) - 560)));
    }
    return (void *)this->f0xd0_64;
}

int32_t sub_140debd90(struct s_140debd90_0 *a1, struct s_140debd90_1 *a2)
{
    uint32_t v1;

    if (__builtin_expect(!!(a1 == NULL || a2 == NULL || a1->f0x320_16 == 0), 0)) {
        v1 = 0;
    } else {
        v1 = (a2->f0x1d_8 & 0x40) == 0;
    }
    return v1;
}

void sub_140debdb0(struct s_141160a80_0 *a1, uint32_t a2, void *a3)
{
    struct s_140debdb0_32 *v1;
    uint64_t v2;

    v1 = (struct s_140debdb0_32 *)sub_1412eaca0(a1, a2);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 0;
    } else {
        v2 = v1->f0x8_64;
    }
    *(uint64_u *)a3 = v2;
    return;
}

void *sub_140debde0(uint32_t a1, uint64_t a2)
{
    void *v1;
    uint64_t v2;

    v1 = (void *)sub_140debe20(a1, a2);
    if (v1 != NULL) {
        v2 = VCALL(v1, 5)(v1);
        if ((uint8_t)sub_14138dc70((uint32_t)v2) != 0) {
            return v1;
        }
    }
    return NULL;
}

void *sub_140debe20(uint32_t a1, uint64_t a2)
{
    struct s_140debe20_32 *v1;

    if (__builtin_expect(!!(a2 == 0), 0)) {
        v1 = (struct s_140debe20_32 *)sub_140ded9c0(a1);
        if (v1 == NULL) {
            a2 = 0;
        } else {
            a2 = v1->f0x2298_64;
        }
    }
    return (void *)a2;
}

void *sub_140debe50(struct s_140debe50_0 *a1)
{
    void *v1;

    if (a1 == NULL) {
        v1 = NULL;
    } else {
        v1 = (void *)sub_140debe80(((struct s_1400016d0_33 *)(a1)));
        if (v1 == NULL) {
            return sub_144ecd470(((struct s_14002cd70_0 *)(a1->f0x38_64)));
        }
    }
    return v1;
}

void *sub_140debe80(struct s_1454c4680_0 *a1)
{
    uint8_t local_208[516];

    *(uint32_u *)&local_208[512] = 0;
    return (void *)sub_1454c4680(a1, ((struct s_140198c50_33 *)(local_208)));
}

int8_t sub_140debeb0(struct s_140debeb0_0 *a1)
{
    uint8_t v1;
    uint32_t v2;
    uint64_t v3;

    if (a1 == NULL) {
        return 0;
    }
    v1 = a1->f0x30_8;
    if (__builtin_expect(!!(v1 == 4), 0)) {
        v2 = a1->f0x9c_32;
        if ((a1->f0xb4_32 & 0x3e) == 42) {
            a1 = (struct s_140debeb0_0 *)sub_144de6230(v2);
            if (a1 != NULL && a1->f0x30_8 == 2) {
                return sub_140debf20(((struct s_140080cb0_32 *)(a1)));
            }
        }
        v3 = sub_1450ed730(v2);
        if ((uint8_t)v3 != 0) {
            return 1;
        }
        return 0;
    }
    if (v1 != 2) {
        return 0;
    }
    return sub_140debf20(((struct s_140080cb0_32 *)(a1)));
}

int8_t sub_140debf20(struct s_140debf20_0 *a1)
{
    if (a1 == NULL) {
        return 0;
    }
    return (uint8_t)(a1->f0xfa_8 - 9) < 254;
}

uint64_t sub_140debf40(uint32_t a1, struct s_140dec010_1 *a2, uint32_t a3, void *a4)
{
    uint64_t rdi;
    struct s_140debf40_32 *v1;
    uint32_t v2, v6;
    struct s_145224ba0_1 *v3;
    struct s_140debf40_33 *v4;
    struct s_140debf40_34 *v5;

    v1 = (struct s_140debf40_32 *)sub_140ded9c0(a1);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (rdi & 0xffffffffffffff00) | 1;
    if (a3 == 1) {
        sub_140dec010(((struct class_1463b5c60 *)(v1)), a2);
        return v2;
    }
    if (a3 >= 5) {
        return 0;
    }
    switch ((uint64_t)a3) {
    case 0:
        return v2;
    case 1:
        break;
    case 2:
        sub_141bb2920(((struct s_1400016d0_33 *)(v1->f0x28_64)), ((struct s_1400ff690_0 *)(a2)));
        return v2;
    case 3:
        v3 = (struct s_145224ba0_1 *)VCALL(v1, 10)(v1);
        if (v3 != NULL) {
            sub_140fc9250(((struct s_1400ff690_0 *)(a2)), v3);
            return v2;
        }
        break;
    case 4:
        v4 = (struct s_140debf40_33 *)((uint64_t (*)(FD_ANYARGS))sub_14134d000)(v1, 88);
        if (v4 != NULL) {
            v5 = (struct s_140debf40_34 *)sub_144fa4e80(v4->f0x9c_32);
            if (v5 != NULL) {
                v6 = *(uint32_u *)a4;
                *(uint32_u *)a4 = v6 + 1;
                sub_1440cbe00(((struct s_1440ca9a0_0 *)(v5->f0x1e0_64)), a2, v6);
                return ((uint64_t)(sub_145311e80(a2)));
            }
        }
        break;
    default:
        __unreachable();
    }
    return 0;
}

void sub_140dec010(struct s_140dec010_0 *a1, struct s_140dec010_1 *a2)
{
    sub_145118560(a2);
    a2->f0xd_64 = a1->f0x3d_64;
    *(uint128_t *)a2 = *(uint128_t *)(((char *)((void *)a1)) + 48);
    sub_1453c60b0(((struct s_1400028d0_0 *)(((char *)((void *)a2)) + 24)), ((struct s_1400028d0_0 *)(((char *)((void *)a1)) + 72)));
    a2->f0x30_64 = a1->f0x60_64;
    return;
}

void *sub_140dec060(uint32_t a1, uint32_t a2, struct s_140dec060_2 *a3)
{
    void *v1, *v7;
    struct s_144fa4cb0_1 *v2;
    uint32_t v3, v5, v6, v9;
    struct s_140dec060_32 *v4;
    struct s_140dec060_33 *v8;
    struct s_140dec060_34 *v10;
    struct s_140dec060_35 *v11;
    struct s_140dec060_36 *v12;

    if (__builtin_expect(!!((a3->f0x38_8 & 0x20) != 0), 0)) {
        v1 = (void *)sub_140ded9c0(a1);
        if (v1 == NULL) goto L_b13;
        v2 = (struct s_144fa4cb0_1 *)VCALL(v1, 10)(v1);
    } else {
        v3 = a2 & 0x1ffff;
        if (v3 == 0x1ffff) goto L_b13;
        v4 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((a2 >> 17) & 0x1f) << 3))));
        if (v4 == NULL) goto L_b13;
        v5 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v3 << 2));
        if (((v5 >> 17) & 0x3ff) != a2 >> 22) goto L_b13;
        v6 = v4->f0x30_32;
        if ((v5 & v6) != v6) goto L_b13;
        v7 = (void *)v4->f0x0_64;
        if (v7 == NULL) goto L_b13;
        v2 = ((struct s_1400016d0_33 *)(((char *)(v7)) + v3 * v4->f0x8_32));
    }
    if (v2 != NULL) {
        v8 = (struct s_140dec060_33 *)sub_144fa4cb0(((struct s_1401004e0_38 *)(*(uint64_u *)&g_14ab7f650)), v2, 0);
        if (v8 != NULL) {
            v9 = v8->f0xb8_32;
            if (v9 != 0) {
                v10 = ((struct s_140dec060_34 *)(*(ptr_u *)&g_14ab7f650));
                v11 = (struct s_140dec060_35 *)sub_1400ff260(((struct s_1400262f0_0 *)(v10->f0x1f0_64)), v10->f0x1f8_16, v9);
                if (v11 != NULL) {
                    return (void *)v11->f0x18_64;
                }
            }
        }
    }
L_b13:
    v12 = ((struct s_140dec060_34 *)(*(ptr_u *)&g_14ab7f650));
    v11 = (struct s_140dec060_35 *)sub_141fedec0(((struct s_1400262f0_0 *)(v12->f0x1f0_64)), v12->f0x1f8_16);
    if (v11 == NULL) {
        return NULL;
    }
    return (void *)v11->f0x18_64;
}

void sub_140dec160(struct s_140dec160_0 *a1, struct s_140dec160_1 *a2, void *a3)
{
    uint32_t v1, v2, v3, v4, v5, v9, v10, v11, v13, v14, v15, v16, v17;
    uint64_t v6, v7;
    void *v8;
    uint8_t v12;

    for (;;) {
    continue_b1:
        v1 = a1->f0x0_32;
        if (v1 != 0) {
            v2 = *(uint32_u *)a3;
            v3 = v1 - 1;
            v4 = ((v2 >> 16) ^ v2) * 0x85ebca6b;
            v6 = a1->f0x10_64;
            v5 = ((v4 >> 13) ^ v4) * 0xc2b2ae35;
            v7 = ((v5 >> 16) ^ v5) & v3;
            v8 = (void *)(v6 + (v7 << 6));
            v9 = *(uint32_u *)v8;
            if (v9 != v2) {
                v10 = v9;
                for (;;) {
                    if (v10 == 0) {
                        if (a1->f0x4_32 == v1 * 75 / 100) {
                            sub_142b6dd40(a1, v1 << 1);
                            goto continue_b1;
                        }
                        *(uint32_u *)v8 = v2;
                        a1->f0x4_32 = a1->f0x4_32 + 1;
                        v6 = a1->f0x10_64;
                        v11 = a1->f0x0_32;
                        v12 = 1;
                        v13 = (uint32_t)(((uint64_t)v8 - v6) >> 6);
                        if (v11 == v13) {
                            v14 = v13;
                            v7 = v13;
                            goto break_b6;
                        }
                        v7 = v13;
                        for (;;) {
                            if (*(uint32_u *)(v6 + ((uint64_t)(uint32_t)v7 << 6)) != 0) {
                                v14 = v11;
                                goto break_b6;
                            }
                            v15 = (uint32_t)v7 + 1;
                            if (v11 == v15) {
                                v14 = v11;
                                v7 = v14;
                                goto break_b6;
                            }
                            v7 = v15;
                        }
                    }
                    v7 = (uint32_t)(((uint64_t)v8 - v6 + 64) >> 6) & v3;
                    v8 = (void *)(v6 + (v7 << 6));
                    v16 = *(uint32_u *)v8;
                    if (v16 == v2) break;
                    v10 = v16;
                }
            }
            if (__builtin_expect(!!(v1 == (uint32_t)v7), 1)) {
                v14 = v1;
                v12 = 0;
                v7 = v14;
                break;
            }
            do {
                if (*(uint32_u *)(v6 + ((uint64_t)(uint32_t)v7 << 6)) != 0) {
                    v14 = v1;
                    v12 = 0;
                    goto break_b6;
                }
                v17 = (uint32_t)v7 + 1;
                v7 = v17;
            } while (v1 != v17);
            v14 = v1;
            v12 = 0;
            v7 = v14;
            break;
        }
        sub_142b6dd40(a1, v1 << 1);
    }
break_b6:
    a2->f0x0_64 = v6;
    a2->f0x8_32 = v14;
    a2->f0xc_32 = v7;
    a2->f0x10_8 = v12;
    return;
}

void sub_140dec2c0(struct s_1401ef860_0 *a1, struct s_140dec2c0_1 *a2, void *a3, uint32_t a4, uint8_t a5)
{
    struct s_140dec2c0_32 *v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44,
        v45, v46;
    void *v23, *v25;
    struct s_1420cad50_1 *v24;
    struct s_145358920_0 *v26;
    uint32_t local_13c;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint8_t local_100[24];
    uint8_t local_d8[56];

    local_13c = a4;
    if (((a1 == NULL) | (a2->f0xd0_64 == 0)) != 0) {
        return;
    }
    v1 = (struct s_140dec2c0_32 *)sub_1401ef860(a1, &local_13c);
    if (v1 == NULL) {
        ((struct class_1465e5b10 *)((struct class_1465e5b10 *)local_d8))->ctor_3();
        local_138 = *(uint128_t *)(((char *)(a3)) + 16);
        sub_1454061c0(((struct class_1465e5b10 *)(local_d8)), &local_138);
        v2 = v_fmul32x4(u128(0x3fb504f33fb504f3, 0x3fb504f33fb504f3), *(uint128_u *)a3);
        v3 = v_fmul32x4(v2, v2);
        v4 = v_shuffle32x4(v2, v2, 3, 3, 7, 7);
        v5 = v_fmuladd32x4(v2, v4, v_fmul32x4(v_shuffle32x4(v2, v2, 1, 0, 4, 4), v_shuffle32x4(v2, v2, 2, 2, 5, 5)) ^ u128(0x8000000000000000, 0x8000000000000000));
        v6 = (uint32_t)v2;
        v7 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmin_x86_32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmul32x4(v5, v5)));
        v8 = rsqrtps(v7);
        v9 = v_fcmp_olt32x4(u128(0x3f7fffef3f7fffef, 0x3f7fffef3f7fffef), v_shuffle32x4(v5, v5, 1, 1, 5, 5) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
        v10 = v_shuffle32x4(0, v9, 4, 1, 2, 3);
        v11 = v_select32x4(v10, v4, v_shuffle32x4(v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(v3, v_shuffle32x4(v3, v3, 1, 1, 5, 5))), v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v7) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v8, v8), v7), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v8, v8), v7), 0, 5, 2, 3));
        v12 = v_select32x4(v10, v_shuffle32x4(v6, v6, 0, 0, 0, 0), v5);
        v13 = rcpps(v11);
        v14 = v11 ^ u128(0x8000000080000000, 0x8000000080000000);
        v15 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v11, v13, u128(0xbf800000bf800000, 0xbf800000bf800000))), v13, v13), v12);
        v16 = rcpps(v15);
        v17 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v15 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
        v18 = v_select32x4(v17, v_fmuladd32x4(v_fmuladd32x4(v15, v16, u128(0xbf800000bf800000, 0xbf800000bf800000)), v16, v_fneg32x4(v16)), v15);
        v19 = v_fmul32x4(v18, v18);
        v20 = v_fmul32x4(v19, v19);
        v21 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v20, v20), v18), v_fmuladd32x4(v19, v_fmuladd32x4(v19, v_fmuladd32x4(v19, v_fmuladd32x4(v19, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v19, v18), v_fmuladd32x4(v19, v_fmuladd32x4(v19, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v17 & ((v15 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v18)));
        v22 = v_select32x4(v_fcmp_olt32x4(0, v12), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb));
        *(uint128_t *)&local_d8[32] = v_fmul32x4(v_select32x4(v_fcmp_oeq32x4(v11, v14), v22, v_select32x4(v_fcmp_olt32x4(v11, v14), v_fadd32x4(v21, v_select32x4(v_fcmp_olt32x4(v12, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v21)), v_select32x4(v9, 0x3f80000040000000, u128(0x3f8000003f800000, 0x3f8000003f800000)));
        v23 = (void *)a2->f0xd0_64;
        *(uint64_u *)&local_d8[48] = VCALL(v23, 2)(v23, &local_138, v22, v14);
        sub_14021d8c0(((struct s_14021d8c0_0 *)(local_100)), 0, ((struct class_1466e2750 *)(local_d8)), 1);
        v24 = (struct s_1420cad50_1 *)sub_14021d280(((struct s_14021d280_0 *)(local_100)));
        if (v24 != NULL) {
            sub_14065f580(a1, &local_13c, v24, 0);
        }
        v25 = *(ptr_u *)&local_100[16];
        if (v25 != NULL) {
            VCALL(v25, 0)(v25, 1);
        }
        ((struct class_1465e5b10 *)((struct class_1465e5b10 *)local_d8))->dtor();
    } else if (a5 != 0) {
        sub_144e3ba40(v1->f0x8_64, local_d8);
        local_118 = *(uint128_t *)(((char *)(a3)) + 16);
        sub_140657c40(local_d8, &local_118);
        v26 = ((struct s_1400df830_32 *)(*(ptr_u *)local_d8));
        v27 = v_fmul32x4(u128(0x3fb504f33fb504f3, 0x3fb504f33fb504f3), *(uint128_u *)a3);
        v28 = v_fmul32x4(v27, v27);
        v29 = v_shuffle32x4(v27, v27, 3, 3, 7, 7);
        v30 = v_fmuladd32x4(v27, v29, v_fmul32x4(v_shuffle32x4(v27, v27, 1, 0, 4, 4), v_shuffle32x4(v27, v27, 2, 2, 5, 5)) ^ u128(0x8000000000000000, 0x8000000000000000));
        v31 = (uint32_t)v27;
        v32 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmin_x86_32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmul32x4(v30, v30)));
        v33 = rsqrtps(v32);
        v34 = v_fcmp_olt32x4(u128(0x3f7fffef3f7fffef, 0x3f7fffef3f7fffef), v_shuffle32x4(v30, v30, 1, 1, 5, 5) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
        v35 = v_shuffle32x4(0, v34, 4, 1, 2, 3);
        v36 = v_select32x4(v35, v29, v_shuffle32x4(v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(v28, v_shuffle32x4(v28, v28, 1, 1, 5, 5))), v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v32) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v33, v33), v32), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v33, v33), v32), 0, 5, 2, 3));
        v37 = v_select32x4(v35, v_shuffle32x4(v31, v31, 0, 0, 0, 0), v30);
        v38 = rcpps(v36);
        v39 = v36 ^ u128(0x8000000080000000, 0x8000000080000000);
        v40 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v36, v38, u128(0xbf800000bf800000, 0xbf800000bf800000))), v38, v38), v37);
        v41 = rcpps(v40);
        v42 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v40 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
        v43 = v_select32x4(v42, v_fmuladd32x4(v_fmuladd32x4(v40, v41, u128(0xbf800000bf800000, 0xbf800000bf800000)), v41, v_fneg32x4(v41)), v40);
        v44 = v_fmul32x4(v43, v43);
        v45 = v_fmul32x4(v44, v44);
        v46 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v45, v45), v43), v_fmuladd32x4(v44, v_fmuladd32x4(v44, v_fmuladd32x4(v44, v_fmuladd32x4(v44, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v44, v43), v_fmuladd32x4(v44, v_fmuladd32x4(v44, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v42 & ((v40 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v43)));
        local_128 = v_fmul32x4(v_select32x4(v_fcmp_oeq32x4(v36, v39), v_select32x4(v_fcmp_olt32x4(0, v37), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v36, v39), v_fadd32x4(v46, v_select32x4(v_fcmp_olt32x4(v37, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v46)), v_select32x4(v34, 0x3f80000040000000, u128(0x3f8000003f800000, 0x3f8000003f800000)));
        sub_145358920(v26, &local_128);
    }
    return;
}

void sub_140dec880(struct s_140dec880_0 *a1, struct s_140dec880_1 *a2, struct s_140dec880_2 *a3, struct s_140dec880_3 *a4)
{
    uint128_t v1, v2, v3, v4, v7, v8, v9, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22,
        v23, v24, v25, v26, v27, v28, v29, v31, v32, v33, v34, v35, v36, v38, v39, v40, v41, v42, v44,
        v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60;
    struct s_140dec880_33 *v5;
    uint32_t v6;
    struct s_140dec880_32 *v10;
    void *v30, *v43;
    uint64_t v37;
    uint128_t local_c8;
    uint128_t local_b8;

    v1 = *(uint128_t *)(((char *)((void *)a3)) + 16);
    v2 = *(uint128_t *)(((char *)((void *)a3)) + 32);
    v3 = *(uint128_t *)(((char *)((void *)a3)) + 48);
    v4 = *(uint128_t *)(((char *)((void *)a3)) + 64);
    if (__builtin_expect(!!((a2->f0x39_8 & 1) != 0), 0)) {
        v5 = (struct s_140dec880_33 *)a3->f0xd0_64;
        if (v5 != NULL) {
            v6 = ((uint32_t (*)(FD_ANYARGS))VCALL(v5, 1))(v5);
            if (v6 == 5 || v6 == 2) {
                v7 = v_shuffle64x2(v4, v4, 1, 2);
                v8 = insert128(v7, as_u32(as_f32((uint32_t)v7) + v5->f0xc_f32), 0, 32);
            } else {
                if (v6 != 0) goto L_b13;
                v9 = v_shuffle64x2(v4, v4, 1, 2);
                v8 = insert128(v9, as_u32(as_f32((uint32_t)v9) + v5->f0x18_f32), 0, 32);
            }
            v4 = v_shuffle32x4(v4, v8, 0, 1, 4, 3);
        }
    L_b13:;
    }
    if (__builtin_expect(!!(a4 != NULL), 1)) {
        v10 = (struct s_140dec880_32 *)sub_144fa4e80(a4->f0x9c_32);
        if (v10 != NULL) {
            sub_140decc90(((void *)(v10->f0x1e0_64)), &local_b8);
            v11 = local_b8;
            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v11, 0)) & 7) != 0) {
                v4 = v_fadd32x4(v4, v11);
            }
        }
    }
    v12 = v_shuffle32x4(v3, v3, 2, 2, 6, 6);
    v13 = v_shuffle32x4(v3, v_shuffle32x4(v1, v2, 0, 5, 2, 3), 4, 5, 2, 3);
    v14 = v_shuffle32x4(v_shuffle32x4(v1, v2, 4, 5, 2, 3), v3, 0, 5, 2, 3);
    v15 = v_shuffle32x4(v14, v14, 1, 2, 4, 4);
    v16 = v_fadd32x4(v_shuffle32x4(v13, v13, 2, 0, 5, 6), v_shuffle32x4(v13, v13, 1, 2, 4, 5));
    v17 = v_fadd32x4(v16, v_shuffle32x4(v13, v13, 0, 1, 6, 4));
    v18 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v13, v16), v17, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v19 = rsqrtps(v18);
    v20 = v_shuffle32x4(v_shuffle32x4(v2, v3, 4, 5, 2, 3), v1, 2, 0, 5, 4);
    v21 = v_fadd32x4(v15, v20);
    v22 = v_fsub32x4(v20, v15);
    v23 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v19, v19), v18), u128(0x3f0000003f000000, 0x3f0000003f000000)), v19, v19), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v24 = v_shuffle32x4(v21, v22, 4, 1, 2, 3);
    v25 = v_shuffle32x4(v21, v22, 0, 5, 2, 3);
    v26 = (uint32_t)v23;
    v27 = (uint32_t)v1;
    v28 = v_shuffle32x4(v27, v27, 0, 0, 0, 0);
    v29 = v_shuffle32x4(v2, v2, 1, 1, 5, 5);
    v30 = ((char *)((void *)a1)) + 32;
    v31 = *(uint128_t *)v30;
    v32 = (uint32_t)v_fcmp_olt32x4(0, v17);
    v33 = v_select32x4(v_shuffle32x4(v32, v32, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v23, v23, 3, 3, 7, 7), v_shuffle32x4(v22, v18, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v29, v12) & v_fcmp_olt32x4(v28, v12), v_fmul32x4(v_shuffle32x4(v23, v23, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v21, v22, 1, 0, 6, 6), v18, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v28, v29), v_fmul32x4(v_shuffle32x4(v23, v23, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v25, v25, 1, 2), v18, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v24, v24, 0, 2, 5, 4), v18, 4, 1, 2, 3), v_shuffle32x4(v26, v26, 0, 0, 0, 0)))));
    v34 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v35 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v34), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v34, v34);
    v36 = v_fround_rtz32x4(v_fmul32x4(v4, v35));
    v37 = v_truncsats32to16x4(v_ftosi_rtz32x4(v36));
    v38 = v_shuffle32x4(v_shuffle32x4(v4, v_fmuladd32x4(v_fneg32x4(v36), u128(0x4200000042000000, 0x4200000042000000), v4), 4, 5, 2, 3), ((uint128_t)v37 << 64) | v37, 0, 1, 2, 4);
    v39 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v38, v38, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v40 = v_fmuladd32x4(v3, v3, v_fmuladd32x4(v2, v2, v_fmul32x4(v1, v1)));
    v41 = rsqrtps(v40);
    v42 = v_fmul32x4(v_fmuladd32x4(v_shuffle64x2(v39, v39, 1, 3), 0x4200000042000000, v38), v31);
    v43 = ((char *)((void *)a1)) + 16;
    v44 = *(uint128_t *)v43;
    v45 = *(uint128_t *)a1;
    v46 = v_shuffle32x4(v45, v45, 1, 2, 4, 7);
    v47 = v_fneg32x4(v_shuffle32x4(v45, v45, 2, 0, 5, 7));
    v48 = v_fmuladd32x4(v47, v_shuffle32x4(v42, v42, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v42, v42, 2, 0, 5, 7), v46));
    v49 = v_fadd32x4(v48, v48);
    v50 = a1->f0x8_32;
    v51 = a1->f0xc_32;
    v52 = v_shuffle32x4(v51, v51, 0, 0, 0, 0);
    v53 = a1->f0x4_32;
    v54 = a1->f0x0_32;
    local_c8 = v44;
    v55 = v_shuffle32x4(v_fadd32x4(v_fmuladd32x4(v47, v_shuffle32x4(v49, v49, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v49, v49, 2, 0, 5, 7), v46)), v_fmuladd32x4(v52, v49, v_fadd32x4(v42, v44))), local_c8, 0, 1, 2, 7);
    v56 = v_fround_rtz32x4(v_fmul32x4(v55, v35));
    v57 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v56));
    *(uint128_t *)v43 = v_shuffle32x4(v_shuffle32x4(v55, v_fmuladd32x4(v_fneg32x4(v56), u128(0x4200000042000000, 0x4200000042000000), v55), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v57, v57, 0, 0, 0, 0), v55), 0, 1, 2, 7);
    v58 = v33 ^ u128(0x8000000080000000, 0x8000000080000000);
    v59 = v_shuffle32x4(v58, v33, 0, 5, 2, 7);
    v60 = v_shuffle32x4(v58, v33, 4, 1, 2, 7);
    *(uint128_t *)a1 = v_fmuladd32x4(v_shuffle32x4(v50, v50, 0, 0, 0, 0), v_shuffle32x4(v60, v60, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v53, v53, 0, 0, 0, 0), v_shuffle64x2(v33, v58, 1, 2), v_fmuladd32x4(v_shuffle32x4(v54, v54, 0, 0, 0, 0), v_shuffle32x4(v59, v59, 3, 2, 5, 4), v_fmul32x4(v33, v52))));
    *(uint128_t *)v30 = v_fmul32x4(v31, v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v40) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v41, v41), v40), u128(0x3f0000003f000000, 0x3f0000003f000000)), v41, v41), v40));
    return;
}

void sub_140decc90(void *a1, void *a2)
{
    if (__builtin_expect(!!(a1 != NULL), 0)) {
        *(uint128_t *)a2 = *(uint128_t *)(((char *)(a1)) + 2928);
        return;
    }
    *(uint128_t *)a2 = 0;
    return;
}

void sub_140deccb0(struct class_146333ee0 *a1, uint64_t a2, struct s_140deccb0_2 *a3, uint128_t a4, uint32_t a5, uint32_t a6)
{
    uint64_t rbp;
    struct s_140deccb0_32 *v1;
    struct s_140deccb0_33 *v2;
    struct s_140deccb0_34 *v3, *v4;
    uint64_t v5, v9, v10, v11, v14, v15, v16, v31, v123, v125, v145;
    uint8_t v6, v7, v8, v27, v118;
    int32_t v12, v13, v17, v61;
    uint128_t v18, v19, v20, v21, v22, v23, v24, v25, v26, v29, v30, v32, v33, v34, v35, v37, v38, v39,
        v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v52, v55, v58, v59, v60, v63, v66, v68,
        v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86, v87,
        v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98, v99, v101, v102, v103, v104, v105, v106,
        v107, v108, v109, v110, v111, v112, v114, v115, v116, v117, v119, v120, v126, v128, v130, v131,
        v132, v133, v134, v136, v138, v139, v140, v141, v142, v143, v144, v146, v147, v148, v154, v155,
        v156, v157, v158;
    bool v28;
    float v36, v51, v53, v54, v56, v62, v64, v65, v67, v100, v113, v137, v149, v150, v151, v152, v153;
    void *v57, *v121, *v135;
    uint32_t v122, v127;
    uint16_t v124, v129;
    uint8_t local_218[44];
    uint32_t local_1ec;
    uint32_t local_1e8;
    uint32_t local_1e4;
    uint32_t local_1e0;
    uint8_t local_1dc[36];
    uint8_t local_1b8[32];
    uint8_t local_198[64];
    uint8_t local_148[64];
    uint128_t local_f8;

    *(uint128_t *)&local_1b8[16] = a4;
    *(uint64_u *)&local_1dc[28] = a2;
    if (a3 == NULL) {
        return;
    }
    v1 = (struct s_140deccb0_32 *)a1->f0x10_64;
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        return;
    }
    if (__builtin_expect(!!(v1->f0x30_8 != 3), 0)) {
        return;
    }
    v2 = (struct s_140deccb0_33 *)class_1462e6510__vf21((struct class_1462e6510 *)v1);
    if (v2 == NULL) {
        return;
    }
    if (((uint32_t (*)(FD_ANYARGS))VCALL(a3, 5))(a3)   == 3) {
        v3 = (struct s_140deccb0_34 *)a3->f0x350_64;
        if (__builtin_expect(!!((uint8_t)sub_14182f020(v3) != 0), 0)) {
            if ((uint8_t)sub_140dcf0f0(v3->f0x0_32) == 0) {
                v4 = (struct s_140deccb0_34 *)a3->f0x350_64;
                if (__builtin_expect(!!(v4->f0x8_32 != 0x3331f5d7), 1)) {
                    v5 = sub_141315fd0(v4->f0x0_32);
                    v6 = 1;
                    if (__builtin_expect(!!((uint8_t)v5 != 0), 1)) {
                        v7 = 0;
                        v8 = 0;
                        goto L_b19;
                    }
                    if (__builtin_expect(!!(*(uint32_u *)(a3->f0x350_64 + 8) != 0x81d2d8be), 1)) {
                        rbp = 0;
                        goto L_b6;
                    }
                    v7 = 0;
                    v8 = 0;
                    goto L_b19;
                }
            }
            v7 = 1;
            v6 = 0;
            v8 = 1;
            goto L_b19;
        }
    }
L_b6:
    *(uint64_u *)local_198 = 8;
    *(uint64_u *)local_148 = 8;
    if ((uint8_t)sub_140ded9a0(a1->f0x278_32) == 0) {
        v9 = (uint64_t)local_148;
        v10 = (uint64_t)local_198;
    } else {
        v9 = (uint64_t)local_198;
        v10 = (uint64_t)local_148;
    }
    sub_14182f4b0(((struct s_140005030_32 *)(v9)), ((struct s_140005030_32 *)(v10)), a3, 0);
    v11 = VCALL(a3, 5)(a3);
    v12 = *(uint32_u *)&local_198[4];
    if (__builtin_expect(!!((((uint32_t)v11 ^ 4) | v12) == 0), 0)) {
        if (__builtin_expect(!!(a3->f0x388_16 == 0), 0)) {
            return;
        }
        *(uint64_u *)&local_1dc[4] = 0;
        for (;;) {
            v13 = *(uint32_u *)(a3->f0x380_64 + (*(uint64_u *)&local_1dc[4] << 2));
            if ((uint8_t)sub_140dcf0f0(v13) != 0) break;
            if ((uint8_t)sub_141315fd0(v13) == 0) goto continue_140ded8a9;
            v6 = 1;
            rbp = v13;
            v8 = 0;
            goto L_b11;
        continue_140ded8a9:
            v14 = a3->f0x388_16;
            v15 = *(uint64_u *)&local_1dc[4] + 1;
            *(uint64_u *)&local_1dc[4] = v15;
            if (v15 >= v14) {
                v6 = 0;
                v8 = 0;
                rbp = v13;
                goto L_b11;
            }
        }
        v6 = 0;
        v8 = 1;
        rbp = v13;
    } else {
        v6 = 0;
        v8 = 0;
    }
L_b11:
    if (v12 != 0) {
        v16 = 0;
        do {
            v17 = *(uint32_u *)(local_218 + (v16 << 3) + 136);
            if (__builtin_expect(!!((uint8_t)sub_140dcf0f0(v17) != 0), 1)) {
                v8 = 1;
            } else {
                v6 = (uint8_t)sub_141315fd0(v17) != 0 ? 1 : (uint32_t)v6;
            }
            v16 = v16 + 1;
        } while (v12 != v16);
        rbp = v17;
    }
    if (__builtin_expect(!!((v8 & 1) != 0), 0)) {
        v7 = 1;
    } else {
        if ((v6 & 1) == 0) {
            return;
        }
        v7 = 0;
    }
L_b19:
    v18 = *(uint128_t *)(*(uint64_u *)&local_1dc[28] + 16);
    if ((uint8_t)sub_1400746e0(v2, 0x3363e579, &local_1e0) == 0) {
        return;
    }
    if ((uint8_t)sub_1400746e0(v2, 0x295d8f8, &local_1e4) == 0) {
        return;
    }
    v19 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v18, v18, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v20 = v_fmuladd32x4(v_shuffle64x2(v19, v19, 1, 3), 0x4200000042000000, v18);
    sub_145026220(v2, local_1e0, local_198);
    sub_145026220(v2, local_1e4, local_148);
    if (__builtin_expect(!!(v7 != 0 && (v6 & 1) != 0), 0)) {
        v21 = v_fsub32x4(v20, *(uint128_u *)&local_198[48]);
        v22 = v_fsub32x4(v20, *(uint128_u *)&local_148[48]);
        v23 = v_shuffle32x4(v_fmul32x4(v21, v21), 0, 0, 1, 2, 7);
        v24 = v_shuffle32x4(v_fmul32x4(v22, v22), 0, 0, 1, 2, 7);
        v25 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
        v26 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
        v8 = !(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7)))) ? 0 : (uint32_t)v8;
    }
    v27 = v8 & 1;
    v28 = v27 != 0;
    if ((uint8_t)sub_1400746e0(v2, v28 ? (uint32_t)0x52ea8fa : 0xb409b89d, &local_1e8) == 0) {
        return;
    }
    if ((uint8_t)sub_1400746e0(v2, v28 ? (uint32_t)0xa49bbd43 : 0xb35aba83, &local_1ec) == 0) {
        return;
    }
    v29 = v_shuffle32x4((uint128_t)a6, (uint128_t)a5, 0, 4, 2, 3);
    local_f8 = *(uint128_t *)(((char *)((void *)v1)) + 112);
    sub_144dc3790(&local_f8, local_1b8);
    v30 = *(uint64_u *)&g_149e43e1c;
    v31 = sub_141987110(v1->f0x9c_32, 0);
    v32 = (uint8_t)v31;
    v33 = v_shl32x4(v_shuffle8x16(v32, v32, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0), 31);
    v34 = v_select32x4(v_fcmp_ugt32x4(0, v29), v_select32x4(v33, (uint128_t)*(uint64_u *)&g_149e43e24, v30), v29);
    v35 = v_fcmp_ole32x4(0, v34);
    if ((~v_shuffle32x4(v35, v35, 0, 0, 5, 5) & v_eq32x4(v33, v33) & u128(0x8000000000000000, 0x8000000000000000)) != 0) {
        v36 = 0.0f;
    } else {
        v37 = sub_140440d80(v1);
        v38 = v_fsub32x4(v20, *(uint128_u *)local_1b8);
        v39 = (uint64_t)v38;
        v40 = v_shuffle32x4(v_fmul32x4(v38, v38), 0, 0, 1, 2, 7);
        v41 = v_shuffle32x4(v_fmul32x4(v39, v39), 0, 0, 1, 2, 7);
        v42 = v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7));
        v43 = v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7));
        v44 = v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7));
        v45 = v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7));
        v46 = rsqrtps(v44);
        v47 = rsqrtps(v45);
        v48 = v_fmul32x4(v46, v38);
        v49 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v45), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v47, v47), v45), u128(0x3f0000003f000000, 0x3f0000003f000000)), v47, v47), v39), v38);
        v50 = v_shuffle64x2(v48, v48, 1, 2);
        if (!(as_f32((uint32_t)v50) > -1.0f)) {
            v51 = -1.5707964f;
        } else if (!(1.0f > as_f32((uint32_t)v50))) {
            v51 = 1.5707964f;
        } else {
            v51 = as_f32((uint32_t)as_u128(asinf(v50)));
        }
        v52 = (uint32_t)v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v44) & (uint32_t)v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v46, v46), v44), u128(0x3f0000003f000000, 0x3f0000003f000000)), v46, v46), v44);
        v53 = as_f32((uint32_t)sub_144f7b090(v49, v_shuffle32x4(v49, v49, 1, 1, 3, 3))) - as_f32((uint32_t)v37);
        v54 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v53), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
        v55 = fmodf(v54 + v53, 6.2831855f);
        v56 = as_f32((uint32_t)v55) - v54;
        *(uint128_t *)&local_1dc[4] = v_shuffle32x4(v52, v52, 0, 0, 0, 0);
        v57 = (void *)(v27 == 0 ? (uint64_t)a1 + 1944 : (uint64_t)a1 + 1888);
        v58 = v_select32x4(insert128(v55, (uint32_t)-(int32_t)(v56 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v55, as_u32(v56), 0, 32));
        if (__builtin_expect(!!(*(uint8_t *)v57 == 0), 0)) {
            v59 = v_shuffle32x4(v34, v34, 1, 1, 3, 3);
            if (v28) {
                v60 = v59;
                v59 = v34;
                v34 = v60;
            }
            sub_140dee500(((struct s_140deda10_0 *)(v57)), v58, v34, v59);
            v61 = *(uint32_u *)&g_149e43e30;
            *(uint32_u *)(((char *)(v57)) + 16) = v61;
            if (*(uint8_t *)&g_149e43e2c == 1) {
                sub_143c7fc60(((struct s_140deda10_0 *)(v57)), v61);
            }
            v62 = *(float_u *)(((char *)(v57)) + 44);
        } else {
            ((void (*)(FD_ANYARGS))sub_140deda10)(v57, v58, *(uint32_u *)&g_14abbef4c, 0,   &v63);
            v62 = as_f32((uint32_t)v63);
        }
        v64 = v62 + as_f32((uint32_t)v37);
        v65 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v64), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
        v66 = fmodf(v65 + v64, 6.2831855f);
        v67 = as_f32((uint32_t)v66) - v65;
        v68 = v_select32x4(insert128(v66, (uint32_t)-(int32_t)(v67 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v66, as_u32(v67), 0, 32));
        v69 = v_fsub32x4(v_shuffle32x4(v58, 0x40490fdb00000000, 0, 5, 6, 7), v_shuffle32x4((uint128_t)as_u32(v62), (uint128_t)as_u32(v62), 0, 0, 0, 0));
        v70 = v_select32x4(v_fcmp_ole32x4(0, v69), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb));
        v71 = v_fadd32x4(v70, v69);
        v72 = fmodf(v71, 6.2831855f);
        v73 = v_fsub32x4(v_shuffle32x4(v72, as_u128(fmodf(v_shuffle32x4(v71, v71, 1, 1, 3, 3), 6.2831855f)), 0, 4, 2, 3), v70);
        v74 = v_select32x4(v_fcmp_ole32x4(v73, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), v73 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
        v75 = (uint128_t)as_u32(v51 * 0.63661975f);
        v76 = v_shuffle32x4(v75, v75, 0, 0, 0, 0);
        v77 = v_ftosi_rtz32x4(v_fadd32x4(v76, (v76 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
        v78 = v_sitof32x4(v77);
        v79 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v78, v_fmuladd32x4(v78, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v51), (uint128_t)as_u32(v51), 0, 0, 0, 0)));
        v80 = v_fmul32x4(v79, v79);
        v81 = v_fmuladd32x4(v_fmul32x4(v80, v79), v_fmuladd32x4(v80, v_fmuladd32x4(v80, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v79);
        v82 = v_fmuladd32x4(v80, v_fmuladd32x4(v80, v_fmuladd32x4(v80, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v83 = v77 & u128(0x100000001, 0x100000001);
        v84 = v_select32x4(v_eq32x4(v83, 0), v81, v82);
        v85 = v_select32x4(v_sub32x4(0, v83), v81, v82);
        v86 = v_eq32x4(v84, v84);
        v87 = v_select32x4(v_eq32x4(v_sub32x4(v77, v86) & u128(0x200000002, 0x200000002), 0), v85, v85 ^ u128(0x8000000080000000, 0x8000000080000000));
        v88 = (uint128_t)as_u32(as_f32((uint32_t)v68) * 0.63661975f);
        v89 = v_shuffle32x4(v88, v88, 0, 0, 0, 0);
        v90 = (uint32_t)v68;
        v91 = v_ftosi_rtz32x4(v_fadd32x4(v89, (v89 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
        v92 = v_sitof32x4(v91);
        v93 = v_fmuladd32x4(v92, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v92, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v90, v90, 0, 0, 0, 0)));
        v94 = v_fmul32x4(v93, v93);
        v95 = v_fmuladd32x4(v94, v_fmuladd32x4(v94, v_fmuladd32x4(v94, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v96 = v_fmuladd32x4(v_fmul32x4(v94, v93), v_fmuladd32x4(v94, v_fmuladd32x4(v94, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v93);
        v97 = v91 & u128(0x100000001, 0x100000001);
        v98 = v_select32x4(v_eq32x4(v97, 0), v96, v95);
        v99 = v_select32x4(v_sub32x4(0, v97), v96, v95);
        v100 = as_f32((uint32_t)v_shuffle32x4(v74, v74, 1, 1, 3, 3));
        v101 = v_fmul32x4(v_select32x4(v_eq32x4(v77 & u128(0x200000002, 0x200000002), 0), v84, v84 ^ u128(0x8000000080000000, 0x8000000080000000)), 0x3f80000000000000);
        v102 = v_fmul32x4(v_shuffle32x4(v87, v87, 3, 2, 5, 7), u128(0x3f800000, 0x0));
        v103 = v_fadd32x4(v101, v102);
        v104 = v_shuffle32x4(insert128(0, (uint64_t)v103, 64, 64), v_fsub32x4(v102, v101), 0, 1, 6, 3);
        v105 = v_shuffle32x4(v104, v104, 0, 2, 7, 7);
        v106 = v_fmul32x4(v105, v_select32x4(v_eq32x4(v_sub32x4(v91, v86) & u128(0x200000002, 0x200000002), 0), v99, v99 ^ u128(0x8000000080000000, 0x8000000080000000)));
        v107 = v_fmul32x4(v_select32x4(v_eq32x4(v91 & u128(0x200000002, 0x200000002), 0), v98, v98 ^ u128(0x8000000080000000, 0x8000000080000000)), v105);
        v108 = v_shuffle32x4(v106, v106, 1, 0, 7, 7);
        v109 = v_fadd32x4(v107, v108);
        v20 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v108, v107), v109, 0, 4, 1, 5), v_shuffle32x4(v103, v109, 1, 1, 5, 5), 2, 1, 4, 6), *(uint128_t *)&local_1dc[4], *(uint128_u *)local_1b8);
        v31 = __clobbered_rax;
        v36 = as_f32((uint32_t)-(int32_t)(0.0f < v100) & as_u32(as_f32((uint32_t)v74) / v100));
    }
    v110 = *(uint128_t *)((v28 ? (uint64_t)local_198 : (uint64_t)local_148) + 48);
    v111 = v_fsub32x4(v20, v110);
    v112 = v_shuffle32x4(v_fmul32x4(v111, v111), 0, 0, 1, 2, 7);
    v113 = as_f32((uint32_t)*(uint128_t *)&local_1b8[16]);
    v114 = v_fadd32x4(v_shuffle32x4(v112, v112, 0, 2, 4, 6), v_shuffle32x4(v112, v112, 1, 3, 5, 7));
    v115 = v_fadd32x4(v_shuffle32x4(v114, v114, 0, 2, 4, 6), v_shuffle32x4(v114, v114, 1, 3, 5, 7));
    v116 = rsqrtps(v115);
    if (!(v113 > 1e-6f)) {
        v117 = *(uint32_u *)&g_149e43e14;
        v118 = (uint8_t)(*(uint128_u *)&g_149e43e14 >> 32);
        v119 = v_shuffle32x4(v117, v117, 0, 0, 0, 0);
    } else {
        v118 = *(uint8_t *)&g_149e43e18;
        v119 = v_shuffle32x4((uint128_t)as_u32(v113), (uint128_t)as_u32(v113), 0, 0, 0, 0);
    }
    if ((v118 & 1) != 0) {
        v120 = (uint32_t)sub_14154b500(v1);
        v119 = v_fmul32x4(v_shuffle32x4(v120, v120, 0, 0, 0, 0), v119);
    }
    v121 = (void *)v2->f0x0_64;
    v122 = local_1ec;
    v123 = (int64_t)(int32_t)v2->f0x1d8_32 * 96 + (uint64_t)v121;
    v124 = *(uint16_u *)(v123 + ((int64_t)v122 << 1) + 48);
    if (v124 == -1) {
        v125 = ((uint64_t)(sub_144da1090(v2, (uint32_t)v122, local_1dc)));
    } else {
        v125 = (int64_t)v124 * 48 + (uint64_t)v121;
    }
    v126 = *(uint128_t *)(v125 + 16);
    v127 = local_1e8;
    v128 = (uint32_t)v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v115) & (uint32_t)v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v116, v116), v115), u128(0x3f0000003f000000, 0x3f0000003f000000)), v116, v116), v115);
    v129 = *(uint16_u *)(v123 + ((int64_t)v127 << 1) + 48);
    v130 = v_shuffle32x4(v_fmul32x4(v126, v126), 0, 0, 1, 2, 7);
    v131 = v_fadd32x4(v_shuffle32x4(v130, v130, 0, 2, 4, 6), v_shuffle32x4(v130, v130, 1, 3, 5, 7));
    v132 = v_fadd32x4(v_shuffle32x4(v131, v131, 0, 2, 4, 6), v_shuffle32x4(v131, v131, 1, 3, 5, 7));
    v133 = rsqrtps(v132);
    v134 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v132) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v133, v133), v132), u128(0x3f0000003f000000, 0x3f0000003f000000)), v133, v133), v132);
    if (v129 == -1) {
        v135 = (void *)sub_144da1090(v2, (uint32_t)v127, local_1dc);
    } else {
        v135 = ((char *)(v121)) + (int64_t)v129 * 48;
    }
    v136 = *(uint128_t *)(((char *)(v135)) + 16);
    v137 = *(float_u *)&g_149e43e0c;
    v138 = v_shuffle32x4(v_fmul32x4(v136, v136), 0, 0, 1, 2, 7);
    v139 = v_fadd32x4(v_shuffle32x4(v138, v138, 0, 2, 4, 6), v_shuffle32x4(v138, v138, 1, 3, 5, 7));
    v140 = v_fadd32x4(v_shuffle32x4(v139, v139, 0, 2, 4, 6), v_shuffle32x4(v139, v139, 1, 3, 5, 7));
    v141 = rsqrtps(v140);
    v142 = v_fmuladd32x4(v_fmul32x4(v116, v111), v_fmin_x86_32x4(v_shuffle32x4(v128, v128, 0, 0, 0, 0), v_fmul32x4(v_fadd32x4(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v140) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v141, v141), v140), u128(0x3f0000003f000000, 0x3f0000003f000000)), v141, v141), v140), v134), v119)), v110);
    if (!(v137 > 0.0f)) {
        v143 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v144 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v143), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v143, v143), v142));
        v145 = v_truncsats32to16x4(v_ftosi_rtz32x4(v144));
        *(uint128_t *)(*(uint64_u *)&local_1dc[28] + 16) = v_shuffle32x4(v_shuffle32x4(v142, v_fmuladd32x4(v_fneg32x4(v144), u128(0x4200000042000000, 0x4200000042000000), v142), 4, 5, 2, 3), ((uint128_t)v145 << 64) | v145, 0, 1, 2, 4);
        return;
    }
    v146 = *(uint128_t *)local_1b8;
    v147 = v_fsub32x4(v142, v146);
    v148 = v_fmul32x4(v147, v147);
    v149 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v148, v148, 0, 2, 4, 6), v_shuffle32x4(v148, v148, 1, 3, 5, 7)));
    if (__builtin_expect(!!(!(v137 * v137 > v149)), 0)) {
        if (!(v36 > 0.0f)) {
            v143 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
            v144 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v143), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v143, v143), v142));
            v145 = v_truncsats32to16x4(v_ftosi_rtz32x4(v144));
            *(uint128_t *)(*(uint64_u *)&local_1dc[28] + 16) = v_shuffle32x4(v_shuffle32x4(v142, v_fmuladd32x4(v_fneg32x4(v144), u128(0x4200000042000000, 0x4200000042000000), v142), 4, 5, 2, 3), ((uint128_t)v145 << 64) | v145, 0, 1, 2, 4);
            return;
        }
        v150 = *(float_u *)&g_149e43e10;
        v151 = as_f32(rsqrtss(as_u32(v149)));
        v152 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v149) & as_u32(f32_fma(f32_fma(v151 * v151 * v149, -0.5f, 0.5f), v151, v151) * v149));
        v153 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v150), (uint128_t)as_u32(v150), (uint128_t)as_u32(v137)));
        if (!(v152 > v153)) {
            v143 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
            v144 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v143), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v143, v143), v142));
            v145 = v_truncsats32to16x4(v_ftosi_rtz32x4(v144));
            *(uint128_t *)(*(uint64_u *)&local_1dc[28] + 16) = v_shuffle32x4(v_shuffle32x4(v142, v_fmuladd32x4(v_fneg32x4(v144), u128(0x4200000042000000, 0x4200000042000000), v142), 4, 5, 2, 3), ((uint128_t)v145 << 64) | v145, 0, 1, 2, 4);
            return;
        }
        v137 = f32_fma(f32_min_x86(1.0f, v36), v153 - v152, v152);
    }
    if (v137 > 0.0f) {
        v154 = (uint64_t)v147;
        v155 = v_shuffle32x4(v_fmul32x4(v154, v154), 0, 0, 1, 2, 7);
        v156 = v_fadd32x4(v_shuffle32x4(v155, v155, 0, 2, 4, 6), v_shuffle32x4(v155, v155, 1, 3, 5, 7));
        v157 = v_fadd32x4(v_shuffle32x4(v156, v156, 0, 2, 4, 6), v_shuffle32x4(v156, v156, 1, 3, 5, 7));
        v158 = rsqrtps(v157);
        v142 = v_shuffle32x4(v142, v_fmuladd32x4(v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v157), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v158, v158), v157), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v158, v158), v154), v147), v_shuffle32x4((uint128_t)as_u32(v137), (uint128_t)as_u32(v137), 0, 0, 0, 0), v146), 4, 5, 2, 3);
    }
    v143 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v144 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v143), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v143, v143), v142));
    v145 = v_truncsats32to16x4(v_ftosi_rtz32x4(v144));
    *(uint128_t *)(*(uint64_u *)&local_1dc[28] + 16) = v_shuffle32x4(v_shuffle32x4(v142, v_fmuladd32x4(v_fneg32x4(v144), u128(0x4200000042000000, 0x4200000042000000), v142), 4, 5, 2, 3), ((uint128_t)v145 << 64) | v145, 0, 1, 2, 4);
    return;
}

int8_t sub_140ded9a0(uint32_t a1)
{
    struct s_140ded9a0_32 *v1;
    uint8_t v2;

    v1 = (struct s_140ded9a0_32 *)sub_140ded9c0(a1);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 0;
    } else {
        v2 = v1->f0x10_8 & 1;
    }
    return v2;
}

void *sub_140ded9c0(uint32_t a1)
{
    struct s_140ded9c0_32 *v1;
    uint32_t v2, v3, v4;
    void *v5;

    if (a1 == 0x1ffff) {
        return NULL;
    }
    v1 = ((struct s_140002320_36 *)(*(ptr_u *)&g_1499a9fe0));
    v2 = a1 & 0x1ffff;
    v3 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2));
    if ((a1 ^ v3) > 0x1ffff || (v4 = v1->f0x30_32, (v3 & v4) != v4)) {
        v5 = NULL;
    } else {
        v5 = (void *)(v2 * v1->f0x8_32 + v1->f0x0_64);
    }
    return v5;
}

void sub_140deda10(struct s_140deda10_0 *a1, uint128_t a2, float a3, uint8_t a4)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v15, v17, v19, v20, v21, v22, v23, v24,
        v25, v26, v34, v36, v41, v43, v49, v51, v54, v56, v57, v58, v59, v63, v65, v66, v70, v73;
    float v13, v14, v16, v18, v30, v32, v33, v35, v38, v39, v40, v42, v45, v46, v47, v48, v50, v52, v53,
        v55, v61, v62, v64, v68, v69, v71, v72, v74;
    uint8_t v27, v28, v29, v31, v37, v44, v60;
    uint32_t v67, v75;
    uint32_t local_f4;
    uint32_t local_f0;
    uint8_t local_ec[36];

    v2 = a1->f0x4_32;
    v1 = *(uint128_u *)&a1->f0x4_32;
    v3 = v_shuffle32x4(v2, v2, 0, 0, 0, 0);
    local_f4 = as_u32(a3);
    v4 = (uint64_t)(v1 >> 32);
    v5 = v_shuffle32x4(v_fsub32x4(v1, v4), v_fadd32x4(v3, v4), 0, 5, 2, 3);
    v6 = v_shuffle32x4(v5, v5, 1, 0, 6, 7);
    v7 = v_select32x4(v_fcmp_ole32x4(0, v6), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb));
    v8 = v_fadd32x4(v7, v6);
    v9 = fmodf(v8, 6.2831855f);
    v10 = v_fsub32x4(v_shuffle32x4(v9, as_u128(fmodf(v_shuffle32x4(v8, v8, 1, 1, 3, 3), 6.2831855f)), 0, 4, 2, 3), v7);
    v11 = v_select32x4(v_fcmp_ole32x4(v10, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), v10);
    v12 = v_shuffle32x4(v11, v11, 1, 1, 3, 3);
    *(uint128_t *)&local_ec[4] = v11;
    v13 = as_f32((uint32_t)v11) - as_f32((uint32_t)v12);
    *(uint128_t *)&local_ec[20] = v12;
    v14 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v13), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v15 = fmodf(v14 + v13, 6.2831855f);
    v16 = as_f32((uint32_t)v15) - v14;
    v17 = v_select32x4(insert128(v15, (uint32_t)-(int32_t)(v16 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v15, as_u32(v16), 0, 32));
    v18 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v17)), v17, insert128(0x40c90fdb, as_u32(6.2831855f + as_f32((uint32_t)v17)), 0, 32)));
    if (__builtin_expect(!!(0.0f >= v18), 0)) {
        return;
    }
    local_f0 = a1->f0x10_32;
    v19 = v_fsub32x4(v_shuffle32x4((uint128_t)a1->f0x30_32, a2, 0, 4, 2, 3), v3);
    v20 = v_select32x4(v_fcmp_ole32x4(0, v19), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb));
    v21 = v_fadd32x4(v20, v19);
    v22 = fmodf(v21, 6.2831855f);
    v23 = v_fsub32x4(v_shuffle32x4(v22, as_u128(fmodf(v_shuffle32x4(v21, v21, 1, 1, 3, 3), 6.2831855f)), 0, 4, 2, 3), v20);
    v24 = v_select32x4(v_fcmp_ole32x4(v23, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), v23);
    v25 = v_fcmp_ole32x4(0, v24);
    v26 = v_select32x4(v25, v24, v_fadd32x4(u128(0x40c90fdb40c90fdb, 0x40c90fdb40c90fdb), v24));
    if (__builtin_expect(!!(as_f32((uint32_t)v_fsub32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7)) & 0x7fffffff) > 3.1415927f), 0)) {
        v27 = as_f32((uint32_t)v_shuffle32x4(v26, v26, 1, 1, 3, 3)) > 3.1415927f;
        a1->f0x34_8 = v27;
        v28 = v27;
    } else {
        v29 = a1->f0x34_8;
        v28 = v29;
        if (v29 != 1) {
            v30 = as_f32((uint32_t)v_shuffle32x4(v24, v24, 1, 1, 3, 3));
            if (((uint8_t)(v25 >> 32) & 1) != 0) {
                v30 = v30 + -6.2831855f;
            }
            if (__builtin_expect(!!(v30 > as_f32((uint32_t)((uint64_t)(v1 >> 32) + 0xffffffff80000000))), 0)) {
                a1->f0x34_8 = 1;
                v28 = 1;
            }
        } else if (((uint8_t)(v_fcmp_olt32x4(v26, v4) >> 32) & 1) != 0) {
            a1->f0x34_8 = 0;
            v28 = 0;
        }
    }
    v31 = a1->f0x1_8;
    if (__builtin_expect(!!((v31 & 4) != 0), 0)) {
        if (v28 == 0) {
            if (((uint8_t)(v_fcmp_olt32x4(v4, v26) >> 32) & 1) != 0) {
                v32 = as_f32((uint32_t)a2) - *(float_u *)&local_ec[4];
                v33 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v32), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
                v34 = fmodf(v33 + v32, 6.2831855f);
                v35 = as_f32((uint32_t)v34) - v33;
                v36 = v_select32x4(insert128(v34, (uint32_t)-(int32_t)(v35 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v34, as_u32(v35), 0, 32));
                if (__builtin_expect(!!(as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v36)), v36, insert128(0x40c90fdb, as_u32(6.2831855f + as_f32((uint32_t)v36)), 0, 32))) > v18 * 0.5f), 0)) {
                    v37 = 1;
                    a1->f0x34_8 = v37;
                }
            }
        } else {
            v38 = as_f32((uint32_t)v_shuffle32x4(v24, v24, 1, 1, 3, 3));
            if (((uint8_t)(v25 >> 32) & 1) != 0) {
                v38 = v38 + -6.2831855f;
            }
            if (as_f32((uint32_t)(v1 >> 32) + 0x80000000) > v38) {
                v39 = as_f32((uint32_t)*(uint128_t *)&local_ec[20]) - as_f32((uint32_t)a2);
                v40 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v39), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
                v41 = fmodf(v40 + v39, 6.2831855f);
                v42 = as_f32((uint32_t)v41) - v40;
                v43 = v_select32x4(insert128(v41, (uint32_t)-(int32_t)(v42 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v41, as_u32(v42), 0, 32));
                if (__builtin_expect(!!(as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v43)), v43, insert128(0x40c90fdb, as_u32(6.2831855f + as_f32((uint32_t)v43)), 0, 32))) > v18 * 0.5f), 0)) {
                    v44 = 0;
                    a1->f0x34_8 = v44;
                }
            }
        }
    }
    *(uint32_u *)local_ec = a2;
    sub_140dee090(a1, local_ec);
    v45 = a1->f0x2c_f32;
    v46 = *(float_u *)local_ec;
    v47 = v46 - v45;
    v48 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v47), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v49 = fmodf(v48 + v47, 6.2831855f);
    v50 = as_f32((uint32_t)v49) - v48;
    v51 = v_select32x4(insert128(v49, (uint32_t)-(int32_t)(v50 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v49, as_u32(v50), 0, 32));
    if (as_f32((uint32_t)v51) > 1.1920929e-7f) {
        v52 = as_f32((uint32_t)*(uint128_t *)&local_ec[20]) - v45;
        v53 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v52), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
        v54 = fmodf(v53 + v52, 6.2831855f);
        v55 = as_f32((uint32_t)v54) - v53;
        v56 = v_select32x4(insert128(v54, (uint32_t)-(int32_t)(v55 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v54, as_u32(v55), 0, 32));
        v57 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v56)), v56, insert128(0x40c90fdb, as_u32(6.2831855f + as_f32((uint32_t)v56)), 0, 32));
        v58 = v_fcmp_olt32x4(0x34000000, v57);
        v59 = v_fcmp_ole32x4(v57, v51);
    } else {
        if (__builtin_expect(!!(!(-1.1920929e-7f > as_f32((uint32_t)v51))), 0)) {
            a1->f0x30_f32 = v45;
            if ((v31 & 1) == 0) goto L_b12;
            v60 = 0;
            goto L_b32;
        }
        v61 = as_f32((uint32_t)*(uint128_t *)&local_ec[4]) - v45;
        v62 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v61), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
        v63 = fmodf(v62 + v61, 6.2831855f);
        v64 = as_f32((uint32_t)v63) - v62;
        v65 = v_select32x4(insert128(v63, (uint32_t)-(int32_t)(v64 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v63, as_u32(v64), 0, 32));
        v66 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v65)), insert128(v65, as_u32(as_f32((uint32_t)v65) + -6.2831855f), 0, 32), v65);
        v58 = v_fcmp_olt32x4(v66, 0xb4000000);
        v59 = v_fcmp_ole32x4(v51, v66);
    }
    v67 = v58 & v59;
    a1->f0x30_f32 = v45;
    if ((v31 & 1) == 0) {
        if (((uint8_t)v67 & 1) != 0) {
            v51 = insert128(v51, as_u32(as_f32((uint32_t)v51) + as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v51)), u128(0xc0c90fdbc0c90fdb, 0xc0c90fdbc0c90fdb), u128(0x40c90fdb40c90fdb, 0x40c90fdb40c90fdb)))), 0, 32);
        }
    L_b12:
        if (!f32_lessgreater(as_f32((uint32_t)v51), 0.0f)) {
            return;
        }
        v68 = as_f32(local_f0) * as_f32(local_f4);
        if (!(v68 >= 0.0f) || a4 != 0) {
            v69 = as_f32((uint32_t)v51);
        } else {
            v70 = (uint128_t)as_u32(v68) ^ u128(0x8000000080000000, 0x8000000080000000);
            v69 = as_f32((uint32_t)v_select32x4(insert128(v51, (uint32_t)-(int32_t)(as_f32((uint32_t)v51) < as_f32((uint32_t)v70)), 0, 32), v70, (uint128_t)as_u32(f32_min_x86(v68, as_f32((uint32_t)v51)))));
        }
        v71 = v69 + v45;
        v72 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v71), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
        v73 = fmodf(v72 + v71, 6.2831855f);
        v74 = as_f32((uint32_t)v73) - v72;
        v75 = v_select32x4(insert128(v73, (uint32_t)-(int32_t)(v74 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v73, as_u32(v74), 0, 32));
        a1->f0x2c_32 = v75;
        return;
    }
    v60 = v67;
L_b32:
    a1->f0x28_8 = v60 & 1;
    a1->f0x24_f32 = v46;
    if (__builtin_expect(!!(a4 == 0), 0)) {
        sub_1455b6d40(((struct s_1408e4d10_0 *)(((char *)((void *)a1)) + 20)), local_f4);
        v75 = a1->f0x14_32;
        a1->f0x2c_32 = v75;
        return;
    }
    a1->f0x14_f32 = v46;
    a1->f0x18_32 = 0;
    v75 = as_u32(v46);
    a1->f0x2c_32 = v75;
    return;
}

void sub_140dee090(struct s_140dee090_0 *a1, void *a2)
{
    float v1, v2, v4, v6, v8, v9, v11, v13, v14, v15, v17, v19, v20, v21, v23, v34, v35, v36, v38, v39,
        v40, v41, v42, v44, v45, v46, v47, v49, v60, v61, v62, v64, v65, v66, v68;
    uint128_t v3, v5, v10, v12, v16, v18, v22, v24, v25, v26, v27, v28, v29, v30, v31, v32, v37, v43,
        v48, v50, v51, v52, v53, v54, v55, v56, v57, v58, v63, v67;
    uint8_t v7, v33, v59;
    uint128_t local_c8;

    v1 = *(float_u *)a2;
    v2 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v1), 0x40490fdb, 0xc0490fdb));
    v3 = fmodf(v2 + v1, 6.2831855f);
    v4 = as_f32((uint32_t)v3) - v2;
    v5 = v_select32x4(insert128(v3, (uint32_t)-(int32_t)(v4 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v3, as_u32(v4), 0, 32));
    *(uint32_u *)a2 = v5;
    v6 = a1->f0x4_f32;
    v7 = a1->f0x34_8;
    v8 = as_f32((uint32_t)v5) - v6;
    v9 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v8), 0x40490fdb, 0xc0490fdb));
    v10 = fmodf(v9 + v8, 6.2831855f);
    v11 = as_f32((uint32_t)v10) - v9;
    v12 = v_select32x4(insert128(v10, (uint32_t)-(int32_t)(v11 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v10, as_u32(v11), 0, 32));
    if (__builtin_expect(!!(v7 == 1), 0)) {
        v13 = a1->f0x8_f32;
        if (!(as_f32(as_u32(v13) ^ 0x80000000) > as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v12)), insert128(v12, as_u32(as_f32((uint32_t)v12) + -6.2831855f), 0, 32), v12)))) {
            return;
        }
        v14 = v6 - v13;
        v15 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v14), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
        v16 = fmodf(v15 + v14, 6.2831855f);
        v17 = as_f32((uint32_t)v16) - v15;
        v18 = v_select32x4(insert128(v16, (uint32_t)-(int32_t)(v17 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v16, as_u32(v17), 0, 32));
        if ((a1->f0x1_8 & 2) != 0) {
            v19 = a1->f0xc_f32;
            v20 = v19 + v6;
            v21 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v20), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
            v22 = fmodf(v21 + v20, 6.2831855f);
            v23 = as_f32((uint32_t)v22) - v21;
            v24 = v_select32x4(insert128(v22, (uint32_t)-(int32_t)(v23 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v22, as_u32(v23), 0, 32));
            v25 = (uint32_t)v18;
            local_c8 = v24;
            v26 = v_fsub32x4(v_shuffle32x4(v25, v25, 0, 0, 0, 0), v_shuffle32x4(v24, v5, 0, 4, -1, -1));
            v27 = v_select32x4(v_fcmp_ole32x4(0, v26), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb));
            v28 = v_fadd32x4(v27, v26);
            v29 = fmodf(v28, 6.2831855f);
            v30 = v_fsub32x4(v_shuffle32x4(v29, as_u128(fmodf(v_shuffle32x4(v28, v28, 1, 1, 3, 3), 6.2831855f)), 0, 4, 2, 3), v27);
            v31 = v_select32x4(v_fcmp_ole32x4(v30, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), v30);
            v32 = v_fcmp_ole32x4(0, v31);
            v33 = movemask64x2(v_shuffle32x4(v32, v32, 0, 0, 5, 5));
            v34 = as_f32((uint32_t)v_shuffle32x4(v31, v31, 1, 1, 3, 3));
            if ((v33 & 2) == 0) {
                v34 = v34 + 6.2831855f;
            }
            if ((v33 & 1) != 0) {
                v35 = as_f32((uint32_t)v31);
            } else {
                v35 = as_f32((uint32_t)v31) + 6.2831855f;
            }
            v36 = v34 / (v35 * 0.5f);
            if (__builtin_expect(!!(!(v36 > 1.0f)), 1)) {
                v18 = insert128(v18, as_u32(f32_fma(v36, v13, as_f32((uint32_t)v18))), 0, 32);
            } else {
                v37 = (uint128_t)as_u32(v19);
                v38 = v36 + -2.0f;
                v39 = as_f32((uint32_t)v24);
                v18 = insert128(v37, as_u32(f32_fma(v38, as_f32((uint32_t)v37), v39)), 0, 32);
            }
        }
    } else {
        v40 = a1->f0xc_f32;
        if (__builtin_expect(!!(!(as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v12)), v12, insert128(v12, as_u32(as_f32((uint32_t)v12) + 6.2831855f), 0, 32))) > v40)), 1)) {
            return;
        }
        v41 = v40 + v6;
        v42 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v41), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
        v43 = fmodf(v42 + v41, 6.2831855f);
        v44 = as_f32((uint32_t)v43) - v42;
        v18 = v_select32x4(insert128(v43, (uint32_t)-(int32_t)(v44 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v43, as_u32(v44), 0, 32));
        if ((a1->f0x1_8 & 2) != 0) {
            v45 = a1->f0x8_f32;
            v46 = v6 - v45;
            v47 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v46), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
            v48 = fmodf(v47 + v46, 6.2831855f);
            v49 = as_f32((uint32_t)v48) - v47;
            v50 = v_select32x4(insert128(v48, (uint32_t)-(int32_t)(v49 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v48, as_u32(v49), 0, 32));
            v51 = (uint32_t)v18;
            local_c8 = v50;
            v52 = v_fsub32x4(v_shuffle32x4(v50, v5, 0, 4, -1, -1), v_shuffle32x4(v51, v51, 0, 0, 0, 0));
            v53 = v_select32x4(v_fcmp_ole32x4(0, v52), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb));
            v54 = v_fadd32x4(v53, v52);
            v55 = fmodf(v54, 6.2831855f);
            v56 = v_fsub32x4(v_shuffle32x4(v55, as_u128(fmodf(v_shuffle32x4(v54, v54, 1, 1, 3, 3), 6.2831855f)), 0, 4, 2, 3), v53);
            v57 = v_select32x4(v_fcmp_ole32x4(v56, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), v56);
            v58 = v_fcmp_ole32x4(0, v57);
            v59 = movemask64x2(v_shuffle32x4(v58, v58, 0, 0, 5, 5));
            v60 = as_f32((uint32_t)v_shuffle32x4(v57, v57, 1, 1, 3, 3));
            if ((v59 & 2) == 0) {
                v60 = v60 + 6.2831855f;
            }
            if ((v59 & 1) != 0) {
                v61 = as_f32((uint32_t)v57);
            } else {
                v61 = as_f32((uint32_t)v57) + 6.2831855f;
            }
            v62 = v60 / (v61 * 0.5f);
            if (!(v62 > 1.0f)) {
                v18 = insert128(v18, as_u32(f32_fma(-v62, v40, as_f32((uint32_t)v18))), 0, 32);
            } else {
                v63 = (uint128_t)as_u32(v45);
                v64 = 2.0f - v62;
                v65 = as_f32((uint32_t)v50);
                v18 = insert128(v63, as_u32(f32_fma(v64, as_f32((uint32_t)v63), v65)), 0, 32);
            }
        }
    }
    v66 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v18)), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v67 = fmodf(as_f32((uint32_t)v18) + v66, 6.2831855f);
    v68 = as_f32((uint32_t)v67) - v66;
    *(uint32_u *)a2 = v_select32x4(insert128(v67, (uint32_t)-(int32_t)(v68 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v67, as_u32(v68), 0, 32));
    return;
}

void sub_140dee500(struct s_140dee500_0 *a1, float a2, float a3, float a4)
{
    float v1, v3, v5;
    uint128_t v2, v4;
    uint32_t v6;
    uint32_t local_5c;

    local_5c = as_u32(a2);
    a1->f0x0_16 = 1;
    a1->f0x4_32 = 0;
    a1->f0x8_32 = as_u32(a3);
    a1->f0xc_32 = as_u32(a4);
    v1 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= a2), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v2 = fmodf(v1 + a2, 6.2831855f);
    v3 = as_f32((uint32_t)v2) - v1;
    v4 = v_select32x4(insert128(v2, (uint32_t)-(int32_t)(v3 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v2, as_u32(v3), 0, 32));
    if (as_f32((uint32_t)v4) >= 0.0f) {
        v5 = as_f32((uint32_t)v4) + -6.2831855f;
    } else {
        v5 = as_f32((uint32_t)v4);
    }
    if (as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v4)), v4, insert128(v4, as_u32(as_f32((uint32_t)v4) + 6.2831855f), 0, 32)) & 0x7fffffff) > as_f32(as_u32(v5) & 0x7fffffff)) {
        a1->f0x34_8 = 1;
    }
    sub_140dee090(a1, &local_5c);
    v6 = local_5c;
    a1->f0x2c_32 = v6;
    a1->f0x30_32 = v6;
    return;
}

int32_t sub_140dee610(struct class_146333ee0 *a1, void *a2, struct s_140dee610_2 *a3, uint64_t a4)
{
    uint64_t v1, v4, v10, v11, v37, v82, v85;
    uint128_t v2, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32,
        v38, v39, v40, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66,
        v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v83, v84;
    uint32_t v3, v6, v7, v33, v36, v42, v43, v44, v45, v47, v86;
    struct s_140dee610_32 *v5;
    void *v8, *v9, *v46, *v48, *v50;
    uint8_t v12, v13, v15;
    struct s_140dee610_33 *v14;
    int32_t v34, v49;
    uint8_t v35;
    struct s_140dee610_34 *v41;
    v256_t v87;
    uint8_t local_178[64];
    uint8_t local_128[48];
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;

    v1 = a4 + 32;
    if (__builtin_expect(!!(*(uint32_u *)v1 != 0), 0)) {
        if ((uint8_t)sub_145311e80(a3) == 0) {
            return 0;
        }
        sub_144fa06a0(a3, &local_d8);
        v2 = local_d8;
        v3 = a3->f0x28_32;
        v4 = (uint64_t)v3 & 0x1ffff;
        if (v4 != 0x1ffff) {
            v5 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v3 >> 17) & 0x1f) << 3))));
            if (v5 != NULL) {
                v6 = *(uint32_u *)(v5->f0x28_64 + (v4 << 2));
                if (((v6 >> 17) & 0x3ff) == v3 >> 22) {
                    v7 = v5->f0x30_32;
                    if ((v6 & v7) == v7) {
                        v8 = (void *)v5->f0x0_64;
                        if (v8 != NULL) {
                            v9 = ((char *)(v8)) + (uint32_t)v4 * v5->f0x8_32;
                            v10 = a4 + 36;
                            v11 = a4 + 56;
                            v12 = *(uint32_u *)v11;
                            if (*(uint32_u *)v10 == 0) {
                                v13 = 0;
                            } else {
                                v13 = ((uint32_t)28 >> (*(uint32_u *)(((char *)(v9)) + 48) & 0x1f)) & 1;
                            }
                            if ((v12 & 7) != 0) {
                                if ((~v13 & ((a3->f0x10_32 & 0x7f) != 3)) == 0) {
                                    if (*(uint32_u *)v1 == 1) {
                                        v14 = (struct s_140dee610_33 *)sub_140ded9c0(a1->f0x278_32);
                                        if (v14 != NULL) {
                                            if (((uint32_t (*)(FD_ANYARGS))VCALL(v14, 6))(v14)   != 2) {
                                                if (((uint32_t (*)(FD_ANYARGS))VCALL(v14, 6))(v14)   != 1) goto L_b23;
                                            }
                                            if ((uint8_t)sub_14134d040(((struct s_14006a130_0 *)(v14->f0x80_64))) != 0) goto L_b17;
                                        }
                                    }
                                }
                            L_b23:
                                VCALL(v9, 65)(v9, local_128);
                                v15 = *(uint32_u *)v11;
                                if (__builtin_expect(!!((v15 & 2) != 0), 0)) {
                                    VCALL(v9, 70)(v9, local_178);
                                    v16 = *(uint32_u *)&local_178[16];
                                    v17 = *(uint32_u *)&local_178[20];
                                    v18 = *(uint32_u *)&local_178[24];
                                    v19 = v_shuffle32x4(v16, v16, 0, 0, 0, 0);
                                    v20 = v_shuffle32x4(v17, v17, 0, 0, 0, 0);
                                    v21 = v_shuffle32x4(v18, v18, 0, 0, 0, 0);
                                } else {
                                    if ((v15 & 4) == 0) {
                                        v2 = *(uint128_t *)local_128;
                                        goto L_b29;
                                    }
                                    VCALL(v9, 70)(v9, local_178);
                                    v22 = *(uint32_u *)local_178;
                                    v23 = *(uint32_u *)&local_178[4];
                                    v24 = *(uint32_u *)&local_178[8];
                                    v19 = v_shuffle32x4(v22, v22, 0, 0, 0, 0);
                                    v20 = v_shuffle32x4(v23, v23, 0, 0, 0, 0);
                                    v21 = v_shuffle32x4(v24, v24, 0, 0, 0, 0);
                                }
                                v25 = *(uint128_t *)(((char *)(v9)) + 112);
                                v26 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                                v27 = v_fmuladd32x4(v21, *(uint128_u *)(((char *)(v9)) + 96), v_fmuladd32x4(v20, *(uint128_u *)(((char *)(v9)) + 80), v_fmuladd32x4(v19, *(uint128_u *)(((char *)(v9)) + 64), v25)));
                                v28 = v_shuffle32x4(v27, v25, 0, 1, 2, 7);
                                v29 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v26), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v26, v26), v28));
                                v30 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v29));
                                v31 = v_shuffle32x4(v_shuffle32x4(v27, v_fmuladd32x4(v_fneg32x4(v29), u128(0x4200000042000000, 0x4200000042000000), v28), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v30, v30, 0, 0, 0, 0), v25), 0, 1, 2, 7);
                                v32 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v31, v31, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                                *(uint32_u *)&local_128[8] = (uint32_t)(v_fmuladd32x4(v_shuffle64x2(v32, v32, 1, 3), 0x4200000042000000, v31) >> 64);
                                v2 = *(uint128_t *)local_128;
                                goto L_b29;
                            }
                        L_b17:
                            if (v13 != 0) {
                                v33 = *(uint32_u *)v10;
                                if (((uint8_t (*)(FD_ANYARGS))VCALL(v9, 81))(v9)   != 0) {
                                    sub_14006e840(((struct class_146699e40 *)(VCALL(v9, 21)(v9))), ((struct s_14002cac0_1 *)(local_178)), v33);
                                    if (*(uint8_t *)local_178 != 0) {
                                        v34 = *(uint32_u *)&local_178[4];
                                        if (v34 >= 0) {
                                            if (VCALL(v9, 21)(v9)   != 0) {
                                                *(v256_u *)&local_178[32] = v256(0, 0, 0, 0);
                                                *(v256_u *)local_178 = v256(0, 0, 0, 0);
                                                sub_145026220(((struct class_146699e40 *)(VCALL(v9, 21)(v9))), (uint32_t)v34, local_178);
                                                v2 = *(uint128_t *)&local_178[48];
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    L_b29:
        v35 = *(uint32_u *)(a4 + 56);
        if (__builtin_expect(!!((v35 & 0xc0) == 0), 0)) {
            v36 = a3->f0x28_32;
            v37 = (uint64_t)v36 & 0x1ffff;
            if (v37 == 0x1ffff) {
                v38 = 0x3f800000;
                v39 = 0x3f80000000000000;
                v40 = u128(0x3f800000, 0x0);
            } else {
                v41 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v36 >> 17) & 0x1f) << 3))));
                if (v41 == NULL) {
                    v38 = 0x3f800000;
                    v39 = 0x3f80000000000000;
                    v40 = u128(0x3f800000, 0x0);
                } else {
                    v42 = *(uint32_u *)(v41->f0x28_64 + (v37 << 2));
                    v43 = (v42 >> 17) & 0x3ff;
                    if (v43 != v36 >> 22) {
                        v38 = 0x3f800000;
                        v39 = 0x3f80000000000000;
                        v40 = u128(0x3f800000, 0x0);
                    } else {
                        v44 = v41->f0x30_32;
                        v45 = v42 & v44;
                        if (v45 != v44) {
                            v38 = 0x3f800000;
                            v39 = 0x3f80000000000000;
                            v40 = u128(0x3f800000, 0x0);
                        } else {
                            v46 = (void *)v41->f0x0_64;
                            if (v46 == NULL) {
                                v38 = 0x3f800000;
                                v39 = 0x3f80000000000000;
                                v40 = u128(0x3f800000, 0x0);
                            } else {
                                v47 = *(uint32_u *)(a4 + 40);
                                v48 = ((char *)(v46)) + (uint32_t)v37 * v41->f0x8_32;
                                v38 = *(uint128_t *)(((char *)(v48)) + 64);
                                v39 = *(uint128_t *)(((char *)(v48)) + 80);
                                v40 = *(uint128_t *)(((char *)(v48)) + 96);
                                if (v47 == 0 || !(((uint32_t)28 >> (*(uint32_u *)(((char *)(v48)) + 48) & 0x1f)) & 1)) {
                                    a4 = v47;
                                } else if (((uint8_t (*)(FD_ANYARGS))VCALL(v48, 81))(v48, v44, v45, v43)   == 0) {
                                    a4 = v47;
                                } else {
                                    sub_14006e840(((struct class_146699e40 *)(VCALL(v48, 21)(v48))), ((struct s_14002cac0_1 *)(local_178)), v47);
                                    if (*(uint8_t *)local_178 == 0) {
                                        a4 = v47;
                                    } else {
                                        v49 = *(uint32_u *)&local_178[4];
                                        if (v49 < 0) {
                                            a4 = (uint32_t)v49;
                                        } else if (VCALL(v48, 21)(v48)   == 0) {
                                            a4 = (uint32_t)v49;
                                        } else {
                                            *(v256_u *)local_178 = v256(0, 0, 0, 0);
                                            *(v256_u *)&local_178[32] = v256(0, 0, 0, 0);
                                            *(uint32_u *)local_178 = 0x3f800000;
                                            *(uint32_u *)&local_178[20] = 0x3f800000;
                                            *(uint32_u *)&local_178[40] = 0x3f800000;
                                            sub_145026220(((struct class_146699e40 *)(VCALL(v48, 21)(v48))), (uint32_t)v49, local_178);
                                            v38 = *(uint128_t *)local_178;
                                            v39 = *(uint128_t *)&local_178[16];
                                            v40 = *(uint128_t *)&local_178[32];
                                            a4 = (uint32_t)v49;
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        } else {
            v50 = (void *)a1->f0x10_64;
            if (v50 == NULL) {
                return 0;
            }
            local_f8 = *(uint128_t *)(((char *)(v50)) + 112);
            sub_144dc3790(&local_f8, &local_e8);
            v51 = v_fsub32x4(v2, local_e8);
            v52 = v_shuffle32x4(v_fmul32x4(v51, v51), 0, 0, 1, 2, 7);
            v53 = v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7));
            v54 = v_fadd32x4(v_shuffle32x4(v53, v53, 0, 2, 4, 6), v_shuffle32x4(v53, v53, 1, 3, 5, 7));
            v55 = rsqrtps(v54);
            v39 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v55, v55), v54), u128(0x3f0000003f000000, 0x3f0000003f000000)), v55, v55), v51);
            if (v35 <= -1) {
                v56 = (uint64_t)v39;
                v57 = v_shuffle32x4(v_fmul32x4(v56, v56), 0, 0, 1, 2, 7);
                v58 = v_fadd32x4(v_shuffle32x4(v57, v57, 0, 2, 4, 6), v_shuffle32x4(v57, v57, 1, 3, 5, 7));
                v59 = v_fadd32x4(v_shuffle32x4(v58, v58, 0, 2, 4, 6), v_shuffle32x4(v58, v58, 1, 3, 5, 7));
                v60 = rsqrtps(v59);
                v39 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v59), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v60, v60), v59), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v60, v60), v56), 0x3f800000);
            }
            v38 = v_fmuladd32x4(u128(0x8000000080000000, 0xbf80000080000000), v_shuffle32x4(v39, v39, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v39, v39, 1, 2, 4, 7), 0x3f800000));
            v40 = u128(0x3f800000, 0x0);
            a4 = (uint64_t)&local_e8;
        }
        v61 = v_shuffle32x4(v40, v40, 2, 2, 6, 6);
        v62 = v_shuffle32x4(v40, v_shuffle32x4(v38, v39, 0, 5, 2, 3), 4, 5, 2, 3);
        v63 = v_shuffle32x4(v_shuffle32x4(v38, v39, 4, 5, 2, 3), v40, 0, 5, 2, 3);
        v64 = v_shuffle32x4(v63, v63, 1, 2, 4, 4);
        v65 = v_fadd32x4(v_shuffle32x4(v62, v62, 2, 0, 5, 6), v_shuffle32x4(v62, v62, 1, 2, 4, 5));
        v66 = v_fadd32x4(v65, v_shuffle32x4(v62, v62, 0, 1, 6, 4));
        v67 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v62, v65), v66, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v68 = rsqrtps(v67);
        v69 = v_shuffle32x4(v_shuffle32x4(v39, v40, 4, 5, 2, 3), v38, 2, 0, 5, 4);
        v70 = v_fadd32x4(v64, v69);
        v71 = v_fsub32x4(v69, v64);
        v72 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v68, v68), v67), u128(0x3f0000003f000000, 0x3f0000003f000000)), v68, v68), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v73 = v_shuffle32x4(v70, v71, 4, 1, 2, 3);
        v74 = v_shuffle32x4(v70, v71, 0, 5, 2, 3);
        v75 = (uint32_t)v72;
        v76 = (uint32_t)v38;
        v77 = v_shuffle32x4(v76, v76, 0, 0, 0, 0);
        v78 = v_shuffle32x4(v39, v39, 1, 1, 5, 5);
        v79 = (uint32_t)v_fcmp_olt32x4(0, v66);
        *(uint128_t *)a2 = v_select32x4(v_shuffle32x4(v79, v79, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v72, v72, 3, 3, 7, 7), v_shuffle32x4(v71, v67, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v78, v61) & v_fcmp_olt32x4(v77, v61), v_fmul32x4(v_shuffle32x4(v72, v72, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v70, v71, 1, 0, 6, 6), v67, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v77, v78), v_fmul32x4(v_shuffle32x4(v72, v72, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v74, v74, 1, 2), v67, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v73, v73, 0, 2, 5, 4), v67, 4, 1, 2, 3), v_shuffle32x4(v75, v75, 0, 0, 0, 0)))));
        v80 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v81 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v80), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v80, v80), v2));
        v82 = v_truncsats32to16x4(v_ftosi_rtz32x4(v81));
        *(uint128_t *)(((char *)(a2)) + 16) = v_shuffle32x4(v_shuffle32x4(v2, v_fmuladd32x4(v_fneg32x4(v81), u128(0x4200000042000000, 0x4200000042000000), v2), 4, 5, 2, 3), ((uint128_t)v82 << 64) | v82, 0, 1, 2, 4);
        v83 = v_fmuladd32x4(v40, v40, v_fmuladd32x4(v39, v39, v_fmul32x4(v38, v38)));
        v84 = rsqrtps(v83);
        *(uint128_t *)(((char *)(a2)) + 32) = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v83) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v84, v84), v83), u128(0x3f0000003f000000, 0x3f0000003f000000)), v84, v84), v83);
        return (a4 & 0xffffffffffffff00) | 1;
    }
    sub_14584d840(a1->f0x278_32, ((struct s_140a0ad50_0 *)(local_178)), 0);
    v85 = sub_141b52740(((struct s_140380920_0 *)(local_178)));
    v86 = v85;
    if ((uint8_t)v85 != 0) {
        sub_144fde390(((struct s_140380920_0 *)(local_178)), local_128, 0);
        v87 = *(v256_u *)local_128;
        *(v256_u *)(((char *)(a2)) + 16) = *(v256_u *)&local_128[16];
        *(v256_u *)a2 = v87;
    }
    return v86;
}
