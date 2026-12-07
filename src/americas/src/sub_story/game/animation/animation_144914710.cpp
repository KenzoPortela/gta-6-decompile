#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_144914710.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/audio/audio_1400093e0.h"
#include "americas/src/sub_story/game/system/system_140014650.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/renderer/renderer_140034db0.h"
#include "americas/src/sub_story/game/network/network_14003bd80.h"
#include "americas/src/sub_story/game/task/ai_140060340.h"
#include "americas/src/sub_story/game/audio/audio_140075a70.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/camera/camera_140092750.h"
#include "americas/src/sub_story/game/renderer/renderer_1400c7b50.h"
#include "americas/src/sub_story/game/audio/audio_1400f3720.h"
#include "americas/src/sub_story/game/renderer/renderer_14010ab40.h"
#include "americas/src/sub_story/game/renderer/renderer_14013e470.h"
#include "americas/src/sub_story/game/peds/peds_1401b3540.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14032b580.h"
#include "americas/src/sub_story/game/animation/animation_14036e8c0.h"
#include "americas/src/sub_story/game/network/network_14037bcb0.h"
#include "americas/src/sub_story/game/renderer/renderer_14039dc10.h"
#include "americas/src/sub_story/game/peds/peds_1404320e0.h"
#include "americas/src/sub_story/game/frontend/frontend_140473180.h"
#include "americas/src/sub_story/game/task/ai_14069ccb0.h"
#include "americas/src/sub_story/game/camera/camera_140747fe0.h"
#include "americas/src/sub_story/game/scene/scene_1407f2800.h"
#include "americas/src/sub_story/game/peds/peds_1407f4f10.h"
#include "americas/src/sub_story/game/system/system_1408bb260.h"
#include "americas/src/sub_story/game/camera/camera_140b98260.h"
#include "americas/src/sub_story/game/renderer/renderer_141011a90.h"
#include "americas/src/sub_story/game/text/text_14109a270.h"
#include "americas/src/sub_story/game/streaming/streaming_1410eb010.h"
#include "americas/src/sub_story/game/audio/audio_1411b2910.h"
#include "americas/src/sub_story/game/animation/animation_141266040.h"
#include "americas/src/sub_story/game/audio/audio_1412a5260.h"
#include "americas/src/sub_story/game/renderer/renderer_14133ea10.h"
#include "americas/src/sub_story/game/renderer/renderer_141346f70.h"
#include "americas/src/sub_story/game/animation/animation_141371a30.h"
#include "americas/src/sub_story/game/streaming/streaming_1414897c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1415ce410.h"
#include "americas/src/sub_story/game/renderer/renderer_1415f5b40.h"
#include "americas/src/sub_story/game/renderer/renderer_141606b10.h"
#include "americas/src/sub_story/game/renderer/renderer_1416700e0.h"
#include "americas/src/sub_story/game/animation/animation_141abb820.h"
#include "americas/src/sub_story/game/animation/animation_141c46350.h"
#include "americas/src/sub_story/game/renderer/renderer_14212b230.h"
#include "americas/src/sub_story/game/renderer/renderer_1443659a0.h"
#include "americas/src/sub_story/game/renderer/renderer_144365a30.h"
#include "americas/src/sub_story/game/renderer/renderer_144366a10.h"
#include "americas/src/sub_story/game/renderer/renderer_144366a80.h"
#include "americas/src/sub_story/game/audio/audio_1448db950.h"
#include "americas/src/sub_story/game/animation/animation_144913cd0.h"
#include "americas/src/sub_story/game/animation/animation_144913d80.h"
#include "americas/src/sub_story/game/camera/camera_144d9e2f0.h"
#include "americas/src/sub_story/game/physics/physics_144da54f0.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"
#include "americas/src/sub_story/game/peds/peds_144e2a0d0.h"
#include "americas/src/sub_story/game/animation/animation_144e4cd10.h"
#include "americas/src/sub_story/game/script/script_144f62370.h"
#include "americas/src/sub_story/game/script/script_144f626a0.h"
#include "americas/src/sub_story/game/script/script_144f62e80.h"
#include "americas/src/sub_story/game/animation/animation_144ff7ca0.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffa950.h"
#include "americas/src/sub_story/game/task/ai_1451e8d80.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/peds/peds_145b33c30.h"
#include "americas/src/sub_story/game/animation/animation_145bab7f0.h"

void class_14669cd90::vf17(uint32_t a2, struct s_144914710_2 *a3)
{
    if (__builtin_expect(!!(a2 == 2), 0)) {
        sub_144915f10(this, a3->f0x0_32, ((struct s_1408bb260_34 *)(a3->f0x8_64))); return;
    }
    if (a2 == 1) {
        sub_144915bd0(this, a3->f0x0_32); return;
    }
    if (__builtin_expect(!!(a2 != 0), 0)) {
        return;
    }
    sub_144914740(this, a3->f0x0_32, ((struct s_1408bb260_34 *)(a3->f0x8_64))); return;
}

uint64_t sub_144914740(struct class_14669cd90 *a1, uint32_t a2, struct s_144914740_2 *a3)
{
    uint64_t v1, v2, v6, v21, v58, v93, v190;
    struct s_144f62a80_2 *v3;
    void *v4, *v23, *v26, *v53, *v61, *v63, *v96, *v102, *v132, *v153, *v200;
    struct s_144914740_34 *v5, *v24, *v60;
    struct s_144914740_35 *v7, *v27, *v90;
    uint128_t v8, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v28, v29, v30, v31, v32, v33,
        v34, v35, v36, v37, v38, v39, v40, v42, v43, v44, v45, v47, v48, v52, v65, v66, v67, v68, v69,
        v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86, v87, v88,
        v89, v92, v94, v95, v97, v98, v99, v100, v101, v103, v104, v105, v106, v107, v108, v109, v110,
        v111, v112, v113, v114, v115, v116, v117, v118, v121, v122, v123, v131, v133, v134, v135, v136,
        v137, v138, v139, v140, v141, v142, v145, v148, v149, v152, v154, v156, v157, v158, v159, v160,
        v161, v162, v163, v164, v165, v166, v167, v168, v169, v170, v171, v172, v173, v174, v175, v176,
        v177, v178, v179, v180, v181, v182, v183, v184, v185, v186, v187, v188, v189, v191, v193, v194,
        v195, v197, v201, v202, v203, v204;
    struct s_144914740_39 *v9;
    struct s_144f62a80_2 *v22;
    struct s_144f62a80_2 *v25;
    uint32_t v41, v46, v49, v55, v91, v146;
    uint8_t v50, v155;
    bool v51, v64;
    float v54, v56, v57, v119, v120, v124, v125, v126, v127, v128, v129, v130, v143, v147, v150, v151;
    struct s_144914740_40 *v59;
    struct s_144f62a80_2 *v62;
    struct s_144914740_44 *v144;
    struct s_144914740_45 *v192, *v196, *v198, *v199;
    uint8_t local_78f8[64];
    uint8_t local_78b8[176];
    uint128_t local_7808;
    uint128_t local_77f8;
    uint128_t local_77e8;
    uint128_t local_77d8;
    uint128_t local_77c8;
    uint128_t local_77b8;
    uint128_t local_77a8;
    uint128_t local_7798;
    uint8_t local_7788[16];
    uint8_t local_7778[15144];
    uint8_t local_3c38[16];
    uint8_t local_3c28[15144];

    __chkstk();
    if (a2 > 6) {
        return 0x78e8;
    }
    v1 = a2;
    v2 = *(int32_u *)(g_14676eb88 + (v1 << 2)) + (uint64_t)g_14676eb88;
    switch (v1) {
    case 0:
        v3 = (struct s_144f62a80_2 *)((uint64_t (*)(FD_ANYARGS))sub_14037bcb0)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152), 136);
        v4 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152);
        ((struct class_1466998a0 *)((struct class_1466998a0 *)local_7788))->ctor_2(((struct class_146696f80 *)(*(uint64_u *)(((char *)(v4)) + ((uint64_t)*(uint8_t *)(((char *)(v4)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 32)), v3);
        v5 = (struct s_144914740_34 *)a1->f0x20_64;
        v6 = sub_144915ff0(a1, ((struct class_1466998a0 *)(local_7788)));
        a1->f0x128_32 = (a1->f0x128_32 & 0xfffffeff) | ((uint32_t)(uint8_t)v6 << 8);
        sub_144916990(a1, ((struct class_1466998a0 *)(local_7788)));
        sub_141346f70(((struct s_14010ab40_32 *)(a1->f0x28_64)), v5->f0x40_32, 7);
        sub_144ff7ca0(((struct s_14003bdc0_0 *)(sub_14036ec00(((struct s_14036ec00_0 *)(a1->f0x10_64))))), 0x400a6b);
        v7 = (struct s_144914740_35 *)a1->f0xd0_64;
        VCALL(local_7788, 22)(local_7788, local_78f8);
        if (*(uint8_t *)(sub_144f62370(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)&local_7778[15136] + 8)))) + 123) != 1) {
            v8 = *(uint128_t *)local_78f8;
        } else {
            v9 = (struct s_144914740_39 *)sub_144f62370(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)&local_7778[15136] + 8))));
            v10 = v9->f0x40_32;
            v11 = v9->f0x44_32;
            v12 = v9->f0x48_32;
            VCALL(local_7788, 17)(local_7788, local_3c38);
            v13 = *(uint128_t *)local_3c38;
            v14 = *(uint128_t *)&local_3c28[16];
            v15 = *(uint128_t *)local_3c28;
            v16 = v_shuffle32x4(v13, v14, 0, 4, 1, 5);
            v17 = v_shuffle32x4(v15, 0, 0, 4, 1, 5);
            v8 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v12, v12, 0, 0, 0, 0)), v_shuffle32x4(v_shuffle32x4(v13, v14, 2, 6, 3, 7), v_shuffle32x4(v15, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v11, v11, 0, 0, 0, 0), v_shuffle32x4(v16, v17, 2, 6, 3, 7), v_fmul32x4(v_shuffle32x4(v16, v17, 0, 4, 1, 5), v_shuffle32x4(v10, v10, 0, 0, 0, 0))))), *(uint128_u *)local_78f8);
        }
        VCALL(local_7788, 17)(local_7788, local_3c38);
        v18 = (uint32_t)v8;
        v19 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v8, v8, 2, 2, 6, 6)), *(uint128_u *)&local_3c28[16], v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v8, v8, 1, 1, 5, 5), *(uint128_u *)local_3c28, v_fmul32x4(v_shuffle32x4(v18, v18, 0, 0, 0, 0), *(uint128_u *)local_3c38)))), *(uint128_u *)(((char *)((void *)v7)) + 112)), 0, 0, 1, 2, 7);
        v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
        a1->f0x11c_f32 = f32_max_x86(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7))), 1.0f);
        v21 = (uint64_t)local_7788;
        break;
    case 1:
        v22 = (struct s_144f62a80_2 *)((uint64_t (*)(FD_ANYARGS))sub_14037bcb0)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152), 136);
        v23 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152);
        ((struct class_1466998a0 *)((struct class_1466998a0 *)local_7788))->ctor_2(((struct class_146696f80 *)(*(uint64_u *)(((char *)(v23)) + ((uint64_t)*(uint8_t *)(((char *)(v23)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 32)), v22);
        sub_144916a20(a1, ((struct class_1466998a0 *)(local_7788)));
        sub_144917270(a1, ((struct class_1466998a0 *)(local_7788)));
        v21 = (uint64_t)local_7788;
        break;
    case 2:
        v24 = (struct s_144914740_34 *)a1->f0x20_64;
        v25 = (struct s_144f62a80_2 *)((uint64_t (*)(FD_ANYARGS))sub_14037bcb0)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152), 136);
        v26 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152);
        ((struct class_1466998a0 *)((struct class_1466998a0 *)local_7788))->ctor_2(((struct class_146696f80 *)(*(uint64_u *)(((char *)(v26)) + ((uint64_t)*(uint8_t *)(((char *)(v26)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 32)), v25);
        v27 = (struct s_144914740_35 *)a1->f0xd0_64;
        ((struct class_146699e40 *)((struct class_146699e40 *)local_7788))->vf19(&local_7798, (__clobbered_r8 & 0xffffffffffffff00) | 1);
        v28 = local_7798;
        VCALL(local_7788, 17)(local_7788, local_3c38);
        v29 = *(uint128_t *)local_3c28;
        v30 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v29, v_shuffle32x4(v29, *(uint128_u *)&local_3c28[16], 3, 0, 7, 4), 3, 3, 6, 4), u128(0x3f8000003f800000, 0x3f8000003f800000)), v28);
        VCALL(local_7788, 17)(local_7788, local_78f8);
        v31 = *(uint128_t *)&local_78f8[48];
        v32 = (uint32_t)v30;
        v33 = v_fmuladd32x4(v_shuffle32x4(v30, v30, 2, 2, 6, 6), *(uint128_u *)&local_78f8[32], v_fmuladd32x4(v_shuffle32x4(v30, v30, 1, 1, 5, 5), *(uint128_u *)&local_78f8[16], v_fmuladd32x4(v_shuffle32x4(v32, v32, 0, 0, 0, 0), *(uint128_u *)local_78f8, v31)));
        v34 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v35 = v_shuffle32x4(v33, v31, 0, 1, 2, 7);
        v36 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v34), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v34, v34), v35));
        v37 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v36));
        v38 = v_shuffle32x4(v_shuffle32x4(v33, v_fmuladd32x4(v_fneg32x4(v36), u128(0x4200000042000000, 0x4200000042000000), v35), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v37, v37, 0, 0, 0, 0), v31), 0, 1, 2, 7);
        v39 = *(uint128_t *)(((char *)((void *)v27)) + 96);
        *(uint128_t *)&local_78b8[112] = v_sub16x8(v38, v39);
        v40 = v_shuffle32x4(v_fsub32x4(v38, v39), *(uint128_u *)&local_78b8[112], 0, 1, 2, 7);
        v41 = a1->f0x128_32;
        v42 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v40, v40, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v43 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v_shuffle64x2(v42, v42, 1, 3), 0x4200000042000000, v40), *(uint128_u *)(((char *)((void *)v27)) + 112)), 0, 0, 1, 2, 7);
        v44 = v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7));
        v45 = v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7));
        if (((uint8_t)v41 & 0x40) != 0) {
            v46 = v41;
        } else {
            v47 = v27->f0x84_32;
            v48 = v_shuffle32x4(v47, v47, 0, 0, 0, 0);
            v49 = v41 | ((uint32_t)((v_fcmp_uge32x4(v45, v_select32x4(v_fcmp_olt32x4(u128(0x3efae1483efae148, 0x3efae1483efae148), v48), u128(0xbe4ccccdbe4ccccd, 0xbe4ccccdbe4ccccd), v48 ^ u128(0x8000000080000000, 0x8000000080000000))) & u128(0x8000000080000000, 0x8000000080000000)) == 0) << 6);
            a1->f0x128_32 = v49;
            v46 = v49;
        }
        if (((uint8_t)v46 & 0xc0) != 0) {
            sub_141372fb0(((struct s_14036ec40_0 *)(a1)), 6, 0);
            v46 = a1->f0x128_32;
        }
        v50 = movemask32x4(v_fcmp_olt32x4(0, v45));
        v51 = v50 != 0;
        if (!v51 && (v46 & 0xc0) == 0) {
            sub_144917270(a1, ((struct class_1466998a0 *)(local_7788)));
            v46 = a1->f0x128_32;
        }
        if (((uint8_t)v46 & 0x20) == 0 && !v51) {
            v52 = v27->f0x80_32;
            if ((uint8_t)movemask32x4(v_fcmp_olt32x4(v_shuffle32x4(v52, v52, 0, 0, 0, 0), v_shuffle32x4(v33, v33, 2, 2, 6, 6))) != 0) {
                sub_1449173f0(a1, ((struct class_1466998a0 *)(local_7788)));
                a1->f0x128_8 = a1->f0x128_8 | 0x20;
                v53 = ((char *)((void *)a1)) + 72;
                sub_1449174f0(((struct s_1400f3720_50 *)(a1->f0x20_64)), *(uint32_u *)(a1->f0xd0_64 + 128), ((struct class_1466998a0 *)(local_3c38)), ((struct class_1466998a0 *)(local_7788)));
                goto L_b27;
            }
        }
        v54 = a1->f0x48_f32;
        sub_1449174f0(((struct s_1400f3720_50 *)(a1->f0x20_64)), *(uint32_u *)(a1->f0xd0_64 + 128), ((struct class_1466998a0 *)(local_3c38)), ((struct class_1466998a0 *)(local_7788)));
        if (v50 == 0) {
            v53 = ((char *)((void *)a1)) + 72;
        } else {
            if (!(v54 > 1.0f)) {
                if ((uint8_t)(movemask32x4(v_eq32x4(*(uint128_u *)local_3c38, 0)) ^ 0xf) == 0) {
                    v53 = ((char *)((void *)a1)) + 72;
                    goto L_b27;
                }
            }
            a1->f0x128_8 = a1->f0x128_8 | 8;
            sub_141372fb0(((struct s_14036ec40_0 *)(a1)), 6, 0);
            a1->f0x61_8 = 1;
            a1->f0x62_8 = a1->f0x62_8 & 0xfd;
            v53 = ((char *)((void *)a1)) + 72;
        }
    L_b27:
        v55 = a1->f0x128_32;
        if (((uint8_t)v55 & 0x40) != 0) {
            v56 = a1->f0x104_f32 + a1->f0x40_f32;
            a1->f0x104_f32 = v56;
            v57 = v56;
        } else {
            v57 = a1->f0x104_f32;
        }
        if (*(float_u *)v53 > v24->f0x90_f32 || v57 > v24->f0x48_f32) {
            a1->f0x128_32 = v55 | 2;
            a1->f0x61_8 = 2;
            a1->f0x62_8 = a1->f0x62_8 & 0xfd;
        }
        *(ptr_u *)local_7788 = (void *)&g_146696f80;
        v58 = (uint64_t)local_7778;
        v2 = sub_144e2aa90(((void *)(v58)));
        return v2;
    case 3: case 5:
        return v2;
    case 4:
        if ((a1->f0x129_8 & 2) == 0) {
            return v2;
        }
        v59 = (struct s_144914740_40 *)a3->f0x8_64;
        v60 = (struct s_144914740_34 *)a1->f0x20_64;
        v61 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152);
        ((struct class_1466998a0 *)((struct class_1466998a0 *)local_7788))->ctor(((struct class_146696f80 *)(*(uint64_u *)(((char *)(v61)) + ((uint64_t)*(uint8_t *)(((char *)(v61)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 32)), v59);
        v62 = (struct s_144f62a80_2 *)sub_14037bcb0(((void *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152))));
        v63 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152);
        ((struct class_1466998a0 *)((struct class_1466998a0 *)local_3c38))->ctor_2(((struct class_146696f80 *)(*(uint64_u *)(((char *)(v63)) + ((uint64_t)*(uint8_t *)(((char *)(v63)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 32)), v62);
        v64 = (a1->f0x128_32 >> 10) & 1;
        if (__builtin_expect(!!(!v64), 0)) {
            sub_145b33c30(local_3c38, ((uint64_t)(local_7788)), local_78f8);
            v65 = *(uint128_t *)local_78f8;
            v66 = *(uint128_t *)&local_78f8[16];
            v67 = *(uint128_t *)&local_78f8[32];
            v68 = *(uint128_t *)&local_78f8[48];
            v69 = v_shuffle32x4(v67, v_shuffle32x4(v65, v66, 0, 5, 2, 3), 4, 5, 2, 3);
            v70 = v_fadd32x4(v_shuffle32x4(v69, v69, 2, 0, 5, 6), v_shuffle32x4(v69, v69, 1, 2, 4, 5));
            v71 = v_fadd32x4(v70, v_shuffle32x4(v69, v69, 0, 1, 6, 4));
            v72 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v69, v70), v71, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v73 = rsqrtps(v72);
            v74 = v_shuffle32x4(v_shuffle32x4(v66, v67, 4, 5, 2, 3), v65, 2, 0, 5, 4);
            v75 = v_shuffle32x4(v_shuffle32x4(v65, v66, 4, 5, 2, 3), v67, 0, 5, 2, 3);
            v76 = v_shuffle32x4(v75, v75, 1, 2, 4, 4);
            v77 = v_fadd32x4(v74, v76);
            v78 = v_fsub32x4(v74, v76);
            v79 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v73, v73), v72), u128(0x3f0000003f000000, 0x3f0000003f000000)), v73, v73));
            v80 = *(uint32_u *)&local_78f8[40];
            v81 = v_shuffle32x4(v80, v80, 0, 0, 0, 0);
            v82 = v_shuffle32x4(v77, v78, 4, 1, 2, 3);
            v83 = v_shuffle32x4(v77, v78, 0, 5, 2, 3);
            v84 = (uint32_t)v79;
            v85 = *(uint32_u *)local_78f8;
            v86 = v_shuffle32x4(v85, v85, 0, 0, 0, 0);
            v87 = *(uint32_u *)&local_78f8[20];
            v88 = v_shuffle32x4(v87, v87, 0, 0, 0, 0);
            v89 = (uint32_t)v_fcmp_olt32x4(0, v71);
            *(uint128_t *)(((char *)((void *)a1)) + 144) = v_select32x4(v_shuffle32x4(v89, v89, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v79, v79, 3, 3, 7, 7), v_shuffle32x4(v78, v72, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v86, v81) & v_fcmp_olt32x4(v88, v81), v_fmul32x4(v_shuffle32x4(v79, v79, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v77, v78, 1, 0, 6, 6), v72, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v86, v88), v_fmul32x4(v_shuffle32x4(v79, v79, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v83, v83, 1, 2), v72, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v84, v84, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v82, v82, 0, 2, 5, 4), v72, 4, 1, 2, 3)))));
            *(uint128_t *)(((char *)((void *)a1)) + 160) = v68;
            a1->f0x129_8 = a1->f0x129_8 | 4;
        }
        v90 = (struct s_144914740_35 *)a1->f0xd0_64;
        v91 = *(uint32_u *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)&local_3c28[15136] + 8)))) + 56);
        if (__builtin_expect(!!(v91 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(*(uint64_u *)&local_3c38[8])))), 0)) {
            v92 = 0;
        } else {
            v93 = VCALL(local_3c38, 30)(local_3c38, v91);
            VCALL(local_3c38, 33)(local_3c38, (uint32_t)v93, local_78f8);
            v92 = *(uint128_t *)&local_78f8[16];
        }
        VCALL(local_3c38, 17)(local_3c38, local_78f8);
        v94 = *(uint128_t *)&local_78f8[16];
        v95 = *(uint128_t *)&local_78f8[32];
        VCALL(local_3c38, 17)(local_3c38, local_78b8);
        v96 = ((char *)((void *)v90)) + 112;
        v97 = *(uint128_t *)v96;
        if (v64) {
            v98 = *(uint128_t *)&local_78b8[48];
            v99 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
            v100 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v99), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v99, v99);
            v101 = v_fmul32x4(v92, v_fadd32x4(v_shuffle32x4(v94, v_shuffle32x4(v95, v94, 3, 0, 7, 4), 3, 3, 4, 6), u128(0x3f8000003f800000, 0x3f8000003f800000)));
            v102 = ((char *)((void *)a1)) + 224;
            v103 = *(uint128_t *)v102;
            v104 = (uint32_t)v101;
            v105 = v_fmuladd32x4(v_shuffle32x4(v101, v101, 2, 2, 6, 6), *(uint128_u *)&local_78b8[32], v_fmuladd32x4(v_shuffle32x4(v101, v101, 1, 1, 5, 5), *(uint128_u *)&local_78b8[16], v_fmuladd32x4(v_shuffle32x4(v104, v104, 0, 0, 0, 0), *(uint128_u *)local_78b8, v98)));
            v106 = v_shuffle32x4(v105, v98, 0, 1, 2, 7);
            v107 = v_fround_rtz32x4(v_fmul32x4(v100, v106));
            v108 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v107));
            v109 = v_shuffle32x4(v_shuffle32x4(v105, v_fmuladd32x4(v_fneg32x4(v107), u128(0x4200000042000000, 0x4200000042000000), v106), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v108, v108, 0, 0, 0, 0), v98), 0, 1, 2, 7);
            *(uint128_t *)&local_78b8[160] = v_sub16x8(v109, v103);
            v110 = v_shuffle32x4(v_fsub32x4(v109, v103), *(uint128_u *)&local_78b8[160], 0, 1, 2, 7);
            local_77a8 = v97;
            v111 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v110, v110, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            local_77b8 = v_shuffle32x4(v_fmuladd32x4(v_shuffle64x2(v111, v111, 1, 3), 0x4200000042000000, v110), 0, 0, 1, 6, 3);
            sub_1416700e0(local_78f8, &local_77b8, &local_77a8);
            v112 = v_fmuladd32x4(u128(0x3f2666663f266666, 0x3f2666663f266666), *(uint128_u *)local_78f8, v103);
            *(uint128_t *)&local_78b8[144] = v103;
            v113 = v_shuffle32x4(v112, *(uint128_u *)&local_78b8[144], 0, 1, 2, 7);
            v114 = v_fround_rtz32x4(v_fmul32x4(v100, v113));
            v115 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v114));
            v116 = v_shuffle32x4(v_shuffle32x4(v113, v_fmuladd32x4(v_fneg32x4(v114), u128(0x4200000042000000, 0x4200000042000000), v113), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v115, v115, 0, 0, 0, 0), v113), 0, 1, 2, 7);
            *(uint128_t *)v102 = v116;
        } else {
            v116 = *(uint128_t *)(((char *)((void *)a1)) + 224);
        }
        v117 = *(uint128_t *)(((char *)((void *)v90)) + 96);
        *(uint128_t *)&local_78b8[128] = v_sub16x8(v116, v117);
        v118 = v_shuffle32x4(v_fsub32x4(v116, v117), *(uint128_u *)&local_78b8[128], 0, 1, 2, 7);
        v119 = a1->f0x110_f32;
        v120 = v90->f0x84_f32;
        v121 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v118, v118, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v122 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v_shuffle64x2(v121, v121, 1, 3), 0x4200000042000000, v118), *(uint128_u *)v96), 0, 0, 1, 2, 7);
        v123 = v_fadd32x4(v_shuffle32x4(v122, v122, 0, 2, 4, 6), v_shuffle32x4(v122, v122, 1, 3, 5, 7));
        v124 = a1->f0x40_f32;
        v125 = v124 + a1->f0x48_f32;
        v126 = f32_min_x86(v125, v119) * as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v123, v123, 0, 2, 4, 6), v_shuffle32x4(v123, v123, 1, 3, 5, 7))) / v119;
        if (v125 > v119) {
            v127 = a1->f0x114_f32;
            v128 = v125 - v119;
            v129 = v127 - v119;
            v126 = f32_min_x86(v128, v129) * as_f32((uint32_t)v_select32x4(insert128(0x3efae148, (uint32_t)-(int32_t)(0.49f < v120), 0, 32), u128(0x3e4ccccd3e4ccccd, 0x3e4ccccd3e4ccccd), (uint128_t)as_u32(v120))) / v129 + v126;
            if (v128 > v129) {
                v130 = a1->f0x118_f32 - v127;
                v126 = f32_min_x86(v125 - v127, v130) * 0.2f / v130 + v126;
            }
        }
        v131 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v116, v116, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v132 = ((char *)((void *)a1)) + 240;
        v133 = *(uint128_t *)v132;
        v134 = v_shuffle32x4(v_fmul32x4(v133, v133), 0, 0, 1, 2, 7);
        v135 = v_fadd32x4(v_shuffle32x4(v134, v134, 0, 2, 4, 6), v_shuffle32x4(v134, v134, 1, 3, 5, 7));
        v136 = v_fmuladd32x4(v_fneg32x4(v97), v_shuffle32x4((uint128_t)as_u32(v126), (uint128_t)as_u32(v126), 0, 0, 0, 0), v_fmuladd32x4(v_shuffle64x2(v131, v131, 1, 3), 0x4200000042000000, v116));
        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v135, v135, 0, 2, 4, 6), v_shuffle32x4(v135, v135, 1, 3, 5, 7))) > 0.001f) {
            if (!v64) {
                v137 = (uint128_t)as_u32(v124 * 0.7f);
                v136 = v_fmuladd32x4(v133, v_shuffle32x4(v137, v137, 0, 0, 0, 0), v136);
            }
            v138 = rcpps(u128(0x3e99999a3e99999a, 0x3e99999a3e99999a));
            v139 = v_fneg32x4(v138);
            v140 = v_fmax_x86_32x4(v_fmin_x86_32x4(v_fmul32x4(v_shuffle32x4((uint128_t)as_u32(v124), (uint128_t)as_u32(v124), 0, 0, 0, 0), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v139, u128(0x3e99999a3e99999a, 0x3e99999a3e99999a), u128(0x3f8000003f800000, 0x3f8000003f800000))), v138, v139)), u128(0x4301000043010000, 0x4301000043010000)), u128(0xc2fdffffc2fdffff, 0xc2fdffffc2fdffff));
            v141 = v_ftosi_rne32x4(v_fadd32x4(v140, u128(0xbf000000bf000000, 0xbf000000bf000000)));
            v142 = v_fsub32x4(v140, v_sitof32x4(v141));
            *(uint128_t *)v132 = v_fmul32x4(v_fmul32x4(v133, v_add32x4(v_shl32x4(v141, 23), u128(0x3f8000003f800000, 0x3f8000003f800000))), v_fmuladd32x4(v142, v_fmuladd32x4(v142, v_fmuladd32x4(v142, v_fmuladd32x4(v142, u128(0x3c5dbe693c5dbe69, 0x3c5dbe693c5dbe69), u128(0x3d5509f93d5509f9, 0x3d5509f93d5509f9)), u128(0x3e773cc53e773cc5, 0x3e773cc53e773cc5)), u128(0x3f3168b33f3168b3, 0x3f3168b33f3168b3)), u128(0x3f8000163f800016, 0x3f8000163f800016)));
        }
        v143 = a1->f0x100_f32;
        if (v143 > 0.001f) {
            a1->f0x100_f32 = v143 * as_f32((uint32_t)as_u128(exp2f(v124 * -3.3333333f)));
        }
        v144 = (struct s_144914740_44 *)sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)&local_7778[15136] + 8))));
        v145 = v60->f0x5c_32;
        v146 = v144->f0x38_32;
        sub_1451e9330(((struct class_146696f80 *)(local_7788)), v146, ((struct s_14031f560_33 *)(local_78b8)), 0);
        sub_141342d00(((void *)(*(uint64_u *)local_78b8)), *(uint64_u *)&local_78b8[8], local_78f8);
        v147 = *(float_u *)local_78f8;
        v148 = v90->f0x80_32;
        v149 = (uint128_t)as_u32(v147 + v147);
        v150 = a1->f0x48_f32;
        v151 = a1->f0x120_f32;
        v152 = v_fadd32x4(v_shuffle32x4(v145, v145, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle32x4(v149, v149, 0, 0, 0, 0), u128(0x3f0000003f000000, 0x3f0000003f000000), v_shuffle32x4(v148, v148, 0, 0, 0, 0)));
        v153 = ((char *)((void *)a1)) + 144;
        v154 = *(uint128_t *)v153;
        if (v150 >= v151) {
            v155 = a1->f0x124_8;
            *(uint128_t *)&local_78b8[64] = v152;
            *(uint128_t *)&local_78b8[96] = v97;
            *(uint128_t *)&local_78b8[80] = (uint128_t)as_u32(v120);
            if (v155 == 0) {
                local_77c8 = v154;
                sub_144917620(a1, ((struct class_1466998a0 *)(local_7788)), a1->f0xc0_8, ((struct s_140006c10_32 *)(&local_77c8)), ((uint64_t)(((char *)((void *)v90)) + 32)));
                v150 = a1->f0x48_f32;
                v151 = a1->f0x120_f32;
                v154 = *(uint128_t *)v153;
            }
            v156 = *(uint128_t *)(((char *)((void *)a1)) + 176);
            v157 = (uint128_t)as_u32(f32_min_x86((v150 - v151) * 2.5f, 1.0f));
            v158 = v_shuffle32x4(v157, v157, 0, 0, 0, 0);
            v159 = v_shuffle32x4(v_fmul32x4(v156, v156), 0, 0, 1, 2, 7);
            v160 = v_fadd32x4(v_shuffle32x4(v159, v159, 0, 2, 4, 6), v_shuffle32x4(v159, v159, 1, 3, 5, 7));
            v161 = v_fadd32x4(v_shuffle32x4(v160, v160, 0, 2, 4, 6), v_shuffle32x4(v160, v160, 1, 3, 5, 7));
            v162 = rsqrtps(v161);
            v163 = a1->f0xbc_32;
            v164 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v163, v163, 0, 0, 0, 0), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v165 = v164 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
            v166 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v165);
            v167 = rsqrtps(v166);
            v168 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v166) & v_fmul32x4(v166, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v166, v_fmul32x4(v167, v167)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v167, v167));
            v169 = v_fmul32x4(v164, v164);
            v170 = v_fmuladd32x4(v_fmul32x4(v169, v169), v_fmuladd32x4(v165, v_fmuladd32x4(v165, v_fmuladd32x4(v165, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v165, v_fmuladd32x4(v165, v_fmuladd32x4(v165, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
            v171 = v_select32x4(v164, v_fmuladd32x4(v_fneg32x4(v170), v168, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v168, v170));
            v172 = v_fmul32x4(v_select32x4(v_fcmp_uge32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v158), v_select32x4(v_fcmp_uge32x4(u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), v171), v171, v_fadd32x4(v171, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb))), v171), v158);
            v173 = v_fmul32x4(v172, u128(0x3f22f9833f22f983, 0x3f22f9833f22f983));
            v174 = v_fadd32x4((v173 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000), v173);
            v175 = v_ftosi_rtz32x4(v174);
            v176 = v_sitof32x4(v175);
            v177 = v_fmuladd32x4(v176, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v176, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v172));
            v178 = v_fmul32x4(v177, v177);
            v179 = v_fmuladd32x4(v178, v_fmuladd32x4(v178, v_fmuladd32x4(v178, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v180 = v175 & u128(0x100000001, 0x100000001);
            v181 = v_fmuladd32x4(v_fmul32x4(v178, v177), v_fmuladd32x4(v178, v_fmuladd32x4(v178, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v177);
            v182 = v_select32x4(v_eq32x4(v180, 0), v181, v179);
            v183 = v_select32x4(v_sub32x4(0, v180), v181, v179);
            v184 = (uint32_t)v154;
            v185 = v_select32x4(v_fcmp_olt32x4(u128(0x3400000034000000, 0x3400000034000000), v161), v_shuffle32x4(v_fmul32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v162, v162), v161), u128(0x3f0000003f000000, 0x3f0000003f000000)), v162, v162), v156), v_select32x4(v_eq32x4(v175 & u128(0x200000002, 0x200000002), 0), v182, v182 ^ u128(0x8000000080000000, 0x8000000080000000))), v_select32x4(v_eq32x4(v_sub32x4(v175, v_eq32x4(v174, v174)) & u128(0x200000002, 0x200000002), 0), v183, v183 ^ u128(0x8000000080000000, 0x8000000080000000)), 0, 1, 2, 7), v156);
            v186 = v185 ^ u128(0x8000000080000000, 0x8000000080000000);
            v187 = v_shuffle32x4(v186, v185, 0, 5, 2, 7);
            v188 = v_shuffle32x4(v186, v185, 4, 1, 2, 7);
            v152 = *(uint128_t *)&local_78b8[64];
            v154 = v_fmuladd32x4(v_shuffle32x4(v154, v154, 2, 2, 6, 6), v_shuffle32x4(v188, v188, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v154, v154, 1, 1, 5, 5), v_shuffle64x2(v185, v186, 1, 2), v_fmuladd32x4(v_shuffle32x4(v184, v184, 0, 0, 0, 0), v_shuffle32x4(v187, v187, 3, 2, 5, 4), v_fmul32x4(v185, v_shuffle32x4(v154, v154, 3, 3, 7, 7)))));
            v97 = *(uint128_t *)&local_78b8[96];
            v120 = as_f32((uint32_t)*(uint128_t *)&local_78b8[80]);
        }
        if (v146 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(*(uint64_u *)&local_7788[8])))) {
            *(uint64_u *)local_78b8 = 0;
            *(uint64_u *)&local_78b8[8] = 0x3f80000000000000;
            *(uint128_t *)&local_78b8[16] = 0;
            v189 = u128(0x3f80000000000000, 0x0);
        } else {
            v190 = VCALL(local_7788, 30)(local_7788, v146, v152);
            VCALL(local_7788, 33)(local_7788, (uint32_t)v190, local_78b8);
            v189 = *(uint128_t *)local_78b8;
        }
        v191 = (uint32_t)v154;
        local_77d8 = v_shuffle32x4(v136, v152, 0, 1, 6, 3);
        v192 = (struct s_144914740_45 *)v59->f0x8_64;
        v193 = v189 ^ u128(0x8000000080000000, 0x8000000080000000);
        v194 = v_shuffle32x4(v193, v189, 0, 5, 2, 7);
        v195 = v_shuffle32x4(v193, v189, 4, 1, 2, 7);
        sub_14013e470(((void *)(v59->f0x0_64)), ((void *)(v192->f0x0_64)), v192->f0x30_32, 0xc68a48f6, 0xa8096a03, ((uint64_t)(&local_77d8)));
        local_77e8 = v_fmuladd32x4(v_shuffle32x4(v154, v154, 2, 2, 6, 6), v_shuffle32x4(v195, v195, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v154, v154, 1, 1, 5, 5), v_shuffle64x2(v189, v193, 1, 2), v_fmuladd32x4(v_shuffle32x4(v191, v191, 0, 0, 0, 0), v_shuffle32x4(v194, v194, 3, 2, 5, 4), v_fmul32x4(v189, v_shuffle32x4(v154, v154, 3, 3, 7, 7)))));
        v196 = (struct s_144914740_45 *)v59->f0x8_64;
        sub_140473180(((void *)(v59->f0x0_64)), ((void *)(v196->f0x0_64)), v196->f0x30_32, 0xc68a48f6, 0x21568e9e, ((uint64_t)(&local_77e8)));
        v197 = a1->f0x100_32;
        local_77f8 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v197, v197, 0, 0, 0, 0)), v97, *(uint128_u *)v132);
        v198 = (struct s_144914740_45 *)v59->f0x8_64;
        sub_14013e470(((void *)(v59->f0x0_64)), ((void *)(v198->f0x0_64)), v198->f0x30_32, 0xc68a48f6, 0x5330be6c, ((uint64_t)(&local_77f8)));
        local_7808 = 0;
        v199 = (struct s_144914740_45 *)v59->f0x8_64;
        sub_14013e470(((void *)(v59->f0x0_64)), ((void *)(v199->f0x0_64)), v199->f0x30_32, 0xc68a48f6, 0x5a57ec2c, ((uint64_t)(&local_7808)));
        if (a1->f0x48_f32 > a1->f0x114_f32) {
            v200 = (void *)sub_1415fd060(((struct s_14036ec40_0 *)(a1)), 6, 0);
            if (v200 != NULL) {
                if (!(v120 > 0.49f)) {
                    if (v60->f0x6d_8 != 1) goto L_b62;
                    v201 = v60->f0x54_32;
                    v202 = v60->f0x58_32;
                    *(ptr_u *)local_78f8 = (void *)&g_14669b968;
                    *(uint128_t *)&local_78f8[16] = v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v201, v201, 0, 0, 0, 0), 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
                    v203 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v202, v202, 0, 0, 0, 0), 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
                } else {
                    v204 = v60->f0x54_32;
                    *(ptr_u *)local_78f8 = (void *)&g_14669b968;
                    *(uint128_t *)&local_78f8[16] = v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v204, v204, 0, 0, 0, 0), 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
                    v203 = 0;
                }
                *(uint128_t *)&local_78f8[32] = v203;
                *(uint64_u *)&local_78f8[48] = 0;
                *(uint32_u *)&local_78f8[56] = 0x3f800000;
                sub_141abb820(v200, local_3c38, 0x4d7a5337, ((uint64_t)(local_78f8)));
            }
        }
    L_b62:
        *(ptr_u *)local_3c38 = (void *)&g_146696f80;
        sub_144e2aa90(local_3c28);
        *(ptr_u *)local_7788 = (void *)&g_146696f80;
        v58 = (uint64_t)local_7778;
        v2 = sub_144e2aa90(((void *)(v58)));
        return v2;
    case 6:
        sub_141372fb0(((struct s_14036ec40_0 *)(a1)), 4, 0);
        sub_141372fb0(((struct s_14036ec40_0 *)(a1)), 6, 0);
        return sub_144e4df00(((struct s_14003bdc0_0 *)(sub_14036ec00(((struct s_14036ec00_0 *)(a1->f0x10_64))))), 0x302d7f13, 0.0);
    default:
        __unreachable();
    }
    *(ptr_u *)v21 = (void *)&g_146696f80;
    v58 = (uint64_t)local_7778;
    v2 = sub_144e2aa90(((void *)(v58)));
    return v2;
}

void sub_144915bd0(struct class_14669cd90 *a1, uint32_t a2)
{
    struct s_144f62a80_2 *v1;
    void *v2, *v6;
    uint64_t v3, v4, v10;
    struct s_144f62a80_2 *v5;
    uint32_t v7;
    uint128_t v8, v9, v11, v12, v13, v14;
    uint8_t local_3c08[48];
    uint8_t local_3bc8[64];
    uint8_t local_3b88[16];
    uint8_t local_3b78[15144];

    __chkstk();
    if (a2 > 6) {
        return;
    }
    switch ((uint64_t)a2) {
    case 0:
        sub_144ff7ca0(((struct s_14003bdc0_0 *)(((void * (*)(FD_ANYARGS))sub_14036ec00)(a1->f0x10_64, 164))), 0x272e4ad4);
        *(uint32_u *)(sub_141606b70(((struct s_14036ec40_0 *)(a1)), 5) + 48) = 0;
        v1 = (struct s_144f62a80_2 *)sub_14037bcb0(((void *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152))));
        v2 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152);
        ((struct class_1466998a0 *)((struct class_1466998a0 *)local_3b88))->ctor_2(((struct class_146696f80 *)(*(uint64_u *)(((char *)(v2)) + ((uint64_t)*(uint8_t *)(((char *)(v2)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 32)), v1);
        v3 = sub_144915ff0(a1, ((struct class_1466998a0 *)(local_3b88)));
        a1->f0x128_32 = (a1->f0x128_32 & 0xfffffeff) | ((uint32_t)(uint8_t)v3 << 8);
        sub_144ffb0b0(((struct s_14003bdc0_0 *)(sub_14036ec00(((struct s_14036ec00_0 *)(a1->f0x10_64))))), 0xe0d2c08b, (uint8_t)v3);
        sub_141c46350(((struct s_14036ec40_0 *)(a1)), 1);
        *(ptr_u *)local_3b88 = (void *)&g_146696f80;
        v4 = (uint64_t)local_3b78;
        break;
    case 1: case 2: case 5:
        return;
    case 3:
        v5 = (struct s_144f62a80_2 *)((uint64_t (*)(FD_ANYARGS))sub_14037bcb0)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152), 164);
        v6 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152);
        ((struct class_1466998a0 *)((struct class_1466998a0 *)local_3b88))->ctor_2(((struct class_146696f80 *)(*(uint64_u *)(((char *)(v6)) + ((uint64_t)*(uint8_t *)(((char *)(v6)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 32)), v5);
        if (*(uint8_t *)(sub_144f62370(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)&local_3b78[15136] + 8)))) + 123) != 1) {
            v7 = 0;
        } else {
            v8 = *(uint128_t *)(sub_144f62370(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)&local_3b78[15136] + 8)))) + 48);
            if (__builtin_expect(!!((uint32_t)sub_144e05fa0(((struct class_146699e40 *)(*(uint64_u *)&local_3b88[8]))) == 0), 0)) {
                v9 = 0;
            } else {
                v10 = VCALL(local_3b88, 30)(local_3b88, 0);
                VCALL(local_3b88, 33)(local_3b88, (uint32_t)v10, local_3c08);
                v9 = *(uint128_t *)&local_3c08[16];
            }
            VCALL(local_3b88, 17)(local_3b88, local_3c08);
            v11 = *(uint128_t *)&local_3c08[16];
            v12 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v11, v_shuffle32x4(v11, *(uint128_u *)&local_3c08[32], 3, 0, 7, 4), 3, 3, 6, 4), u128(0x3f8000003f800000, 0x3f8000003f800000)), v9);
            VCALL(local_3b88, 17)(local_3b88, local_3bc8, u128(0x3f8000003f800000, 0x3f8000003f800000));
            v13 = (uint32_t)v12;
            v14 = v_fmuladd32x4(v_shuffle32x4(v12, v12, 2, 2, 6, 6), *(uint128_u *)&local_3bc8[32], v_fmuladd32x4(v_shuffle32x4(v12, v12, 1, 1, 5, 5), *(uint128_u *)&local_3bc8[16], v_fmuladd32x4(v_shuffle32x4(v13, v13, 0, 0, 0, 0), *(uint128_t *)local_3bc8, *(uint128_u *)&local_3bc8[48])));
            v7 = (uint32_t)(1.0f > as_f32((uint32_t)v_shuffle64x2(v14, v14, 1, 2)) - as_f32((uint32_t)v_shuffle64x2(v8, v8, 1, 2))) << 4;
        }
        a1->f0x128_32 = (a1->f0x128_32 & 0xffffffef) | v7;
        sub_144916130(a1, ((struct class_1466998a0 *)(local_3b88)));
        if ((uint8_t)sub_1449167c0(a1) != 0) {
            a1->f0x128_8 = a1->f0x128_8 | 1;
            a1->f0x61_8 = 2;
            a1->f0x62_8 = a1->f0x62_8 & 0xfd;
        }
        *(ptr_u *)local_3b88 = (void *)&g_146696f80;
        v4 = (uint64_t)local_3b78;
        break;
    case 4:
        a1->f0x128_8 = a1->f0x128_8 & 0xfb;
        return;
    case 6:
        sub_141372fb0(((struct s_14036ec40_0 *)(a1)), 5, 0);
        sub_141372fb0(((struct s_14036ec40_0 *)(a1)), 1, 0); return;
    default:
        __unreachable();
    }
    sub_144e2aa90(((void *)(v4)));
    return;
}

void sub_144915f10(struct class_14669cd90 *a1, uint32_t a2, struct s_144915f10_2 *a3)
{
    if (__builtin_expect(!!(a2 == 4), 1)) {
        if (__builtin_expect(!!((a1->f0x128_8 & 2) == 0), 0)) {
            sub_144da54f0(((struct s_140034e90_1 *)(a3->f0x8_64)), ((struct s_140034e90_1 *)(a1->f0xc8_64)), 0, ((uint64_t)(&g_14abbebc8))); return;
        }
    } else if (a2 == 0 && (a1->f0x128_8 & 2) == 0) {
        sub_144915f90(a1, ((struct s_140034e90_1 *)(sub_14010ac60(((void *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152))))))); return;
    }
    return;
}

uint64_t sub_144915f90(struct class_14669cd90 *a1, struct s_144da54f0_1 *a2)
{
    struct s_1410eb190_16 *v1;

    v1 = (struct s_1410eb190_16 *)a1->f0xc8_64;
    if (v1 == NULL) {
        v1 = (struct s_1410eb190_16 *)sub_1410eb190(((struct s_1410eb190_0 *)(a1)), ((struct s_140075a70_38 *)(*(uint64_u *)(((char *)(sub_14010ac60(((void *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152)))))) + 8))));
        a1->f0xc8_64 = (uint64_t)v1;
    }
    return sub_144da54f0(v1, a2, 0, ((uint64_t)(&g_14abbebc8)));
}

int8_t sub_144915ff0(struct class_14669cd90 *a1, struct class_1466998a0 *a2)
{
    uint8_t v1, v2;
    uint128_t v3, v4, v5, v6, v7;
    uint64_t v8;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint8_t local_b8[12];
    uint8_t local_a0[17];
    uint8_t local_88[48];

    if (a1->f0xd0_64 == 0) {
        v1 = 0;
    } else {
        v2 = *(uint8_t *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(a2->f0x3b30_64 + 8)))) + 141);
        *(ptr_u *)&local_a0[8] = a2;
        *(uint8_t *)&local_a0[16] = v2;
        *(ptr_u *)local_a0 = (void *)&g_14669b1c0;
        ((struct class_14669b1c0 *)((struct class_14669b1c0 *)local_a0))->vf2(local_b8);
        v3 = *(uint32_u *)local_b8;
        v4 = *(uint32_u *)&local_b8[4];
        v5 = *(uint32_u *)&local_b8[8];
        a2->vt->vf17(a2, local_88);
        v6 = *(uint128_t *)(a1->f0xd0_64 + 112);
        v7 = v_fmuladd32x4(v_shuffle32x4(v5, v5, 0, 0, 0, 0), *(uint128_u *)&local_88[32], v_fmuladd32x4(v_shuffle32x4(v4, v4, 0, 0, 0, 0), *(uint128_u *)&local_88[16], v_fmul32x4(v_shuffle32x4(v3, v3, 0, 0, 0, 0), *(uint128_u *)local_88)));
        local_c8 = u128(0x3e99999a3e99999a, 0x3f3333333e99999a);
        local_d8 = v6;
        local_f8 = v7;
        local_e8 = v_fmuladd32x4(u128(0x8000000080000000, 0xbf80000080000000), v_shuffle32x4(v6, v6, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v6, v6, 1, 2, 4, 7), 0x3f800000));
        v8 = sub_144916850(&local_f8, &local_e8, &local_d8, &local_c8, ((uint64_t)(local_88)));
        v1 = (uint8_t)v8 == 1;
    }
    return v1;
}

void sub_144916130(struct class_14669cd90 *a1, struct class_1466998a0 *a2)
{
    struct s_144916130_32 *v1;
    void *v2, *v5;
    float v3, v4, v8;
    uint32_t v6, v48;
    uint8_t v7;
    uint128_t v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26,
        v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45,
        v46, v47, v50, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v64;
    struct class_146696f80 *v49;
    uint64_t v51, v65;
    struct class_1465e2680 *v63;
    uint64_t local_1d8;
    uint8_t local_1d0[17];
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint8_t local_168[12];
    uint8_t local_158[64];
    uint8_t local_118[64];
    uint8_t local_d0[16];

    v1 = (struct s_144916130_32 *)a1->f0x20_64;
    if (v1->f0x2c_8 != 1) {
        return;
    }
    v2 = (void *)((struct class_146695010 *)(a1))->sub_14212b230();
    v3 = a1->f0x48_f32;
    v4 = v1->f0x24_f32;
    if (v2 != NULL || !(v4 > v3)) {
        if (v2 != NULL && (!(v4 > v3) || (a1->f0x128_8 & 0x10) == 0)) {
            v5 = *(ptr_u *)v2;
            VTCALL(v5, 2)(v2, v5); return;
        }
    } else {
        v6 = a1->f0x128_32;
        if (__builtin_expect(!!((v6 & 0x10c) != 260), 1)) {
            return;
        }
        if (((uint8_t)v6 & 0x10) == 0 || a1->f0xd0_64 == 0) {
            return;
        }
        v7 = *(uint8_t *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(a2->f0x3b30_64 + 8)))) + 141);
        *(ptr_u *)&local_1d0[8] = a2;
        *(uint8_t *)&local_1d0[16] = v7;
        *(ptr_u *)local_1d0 = (void *)&g_14669b1c0;
        sub_1415d4170(((struct class_146699020 *)(a2)), &local_178);
        ((struct class_14669b1c0 *)((struct class_14669b1c0 *)local_1d0))->vf1(&local_188);
        v8 = v1->f0x18_f32;
        v9 = (uint128_t)as_u32(v8 * 0.005555555f);
        v10 = (uint128_t)as_u32(v8 * 0.017453292f);
        v11 = v_shuffle32x4(v_fmul32x4(local_188, local_178), 0, 0, 1, 2, 7);
        v12 = v_fround_rdn32x4(v_shuffle32x4(v9, v9, 0, 0, 0, 0));
        v13 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
        v14 = v_fmuladd32x4(v_fadd32x4(v12, u128(0x3f0000003f000000, 0x3f0000003f000000)), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v_shuffle32x4(v10, v10, 0, 0, 0, 0));
        v15 = v_fmul32x4(v14, v14);
        v16 = v_fmuladd32x4(v15, v_fmuladd32x4(v15, v_fmuladd32x4(v15, v_fmuladd32x4(v15, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v17 = v_fmul32x4(v16, v14);
        if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7)), v_select32x4(v_eq32x4(v_ftosi_rtz32x4(v12) & u128(0x100000001, 0x100000001), 0), v_fmuladd32x4(v_fneg32x4(v14), v16, u128(0x8000000080000000, 0x8000000080000000)), v17)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
            v18 = v_shuffle32x4(v_shuffle32x4((uint128_t)v1->f0x1c_64, 0x41200000, 0, 1, 4, 3), (uint128_t)v1->f0x1c_32, 0, 1, 2, 4);
            a2->vt->vf59(a2, local_158, v17, u128(0x100000001, 0x100000001));
            a2->vt->vf17(a2, local_118);
            v19 = *(uint128_t *)local_158;
            v20 = *(uint128_t *)&local_118[16];
            v21 = *(uint128_t *)&local_118[32];
            v22 = *(uint128_t *)local_118;
            v23 = *(uint128_t *)&local_118[48];
            v24 = v_shuffle32x4(v_fmul32x4(v19, v19), 0, 0, 1, 2, 7);
            v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
            v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
            v27 = rsqrtps(v26);
            v28 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v27, v27), v26), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v27, v27), v26) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v26);
            v29 = rcpps(v28);
            v30 = v_select32x4(v_fcmp_oeq32x4(v28 ^ u128(0x8000000080000000, 0x8000000080000000), v28), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v28, v29, u128(0xbf800000bf800000, 0xbf800000bf800000))), v29, v29));
            v31 = v_fmul32x4(v30, *(uint128_u *)&local_158[16]);
            v32 = v_fmul32x4(v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v20, v_shuffle32x4(v21, v20, 3, 0, 7, 4), 3, 3, 4, 6)), *(uint128_u *)&local_158[48]);
            v33 = v_fmul32x4(v30, v19);
            v34 = v_fmul32x4(v30, *(uint128_u *)&local_158[32]);
            v35 = (uint32_t)v33;
            v36 = (uint32_t)v31;
            *(uint128_t *)local_158 = v_fmuladd32x4(v21, v_shuffle32x4(v33, v33, 2, 2, 6, 6), v_fmuladd32x4(v20, v_shuffle32x4(v33, v33, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v35, v35, 0, 0, 0, 0), v22)));
            v37 = (uint32_t)v34;
            v38 = (uint32_t)v32;
            v39 = v_fmuladd32x4(v21, v_shuffle32x4(v32, v32, 2, 2, 6, 6), v_fmuladd32x4(v20, v_shuffle32x4(v32, v32, 1, 1, 5, 5), v_fmuladd32x4(v22, v_shuffle32x4(v38, v38, 0, 0, 0, 0), v23)));
            v40 = v_shuffle32x4(v39, v23, 0, 1, 2, 7);
            v41 = v_fadd32x4(v28, u128(0xbf800000bf800000, 0xbf800000bf800000));
            *(uint128_t *)&local_158[16] = v_shuffle32x4(v_fmuladd32x4(v21, v_shuffle32x4(v31, v31, 2, 2, 6, 6), v_fmuladd32x4(v20, v_shuffle32x4(v31, v31, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v36, v36, 0, 0, 0, 0), v22))), v41, 0, 1, 2, 4);
            *(uint128_t *)&local_158[32] = v_shuffle32x4(v_fmuladd32x4(v21, v_shuffle32x4(v34, v34, 2, 2, 6, 6), v_fmuladd32x4(v20, v_shuffle32x4(v34, v34, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v37, v37, 0, 0, 0, 0), v22))), v41, 0, 1, 2, 6);
            v42 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
            v43 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v42), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v42, v42);
            v44 = v_fround_rtz32x4(v_fmul32x4(v43, v40));
            v45 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v44));
            v46 = v_shuffle32x4(v_shuffle32x4(v39, v_fmuladd32x4(v_fneg32x4(v44), u128(0x4200000042000000, 0x4200000042000000), v40), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v45, v45, 0, 0, 0, 0), v23), 0, 1, 2, 7);
            v47 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v46, v46, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            *(uint128_t *)&local_158[48] = v_fmuladd32x4(v_shuffle64x2(v47, v47, 1, 3), 0x4200000042000000, v46);
            sub_1406a0ed0(((struct class_14669edf0 *)(local_1d0)), ((struct s_14001b020_1 *)(local_168)), 0);
            v48 = *(uint32_u *)&local_168[8];
            v49 = ((struct class_146696f80 *)(*(ptr_u *)local_168));
            if (v48 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(v49->f0x8_64)))) {
                v50 = 0;
            } else {
                v51 = v49->vt->vf30(v49, v48);
                v49->vt->vf33(v49, (uint32_t)v51, local_118);
                v50 = *(uint128_t *)&local_118[16];
            }
            a2->vt->vf17(a2, local_118);
            v52 = *(uint128_t *)&local_118[16];
            v53 = *(uint128_t *)&local_118[32];
            v54 = *(uint128_t *)&local_118[48];
            v55 = v_fmul32x4(v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v52, v_shuffle32x4(v53, v52, 3, 0, 7, 4), 3, 3, 4, 6)), v50);
            v56 = (uint32_t)v55;
            v57 = v_fmuladd32x4(v53, v_shuffle32x4(v55, v55, 2, 2, 6, 6), v_fmuladd32x4(v52, v_shuffle32x4(v55, v55, 1, 1, 5, 5), v_fmuladd32x4(v_shuffle32x4(v56, v56, 0, 0, 0, 0), *(uint128_u *)local_118, v54)));
            v58 = v_shuffle32x4(v57, v54, 0, 1, 2, 7);
            v59 = v_fround_rtz32x4(v_fmul32x4(v43, v58));
            v60 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v59));
            v61 = v_shuffle32x4(v_shuffle32x4(v57, v_fmuladd32x4(v59, u128(0xc2000000c2000000, 0xc2000000c2000000), v58), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v60, v60, 0, 0, 0, 0), v54), 0, 1, 2, 7);
            v62 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v61, v61, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v63 = (struct class_1465e2680 *)sub_144916810(((struct s_14036ec40_0 *)(a1)), 3);
            v64 = *(uint128_t *)&local_158[32];
            *(v256_u *)local_118 = *(v256_u *)local_158;
            *(uint128_t *)&local_118[32] = v64;
            sub_1451e9330(v49, v48, ((struct s_14031f560_33 *)(local_d0)), 0);
            sub_1451e9320(*(uint64_u *)&local_d0[8], &local_1d8);
            v65 = local_1d8;
            local_198 = 0;
            local_1a8 = v_fmuladd32x4(v_shuffle64x2(v62, v62, 1, 3), 0x4200000042000000, v61);
            local_1b8 = v18;
            sub_144365a30(((struct class_1465e25e0 *)(v63)), v65, 0xffffffff00000000, &local_198, ((uint64_t)(&local_1a8)), ((uint64_t)(local_118)), ((uint64_t)(&local_1b8)));
            sub_145bab7f0(v63->f0x28_32, (__clobbered_rdx & 0xffffffffffffff00) | 1);
        }
    }
    return;
}

int8_t sub_1449167c0(struct class_14669cd90 *a1)
{
    bool v1;
    struct s_141266040_0 *v2;
    uint32_t local_14;

    v1 = a1->f0x48_f32 > *(float_u *)(a1->f0x20_64 + 144);
    v2 = (struct s_141266040_0 *)((struct class_146695010 *)(a1))->sub_14036ec40();
    local_14 = 0;
    sub_141266040(v2, 0xc5cb4493, &local_14);
    return (local_14 == 0xcdd95bc1) | v1;
}

struct class_1465e2680 *sub_144916810(struct s_140b98260_0 *a1, uint32_t a2)
{
    struct class_1465e2680 *v1;

    v1 = (struct class_1465e2680 *)sub_1407f2880(48);
    if (v1 != NULL) {
        ((struct class_1465e2680 *)(v1))->ctor(a2);
    }
    sub_140b98260(a1, ((struct class_1465e2540 *)(v1)));
    return v1;
}

int8_t sub_144916850(void *a1, void *a2, void *a3, void *a4, uint64_t a5)
{
    uint128_t v1, v3;
    uint64_t v2;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;
    uint128_t local_18;

    v1 = *(uint128_t *)a4;
    v2 = a5;
    local_18 = *(uint128_t *)a3;
    local_28 = *(uint128_t *)a2;
    v3 = *(uint128_t *)a1;
    local_48 = v1;
    local_38 = v3;
    return sub_1449168b0(&local_38, &local_28, &local_18, ((struct s_140005030_32 *)(&local_48)), v2);
}

int8_t sub_1449168b0(void *a1, void *a2, void *a3, struct s_1449168b0_3 *a4, uint64_t a5)
{
    void *v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12;
    uint8_t v13;

    v1 = (void *)a5;
    v2 = *(uint128_t *)a1;
    v3 = *(uint128_t *)a2;
    v4 = a4->f0x0_32;
    v5 = a4->f0x4_32;
    v6 = v_shuffle32x4(v_fmul32x4(v3, v2), 0, 0, 1, 2, 7);
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = v_fmul32x4(v_shuffle32x4(v4, v4, 0, 0, 0, 0), v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7)));
    v9 = *(uint128_t *)a3;
    v10 = v_shuffle32x4(v_fmul32x4(v9, v2), 0, 0, 1, 2, 7);
    v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    v12 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7)), v_shuffle32x4(v5, v5, 0, 0, 0, 0));
    if ((v_fcmp_uge32x4(v8 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v12 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        if (__builtin_expect(!!((v_fcmp_uge32x4(0, v12) & u128(0x8000000080000000, 0x8000000080000000)) == 0), 1)) {
            *(uint128_t *)v1 = *(uint128_t *)a3;
            v13 = 1;
        } else {
            *(uint128_t *)v1 = v9 ^ u128(0x8000000080000000, 0x8000000080000000);
            v13 = 3;
        }
    } else if ((v_fcmp_uge32x4(0, v8) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        *(uint128_t *)v1 = *(uint128_t *)a2;
        v13 = 0;
    } else {
        *(uint128_t *)v1 = v3 ^ u128(0x8000000080000000, 0x8000000080000000);
        v13 = 2;
    }
    return v13;
}

int32_t sub_144916990(struct class_14669cd90 *a1, struct class_1466998a0 *a2)
{
    struct class_1465e2ae0 *v1;
    uint8_t local_48[40];

    v1 = (struct class_1465e2ae0 *)sub_1411b2910(((struct s_14036ec40_0 *)(a1)), 1, 0);
    v1->f0x28_32 = 0x3e800000;
    v1->f0x30_32 = (uint32_t)sub_1407f4f10(((struct class_1465e3520 *)(v1)));
    v1->f0x2c_32 = 0x3e800000;
    v1->f0x30_32 = (uint32_t)sub_1407f4f10(((struct class_1465e3520 *)(v1)));
    *(ptr_u *)local_48 = (void *)&g_14669b6a0;
    *(uint64_u *)&local_48[16] = 0x3f8000003f800000;
    *(uint64_u *)&local_48[32] = 0x3f0000003f000000;
    *(uint64_u *)&local_48[24] = 0x3f8000003f800000;
    return sub_141373140(v1, ((struct class_146696f80 *)(a2)), 0x4fffff, 0xe4df46d5, ((uint64_t)(local_48)));
}

void sub_144916a20(struct class_14669cd90 *a1, struct class_1466998a0 *a2)
{
    struct s_144916a20_32 *v1;
    uint64_t v2, v4, v37, v40, v41, v59;
    struct s_1449179e0_0 *v3;
    void *v5, *v6, *v42, *v81;
    uint128_t v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25,
        v26, v27, v28, v33, v53, v54, v55, v56, v58, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69,
        v70, v72, v73, v74, v75, v76, v77, v78, v79, v80, v82, v83, v84, v85, v86, v87, v88;
    uint8_t v29, v30, v38;
    struct s_144916a20_35 *v31;
    float v32, v36, v39, v45, v46, v47, v48, v49, v50, v51;
    struct s_144e4df70_0 *v34;
    struct s_144916a20_36 *v35;
    struct s_140014c20_0 *v43;
    uint32_t v44, v57;
    struct class_1465e3520 *v52;
    struct s_144916a20_41 *v71;
    uint8_t local_160[8];
    uint8_t local_158[8];
    uint64_t local_150;
    uint64_t local_148;
    uint64_t local_140;
    uint8_t local_138[60];
    uint128_t local_f8;
    uint8_t local_e8[64];
    uint128_t local_a8;
    uint128_t local_98;

    if ((a1->f0x129_8 & 2) != 0) {
        return;
    }
    v1 = (struct s_144916a20_32 *)a1->f0x20_64;
    if ((uint8_t)sub_141011a90(((struct s_14010ab40_32 *)(a1->f0x28_64)), v1->f0x40_32) == 0) {
        return;
    }
    v2 = sub_1449179e0(((struct s_144913cd0_32 *)(a1->f0xd0_64)), a2);
    a1->f0xc0_8 = v2;
    v3 = (struct s_1449179e0_0 *)a1->f0xd0_64;
    if (v1->f0x6c_8 != 1) {
        v4 = *(uint32_u *)(g_1466a27a4 + ((uint64_t)(uint8_t)v2 << 2));
    } else {
        v5 = (void *)a2->f0x20_64;
        v6 = ((char *)((void *)v3)) + 32;
        if (v5 == NULL) {
            v7 = 0x3f800000;
            v8 = 0x3f80000000000000;
            v9 = u128(0x3f800000, 0x0);
        } else {
            v7 = *(uint128_t *)v5;
            v8 = *(uint128_t *)(((char *)(v5)) + 16);
            v9 = *(uint128_t *)(((char *)(v5)) + 32);
        }
        v10 = v_shuffle32x4(v9, v_shuffle32x4(v7, v8, 0, 5, 2, 3), 4, 5, 2, 3);
        v11 = v_shuffle32x4(v_shuffle32x4(v7, v8, 4, 5, 2, 3), v9, 0, 5, 2, 3);
        v12 = v_shuffle32x4(v11, v11, 1, 2, 4, 4);
        v13 = v_fadd32x4(v_shuffle32x4(v10, v10, 2, 0, 5, 6), v_shuffle32x4(v10, v10, 1, 2, 4, 5));
        v14 = v_fadd32x4(v13, v_shuffle32x4(v10, v10, 0, 1, 6, 4));
        v15 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v10, v13), v14, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v16 = rsqrtps(v15);
        v17 = v_shuffle32x4(v8, v8, 1, 1, 5, 5);
        v18 = v_shuffle32x4(v9, v9, 2, 2, 6, 6);
        v19 = v_shuffle32x4(v_shuffle32x4(v8, v9, 4, 5, 2, 3), v7, 2, 0, 5, 4);
        v20 = (uint32_t)v7;
        v21 = v_shuffle32x4(v20, v20, 0, 0, 0, 0);
        v22 = v_fadd32x4(v12, v19);
        v23 = v_fsub32x4(v19, v12);
        v24 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v16, v16), v15), u128(0x3f0000003f000000, 0x3f0000003f000000)), v16, v16), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v25 = v_shuffle32x4(v22, v23, 4, 1, 2, 3);
        v26 = v_shuffle32x4(v22, v23, 0, 5, 2, 3);
        v27 = (uint32_t)v24;
        v28 = (uint32_t)v_fcmp_olt32x4(0, v14);
        local_98 = v_select32x4(v_shuffle32x4(v28, v28, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v24, v24, 3, 3, 7, 7), v_shuffle32x4(v23, v15, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v21, v18) & v_fcmp_olt32x4(v17, v18), v_fmul32x4(v_shuffle32x4(v24, v24, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v22, v23, 1, 0, 6, 6), v15, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v21, v17), v_fmul32x4(v_shuffle32x4(v_shuffle64x2(v26, v26, 1, 2), v15, 0, 5, 2, 3), v_shuffle32x4(v24, v24, 1, 1, 5, 5)), v_fmul32x4(v_shuffle32x4(v27, v27, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v25, v25, 0, 2, 5, 4), v15, 4, 1, 2, 3)))));
        sub_144917620(a1, a2, (uint8_t)v2, ((struct s_140006c10_32 *)(&local_98)), ((uint64_t)(v6)));
        v29 = a1->f0xc0_8;
        if (v29 > 3) {
            v4 = 0;
        } else {
            v30 = v29;
            v4 = *(uint32_u *)(g_1466a27a4 + ((uint64_t)v30 << 2));
        }
    }
    v31 = (struct s_144916a20_35 *)sub_14036ec20(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152), v1->f0x40_32, v4);
    if (v31 != NULL) {
        v32 = v1->f0x68_f32;
        if (!(v32 > 1e-6f)) {
            v33 = 0x3f800000;
        } else {
            v33 = (uint128_t)as_u32(v32);
        }
        v34 = (struct s_144e4df70_0 *)sub_14036ec00(((struct s_14036ec00_0 *)(a1->f0x10_64)));
        sub_144e4e170(v34, 0xfc085646, v31);
        sub_144e4df00(v34, 0x302d7f13, v33);
        a1->f0x108_32 = ((uint32_t (*)(FD_ANYARGS))VCALL(v31, 4))(v31);
        v35 = (struct s_144916a20_36 *)v31->f0x40_64;
        if ((v35->f0x1c_32 & 0x7fffffff) != 0) {
            local_148 = (uint64_t)v34;
            local_150 = (uint64_t)v1;
            local_140 = (uint64_t)v3;
            *(uint64_u *)local_160 = 0;
            *(uint64_u *)local_158 = 0;
            v36 = 1.0f / as_f32((uint32_t)v33);
            v37 = 0;
            v38 = 0;
            v39 = 0.0f;
            v40 = 0;
            do {
                v41 = v35->f0x20_64;
                v42 = (void *)((v41 != 1 ? v41 + (uint64_t)v35 + 32 : 0) + v37);
                if (*(uint32_u *)(((char *)(v42)) + 64) != 0x7ea9dfc4) goto continue_b23;
                sub_140092750(local_138, sub_144d9e2f0(((struct s_1400525e0_35 *)(v42)), 0x7ea9dfc4));
                v43 = ((struct s_140014c20_0 *)(*(ptr_u *)local_138));
                if (__builtin_expect(!!((uint8_t)sub_1401b5d90(((struct s_140088f00_0 *)(v43))) != 0), 1)) {
                    sub_140014c20(v43, local_e8, 0);
                    v44 = *(uint32_u *)local_e8;
                    if (v44 == 0x730ba909) {
                        v45 = a1->f0x108_f32 * *(float_u *)(((char *)(v42)) + 72);
                        *(uint64_u *)local_160 = ((uint64_t)v44 & 0xffffffffffffff00) | 1;
                        a1->f0x114_f32 = v45 * v36;
                    } else if (v44 == 0x2290b1ce) {
                        v46 = a1->f0x108_f32 * *(float_u *)(((char *)(v42)) + 72);
                        *(uint64_u *)local_158 = ((uint64_t)v44 & 0xffffffffffffff00) | 1;
                        a1->f0x118_f32 = v46 * v36;
                    } else if (v44 == 0xb936b071) {
                        if (*(uint8_t *)(local_150 + 108) != 1) {
                            a1->f0x10c_32 = 0;
                            a1->f0x120_f32 = a1->f0x108_f32 * *(float_u *)(((char *)(v42)) + 72) * v36;
                            v38 = 1;
                            v39 = 0.0f;
                        } else {
                            v47 = *(float_u *)(((char *)(v42)) + 72);
                            a1->f0x10c_f32 = v47;
                            v48 = v47 * a1->f0x108_f32;
                            a1->f0x120_32 = 0;
                            v38 = 1;
                            v39 = v48 * v36;
                        }
                    }
                }
                v35 = (struct s_144916a20_36 *)v31->f0x40_64;
            continue_b23:
                v40 = v40 + 1;
                v37 = v37 + 80;
            } while (v40 < (v35->f0x1c_32 & 0x7fffffff));
            v3 = (struct s_1449179e0_0 *)local_140;
            v1 = (struct s_144916a20_32 *)local_150;
            v34 = (struct s_144e4df70_0 *)local_148;
            if ((v38 & *(uint8_t *)local_160 & *(uint8_t *)local_158 & 1) != 0) {
                v49 = a1->f0x114_f32;
                if (v49 > v39 + 0.1f) {
                    v50 = a1->f0x118_f32;
                    if (v50 > v49 + 0.1f) {
                        v51 = v49 - v39;
                        a1->f0x114_f32 = v51;
                        a1->f0x110_f32 = v51 * 0.4f;
                        a1->f0x118_f32 = v50 - v39;
                    }
                }
            }
        }
        sub_144e4df00(v34, 0xa4c6ee22, a1->f0x10c_32);
    }
    if (v1->f0x60_8 == 1) {
        v52 = (struct class_1465e3520 *)sub_14148c4c0(((struct s_14036ec40_0 *)(a1)), 6, 0);
        if (v1->f0x6d_8 != 1) {
            v53 = v1->f0x54_32;
            v54 = v1->f0x58_32;
            v55 = v_shuffle32x4(v53, v53, 0, 0, 0, 0);
            v56 = v_shuffle32x4(v54, v54, 0, 0, 0, 0);
        } else {
            v55 = *(uint128_t *)(((char *)((void *)v1)) + 112);
            v56 = *(uint128_t *)(((char *)((void *)v1)) + 128);
        }
        *(ptr_u *)local_138 = (void *)&g_14669b968;
        *(uint128_t *)&local_138[16] = v_fmin_x86_32x4(v_fmax_x86_32x4(v55, 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
        *(uint128_t *)&local_138[32] = v_fmin_x86_32x4(v_fmax_x86_32x4(v56, 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
        *(uint64_u *)&local_138[48] = 0;
        *(uint32_u *)&local_138[56] = 0x3f800000;
        sub_141abb820(v52, a2, 0x4d7a5337, ((uint64_t)(local_138)));
    }
    v57 = *(uint32_u *)(sub_144f62e80(((struct class_146696f80 *)(*(uint64_u *)(a2->f0x3b30_64 + 8)))) + 56);
    if (__builtin_expect(!!(v57 == (uint32_t)sub_144e05fa0(((struct class_146699e40 *)(a2->f0x8_64)))), 0)) {
        v58 = 0;
    } else {
        v59 = a2->vt->vf30(a2, v57);
        a2->vt->vf33(a2, (uint32_t)v59, local_138);
        v58 = *(uint128_t *)&local_138[16];
    }
    a2->vt->vf17(a2, local_138);
    v60 = *(uint128_t *)&local_138[16];
    v61 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v60, v_shuffle32x4(v60, *(uint128_u *)&local_138[32], 3, 0, 7, 4), 3, 3, 6, 4), u128(0x3f8000003f800000, 0x3f8000003f800000)), v58);
    a2->vt->vf17(a2, local_e8);
    v62 = *(uint128_t *)&local_e8[48];
    v63 = (uint32_t)v61;
    v64 = v_shuffle32x4(v61, v61, 2, 2, 6, 6);
    v65 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v66 = v_fmuladd32x4(v64, *(uint128_u *)&local_e8[32], v_fmuladd32x4(v_shuffle32x4(v61, v61, 1, 1, 5, 5), *(uint128_u *)&local_e8[16], v_fmuladd32x4(v_shuffle32x4(v63, v63, 0, 0, 0, 0), *(uint128_u *)local_e8, v62)));
    v67 = v_shuffle32x4(v66, v62, 0, 1, 2, 7);
    v68 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v65), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v65, v65), v67));
    v69 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v68));
    *(uint128_t *)(((char *)((void *)a1)) + 224) = v_shuffle32x4(v_shuffle32x4(v66, v_fmuladd32x4(v_fneg32x4(v68), u128(0x4200000042000000, 0x4200000042000000), v67), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v69, v69, 0, 0, 0, 0), v62), 0, 1, 2, 7);
    local_f8 = *(uint128_t *)(((char *)((void *)v3)) + 112);
    a2->vt->vf22(a2, local_e8, v64, v62);
    if (*(uint8_t *)(sub_144f62370(((struct class_146696f80 *)(*(uint64_u *)(a2->f0x3b30_64 + 8)))) + 123) != 1) {
        v70 = *(uint128_t *)local_e8;
    } else {
        v71 = (struct s_144916a20_41 *)sub_144f62370(((struct class_146696f80 *)(*(uint64_u *)(a2->f0x3b30_64 + 8))));
        v72 = v71->f0x40_32;
        v73 = v71->f0x44_32;
        v74 = v71->f0x48_32;
        a2->vt->vf17(a2, local_138);
        v75 = *(uint128_t *)local_138;
        v76 = *(uint128_t *)&local_138[32];
        v77 = *(uint128_t *)&local_138[16];
        v78 = v_shuffle32x4(v75, v76, 0, 4, 1, 5);
        v79 = v_shuffle32x4(v77, 0, 0, 4, 1, 5);
        v70 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v74, v74, 0, 0, 0, 0)), v_shuffle32x4(v_shuffle32x4(v75, v76, 2, 6, 3, 7), v_shuffle32x4(v77, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v73, v73, 0, 0, 0, 0), v_shuffle32x4(v78, v79, 2, 6, 3, 7), v_fmul32x4(v_shuffle32x4(v78, v79, 0, 4, 1, 5), v_shuffle32x4(v72, v72, 0, 0, 0, 0))))), *(uint128_u *)local_e8);
    }
    a2->vt->vf17(a2, local_138);
    v80 = (uint32_t)v70;
    local_a8 = v_fmuladd32x4(v_shuffle32x4(v70, v70, 2, 2, 6, 6), *(uint128_u *)&local_138[32], v_fmuladd32x4(v_shuffle32x4(v70, v70, 1, 1, 5, 5), *(uint128_u *)&local_138[16], v_fmul32x4(v_shuffle32x4(v80, v80, 0, 0, 0, 0), *(uint128_u *)local_138)));
    sub_1416700e0(local_138, &local_a8, &local_f8);
    v81 = ((char *)((void *)a1)) + 240;
    *(uint128_t *)v81 = *(uint128_t *)local_138;
    a1->f0xf8_32 = 0;
    v82 = *(uint128_t *)v81;
    v83 = v_shuffle32x4(v_fmul32x4(v82, v82), 0, 0, 1, 2, 7);
    v84 = v_fadd32x4(v_shuffle32x4(v83, v83, 0, 2, 4, 6), v_shuffle32x4(v83, v83, 1, 3, 5, 7));
    v85 = v_fadd32x4(v_shuffle32x4(v84, v84, 0, 2, 4, 6), v_shuffle32x4(v84, v84, 1, 3, 5, 7));
    v86 = rsqrtps(v85);
    v87 = v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v86, v86), v85), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v86, v86);
    v88 = (uint128_t)as_u32(f32_min_x86(1.0f, as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v85)) & as_u32(as_f32((uint32_t)v87) * as_f32((uint32_t)v85)))));
    *(uint128_t *)v81 = v_fmul32x4(v_shuffle32x4(v88, v88, 0, 0, 0, 0), v_fcmp_olt32x4(0, v85) & v_fmul32x4(v87, v82));
    a1->f0x129_8 = a1->f0x129_8 | 2;
    return;
}

void sub_144917270(struct class_14669cd90 *a1, struct class_1466998a0 *a2)
{
    struct class_1465e2ce0 *v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint8_t local_b8[64];
    uint8_t local_78[48];

    v1 = (struct class_1465e2ce0 *)sub_144917990(((struct s_14036ec40_0 *)(a1)), 7);
    a2->vt->vf19(a2, &local_c8, 1);
    v2 = local_c8;
    a2->vt->vf17(a2, local_78);
    v3 = *(uint128_t *)&local_78[16];
    v4 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v3, v_shuffle32x4(v3, *(uint128_u *)&local_78[32], 3, 0, 7, 4), 3, 3, 6, 4), u128(0x3f8000003f800000, 0x3f8000003f800000)), v2);
    a2->vt->vf17(a2, local_b8);
    v5 = *(uint128_t *)&local_b8[48];
    v6 = (uint32_t)v4;
    v7 = v_fmuladd32x4(v_shuffle32x4(v4, v4, 2, 2, 6, 6), *(uint128_u *)&local_b8[32], v_fmuladd32x4(v_shuffle32x4(v4, v4, 1, 1, 5, 5), *(uint128_u *)&local_b8[16], v_fmuladd32x4(v_shuffle32x4(v6, v6, 0, 0, 0, 0), *(uint128_u *)local_b8, v5)));
    v8 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v9 = v_shuffle32x4(v7, v5, 0, 1, 2, 7);
    v10 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v8), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v8, v8);
    v11 = v_fround_rtz32x4(v_fmul32x4(v10, v9));
    v12 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v11));
    v13 = v_shuffle32x4(v_shuffle32x4(v7, v_fmuladd32x4(v_fneg32x4(v11), u128(0x4200000042000000, 0x4200000042000000), v9), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v12, v12, 0, 0, 0, 0), v5), 0, 1, 2, 7);
    local_f8 = v13;
    v14 = v_shuffle32x4(v_fadd32x4(v13, u128(0x80000000bf800000, 0x8000000080000000)), local_f8, 0, 1, 2, 7);
    local_e8 = v13;
    v15 = v_fround_rtz32x4(v_fmul32x4(v14, v10));
    v16 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v15));
    local_d8 = v_shuffle32x4(v_shuffle32x4(v14, v_fmuladd32x4(v_fneg32x4(v15), u128(0x4200000042000000, 0x4200000042000000), v14), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v16, v16, 0, 0, 0, 0), v14), 0, 1, 2, 7);
    sub_144366a80(((struct s_140b98130_0 *)(v1)), &local_e8, &local_d8);
    return;
}

void sub_1449173f0(struct class_14669cd90 *a1, struct class_1466998a0 *a2)
{
    struct s_1449173f0_32 *v1;
    struct class_1465e2ae0 *v2;
    uint32_t v3, v4;
    uint8_t local_78[40];

    if (sub_1415fd060(((struct s_14036ec40_0 *)(a1)), 4, 0) == 0) {
        v1 = (struct s_1449173f0_32 *)a1->f0x20_64;
        v2 = (struct class_1465e2ae0 *)sub_1411b2910(((struct s_14036ec40_0 *)(a1)), 4, 0);
        v2->f0x28_32 = 0x3e800000;
        v2->f0x30_32 = (uint32_t)sub_1407f4f10(((struct class_1465e3520 *)(v2)));
        v2->f0x2c_32 = 0x3e800000;
        v2->f0x30_32 = (uint32_t)sub_1407f4f10(((struct class_1465e3520 *)(v2)));
        v3 = v1->f0x4c_32;
        *(ptr_u *)local_78 = (void *)&g_14669b6a0;
        *(uint64_u *)&local_78[16] = 0x3f8000003f800000;
        *(uint64_u *)&local_78[24] = 0x3f8000003f800000;
        *(uint32_u *)&local_78[32] = v3;
        *(uint32_u *)&local_78[36] = v3;
        sub_141373140(v2, ((struct class_146696f80 *)(a2)), 0x78001, 0xe4df46d5, ((uint64_t)(local_78)));
        v4 = v1->f0x50_32;
        *(ptr_u *)local_78 = (void *)&g_14669b6a0;
        *(uint64_u *)&local_78[16] = 0x3f8000003f800000;
        *(uint64_u *)&local_78[24] = 0x3f8000003f800000;
        *(uint32_u *)&local_78[32] = v4;
        *(uint32_u *)&local_78[36] = v4;
        sub_141373140(v2, ((struct class_146696f80 *)(a2)), 0x487ffe, 0xe4df46d5, ((uint64_t)(local_78)));
    }
    return;
}

void sub_1449174f0(struct s_1449174f0_0 *a1, float a2, struct class_1466998a0 *a3, struct class_1466998a0 *a4)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7;
    uint8_t local_c8[12];
    uint8_t local_b8[60];

    a4->vt->vf19(a4, local_c8, 1);
    a4->vt->vf17(a4, local_b8);
    v1 = *(uint128_u *)&local_b8[16];
    v2 = *(uint32_u *)local_c8;
    v3 = *(uint32_u *)&local_c8[4];
    v4 = *(uint32_u *)&local_c8[8];
    a4->vt->vf17(a4, local_b8);
    v5 = v_fmuladd32x4(v_shuffle32x4(v4, v4, 0, 0, 0, 0), *(uint128_u *)&local_b8[32], v_fmuladd32x4(v_shuffle32x4(v3, v3, 0, 0, 0, 0), *(uint128_u *)&local_b8[16], v_fmul32x4(v_shuffle32x4(v2, v2, 0, 0, 0, 0), *(uint128_u *)local_b8)));
    a4->vt->vf17(a4, local_b8);
    v6 = *(uint32_u *)&local_b8[56];
    v7 = (uint128_t)as_u32(a2 - a1->f0x64_f32);
    *(uint128_t *)a3 = v_fcmp_olt32x4(v_fmuladd32x4(v_fadd32x4(v_shuffle32x4(v1, v1, 3, 3, 3, 3), u128(0x3f8000003f800000, 0x3f8000003f800000)), v_shuffle32x4(v5, v5, 2, 2, 6, 6), v_shuffle32x4(v6, v6, 0, 0, 0, 0)), v_shuffle32x4(v7, v7, 0, 0, 0, 0));
    return;
}

void sub_144917620(struct class_14669cd90 *a1, struct class_1466998a0 *a2, uint8_t a3, struct s_144917620_3 *a4, uint64_t a5)
{
    void *v1;
    uint64_t v2, v3;
    uint128_t v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22,
        v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41,
        v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55;
    uint8_t local_98[16];

    if (a3 > 3) {
        a1->f0x124_8 = 1;
        return;
    }
    v1 = (void *)a5;
    switch ((uint64_t)a3) {
    case 0:
        a2->vt->vf61(a2, local_98);
        v2 = (uint64_t)local_98;
        goto L_b7;
    case 1:
        a2->vt->vf60(a2, local_98);
        v2 = (uint64_t)local_98;
        goto L_b7;
    case 2:
        a2->vt->vf61(a2, local_98);
        v3 = (uint64_t)local_98;
        break;
    case 3:
        a2->vt->vf60(a2, local_98);
        v3 = (uint64_t)local_98;
        break;
    default:
        __unreachable();
    }
    v4 = *(uint128_t *)v3;
    v5 = *(uint128_t *)a4;
    v6 = v_shuffle32x4(v5, v5, 1, 2, 4, 7);
    v7 = v_fneg32x4(v_shuffle32x4(v5, v5, 2, 0, 5, 7));
    v8 = v_fmuladd32x4(v7, v_shuffle32x4(v4, v4, 1, 2, 4, 7), v_fmul32x4(v6, v_shuffle32x4(v4, v4, 2, 0, 5, 7)));
    v9 = v_fadd32x4(v8, v8);
    v10 = a4->f0xc_32;
    v11 = *(uint128_t *)(((char *)(v1)) + 80);
    v12 = v_fadd32x4(v_fmuladd32x4(v9, v_shuffle32x4(v10, v10, 0, 0, 0, 0), v4), v_fmuladd32x4(v7, v_shuffle32x4(v9, v9, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v9, v9, 2, 0, 5, 7), v6)));
    v13 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
    v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
    v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
    v16 = rsqrtps(v15);
    v17 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
    v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
    v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
    v20 = rsqrtps(v19);
    v21 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v20, v20), v19), u128(0x3f0000003f000000, 0x3f0000003f000000)), v20, v20);
    v22 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v16, v16), v15), u128(0x3f0000003f000000, 0x3f0000003f000000)), v16, v16), v12);
    v23 = 0;
    v24 = u128(0xbf000000bf000000, 0xbf000000bf000000);
    goto L_b8;
L_b7:
    v25 = *(uint128_t *)v2;
    v26 = *(uint128_t *)a4;
    v27 = v_shuffle32x4(v26, v26, 1, 2, 4, 7);
    v28 = v_fneg32x4(v_shuffle32x4(v26, v26, 2, 0, 5, 7));
    v29 = v_fmuladd32x4(v28, v_shuffle32x4(v25, v25, 1, 2, 4, 7), v_fmul32x4(v27, v_shuffle32x4(v25, v25, 2, 0, 5, 7)));
    v30 = v_fadd32x4(v29, v29);
    v31 = a4->f0xc_32;
    v11 = *(uint128_t *)(((char *)(v1)) + 80);
    v12 = v_fadd32x4(v_fmuladd32x4(v30, v_shuffle32x4(v31, v31, 0, 0, 0, 0), v25), v_fmuladd32x4(v28, v_shuffle32x4(v30, v30, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v30, v30, 2, 0, 5, 7), v27)));
    v32 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
    v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
    v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
    v35 = rsqrtps(v34);
    v36 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
    v37 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
    v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
    v39 = rsqrtps(v38);
    v21 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v39, v39), v38), u128(0x3f0000003f000000, 0x3f0000003f000000))), v39, v_fneg32x4(v39));
    v22 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v35, v35), v34), u128(0x3f0000003f000000, 0x3f0000003f000000)), v35, v35), v12);
    v23 = 0;
    v24 = u128(0xbf000000bf000000, 0xbf000000bf000000);
L_b8:
    v40 = v_fmul32x4(v21, v11);
    v41 = v_shuffle32x4(v_fmul32x4(v40, v22), v23, 0, 1, 2, 7);
    v42 = v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7));
    v43 = v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7));
    if ((v_fcmp_uge32x4(v_fadd32x4(v43, u128(0xbf800000bf800000, 0xbf800000bf800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x358637bd358637bd, 0x358637bd358637bd)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        v44 = u128(0x3f80000000000000, 0x0);
    } else {
        v45 = v12 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        v46 = v_shuffle32x4(v45, v45, 1, 1, 5, 5);
        v47 = (uint32_t)v45;
        v48 = v_shuffle32x4(v47, v47, 0, 0, 0, 0);
        v49 = v_shuffle32x4(v45, v45, 2, 2, 6, 6);
        v50 = v_select32x4(v_fcmp_olt32x4(v_fadd32x4(v43, u128(0x3f8000003f800000, 0x3f8000003f800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x358637bd358637bd, 0x358637bd358637bd)), v_select32x4(v_fcmp_olt32x4(v48, v46), v_select32x4(v_fcmp_olt32x4(v48, v49), 0x3f800000, u128(0x3f800000, 0x0)), v_select32x4(v_fcmp_olt32x4(v46, v49), 0x3f80000000000000, u128(0x3f800000, 0x0))), v40);
        v51 = v_shuffle32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v22, v22, 2, 0, 5, 7)), v_shuffle32x4(v50, v50, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v50, v50, 2, 0, 5, 7), v_shuffle32x4(v22, v22, 1, 2, 4, 7))), v_fadd32x4(0x3f800000, v43), 0, 1, 2, 4);
        v52 = v_fmul32x4(v51, v51);
        v53 = v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7));
        v54 = v_fadd32x4(v_shuffle32x4(v53, v53, 0, 2, 4, 6), v_shuffle32x4(v53, v53, 1, 3, 5, 7));
        v55 = rsqrtps(v54);
        v44 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v55, v55), v54), v24, v_fneg32x4(v24)), v55, v55), v51);
    }
    *(uint128_t *)(((char *)((void *)a1)) + 176) = v44;
    a1->f0x124_8 = 1;
    return;
}

struct class_1465e2ce0 *sub_144917990(struct s_140b98260_0 *a1, uint32_t a2)
{
    struct class_1465e2ce0 *v1;
    uint8_t local_28[12];

    v1 = (struct class_1465e2ce0 *)sub_1407f2880(192);
    if (v1 != NULL) {
        *(ptr_u *)local_28 = a1;
        *(uint32_u *)&local_28[8] = a2;
        ((struct class_1465e2ce0 *)(v1))->ctor(((struct s_14001b020_1 *)(local_28)));
    }
    sub_140b98260(a1, ((struct class_1465e2540 *)(v1)));
    return v1;
}

int8_t sub_1449179e0(struct s_1449179e0_0 *a1, struct class_1466998a0 *a2)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint8_t local_98[48];

    a2->vt->vf60(a2, &local_a8);
    a2->vt->vf61(a2, &local_b8);
    v1 = local_a8;
    v2 = local_b8;
    local_c8 = u128(0x3e99999a3e99999a, 0x3f3333333e99999a);
    local_d8 = v1;
    local_e8 = v2;
    v3 = a1->f0x70_32;
    v4 = a1->f0x74_32;
    v5 = a1->f0x78_32;
    a2->vt->vf17(a2, local_98, v1);
    v6 = *(uint128_t *)local_98;
    v7 = *(uint128_t *)&local_98[32];
    v8 = *(uint128_t *)&local_98[16];
    v9 = v_shuffle32x4(v6, v7, 0, 4, 1, 5);
    v10 = v_shuffle32x4(v8, 0, 0, 4, 1, 5);
    local_f8 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v5, v5, 0, 0, 0, 0)), v_shuffle32x4(v_shuffle32x4(v6, v7, 2, 6, 3, 7), v_shuffle32x4(v8, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v4, v4, 0, 0, 0, 0), v_shuffle32x4(v9, v10, 2, 6, 3, 7), v_fmul32x4(v_shuffle32x4(v9, v10, 0, 4, 1, 5), v_shuffle32x4(v3, v3, 0, 0, 0, 0)))));
    return sub_144916850(&local_f8, &local_e8, &local_d8, &local_c8, ((uint64_t)(local_98)));
}
