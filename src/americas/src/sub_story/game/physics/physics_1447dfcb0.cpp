#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1447dfcb0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/audio/audio_140008a30.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/physics/physics_140038160.h"
#include "americas/src/sub_story/game/scene/scene_14003a430.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/physics/physics_140057970.h"
#include "americas/src/sub_story/game/system/system_14005b720.h"
#include "americas/src/sub_story/game/physics/physics_140064f50.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bdeb0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/physics/physics_1400eb8f0.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_140118050.h"
#include "americas/src/sub_story/game/task/ai_140132370.h"
#include "americas/src/sub_story/game/physics/physics_14014a630.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/renderer/renderer_14015dbd0.h"
#include "americas/src/sub_story/game/audio/audio_140178600.h"
#include "americas/src/sub_story/game/audio/audio_1401a32b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1401ce460.h"
#include "americas/src/sub_story/game/physics/physics_1401ce7c0.h"
#include "americas/src/sub_story/game/peds/peds_140238170.h"
#include "americas/src/sub_story/game/renderer/renderer_14036a660.h"
#include "americas/src/sub_story/game/streaming/streaming_1404610e0.h"
#include "americas/src/sub_story/game/camera/camera_14048ec90.h"
#include "americas/src/sub_story/game/audio/audio_14050ee90.h"
#include "americas/src/sub_story/game/task/ai_14056e730.h"
#include "americas/src/sub_story/game/frontend/frontend_1406141f0.h"
#include "americas/src/sub_story/game/renderer/renderer_14072cf50.h"
#include "americas/src/sub_story/game/network/network_14079e350.h"
#include "americas/src/sub_story/game/physics/UNNAMED.h"
#include "americas/src/sub_story/game/vfx/vfx_140984280.h"
#include "americas/src/sub_story/game/scene/scene_140a7a9a0.h"
#include "americas/src/sub_story/game/audio/audio_140d6b1e0.h"
#include "americas/src/sub_story/game/physics/physics_140db6c50.h"
#include "americas/src/sub_story/game/peds/peds_140de04e0.h"
#include "americas/src/sub_story/game/physics/physics_140e9e090.h"
#include "americas/src/sub_story/game/physics/physics_140ef85a0.h"
#include "americas/src/sub_story/game/frontend/frontend_140fb0b80.h"
#include "americas/src/sub_story/game/physics/physics_140fb3160.h"
#include "americas/src/sub_story/game/physics/physics_140fb3210.h"
#include "americas/src/sub_story/game/peds/peds_140fd44a0.h"
#include "americas/src/sub_story/game/physics/physics_141052e30.h"
#include "americas/src/sub_story/game/text/text_1410fbc80.h"
#include "americas/src/sub_story/game/physics/physics_14127e9e0.h"
#include "americas/src/sub_story/game/peds/peds_1413071c0.h"
#include "americas/src/sub_story/game/audio/audio_1413acea0.h"
#include "americas/src/sub_story/game/network/network_141666900.h"
#include "americas/src/sub_story/game/network/network_141666be0.h"
#include "americas/src/sub_story/game/physics/physics_1418b26d0.h"
#include "americas/src/sub_story/game/physics/physics_1418f44e0.h"
#include "americas/src/sub_story/game/physics/physics_1419860d0.h"
#include "americas/src/sub_story/game/renderer/renderer_141991e20.h"
#include "americas/src/sub_story/game/audio/audio_141a75ac0.h"
#include "americas/src/sub_story/game/physics/physics_141b13540.h"
#include "americas/src/sub_story/game/streaming/streaming_141bfbff0.h"
#include "americas/src/sub_story/game/stats/stats_141c850f0.h"
#include "americas/src/sub_story/game/physics/physics_141cd56c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d3c930.h"
#include "americas/src/sub_story/game/physics/physics_142118260.h"
#include "americas/src/sub_story/game/physics/physics_142118880.h"
#include "americas/src/sub_story/game/physics/physics_142118ad0.h"
#include "americas/src/sub_story/game/physics/physics_142119220.h"
#include "americas/src/sub_story/game/physics/physics_142119e90.h"
#include "americas/src/sub_story/game/physics/physics_142680800.h"
#include "americas/src/sub_story/game/system/system_14431da30.h"
#include "americas/src/sub_story/game/stats/stats_1444d15f0.h"
#include "americas/src/sub_story/game/physics/physics_1447b5ba0.h"
#include "americas/src/sub_story/game/physics/physics_1447b6140.h"
#include "americas/src/sub_story/game/physics/physics_1447d3ad0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/physics/physics_144da62a0.h"
#include "americas/src/sub_story/game/streaming/streaming_144da62d0.h"
#include "americas/src/sub_story/game/renderer/renderer_144db8d90.h"
#include "americas/src/sub_story/game/peds/peds_144f6ad10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/renderer/renderer_14503ae80.h"
#include "americas/src/sub_story/game/network/network_145088850.h"
#include "americas/src/sub_story/game/physics/physics_14518c6d0.h"
#include "americas/src/sub_story/game/physics/physics_1452a5b60.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1453172d0.h"
#include "americas/src/sub_story/game/physics/physics_1453fbfb0.h"
#include "americas/src/sub_story/game/physics/physics_145434ae0.h"
#include "americas/src/sub_story/game/physics/physics_145441460.h"
#include "americas/src/sub_story/game/system/system_1454f1de0.h"
#include "americas/src/sub_story/game/physics/physics_1455d1f80.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/physics/physics_14572bd80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457d8360.h"
#include "americas/src/sub_story/game/script/script_1459b0c00.h"
#include "americas/src/sub_story/game/script/script_1459b0c50.h"
#include "americas/src/sub_story/game/physics/physics_1459b0cc0.h"
#include "americas/src/sub_story/game/task/ai_145a91ad0.h"
#include "americas/src/sub_story/game/physics/physics_145cc04e0.h"
#include "americas/src/sub_story/game/physics/physics_145f29940.h"

void sub_1447dfcb0(struct s_1447dfcb0_0 *a1)
{
    uint32_t v1, v5, v14, v25, v28, v29;
    int32_t v2;
    struct class_14667ca90 *v3, *v4, *v6, *v12, *v23;
    uint16_t v7, v21;
    float v8, v11, v20;
    uint64_t v9, v10, v15, v17, v22, v27, v30;
    uint128_t v13, v18, v19;
    void *v16, *v24, *v26, *v31, *v33;
    struct s_1447dfcb0_32 *v32;
    int64_t v34;
    uint8_t v35;

    v1 = a1->f0x20_32;
    if (__builtin_expect(!!(((uint8_t)v1 & 1) != 0), 1)) {
        return;
    }
    a1->f0x20_32 = v1 | 1;
    v2 = a1->f0x24_32;
    v3 = (struct class_14667ca90 *)a1->f0x98_64;
    if (v3 != NULL) {
        v3->f0x18_16 = 0;
        v3->f0x2c_32 = 0;
        v3->f0x3c_32 = 0;
    } else {
        v4 = (struct class_14667ca90 *)sub_144f97130(80);
        if (v4 != NULL) {
            v4->f0x18_32 = 0;
            *(uint128_u *)(((char *)((void *)v4)) + 8) = 0;
            *(v256_u *)(((char *)((void *)v4)) + 40) = v256(0, 0, 0, 0);
            v4->vt = ((struct class_14667ca90_vtbl *)((void *)&g_14667ca90));
        }
        a1->f0x98_64 = (uint64_t)v4;
        v5 = a1->f0x6c_32;
        a1->f0x6c_32 = v5 + 1;
        *(ptr_u *)(((char *)((void *)a1)) + ((uint64_t)v5 << 3) + 112) = v4;
        v3 = (struct class_14667ca90 *)a1->f0x98_64;
    }
    sub_1459b0c00(v3, 1, (uint32_t)v2);
    v6 = (struct class_14667ca90 *)a1->f0x98_64;
    v7 = v6->f0x3c_16;
    if (v2 < 1) {
        v8 = 0.0f;
    } else {
        v9 = 0;
        v10 = 0;
        v11 = 0.0f;
        do {
            v12 = (struct class_14667ca90 *)a1->f0x98_64;
            v13 = *(uint128_t *)(a1->f0x40_64 + v9);
            v14 = v12->f0x3c_32;
            if (__builtin_expect(!!(v14 == v12->f0x38_32), 0)) {
                sub_1459b0c50(((struct s_140003fc0_0 *)(((char *)((void *)v12)) + 56)), (v14 < 2 ? 1 : v14 >> 1) + v14);
                v15 = v12->f0x3c_32;
            } else {
                v15 = v14;
            }
            v16 = (void *)v12->f0x40_64;
            v17 = v10 + 1;
            v12->f0x3c_32 = v15 + 1;
            *(uint128_t *)(((char *)(v16)) + ((uint64_t)(uint32_t)v15 << 4)) = v_shuffle32x4(v13, (uint128_t)(uint32_t)v10, 0, 1, 2, 4);
            v18 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
            v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
            v8 = f32_max_x86(v11, as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7))));
            v9 = v9 + 16;
            v10 = v17;
            v11 = v8;
        } while ((uint32_t)v2 != v10);
        v6 = (struct class_14667ca90 *)a1->f0x98_64;
    }
    v20 = f32_sqrt(v8);
    v21 = v6->f0x18_16;
    if (v21 != v6->f0x1a_16) {
        v22 = v21;
        v23 = v6;
    } else {
        sub_1459b0cc0(((struct s_140145b90_0 *)(((char *)((void *)v6)) + 16)), (uint64_t)v21 + 16, v21);
        v22 = v6->f0x18_16;
        v23 = (struct class_14667ca90 *)a1->f0x98_64;
    }
    v24 = (void *)v6->f0x10_64;
    v25 = v22 + 1;
    v6->f0x18_16 = v25;
    v26 = ((char *)(v24)) + (uint64_t)(uint16_t)v22 * 24;
    *(uint16_u *)v26 = v7;
    *(uint16_u *)(((char *)(v26)) + 2) = v2;
    *(float_u *)(((char *)(v26)) + 4) = v20;
    *(uint64_u *)(((char *)(v26)) + 8) = 0xbf8000003f800000;
    *(uint64_u *)(((char *)(v26)) + 16) = 0;
    v27 = v23->vt->vf4(v23, v25);
    sub_145a91ad0(((struct s_140003fc0_0 *)(((char *)((void *)v23)) + 40)), (uint32_t)v27);
    v28 = v23->f0x2c_32;
    if (v28 != 0) {
        memset(((void *)(v23->f0x30_64)), 0, ((uint64_t)v28 << 5) + ((uint64_t)v28 << 7));
    }
    v29 = a1->f0x6c_32;
    if (v29 == 0) {
        a1->f0xf0_32 = a1->f0xf0_32 + 1;
        return;
    }
    v30 = (uint64_t)a1 + ((uint64_t)v29 << 3) + 112;
    v31 = ((char *)((void *)a1)) + 112;
    do {
        v32 = ((struct s_140086830_40 *)(*(ptr_u *)v31));
        if (((uint32_t (*)(FD_ANYARGS))VCALL(v32, 3))(v32)   != 2) goto continue_b24;
        v33 = (void *)v32->f0x28_64;
        if (((int32_t (*)(FD_ANYARGS))VCALL(v32, 4))(v32)   < 1) goto continue_b24;
        v34 = 0;
        for (;;) {
            v35 = *(uint8_t *)v33;
            *(uint8_t *)(((char *)(v33)) + 1) = 1;
            v34 = v34 + 1;
            *(uint8_t *)v33 = (v35 & 0xee) + 1;
            if (v34 < ((int32_t (*)(FD_ANYARGS))VCALL(v32, 4))(v32)) {
                v33 = ((char *)(v33)) + 128;
            } else {
                break;
            }
        }
    continue_b24:
        v31 = ((char *)(v31)) + 8;
    } while ((uint64_t)v31 != v30);
    a1->f0xf0_32 = a1->f0xf0_32 + 1;
    return;
}

void class_14667cb10::vf1()
{
    uint16_t v1;
    uint64_t v2, v5, v7, v8;
    uint32_t v3, v4;
    void *v6;

    v1 = this->f0x18_16;
    if (this->f0x1a_16 > v1) {
        if (__builtin_expect(!!(v1 != 0), 0)) {
            sub_1459b0cc0(((struct s_140145b90_0 *)(((char *)((void *)this)) + 16)), v1, v1);
        } else {
            v2 = this->f0x10_64;
            if (v2 != 0) {
                sub_144d9c130(v2);
            }
            this->f0x10_64 = 0;
            this->f0x18_32 = 0;
        }
    }
    v3 = this->f0x28_32;
    if (v3 == 0) {
        return;
    }
    v4 = this->f0x2c_32;
    if (v3 <= v4) {
        return;
    }
    if (v4 == 0) {
        v5 = this->f0x30_64;
        if (v5 != 0) {
            sub_144d9c130(v5);
        }
        this->f0x30_64 = 0;
    } else {
        v6 = (void *)sub_144d9c140(16, ((uint64_t)v4 << 5) + ((uint64_t)v4 << 7));
        v7 = this->f0x2c_32;
        memcpy(v6, ((void *)(this->f0x30_64)), (v7 << 5) + (v7 << 7));
        v8 = this->f0x30_64;
        if (v8 != 0) {
            sub_144d9c130(v8);
        }
        this->f0x30_64 = (uint64_t)v6;
    }
    this->f0x28_32 = v4;
    return;
}

void sub_1447e0000(struct s_1447e0000_0 *a1, uint8_t a2, uint64_t a3, uint64_t a4)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm13;
    uint128_t xmm12;
    uint128_t xmm11;
    uint128_t xmm10;
    uint128_t xmm9;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    uint128_t ymm10h;
    struct s_1447e0000_32 *v1;
    uint32_t v2, v19, v20, v21, v50, v61, v62, v65, v78, v81, v84, v85, v89, v111, v112, v114, v115, v118,
        v127, v188, v190, v192, v227, v238, v241, v249, v254;
    uint64_t v3, v4, v5, v6, v8, v9, v10, v13, v14, v22, v23, v24, v25, v26, v27, v28, v34, v36, v38,
        v40, v42, v44, v46, v48, v52, v53, v54, v67, v68, v86, v87, v88, v90, v91, v92, v93, v94, v97,
        v98, v100, v102, v105, v109, v110, v113, v117, v120, v121, v122, v128, v134, v142, v143, v144,
        v148, v149, v150, v152, v161, v162, v163, v164, v168, v169, v170, v172, v180, v185, v187, v193,
        v194, v197, v198, v199, v200, v201, v202, v203, v205, v208, v209, v210, v212, v214, v215, v216,
        v220, v223, v229, v230, v235, v237, v242, v247, v251, v253, v259, v260;
    struct s_1447e0000_33 *v7;
    void *v11, *v12, *v18, *v29, *v30, *v55, *v56, *v57, *v66, *v69, *v70, *v80, *v123, *v213, *v231,
        *v233, *v243, *v248, *v250, *v257, *v261;
    uint8_t v15, v16, v17, v31, v32, v72;
    uint16_t v33, v35, v37, v39, v41, v43, v45, v47, v60, v95, v96, v99, v101, v103, v104, v106, v107,
        v108, v119, v186, v189, v191, v195, v196, v204, v207, v211, v217, v222, v224, v226, v232, v236,
        v246;
    struct s_1447e0000_37 *v49;
    struct s_1447e0000_38 *v51;
    int64_t v58, v71;
    uint128_t v59, v63, v64, v74, v76, v77, v124, v131, v133, v135, v136, v137, v138, v139, v140, v141,
        v147, v151, v154, v167, v171, v240, v244, v245;
    v256_t v73, v75, v125, v126, v129, v130, v132, v145, v146, v153, v155, v156, v157, v158, v159, v160,
        v165, v166, v173, v174, v175, v176, v177, v178, v179, v181, v182, v183, v184;
    struct s_1447e0000_41 *v79;
    struct class_14667ca90 *v82, *v83;
    struct s_1447e0000_43 *v116;
    bool v206;
    struct s_1447e0000_42 *v218;
    struct s_1447e0000_44 *v219, *v221, *v239, *v252;
    float v225, v228, v234;
    struct s_1447e0000_39 *v255;
    struct s_1447e0000_40 *v256, *v258;
    uint8_t local_1b8[128];
    uint8_t local_138[104];
    uint8_t local_d0[8];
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

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    local_58 = xmm13;
    local_68 = xmm12;
    local_78 = xmm11;
    local_88 = xmm10;
    local_98 = xmm9;
    local_a8 = xmm8;
    local_b8 = xmm7;
    local_c8 = xmm6;
    v1 = (struct s_1447e0000_32 *)a1->f0x18_64;
    v2 = a1->f0x6c_32;
    v3 = (uint64_t)a1 + 112;
    v4 = v1->f0x58_16;
    *(uint64_u *)&local_138[64] = v1->f0x50_64;
    *(ptr_u *)&local_138[96] = a1;
    *(uint64_u *)&local_138[72] = v4;
    if (v2 == 0) {
        *(uint64_u *)&local_138[88] = 0;
    } else {
        v5 = (uint64_t)v2 << 3;
        *(uint64_u *)&local_138[88] = 0;
        v6 = 0;
        for (;;) {
            v7 = ((struct s_1447e0000_33 *)(*(ptr_u *)(v3 + v6)));
            if (((uint32_t (*)(FD_ANYARGS))VCALL(v7, 3))(v7)   == 2) break;
            v6 = v6 + 8;
            if (v5 == v6) {
                v4 = *(uint64_u *)&local_138[72];
                a4 = __clobbered_r9;
                ymm10h = __clobbered_ymm10h;
                goto L_b9;
            }
        }
        v8 = (uint64_t)v7 + 16;
        if (v7->f0x18_16 == 0) {
            v9 = v7->f0x8_64;
            v8 = v9 != 0 ? v9 : v8;
        }
        v4 = *(uint64_u *)&local_138[72];
        v10 = v7->f0x28_64;
        *(uint64_u *)&local_138[64] = *(uint64_u *)v8;
        *(uint64_u *)&local_138[88] = v10;
        a4 = __clobbered_r9;
        ymm10h = __clobbered_ymm10h;
    }
L_b9:
    v11 = *(ptr_u *)&local_138[88];
    if (a2 != 0) {
        if (__builtin_expect(!!(v4 == 0), 0)) {
            v12 = *(ptr_u *)(*(uint64_u *)&local_138[96] + 152);
            if (v12 == NULL) {
                return;
            }
            VCALL(v12, 4)(v12); return;
        }
        v13 = (uint32_t)v4 << 7;
        v14 = 0;
        v15 = 0;
        for (;;) {
            v16 = *(uint8_t *)(((char *)(v11)) + v14);
            if ((v16 & 0x10) != 0) break;
            v17 = v15 | v16;
            v14 = v14 + 128;
            if (v13 == v14) {
                if ((v17 & 1) == 0) {
                    v12 = *(ptr_u *)(*(uint64_u *)&local_138[96] + 152);
                    if (v12 == NULL) {
                        return;
                    }
                    VCALL(v12, 4)(v12); return;
                }
                v18 = *(ptr_u *)(*(uint64_u *)&local_138[96] + 152);
                if (v18 != NULL) {
                    if (((uint32_t (*)(FD_ANYARGS))VCALL(v18, 4))(v18, v17, v16)   == 0) {
                        a4 = __clobbered_r9;
                        ymm10h = __clobbered_ymm10h;
                        break;
                    }
                }
                v12 = *(ptr_u *)(*(uint64_u *)&local_138[96] + 152);
                if (v12 == NULL) {
                    return;
                }
                VCALL(v12, 4)(v12); return;
            }
            v15 = v17;
        }
    }
    v19 = *(uint32_u *)(*(uint64_u *)&local_138[96] + 36);
    v20 = v19 + 62;
    v21 = v19 + 31;
    *(uint64_u *)&local_138[32] = v19;
    if (v20 > 62) {
        v22 = (((uint64_t)(uint32_t)((int32_t)((int32_t)v21 > -1 ? v21 : v20) >> 5) << 2) + 15) & 0xfffffffffffffff0;
        __chkstk();
        v23 = (uint64_t)local_1b8 - v22;
        v24 = v23;
    } else {
        v23 = (uint64_t)local_1b8;
        v24 = 0;
    }
    v25 = v21 >> 5;
    if (*(uint16_u *)&local_138[32] != 0) {
        memset(((void *)(v24)), 0, (uint32_t)(uint16_t)(v21 >> 5) << 2);
        a4 = __clobbered_r9;
        ymm10h = __clobbered_ymm10h;
    }
    if (v4 == 0) {
        v26 = 0;
    } else {
        v27 = (uint32_t)v4 << 7;
        v28 = 0;
        v29 = (void *)(*(uint64_u *)&local_138[64] + 14);
        v26 = 0;
        do {
            v30 = ((char *)(v11)) + v28;
            v31 = *(uint8_t *)v30;
            a4 = (a4 & 0xffffffffffffff00) | v31;
            if ((v31 & 4) != 0) {
                v32 = ((~v31 << 4) & 0x10) | v31 | 1;
                *(uint8_t *)v30 = v32;
                a4 = ((uint64_t)(uint32_t)a4 & 0xffffffffffffff00) | v32;
            }
            if (((uint8_t)a4 & 1) != 0) {
                v33 = *(uint16_u *)(((char *)(v29)) - 14);
                v34 = v24 + ((uint64_t)((uint32_t)v33 >> 5) << 2);
                *(uint32_u *)v34 = *(uint32_u *)v34 | ((uint32_t)1 << ((uint8_t)v33 & 0x1f));
                v35 = *(uint16_u *)(((char *)(v29)) - 12);
                v36 = v24 + ((uint64_t)((uint32_t)v35 >> 5) << 2);
                *(uint32_u *)v36 = *(uint32_u *)v36 | ((uint32_t)1 << ((uint8_t)v35 & 0x1f));
                v37 = *(uint16_u *)(((char *)(v29)) - 10);
                v38 = v24 + ((uint64_t)((uint32_t)v37 >> 5) << 2);
                *(uint32_u *)v38 = *(uint32_u *)v38 | ((uint32_t)1 << ((uint8_t)v37 & 0x1f));
                v39 = *(uint16_u *)(((char *)(v29)) - 8);
                v40 = v24 + ((uint64_t)((uint32_t)v39 >> 5) << 2);
                *(uint32_u *)v40 = *(uint32_u *)v40 | ((uint32_t)1 << ((uint8_t)v39 & 0x1f));
                v41 = *(uint16_u *)(((char *)(v29)) - 6);
                v42 = v24 + ((uint64_t)((uint32_t)v41 >> 5) << 2);
                *(uint32_u *)v42 = *(uint32_u *)v42 | ((uint32_t)1 << ((uint8_t)v41 & 0x1f));
                v43 = *(uint16_u *)(((char *)(v29)) - 4);
                v44 = v24 + ((uint64_t)((uint32_t)v43 >> 5) << 2);
                *(uint32_u *)v44 = *(uint32_u *)v44 | ((uint32_t)1 << ((uint8_t)v43 & 0x1f));
                v45 = *(uint16_u *)(((char *)(v29)) - 2);
                v46 = v24 + ((uint64_t)((uint32_t)v45 >> 5) << 2);
                *(uint32_u *)v46 = *(uint32_u *)v46 | ((uint32_t)1 << ((uint8_t)v45 & 0x1f));
                v47 = *(uint16_u *)v29;
                a4 = (uint32_t)v47 >> 5;
                v48 = v24 + (a4 << 2);
                *(uint32_u *)v48 = *(uint32_u *)v48 | ((uint32_t)1 << ((uint8_t)v47 & 0x1f));
                v26 = (uint32_t)v26 + 1;
            }
            *(uint8_t *)(((char *)(v30)) + 1) = 0;
            v28 = v28 + 128;
            v29 = ((char *)(v29)) + 44;
        } while (v27 != v28);
    }
    *(uint64_u *)&local_138[80] = v26;
    *(uint64_u *)&local_138[56] = v25;
    v49 = ((struct s_140064f50_34 *)(*(ptr_u *)&local_138[96]));
    v50 = v49->f0x6c_32;
    if (v50 != 0) {
        *(ptr_u *)&local_138[48] = ((char *)((void *)v49)) + ((uint64_t)v50 << 3) + 112;
        *(v256_u *)&local_1b8[96] = v256(0x1f0000001f, 0x1f0000001f, 0x1f0000001f, 0x1f0000001f);
        *(v256_u *)&local_1b8[64] = v256(0x100000001, 0x100000001, 0x100000001, 0x100000001);
        do {
            v51 = ((struct s_1447e0000_38 *)(*(ptr_u *)v3));
            v52 = VCALL(v51, 3)(v51);
            *(uint64_u *)&local_138[40] = v3;
            if ((uint32_t)v52 != 2) {
                if (((uint32_t (*)(FD_ANYARGS))VCALL(v51, 3))(v51)   != 7) goto continue_b53;
                v53 = (uint64_t)v51 + 16;
                if (v51->f0x18_16 == 0) {
                    v54 = v51->f0x8_64;
                    v53 = v54 != 0 ? v54 : v53;
                }
                v55 = *(ptr_u *)v53;
                v56 = (void *)v51->f0x28_64;
                if (((int32_t (*)(FD_ANYARGS))VCALL(v51, 4))(v51)   < 1) goto continue_b53;
                v57 = ((char *)(v55)) + 10;
                v58 = 0;
                for (;;) {
                    v59 = v_zext16to32x4(*(uint64_u *)(((char *)(v57)) - 10));
                    v60 = *(uint16_u *)(((char *)(v57)) - 2);
                    v61 = *(uint16_u *)v57;
                    v62 = *(uint32_u *)(v24 + ((uint64_t)(v61 >> 5) << 2));
                    v63 = v_lshrv32x4(insert128(insert128(insert128((uint128_t)*(uint32_u *)(v24 + ((uint64_t)((uint32_t)v59 >> 5) << 2)), *(uint32_u *)(v24 + ((uint64_t)((uint32_t)(v59 >> 32) >> 5) << 2)), 32, 32), *(uint32_u *)(v24 + ((uint64_t)((uint32_t)(v59 >> 64) >> 5) << 2)), 64, 32), *(uint32_u *)(v24 + ((uint64_t)((uint32_t)(v59 >> 96) >> 5) << 2)), 96, 32), v59 & u128(0x1f0000001f, 0x1f0000001f)) & u128(0x100000001, 0x100000001);
                    v64 = v_add32x4(v_shuffle32x4(v63, v63, 0, 2, 4, 6), v_shuffle32x4(v63, v63, 1, 3, 5, 7));
                    v65 = (uint32_t)v_add32x4(v_shuffle32x4(v64, v64, 0, 2, 4, 6), v_shuffle32x4(v64, v64, 1, 3, 5, 7)) + ((*(uint32_u *)(v24 + ((uint64_t)((uint32_t)v60 >> 5) << 2)) >> ((uint8_t)v60 & 0x1f)) & 1) + ((v62 >> (v61 & 0x1f)) & 1);
                    if (v65 >= 3) {
                        v66 = ((char *)(v56)) + (v58 << 3);
                        *(uint8_t *)v66 = *(uint8_t *)v66 | 1;
                    }
                    v58 = v58 + 1;
                    if (v58 < ((int32_t (*)(FD_ANYARGS))VCALL(v51, 4))(v51, v62, v65)) {
                        v57 = ((char *)(v57)) + 40;
                    } else {
                        break;
                    }
                }
            } else {
                v67 = (uint64_t)v51 + 16;
                if (v51->f0x18_16 == 0) {
                    v68 = v51->f0x8_64;
                    v67 = v68 != 0 ? v68 : v67;
                }
                v69 = *(ptr_u *)v67;
                v70 = (void *)v51->f0x28_64;
                if (((int32_t (*)(FD_ANYARGS))VCALL(v51, 4))(v51)   < 1) goto continue_b53;
                v71 = 0;
                for (;;) {
                    v72 = *(uint8_t *)v70;
                    if ((v72 & 1) != 0) goto continue_b43;
                    v73 = v_zext16to32x8(*(uint128_u *)v69);
                    v74 = v_lshr32x4(extract128_256(v73, 128), 5);
                    v75 = and256(v_lshrv32x8(concat256_128(insert128(insert128(insert128((uint128_t)*(uint32_u *)(v24 + ((uint64_t)(uint32_t)v74 << 2)), *(uint32_u *)(v24 + ((uint64_t)(uint32_t)(v74 >> 32) << 2)), 32, 32), *(uint32_u *)(v24 + ((uint64_t)(uint32_t)(v74 >> 64) << 2)), 64, 32), *(uint32_u *)(v24 + ((uint64_t)(uint32_t)(v74 >> 96) << 2)), 96, 32), insert128(insert128(insert128((uint128_t)*(uint32_u *)(v24 + ((uint64_t)(trunc32_256(v73) >> 5) << 2)), *(uint32_u *)(v24 + ((uint64_t)(extract32_256(v73, 32) >> 5) << 2)), 32, 32), *(uint32_u *)(v24 + ((uint64_t)(extract32_256(v73, 64) >> 5) << 2)), 64, 32), *(uint32_u *)(v24 + ((uint64_t)(extract32_256(v73, 96) >> 5) << 2)), 96, 32)), and256(v73, *(v256_u *)&local_1b8[96])), *(v256_u *)&local_1b8[64]);
                    v76 = v_add32x4(v_shuffle32x4(extract128_256(v75, 128), trunc128_256(v75), 0, 2, 4, 6), v_shuffle32x4(extract128_256(v75, 128), trunc128_256(v75), 1, 3, 5, 7));
                    v77 = v_add32x4(v_shuffle32x4(v76, v76, 0, 2, 4, 6), v_shuffle32x4(v76, v76, 1, 3, 5, 7));
                    if ((uint32_t)v_add32x4(v_shuffle32x4(v77, v77, 0, 2, 4, 6), v_shuffle32x4(v77, v77, 1, 3, 5, 7)) >= 7) {
                        *(uint8_t *)v70 = v72 | 0x11;
                        *(uint64_u *)&local_138[80] = (uint32_t)*(uint64_u *)&local_138[80] + 1;
                    }
                continue_b43:
                    v71 = v71 + 1;
                    if (v71 < ((int32_t (*)(FD_ANYARGS))VCALL(v51, 4))(v51)) {
                        v70 = ((char *)(v70)) + 128;
                        v69 = ((char *)(v69)) + 44;
                    } else {
                        break;
                    }
                }
            }
        continue_b53:
            v3 = *(uint64_u *)&local_138[40] + 8;
        } while (v3 != *(uint64_u *)&local_138[48]);
        v4 = *(uint64_u *)&local_138[72];
        xmm7 = u128(0x100000001, 0x100000001);
        ymm10h = __clobbered_ymm10h;
    }
    v78 = *(uint64_u *)&local_138[80];
    if (__builtin_expect(!!(v78 != 0), 0)) {
        v79 = ((struct s_1447e0000_41 *)(*(ptr_u *)&local_138[96]));
        v80 = *(ptr_u *)&local_138[88];
        v81 = v79->f0x24_32;
        v82 = (struct class_14667ca90 *)v79->f0x98_64;
        if (v82 != NULL) {
            v82->f0x18_16 = 0;
            v82->f0x2c_32 = 0;
            v82->f0x3c_32 = 0;
        } else {
            v83 = (struct class_14667ca90 *)sub_144f97130(80);
            if (v83 != NULL) {
                v83->f0x18_32 = 0;
                *(uint128_u *)(((char *)((void *)v83)) + 8) = 0;
                *(v256_u *)(((char *)((void *)v83)) + 40) = v256(0, 0, 0, 0);
                v83->vt = ((struct class_14667ca90_vtbl *)((void *)&g_14667ca90));
            }
            v79 = ((struct s_1447e0000_41 *)(*(ptr_u *)&local_138[96]));
            v79->f0x98_64 = (uint64_t)v83;
            v84 = v79->f0x6c_32;
            v79->f0x6c_32 = v84 + 1;
            v78 = *(uint64_u *)&local_138[80];
            *(ptr_u *)(((char *)((void *)v79)) + ((uint64_t)v84 << 3) + 112) = v83;
            ymm10h = __clobbered_ymm10h;
        }
        v85 = v78 * 6;
        if (v85 != 0) {
            v86 = (uint64_t)v85 << 4;
            __chkstk();
            v23 = v23 - v86;
            v87 = v23;
        } else {
            v87 = 0;
        }
        *(v256_u *)local_1b8 = v256(0, 0, 0, 0);
        *(v256_u *)&local_1b8[32] = v256(0, 0, 0, 0);
        if (__builtin_expect(!!(v4 != 0), 0)) {
            *(uint64_u *)&local_138[80] = v87;
            *(uint32_u *)&local_1b8[96] = v81;
            v88 = 0;
            v89 = 0;
            do {
                if ((*(uint8_t *)(((char *)(v80)) + (v88 << 7)) & 1) == 0) goto continue_b74;
                v90 = v88 * 44 + *(uint64_u *)&local_138[64];
                v91 = 0;
                do {
                    v92 = v89;
                    v93 = v91 << 4;
                    v94 = *(int32_u *)(g_14667c014 + v93);
                    v95 = *(uint16_u *)(v90 + ((int64_t)*(int32_u *)(g_14667c010 + v93) << 1));
                    *(uint16_u *)local_d0 = v95;
                    v96 = *(uint16_u *)(v90 + (v94 << 1));
                    v97 = *(int32_u *)(g_14667c018 + v93);
                    v98 = *(int32_u *)(g_14667c01c + v93);
                    *(uint16_u *)&local_d0[2] = v96;
                    v99 = *(uint16_u *)(v90 + (v97 << 1));
                    *(uint16_u *)&local_d0[4] = v99;
                    *(uint16_u *)&local_d0[6] = *(uint16_u *)(v90 + (v98 << 1));
                    if (__builtin_expect(!!(v96 < v95), 0)) {
                        sub_14503ae80(local_d0, &local_d0[2], &local_d0[4]);
                        v100 = (uint64_t)local_d0;
                        v101 = *(uint16_u *)&local_d0[4];
                        ymm10h = __clobbered_ymm10h;
                    } else {
                        v100 = (uint64_t)&local_d0[2];
                        v101 = v99;
                    }
                    *(uint16_u *)v100 = v96;
                    if (__builtin_expect(!!(v101 < *(uint16_u *)local_d0), 1)) {
                        sub_14503ae80(local_d0, &local_d0[4], &local_d0[6]);
                        v102 = (uint64_t)local_d0;
                        ymm10h = __clobbered_ymm10h;
                    } else {
                        v103 = *(uint16_u *)&local_d0[2];
                        v102 = (uint64_t)&local_d0[4];
                        for (;;) {
                            if (v101 >= v103) break;
                            *(uint16_u *)v102 = v103;
                            v103 = *(uint16_u *)(v102 - 4);
                            v102 = v102 - 2;
                        }
                    }
                    *(uint16_u *)v102 = v101;
                    v104 = *(uint16_u *)&local_d0[6];
                    if (v104 < *(uint16_u *)local_d0) {
                        sub_14503ae80(local_d0, &local_d0[6], &local_c8);
                        v105 = (uint64_t)local_d0;
                        ymm10h = __clobbered_ymm10h;
                    } else {
                        v106 = *(uint16_u *)&local_d0[4];
                        v107 = v106;
                        v105 = (uint64_t)&local_d0[6];
                        while (v104 < v107) {
                            *(uint16_u *)v105 = v107;
                            v108 = *(uint16_u *)(v105 - 4);
                            v105 = v105 - 2;
                            v107 = v108;
                        }
                    }
                    *(uint16_u *)v105 = v104;
                    v109 = *(uint64_u *)local_d0;
                    v110 = (uint64_t)local_138 + ((uint64_t)(((uint32_t)v109 >> 5) & 7) << 2) - 128;
                    v111 = *(uint32_u *)v110;
                    v112 = v109 >> 48;
                    if ((v111 >> ((uint32_t)v109 & 0x1f)) & 1) {
                        v113 = (uint32_t)(uint8_t)(v109 >> 48) >> 5;
                        v114 = *(uint32_u *)(local_138 + (v113 << 2) - 96);
                        v115 = (uint32_t)1 << ((uint8_t)(v109 >> 48) & 0x1f);
                        if ((v114 >> (v112 & 0x1f)) & 1 && v89 != 0) {
                            v116 = ((struct s_14056f5c0_33 *)(*(ptr_u *)&local_138[80]));
                            v117 = v92 << 4;
                            while (v116->f0x0_64 != v109) {
                                if (v117 == 16) {
                                    v118 = v114;
                                    goto L_b95;
                                }
                                v116 = ((struct s_14056f5c0_33 *)(((char *)((void *)v116)) + 16));
                                v117 = v117 - 16;
                            }
                            v119 = v88;
                            v89 = v92;
                            goto continue_b96;
                        }
                        v118 = v114;
                    } else {
                        v113 = (uint32_t)(uint8_t)(v109 >> 48) >> 5;
                        v118 = *(uint32_u *)(local_138 + (v113 << 2) - 96);
                        v115 = (uint32_t)1 << ((uint8_t)(v109 >> 48) & 0x1f);
                    }
                L_b95:
                    *(uint32_u *)(local_138 + (v113 << 2) - 96) = v118 | v115;
                    *(uint32_u *)v110 = ((uint32_t)1 << ((uint8_t)v109 & 0x1f)) | v111;
                    v116 = (struct s_1447e0000_43 *)(*(uint64_u *)&local_138[80] + (v92 << 4));
                    v116->f0x0_64 = v109;
                    *(uint16_u *)(((char *)((void *)v116)) + 8) = v88;
                    v119 = 0xffff;
                    v89 = v89 + 1;
                continue_b96:
                    v116->f0xa_16 = v119;
                    v91 = v91 + 1;
                } while (v91 != 6);
            continue_b74:
                v80 = *(ptr_u *)&local_138[88];
                v88 = v88 + 1;
            } while (v88 != *(uint64_u *)&local_138[72]);
            v4 = *(uint64_u *)&local_138[72];
            v120 = v4 << 1;
            v121 = (uint32_t)(v120 + 15) & 0xfffffff0;
            __chkstk();
            v122 = v23 - v121;
            v123 = *(ptr_u *)&local_138[80];
            v124 = v_eq32x4(xmm7, xmm7);
            v125 = concat256_128(ymm10h, xmm10);
            v126 = v_eq32x8(v125, v125);
            v127 = *(uint32_u *)&local_1b8[96];
            v128 = (uint32_t)(v4 + 15) & 0xfffffff0;
            v129 = zext256_64(v4 - 1);
            v130 = v_shuffle64x4(v129, v129, 0, 0, 0, 0);
            v131 = trunc128_256(v130) ^ u128(0x8000000000000000, 0x8000000000000000);
            v132 = xor256(v130, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
            v133 = u128(0x1, 0x0);
            v134 = 0;
            v135 = u128(0x3, 0x2);
            v136 = u128(0x5, 0x4);
            v137 = u128(0x7, 0x6);
            v138 = u128(0x9, 0x8);
            v139 = u128(0xb, 0xa);
            v140 = u128(0xd, 0xc);
            v141 = u128(0xf, 0xe);
            do {
                v142 = v_truncsats32to16x4(v_sgt64x2(v133 ^ u128(0x8000000000000000, 0x8000000000000000), v131));
                v143 = v_truncsats32to16x4((((uint128_t)v142 << 64) | v142) ^ v124);
                v144 = v_truncsats16to8x8(((uint128_t)v143 << 64) | v143);
                if (((uint8_t)v144 & 1) != 0) {
                    *(uint16_u *)(v122 + (v134 << 1)) = v134;
                }
                if (((uint8_t)(v144 >> 8) & 1) != 0) {
                    *(uint16_u *)(v122 + (v134 << 1) + 2) = v134 + 1;
                }
                v145 = concat256_128(v135, v133);
                v146 = v_sgt64x4(xor256(v145, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v132);
                v147 = extract32_256(v_shuffle16x16(v146, v146, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
                v148 = v_truncsats32to16x4(v_shuffle32x4(v147, v147, 0, 0, 0, 0) ^ v124);
                if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v148 << 64) | v148) >> 16) & 1) != 0) {
                    *(uint16_u *)(v122 + (v134 << 1) + 4) = v134 + 2;
                }
                v149 = v_truncsats32to16x4(extract128_256(v146, 128));
                v150 = v_truncsats32to16x4((((uint128_t)v149 << 64) | v149) ^ v124);
                if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v150 << 64) | v150) >> 24) & 1) != 0) {
                    *(uint16_u *)(v122 + (v134 << 1) + 6) = v134 + 3;
                }
                v151 = v_sgt64x2(v136 ^ u128(0x8000000000000000, 0x8000000000000000), v131);
                v152 = v_truncsats32to16x4(v151);
                v153 = zext256_128((((uint128_t)v152 << 64) | v152) ^ v124);
                v154 = v_truncsats32to16x8(v130);
                v155 = concat256_128(v154, v_truncsats32to16x8(v_shuffle64x4(v153, v153, 1, 1, 1, 1)));
                if (((uint8_t)v_truncsats16to8x8(extract128_256(v_shuffle64x4(v155, v155, 0, 2, 1, 3), 128)) & 1) != 0) {
                    *(uint16_u *)(v122 + (v134 << 1) + 8) = v134 + 4;
                }
                v156 = zext256_128(v_shuffle16x8(v151, v151, 0, 1, 2, 3, 4, 5, 4, 6) ^ v124);
                v157 = concat256_128(v154, v_truncsats32to16x8(v_shuffle64x4(v156, v156, 1, 1, 1, 1)));
                if (((uint8_t)(v_truncsats16to8x8(extract128_256(v_shuffle64x4(v157, v157, 0, 2, 1, 3), 128)) >> 8) & 1) != 0) {
                    *(uint16_u *)(v122 + (v134 << 1) + 10) = v134 + 5;
                }
                v158 = concat256_128(v137, v136);
                v159 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(v158, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v132)), v154);
                v160 = concat256_128(v154, v_truncsats32to16x8(xor256(v_shuffle64x4(v159, v159, 0, 2, 1, 3), v126)));
                v161 = v_truncsats16to8x8(extract128_256(v_shuffle64x4(v160, v160, 0, 2, 1, 3), 128));
                if (((uint8_t)(v161 >> 16) & 1) != 0) {
                    *(uint16_u *)(v122 + (v134 << 1) + 12) = v134 + 6;
                }
                if (((uint8_t)(v161 >> 24) & 1) != 0) {
                    *(uint16_u *)(v122 + (v134 << 1) + 14) = v134 + 7;
                }
                v162 = v_truncsats32to16x4(v_sgt64x2(v138 ^ u128(0x8000000000000000, 0x8000000000000000), v131));
                v163 = v_truncsats32to16x4((((uint128_t)v162 << 64) | v162) ^ v124);
                v164 = v_truncsats16to8x8(((uint128_t)v163 << 64) | v163);
                if (((uint8_t)(v164 >> 32) & 1) != 0) {
                    *(uint16_u *)(v122 + (v134 << 1) + 16) = v134 + 8;
                }
                if (((uint8_t)(v164 >> 40) & 1) != 0) {
                    *(uint16_u *)(v122 + (v134 << 1) + 18) = v134 + 9;
                }
                v165 = concat256_128(v139, v138);
                v166 = v_sgt64x4(xor256(v165, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v132);
                v167 = extract32_256(v_shuffle16x16(v166, v166, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
                v168 = v_truncsats32to16x4(v_shuffle32x4(v167, v167, 0, 0, 0, 0) ^ v124);
                if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v168 << 64) | v168) >> 48) & 1) != 0) {
                    *(uint16_u *)(v122 + (v134 << 1) + 20) = v134 + 10;
                }
                v169 = v_truncsats32to16x4(extract128_256(v166, 128));
                v170 = v_truncsats32to16x4((((uint128_t)v169 << 64) | v169) ^ v124);
                if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v170 << 64) | v170) >> 56) & 1) != 0) {
                    *(uint16_u *)(v122 + (v134 << 1) + 22) = v134 + 11;
                }
                v171 = v_sgt64x2(v140 ^ u128(0x8000000000000000, 0x8000000000000000), v131);
                v172 = v_truncsats32to16x4(v171);
                v173 = zext256_128((((uint128_t)v172 << 64) | v172) ^ v124);
                v174 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v173, v173, 1, 1, 1, 1)), v154);
                if (((uint8_t)(v_truncsats16to8x8(extract128_256(v_shuffle64x4(v174, v174, 0, 2, 1, 3), 128)) >> 32) & 1) != 0) {
                    *(uint16_u *)(v122 + (v134 << 1) + 24) = v134 + 12;
                }
                v175 = zext256_128(v_shuffle16x8(v171, v171, 0, 1, 2, 3, 4, 5, 4, 6) ^ v124);
                v176 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v175, v175, 1, 1, 1, 1)), v154);
                if (((uint8_t)(v_truncsats16to8x8(extract128_256(v_shuffle64x4(v176, v176, 0, 2, 1, 3), 128)) >> 40) & 1) != 0) {
                    *(uint16_u *)(v122 + (v134 << 1) + 26) = v134 + 13;
                }
                v177 = concat256_128(v141, v140);
                v178 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(v177, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v132)), v154);
                v179 = concat256_128(v_truncsats32to16x8(xor256(v_shuffle64x4(v178, v178, 0, 2, 1, 3), v126)), v154);
                v180 = v_truncsats16to8x8(extract128_256(v_shuffle64x4(v179, v179, 0, 2, 1, 3), 128));
                if (((uint8_t)(v180 >> 48) & 1) != 0) {
                    *(uint16_u *)(v122 + (v134 << 1) + 28) = v134 + 14;
                }
                if (((uint8_t)(v180 >> 56) & 1) != 0) {
                    *(uint16_u *)(v122 + (v134 << 1) + 30) = v134 + 15;
                }
                v134 = v134 + 16;
                v181 = v_add64x4(v145, v256(0x10, 0x10, 0x10, 0x10));
                v182 = v_add64x4(v158, v256(0x10, 0x10, 0x10, 0x10));
                v183 = v_add64x4(v165, v256(0x10, 0x10, 0x10, 0x10));
                v184 = v_add64x4(v177, v256(0x10, 0x10, 0x10, 0x10));
                v133 = trunc128_256(v181);
                v135 = extract128_256(v181, 128);
                v136 = trunc128_256(v182);
                v137 = extract128_256(v182, 128);
                v138 = trunc128_256(v183);
                v139 = extract128_256(v183, 128);
                v140 = trunc128_256(v184);
                v141 = extract128_256(v184, 128);
            } while (v128 != v134);
            if (v89 != 0) {
                v185 = ((uint64_t)v89 << 4) + (uint64_t)v123;
                do {
                    v186 = *(uint16_u *)(((char *)(v123)) + 10);
                    if (v186 == 0xffff) goto continue_b141;
                    v187 = *(uint16_u *)(((char *)(v123)) + 8);
                    v188 = v187;
                    for (;;) {
                        v189 = *(uint16_u *)(v122 + ((uint64_t)(uint16_t)v188 << 1));
                        if ((uint16_t)v188 != v189) {
                            v188 = v189;
                        } else {
                            break;
                        }
                    }
                    v190 = v186;
                    for (;;) {
                        v191 = *(uint16_u *)(v122 + ((uint64_t)(uint16_t)v190 << 1));
                        if ((uint16_t)v190 != v191) {
                            v190 = v191;
                        } else {
                            break;
                        }
                    }
                    v192 = (uint16_t)v190 < (uint16_t)v188 ? v190 : v188;
                    *(uint16_u *)(v122 + ((uint64_t)(((uint16_t)v190 > (uint16_t)v188 ? v190 : v188) & 0xffff) << 1)) = *(uint16_u *)(v122 + ((uint64_t)(v192 & 0xffff) << 1));
                    v80 = *(ptr_u *)&local_138[88];
                    *(uint16_u *)(v122 + (v187 << 1)) = v192;
                    *(uint16_u *)(v122 + ((uint64_t)v186 << 1)) = v192;
                continue_b141:
                    v123 = ((char *)(v123)) + 16;
                } while ((uint64_t)v123 != v185);
            }
            v193 = 0;
            do {
                v194 = v122 + (v193 << 1);
                v195 = *(uint16_u *)v194;
                for (;;) {
                    v196 = *(uint16_u *)(v122 + ((uint64_t)v195 << 1));
                    if (v195 != v196) {
                        v195 = v196;
                    } else {
                        break;
                    }
                }
                *(uint16_u *)v194 = v195;
                v193 = v193 + 1;
            } while (v193 != v4);
            v197 = (uint32_t)((v4 << 2) + 15) & 0xfffffff0;
            __chkstk();
            v198 = v122 - v197;
            v199 = 0;
            v200 = 0;
            do {
                if ((*(uint8_t *)v80 & 1) != 0) {
                    v201 = v122 + (v199 << 1);
                    v202 = *(uint16_u *)v201;
                    if (v199 != v202) {
                        v203 = *(uint16_u *)(v122 + (v202 << 1));
                        v204 = v203;
                    } else {
                        v203 = (uint16_t)v200;
                        *(uint32_u *)(v198 + (v203 << 2)) = 0;
                        v204 = v200;
                        v200 = (uint32_t)(v200 + 1);
                    }
                    v205 = v198 + (v203 << 2) + 2;
                    *(uint16_u *)v201 = v204;
                    *(uint16_u *)v205 = *(uint16_u *)v205 + 1;
                } else {
                    *(uint16_u *)(v122 + (v199 << 1)) = 0xffff;
                }
                v199 = v199 + 1;
                v80 = ((char *)(v80)) + 128;
            } while (v4 != v199);
            v206 = (uint16_t)v200 != 0;
            if (v206) {
                v207 = 0;
                v208 = 0;
                do {
                    v209 = v198 + (v208 << 2);
                    *(uint16_u *)v209 = v207;
                    v210 = v209 + 2;
                    *(uint16_u *)v210 = 0;
                    v207 = v207 + *(uint16_u *)v210;
                    v208 = v208 + 1;
                } while ((uint16_t)v200 != v208);
                v211 = v200;
            } else {
                v211 = 0;
            }
            v212 = ((uint32_t)v120 + 15) & 0xfffffff0;
            __chkstk();
            *(uint64_u *)&local_1b8[64] = v198 - v212;
            v213 = *(ptr_u *)&local_138[88];
            v214 = 0;
            do {
                if (__builtin_expect(!!((*(uint8_t *)v213 & 1) != 0), 1)) {
                    v215 = v198 + ((uint64_t)*(uint16_u *)(v122 + (v214 << 1)) << 2);
                    v216 = v215 + 2;
                    v217 = *(uint16_u *)v216;
                    *(uint16_u *)(*(uint64_u *)&local_1b8[64] + ((uint64_t)v217 << 1) + ((uint64_t)*(uint16_u *)v215 << 1)) = v214;
                    *(uint16_u *)v216 = v217 + 1;
                }
                v214 = v214 + 1;
                v213 = ((char *)(v213)) + 128;
            } while (v4 != v214);
            v218 = ((struct s_1447e0000_42 *)(*(ptr_u *)&local_138[96]));
            v219 = (struct s_1447e0000_44 *)v218->f0x98_64;
            *(uint64_u *)&local_138[8] = v211;
            sub_1459b0c00(v219, v211, v127);
            if (v206) {
                *(uint64_u *)&local_138[16] = (uint32_t)*(uint16_u *)&local_138[56] << 2;
                *(uint64_u *)&local_138[56] = v198;
                v220 = 0;
                do {
                    v221 = (struct s_1447e0000_44 *)v218->f0x98_64;
                    v222 = v221->f0x3c_16;
                    if (*(uint16_u *)&local_138[32] != 0) {
                        memset(((void *)(v24)), 0, *(uint64_u *)&local_138[16]);
                        v218 = ((struct s_1447e0000_42 *)(*(ptr_u *)&local_138[96]));
                    }
                    v223 = v198 + (v220 << 2);
                    v224 = *(uint16_u *)(v223 + 2);
                    if (v224 == 0) {
                        v225 = 0.0f;
                        v226 = v222;
                        v227 = 0;
                        v228 = 0.0f;
                    } else {
                        *(uint16_u *)&local_138[48] = v222;
                        *(uint32_u *)&local_138[80] = v220 + 1;
                        *(uint64_u *)&local_138[40] = v220;
                        *(uint64_u *)&local_1b8[96] = *(uint64_u *)&local_1b8[64] + ((uint64_t)*(uint16_u *)v223 << 1);
                        v229 = 0;
                        v230 = v224;
                        v227 = 0;
                        v225 = 0.0f;
                        v228 = 0.0f;
                        do {
                            v231 = *(ptr_u *)&local_138[64];
                            v232 = *(uint16_u *)(*(uint64_u *)&local_1b8[96] + (v229 << 1));
                            *(uint8_t *)(*(uint64_u *)&local_138[88] + ((uint32_t)v232 << 7) + 1) = *(uint32_u *)&local_138[80];
                            v233 = ((char *)(v231)) + (uint64_t)v232 * 44;
                            v234 = *(float_u *)(((char *)(v233)) + 16);
                            v235 = 0;
                            do {
                                v236 = *(uint16_u *)(((char *)(v233)) + (v235 << 1));
                                v237 = v24 + ((uint64_t)((uint32_t)v236 >> 5) << 2);
                                v238 = *(uint32_u *)v237;
                                if ((v238 >> ((uint32_t)v236 & 0x1f)) & 1) goto continue_b176;
                                *(uint32_u *)v237 = ((uint32_t)1 << ((uint8_t)v236 & 0x1f)) | v238;
                                v239 = (struct s_1447e0000_44 *)v218->f0x98_64;
                                v240 = *(uint128_t *)(v218->f0x40_64 + ((uint32_t)v236 << 4));
                                v241 = v239->f0x3c_32;
                                if (__builtin_expect(!!(v241 == v239->f0x38_32), 0)) {
                                    *(uint64_u *)&local_138[24] = v230;
                                    sub_1459b0c50(((struct s_140003fc0_0 *)(((char *)((void *)v239)) + 56)), (v241 < 2 ? 1 : v241 >> 1) + v241);
                                    v242 = v239->f0x3c_32;
                                    v218 = ((struct s_1447e0000_42 *)(*(ptr_u *)&local_138[96]));
                                    v230 = *(uint64_u *)&local_138[24];
                                } else {
                                    v242 = v241;
                                }
                                v243 = (void *)v239->f0x40_64;
                                v239->f0x3c_32 = v242 + 1;
                                *(uint128_t *)(((char *)(v243)) + ((uint64_t)(uint32_t)v242 << 4)) = v_shuffle32x4(v240, (uint128_t)v236, 0, 1, 2, 4);
                                v244 = v_shuffle32x4(v_fmul32x4(v240, v240), 0, 0, 1, 2, 7);
                                v245 = v_fadd32x4(v_shuffle32x4(v244, v244, 0, 2, 4, 6), v_shuffle32x4(v244, v244, 1, 3, 5, 7));
                                v227 = v227 + 1;
                                v225 = f32_max_x86(v225, as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v245, v245, 0, 2, 4, 6), v_shuffle32x4(v245, v245, 1, 3, 5, 7))));
                            continue_b176:
                                v235 = v235 + 1;
                            } while (v235 != 8);
                            v228 = v234 + v228;
                            v229 = v229 + 1;
                        } while (v229 != v230);
                        v221 = (struct s_1447e0000_44 *)v218->f0x98_64;
                        v220 = *(uint64_u *)&local_138[40];
                        v226 = *(uint16_u *)&local_138[48];
                        v4 = *(uint64_u *)&local_138[72];
                    }
                    v246 = v221->f0x18_16;
                    if (__builtin_expect(!!(v246 == v221->f0x1a_16), 0)) {
                        sub_1459b0cc0(((struct s_140145b90_0 *)(((char *)((void *)v221)) + 16)), (uint64_t)v246 + 16, v246);
                        v247 = v221->f0x18_16;
                        v218 = ((struct s_1447e0000_42 *)(*(ptr_u *)&local_138[96]));
                    } else {
                        v247 = v246;
                    }
                    v248 = (void *)v221->f0x10_64;
                    v249 = v247 + 1;
                    v220 = v220 + 1;
                    v221->f0x18_16 = v249;
                    v250 = ((char *)(v248)) + (uint64_t)(uint16_t)v247 * 24;
                    *(uint16_u *)v250 = v226;
                    *(uint16_u *)(((char *)(v250)) + 2) = v227;
                    v198 = *(uint64_u *)&local_138[56];
                    *(float_u *)(((char *)(v250)) + 4) = f32_sqrt(v225);
                    *(float_u *)(((char *)(v250)) + 8) = v228;
                    *(uint64_u *)(((char *)(v250)) + 12) = 0xbf800000;
                    *(uint32_u *)(((char *)(v250)) + 20) = 0;
                } while (v220 != *(uint64_u *)&local_138[8]);
                v251 = v249;
            } else {
                v251 = __clobbered_rdx;
            }
        } else {
            sub_1459b0c00(((struct class_14667ca90 *)(v79->f0x98_64)), 0, v81);
            v218 = ((struct s_1447e0000_42 *)(*(ptr_u *)&local_138[96]));
            v251 = __clobbered_rdx;
        }
        v252 = (struct s_1447e0000_44 *)v218->f0x98_64;
        v253 = VCALL(v252, 4)(v252, v251, v218);
        sub_145a91ad0(((struct s_140003fc0_0 *)(((char *)((void *)v252)) + 40)), (uint32_t)v253);
        v254 = v252->f0x2c_32;
        if (v254 != 0) {
            memset(((void *)(v252->f0x30_64)), 0, ((uint64_t)v254 << 5) + ((uint64_t)v254 << 7));
        }
        v255 = ((struct s_1447e0000_39 *)(*(ptr_u *)&local_138[96]));
        v256 = (struct s_1447e0000_40 *)v255->f0x98_64;
        VCALL(v256, 4)(v256);
        v257 = *(ptr_u *)&local_138[88];
    } else {
        v255 = ((struct s_1447e0000_39 *)(*(ptr_u *)&local_138[96]));
        v257 = *(ptr_u *)&local_138[88];
        v258 = (struct s_1447e0000_40 *)v255->f0x98_64;
        if (v258 != NULL) {
            v258->f0x18_16 = 0;
            v258->f0x2c_32 = 0;
            v258->f0x3c_32 = 0;
        }
    }
    if (v4 != 0) {
        v259 = (uint32_t)v4 << 7;
        v260 = 0;
        do {
            v261 = ((char *)(v257)) + v260;
            *(uint8_t *)v261 = *(uint8_t *)v261 & 0xef;
            v260 = v260 + 128;
        } while (v259 != v260);
    }
    v255->f0xf0_32 = v255->f0xf0_32 + 1;
    return;
}

int32_t sub_1447e1210(struct s_1447e1210_0 *a1, uint32_t a2, uint32_t a3)
{
    struct s_1447e1210_32 *rdi;
    uint32_t v1;
    uint64_t v2, v3;
    int8_t v4, v5;
    void *v6;

    if ((a1->f0x20_8 & 1) != 0) {
        rdi = NULL;
    } else {
        if (a2 != 3) {
            rdi = (struct s_1447e1210_32 *)(((uint64_t)rdi & 0xffffffffffffff00) | 255);
            return (uint64_t)rdi;
        }
        v1 = a1->f0x6c_32;
        if (v1 == 0) {
            rdi = (struct s_1447e1210_32 *)(((uint64_t)rdi & 0xffffffffffffff00) | 255);
            return (uint64_t)rdi;
        }
        v2 = (uint64_t)v1 << 3;
        v3 = 0;
        for (;;) {
            rdi = ((struct s_140086830_40 *)(*(ptr_u *)(((char *)((void *)a1)) + v3 + 112)));
            if (((uint32_t (*)(FD_ANYARGS))VCALL(rdi, 3))(rdi)   == 2) break;
            v3 = v3 + 8;
            if (v2 == v3) {
                rdi = (struct s_1447e1210_32 *)(((uint64_t)rdi & 0xffffffffffffff00) | 255);
                return (uint64_t)rdi;
            }
        }
        v4 = *(uint8_t *)(rdi->f0x28_64 + ((uint64_t)a3 << 7) + 1);
        v5 = v4 - 1;
        rdi = (struct s_1447e1210_32 *)(((uint64_t)rdi & 0xffffffffffffff00) | v5);
        if (v4 != 0) {
            v6 = (void *)a1->f0x98_64;
            if (v6 != NULL) {
                if (((int32_t (*)(FD_ANYARGS))VCALL(v6, 4))(v6)   > v5) {
                    return (uint64_t)rdi;
                }
            }
        }
        rdi = (struct s_1447e1210_32 *)(((uint64_t)rdi & 0xffffffffffffff00) | 255);
    }
    return (uint64_t)rdi;
}

float sub_1447e12a0(struct s_1447e12a0_0 *a1)
{
    int32_t v1;
    uint64_t v2;
    void *v3, *v4;
    struct s_1447e12a0_32 *v5;
    struct s_1447e12a0_33 *v6;
    float v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25,
        v26, v27, v28, v29, v30, v31;

    v1 = a1->f0x6c_32;
    if (v1 < 1) {
        return 1.0f;
    }
    v2 = 14;
    do {
        v3 = ((char *)((void *)a1)) + (v2 << 3);
        v4 = *(ptr_u *)v3;
        if (((uint32_t (*)(FD_ANYARGS))VCALL(v4, 3))(v4)   != 2) {
            v5 = NULL;
        } else {
            v5 = ((struct s_14431f7b0_34 *)(*(ptr_u *)v3));
        }
        if (v2 - 13 >= (uint64_t)v1) break;
        v2 = v2 + 1;
    } while (v5 == NULL);
    if (v5 == NULL) {
        return 1.0f;
    }
    if (((int32_t (*)(FD_ANYARGS))VCALL(v5, 4))(v5)   < 1) {
        return 1.0f;
    }
    v6 = ((struct s_1447e12a0_33 *)(*(ptr_u *)v5->f0x40_64));
    v7 = v6->f0x30_f32;
    if (__builtin_expect(!!(!(v7 > 0.0f)), 0)) {
        if (3.4028235e38f > v7) {
            v8 = v7;
            v7 = 0.0f;
        } else {
            v7 = 0.0f;
            v8 = 3.4028235e38f;
        }
    } else {
        v8 = 3.4028235e38f;
    }
    v9 = v6->f0x34_f32;
    if (!(v9 > v7)) {
        if (v8 > v9) {
            v8 = v9;
        }
    } else {
        v7 = v9;
    }
    v10 = v6->f0x38_f32;
    if (!(v10 > v7)) {
        if (v8 > v10) {
            v8 = v10;
        }
    } else {
        v7 = v10;
    }
    v11 = v6->f0x3c_f32;
    if (!(v11 > v7)) {
        if (v8 > v11) {
            v8 = v11;
        }
    } else {
        v7 = v11;
    }
    v12 = v6->f0x50_f32;
    if (!(v12 > v7)) {
        if (v8 > v12) {
            v8 = v12;
        }
    } else {
        v7 = v12;
    }
    v13 = v6->f0x54_f32;
    if (!(v13 > v7)) {
        if (v8 > v13) {
            v8 = v13;
        }
    } else {
        v7 = v13;
    }
    v14 = v6->f0x58_f32;
    if (!(v14 > v7)) {
        if (v8 > v14) {
            v8 = v14;
        }
    } else {
        v7 = v14;
    }
    v15 = v6->f0x5c_f32;
    if (!(v15 > v7)) {
        if (v8 > v15) {
            v8 = v15;
        }
    } else {
        v7 = v15;
    }
    v16 = v6->f0x70_f32;
    if (!(v16 > v7)) {
        if (v8 > v16) {
            v8 = v16;
        }
    } else {
        v7 = v16;
    }
    v17 = v6->f0x74_f32;
    if (!(v17 > v7)) {
        if (v8 > v17) {
            v8 = v17;
        }
    } else {
        v7 = v17;
    }
    v18 = v6->f0x78_f32;
    if (!(v18 > v7)) {
        if (v8 > v18) {
            v8 = v18;
        }
    } else {
        v7 = v18;
    }
    v19 = v6->f0x7c_f32;
    if (!(v19 > v7)) {
        if (v8 > v19) {
            v8 = v19;
        }
    } else {
        v7 = v19;
    }
    v20 = v6->f0x90_f32;
    if (!(v20 > v7)) {
        if (v8 > v20) {
            v8 = v20;
        }
    } else {
        v7 = v20;
    }
    v21 = v6->f0x94_f32;
    if (!(v21 > v7)) {
        if (v8 > v21) {
            v8 = v21;
        }
    } else {
        v7 = v21;
    }
    v22 = v6->f0x98_f32;
    if (!(v22 > v7)) {
        if (v8 > v22) {
            v8 = v22;
        }
    } else {
        v7 = v22;
    }
    v23 = v6->f0x9c_f32;
    if (!(v23 > v7)) {
        if (v8 > v23) {
            v8 = v23;
        }
    } else {
        v7 = v23;
    }
    v24 = v6->f0xb0_f32;
    if (!(v24 > v7)) {
        if (v8 > v24) {
            v8 = v24;
        }
    } else {
        v7 = v24;
    }
    v25 = v6->f0xb4_f32;
    if (!(v25 > v7)) {
        if (v8 > v25) {
            v8 = v25;
        }
    } else {
        v7 = v25;
    }
    v26 = v6->f0xb8_f32;
    if (!(v26 > v7)) {
        if (v8 > v26) {
            v8 = v26;
        }
    } else {
        v7 = v26;
    }
    v27 = v6->f0xbc_f32;
    if (!(v27 > v7)) {
        if (v8 > v27) {
            v8 = v27;
        }
    } else {
        v7 = v27;
    }
    v28 = v6->f0xd0_f32;
    if (!(v28 > v7)) {
        if (v8 > v28) {
            v8 = v28;
        }
    } else {
        v7 = v28;
    }
    v29 = v6->f0xd4_f32;
    if (!(v29 > v7)) {
        if (v8 > v29) {
            v8 = v29;
        }
    } else {
        v7 = v29;
    }
    v30 = v6->f0xd8_f32;
    if (!(v30 > v7)) {
        if (v8 > v30) {
            v8 = v30;
        }
    } else {
        v7 = v30;
    }
    v31 = v6->f0xdc_f32;
    if (!(v31 > v7)) {
        if (v8 > v31) {
            v8 = v31;
            return v8 / v7;
        }
        v31 = v7;
    }
    v7 = v31;
    return v8 / v7;
}

void sub_1447e15f0(struct s_1447e15f0_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    uint32_t v1;

    v1 = a1->f0x20_32;
    if (((uint8_t)v1 & 1) != 0) {
        a1->f0x20_32 = v1 & 0xfffffffe;
        sub_1447dfcb0(a1); return;
    }
    sub_1447e0000(a1, 0, a3, a4); return;
}

void sub_1447e1610(void *a1)
{
    uint64_t v1, v4, v5;
    void *v2;
    struct s_144db8d90_0 *v3;
    struct s_1447e1740_0 *v6;

    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v2 = *(ptr_u *)v1;
    if (__builtin_expect(!!(v2 == NULL || *(uint64_u *)a1 == 0), 1)) {
        *(uint64_u *)a1 = 0;
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = *(ptr_u *)v1;
    }
    v3 = ((struct s_144db8d90_0 *)(*(ptr_u *)v2));
    if ((uint8_t)sub_144db8d90(v3, ((uint64_t)(a1))) == 0) {
        *(uint64_u *)a1 = 0;
        return;
    }
    v4 = *(uint64_u *)a1;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
        v5 = v4;
    } else {
        sub_1455db994();
        v3 = ((struct s_144db8d90_0 *)(*(ptr_u *)*(uint64_u *)v1));
        v5 = *(uint64_u *)a1;
    }
    v6 = (struct s_1447e1740_0 *)(v4 + sub_144da62d0(v3, v5));
    *(ptr_u *)a1 = v6;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v6 = ((struct s_1447e1740_0 *)(*(ptr_u *)a1));
    }
    if (v6 == NULL) {
        return;
    }
    sub_1447e1740(v6, ((void *)(*(uint64_u *)v1))); return;
}

struct s_1447e1740_0 *sub_1447e1740(struct s_1447e1740_0 *a1, void *a2)
{
    uint32_t v1;
    struct s_1447e1740_32 *v2;
    uint64_t v3;

    sub_144da62a0(((void *)(*(uint64_u *)a2)), ((char *)((void *)a1)) + 8);
    v1 = a1->f0x4_32;
    if (v1 != 0) {
        v2 = (struct s_1447e1740_32 *)a1->f0x8_64;
        v3 = ((uint64_t)v1 << 7) + (uint64_t)v2;
        do {
            v2->f0x0_16 = 0xffff;
            sub_144da62a0(((void *)(*(uint64_u *)a2)), ((char *)((void *)v2)) + 16);
            sub_144da62a0(((void *)(*(uint64_u *)a2)), ((char *)((void *)v2)) + 32);
            sub_144da62a0(((void *)(*(uint64_u *)a2)), ((char *)((void *)v2)) + 48);
            sub_144da62a0(((void *)(*(uint64_u *)a2)), ((char *)((void *)v2)) + 64);
            sub_144da62a0(((void *)(*(uint64_u *)a2)), ((char *)((void *)v2)) + 80);
            sub_144da62a0(((void *)(*(uint64_u *)a2)), ((char *)((void *)v2)) + 96);
            sub_140038160(((void *)(*(uint64_u *)a2)), ((char *)((void *)v2)) + 104);
            v2->f0x78_64 = 0;
            v2 = ((struct s_1447b5bf0_0 *)(((char *)((void *)v2)) + 128));
        } while ((uint64_t)v2 != v3);
    }
    sub_144da62a0(((void *)(*(uint64_u *)a2)), ((char *)((void *)a1)) + 24);
    sub_144da62a0(((void *)(*(uint64_u *)a2)), ((char *)((void *)a1)) + 48);
    return a1;
}

struct s_1447e1800_0 *sub_1447e1800(struct s_1447e1800_0 *a1, struct s_1447e1800_1 *a2)
{
    uint128_t xmm6;
    uint16_t v1, v6, v10, v16, v20, v22, v29, v50, v56, v58, v64, v85, v92, v94, v103, v105, v111, v113,
        v119, v121, v125, v127, v131, v133;
    uint64_t v2, v3, v4, v8, v9, v11, v12, v14, v18, v19, v21, v24, v25, v30, v32, v35, v38, v52, v53,
        v57, v60, v61, v65, v67, v70, v73, v87, v88, v93, v96, v97, v104, v107, v108, v112, v115, v116,
        v120, v123, v124, v126, v129, v130, v132, v135, v136, v141, v145, v149;
    void *v5, *v7, *v15, *v17, *v23, *v26, *v28, *v31, *v39, *v51, *v54, *v55, *v59, *v62, *v63, *v66,
        *v74, *v86, *v89, *v91, *v95, *v98, *v102, *v106, *v109, *v110, *v114, *v117, *v118, *v122, *v128,
        *v134, *v144, *v146, *v148, *v150;
    uint128_t v13, v27, v48, v49, v83, v84;
    v256_t v33, v34, v36, v37, v40, v41, v42, v43, v44, v45, v46, v47, v68, v69, v71, v72, v75, v76, v77,
        v78, v79, v80, v81, v82, v90, v99, v100, v101;
    struct s_1447e1800_32 *v137;
    struct s_1447e1800_33 *v138;
    uint32_t v139, v143, v147;
    struct s_1447e2410_1 *v140;
    struct s_1447e2410_0 *v142;
    uint64_t local_c0;

    a1->f0x0_64 = 0;
    a1->f0x8_32 = 0;
    v1 = a2->f0x8_16;
    if (__builtin_expect(!!(v1 != 0), 1)) {
        a1->f0x8_16 = v1;
        a1->f0xa_16 = v1;
        v2 = (uint32_t)v1 << 4;
        v3 = sub_144d9c140(16, v2);
        v4 = 0;
        do {
            v5 = (void *)(v3 + v4);
            if (v5 != NULL) {
                *(uint128_t *)v5 = 0;
            }
            v4 = v4 + 16;
        } while (v2 != v4);
        a1->f0x0_64 = v3;
        v6 = a1->f0x8_16;
        if (v6 != 0) {
            v7 = (void *)a2->f0x0_64;
            v8 = (uint32_t)v6 << 4;
            v9 = 0;
            do {
                *(uint128_t *)(v3 + v9) = *(uint128_t *)(((char *)(v7)) + v9);
                v9 = v9 + 16;
            } while (v8 != v9);
        }
    }
    a1->f0x10_64 = 0;
    a1->f0x18_32 = 0;
    v10 = a2->f0x18_16;
    if (v10 != 0) {
        a1->f0x18_16 = v10;
        a1->f0x1a_16 = v10;
        v11 = (uint32_t)v10 << 4;
        v12 = sub_144d9c140(4, v11);
        __unknown("unlifted vcvtps2ph",   0.0,   &v13);
        v14 = 0;
        do {
            v15 = (void *)(v12 + v14);
            if (v15 != NULL) {
                *(uint32_u *)(((char *)(v15)) + 8) = 0;
                *(uint16_u *)(((char *)(v15)) + 12) = v13;
                *(uint16_u *)(((char *)(v15)) + 14) = 0;
            }
            v14 = v14 + 16;
        } while (v11 != v14);
        a1->f0x10_64 = v12;
        v16 = a1->f0x18_16;
        if (v16 != 0) {
            v17 = (void *)a2->f0x10_64;
            v18 = (uint32_t)v16 << 4;
            v19 = 0;
            do {
                *(uint128_u *)(v12 + v19) = *(uint128_u *)(((char *)(v17)) + v19);
                v19 = v19 + 16;
            } while (v18 != v19);
        }
    }
    a1->f0x20_64 = 0;
    a1->f0x28_32 = 0;
    v20 = a2->f0x28_16;
    if (v20 != 0) {
        a1->f0x28_16 = v20;
        a1->f0x2a_16 = v20;
        v21 = sub_144d9c140(4, (uint64_t)v20 * 9 + (uint64_t)v20 * 18 + v20);
        a1->f0x20_64 = v21;
        v22 = a1->f0x28_16;
        if (v22 != 0) {
            v23 = (void *)a2->f0x20_64;
            v24 = (uint64_t)v22 * 9 + (uint64_t)v22 * 18 + v22;
            v25 = 0;
            for (;;) {
                v26 = ((char *)(v23)) + v25;
                v27 = *(uint128_u *)v26;
                v28 = (void *)(v21 + v25);
                *(uint128_u *)(((char *)(v28)) + 12) = *(uint128_u *)(((char *)(v26)) + 12);
                *(uint128_u *)v28 = v27;
                v25 = v25 + 28;
                if (v24 == v25) break;
            }
        }
    }
    a1->f0x30_64 = 0;
    a1->f0x38_32 = 0;
    v29 = a2->f0x38_16;
    if (v29 != 0) {
        a1->f0x38_16 = v29;
        a1->f0x3a_16 = v29;
        v30 = (uint64_t)((uint32_t)v29 << 2) * 9;
        v31 = (void *)sub_144d9c140(4, v30);
        v32 = v30 - 36;
        v33 = concat256_128(__clobbered_ymm6h, xmm6);
        v34 = v_eq32x8(v33, v33);
        v35 = (v32 / 36 + 8) & 0xfffffffffffffff8;
        v36 = zext256_64(mulhi_u64(v32, 0xe38e38e38e38e38f));
        v37 = or256(v_lshr64x4(v_shuffle64x4(v36, v36, 0, 0, 0, 0), 5), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v38 = 0;
        v39 = v31;
        do {
            v40 = v_shuffle64x4(zext256_64(v38), zext256_64(v38), 0, 0, 0, 0);
            v41 = v_shuffle64x4(zext256_64((uint64_t)v39), zext256_64((uint64_t)v39), 0, 0, 0, 0);
            v42 = v_add64x4(v41, v256(0x6c, 0x48, 0x24, 0x0));
            v43 = v_add64x4(v41, v256(0xfc, 0xd8, 0xb4, 0x90));
            v44 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v40, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v37)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v40, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v37)));
            v45 = xor256(v_shuffle64x4(v44, v44, 0, 2, 1, 3), v34);
            v46 = concat256_128(v_truncsats32to16x8(v_eq64x4(v43, v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(v42, v256(0, 0, 0, 0))));
            v47 = xor256(v_shuffle64x4(v46, v46, 0, 2, 1, 3), v34);
            v48 = (((uint128_t)v_truncsats32to16x4(extract128_256(v45, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v45))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v47, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v47)));
            if (((uint8_t)v48 & 1) != 0) {
                *(uint32_u *)(trunc64_256(v42) + 20) = 0;
            }
            v49 = v_shuffle32x4(v48, v48, 0, 2, 1, 3);
            if (((uint8_t)(v49 >> 16) & 1) != 0) {
                *(uint32_u *)(extract64_256(v42, 64) + 20) = 0;
            }
            if (((uint8_t)(v49 >> 32) & 1) != 0) {
                *(uint32_u *)(extract64_256(v42, 128) + 20) = 0;
            }
            if (((uint8_t)(v49 >> 48) & 1) != 0) {
                *(uint32_u *)(extract64_256(v42, 192) + 20) = 0;
            }
            if (((uint8_t)(v49 >> 64) & 1) != 0) {
                *(uint32_u *)(trunc64_256(v43) + 20) = 0;
            }
            if (((uint8_t)(v49 >> 80) & 1) != 0) {
                *(uint32_u *)(extract64_256(v43, 64) + 20) = 0;
            }
            if (((uint8_t)(v49 >> 96) & 1) != 0) {
                *(uint32_u *)(extract64_256(v43, 128) + 20) = 0;
            }
            if (((uint8_t)(v49 >> 112) & 1) != 0) {
                *(uint32_u *)(extract64_256(v43, 192) + 20) = 0;
            }
            v38 = v38 + 8;
            v39 = ((char *)(v39)) + 288;
        } while (v35 != v38);
        a1->f0x30_64 = (uint64_t)v31;
        v50 = a1->f0x38_16;
        if (v50 == 0) {
            xmm6 = trunc128_256(v34);
        } else {
            v51 = (void *)a2->f0x30_64;
            v52 = (uint64_t)((uint32_t)v50 << 2) * 9;
            v53 = 0;
            for (;;) {
                v54 = ((char *)(v51)) + v53;
                v55 = ((char *)(v31)) + v53;
                *(uint32_u *)(((char *)(v55)) + 32) = *(uint32_u *)(((char *)(v54)) + 32);
                *(v256_u *)v55 = *(v256_u *)v54;
                v53 = v53 + 36;
                if (v52 == v53) {
                    xmm6 = trunc128_256(v34);
                    break;
                }
            }
        }
    }
    a1->f0x40_64 = 0;
    a1->f0x48_32 = 0;
    v56 = a2->f0x48_16;
    if (v56 != 0) {
        a1->f0x48_16 = v56;
        a1->f0x4a_16 = v56;
        v57 = sub_144d9c140(4, (uint64_t)((uint32_t)v56 << 2) * 9);
        a1->f0x40_64 = v57;
        v58 = a1->f0x48_16;
        if (v58 != 0) {
            v59 = (void *)a2->f0x40_64;
            v60 = (uint64_t)((uint32_t)v58 << 2) * 9;
            v61 = 0;
            for (;;) {
                v62 = ((char *)(v59)) + v61;
                v63 = (void *)(v57 + v61);
                *(uint32_u *)(((char *)(v63)) + 32) = *(uint32_u *)(((char *)(v62)) + 32);
                *(v256_u *)v63 = *(v256_u *)v62;
                v61 = v61 + 36;
                if (v60 == v61) break;
            }
        }
    }
    a1->f0x50_64 = 0;
    a1->f0x58_32 = 0;
    v64 = a2->f0x58_16;
    if (v64 != 0) {
        v65 = (uint64_t)v64 * 44;
        a1->f0x58_16 = v64;
        a1->f0x5a_16 = v64;
        v66 = (void *)sub_144d9c140(4, v65);
        v67 = v65 - 44;
        v68 = concat256_128(__clobbered_ymm6h, xmm6);
        v69 = v_eq32x8(v68, v68);
        v70 = (v67 / 44 + 8) & 0xfffffffffffffff8;
        v71 = zext256_64(mulhi_u64(v67, 0x2e8ba2e8ba2e8ba3));
        v72 = or256(v_lshr64x4(v_shuffle64x4(v71, v71, 0, 0, 0, 0), 3), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v73 = 0;
        v74 = v66;
        do {
            v75 = v_shuffle64x4(zext256_64(v73), zext256_64(v73), 0, 0, 0, 0);
            v76 = v_shuffle64x4(zext256_64((uint64_t)v74), zext256_64((uint64_t)v74), 0, 0, 0, 0);
            v77 = v_add64x4(v76, v256(0x84, 0x58, 0x2c, 0x0));
            v78 = v_add64x4(v76, v256(0x134, 0x108, 0xdc, 0xb0));
            v79 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v75, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v72)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v75, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v72)));
            v80 = xor256(v_shuffle64x4(v79, v79, 0, 2, 1, 3), v69);
            v81 = concat256_128(v_truncsats32to16x8(v_eq64x4(v78, v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(v77, v256(0, 0, 0, 0))));
            v82 = xor256(v_shuffle64x4(v81, v81, 0, 2, 1, 3), v69);
            v83 = (((uint128_t)v_truncsats32to16x4(extract128_256(v80, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v80))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v82, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v82)));
            if (((uint8_t)v83 & 1) != 0) {
                *(uint32_u *)(trunc64_256(v77) + 28) = 0;
            }
            v84 = v_shuffle32x4(v83, v83, 0, 2, 1, 3);
            if (((uint8_t)(v84 >> 16) & 1) != 0) {
                *(uint32_u *)(extract64_256(v77, 64) + 28) = 0;
            }
            if (((uint8_t)(v84 >> 32) & 1) != 0) {
                *(uint32_u *)(extract64_256(v77, 128) + 28) = 0;
            }
            if (((uint8_t)(v84 >> 48) & 1) != 0) {
                *(uint32_u *)(extract64_256(v77, 192) + 28) = 0;
            }
            if (((uint8_t)(v84 >> 64) & 1) != 0) {
                *(uint32_u *)(trunc64_256(v78) + 28) = 0;
            }
            if (((uint8_t)(v84 >> 80) & 1) != 0) {
                *(uint32_u *)(extract64_256(v78, 64) + 28) = 0;
            }
            if (((uint8_t)(v84 >> 96) & 1) != 0) {
                *(uint32_u *)(extract64_256(v78, 128) + 28) = 0;
            }
            if (((uint8_t)(v84 >> 112) & 1) != 0) {
                *(uint32_u *)(extract64_256(v78, 192) + 28) = 0;
            }
            v73 = v73 + 8;
            v74 = ((char *)(v74)) + 352;
        } while (v70 != v73);
        a1->f0x50_64 = (uint64_t)v66;
        v85 = a1->f0x58_16;
        if (v85 != 0) {
            v86 = (void *)a2->f0x50_64;
            v87 = (uint64_t)v85 * 44;
            v88 = 0;
            for (;;) {
                v89 = ((char *)(v86)) + v88;
                v90 = *(v256_u *)v89;
                v91 = ((char *)(v66)) + v88;
                *(v256_u *)(((char *)(v91)) + 12) = *(v256_u *)(((char *)(v89)) + 12);
                *(v256_u *)v91 = v90;
                v88 = v88 + 44;
                if (v87 == v88) break;
            }
        }
    }
    a1->f0x60_64 = 0;
    a1->f0x68_32 = 0;
    v92 = a2->f0x68_16;
    if (v92 != 0) {
        a1->f0x68_16 = v92;
        a1->f0x6a_16 = v92;
        v93 = sub_144d9c140(16, (uint64_t)v92 * 112);
        a1->f0x60_64 = v93;
        v94 = a1->f0x68_16;
        if (v94 != 0) {
            v95 = (void *)a2->f0x60_64;
            v96 = (uint64_t)v94 * 112;
            v97 = 0;
            do {
                v98 = ((char *)(v95)) + v97;
                v99 = *(v256_u *)v98;
                v100 = *(v256_u *)(((char *)(v98)) + 32);
                v101 = *(v256_u *)(((char *)(v98)) + 64);
                v102 = (void *)(v93 + v97);
                *(v256_u *)(((char *)(v102)) + 80) = *(v256_u *)(((char *)(v98)) + 80);
                *(v256_u *)(((char *)(v102)) + 64) = v101;
                *(v256_u *)(((char *)(v102)) + 32) = v100;
                *(v256_u *)v102 = v99;
                v97 = v97 + 112;
            } while (v96 != v97);
        }
    }
    a1->f0x70_64 = 0;
    a1->f0x78_32 = 0;
    v103 = a2->f0x78_16;
    if (v103 != 0) {
        a1->f0x78_16 = v103;
        a1->f0x7a_16 = v103;
        v104 = sub_144d9c140(4, (uint64_t)((uint32_t)v103 << 3) * 3);
        a1->f0x70_64 = v104;
        v105 = a1->f0x78_16;
        if (v105 != 0) {
            v106 = (void *)a2->f0x70_64;
            v107 = (uint64_t)((uint32_t)v105 << 3) * 3;
            v108 = 0;
            for (;;) {
                v109 = ((char *)(v106)) + v108;
                v110 = (void *)(v104 + v108);
                *(uint64_u *)(((char *)(v110)) + 16) = *(uint64_u *)(((char *)(v109)) + 16);
                *(uint128_u *)v110 = *(uint128_u *)v109;
                v108 = v108 + 24;
                if (v107 == v108) break;
            }
        }
    }
    a1->f0x80_64 = 0;
    a1->f0x88_32 = 0;
    v111 = a2->f0x88_16;
    if (v111 != 0) {
        a1->f0x88_16 = v111;
        a1->f0x8a_16 = v111;
        v112 = sub_144d9c140(4, (uint64_t)((uint32_t)v111 << 3) * 5);
        a1->f0x80_64 = v112;
        v113 = a1->f0x88_16;
        if (v113 != 0) {
            v114 = (void *)a2->f0x80_64;
            v115 = (uint64_t)((uint32_t)v113 << 3) * 5;
            v116 = 0;
            for (;;) {
                v117 = ((char *)(v114)) + v116;
                v118 = (void *)(v112 + v116);
                *(uint64_u *)(((char *)(v118)) + 32) = *(uint64_u *)(((char *)(v117)) + 32);
                *(v256_u *)v118 = *(v256_u *)v117;
                v116 = v116 + 40;
                if (v115 == v116) break;
            }
        }
    }
    a1->f0x90_64 = 0;
    a1->f0x98_32 = 0;
    v119 = a2->f0x98_16;
    if (v119 != 0) {
        a1->f0x98_16 = v119;
        a1->f0x9a_16 = v119;
        v120 = sub_144d9c140(16, (uint32_t)v119 << 4);
        a1->f0x90_64 = v120;
        v121 = a1->f0x98_16;
        if (v121 != 0) {
            v122 = (void *)a2->f0x90_64;
            v123 = (uint32_t)v121 << 4;
            v124 = 0;
            for (;;) {
                *(uint128_t *)(v120 + v124) = *(uint128_t *)(((char *)(v122)) + v124);
                v124 = v124 + 16;
                if (v123 == v124) break;
            }
        }
    }
    a1->f0xa0_64 = 0;
    a1->f0xa8_32 = 0;
    v125 = a2->f0xa8_16;
    if (v125 != 0) {
        a1->f0xa8_16 = v125;
        a1->f0xaa_16 = v125;
        v126 = sub_144d9c140(4, (uint32_t)v125 << 2);
        a1->f0xa0_64 = v126;
        v127 = a1->f0xa8_16;
        if (v127 != 0) {
            v128 = (void *)a2->f0xa0_64;
            v129 = (uint32_t)v127 << 2;
            v130 = 0;
            do {
                *(uint32_u *)(v126 + v130) = *(uint32_u *)(((char *)(v128)) + v130);
                v130 = v130 + 4;
            } while (v129 != v130);
        }
    }
    a1->f0xb0_64 = 0;
    a1->f0xb8_32 = 0;
    v131 = a2->f0xb8_16;
    if (v131 != 0) {
        a1->f0xb8_16 = v131;
        a1->f0xba_16 = v131;
        v132 = sub_144d9c140(4, (uint32_t)v131 << 2);
        a1->f0xb0_64 = v132;
        v133 = a1->f0xb8_16;
        if (v133 != 0) {
            v134 = (void *)a2->f0xb0_64;
            v135 = (uint32_t)v133 << 2;
            v136 = 0;
            do {
                *(uint32_u *)(v132 + v136) = *(uint32_u *)(((char *)(v134)) + v136);
                v136 = v136 + 4;
            } while (v135 != v136);
        }
    }
    a1->f0xd0_64 = a2->f0xd0_64;
    *(uint128_u *)(((char *)((void *)a1)) + 192) = *(uint128_u *)(((char *)((void *)a2)) + 192);
    *(uint128_u *)&a1->f0xd8_64 = 0;
    a1->f0xe8_64 = a2->f0xe8_64;
    a1->f0xf0_32 = 0;
    a1->f0xf4_32 = a2->f0xf4_32;
    a1->f0xfb_8 = a2->f0xfb_8;
    a1->f0x118_32 = a2->f0x118_32;
    v137 = (struct s_1447e1800_32 *)a2->f0xd8_64;
    if (v137 == NULL) {
        return a1;
    }
    v138 = (struct s_1447e1800_33 *)sub_144f97130(64);
    if (v138 == NULL) {
        a1->f0xd8_64 = (uint64_t)v138;
        return a1;
    }
    *(uint128_u *)v138 = 0;
    v139 = v137->f0x4_32;
    if (v139 != 0) {
        v140 = (struct s_1447e2410_1 *)v137->f0x8_64;
        local_c0 = (uint64_t)&a1->f0xd8_64;
        v141 = (uint64_t)v139 << 7;
        v142 = (struct s_1447e2410_0 *)sub_144d9c140(8, v141);
        v138->f0x8_64 = (uint64_t)v142;
        if (__builtin_expect(!!(v142 == NULL), 1)) {
            __trap("bp");
        }
        v138->f0x0_32 = v139;
        do {
            if (v142 != NULL) {
                sub_1447e2410(v142, v140);
            }
            v142 = ((struct s_1447e2410_0 *)(((char *)((void *)v142)) + 128));
            v140 = ((struct s_1447e2410_1 *)(((char *)((void *)v140)) + 128));
            v141 = v141 - 128;
        } while (v141 != 0);
        v138->f0x4_32 = v139;
    }
    *(uint128_u *)&v138->f0x10_32 = 0;
    v143 = v137->f0x14_32;
    if (v143 != 0) {
        v144 = (void *)v137->f0x18_64;
        v145 = (uint64_t)v143 << 1;
        v146 = (void *)sub_144d9c140(2, v145);
        v138->f0x18_64 = (uint64_t)v146;
        if (v146 == NULL) {
            __trap("bp");
        }
        v138->f0x10_32 = v143;
        memcpy(v146, v144, v145);
        v138->f0x14_32 = v143;
    }
    v138->f0x20_16 = v137->f0x20_16;
    *(uint128_u *)&v138->f0x28_32 = 0;
    v147 = v137->f0x2c_32;
    if (v147 != 0) {
        v148 = (void *)v137->f0x30_64;
        v149 = (uint64_t)v147 << 1;
        v150 = (void *)sub_144d9c140(2, v149);
        v138->f0x30_64 = (uint64_t)v150;
        if (v150 == NULL) {
            __trap("bp");
        }
        v138->f0x28_32 = v147;
        memcpy(v150, v148, v149);
        v138->f0x2c_32 = v147;
    }
    v138->f0x38_64 = v137->f0x38_64;
    a1->f0xd8_64 = (uint64_t)v138;
    return a1;
}

struct s_1447e2410_0 *sub_1447e2410(struct s_1447e2410_0 *a1, struct s_1447e2410_1 *a2)
{
    uint32_t v1, v6, v9, v13, v17, v21;
    void *v2, *v4, *v5, *v7, *v10, *v12, *v14, *v16, *v18, *v20, *v22, *v24, *v30, *v32;
    uint64_t v3, v8, v11, v15, v19, v23, v26, v27, v29, v33, v34;
    uint16_t v25, v31;
    uint128_t v28;

    a1->f0x0_16 = a2->f0x0_16;
    *(uint128_u *)&a1->f0x8_32 = 0;
    v1 = a2->f0xc_32;
    if (v1 != 0) {
        v3 = (uint64_t)v1 << 1;
        v2 = (void *)a2->f0x10_64;
        v4 = (void *)sub_144d9c140(2, v3);
        a1->f0x10_64 = (uint64_t)v4;
        if (v4 == NULL) {
            __trap("bp");
        }
        a1->f0x8_32 = v1;
        memcpy(v4, v2, v3);
        a1->f0xc_32 = v1;
    }
    v5 = ((char *)((void *)a1)) + 24;
    *(uint128_u *)v5 = 0;
    v6 = a2->f0x1c_32;
    if (__builtin_expect(!!(v6 != 0), 0)) {
        v8 = (uint64_t)v6 << 2;
        v7 = (void *)a2->f0x20_64;
        sub_1457d8360(((struct s_140058f30_0 *)(v5)), v6);
        memcpy(((void *)(a1->f0x20_64)), v7, v8);
        a1->f0x1c_32 = v6;
    }
    *(uint128_u *)&a1->f0x28_32 = 0;
    v9 = a2->f0x2c_32;
    if (v9 != 0) {
        v11 = (uint64_t)v9 << 4;
        v10 = (void *)a2->f0x30_64;
        v12 = (void *)sub_144d9c140(4, v11);
        a1->f0x30_64 = (uint64_t)v12;
        if (v12 == NULL) {
            __trap("bp");
        }
        a1->f0x28_32 = v9;
        memcpy(v12, v10, v11);
        a1->f0x2c_32 = v9;
    }
    *(uint128_u *)&a1->f0x38_32 = 0;
    v13 = a2->f0x3c_32;
    if (v13 != 0) {
        v15 = (uint64_t)v13 * 9 + (uint64_t)v13 * 18 + v13;
        v14 = (void *)a2->f0x40_64;
        v16 = (void *)sub_144d9c140(4, v15);
        a1->f0x40_64 = (uint64_t)v16;
        if (v16 == NULL) {
            __trap("bp");
        }
        a1->f0x38_32 = v13;
        memcpy(v16, v14, v15);
        a1->f0x3c_32 = v13;
    }
    *(uint128_u *)&a1->f0x48_32 = 0;
    v17 = a2->f0x4c_32;
    if (v17 != 0) {
        v19 = ((uint64_t)v17 << 1) + ((uint64_t)v17 << 3);
        v18 = (void *)a2->f0x50_64;
        v20 = (void *)sub_144d9c140(2, v19);
        a1->f0x50_64 = (uint64_t)v20;
        if (v20 == NULL) {
            __trap("bp");
        }
        a1->f0x48_32 = v17;
        memcpy(v20, v18, v19);
        a1->f0x4c_32 = v17;
    }
    *(uint128_u *)&a1->f0x58_32 = 0;
    v21 = a2->f0x5c_32;
    if (v21 != 0) {
        v23 = (uint64_t)v21 << 4;
        v22 = (void *)a2->f0x60_64;
        v24 = (void *)sub_144d9c140(4, v23);
        a1->f0x60_64 = (uint64_t)v24;
        if (v24 == NULL) {
            __trap("bp");
        }
        a1->f0x58_32 = v21;
        memcpy(v24, v22, v23);
        a1->f0x5c_32 = v21;
    }
    a1->f0x68_64 = 0;
    a1->f0x70_32 = 0;
    v25 = a2->f0x70_16;
    if (v25 == 0) {
        a1->f0x78_64 = a2->f0x78_64;
        return a1;
    }
    a1->f0x70_16 = v25;
    a1->f0x72_16 = v25;
    v26 = (uint32_t)v25 << 4;
    v27 = sub_144d9c140(4, v26);
    __unknown("unlifted vcvtps2ph",   0.0,   &v28);
    v29 = 0;
    do {
        v30 = (void *)(v27 + v29);
        if (v30 != NULL) {
            *(uint32_u *)(((char *)(v30)) + 8) = 0;
            *(uint16_u *)(((char *)(v30)) + 12) = v28;
            *(uint16_u *)(((char *)(v30)) + 14) = 0;
        }
        v29 = v29 + 16;
    } while (v26 != v29);
    a1->f0x68_64 = v27;
    v31 = a1->f0x70_16;
    if (v31 != 0) {
        v32 = (void *)a2->f0x68_64;
        v33 = (uint32_t)v31 << 4;
        v34 = 0;
        do {
            *(uint128_u *)(v27 + v34) = *(uint128_u *)(((char *)(v32)) + v34);
            v34 = v34 + 16;
        } while (v33 != v34);
    }
    a1->f0x78_64 = a2->f0x78_64;
    return a1;
}

void sub_1447e26d0(struct s_1447e26d0_0 *a1, struct s_1447e26d0_1 *a2)
{
    uint128_t xmm6;
    uint16_t v1, v2, v3, v4, v13, v14, v15, v16, v27, v28, v29, v30, v57, v58, v59, v60, v68, v69, v70,
        v71, v99, v100, v101, v102, v113, v114, v115, v116, v124, v125, v126, v127, v135, v136, v137,
        v138, v144, v145, v146, v147, v153, v154, v155, v156;
    uint64_t v5, v6, v7, v8, v11, v12, v17, v18, v19, v20, v22, v23, v31, v32, v34, v37, v40, v53, v54,
        v61, v62, v64, v65, v72, v73, v75, v78, v81, v94, v95, v103, v104, v106, v107, v117, v118, v120,
        v121, v128, v129, v131, v132, v139, v140, v142, v143, v148, v149, v151, v152, v157, v158, v160,
        v161, v166, v170, v174;
    void *v9, *v10, *v21, *v24, *v26, *v33, *v41, *v52, *v55, *v56, *v63, *v66, *v67, *v74, *v82, *v93,
        *v96, *v98, *v105, *v108, *v112, *v119, *v122, *v123, *v130, *v133, *v134, *v141, *v150, *v159,
        *v169, *v171, *v173, *v175;
    uint128_t v25, v50, v51, v91, v92;
    v256_t v35, v36, v38, v39, v42, v43, v44, v45, v46, v47, v48, v49, v76, v77, v79, v80, v83, v84, v85,
        v86, v87, v88, v89, v90, v97, v109, v110, v111;
    struct s_1447e26d0_32 *v162;
    struct s_1447e26d0_33 *v163;
    uint32_t v164, v168, v172;
    struct s_1447e2410_1 *v165;
    struct s_1447e2410_0 *v167;

    if ((void *)a1 == a2) {
        sub_145090a80(((struct s_140123730_33 *)(((char *)((void *)a1)) + 16)), ((struct s_140040120_33 *)(((char *)((void *)a2)) + 16)));
    } else {
        v2 = a2->f0x8_16;
        v1 = a1->f0x8_16;
        if (__builtin_expect(!!(v1 == v2 || a1->f0xa_16 == 0), 0)) {
            v3 = v1;
            v4 = v2;
        } else {
            v5 = a1->f0x0_64;
            if (v5 == 0) {
                v3 = v1;
                v4 = v2;
            } else {
                sub_144d9c130(v5);
                v3 = a1->f0x8_16;
                v4 = a2->f0x8_16;
            }
        }
        if (__builtin_expect(!!(v3 == v4), 0)) {
            v6 = a1->f0x0_64;
        } else {
            a1->f0x8_16 = v4;
            a1->f0xa_16 = v4;
            if (v4 == 0) {
                a1->f0x0_64 = 0;
                goto L_b15;
            }
            v7 = (uint32_t)v4 << 4;
            v6 = sub_144d9c140(16, v7);
            v8 = 0;
            do {
                v9 = (void *)(v6 + v8);
                if (v9 != NULL) {
                    *(uint128_t *)v9 = 0;
                }
                v8 = v8 + 16;
            } while (v7 != v8);
            a1->f0x0_64 = v6;
            v4 = a1->f0x8_16;
        }
        if (v4 != 0) {
            v10 = (void *)a2->f0x0_64;
            v11 = (uint32_t)v4 << 4;
            v12 = 0;
            do {
                *(uint128_t *)(v6 + v12) = *(uint128_t *)(((char *)(v10)) + v12);
                v12 = v12 + 16;
            } while (v11 != v12);
        }
    L_b15:
        sub_145090a80(((struct s_140123730_33 *)(((char *)((void *)a1)) + 16)), ((struct s_140040120_33 *)(((char *)((void *)a2)) + 16)));
        v14 = a2->f0x28_16;
        v13 = a1->f0x28_16;
        if (v13 == v14 || a1->f0x2a_16 == 0) {
            v15 = v13;
            v16 = v14;
        } else {
            v17 = a1->f0x20_64;
            if (v17 == 0) {
                v15 = v13;
                v16 = v14;
            } else {
                sub_144d9c130(v17);
                v15 = a1->f0x28_16;
                v16 = a2->f0x28_16;
            }
        }
        if (v15 != v16) {
            a1->f0x28_16 = v16;
            a1->f0x2a_16 = v16;
            if (v16 == 0) {
                a1->f0x20_64 = 0;
                goto L_b22;
            }
            v18 = v16;
            v19 = sub_144d9c140(4, v18 * 9 + v18 * 18 + v18);
            a1->f0x20_64 = v19;
            v16 = a1->f0x28_16;
        } else {
            v19 = a1->f0x20_64;
        }
        if (v16 != 0) {
            v20 = v16;
            v21 = (void *)a2->f0x20_64;
            v22 = v20 * 9 + v20 * 18 + v20;
            v23 = 0;
            for (;;) {
                v24 = ((char *)(v21)) + v23;
                v25 = *(uint128_u *)v24;
                v26 = (void *)(v19 + v23);
                *(uint128_u *)(((char *)(v26)) + 12) = *(uint128_u *)(((char *)(v24)) + 12);
                *(uint128_u *)v26 = v25;
                v23 = v23 + 28;
                if (v22 == v23) break;
            }
        }
    L_b22:
        v28 = a2->f0x38_16;
        v27 = a1->f0x38_16;
        if (v27 == v28 || a1->f0x3a_16 == 0) {
            v29 = v27;
            v30 = v28;
        } else {
            v31 = a1->f0x30_64;
            if (v31 == 0) {
                v29 = v27;
                v30 = v28;
            } else {
                sub_144d9c130(v31);
                v29 = a1->f0x38_16;
                v30 = a2->f0x38_16;
            }
        }
        if (v29 != v30) {
            a1->f0x38_16 = v30;
            a1->f0x3a_16 = v30;
            if (v30 == 0) {
                a1->f0x30_64 = 0;
                goto L_b29;
            }
            v32 = (uint64_t)((uint32_t)v30 << 2) * 9;
            v33 = (void *)sub_144d9c140(4, v32);
            v34 = v32 - 36;
            v35 = concat256_128(__clobbered_ymm6h, xmm6);
            v36 = v_eq32x8(v35, v35);
            v37 = (v34 / 36 + 8) & 0xfffffffffffffff8;
            v38 = zext256_64(mulhi_u64(v34, 0xe38e38e38e38e38f));
            v39 = or256(v_lshr64x4(v_shuffle64x4(v38, v38, 0, 0, 0, 0), 5), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
            v40 = 0;
            v41 = v33;
            do {
                v42 = v_shuffle64x4(zext256_64(v40), zext256_64(v40), 0, 0, 0, 0);
                v43 = v_shuffle64x4(zext256_64((uint64_t)v41), zext256_64((uint64_t)v41), 0, 0, 0, 0);
                v44 = v_add64x4(v43, v256(0x6c, 0x48, 0x24, 0x0));
                v45 = v_add64x4(v43, v256(0xfc, 0xd8, 0xb4, 0x90));
                v46 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v42, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v39)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v42, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v39)));
                v47 = xor256(v_shuffle64x4(v46, v46, 0, 2, 1, 3), v36);
                v48 = concat256_128(v_truncsats32to16x8(v_eq64x4(v45, v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(v44, v256(0, 0, 0, 0))));
                v49 = xor256(v_shuffle64x4(v48, v48, 0, 2, 1, 3), v36);
                v50 = (((uint128_t)v_truncsats32to16x4(extract128_256(v47, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v47))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v49, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v49)));
                if (((uint8_t)v50 & 1) != 0) {
                    *(uint32_u *)(trunc64_256(v44) + 20) = 0;
                }
                v51 = v_shuffle32x4(v50, v50, 0, 2, 1, 3);
                if (((uint8_t)(v51 >> 16) & 1) != 0) {
                    *(uint32_u *)(extract64_256(v44, 64) + 20) = 0;
                }
                if (((uint8_t)(v51 >> 32) & 1) != 0) {
                    *(uint32_u *)(extract64_256(v44, 128) + 20) = 0;
                }
                if (((uint8_t)(v51 >> 48) & 1) != 0) {
                    *(uint32_u *)(extract64_256(v44, 192) + 20) = 0;
                }
                if (((uint8_t)(v51 >> 64) & 1) != 0) {
                    *(uint32_u *)(trunc64_256(v45) + 20) = 0;
                }
                if (((uint8_t)(v51 >> 80) & 1) != 0) {
                    *(uint32_u *)(extract64_256(v45, 64) + 20) = 0;
                }
                if (((uint8_t)(v51 >> 96) & 1) != 0) {
                    *(uint32_u *)(extract64_256(v45, 128) + 20) = 0;
                }
                if (((uint8_t)(v51 >> 112) & 1) != 0) {
                    *(uint32_u *)(extract64_256(v45, 192) + 20) = 0;
                }
                v40 = v40 + 8;
                v41 = ((char *)(v41)) + 288;
            } while (v37 != v40);
            a1->f0x30_64 = (uint64_t)v33;
            v30 = a1->f0x38_16;
            xmm6 = trunc128_256(v36);
        } else {
            v33 = (void *)a1->f0x30_64;
        }
        if (v30 != 0) {
            v52 = (void *)a2->f0x30_64;
            v53 = (uint64_t)((uint32_t)v30 << 2) * 9;
            v54 = 0;
            for (;;) {
                v55 = ((char *)(v52)) + v54;
                v56 = ((char *)(v33)) + v54;
                *(uint32_u *)(((char *)(v56)) + 32) = *(uint32_u *)(((char *)(v55)) + 32);
                *(v256_u *)v56 = *(v256_u *)v55;
                v54 = v54 + 36;
                if (v53 == v54) break;
            }
        }
    L_b29:
        v58 = a2->f0x48_16;
        v57 = a1->f0x48_16;
        if (v57 == v58 || a1->f0x4a_16 == 0) {
            v59 = v57;
            v60 = v58;
        } else {
            v61 = a1->f0x40_64;
            if (v61 == 0) {
                v59 = v57;
                v60 = v58;
            } else {
                sub_144d9c130(v61);
                v59 = a1->f0x48_16;
                v60 = a2->f0x48_16;
            }
        }
        if (v59 != v60) {
            a1->f0x48_16 = v60;
            a1->f0x4a_16 = v60;
            if (v60 == 0) {
                a1->f0x40_64 = 0;
                goto L_b36;
            }
            v62 = sub_144d9c140(4, (uint64_t)((uint32_t)v60 << 2) * 9);
            a1->f0x40_64 = v62;
            v60 = a1->f0x48_16;
        } else {
            v62 = a1->f0x40_64;
        }
        if (v60 != 0) {
            v63 = (void *)a2->f0x40_64;
            v64 = (uint64_t)((uint32_t)v60 << 2) * 9;
            v65 = 0;
            for (;;) {
                v66 = ((char *)(v63)) + v65;
                v67 = (void *)(v62 + v65);
                *(uint32_u *)(((char *)(v67)) + 32) = *(uint32_u *)(((char *)(v66)) + 32);
                *(v256_u *)v67 = *(v256_u *)v66;
                v65 = v65 + 36;
                if (v64 == v65) break;
            }
        }
    L_b36:
        v69 = a2->f0x58_16;
        v68 = a1->f0x58_16;
        if (v68 == v69 || a1->f0x5a_16 == 0) {
            v70 = v68;
            v71 = v69;
        } else {
            v72 = a1->f0x50_64;
            if (v72 == 0) {
                v70 = v68;
                v71 = v69;
            } else {
                sub_144d9c130(v72);
                v70 = a1->f0x58_16;
                v71 = a2->f0x58_16;
            }
        }
        if (v70 != v71) {
            a1->f0x58_16 = v71;
            a1->f0x5a_16 = v71;
            if (v71 == 0) {
                a1->f0x50_64 = 0;
                goto L_b43;
            }
            v73 = (uint64_t)v71 * 44;
            v74 = (void *)sub_144d9c140(4, v73);
            v75 = v73 - 44;
            v76 = concat256_128(__clobbered_ymm6h, xmm6);
            v77 = v_eq32x8(v76, v76);
            v78 = (v75 / 44 + 8) & 0xfffffffffffffff8;
            v79 = zext256_64(mulhi_u64(v75, 0x2e8ba2e8ba2e8ba3));
            v80 = or256(v_lshr64x4(v_shuffle64x4(v79, v79, 0, 0, 0, 0), 3), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
            v81 = 0;
            v82 = v74;
            do {
                v83 = v_shuffle64x4(zext256_64(v81), zext256_64(v81), 0, 0, 0, 0);
                v84 = v_shuffle64x4(zext256_64((uint64_t)v82), zext256_64((uint64_t)v82), 0, 0, 0, 0);
                v85 = v_add64x4(v84, v256(0x84, 0x58, 0x2c, 0x0));
                v86 = v_add64x4(v84, v256(0x134, 0x108, 0xdc, 0xb0));
                v87 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v83, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v80)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v83, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v80)));
                v88 = xor256(v_shuffle64x4(v87, v87, 0, 2, 1, 3), v77);
                v89 = concat256_128(v_truncsats32to16x8(v_eq64x4(v86, v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(v85, v256(0, 0, 0, 0))));
                v90 = xor256(v_shuffle64x4(v89, v89, 0, 2, 1, 3), v77);
                v91 = (((uint128_t)v_truncsats32to16x4(extract128_256(v88, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v88))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v90, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v90)));
                if (((uint8_t)v91 & 1) != 0) {
                    *(uint32_u *)(trunc64_256(v85) + 28) = 0;
                }
                v92 = v_shuffle32x4(v91, v91, 0, 2, 1, 3);
                if (((uint8_t)(v92 >> 16) & 1) != 0) {
                    *(uint32_u *)(extract64_256(v85, 64) + 28) = 0;
                }
                if (((uint8_t)(v92 >> 32) & 1) != 0) {
                    *(uint32_u *)(extract64_256(v85, 128) + 28) = 0;
                }
                if (((uint8_t)(v92 >> 48) & 1) != 0) {
                    *(uint32_u *)(extract64_256(v85, 192) + 28) = 0;
                }
                if (((uint8_t)(v92 >> 64) & 1) != 0) {
                    *(uint32_u *)(trunc64_256(v86) + 28) = 0;
                }
                if (((uint8_t)(v92 >> 80) & 1) != 0) {
                    *(uint32_u *)(extract64_256(v86, 64) + 28) = 0;
                }
                if (((uint8_t)(v92 >> 96) & 1) != 0) {
                    *(uint32_u *)(extract64_256(v86, 128) + 28) = 0;
                }
                if (((uint8_t)(v92 >> 112) & 1) != 0) {
                    *(uint32_u *)(extract64_256(v86, 192) + 28) = 0;
                }
                v81 = v81 + 8;
                v82 = ((char *)(v82)) + 352;
            } while (v78 != v81);
            a1->f0x50_64 = (uint64_t)v74;
            v71 = a1->f0x58_16;
        } else {
            v74 = (void *)a1->f0x50_64;
        }
        if (v71 != 0) {
            v93 = (void *)a2->f0x50_64;
            v94 = (uint64_t)v71 * 44;
            v95 = 0;
            for (;;) {
                v96 = ((char *)(v93)) + v95;
                v97 = *(v256_u *)v96;
                v98 = ((char *)(v74)) + v95;
                *(v256_u *)(((char *)(v98)) + 12) = *(v256_u *)(((char *)(v96)) + 12);
                *(v256_u *)v98 = v97;
                v95 = v95 + 44;
                if (v94 == v95) break;
            }
        }
    L_b43:
        v100 = a2->f0x68_16;
        v99 = a1->f0x68_16;
        if (v99 == v100 || a1->f0x6a_16 == 0) {
            v101 = v99;
            v102 = v100;
        } else {
            v103 = a1->f0x60_64;
            if (v103 == 0) {
                v101 = v99;
                v102 = v100;
            } else {
                sub_144d9c130(v103);
                v101 = a1->f0x68_16;
                v102 = a2->f0x68_16;
            }
        }
        if (v101 != v102) {
            a1->f0x68_16 = v102;
            a1->f0x6a_16 = v102;
            if (v102 == 0) {
                a1->f0x60_64 = 0;
                goto L_b57;
            }
            v104 = sub_144d9c140(16, (uint64_t)v102 * 112);
            a1->f0x60_64 = v104;
            v102 = a1->f0x68_16;
        } else {
            v104 = a1->f0x60_64;
        }
        if (v102 != 0) {
            v105 = (void *)a2->f0x60_64;
            v106 = (uint64_t)v102 * 112;
            v107 = 0;
            do {
                v108 = ((char *)(v105)) + v107;
                v109 = *(v256_u *)v108;
                v110 = *(v256_u *)(((char *)(v108)) + 32);
                v111 = *(v256_u *)(((char *)(v108)) + 64);
                v112 = (void *)(v104 + v107);
                *(v256_u *)(((char *)(v112)) + 80) = *(v256_u *)(((char *)(v108)) + 80);
                *(v256_u *)(((char *)(v112)) + 64) = v111;
                *(v256_u *)(((char *)(v112)) + 32) = v110;
                *(v256_u *)v112 = v109;
                v107 = v107 + 112;
            } while (v106 != v107);
        }
    L_b57:
        v114 = a2->f0x78_16;
        v113 = a1->f0x78_16;
        if (v113 == v114 || a1->f0x7a_16 == 0) {
            v115 = v113;
            v116 = v114;
        } else {
            v117 = a1->f0x70_64;
            if (v117 == 0) {
                v115 = v113;
                v116 = v114;
            } else {
                sub_144d9c130(v117);
                v115 = a1->f0x78_16;
                v116 = a2->f0x78_16;
            }
        }
        if (v115 != v116) {
            a1->f0x78_16 = v116;
            a1->f0x7a_16 = v116;
            if (v116 == 0) {
                a1->f0x70_64 = 0;
                goto L_b64;
            }
            v118 = sub_144d9c140(4, (uint64_t)((uint32_t)v116 << 3) * 3);
            a1->f0x70_64 = v118;
            v116 = a1->f0x78_16;
        } else {
            v118 = a1->f0x70_64;
        }
        if (v116 != 0) {
            v119 = (void *)a2->f0x70_64;
            v120 = (uint64_t)((uint32_t)v116 << 3) * 3;
            v121 = 0;
            for (;;) {
                v122 = ((char *)(v119)) + v121;
                v123 = (void *)(v118 + v121);
                *(uint64_u *)(((char *)(v123)) + 16) = *(uint64_u *)(((char *)(v122)) + 16);
                *(uint128_u *)v123 = *(uint128_u *)v122;
                v121 = v121 + 24;
                if (v120 == v121) break;
            }
        }
    L_b64:
        v125 = a2->f0x88_16;
        v124 = a1->f0x88_16;
        if (v124 == v125 || a1->f0x8a_16 == 0) {
            v126 = v124;
            v127 = v125;
        } else {
            v128 = a1->f0x80_64;
            if (v128 == 0) {
                v126 = v124;
                v127 = v125;
            } else {
                sub_144d9c130(v128);
                v126 = a1->f0x88_16;
                v127 = a2->f0x88_16;
            }
        }
        if (v126 != v127) {
            a1->f0x88_16 = v127;
            a1->f0x8a_16 = v127;
            if (v127 == 0) {
                a1->f0x80_64 = 0;
                goto L_b71;
            }
            v129 = sub_144d9c140(4, (uint64_t)((uint32_t)v127 << 3) * 5);
            a1->f0x80_64 = v129;
            v127 = a1->f0x88_16;
        } else {
            v129 = a1->f0x80_64;
        }
        if (v127 != 0) {
            v130 = (void *)a2->f0x80_64;
            v131 = (uint64_t)((uint32_t)v127 << 3) * 5;
            v132 = 0;
            for (;;) {
                v133 = ((char *)(v130)) + v132;
                v134 = (void *)(v129 + v132);
                *(uint64_u *)(((char *)(v134)) + 32) = *(uint64_u *)(((char *)(v133)) + 32);
                v132 = v132 + 40;
                *(v256_u *)v134 = *(v256_u *)v133;
                if (v131 == v132) break;
            }
        }
    L_b71:
        v136 = a2->f0x98_16;
        v135 = a1->f0x98_16;
        if (v135 == v136 || a1->f0x9a_16 == 0) {
            v137 = v135;
            v138 = v136;
        } else {
            v139 = a1->f0x90_64;
            if (v139 == 0) {
                v137 = v135;
                v138 = v136;
            } else {
                sub_144d9c130(v139);
                v137 = a1->f0x98_16;
                v138 = a2->f0x98_16;
            }
        }
        if (v137 != v138) {
            a1->f0x98_16 = v138;
            a1->f0x9a_16 = v138;
            if (v138 == 0) {
                a1->f0x90_64 = 0;
                goto L_b78;
            }
            v140 = sub_144d9c140(16, (uint32_t)v138 << 4);
            a1->f0x90_64 = v140;
            v138 = a1->f0x98_16;
        } else {
            v140 = a1->f0x90_64;
        }
        if (v138 != 0) {
            v141 = (void *)a2->f0x90_64;
            v142 = (uint32_t)v138 << 4;
            v143 = 0;
            for (;;) {
                *(uint128_t *)(v140 + v143) = *(uint128_t *)(((char *)(v141)) + v143);
                v143 = v143 + 16;
                if (v142 == v143) break;
            }
        }
    L_b78:
        v145 = a2->f0xa8_16;
        v144 = a1->f0xa8_16;
        if (v144 == v145 || a1->f0xaa_16 == 0) {
            v146 = v144;
            v147 = v145;
        } else {
            v148 = a1->f0xa0_64;
            if (v148 == 0) {
                v146 = v144;
                v147 = v145;
            } else {
                sub_144d9c130(v148);
                v146 = a1->f0xa8_16;
                v147 = a2->f0xa8_16;
            }
        }
        if (__builtin_expect(!!(v146 != v147), 0)) {
            a1->f0xa8_16 = v147;
            a1->f0xaa_16 = v147;
            if (v147 == 0) {
                a1->f0xa0_64 = 0;
                goto L_b85;
            }
            v149 = sub_144d9c140(4, (uint32_t)v147 << 2);
            a1->f0xa0_64 = v149;
            v147 = a1->f0xa8_16;
        } else {
            v149 = a1->f0xa0_64;
        }
        if (v147 != 0) {
            v150 = (void *)a2->f0xa0_64;
            v151 = (uint32_t)v147 << 2;
            v152 = 0;
            do {
                *(uint32_u *)(v149 + v152) = *(uint32_u *)(((char *)(v150)) + v152);
                v152 = v152 + 4;
            } while (v151 != v152);
        }
    L_b85:
        v154 = a2->f0xb8_16;
        v153 = a1->f0xb8_16;
        if (v153 == v154 || a1->f0xba_16 == 0) {
            v155 = v153;
            v156 = v154;
        } else {
            v157 = a1->f0xb0_64;
            if (v157 == 0) {
                v155 = v153;
                v156 = v154;
            } else {
                sub_144d9c130(v157);
                v155 = a1->f0xb8_16;
                v156 = a2->f0xb8_16;
            }
        }
        if (v155 != v156) {
            a1->f0xb8_16 = v156;
            a1->f0xba_16 = v156;
            if (v156 == 0) {
                a1->f0xb0_64 = 0;
                goto L_b92;
            }
            v158 = sub_144d9c140(4, (uint32_t)v156 << 2);
            a1->f0xb0_64 = v158;
            v156 = a1->f0xb8_16;
        } else {
            v158 = a1->f0xb0_64;
        }
        if (v156 != 0) {
            v159 = (void *)a2->f0xb0_64;
            v160 = (uint32_t)v156 << 2;
            v161 = 0;
            do {
                *(uint32_u *)(v158 + v161) = *(uint32_u *)(((char *)(v159)) + v161);
                v161 = v161 + 4;
            } while (v160 != v161);
        }
    }
L_b92:
    a1->f0xd0_64 = a2->f0xd0_64;
    *(uint128_u *)(((char *)((void *)a1)) + 192) = *(uint128_u *)(((char *)((void *)a2)) + 192);
    *(uint128_u *)&a1->f0xd8_64 = 0;
    a1->f0xe8_64 = a2->f0xe8_64;
    a1->f0xf0_32 = 0;
    a1->f0xf4_32 = a2->f0xf4_32;
    a1->f0xfb_8 = a2->f0xfb_8;
    a1->f0x118_32 = a2->f0x118_32;
    v162 = (struct s_1447e26d0_32 *)a2->f0xd8_64;
    if (v162 == NULL) {
        return;
    }
    v163 = (struct s_1447e26d0_33 *)sub_144f97130(64);
    if (v163 == NULL) {
        a1->f0xd8_64 = (uint64_t)v163;
        return;
    }
    *(uint128_u *)v163 = 0;
    v164 = v162->f0x4_32;
    if (v164 != 0) {
        v165 = (struct s_1447e2410_1 *)v162->f0x8_64;
        v166 = (uint64_t)v164 << 7;
        v167 = (struct s_1447e2410_0 *)sub_144d9c140(8, v166);
        v163->f0x8_64 = (uint64_t)v167;
        if (v167 == NULL) {
            __trap("bp");
        }
        v163->f0x0_32 = v164;
        do {
            if (v167 != NULL) {
                sub_1447e2410(v167, v165);
            }
            v167 = ((struct s_1447e2410_0 *)(((char *)((void *)v167)) + 128));
            v165 = ((struct s_1447e2410_1 *)(((char *)((void *)v165)) + 128));
            v166 = v166 - 128;
        } while (v166 != 0);
        v163->f0x4_32 = v164;
    }
    *(uint128_u *)&v163->f0x10_32 = 0;
    v168 = v162->f0x14_32;
    if (v168 != 0) {
        v170 = (uint64_t)v168 << 1;
        v169 = (void *)v162->f0x18_64;
        v171 = (void *)sub_144d9c140(2, v170);
        v163->f0x18_64 = (uint64_t)v171;
        if (v171 == NULL) {
            __trap("bp");
        }
        v163->f0x10_32 = v168;
        memcpy(v171, v169, v170);
        v163->f0x14_32 = v168;
    }
    v163->f0x20_16 = v162->f0x20_16;
    *(uint128_u *)&v163->f0x28_32 = 0;
    v172 = v162->f0x2c_32;
    if (v172 != 0) {
        v174 = (uint64_t)v172 << 1;
        v173 = (void *)v162->f0x30_64;
        v175 = (void *)sub_144d9c140(2, v174);
        v163->f0x30_64 = (uint64_t)v175;
        if (v175 == NULL) {
            __trap("bp");
        }
        v163->f0x28_32 = v172;
        memcpy(v175, v173, v174);
        v163->f0x2c_32 = v172;
    }
    a1->f0xd8_64 = (uint64_t)v163;
    v163->f0x38_64 = v162->f0x38_64;
    return;
}

void sub_1447e3550(void *a1, uint16_t a2, void *a3, void *a4)
{
    uint128_t v1, v2, v5;
    uint64_t v3, v4;

    if (a2 == 0) {
        v1 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
        v2 = u128(0xff7fffffff7fffff, 0xff7fffffff7fffff);
    } else {
        v3 = (uint32_t)a2 << 4;
        v4 = 0;
        v1 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
        v2 = u128(0xff7fffffff7fffff, 0xff7fffffff7fffff);
        do {
            v5 = *(uint128_t *)(((char *)(a1)) + v4);
            v4 = v4 + 16;
            v1 = v_fmin_x86_32x4(v5, v1);
            v2 = v_fmax_x86_32x4(v5, v2);
        } while (v3 != v4);
    }
    *(uint128_t *)a3 = v1;
    *(uint128_t *)a4 = v2;
    return;
}

uint64_t sub_1447e35b0(struct s_1447e3670_1 *a1)
{
    void *v1;
    uint64_t local_48;
    uint8_t local_38[32];

    *(v256_u *)local_38 = v256(0, 0, 0, 0);
    sub_1447e3670(((struct s_140d6b210_32 *)(local_38)), a1);
    sub_1447e3670(((struct s_140d6b210_32 *)(local_38)), ((struct s_1447e3670_1 *)(((char *)((void *)a1)) + 16)));
    sub_1447e36b0(((struct s_140d6b210_32 *)(local_38)), ((struct s_1447e36b0_1 *)(((char *)((void *)a1)) + 32)));
    sub_1447e36f0(((struct s_140d6b210_32 *)(local_38)), ((struct s_1447e36b0_1 *)(((char *)((void *)a1)) + 48)));
    sub_1447e36f0(((struct s_140d6b210_32 *)(local_38)), ((struct s_1447e36b0_1 *)(((char *)((void *)a1)) + 64)));
    sub_1447e3730(((struct s_140d6b210_32 *)(local_38)), ((struct s_1447e36b0_1 *)(((char *)((void *)a1)) + 80)));
    sub_1447e3770(((struct s_140d6b210_32 *)(local_38)), ((struct s_1447e36b0_1 *)(((char *)((void *)a1)) + 96)));
    sub_1447e37b0(((struct s_140d6b210_32 *)(local_38)), ((struct s_1447e36b0_1 *)(((char *)((void *)a1)) + 112)));
    sub_1447e37f0(((struct s_140d6b210_32 *)(local_38)), ((struct s_1447e36b0_1 *)(((char *)((void *)a1)) + 128)));
    v1 = ((char *)((void *)a1)) + 144;
    sub_1447e3670(((struct s_140d6b210_32 *)(local_38)), ((struct s_1447e3670_1 *)(v1)));
    sub_140985590(((struct s_140985590_0 *)(local_38)), ((struct s_140007b80_0 *)(&local_48)));
    return local_48;
}

void sub_1447e3670(struct s_145434ae0_0 *a1, struct s_1447e3670_1 *a2)
{
    uint32_t v1;
    uint32_t local_1c;

    v1 = a2->f0x8_16;
    local_1c = v1;
    sub_145434ae0(a1, ((struct s_1400525e0_35 *)(&local_1c)), 4);
    sub_145434ae0(a1, ((struct s_1400525e0_35 *)(a2->f0x0_64)), v1 << 4); return;
}

void sub_1447e36b0(struct s_145434ae0_0 *a1, struct s_1447e36b0_1 *a2)
{
    uint16_t v1;
    uint32_t local_1c;

    v1 = a2->f0x8_16;
    local_1c = v1;
    sub_145434ae0(a1, ((struct s_1400525e0_35 *)(&local_1c)), 4);
    sub_145434ae0(a1, ((struct s_1400525e0_35 *)(a2->f0x0_64)), (uint32_t)((uint64_t)v1 * 9 + (uint64_t)v1 * 18) + v1); return;
}

void sub_1447e36f0(struct s_145434ae0_0 *a1, struct s_1447e36f0_1 *a2)
{
    uint32_t v1;
    uint32_t local_1c;

    v1 = a2->f0x8_16;
    local_1c = v1;
    sub_145434ae0(a1, ((struct s_1400525e0_35 *)(&local_1c)), 4);
    sub_145434ae0(a1, ((struct s_1400525e0_35 *)(a2->f0x0_64)), v1 * 36); return;
}

void sub_1447e3730(struct s_145434ae0_0 *a1, struct s_1447e3730_1 *a2)
{
    uint32_t v1;
    uint32_t local_1c;

    v1 = a2->f0x8_16;
    local_1c = v1;
    sub_145434ae0(a1, ((struct s_1400525e0_35 *)(&local_1c)), 4);
    sub_145434ae0(a1, ((struct s_1400525e0_35 *)(a2->f0x0_64)), v1 * 44); return;
}

void sub_1447e3770(struct s_145434ae0_0 *a1, struct s_1447e3770_1 *a2)
{
    uint32_t v1;
    uint32_t local_1c;

    v1 = a2->f0x8_16;
    local_1c = v1;
    sub_145434ae0(a1, ((struct s_1400525e0_35 *)(&local_1c)), 4);
    sub_145434ae0(a1, ((struct s_1400525e0_35 *)(a2->f0x0_64)), v1 * 112); return;
}

void sub_1447e37b0(struct s_145434ae0_0 *a1, struct s_1447e37b0_1 *a2)
{
    uint32_t v1;
    uint32_t local_1c;

    v1 = a2->f0x8_16;
    local_1c = v1;
    sub_145434ae0(a1, ((struct s_1400525e0_35 *)(&local_1c)), 4);
    sub_145434ae0(a1, ((struct s_1400525e0_35 *)(a2->f0x0_64)), v1 * 24); return;
}

void sub_1447e37f0(struct s_145434ae0_0 *a1, struct s_1447e37f0_1 *a2)
{
    uint32_t v1;
    uint32_t local_1c;

    v1 = a2->f0x8_16;
    local_1c = v1;
    sub_145434ae0(a1, ((struct s_1400525e0_35 *)(&local_1c)), 4);
    sub_145434ae0(a1, ((struct s_1400525e0_35 *)(a2->f0x0_64)), v1 * 40); return;
}

void sub_1447e3830(struct s_1447e3830_0 *a1, void *a2, void *a3, uint32_t a4, uint8_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    uint128_t v1, v5, v7, v13, v14, v15, v16, v17, v18, v19, v25, v32, v33, v34, v35, v36, v37, v38, v39,
        v40, v45, v46, v47, v49, v54, v55, v56, v57, v58, v59, v60, v61, v62, v70, v72, v73, v74, v76,
        v77;
    uint16_t v2, v22, v43;
    float v3;
    uint32_t v4, v21, v26, v42, v48, v75;
    uint64_t v6, v9, v10, v28, v29, v44, v51, v68, v69;
    bool v8;
    void *v11, *v12, *v23, *v24, *v30, *v31, *v52, *v53, *v63;
    struct s_1447e3830_33 *v20;
    uint8_t v27, v50;
    struct s_1447e3830_34 *v41;
    struct s_1447e3830_37 *v64;
    int32_t v65, v67;
    struct s_1447e3830_39 *v66;
    v256_t v71;
    uint32_t local_224;
    uint32_t local_220;
    uint32_t local_21c;
    uint8_t local_218[32];
    uint8_t local_1f8[32];
    uint128_t local_1d8;
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint128_t local_198;
    uint8_t local_188[128];
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;

    v1 = *(uint128_t *)a2;
    v2 = a1->f0x58_16;
    *(ptr_u *)&local_218[24] = a1;
    local_21c = a4;
    if (v2 <= a4) {
        v3 = 3.4028235e38f;
        v4 = 0xffffffff;
        v5 = 0;
    } else {
        v6 = a1->f0x50_64 + (uint64_t)a4 * 44;
        *(uint128_t *)local_188 = *(uint128_t *)(((char *)(a3)) + ((uint32_t)*(uint16_u *)v6 << 4));
        *(uint128_t *)&local_188[16] = *(uint128_t *)(((char *)(a3)) + ((uint32_t)*(uint16_u *)(v6 + 2) << 4));
        *(uint128_t *)&local_188[32] = *(uint128_t *)(((char *)(a3)) + ((uint32_t)*(uint16_u *)(v6 + 4) << 4));
        *(uint128_t *)&local_188[48] = *(uint128_t *)(((char *)(a3)) + ((uint32_t)*(uint16_u *)(v6 + 6) << 4));
        *(uint128_t *)&local_188[64] = *(uint128_t *)(((char *)(a3)) + ((uint32_t)*(uint16_u *)(v6 + 8) << 4));
        *(uint128_t *)&local_188[80] = *(uint128_t *)(((char *)(a3)) + ((uint32_t)*(uint16_u *)(v6 + 10) << 4));
        *(uint128_t *)&local_188[96] = *(uint128_t *)(((char *)(a3)) + ((uint32_t)*(uint16_u *)(v6 + 12) << 4));
        *(uint128_t *)&local_188[112] = *(uint128_t *)(((char *)(a3)) + ((uint32_t)*(uint16_u *)(v6 + 14) << 4));
        *(uint64_u *)local_218 = 0x3f0000003f000000;
        *(uint64_u *)&local_218[8] = 0x3f0000003f000000;
        local_c8 = v1;
        ((void (*)(FD_ANYARGS))sub_1454f1de0)(local_188, &local_c8, local_218, local_1f8, 10,   &v7);
        v8 = 3.4028235e38f > as_f32((uint32_t)v7);
        if (v8) {
            v5 = *(uint128_t *)local_218;
        } else {
            v5 = 0;
        }
        v3 = f32_min_x86(as_f32((uint32_t)v7), 3.4028235e38f);
        v4 = v8 ? a4 : 0xffffffff;
        if (a5 != 0) goto L_b17;
    }
    if (v2 != 0) {
        v9 = local_21c;
        v10 = 0;
        v11 = (void *)(a6 + 16);
        v12 = (void *)(*(uint64_u *)(*(uint64_u *)&local_218[24] + 80) + 14);
        while (v3 > 1e-6f) {
            if (v9 != v10 && (a6 == 0 || (v13 = *(uint128_t *)(((char *)(v11)) - 16), v14 = *(uint128_t *)v11, v15 = v_fmax_x86_32x4(0, v_fmuladd32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fsub32x4(v13, v14), v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fadd32x4(v14, v13), v1) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))), v16 = v_shuffle32x4(v_fmul32x4(v15, v15), 0, 0, 1, 2, 7), v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7)), v3 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7)))))) {
                *(uint128_t *)local_188 = *(uint128_t *)(((char *)(a3)) + ((uint32_t)*(uint16_u *)(((char *)(v12)) - 14) << 4));
                *(uint128_t *)&local_188[16] = *(uint128_t *)(((char *)(a3)) + ((uint32_t)*(uint16_u *)(((char *)(v12)) - 12) << 4));
                *(uint128_t *)&local_188[32] = *(uint128_t *)(((char *)(a3)) + ((uint32_t)*(uint16_u *)(((char *)(v12)) - 10) << 4));
                *(uint128_t *)&local_188[48] = *(uint128_t *)(((char *)(a3)) + ((uint32_t)*(uint16_u *)(((char *)(v12)) - 8) << 4));
                *(uint128_t *)&local_188[64] = *(uint128_t *)(((char *)(a3)) + ((uint32_t)*(uint16_u *)(((char *)(v12)) - 6) << 4));
                *(uint128_t *)&local_188[80] = *(uint128_t *)(((char *)(a3)) + ((uint32_t)*(uint16_u *)(((char *)(v12)) - 4) << 4));
                *(uint128_t *)&local_188[96] = *(uint128_t *)(((char *)(a3)) + ((uint32_t)*(uint16_u *)(((char *)(v12)) - 2) << 4));
                v18 = *(uint128_t *)(((char *)(a3)) + ((uint32_t)*(uint16_u *)v12 << 4));
                *(uint64_u *)local_218 = 0x3f0000003f000000;
                *(uint64_u *)&local_218[8] = 0x3f0000003f000000;
                *(uint128_t *)&local_188[112] = v18;
                local_198 = v1;
                ((void (*)(FD_ANYARGS))sub_1454f1de0)(local_188, &local_198, local_218, local_1f8, 10,   &v19);
                if (v3 > as_f32((uint32_t)v19)) {
                    v5 = *(uint128_t *)local_218;
                }
                v4 = v3 > as_f32((uint32_t)v19) ? (uint32_t)v10 : v4;
                v3 = f32_min_x86(as_f32((uint32_t)v19), v3);
            }
            v10 = v10 + 1;
            if (v10 >= v2) break;
            v11 = ((char *)(v11)) + 32;
            v12 = ((char *)(v12)) + 44;
        }
    }
L_b17:
    if (!(v3 > 1e-6f)) {
        local_224 = 0xffffffff;
        local_220 = 0xffffffff;
    } else {
        v20 = ((struct s_1400b7600_35 *)(*(ptr_u *)&local_218[24]));
        v21 = local_21c;
        v22 = v20->f0x38_16;
        if (v22 <= v21) {
            local_220 = 0xffffffff;
            local_224 = 0xffffffff;
        } else {
            v23 = (void *)v20->f0x30_64;
            local_224 = 0xffffffff;
            v24 = ((char *)(v23)) + (uint64_t)v21 * 36;
            *(uint128_t *)local_188 = *(uint128_t *)(((char *)(a3)) + ((uint32_t)*(uint16_u *)v24 << 4));
            *(uint128_t *)&local_188[16] = *(uint128_t *)(((char *)(a3)) + ((uint32_t)*(uint16_u *)(((char *)(v24)) + 2) << 4));
            *(uint128_t *)&local_188[32] = *(uint128_t *)(((char *)(a3)) + ((uint32_t)*(uint16_u *)(((char *)(v24)) + 4) << 4));
            *(uint128_t *)&local_188[48] = *(uint128_t *)(((char *)(a3)) + ((uint32_t)*(uint16_u *)(((char *)(v24)) + 6) << 4));
            *(uint64_u *)local_218 = 0x3f0000003f000000;
            *(uint64_u *)&local_218[8] = 0x3f0000003f000000;
            local_d8 = v1;
            ((void (*)(FD_ANYARGS))sub_1455d1f80)(local_188, &local_d8, local_218, local_1f8, 10,   &v25);
            if (__builtin_expect(!!(!(v3 > as_f32((uint32_t)v25))), 1)) {
                v26 = 0xffffffff;
            } else {
                v26 = v21;
                v3 = as_f32((uint32_t)v25);
                v4 = 0xffffffff;
                v5 = v_shuffle32x4(*(uint128_t *)local_218, (uint128_t)*(uint32_u *)local_218, 0, 1, 5, 4);
            }
            v27 = a5;
            local_220 = v26;
            if (v27 != 0) goto L_b24;
        }
        if (v22 != 0 && v3 > 1e-6f) {
            v28 = local_21c;
            v29 = 0;
            v30 = (void *)(a6 + 16);
            v31 = (void *)(*(uint64_u *)(*(uint64_u *)&local_218[24] + 48) + 6);
            for (;;) {
                if (v28 != v29 && (a6 == 0 || (v32 = *(uint128_t *)(((char *)(v30)) - 16), v33 = *(uint128_t *)v30, v34 = v_fmax_x86_32x4(0, v_fmuladd32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fsub32x4(v32, v33), v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fadd32x4(v33, v32), v1) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))), v35 = v_shuffle32x4(v_fmul32x4(v34, v34), 0, 0, 1, 2, 7), v36 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7)), v3 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7)))))) {
                    *(uint128_t *)local_188 = *(uint128_t *)(((char *)(a3)) + ((uint32_t)*(uint16_u *)(((char *)(v31)) - 6) << 4));
                    *(uint128_t *)&local_188[16] = *(uint128_t *)(((char *)(a3)) + ((uint32_t)*(uint16_u *)(((char *)(v31)) - 4) << 4));
                    *(uint128_t *)&local_188[32] = *(uint128_t *)(((char *)(a3)) + ((uint32_t)*(uint16_u *)(((char *)(v31)) - 2) << 4));
                    v37 = *(uint128_t *)(((char *)(a3)) + ((uint32_t)*(uint16_u *)v31 << 4));
                    *(uint64_u *)local_218 = 0x3f0000003f000000;
                    *(uint64_u *)&local_218[8] = 0x3f0000003f000000;
                    *(uint128_t *)&local_188[48] = v37;
                    local_1a8 = v1;
                    ((void (*)(FD_ANYARGS))sub_1455d1f80)(local_188, &local_1a8, local_218, local_1f8, 10,   &v38);
                    if (v3 > as_f32((uint32_t)v38)) {
                        v40 = *(uint128_t *)local_218;
                        v39 = *(uint32_u *)local_218;
                        local_220 = v29;
                        v3 = as_f32((uint32_t)v38);
                        v4 = 0xffffffff;
                        v5 = v_shuffle32x4(v40, v39, 0, 1, 5, 4);
                    }
                }
                v29 = v29 + 1;
                if (v29 >= v22) break;
                if (!(v3 > 1e-6f)) break;
                v30 = ((char *)(v30)) + 32;
                v31 = ((char *)(v31)) + 36;
            }
        }
    }
L_b24:
    if (v3 > 1e-6f) {
        v41 = ((struct s_1400dd220_37 *)(*(ptr_u *)&local_218[24]));
        v42 = local_21c;
        v43 = v41->f0x28_16;
        if (v43 <= v42) {
            local_224 = 0xffffffff;
        } else {
            v44 = v41->f0x20_64 + ((uint64_t)v42 * 9 + (uint64_t)v42 * 18 + v42);
            *(uint128_t *)local_188 = *(uint128_t *)(((char *)(a3)) + ((uint32_t)*(uint16_u *)v44 << 4));
            v45 = *(uint128_t *)(((char *)(a3)) + ((uint32_t)*(uint16_u *)(v44 + 2) << 4));
            *(uint32_u *)local_218 = 0x3f000000;
            *(uint128_t *)&local_188[16] = v45;
            v46 = *(uint128_t *)local_188;
            local_f8 = *(uint128_t *)&local_188[16];
            local_e8 = v46;
            local_108 = v1;
            ((void (*)(FD_ANYARGS))sub_1447e4230)(&local_e8, &local_f8, &local_108, local_218, local_1f8,   &v47);
            if (!(v3 > as_f32((uint32_t)v47))) {
                v48 = 0xffffffff;
            } else {
                v49 = *(uint32_u *)local_218;
                local_220 = 0xffffffff;
                v48 = v42;
                v3 = as_f32((uint32_t)v47);
                v4 = 0xffffffff;
                v5 = v_shuffle32x4(v49, v49, 0, 1, 5, 4);
            }
            v50 = a5;
            local_224 = v48;
            if (v50 != 0) goto L_b53;
        }
        if (v43 != 0 && v3 > 1e-6f) {
            v51 = 0;
            v52 = (void *)(a6 + 16);
            v53 = (void *)(*(uint64_u *)(*(uint64_u *)&local_218[24] + 32) + 2);
            do {
                if (v42 != v51 && (a6 == 0 || (v54 = *(uint128_t *)(((char *)(v52)) - 16), v55 = *(uint128_t *)v52, v56 = v_fmax_x86_32x4(0, v_fmuladd32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fsub32x4(v54, v55), v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fadd32x4(v55, v54), v1) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))), v57 = v_shuffle32x4(v_fmul32x4(v56, v56), 0, 0, 1, 2, 7), v58 = v_fadd32x4(v_shuffle32x4(v57, v57, 0, 2, 4, 6), v_shuffle32x4(v57, v57, 1, 3, 5, 7)), v3 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v58, v58, 0, 2, 4, 6), v_shuffle32x4(v58, v58, 1, 3, 5, 7)))))) {
                    *(uint128_t *)local_188 = *(uint128_t *)(((char *)(a3)) + ((uint32_t)*(uint16_u *)(((char *)(v53)) - 2) << 4));
                    v59 = *(uint128_t *)(((char *)(a3)) + ((uint32_t)*(uint16_u *)v53 << 4));
                    *(uint32_u *)local_218 = 0x3f000000;
                    *(uint128_t *)&local_188[16] = v59;
                    v60 = *(uint128_t *)local_188;
                    local_1c8 = *(uint128_t *)&local_188[16];
                    local_1b8 = v60;
                    local_1d8 = v1;
                    ((void (*)(FD_ANYARGS))sub_1447e4230)(&local_1b8, &local_1c8, &local_1d8, local_218, local_1f8,   &v61);
                    if (v3 > as_f32((uint32_t)v61)) {
                        v62 = *(uint32_u *)local_218;
                        local_220 = 0xffffffff;
                        local_224 = v51;
                        v3 = as_f32((uint32_t)v61);
                        v4 = 0xffffffff;
                        v5 = v_shuffle32x4(v62, v62, 0, 1, 5, 4);
                    }
                }
                v51 = v51 + 1;
                if (v51 >= v43) break;
                v52 = ((char *)(v52)) + 32;
                v53 = ((char *)(v53)) + 28;
            } while (v3 > 1e-6f);
        }
    }
L_b53:
    v63 = (void *)a8;
    v64 = (struct s_1447e3830_37 *)a7;
    if ((int32_t)v4 < 0) {
        v65 = local_220;
        v66 = ((struct s_1447e3830_39 *)(*(ptr_u *)&local_218[24]));
        if (v65 < 0) {
            v67 = local_224;
            if (v67 >= 0) {
                v68 = *(uint32_u *)(v66->f0x20_64 + ((uint64_t)(uint32_t)v67 * 9 + (uint64_t)(uint32_t)v67 * 18 + (uint32_t)v67));
                v64->f0x0_16 = 258;
                v64->f0x4_64 = v68 << 32;
                v64->f0x2_16 = v67;
                v64->f0x18_f32 = 1.0f - as_f32((uint32_t)v5);
                v64->f0x1c_32 = v5;
            }
        } else {
            v69 = *(uint64_u *)(v66->f0x30_64 + (uint64_t)(uint32_t)v65 * 36);
            v64->f0x0_16 = 516;
            v64->f0x2_16 = v65;
            v70 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v5);
            v64->f0x8_64 = v69;
            *(uint128_u *)&v64->f0x18_32 = v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v70, v5, 0, 0, 5, 4), v5, 0, 2, 4, 4), v_shuffle32x4(v70, v_shuffle32x4(v5, v70, 1, 0, 5, 4), 1, 0, 6, 4));
        }
    } else {
        v71 = *(v256_t *)&g_14615b440;
        v72 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v5);
        *(uint128_u *)&local_218[4] = *(uint128_u *)(*(uint64_u *)(*(uint64_u *)&local_218[24] + 80) + (uint64_t)v4 * 44);
        v64->f0x0_16 = 776;
        v64->f0x2_16 = v4;
        *(uint128_u *)&v64->f0x4_64 = *(uint128_u *)local_218;
        v73 = v_shuffle32x4(v72, v5, 2, 2, 6, 6);
        v74 = v_shuffle32x4(v73, v73, 0, 2, 5, 7);
        v75 = *(uint32_u *)&local_218[16];
        __unknown("unlifted vpermps",   v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v72, v5, 0, 0, 5, 4), v5, 0, 2, 4, 4), v_shuffle32x4(v72, v_shuffle32x4(v5, v72, 1, 0, 5, 4), 1, 0, 6, 4)),   trunc128_256(v71),   0,   extract128_256(v71, 128),   &v76,   &v77);
        v64->f0x14_32 = v75;
        *(v256_u *)&v64->f0x18_32 = v_fmul32x8(concat256_128(v76, v77), concat256_128(v74, v74));
    }
    *(uint128_t *)v63 = v5;
    return;
}

void sub_1447e4230(void *a1, void *a2, void *a3, void *a4, uint64_t a5)
{
    struct s_1447e4230_32 *v1;
    uint128_t v2, v3, v4, v5, v6, v7, v12, v13, v14, v15, v17, v18, v19;
    float v8, v9, v11, v16, v20;
    uint32_t v10;

    v1 = (struct s_1447e4230_32 *)a5;
    v2 = *(uint128_t *)a1;
    v3 = *(uint128_t *)a2;
    v4 = *(uint128_t *)a3;
    v5 = v_fsub32x4(v3, v2);
    v6 = v2 ^ u128(0x8000000080000000, 0x8000000080000000);
    v7 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
    v8 = *(float_u *)a4;
    v9 = 3.4028235e38f;
    v10 = 10;
    for (;;) {
        v11 = 1.0f - v8;
        v12 = v_fadd32x4(v_fmuladd32x4(v6, v_shuffle32x4((uint128_t)as_u32(v11), (uint128_t)as_u32(v11), 0, 0, 0, 0), v_fneg32x4(v_fmul32x4(v_shuffle32x4((uint128_t)as_u32(v8), (uint128_t)as_u32(v8), 0, 0, 0, 0), v3))), v4);
        v13 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
        v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
        v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
        if (!(as_f32((uint32_t)v15) >= v9)) {
            if (as_f32((uint32_t)v15) > 1e-6f) goto continue_1447e4307;
        }
        v16 = v8;
        break;
    continue_1447e4307:
        v17 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
        v18 = v_shuffle32x4(v_fmul32x4(v12, v5), 0, 0, 1, 2, 7);
        v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
        v20 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7))) / as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7))) + v8;
        v16 = as_f32((uint32_t)~(int32_t)-(int32_t)(v20 < 0.0f) & as_u32(f32_min_x86(1.0f, v20)));
        if (v10 == 1) break;
        v8 = v16;
        v9 = as_f32((uint32_t)v15);
        v10 = v10 - 1;
    }
    v1->f0x0_f32 = v11;
    *(float_u *)a4 = v16;
    v1->f0x4_f32 = v8;
    return;
}

void sub_1447e4390(struct s_1447e4390_0 *a1, float a2, uint128_t a3)
{
    uint128_t xmm6;
    uint16_t v1;
    uint128_t v2, v7, v9, v17;
    uint64_t v3, v4, v5, v11, v15, v16, v19, v21, v22;
    float v6;
    v256_t v8, v10, v13, v14, v18, v20, v23, v24;
    void *v12;

    if (0.0f >= a2) {
        return;
    }
    v1 = a1->f0x8_16;
    if (v1 == 0) {
        a1->f0x118_f32 = a2;
        return;
    }
    v2 = v_eq32x4(xmm6, xmm6);
    v3 = (uint64_t)v1 + 0xfffffffffffffff;
    v4 = v3 & 0xfffffffffffffff;
    v5 = v4 - ((uint32_t)v3 & 7) + 8;
    v6 = (float)(int32_t)(uint32_t)v1 / a2;
    v7 = insert128(a3, as_u32(v6), 0, 32);
    v8 = v_shuffle64x4(zext256_64(v4), zext256_64(v4), 0, 0, 0, 0);
    v9 = trunc128_256(v8) | u128(0x8000000000000000, 0x8000000000000000);
    v10 = or256(v8, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
    v11 = 0;
    v12 = (void *)(a1->f0x0_64 + 124);
    do {
        v13 = v_shuffle64x4(zext256_64(v11), zext256_64(v11), 0, 0, 0, 0);
        v14 = or256(v13, v256(0x3, 0x2, 0x1, 0x0));
        v15 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v14) ^ u128(0x8000000000000000, 0x8000000000000000), v9));
        v16 = v_truncsats32to16x4((((uint128_t)v15 << 64) | v15) ^ v2);
        if (((uint8_t)v16 & 1) != 0) {
            *(float_u *)(((char *)(v12)) - 112) = v6;
        }
        if (((uint8_t)(v16 >> 16) & 1) != 0) {
            *(float_u *)(((char *)(v12)) - 96) = v6;
        }
        v17 = v_truncsats32to16x8(zext256_128(v7));
        v18 = concat256_128(v17, v_truncsats32to16x8(v_sgt64x4(xor256(v14, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v10)));
        v19 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v18, v18, 0, 2, 1, 3), 128) ^ v2);
        if (((uint8_t)v19 & 1) != 0) {
            *(float_u *)(((char *)(v12)) - 80) = v6;
        }
        if (((uint8_t)(v19 >> 16) & 1) != 0) {
            *(float_u *)(((char *)(v12)) - 64) = v6;
        }
        v20 = or256(v13, v256(0x7, 0x6, 0x5, 0x4));
        v21 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v20) ^ u128(0x8000000000000000, 0x8000000000000000), v9));
        v22 = v_truncsats32to16x4((((uint128_t)v21 << 64) | v21) ^ v2);
        if (((uint8_t)(v22 >> 32) & 1) != 0) {
            *(float_u *)(((char *)(v12)) - 48) = v6;
        }
        if (((uint8_t)(v22 >> 48) & 1) != 0) {
            *(float_u *)(((char *)(v12)) - 32) = v6;
        }
        v23 = v_sgt64x4(xor256(v20, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v10);
        v24 = concat256_128(v_truncsats32to16x8(v23), v17);
        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v24, v24, 0, 2, 1, 3), 128) ^ v2) >> 32) & 1) != 0) {
            *(float_u *)(((char *)(v12)) - 16) = v6;
        }
        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v23, v23, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v2) >> 48) & 1) != 0) {
            *(float_u *)v12 = v6;
        }
        v11 = v11 + 8;
        v12 = ((char *)(v12)) + 128;
    } while (v5 != v11);
    a1->f0x118_f32 = a2;
    return;
}

void sub_1447e45f0(struct s_1447e45f0_0 *a1, uint32_t a2, uint32_t a3)
{
    void *v1, *v2;
    uint64_t v3, v4;

    v1 = (void *)a1->f0x0_64;
    if (a2 == 0) {
        v2 = NULL;
    } else {
        v3 = a2;
        v2 = (void *)sub_144d9c140(16, (v3 << 5) + (v3 << 6));
    }
    v4 = a3;
    memcpy(v2, v1, (v4 << 5) + (v4 << 6));
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    a1->f0xa_16 = a2;
    a1->f0x0_64 = (uint64_t)v2;
    return;
}

void sub_1447e4660(struct s_1447e4780_0 *a1, struct s_1447e4660_1 *a2, void *a3)
{
    sub_1447e46a0(a1, a3);
    sub_1447e4780(a1, a2->f0x8_32, a2->f0xc_32, a3); return;
}

void sub_1447e46a0(void *a1, void *a2)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20;

    v1 = *(uint128_t *)a2;
    v2 = v_fsub32x4(*(uint128_t *)(((char *)(a2)) + 48), v1);
    v3 = v_fsub32x4(*(uint128_t *)(((char *)(a2)) + 32), v1);
    v4 = v_fsub32x4(*(uint128_t *)(((char *)(a2)) + 16), v1);
    v5 = v_shuffle32x4(v4, v4, 1, 2, 4, 7);
    v6 = v_shuffle32x4(v3, v3, 2, 0, 5, 7);
    v7 = v_shuffle32x4(v4, v4, 2, 0, 5, 7);
    v8 = v_shuffle32x4(v3, v3, 1, 2, 4, 7);
    v9 = v_shuffle32x4(v2, v2, 1, 2, 4, 7);
    v10 = v_shuffle32x4(v2, v2, 2, 0, 5, 7);
    v11 = v_fmuladd32x4(v_fneg32x4(v8), v7, v_fmul32x4(v5, v6));
    v12 = v_fmuladd32x4(v_fneg32x4(v5), v10, v_fmul32x4(v7, v9));
    v13 = v_fmuladd32x4(v_fneg32x4(v9), v6, v_fmul32x4(v8, v10));
    v14 = v_shuffle32x4(v_fmul32x4(v11, v2), 0, 0, 1, 2, 7);
    v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
    v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
    v17 = rcpps(v16);
    v18 = v_shuffle32x4(v13, v11, 0, 4, 1, 5);
    v19 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v17, v16, u128(0xbf800000bf800000, 0xbf800000bf800000))), v17, v17);
    v20 = v_shuffle32x4(v12, 0, 0, 4, 1, 5);
    *(uint128_t *)a1 = v_fmul32x4(v_shuffle32x4(v18, v20, 0, 4, 1, 5), v19);
    *(uint128_t *)(((char *)(a1)) + 16) = v_fmul32x4(v_shuffle32x4(v18, v20, 2, 6, 3, 7), v19);
    *(uint128_t *)(((char *)(a1)) + 32) = v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v13, v11, 2, 6, 3, 7), v_shuffle32x4(v12, 0, 2, 6, 3, 7), 0, 4, 1, 5), v19);
    return;
}

void sub_1447e4780(struct s_1447e4780_0 *a1, float a2, float a3, void *a4)
{
    float v1, v7, v13, v19, v24, v29, v34;
    void *v2, *v8, *v14;
    uint128_t v3, v4, v5, v6, v9, v10, v11, v12, v15, v16, v17, v18, v20, v21, v22, v23, v25, v26, v27,
        v28, v30, v31, v32, v33;

    v1 = 6.0f / (f32_min_x86(a3, 99999960.0f) * a2);
    v2 = ((char *)(a4)) + 16;
    v3 = v_fsub32x4(*(uint128_t *)a4, *(uint128_u *)v2);
    v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v7 = as_f32(rsqrtss((uint32_t)v6));
    a1->f0x30_32 = v_select32x4(insert128(v6, (uint32_t)-(int32_t)(as_f32((uint32_t)v6) == 0.0f), 0, 32), 0x4cbebc20, insert128(v6, as_u32(f32_fma(f32_fma(-0.5f, v7 * v7 * as_f32((uint32_t)v6), 0.5f), v7, v7)), 0, 32));
    a1->f0x34_f32 = v1;
    v8 = ((char *)(a4)) + 32;
    v9 = v_fsub32x4(*(uint128_t *)a4, *(uint128_u *)v8);
    v10 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
    v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
    v13 = as_f32(rsqrtss((uint32_t)v12));
    a1->f0x38_32 = v_select32x4(insert128(v12, (uint32_t)-(int32_t)(as_f32((uint32_t)v12) == 0.0f), 0, 32), 0x4cbebc20, insert128(v12, as_u32(f32_fma(f32_fma(-0.5f, v13 * v13 * as_f32((uint32_t)v12), 0.5f), v13, v13)), 0, 32));
    a1->f0x3c_f32 = v1;
    v14 = ((char *)(a4)) + 48;
    v15 = v_fsub32x4(*(uint128_t *)a4, *(uint128_u *)v14);
    v16 = v_shuffle32x4(v_fmul32x4(v15, v15), 0, 0, 1, 2, 7);
    v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
    v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
    v19 = as_f32(rsqrtss((uint32_t)v18));
    a1->f0x40_32 = v_select32x4(insert128(v18, (uint32_t)-(int32_t)(as_f32((uint32_t)v18) == 0.0f), 0, 32), 0x4cbebc20, insert128(v18, as_u32(f32_fma(f32_fma(-0.5f, v19 * v19 * as_f32((uint32_t)v18), 0.5f), v19, v19)), 0, 32));
    a1->f0x44_f32 = v1;
    v20 = v_fsub32x4(*(uint128_t *)v2, *(uint128_u *)v8);
    v21 = v_shuffle32x4(v_fmul32x4(v20, v20), 0, 0, 1, 2, 7);
    v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
    v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
    v24 = as_f32(rsqrtss((uint32_t)v23));
    a1->f0x48_32 = v_select32x4(insert128(v23, (uint32_t)-(int32_t)(as_f32((uint32_t)v23) == 0.0f), 0, 32), 0x4cbebc20, insert128(v23, as_u32(f32_fma(f32_fma(-0.5f, v24 * v24 * as_f32((uint32_t)v23), 0.5f), v24, v24)), 0, 32));
    a1->f0x4c_f32 = v1;
    v25 = v_fsub32x4(*(uint128_t *)v8, *(uint128_u *)v14);
    v26 = v_shuffle32x4(v_fmul32x4(v25, v25), 0, 0, 1, 2, 7);
    v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
    v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
    v29 = as_f32(rsqrtss((uint32_t)v28));
    a1->f0x50_32 = v_select32x4(insert128(v28, (uint32_t)-(int32_t)(as_f32((uint32_t)v28) == 0.0f), 0, 32), 0x4cbebc20, insert128(v28, as_u32(f32_fma(f32_fma(-0.5f, v29 * v29 * as_f32((uint32_t)v28), 0.5f), v29, v29)), 0, 32));
    a1->f0x54_f32 = v1;
    v30 = v_fsub32x4(*(uint128_t *)v2, *(uint128_u *)v14);
    v31 = v_shuffle32x4(v_fmul32x4(v30, v30), 0, 0, 1, 2, 7);
    v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
    v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
    v34 = as_f32(rsqrtss((uint32_t)v33));
    a1->f0x58_32 = v_select32x4(insert128(v33, (uint32_t)-(int32_t)(as_f32((uint32_t)v33) == 0.0f), 0, 32), 0x4cbebc20, insert128(v33, as_u32(f32_fma(f32_fma(-0.5f, v34 * v34 * as_f32((uint32_t)v33), 0.5f), v34, v34)), 0, 32));
    a1->f0x5c_f32 = v1;
    return;
}

void sub_1447e49a0(struct s_1447b6140_0 *a1)
{
    sub_1447b6140(a1); return;
}

int8_t sub_1447e49b0(struct s_1447e49b0_0 *a1)
{
    uint16_t v1;
    void *v2;
    uint64_t v3, v4;
    uint128_t v5;
    float v6;

    v1 = a1->f0x8_16;
    if (v1 != 0) {
        v2 = (void *)a1->f0x0_64;
        v3 = (uint32_t)v1 << 4;
        v4 = 0;
        v5 = 0;
        do {
            v6 = *(float_u *)(((char *)(v2)) + v4 + 12);
            v4 = v4 + 16;
            v5 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v6), insert128(0x3f800000, as_u32(1.0f / v6 + as_f32((uint32_t)v5)), 0, 32), v5);
        } while (v3 != v4);
        a1->f0x118_32 = v5;
        a1->f0xe8_64 = sub_1447e35b0(a1);
        sub_1447e4a40(((struct s_1447e4a40_0 *)(a1)));
        sub_1447e5040(((struct s_1447e5040_0 *)(a1)));
    }
    return v1 != 0;
}

void sub_1447e4a40(struct s_1447e4a40_0 *a1)
{
    int16_t v1, v27, v28, v50, v56, v57;
    struct s_1413071c0_0 *v2, *v9, *v48, *v49, *v58;
    uint64_t v3, v7, v14, v17, v21, v23, v25, v29, v30, v31, v33, v37, v45, v47, v51, v52, v55, v59, v60;
    void *v4, *v5, *v8, *v11, *v12, *v24, *v26, *v32, *v38, *v46;
    uint128_t v6, v13, v39, v53;
    int32_t v10, v18, v19, v41;
    int32_t v15, v16, v20, v22, v34, v35, v36, v42, v43, v44, v61, v63;
    bool v40, v64;
    struct s_1447e4a40_32 *v54;
    float v62;
    uint32_t local_c8;
    uint32_t local_c4;
    uint64_t local_c0;
    uint32_t local_b4;
    uint64_t local_b0;
    uint8_t local_a8[8];
    uint64_t local_a0;
    uint64_t local_98;
    uint32_t local_8c;
    uint64_t local_88;
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_70;

    v1 = a1->f0x18_16;
    if (v1 == 0) {
        return;
    }
    v2 = (struct s_1413071c0_0 *)a1->f0x10_64;
    local_c4 = v1;
    v3 = (uint32_t)v1 << 4;
    sub_1413071c0(v2, ((struct s_1400044d0_16 *)(((char *)((void *)v2)) + v3)), v1);
    v4 = (void *)sub_144d9c140(1, v1);
    local_c0 = (uint64_t)v4;
    memset(v4, 0, v1);
    v5 = (void *)sub_144d9c140(4, v3);
    __unknown("unlifted vcvtps2ph",   0.0,   &v6);
    v7 = 0;
    do {
        v8 = ((char *)(v5)) + v7;
        if (__builtin_expect(!!(v8 != NULL), 0)) {
            *(uint32_u *)(((char *)(v8)) + 8) = 0;
            *(uint16_u *)(((char *)(v8)) + 12) = v6;
            *(uint16_u *)(((char *)(v8)) + 14) = 0;
        }
        v7 = v7 + 16;
    } while (v3 != v7);
    v9 = (struct s_1413071c0_0 *)a1->f0x10_64;
    local_70 = (uint64_t)a1;
    local_b0 = (uint64_t)v5;
    memcpy(v5, v9, v3);
    v10 = f32_to_i32_trunc((float)(int32_t)(uint32_t)v1 * 1.5f);
    if (__builtin_expect(!!(v10 == 0), 0)) {
        v11 = NULL;
    } else {
        v11 = (void *)sub_144d9c140(4, (uint64_t)(uint32_t)v10 << 4);
    }
    v12 = (void *)sub_144d9c140(4, 64);
    local_8c = 0;
    local_c8 = 0;
    local_98 = 16;
    __unknown("unlifted vcvtps2ph",   0.0,   &v13);
    v14 = 0;
    v15 = v10;
    v16 = 0;
    v17 = 16;
    v18 = 0;
    do {
        if ((int32_t)v14 >= v1) {
            v19 = 0;
        } else {
            local_88 = (uint64_t)v11;
            local_b4 = 0;
            v20 = v14;
            v19 = 0;
            v21 = 0;
            v22 = 0;
            do {
                v23 = v20;
                v24 = ((char *)(v4)) + v23;
                if (*(uint8_t *)v24 == 0) {
                    v25 = (uint32_t)v21;
                    local_78 = v14;
                    v26 = ((char *)(v5)) + (v23 << 4);
                    v27 = *(uint16_u *)v26;
                    v28 = *(uint16_u *)(((char *)(v26)) + 2);
                    if ((uint32_t)v21 != 0) {
                        v29 = v25 << 2;
                        v30 = 0;
                        do {
                            if (*(uint32_u *)(((char *)(v12)) + v30) == v27) {
                                v22 = (v29 & 0xffffffffffffff00) | 1;
                                local_b4 = v22;
                                goto L_b41;
                            }
                            v30 = v30 + 4;
                        } while (v29 != v30);
                        v31 = 0;
                        do {
                            if (*(uint32_u *)(((char *)(v12)) + v31) == v28) {
                                v22 = (v29 & 0xffffffffffffff00) | 1;
                                local_b4 = v22;
                                goto L_b41;
                            }
                            v31 = v31 + 4;
                        } while (v29 != v31);
                    }
                    local_a0 = v21;
                    if ((uint32_t)v21 != (uint32_t)v17) {
                        v32 = v12;
                        v33 = (uint32_t)v17;
                    } else {
                        local_80 = v25;
                        v33 = ((uint32_t)v17 < 2 ? 1 : (uint32_t)v17 >> 1) + (uint32_t)v17;
                        v32 = (void *)sub_144d9c140(4, v33 << 2);
                        *(ptr_u *)local_a8 = v32;
                        if ((uint32_t)v17 != 0) {
                            memcpy(((void *)(*(uint64_u *)local_a8)), v12, v25 << 2);
                            v32 = *(ptr_u *)local_a8;
                        }
                        if (v12 != NULL) {
                            sub_144d9c130(((uint64_t)(v12)));
                            v32 = *(ptr_u *)local_a8;
                        }
                    }
                    v34 = v21 + 1;
                    *(uint32_u *)(((char *)(v32)) + (v25 << 2)) = v27;
                    if (v34 != (uint32_t)v33) {
                        local_98 = v33;
                        v35 = v34;
                        v12 = v32;
                        v17 = v33;
                    } else {
                        *(uint32_u *)local_a8 = v34;
                        v17 = ((uint32_t)v33 < 2 ? 1 : (uint32_t)v33 >> 1) + (uint32_t)v33;
                        local_98 = v17;
                        v12 = (void *)sub_144d9c140(4, v17 << 2);
                        if ((uint32_t)v33 != 0) {
                            memcpy(v12, v32, (uint64_t)(uint32_t)v33 << 2);
                        }
                        sub_144d9c130(((uint64_t)(v32)));
                        v35 = *(uint32_u *)local_a8;
                    }
                    *(uint32_u *)(((char *)(v12)) + ((uint64_t)v35 << 2)) = v28;
                    if (v16 != v15) {
                        v36 = v16;
                        v37 = v15;
                        v38 = v11;
                    } else {
                        v37 = (v15 < 2 ? 1 : v15 >> 1) + v15;
                        v38 = (void *)sub_144d9c140(4, v37 << 4);
                        if (v15 != 0) {
                            memcpy(v38, v11, (uint64_t)v15 << 4);
                        }
                        if (v11 != NULL) {
                            sub_144d9c130(((uint64_t)(v11)));
                        }
                        v36 = v16;
                    }
                    v16 = v36 + 1;
                    v18 = v18 + 1;
                    local_8c = v18;
                    local_88 = (uint64_t)v38;
                    v39 = *(uint128_u *)v26;
                    local_c8 = v16;
                    *(uint128_u *)(((char *)(v38)) + ((uint64_t)v36 << 4)) = v39;
                    *(uint8_t *)v24 = 1;
                    v19 = v19 + 1;
                    v14 = (uint32_t)v14 + (~(uint8_t)v22 & 1);
                    v21 = (uint32_t)v21 + 2;
                    v15 = v37;
                    v11 = v38;
                } else {
                    v14 = (uint32_t)v14 + (v19 == 0);
                }
            L_b41:
                v40 = v19 > 7;
                if (v40) break;
                v41 = v20 + 1;
                v20 = v41;
            } while ((int32_t)v20 < v1);
            if (v40) continue;
        }
        v42 = v16 - v19 + 8;
        local_c8 = v42;
        v43 = v16;
        v44 = v19 - 8;
        do {
            if (v43 == v15) {
                v45 = (v15 < 2 ? 1 : v15 >> 1) + v15;
                v46 = (void *)sub_144d9c140(4, v45 << 4);
                if (v15 != 0) {
                    memcpy(v46, v11, (uint64_t)v15 << 4);
                }
                if (v11 != NULL) {
                    sub_144d9c130(((uint64_t)(v11)));
                }
                v11 = v46;
                v15 = v45;
            }
            v47 = ((uint64_t)v43 << 4) + (uint64_t)v11;
            if (v11 != NULL) {
                *(uint16_u *)(v47 + 12) = v13;
                *(uint16_u *)(v47 + 14) = 0;
            }
            *(uint32_u *)v47 = 0;
            *(uint64_u *)(v47 + 4) = 0x3f800000;
            v43 = v43 + 1;
            v44 = v44 + 1;
        } while (v44 != 0);
        v16 = v42;
    } while (v18 < v1);
    v48 = (struct s_1413071c0_0 *)a1->f0x10_64;
    if (v16 <= a1->f0x1a_16) {
        v49 = v48;
    } else {
        v50 = a1->f0x18_16;
        v51 = (int64_t)(int32_t)v16 << 4;
        v49 = (struct s_1413071c0_0 *)sub_144d9c140(4, v51);
        v52 = (uint32_t)v50 << 4;
        memcpy(v49, v48, v52);
        if (v16 != v50) {
            __unknown("unlifted vcvtps2ph",   0.0,   &v53);
            v54 = ((struct s_14003a430_0 *)(((char *)((void *)v49)) + v52));
            v55 = v51 - v52;
            do {
                if (v54 != NULL) {
                    v54->f0x8_32 = 0;
                    v54->f0xc_16 = v53;
                    v54->f0xe_16 = 0;
                }
                v54 = ((struct s_14003a430_0 *)(((char *)((void *)v54)) + 16));
                v55 = v55 - 16;
            } while (v55 != 0);
        }
        if (v48 != NULL) {
            sub_144d9c130(((uint64_t)(v48)));
        }
        a1->f0x1a_16 = v16;
        a1->f0x10_64 = (uint64_t)v49;
    }
    a1->f0x18_16 = v16;
    memcpy(v49, v11, (uint64_t)v16 << 4);
    if (v12 != NULL) {
        sub_144d9c130(((uint64_t)(v12)));
    }
    if (v11 != NULL) {
        sub_144d9c130(((uint64_t)(v11)));
    }
    if (v5 != NULL) {
        sub_144d9c130(((uint64_t)(v5)));
    }
    if (v4 != NULL) {
        sub_144d9c130(((uint64_t)(v4)));
    }
    v56 = a1->f0x18_16;
    if (v56 == 0) {
        v57 = 0;
    } else {
        v58 = (struct s_1413071c0_0 *)a1->f0x10_64;
        v59 = (uint64_t)((uint32_t)v56 << 4) - 16;
        v60 = 0;
        v61 = 0;
        for (;;) {
            v62 = *(float_u *)(((char *)((void *)v58)) + v60 + 8);
            v63 = v61 - -(int32_t)(0.0f == v62);
            v64 = f32_unordered(v62, 0.0f);
            if (f32_lessgreater(v62, 0.0f) || v64) break;
            if (v59 != v60) {
                v60 = v60 + 16;
                v61 = v63;
            } else {
                break;
            }
        }
        v57 = v63 >> 3;
    }
    a1->f0xf4_8 = 8;
    a1->f0xf6_16 = v57;
    return;
}

void sub_1447e5040(struct s_1447e5040_0 *a1)
{
    if (a1->f0x88_16 != 0) {
        a1->f0xfb_8 = 1;
    }
    return;
}

void sub_1447e5060(struct s_1447e5060_0 *a1, int32_t a2, void *a3, void *a4)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41,
        v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52;
    uint64_t v8, v26;
    void *v53;

    if (a2 >= 2) {
        v1 = *(uint128_t *)a1;
        v2 = *(uint128_t *)(((char *)((void *)a1)) + 16);
        v3 = *(uint128_t *)(((char *)((void *)a1)) + 32);
        v4 = a1->f0x28_32;
        v5 = v_shuffle32x4(v4, v4, 0, 0, 0, 0);
        v6 = a1->f0x14_32;
        v7 = v_shuffle32x4(v6, v6, 0, 0, 0, 0);
        v8 = (uint64_t)(uint32_t)(a2 - 1) << 4;
        v9 = v_shuffle32x4(v3, v_shuffle32x4(v1, v2, 0, 5, 2, 3), 4, 5, 2, 3);
        v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 2, 0, 5, 6), v_shuffle32x4(v9, v9, 1, 2, 4, 5));
        v11 = v_fadd32x4(v10, v_shuffle32x4(v9, v9, 0, 1, 6, 4));
        v12 = (uint32_t)v_fcmp_olt32x4(0, v11);
        v13 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v9, v10), v11, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v14 = rsqrtps(v13);
        v15 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v14, v14), v13), u128(0x3f0000003f000000, 0x3f0000003f000000)), v14, v14));
        v16 = v_shuffle32x4(v_shuffle32x4(v1, v2, 4, 5, 2, 3), v3, 0, 5, 2, 3);
        v17 = v_shuffle32x4(v_shuffle32x4(v2, v3, 4, 5, 2, 3), v1, 2, 0, 5, 4);
        v18 = v_shuffle32x4(v16, v16, 1, 2, 4, 4);
        v19 = v_fsub32x4(v17, v18);
        v20 = v_fadd32x4(v17, v18);
        v21 = a1->f0x0_32;
        v22 = v_shuffle32x4(v21, v21, 0, 0, 0, 0);
        v23 = v_shuffle32x4(v20, v19, 0, 5, 2, 3);
        v24 = v_shuffle32x4(v20, v19, 4, 1, 2, 3);
        v25 = (uint32_t)v15;
        v26 = 0;
        v27 = *(uint128_t *)a3;
        v28 = v_select32x4(v_shuffle32x4(v12, v12, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v19, v13, 0, 1, 2, 7), v_shuffle32x4(v15, v15, 3, 3, 7, 7)), v_select32x4(v_fcmp_olt32x4(v22, v5) & v_fcmp_olt32x4(v7, v5), v_fmul32x4(v_shuffle32x4(v15, v15, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v20, v19, 1, 0, 6, 6), v13, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v22, v7), v_fmul32x4(v_shuffle32x4(v15, v15, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v23, v23, 1, 2), v13, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v25, v25, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v24, v24, 0, 2, 5, 4), v13, 4, 1, 2, 3)))));
        do {
            v29 = *(uint128_t *)(((char *)(a3)) + v26 + 16);
            v30 = v_fsub32x4(v29, v27);
            v31 = v_shuffle32x4(v_fmul32x4(v30, v30), 0, 0, 1, 2, 7);
            v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
            v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
            v34 = rsqrtps(v33);
            v35 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v34, v34), v33), u128(0x3f0000003f000000, 0x3f0000003f000000)), v34, v34), v30);
            v36 = v_shuffle32x4(v_fmul32x4(v35, v1), 0, 0, 1, 2, 7);
            v37 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
            v38 = v_shuffle32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v1, v1, 2, 0, 5, 7)), v_shuffle32x4(v35, v35, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v35, v35, 2, 0, 5, 7), v_shuffle32x4(v1, v1, 1, 2, 4, 7))), v_fadd32x4(v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7)), u128(0x3f8003473f800347, 0x3f8003473f800347)), 0, 1, 2, 7);
            v39 = v_fmul32x4(v38, v38);
            v40 = v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7));
            v41 = v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7));
            v42 = rsqrtps(v41);
            v43 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v42, v42), v41), u128(0x3f0000003f000000, 0x3f0000003f000000)), v42, v42), v38);
            v44 = v28 ^ u128(0x8000000080000000, 0x8000000080000000);
            v45 = v_shuffle32x4(v44, v28, 0, 5, 2, 7);
            v46 = (uint32_t)v43;
            v47 = v_shuffle32x4(v44, v28, 4, 1, 2, 7);
            v48 = v_fmuladd32x4(v_shuffle32x4(v43, v43, 2, 2, 6, 6), v_shuffle32x4(v47, v47, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v43, v43, 1, 1, 5, 5), v_shuffle64x2(v28, v44, 1, 2), v_fmuladd32x4(v_shuffle32x4(v46, v46, 0, 0, 0, 0), v_shuffle32x4(v45, v45, 3, 2, 5, 4), v_fmul32x4(v_shuffle32x4(v43, v43, 3, 3, 7, 7), v28))));
            v49 = v_fmul32x4(v48, v48);
            v50 = v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7));
            v51 = v_fadd32x4(v_shuffle32x4(v50, v50, 0, 2, 4, 6), v_shuffle32x4(v50, v50, 1, 3, 5, 7));
            v52 = rsqrtps(v51);
            v28 = v_fmul32x4(v48, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v52, v52), v51), u128(0x3f0000003f000000, 0x3f0000003f000000)), v52, v52));
            v53 = ((char *)(a4)) + (v26 << 1);
            *(uint128_t *)v53 = v28;
            *(uint32_u *)(((char *)(v53)) + 16) = 0;
            v26 = v26 + 16;
            v27 = v29;
            v1 = v35;
        } while (v8 != v26);
    }
    return;
}

int8_t sub_1447e5360(struct class_146209280 *a1, uint64_t a2, struct s_1447e5360_2 *a3, struct s_1447e5750_1 *a4, uint64_t a5, uint64_t a6, uint16_t a7, uint8_t a8)
{
    uint16_t v1;
    void *v2, *v10, *v12, *v19, *v25, *v29;
    struct s_141c850f0_1 *v3;
    uint128_t v4, v5;
    v256_t v6, v7;
    uint8_t v8;
    uint32_t v9, v13, v15, v18, v20, v22, v23, v24, v26;
    uint64_t v11, v14, v16, v17, v21, v27, v28, v30;
    uint8_t local_68[32];
    uint8_t local_48[32];

    a1->f0x78_64 = a2;
    a1->f0x98_16 = 0xffff;
    v1 = a7;
    v2 = (void *)a5;
    v3 = (struct s_141c850f0_1 *)a6;
    v4 = *(uint128_t *)(((char *)((void *)a3)) + 128);
    v5 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v4, v4, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v6 = *(v256_u *)(((char *)((void *)a3)) + 80);
    a1->f0xc0_64 = a3->f0x70_64;
    a1->f0xc8_64 = a3->f0x78_64;
    *(v256_u *)(((char *)((void *)a1)) + 160) = v6;
    *(uint128_t *)(((char *)((void *)a1)) + 208) = v_fmuladd32x4(v_shuffle64x2(v5, v5, 1, 3), 0x4200000042000000, v4);
    sub_1447e5750(((struct s_140238170_32 *)(a1)), a4, v1);
    sub_142118880(((struct s_140238170_32 *)(a1)), v2, ((struct s_1414e0810_1 *)(v3)), 0);
    sub_141c850f0(((struct s_140238170_32 *)(a1)), v3, 0);
    a1->f0xf4_64 = 0;
    a1->f0xfc_32 = 0;
    if (v3 != NULL) {
        sub_1452a61b0(((struct s_140238170_32 *)(a1)), local_68, 0);
        v7 = *(v256_u *)local_68;
        if (ne1_256(v7, v256(0, 0, 0, 0))) {
            v8 = a8;
            a1->f0xf4_64 = 0x100000001;
            a1->f0xfc_32 = 1;
            *(v256_u *)local_48 = v_eq32x8(v7, v7);
            a1->vt->vf3__purecall(a1, a3, local_68, local_48, 1, 0, 0, v8);
        }
    }
    v9 = a1->f0x13c_32;
    v10 = (void *)a1->f0x140_64;
    v11 = (uint64_t)v9 << 4;
    if (__builtin_expect(!!(a1->f0x148_32 < v9), 0)) {
        a1->f0x14c_32 = 0;
        v12 = (void *)sub_144d9c140(16, v11);
        v13 = a1->f0x14c_32;
        if (v13 != 0) {
            memcpy(v12, ((void *)(a1->f0x150_64)), (uint64_t)v13 << 4);
        }
        v14 = a1->f0x150_64;
        if (v14 != 0) {
            sub_144d9c130(v14);
        }
        a1->f0x150_64 = (uint64_t)v12;
        a1->f0x148_32 = v9;
    } else {
        v15 = a1->f0x14c_32;
        v12 = (void *)a1->f0x150_64;
        if (__builtin_expect(!!(v15 < v9), 0)) {
            memcpy(v12, v10, (uint64_t)v15 << 4);
            v16 = a1->f0x14c_32;
            v17 = v16 << 4;
            v12 = (void *)(v17 + a1->f0x150_64);
            v10 = ((char *)(v10)) + v17;
            v11 = (v9 - v16) << 4;
        }
    }
    memcpy(v12, v10, v11);
    a1->f0x14c_32 = v9;
    v18 = a1->f0x13c_32;
    if (a1->f0x15c_32 < v18) {
        if (a1->f0x158_32 < v18) {
            v19 = (void *)sub_144d9c140(16, (uint64_t)v18 << 4);
            v20 = a1->f0x15c_32;
            if (v20 != 0) {
                memcpy(v19, ((void *)(a1->f0x160_64)), (uint64_t)v20 << 4);
            }
            v21 = a1->f0x160_64;
            if (v21 != 0) {
                sub_144d9c130(v21);
            }
            a1->f0x160_64 = (uint64_t)v19;
            a1->f0x158_32 = v18;
        }
    }
    a1->f0x15c_32 = v18;
    v22 = a1->f0x10c_32;
    v23 = a1->f0x11c_32;
    if (v23 < v22) {
        if (__builtin_expect(!!(a1->f0x118_32 >= v22), 0)) {
            v24 = v23;
            v25 = (void *)a1->f0x120_64;
        } else {
            v25 = (void *)sub_144d9c140(16, (uint64_t)v22 << 7);
            v26 = a1->f0x11c_32;
            if (__builtin_expect(!!(v26 != 0), 0)) {
                memcpy(v25, ((void *)(a1->f0x120_64)), (uint64_t)v26 << 7);
            }
            v27 = a1->f0x120_64;
            if (v27 != 0) {
                sub_144d9c130(v27);
            }
            a1->f0x120_64 = (uint64_t)v25;
            a1->f0x118_32 = v22;
            v24 = a1->f0x11c_32;
        }
        if (v24 != v22) {
            v28 = (uint64_t)v24 << 7;
            v29 = ((char *)(v25)) + v28;
            v30 = ((uint64_t)v22 << 7) - v28;
            do {
                if (v29 != NULL) {
                    *(uint128_t *)v29 = 0;
                    *(uint64_u *)(((char *)(v29)) + 16) = 0;
                    *(uint64_u *)(((char *)(v29)) + 24) = 0x3f80000000000000;
                    *(uint128_t *)(((char *)(v29)) + 32) = 0;
                    *(uint64_u *)(((char *)(v29)) + 48) = 0;
                    *(uint64_u *)(((char *)(v29)) + 56) = 0x3f80000000000000;
                    *(uint128_t *)(((char *)(v29)) + 64) = 0;
                    *(uint64_u *)(((char *)(v29)) + 80) = 0;
                    *(uint64_u *)(((char *)(v29)) + 88) = 0x3f80000000000000;
                    *(uint128_t *)(((char *)(v29)) + 96) = 0;
                    *(uint64_u *)(((char *)(v29)) + 112) = 0;
                    *(uint64_u *)(((char *)(v29)) + 120) = 0x3f80000000000000;
                }
                v29 = ((char *)(v29)) + 128;
                v30 = v30 - 128;
            } while (v30 != 0);
        }
    }
    a1->f0x11c_32 = v22;
    a1->f0x94_8 = 0;
    *(v256_u *)(((char *)((void *)a1)) + 408) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 440) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 472) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 504) = v256(0, 0, 0, 0);
    return a1->f0x98_16 != 0xffff;
}

void sub_1447e5750(struct s_1447e5750_0 *a1, struct s_1447e5750_1 *a2, uint16_t a3)
{
    int16_t v1, v20, v22;
    bool v2, v8;
    struct s_1447e5750_1 *v3;
    void *v4, *v11, *v15, *v23, *v29;
    uint32_t v5, v9, v12, v14, v16, v25, v26, v27, v30, v31, v33;
    uint64_t v6, v7, v10, v13, v17, v18, v19, v24, v28, v32;
    struct s_1447e5750_32 *v21;

    v1 = a2->f0x8_16;
    a1->f0x16c_32 = 0;
    a1->f0x17c_32 = 0;
    v2 = v1 == 0;
    if (v2) {
        v3 = a2;
    } else if (a1->f0x178_32 >= v1) {
        v3 = a2;
    } else {
        v4 = (void *)sub_144d9c140(2, (uint32_t)v1 << 1);
        v5 = a1->f0x17c_32;
        if (__builtin_expect(!!(v5 != 0), 0)) {
            memcpy(v4, ((void *)(a1->f0x180_64)), (uint64_t)v5 << 1);
        }
        v6 = a1->f0x180_64;
        if (__builtin_expect(!!(v6 != 0), 0)) {
            sub_144d9c130(v6);
        }
        a1->f0x180_64 = (uint64_t)v4;
        a1->f0x178_32 = v1;
        v3 = (struct s_1447e5750_1 *)__clobbered_rdx;
    }
    v7 = a3;
    a1->f0x17c_32 = v1;
    a1->f0x18c_32 = 0;
    v8 = a3 == 0;
    if (!v8) {
        v9 = a3;
        if (a1->f0x188_32 < v9) {
            v10 = v7 << 1;
            v11 = (void *)sub_144d9c140(2, v10);
            v12 = a1->f0x18c_32;
            if (__builtin_expect(!!(v12 != 0), 0)) {
                memcpy(v11, ((void *)(a1->f0x190_64)), (uint64_t)v12 << 1);
            }
            v13 = a1->f0x190_64;
            if (__builtin_expect(!!(v13 != 0), 0)) {
                sub_144d9c130(v13);
            }
            a1->f0x190_64 = (uint64_t)v11;
            a1->f0x188_32 = v9;
            a1->f0x18c_32 = v9;
            v3 = (struct s_1447e5750_1 *)__clobbered_rdx;
            goto L_b12;
        }
    }
    v14 = a3;
    a1->f0x18c_32 = v14;
    if (!v8) {
        v10 = v14 << 1;
        v11 = (void *)a1->f0x190_64;
        v7 = v10;
    L_b12:
        memset(v11, ((uint64_t)v3 & 0xffffffffffffff00) | 255, v10);
    }
    if (a1->f0x168_32 >= v1) {
        if (v2) {
            return;
        }
    } else {
        v15 = (void *)sub_144d9c140(2, (uint64_t)v1 << 2);
        v16 = a1->f0x16c_32;
        if (v16 != 0) {
            memcpy(v15, ((void *)(a1->f0x170_64)), (uint64_t)v16 << 2);
        }
        v17 = a1->f0x170_64;
        if (v17 != 0) {
            sub_144d9c130(v17);
        }
        a1->f0x170_64 = (uint64_t)v15;
        a1->f0x168_32 = v1;
    }
    v18 = 0;
    for (;;) {
        v19 = v18 << 1;
        v20 = *(uint16_u *)(a2->f0x0_64 + v19);
        *(uint16_u *)(a1->f0x180_64 + v19) = v20;
        v21 = (struct s_1447e5750_32 *)a1->f0x78_64;
        v22 = v21->f0x98_16;
        if (v22 == 0) goto continue_b33;
        v23 = (void *)(v21->f0x90_64 + 12);
        v24 = 0;
        v25 = (v7 & 0xffffffffffff0000) | 0xffff;
        do {
            v26 = v20 != *(uint16_u *)v23 ? v25 : (uint32_t)v24;
            v24 = v24 + 1;
            v23 = ((char *)(v23)) + 48;
            v25 = v26;
        } while (v22 != v24);
        if ((uint16_t)v26 == 0xffff) {
            v7 = v26;
            goto continue_b33;
        }
        v27 = a1->f0x16c_32;
        *(uint16_u *)(a1->f0x190_64 + ((uint64_t)v20 << 1)) = v27;
        if (v27 != a1->f0x168_32) {
            v28 = v27;
            v29 = (void *)a1->f0x170_64;
        } else {
            v30 = (v27 < 2 ? 1 : v27 >> 1) + v27;
            v29 = (void *)sub_144d9c140(2, (uint64_t)v30 << 2);
            v31 = a1->f0x16c_32;
            if (v31 != 0) {
                memcpy(v29, ((void *)(a1->f0x170_64)), (uint64_t)v31 << 2);
            }
            v32 = a1->f0x170_64;
            if (v32 != 0) {
                sub_144d9c130(v32);
            }
            a1->f0x170_64 = (uint64_t)v29;
            a1->f0x168_32 = v30;
            v28 = a1->f0x16c_32;
        }
        a1->f0x16c_32 = v28 + 1;
        v33 = (v26 << 16) | (uint32_t)v18;
        *(uint32_u *)(((char *)(v29)) + ((uint64_t)(uint32_t)v28 << 2)) = v33;
        v7 = v33;
    continue_b33:
        v18 = v18 + 1;
        if (v18 == v1) {
            return;
        }
    }
}

struct class_1465a1bc0 *class_1465a1bc0::ctor_6(struct s_1400ebd90_0 *a2, uint32_t a3)
{
    struct s_1447e5a50_33 *v1;
    uint32_t v2;

    this->f0x8_64 = (uint64_t)a2;
    this->f0x10_64 = 0;
    this->f0x18_32 = 0;
    this->f0x1c_32 = a3;
    this->f0x20_32 = a2->f0x300_32;
    this->vt = ((struct class_1465a1bc0_vtbl *)((void *)&g_1465a1bc0));
    v1 = (struct s_1447e5a50_33 *)sub_140ef85a0(((void *)(a2->f0x108_64)), ((void *)(*(uint64_u *)(a2->f0x2f8_64 + 8))), a3);
    v2 = v1->f0x110_32;
    this->f0x10_64 = ((uint64_t)v1->f0x114_32 << 5) + a2->f0x1a0_64;
    this->f0x18_32 = v2;
    return this;
}

void sub_1447e5ad0(struct s_1447e5ad0_0 *a1, uint32_t a2)
{
    uint64_t v1, v2;

    if (a1->f0x0_32 >= a2) {
        return;
    }
    v1 = a1->f0x8_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a1->f0x8_64 = 0;
    a1->f0x0_32 = 0;
    v2 = sub_144d9c140(16, (uint64_t)a2 << 7);
    a1->f0x8_64 = v2;
    if (v2 == 0) {
        __trap("bp");
    }
    a1->f0x0_32 = a2;
    return;
}

int8_t sub_1447e5b20(struct s_1447e5b20_0 *a1, struct s_1447e5b20_1 *a2, struct s_1447e5750_1 *a3, void *a4, uint16_t a5)
{
    uint16_t v1;
    uint128_t v2, v3;
    v256_t v4;
    struct s_140e9e090_0 *v5;
    uint32_t v6, v7, v8, v10;
    void *v9, *v13;
    uint64_t v11, v12, v14;

    v1 = a5;
    a1->f0x90_32 = a1->f0x90_32 + 1;
    v2 = *(uint128_t *)(((char *)((void *)a2)) + 128);
    v3 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v2, v2, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v4 = *(v256_u *)(((char *)((void *)a2)) + 80);
    a1->f0xc0_64 = a2->f0x70_64;
    a1->f0xc8_64 = a2->f0x78_64;
    *(v256_u *)(((char *)((void *)a1)) + 160) = v4;
    *(uint128_t *)(((char *)((void *)a1)) + 208) = v_fmuladd32x4(v_shuffle64x2(v3, v3, 1, 3), 0x4200000042000000, v2);
    sub_1447e5750(a1, a3, v1);
    sub_142118880(a1, a4, 0, 1);
    sub_141c850f0(a1, 0, 1);
    v5 = (struct s_140e9e090_0 *)a1->f0xe0_64;
    if (v5 != NULL) {
        sub_140e9e090(v5, ((struct s_14002d130_34 *)(a2)));
    }
    v6 = a1->f0x10c_32;
    v7 = a1->f0x11c_32;
    if (v7 < v6) {
        if (__builtin_expect(!!(a1->f0x118_32 >= v6), 0)) {
            v8 = v7;
            v9 = (void *)a1->f0x120_64;
        } else {
            v9 = (void *)sub_144d9c140(16, (uint64_t)v6 << 7);
            v10 = a1->f0x11c_32;
            if (__builtin_expect(!!(v10 != 0), 0)) {
                memcpy(v9, ((void *)(a1->f0x120_64)), (uint64_t)v10 << 7);
            }
            v11 = a1->f0x120_64;
            if (v11 != 0) {
                sub_144d9c130(v11);
            }
            a1->f0x120_64 = (uint64_t)v9;
            a1->f0x118_32 = v6;
            v8 = a1->f0x11c_32;
        }
        if (v8 != v6) {
            v12 = (uint64_t)v8 << 7;
            v13 = ((char *)(v9)) + v12;
            v14 = ((uint64_t)v6 << 7) - v12;
            do {
                if (v13 != NULL) {
                    *(uint128_t *)v13 = 0;
                    *(uint64_u *)(((char *)(v13)) + 16) = 0;
                    *(uint64_u *)(((char *)(v13)) + 24) = 0x3f80000000000000;
                    *(uint128_t *)(((char *)(v13)) + 32) = 0;
                    *(uint64_u *)(((char *)(v13)) + 48) = 0;
                    *(uint64_u *)(((char *)(v13)) + 56) = 0x3f80000000000000;
                    *(uint128_t *)(((char *)(v13)) + 64) = 0;
                    *(uint64_u *)(((char *)(v13)) + 80) = 0;
                    *(uint64_u *)(((char *)(v13)) + 88) = 0x3f80000000000000;
                    *(uint128_t *)(((char *)(v13)) + 96) = 0;
                    *(uint64_u *)(((char *)(v13)) + 112) = 0;
                    *(uint64_u *)(((char *)(v13)) + 120) = 0x3f80000000000000;
                }
                v13 = ((char *)(v13)) + 128;
                v14 = v14 - 128;
            } while (v14 != 0);
        }
    }
    a1->f0x11c_32 = v6;
    a1->f0x94_8 = 0;
    *(v256_u *)(((char *)((void *)a1)) + 408) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 440) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 472) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 504) = v256(0, 0, 0, 0);
    return a1->f0x98_16 != 0xffff;
}

void sub_1447e5d10(struct class_146209280 *a1, struct s_1453172d0_1 *a2, struct s_1447e5d10_2 *a3)
{
    int32_t v1;
    struct s_141bfbff0_0 *v2;
    struct s_141bfbff0_1 *v3;
    uint64_t v4, v5;
    void *v6;
    uint8_t v7;

    if (a1->f0x96_16 != 0) {
        return;
    }
    if (a3->f0xe0_64 == 0) {
        return;
    }
    a1->f0xec_8 = a3->f0xec_8;
    v1 = a1->f0x12c_32;
    if (v1 < 1) {
        v2 = (struct s_141bfbff0_0 *)a1->f0xe0_64;
        if (v2 == NULL) {
            return;
        }
        v3 = (struct s_141bfbff0_1 *)a3->f0xe0_64;
        if (v3 == NULL) {
            return;
        }
        sub_141bfbff0(v2, v3); return;
    }
    v4 = 0;
    do {
        v5 = a1->f0x130_64 + v4;
        if ((*(uint8_t *)v5 & 7) == 5) goto continue_b12;
        v6 = (void *)a3->f0x130_64;
        if ((uint8_t)sub_14048f6d0(a3->f0x12c_32, v6, (uint32_t)v4) == 0) {
            if ((*(uint8_t *)(((char *)(v6)) + v4) & 7) != 1) goto continue_b12;
        }
        if ((uint8_t)sub_140615870(((struct s_140238170_32 *)(a1)), (uint32_t)v4) == 0) goto continue_b12;
        if ((uint8_t)sub_1447e5e20(a1, a2, (uint32_t)v4) == 0) goto continue_b12;
        v7 = *(uint8_t *)(a3->f0x130_64 + v4);
        if ((uint8_t)((v7 & 7) - 3) <= 1) {
            *(uint8_t *)v5 = v7;
        }
    continue_b12:
        v4 = v4 + 1;
    } while ((uint64_t)v1 != v4);
    v2 = (struct s_141bfbff0_0 *)a1->f0xe0_64;
    if (v2 != NULL) {
        v3 = (struct s_141bfbff0_1 *)a3->f0xe0_64;
        if (v3 != NULL) {
            sub_141bfbff0(v2, v3); return;
        }
    }
    return;
}

int32_t sub_1447e5e20(struct class_146209280 *a1, struct s_1453172d0_1 *a2, uint32_t a3)
{
    if ((uint8_t)sub_141a75bc0(((struct s_140238170_32 *)(a1)), a2, a3) == 0) {
        return 0;
    }
    return sub_1447e5e60(((void *)(*(uint64_u *)(a1->f0xe0_64 + 56))), a3);
}

int8_t sub_1447e5e60(void *a1, uint32_t a2)
{
    return (~*(uint8_t *)(((char *)(a1)) + ((uint64_t)a2 << 2) + 1) & 3) == 0;
}

struct s_1447e5e70_0 *sub_1447e5e70(struct s_1447e5e70_0 *a1, struct s_1447e5e70_1 *a2)
{
    uint64_t v1, v12, v16, v17, v20, v22, v24, v25, v26, v28, v30;
    struct s_1447e5e70_35 *v2;
    uint128_t v3, v4, v5;
    float v6, v7;
    struct s_1447e5e70_1 *v8;
    uint32_t v9, v11, v14, v21, v27;
    void *v10, *v15, *v18, *v19, *v29;
    uint16_t v13;
    struct s_1447e5e70_36 *v23;
    uint8_t local_98[32];

    a1->f0x0_64 = (uint64_t)a2;
    a1->f0x8_16 = a2->f0x98_16;
    a1->f0xc_32 = 0xbf800000;
    *(v256_u *)(((char *)((void *)a1)) + 16) = v256(0, 0, 0, 0);
    *(v256_u *)&a1->f0x30_32 = v256(0, 0, 0, 0);
    a1->f0x50_64 = 0;
    a1->f0x50_32 = 8;
    *(uint64_u *)(((char *)((void *)a1)) + 864) = 5;
    *(uint64_u *)(((char *)((void *)a1)) + 872) = 0xffffffff;
    a1->f0x370_32 = 0;
    a1->f0x374_64 = 0xffffffff0000ffff;
    a1->f0x410_32 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 892) = 0;
    a1->f0x414_16 = 0xffff;
    *(v256_u *)(((char *)((void *)a1)) + 1048) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 1064) = v256(0, 0, 0, 0);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    if (*(uint64_u *)v1 == 0) {
        *(v256_u *)(((char *)((void *)a1)) + 1096) = v256(0, 0, 0, 0);
    }
    *(v256_u *)(((char *)((void *)a1)) + 1169) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 1160) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 1128) = v256(0, 0, 0, 0);
    *(uint64_u *)(((char *)((void *)a1)) + 1216) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)a1)) + 1224) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 1232) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)a1)) + 1240) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 1248) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 1256) = 0x3f800000;
    *(uint128_t *)(((char *)((void *)a1)) + 1264) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 1280) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)a1)) + 1288) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 1296) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)a1)) + 1304) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 1312) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 1320) = 0x3f800000;
    *(uint128_t *)(((char *)((void *)a1)) + 1328) = 0;
    a1->f0x540_8 = 0;
    sub_142119e90(((struct s_1412e3440_0 *)(((char *)((void *)a1)) + 1352)), a2->f0x80_64, a2->f0x88_64);
    *(v256_u *)(((char *)((void *)a1)) + 1392) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 1424) = v256(0, 0, 0, 0);
    a1->f0x5b0_64 = 0;
    v2 = (struct s_1447e5e70_35 *)a2->f0x78_64;
    sub_145441540(local_98, ((void *)(v2->f0x30_64)), ((void *)(v2->f0x40_64)), 0, 0);
    v3 = v_fmul32x4(v_fsub32x4(*(uint128_t *)&local_98[16], *(uint128_u *)local_98), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v6 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7)));
    v7 = as_f32(rsqrtss(as_u32(v6)));
    a1->f0xc_32 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v6), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v7 * v7 * v6, -0.5f, 0.5f), v7, v7) * v6), 0, 32);
    v8 = (struct s_1447e5e70_1 *)a1->f0x0_64;
    v9 = v8->f0x12c_32;
    if (a1->f0x34_32 < v9 && a1->f0x30_32 < v9) {
        v10 = (void *)sub_144d9c140(1, (uint64_t)v9 << 2);
        v11 = a1->f0x34_32;
        if (__builtin_expect(!!(v11 != 0), 0)) {
            memcpy(v10, ((void *)(a1->f0x38_64)), (uint64_t)v11 << 2);
        }
        v12 = a1->f0x38_64;
        if (v12 != 0) {
            sub_144d9c130(v12);
        }
        a1->f0x38_64 = (uint64_t)v10;
        a1->f0x30_32 = v9;
        v8 = (struct s_1447e5e70_1 *)a1->f0x0_64;
    }
    a1->f0x34_32 = v9;
    v13 = *(uint16_u *)(v8->f0x78_64 + 248);
    v14 = a1->f0x44_32;
    if (v14 >= v13) {
        if (v14 > v13) {
            v15 = (void *)a1->f0x48_64;
            v16 = (uint64_t)v14 * 608;
            v17 = (uint64_t)v13 * 608;
            do {
                v18 = ((char *)(v15)) + v17;
                *(uint32_u *)(((char *)(v18)) + 548) = 0;
                v19 = ((char *)(v18)) + 552;
                v20 = *(uint64_u *)v19;
                if (v20 != 0) {
                    sub_144d9c130(v20);
                }
                *(uint32_u *)(((char *)(v18)) + 544) = 0;
                *(uint64_u *)v19 = 0;
                *(uint64_u *)(((char *)(v18)) + 400) = 16;
                v17 = v17 + 608;
            } while (v16 != v17);
        }
    } else {
        if (a1->f0x40_32 >= v13) {
            v21 = v14;
        } else {
            sub_141cd56c0(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 64)), v13);
            v21 = a1->f0x44_32;
        }
        if (__builtin_expect(!!(v21 != v13), 0)) {
            v22 = (uint64_t)v21 * 608;
            v23 = (struct s_1447e5e70_36 *)(a1->f0x48_64 + v22);
            v24 = (uint64_t)v13 * 608 - v22;
            do {
                if (v23 == NULL) goto continue_b20;
                v23->f0xc_32 = 0;
                *(uint64_u *)(((char *)((void *)v23)) + 80) = 0x3f800000;
                *(uint64_u *)(((char *)((void *)v23)) + 88) = 0;
                *(uint64_u *)(((char *)((void *)v23)) + 96) = 0x3f80000000000000;
                *(uint64_u *)(((char *)((void *)v23)) + 104) = 0;
                *(uint64_u *)(((char *)((void *)v23)) + 112) = 0;
                *(uint64_u *)(((char *)((void *)v23)) + 120) = 0x3f800000;
                *(v256_u *)(((char *)((void *)v23)) + 160) = v256(0, 0, 0, 0);
                *(v256_u *)(((char *)((void *)v23)) + 128) = v256(0, 0, 0, 0);
                *(v256_u *)(((char *)((void *)v23)) + 176) = v256(0, 0, 0, 0);
                *(uint64_u *)(((char *)((void *)v23)) + 240) = 0x3f800000;
                *(uint64_u *)(((char *)((void *)v23)) + 248) = 0;
                *(uint64_u *)(((char *)((void *)v23)) + 256) = 0x3f80000000000000;
                *(uint64_u *)(((char *)((void *)v23)) + 264) = 0;
                *(uint64_u *)(((char *)((void *)v23)) + 272) = 0;
                *(uint64_u *)(((char *)((void *)v23)) + 280) = 0x3f800000;
                *(v256_u *)(((char *)((void *)v23)) + 320) = v256(0, 0, 0, 0);
                *(v256_u *)(((char *)((void *)v23)) + 288) = v256(0, 0, 0, 0);
                *(v256_u *)(((char *)((void *)v23)) + 336) = v256(0, 0, 0, 0);
                v23->f0x190_64 = 16;
                *(uint128_u *)(((char *)((void *)v23)) + 544) = 0;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                if (*(uint64_u *)v1 == 0) {
                    v23->f0x240_32 = 0;
                }
                v23->f0x244_8 = 0;
                *(uint128_t *)(((char *)((void *)v23)) + 592) = 0;
            continue_b20:
                v23 = ((struct s_1447e5e70_36 *)(((char *)((void *)v23)) + 608));
                v24 = v24 - 608;
            } while (v24 != 0);
        }
    }
    a1->f0x44_32 = v13;
    if ((int32_t)v9 < 1) {
        return a1;
    }
    v25 = 0;
    v26 = 0;
    v27 = 0;
    do {
        v28 = a1->f0x38_64 + (v25 << 2);
        v29 = (void *)(v28 + 1);
        *(uint8_t *)v29 = *(uint8_t *)v29 & 0xe0;
        *(uint8_t *)(v28 + 2) = 255;
        if ((*(uint8_t *)(*(uint64_u *)(*(uint64_u *)(a1->f0x0_64 + 120) + 48) + v26) & 4) != 0) {
            *(uint8_t *)v28 = v27;
            v30 = a1->f0x48_64 + (uint64_t)(uint8_t)v27 * 608;
            *(uint8_t *)v30 = v25;
            *(uint32_u *)(v30 + 12) = 0;
            *(uint32_u *)(v30 + 576) = 0;
            *(uint128_t *)(v30 + 592) = 0;
            v27 = v27 + 1;
        } else {
            *(uint8_t *)v28 = 255;
        }
        v25 = v25 + 1;
        v26 = v26 + 22;
    } while (v9 != v25);
    return a1;
}

int32_t sub_1447e6380(struct s_1447e6380_0 *a1, void *a2, uint32_t a3)
{
    v256_t v1;
    uint64_t v2, v6, v23, v33, v40, v43, v56, v62;
    uint128_t v3, v4, v48, v49, v50, v51, v52;
    struct s_1447e6380_33 *v5, *v45;
    struct s_1447e6380_34 *v7;
    struct s_142118ad0_0 *v8;
    void *v9, *v21, *v25, *v26, *v28, *v29, *v30, *v32, *v34, *v38, *v46, *v47, *v65;
    uint8_t v10, v24, v35, v53;
    uint32_t v11, v22, v31, v36, v39, v41, v42, v55, v64;
    struct s_1447e6380_35 *v12, *v13, *v15, *v16, *v17, *v19, *v57, *v58, *v61;
    struct s_1447e6380_32 *v14, *v20, *v44;
    bool v18;
    int16_t v27, v37;
    float v54;
    struct s_1447e6380_40 *v59;
    struct s_1447e6380_41 *v60;
    struct s_1447e6380_37 *v63;
    uint32_t local_198;
    uint32_t local_194;
    uint64_t local_190;
    uint64_t local_188;
    uint8_t local_180[40];
    uint8_t local_158[64];
    uint8_t local_118[100];
    uint8_t local_a8[64];

    if (a1->f0x360_32 != 5) {
        return 0;
    }
    v1 = *(v256_u *)(((char *)(a2)) + 80);
    v2 = a3;
    *(v256_u *)&local_a8[16] = *(v256_u *)(((char *)(a2)) + 96);
    *(v256_u *)local_a8 = v1;
    v3 = *(uint128_t *)(((char *)(a2)) + 128);
    v4 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v3, v3, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    *(uint128_t *)&local_a8[48] = v_fmuladd32x4(v_shuffle64x2(v4, v4, 1, 3), 0x4200000042000000, v3);
    v5 = ((struct s_140238170_36 *)(*(ptr_u *)(a1->f0x0_64 + 120)));
    v6 = v5->f0x30_64 + v2 * 22;
    if ((*(uint8_t *)v6 & 4) == 0) {
        return 0;
    }
    v7 = (struct s_1447e6380_34 *)((uint64_t)*(uint16_u *)(v6 + 16) * 360 + v5->f0xf0_64);
    v8 = (struct s_142118ad0_0 *)(a1->f0x38_64 + (v2 << 2));
    v9 = ((char *)((void *)v8)) + 1;
    v10 = *(uint8_t *)v9;
    if ((v10 & 1) != 0) {
        if ((~v10 & 3) == 0) {
            return 0;
        }
        *(uint8_t *)v9 = v10 & 0xfe;
    }
    v11 = a1->f0x8_16;
    *(ptr_u *)&local_180[8] = a2;
    if (v11 != a3) {
        v12 = (struct s_1447e6380_35 *)a1->f0x28_64;
        if (__builtin_expect(!!(v12 == NULL), 1)) {
            v13 = (struct s_1447e6380_35 *)sub_144f97130(864);
            if (v13 != NULL) {
                sub_140869920(v13);
            }
            a1->f0x28_64 = (uint64_t)v13;
            *(uint64_u *)local_158 = 0x400000000a;
            *(uint64_u *)&local_158[8] = 0x100000000;
            *(uint32_u *)&local_158[16] = 8;
            sub_14127e9e0(((struct s_14127e9e0_0 *)(v13)), ((struct s_14010ff10_33 *)(local_158)));
            *(uint128_u *)&local_118[4] = 0;
            *(uint128_u *)&local_118[16] = 0;
            *(uint32_u *)local_118 = 64;
            *(uint32_u *)&local_118[8] = 64;
            sub_140a7a9a0(((void *)(a1->f0x28_64)), ((struct s_140a7a9a0_1 *)(local_118)));
            *(uint64_u *)local_180 = 64;
            sub_141b13540(((void *)(a1->f0x28_64)), ((struct s_140005030_32 *)(local_180)));
            v14 = (struct s_1447e6380_32 *)a1->f0x0_64;
            v15 = (struct s_1447e6380_35 *)a1->f0x28_64;
            v15->f0x308_64 = v14->f0x250_64;
            sub_14079e350(((struct s_140008d40_0 *)(((char *)((void *)v15)) + 784)), ((char *)((void *)v14)) + 602);
            v16 = (struct s_1447e6380_35 *)a1->f0x28_64;
            v16->f0x344_f32 = a1->f0xc_f32 + 10.0f;
            v16->f0x348_32 = 0x40000000;
            v16->f0x34c_f32 = f32_max_x86(151.0f, v16->f0x340_f32 * 1.1f);
            sub_1408698d0(v16, local_a8);
            v12 = (struct s_1447e6380_35 *)a1->f0x28_64;
        }
    } else {
        v12 = (struct s_1447e6380_35 *)a1->f0x18_64;
        if (__builtin_expect(!!(v12 == NULL), 1)) {
            v17 = (struct s_1447e6380_35 *)a1->f0x20_64;
            v18 = v17 == NULL;
            if (v18) {
                v19 = (struct s_1447e6380_35 *)sub_144f97130(864);
                if (v19 != NULL) {
                    sub_140869920(v19);
                }
                a1->f0x18_64 = (uint64_t)v19;
                *(uint32_u *)&local_158[8] = 0;
                *(uint32_u *)local_158 = 1;
                *(uint32_u *)&local_158[4] = *(uint16_u *)(v6 + 4);
                *(uint64_u *)&local_158[12] = 0x800000001;
                sub_14127e9e0(((struct s_14127e9e0_0 *)(v19)), ((struct s_14010ff10_33 *)(local_158)));
                *(uint128_t *)local_118 = 0;
                *(uint128_u *)&local_118[12] = 0;
                *(uint32_u *)&local_118[8] = 64;
                *(uint32_u *)&local_118[28] = 64;
                sub_140a7a9a0(((void *)(a1->f0x18_64)), ((struct s_140a7a9a0_1 *)(local_118)));
                *(uint64_u *)local_180 = 64;
                sub_141b13540(((void *)(a1->f0x18_64)), ((struct s_140005030_32 *)(local_180)));
                v17 = (struct s_1447e6380_35 *)a1->f0x18_64;
            } else {
                a1->f0x18_64 = (uint64_t)v17;
                a1->f0x20_64 = 0;
            }
            v20 = (struct s_1447e6380_32 *)a1->f0x0_64;
            v17->f0x308_64 = v20->f0x250_64;
            sub_14079e350(((struct s_140008d40_0 *)(((char *)((void *)v17)) + 784)), ((char *)((void *)v20)) + 602);
            sub_1408698d0(((struct s_1400ebd90_0 *)(a1->f0x18_64)), local_a8);
            v12 = (struct s_1447e6380_35 *)a1->f0x18_64;
            if (!v18) {
                v21 = (void *)v12->f0x108_64;
                local_190 = (uint64_t)v12;
                v22 = *(uint32_u *)(*(uint64_u *)v21 + 248);
                goto L_b32;
            }
        }
    }
    *(uint16_u *)local_158 = 257;
    local_190 = (uint64_t)v12;
    if (__builtin_expect(!!(*(uint16_u *)(((char *)((void *)v7)) + 8) == 0 || (*(uint16_u *)(((char *)((void *)v7)) + 40) | *(uint16_u *)(((char *)((void *)v7)) + 24)) == 0 || *(uint16_u *)(((char *)((void *)v7)) + 56) != 0 || *(uint16_u *)(((char *)((void *)v7)) + 72) != 0 || *(uint16_u *)(((char *)((void *)v7)) + 88) != 0 || *(uint16_u *)(((char *)((void *)v7)) + 120) != 0 || *(uint16_u *)(((char *)((void *)v7)) + 136) != 0), 1)) {
        if (a1->f0x8_16 == a3) {
            *(uint8_t *)&local_158[1] = 0;
        }
        sub_141052e30(v12, local_118, ((struct s_141053010_0 *)(v7)), local_158);
        v23 = (uint64_t)local_118;
    } else {
        sub_1419860d0(v12, local_118, ((struct s_1412c4d70_33 *)(v7)), local_158);
        v23 = (uint64_t)local_118;
    }
    v22 = *(uint32_u *)v23;
L_b32:
    if (v22 == 0) {
        return 0;
    }
    v24 = *(uint8_t *)v9;
    local_194 = v22;
    *(uint8_t *)v9 = (v24 & 0xe0) | 7;
    v25 = (void *)(a1->f0x48_64 + (uint64_t)*(uint8_t *)v8 * 608);
    *(uint32_u *)(((char *)(v25)) + 472) = 0;
    *(uint32_u *)(((char *)(v25)) + 576) = 0;
    *(uint128_t *)(((char *)(v25)) + 592) = 0;
    v26 = ((char *)(v25)) + 12;
    *(uint32_u *)v26 = v22;
    v27 = *(uint16_u *)(((char *)((void *)v7)) + 8);
    *(uint16_u *)(((char *)(v25)) + 8) = v27;
    v28 = ((char *)(v25)) + 548;
    if (__builtin_expect(!!(*(uint32_u *)v28 >= v27), 0)) {
        v29 = NULL;
    } else {
        v30 = ((char *)(v25)) + 544;
        if (*(uint32_u *)v30 >= v27) {
            v29 = NULL;
        } else {
            local_188 = (uint64_t)v7;
            v29 = (void *)sub_144d9c140(16, (uint32_t)v27 << 4);
            v31 = *(uint32_u *)v28;
            if (v31 != 0) {
                memcpy(v29, ((void *)(*(uint64_u *)(((char *)(v25)) + 552))), (uint64_t)v31 << 4);
            }
            v32 = ((char *)(v25)) + 552;
            v33 = *(uint64_u *)v32;
            if (v33 != 0) {
                sub_144d9c130(v33);
            }
            v7 = (struct s_1447e6380_34 *)local_188;
            *(ptr_u *)v32 = v29;
            *(uint32_u *)v30 = v27;
        }
    }
    *(uint32_u *)v28 = v27;
    memset(((void *)(*(uint64_u *)(((char *)(v25)) + 552))), 0, (uint32_t)v27 << 4);
    sub_1418b26d0(a1, a3, 1, 0);
    v34 = ((char *)(v25)) + 10;
    *(uint16_u *)v34 = 0;
    v35 = (uint8_t)((uint32_t)*(uint8_t *)(*(uint64_u *)(a1->f0x0_64 + 304) + v2) >> 6);
    if (v35 != 3) {
        *(uint16_u *)v34 = shl32(1, v35);
    }
    if (__builtin_expect(!!(a1->f0x8_16 != a3), 0)) {
        local_188 = (uint64_t)v7;
        v36 = v7->f0x158_32;
        *(uint64_u *)&local_180[16] = v6;
        *(ptr_u *)&local_180[24] = v8;
        local_198 = a3;
        *(v256_u *)&local_118[16] = v256(0, 0, 0, 0);
        *(v256_u *)local_118 = v256(0, 0, 0, 0);
        v37 = (uint16_t)v36 < 16 ? v36 : 16;
        *(uint32_u *)&local_118[36] = v37;
        sub_141d3c930(((void *)(a1->f0x28_64)), ((struct s_1411ae720_1 *)(local_118)));
        v38 = ((char *)(v25)) + 404;
        v39 = *(uint32_u *)v38;
        if (v39 < v37) {
            v40 = (uint64_t)v39 << 2;
            memset(((char *)(v25)) + v40 + 408, 0, ((uint64_t)((uint32_t)v37 & 0x3fff) << 2) - v40);
        }
        *(uint32_u *)v38 = v37;
        if ((uint16_t)v36 == 0) {
            v29 = (void *)(uint64_t)v37;
        } else {
            v41 = local_198;
            *(uint64_u *)&local_180[32] = v37;
            v42 = v41 << 16;
            v43 = 0;
            v29 = NULL;
            do {
                v44 = (struct s_1447e6380_32 *)a1->f0x0_64;
                v45 = (struct s_1447e6380_33 *)v44->f0x78_64;
                v46 = *(ptr_u *)(local_188 + 336);
                *(v256_u *)local_158 = v256(0, 0, 0, 0);
                *(v256_u *)&local_158[32] = v256(0, 0, 0, 0);
                *(uint32_u *)local_158 = 0x3f800000;
                *(uint32_u *)&local_158[20] = 0x3f800000;
                *(uint32_u *)&local_158[40] = 0x3f800000;
                v47 = ((char *)(v46)) + v43;
                sub_140fb3160(((void *)(v45->f0x30_64)), ((void *)(v45->f0x60_64)), ((char *)(v47)) + 128, v44->f0x140_64, ((uint64_t)(local_158)));
                v48 = *(uint128_t *)(((char *)(v47)) + 192);
                v49 = *(uint32_u *)(((char *)(v47)) + 220);
                v50 = *(uint128_t *)(((char *)(v47)) + 240);
                v51 = *(uint128_t *)(((char *)(v47)) + 208);
                v52 = v_shuffle32x4(v48, *(uint128_u *)(((char *)(v47)) + 224), 4, 5, 2, 3);
                *(uint128_t *)local_118 = v_shuffle32x4(v_shuffle32x4(v52, v52, 3, 0, 6, 5), v50, 0, 1, 4, 3);
                *(uint64_u *)&local_118[16] = v_shuffle32x4(v_shuffle32x4(v49, v49, 0, 0, 0, 0), v50, 5, 1, -1, -1);
                *(uint32_u *)&local_118[24] = *(uint32_u *)(((char *)(v47)) + 256);
                *(uint128_t *)&local_118[32] = v48;
                *(uint128_t *)&local_118[48] = v51;
                *(uint128_t *)&local_118[64] = v_shuffle32x4(*(uint128_t *)(((char *)(v47)) + 272), *(uint128_u *)(((char *)(v47)) + 288), 0, 4, 1, 5);
                *(uint64_u *)&local_118[80] = *(uint64_u *)(((char *)(v47)) + 304);
                *(uint64_u *)&local_118[88] = *(uint64_u *)(((char *)(v47)) + 320);
                v53 = *(uint8_t *)(((char *)(v47)) + 332);
                v54 = (float)(int32_t)(uint32_t)v53 * 0.039215688f;
                if (v53 == 0) {
                    v54 = -1.0f;
                }
                *(float_u *)&local_118[96] = v54;
                sub_1447e6c00(((struct s_1400ebd90_0 *)(a1->f0x28_64)), local_180, *(uint32_u *)v26, ((struct s_1400bdeb0_32 *)(v47)), ((uint64_t)(local_158)), ((uint64_t)(local_118)));
                v55 = *(uint32_u *)local_180;
                v56 = (uint64_t)v25 + ((uint64_t)v29 << 2) + 408;
                *(uint32_u *)v56 = v55;
                v57 = (struct s_1447e6380_35 *)a1->f0x28_64;
                sub_1418f44e0(((void *)(v57->f0x230_64)), ((void *)(*(uint64_u *)(v57->f0x2f8_64 + 8))), v55, v42 | (uint32_t)(uint64_t)v29);
                if (((uint32_t)*(uint16_u *)v34 >> ((uint32_t)(uint64_t)v29 & 0x1f)) & 1) {
                    v58 = (struct s_1447e6380_35 *)a1->f0x28_64;
                    sub_140fb3210(((void *)(v58->f0x230_64)), ((void *)(*(uint64_u *)(v58->f0x2f8_64 + 8))), *(uint32_u *)v56, 0.0);
                }
                v29 = ((char *)(v29)) + 1;
                v43 = v43 + 336;
            } while (*(uint64_u *)&local_180[32] != (uint64_t)v29);
        }
        v59 = ((struct s_1447e6380_40 *)(*(ptr_u *)&local_180[16]));
        v2 = local_198;
        v8 = ((struct s_140132610_33 *)(*(ptr_u *)&local_180[24]));
        if (v59->f0x8_16 == 1 && v59->f0x2_16 == 3) {
            v60 = (struct s_1447e6380_41 *)local_190;
            if (0.5f > as_f32((uint32_t)sub_1447e12a0(((struct s_140064f50_34 *)(sub_144f70230(((void *)(v60->f0x108_64)), ((void *)(*(uint64_u *)(v60->f0x2f8_64 + 8))), local_194)))))) {
                v61 = (struct s_1447e6380_35 *)a1->f0x28_64;
                sub_1447e7860(((void *)(v61->f0x108_64)), ((void *)(*(uint64_u *)(v61->f0x2f8_64 + 8))), local_194);
            }
        }
    }
    sub_142118ad0(v8, ((struct s_1410fbc80_1 *)(v25)), ((struct s_1400ebd90_0 *)(local_190)), 0, 255);
    v62 = a1->f0x10_64;
    v63 = ((struct class_146208640 *)(*(ptr_u *)&local_180[8]));
    v64 = ((uint64_t)v29 & 0xffffffffffffff00) | 1;
    *(uint64_u *)(((char *)(v25)) + 560) = v62;
    *(uint64_u *)(((char *)(v25)) + 568) = v62;
    v65 = ((char *)(v25)) + 1;
    *(uint8_t *)v65 = *(uint8_t *)v65 & 0xf2;
    if (v63->f0x20_64 == 0) {
        return v64;
    }
    if ((uint8_t)sub_140fb0b80(a1, v63, (uint32_t)v2) == 0) {
        return v64;
    }
    sub_1447e7880(a1, ((struct class_146208640 *)(*(uint64_u *)&local_180[8])), (uint32_t)v2);
    return v64;
}

void sub_1447e6c00(struct s_1447e6c00_0 *a1, void *a2, uint32_t a3, struct s_1447e6c00_3 *a4, uint64_t a5, uint64_t a6)
{
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbp;
    uint64_t rbx;
    uint128_t xmm9;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    uint128_t xmm4;
    uint128_t ymm4h;
    void *v1, *v21, *v24, *v91, *v101, *v112, *v126, *v127, *v135, *v136, *v144, *v145, *v149, *v151,
        *v156, *v158;
    uint64_t v2, v6, v7, v8, v16, v17, v22, v25, v27, v29, v34, v52, v96, v103, v104, v106, v108, v114,
        v115, v117, v118, v124, v133, v142, v147, v154, v155, v161, v162;
    struct s_1447e6c00_33 *v3;
    uint8_t v4;
    uint32_t v5, v12, v93, v97, v98, v99, v100, v102, v109, v110, v111, v113, v122, v125, v131, v134,
        v140, v143, v146, v148, v160;
    v256_t v9, v13, v28, v30, v31, v35, v36, v37, v38, v40, v45, v46, v47, v48, v51, v53, v54, v55, v57,
        v62, v63;
    uint16_t v10, v11, v15, v18, v95, v107, v153, v157, v159;
    uint128_t v14, v32, v33, v39, v41, v42, v43, v44, v49, v50, v56, v58, v59, v60, v61, v75, v78, v81,
        v84, v87, v119, v120, v121, v123, v128, v129, v130, v132, v137, v138, v139, v141;
    struct s_1447e6c00_34 *v19;
    struct s_1447e6c00_35 *v20;
    float v23, v65, v66, v68, v69, v71, v72, v74, v76, v77, v79, v80, v82, v83, v85, v86, v88, v89, v90,
        v92;
    int32_t v26, v150;
    bool v64, v67, v70, v73;
    struct s_1447e6c00_36 *v94;
    struct s_1447e6c00_38 *v105;
    struct s_1447e6c00_37 *v116;
    struct s_1447e6c00_32 *v152;
    uint8_t local_248[32];
    uint8_t local_228[64];
    uint8_t local_1e8[32];
    uint8_t local_1c8[260];
    uint32_t local_ac;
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
    local_58 = xmm9;
    local_68 = xmm8;
    local_78 = xmm7;
    local_88 = xmm6;
    a1->f0x300_32 = a1->f0x300_32 + 1;
    v1 = (void *)a1->f0x108_64;
    v2 = a1->f0x2f8_64 + 8;
    v3 = (struct s_1447e6c00_33 *)sub_144f70230(v1, ((void *)(*(uint64_u *)v2)), a3);
    *(uint64_u *)&local_1c8[96] = 0x3f800000;
    *(uint64_u *)&local_1c8[104] = 0;
    *(uint64_u *)&local_1c8[120] = 0;
    *(uint64_u *)&local_1c8[112] = 0x3f80000000000000;
    *(uint64_u *)&local_1c8[128] = 0;
    *(uint64_u *)&local_1c8[136] = 0x3f800000;
    *(v256_u *)&local_1c8[144] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1c8[156] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1c8[192] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1c8[208] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1c8[240] = 0x7cf0bdc27e967699;
    *(uint64_u *)&local_1c8[248] = 0;
    *(uint32_u *)&local_1c8[256] = 0xbf800000;
    v4 = a4->f0x0_8;
    v5 = (uint32_t)v4 & 0xf;
    *(uint16_u *)local_228 = (((uint32_t)a4->f0x1_8 << 4) & 0x70) | v5;
    *(uint16_u *)&local_228[2] = a4->f0x2_16;
    if (v5 != 0) {
        v6 = 20;
        for (;;) {
            v7 = v6 << 1;
            *(uint16_u *)(local_248 + v7 - 4) = *(uint16_u *)(((char *)((void *)a4)) + v7 - 32);
            v8 = v6 << 2;
            *(uint8_t *)(local_248 + v6 + 32) = f32_to_i32_trunc(255.0f * *(float_u *)(((char *)((void *)a4)) + v8 - 56));
            *(uint32_u *)(local_248 + v8 - 16) = 0;
            if (v6 - v5 != 19) {
                v6 = v6 + 1;
            } else {
                break;
            }
        }
    }
    *(uint32_u *)&local_228[28] = 0;
    v9 = *(v256_u *)&local_228[32];
    v10 = *(uint16_u *)local_228;
    v11 = *(uint16_u *)&local_228[2];
    v12 = *(uint32_u *)&local_228[28];
    *(uint64_u *)&local_1e8[20] = *(uint64_u *)&local_228[20];
    *(uint32_u *)&local_1e8[28] = v12;
    *(uint16_u *)local_1e8 = v10;
    *(uint16_u *)&local_1e8[2] = v11;
    *(v256_u *)local_1c8 = v9;
    *(uint128_u *)&local_1e8[4] = *(uint128_u *)&local_228[4];
    v13 = *(v256_u *)(((char *)((void *)a4)) + 96);
    v14 = v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)a4)) + 80), 4, 5, 6, 3);
    *(uint128_t *)&local_1c8[32] = v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)a4)) + 64), 4, 5, 6, 3);
    *(uint128_t *)&local_1c8[48] = v14;
    *(v256_u *)&local_1c8[64] = v13;
    if (v4 != 0) {
        v15 = v3->f0x38_16;
        v16 = 0;
        do {
            v17 = (uint64_t)local_248 + (v16 << 1) + 100;
            *(uint16_u *)v17 = *(uint16_u *)v17 + v15;
            v16 = v16 + 1;
        } while (v4 != v16);
    }
    v18 = *(uint16_u *)local_1e8;
    if ((v18 & 0x70) == 16) {
        sub_1404610e0(&local_ac, a3);
        v19 = (struct s_1447e6c00_34 *)sub_140ef85a0(v1, ((void *)(*(uint64_u *)v2)), local_ac);
        *(uint16_u *)&local_1e8[2] = *(uint16_u *)&local_1e8[2] + v19->f0x114_16;
        ymm4h = 0;
    }
    v20 = (struct s_1447e6c00_35 *)a6;
    v21 = (void *)a5;
    v22 = (uint64_t)v18 & 0xf;
    if (__builtin_expect(!!(v22 == 0), 1)) {
        v23 = 0.0f;
    } else {
        v24 = (void *)a1->f0x190_64;
        v25 = 0;
        do {
            v26 = *(uint8_t *)(local_248 + v25 + 116);
            v27 = (uint64_t)local_248 + (v25 << 2);
            *(uint32_u *)(v27 + 32) = *(uint32_u *)(((char *)(v24)) + ((uint64_t)*(uint16_u *)(local_248 + (v25 << 1) + 100) << 2));
            *(float_u *)(v27 + 416) = (float)v26 * 0.003921569f;
            v25 = v25 + 1;
        } while (v22 != v25);
        v28 = concat256_128(ymm4h, xmm4);
        v29 = (uint32_t)(v22 + 7) & 0xfffffff8;
        v30 = zext256_64(v22 - 1);
        v31 = xor256(v_shuffle64x4(v30, v30, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v32 = 0;
        v33 = 0;
        v34 = 0;
        do {
            v35 = v_shuffle64x4(zext256_64(v34), zext256_64(v34), 0, 0, 0, 0);
            v36 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v35, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v31)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v35, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v31)));
            v37 = v_shuffle64x4(v36, v36, 0, 2, 1, 3);
            v38 = xor256(v37, v_eq32x8(v28, v28));
            v39 = ((uint128_t)v_truncsats32to16x4(extract128_256(v38, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v38));
            v40 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v39, v39, 0, 2, 1, 3)), 31);
            __unknown("unlifted vmaskmovps mem=read",   v34,   local_248,   trunc128_256(v40),   extract128_256(v40, 128),   &v41,   &v42);
            __unknown("unlifted vmaskmovps mem=read",   v34,   local_248,   trunc128_256(v40),   extract128_256(v40, 128),   &v43,   &v44);
            v34 = v34 + 8;
            v45 = concat256_128(v41, v42);
            v46 = concat256_128(v33, v32);
            v47 = v_fmuladd32x8(v_fmul32x8(v45, v45), concat256_128(v43, v44), v46);
            v32 = trunc128_256(v47);
            v33 = extract128_256(v47, 128);
        } while (v29 != v34);
        v48 = v_select32x8(v_shuffle64x4(v37, v37, 0, 2, 1, 3), v46, v47);
        v49 = v_fadd32x4(v_shuffle32x4(extract128_256(v48, 128), trunc128_256(v48), 0, 2, 4, 6), v_shuffle32x4(extract128_256(v48, 128), trunc128_256(v48), 1, 3, 5, 7));
        v50 = v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7));
        v23 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v50, v50, 0, 2, 4, 6), v_shuffle32x4(v50, v50, 1, 3, 5, 7)));
        v51 = zext256_32(as_u32(1.0f / v23));
        v52 = 0;
        do {
            v53 = v_shuffle64x4(zext256_64(v52), zext256_64(v52), 0, 0, 0, 0);
            v54 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v53, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v31)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v53, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v31)));
            v55 = xor256(v_shuffle64x4(v54, v54, 0, 2, 1, 3), v_eq32x8(v47, v47));
            v56 = ((uint128_t)v_truncsats32to16x4(extract128_256(v55, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v55));
            v57 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v56, v56, 0, 2, 1, 3)), 31);
            __unknown("unlifted vmaskmovps mem=read",   v52,   local_248,   trunc128_256(v57),   extract128_256(v57, 128),   &v58,   &v59);
            __unknown("unlifted vmaskmovps mem=read",   v52,   local_248,   trunc128_256(v57),   extract128_256(v57, 128),   &v60,   &v61);
            v62 = v_fmul32x8(v_fmul32x8(concat256_128(v60, v61), concat256_128(v58, v59)), v_shuffle32x8(v51, v51, 0, 0, 0, 0, 0, 0, 0, 0));
            __unknown("unlifted vmaskmovps mem=rw",   local_1c8,   v52,   trunc128_256(v57),   trunc128_256(v62),   extract128_256(v57, 128),   extract128_256(v62, 128));
            v52 = v52 + 8;
        } while (v29 != v52);
    }
    *(float_u *)&local_1e8[28] = v23;
    sub_1447d3ad0(((struct s_1447d3ad0_0 *)(local_1e8)), ((void *)(a1->f0x150_64)));
    v63 = *(v256_u *)v21;
    *(v256_u *)&local_1c8[128] = *(v256_u *)(((char *)(v21)) + 32);
    *(v256_u *)&local_1c8[96] = v63;
    *(uint64_u *)&local_1c8[176] = v20->f0x10_64;
    *(uint128_t *)&local_1c8[160] = *(uint128_t *)v20;
    *(uint32_u *)&local_1c8[184] = v20->f0x18_32;
    *(uint128_t *)&local_1c8[192] = *(uint128_t *)&v20->f0x20_32;
    *(uint128_t *)&local_1c8[208] = *(uint128_t *)&v20->f0x30_32;
    v64 = ((uint8_t)movemask32x4(v_fcmp_oeq32x4(*(uint128_t *)&local_1c8[208], *(uint128_u *)&local_1c8[192])) & 7) == 7;
    if (!v64) {
        v65 = v20->f0x20_f32;
        v66 = v20->f0x30_f32;
        v67 = f32_unordered(v65, v66);
        if (!f32_lessgreater(v65, v66) && !v67) {
            *(uint32_u *)&local_1c8[192] = 0xff7fffff;
            *(uint32_u *)&local_1c8[208] = 0x7f7fffff;
        }
        v68 = v20->f0x24_f32;
        v69 = v20->f0x34_f32;
        v70 = f32_unordered(v68, v69);
        if (!f32_lessgreater(v68, v69) && !v70) {
            *(uint32_u *)&local_1c8[196] = 0xff7fffff;
            *(uint32_u *)&local_1c8[212] = 0x7f7fffff;
        }
        v71 = v20->f0x28_f32;
        v72 = v20->f0x38_f32;
        v73 = f32_unordered(v71, v72);
        if (!f32_lessgreater(v71, v72) && !v73) {
            *(uint32_u *)&local_1c8[200] = 0xff7fffff;
            *(uint32_u *)&local_1c8[216] = 0x7f7fffff;
        }
    }
    v74 = v20->f0x40_f32;
    *(float_u *)&local_1c8[224] = v74;
    if (f32_lessgreater(3.1415927f, v74)) {
        v75 = fmodf(v74, 6.2831855f);
        v76 = as_f32((uint32_t)v_select32x4(insert128(v75, (uint32_t)-(int32_t)(as_f32((uint32_t)v75) < 3.1415927f), 0, 32), insert128(v75, as_u32(as_f32((uint32_t)v75) + 6.2831855f), 0, 32), v75));
        *(float_u *)&local_1c8[224] = v76;
        if (v76 > 3.1415927f) {
            *(float_u *)&local_1c8[224] = v76 + -6.2831855f;
        }
    }
    v77 = v20->f0x44_f32;
    *(float_u *)&local_1c8[228] = v77;
    if (f32_lessgreater(3.1415927f, v77)) {
        v78 = fmodf(v77, 6.2831855f);
        v79 = as_f32((uint32_t)v_select32x4(insert128(v78, (uint32_t)-(int32_t)(as_f32((uint32_t)v78) < 3.1415927f), 0, 32), insert128(v78, as_u32(as_f32((uint32_t)v78) + 6.2831855f), 0, 32), v78));
        *(float_u *)&local_1c8[228] = v79;
        if (v79 > 3.1415927f) {
            *(float_u *)&local_1c8[228] = v79 + -6.2831855f;
        }
    }
    v80 = v20->f0x48_f32;
    *(float_u *)&local_1c8[232] = v80;
    if (f32_lessgreater(3.1415927f, v80)) {
        v81 = fmodf(v80, 6.2831855f);
        v82 = as_f32((uint32_t)v_select32x4(insert128(v81, (uint32_t)-(int32_t)(as_f32((uint32_t)v81) < 3.1415927f), 0, 32), insert128(v81, as_u32(as_f32((uint32_t)v81) + 6.2831855f), 0, 32), v81));
        *(float_u *)&local_1c8[232] = v82;
        if (v82 > 3.1415927f) {
            *(float_u *)&local_1c8[232] = v82 + -6.2831855f;
        }
    }
    v83 = v20->f0x4c_f32;
    *(float_u *)&local_1c8[236] = v83;
    if (f32_lessgreater(3.1415927f, v83)) {
        v84 = fmodf(v83, 6.2831855f);
        v85 = as_f32((uint32_t)v_select32x4(insert128(v84, (uint32_t)-(int32_t)(as_f32((uint32_t)v84) < 3.1415927f), 0, 32), insert128(v84, as_u32(as_f32((uint32_t)v84) + 6.2831855f), 0, 32), v84));
        *(float_u *)&local_1c8[236] = v85;
        if (v85 > 3.1415927f) {
            *(float_u *)&local_1c8[236] = v85 + -6.2831855f;
        }
    }
    v86 = v20->f0x50_f32;
    v87 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v86 < 3.4028235e38f), v_select32x4((uint128_t)(uint32_t)-(int32_t)(v86 != -1.0f), (uint128_t)as_u32(v86 * v86), 0x7f7fffff), 0x7f7fffff);
    v88 = v20->f0x54_f32;
    *(uint32_u *)&local_1c8[240] = v87;
    *(uint32_u *)&local_1c8[244] = v_select32x4(insert128(v87, (uint32_t)-(int32_t)(as_f32((uint32_t)v87) == 3.4028235e38f), 0, 32), u128(0x7effffff7effffff, 0x7effffff7effffff), v_select32x4((uint128_t)(uint32_t)-(int32_t)(v88 < 3.4028235e38f), v_select32x4((uint128_t)(uint32_t)-(int32_t)(v88 != -1.0f), (uint128_t)as_u32(v88 * v88), 0x7f7fffff), 0x7f7fffff));
    if (v64) {
        v89 = 0.0f;
    } else {
        v90 = v20->f0x58_f32;
        v89 = f32_min_x86(1.0f, v90 * v90);
    }
    *(float_u *)&local_1c8[248] = v89;
    v91 = ((char *)((void *)a1)) + 552;
    v92 = v20->f0x5c_f32;
    *(float_u *)&local_1c8[252] = f32_min_x86(1.0f, v92 * v92);
    v93 = v20->f0x60_32;
    *(uint32_u *)local_228 = 0;
    *(uint32_u *)&local_1c8[256] = v93;
    if ((*(uint16_u *)local_1e8 & 0x60) != 32) {
        v94 = (struct s_1447e6c00_36 *)sub_1447e8910(local_228, ((struct s_140003fc0_0 *)(v91)), ((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 584)));
        v95 = v94->f0x10_16;
        if (v95 != v94->f0x12_16) {
            v96 = v95;
        } else {
            sub_145f29940(((struct s_140145b90_0 *)(((char *)((void *)v94)) + 8)), (uint64_t)v95 + 16, v95);
            v96 = v94->f0x10_16;
        }
        v94->f0x10_16 = v96 + 1;
        memcpy(((void *)((uint64_t)(uint16_t)v96 * 304 + v94->f0x8_64)), local_1e8, 304);
        v97 = ((uint32_t (*)(FD_ANYARGS))VCALL(v94, 2))(v94);
        v98 = v94->f0x1c_32;
        if (v98 >= v97) {
            v99 = v97;
        } else {
            if (__builtin_expect(!!(v94->f0x18_32 >= v97), 0)) {
                v100 = v98;
                v101 = (void *)v94->f0x20_64;
            } else {
                v101 = (void *)sub_144d9c140(4, (uint64_t)v97 << 4);
                v102 = v94->f0x1c_32;
                if (v102 != 0) {
                    memcpy(v101, ((void *)(v94->f0x20_64)), (uint64_t)v102 << 4);
                }
                v103 = v94->f0x20_64;
                if (v103 != 0) {
                    sub_144d9c130(v103);
                }
                v94->f0x20_64 = (uint64_t)v101;
                v94->f0x18_32 = v97;
                v100 = v94->f0x1c_32;
            }
            if (v100 == v97) {
                v99 = v97;
            } else {
                v104 = (uint64_t)v100 << 4;
                v105 = ((struct s_14001b020_1 *)(((char *)(v101)) + v104));
                v106 = ((uint64_t)v97 << 4) - v104;
                do {
                    if (v105 != NULL) {
                        v105->f0x0_64 = 0;
                        v105->f0x8_32 = 0;
                    }
                    v105 = ((struct s_14001b020_1 *)(((char *)((void *)v105)) + 16));
                    v106 = v106 - 16;
                } while (v106 != 0);
                v99 = v97;
            }
        }
    } else {
        v94 = (struct s_1447e6c00_36 *)sub_141d3ce20(local_228, ((struct s_140003fc0_0 *)(v91)), ((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 568)));
        v107 = v94->f0x10_16;
        if (__builtin_expect(!!(v107 == v94->f0x12_16), 0)) {
            sub_145f29940(((struct s_140145b90_0 *)(((char *)((void *)v94)) + 8)), (uint64_t)v107 + 16, v107);
            v108 = v94->f0x10_16;
        } else {
            v108 = v107;
        }
        v94->f0x10_16 = v108 + 1;
        memcpy(((void *)((uint64_t)(uint16_t)v108 * 304 + v94->f0x8_64)), local_1e8, 304);
        v109 = ((uint32_t (*)(FD_ANYARGS))VCALL(v94, 2))(v94);
        v110 = v94->f0x1c_32;
        if (v110 >= v109) {
            v99 = v109;
        } else {
            if (__builtin_expect(!!(v94->f0x18_32 >= v109), 0)) {
                v111 = v110;
                v112 = (void *)v94->f0x20_64;
            } else {
                v112 = (void *)sub_144d9c140(4, (uint64_t)v109 << 4);
                v113 = v94->f0x1c_32;
                if (v113 != 0) {
                    memcpy(v112, ((void *)(v94->f0x20_64)), (uint64_t)v113 << 4);
                }
                v114 = v94->f0x20_64;
                if (v114 != 0) {
                    sub_144d9c130(v114);
                }
                v94->f0x20_64 = (uint64_t)v112;
                v94->f0x18_32 = v109;
                v111 = v94->f0x1c_32;
            }
            if (v111 == v109) {
                v99 = v109;
            } else {
                v115 = (uint64_t)v111 << 4;
                v116 = ((struct s_14001b020_1 *)(((char *)(v112)) + v115));
                v117 = ((uint64_t)v109 << 4) - v115;
                for (;;) {
                    if (v116 != NULL) {
                        v116->f0x0_64 = 0;
                        v116->f0x8_32 = 0;
                    }
                    v116 = ((struct s_14001b020_1 *)(((char *)((void *)v116)) + 16));
                    v118 = v117 - 16;
                    if (v117 == 16) {
                        v99 = v109;
                        break;
                    }
                    v117 = v118;
                }
            }
        }
    }
    v94->f0x1c_32 = v99;
    v119 = *(uint128_t *)&local_1c8[112];
    v120 = *(uint128_t *)&local_1c8[128];
    v121 = *(uint128_t *)&local_1c8[144];
    v122 = v94->f0x2c_32;
    v123 = v_shuffle32x4(*(uint128_t *)&local_1c8[96], insert128(__clobbered_xmm5, as_u32(f32_sqrt(*(float_u *)&local_1c8[244])), 0, 32), 0, 1, 2, 4);
    if (v122 != v94->f0x28_32) {
        v124 = v122;
    } else {
        v125 = v122 >> 1;
        ((void (*)(FD_ANYARGS))sub_145cc04e0)(((char *)((void *)v94)) + 40, (v122 > 1 ? v125 : 1) + v122, (uint8_t)v125);
        v124 = v94->f0x2c_32;
    }
    v126 = (void *)v94->f0x30_64;
    v94->f0x2c_32 = v124 + 1;
    v127 = ((char *)(v126)) + ((uint64_t)(uint32_t)v124 << 6);
    *(uint128_t *)v127 = v123;
    *(uint128_t *)(((char *)(v127)) + 16) = v119;
    *(uint128_t *)(((char *)(v127)) + 32) = v120;
    *(uint128_t *)(((char *)(v127)) + 48) = v121;
    v128 = *(uint128_t *)&local_1c8[112];
    v129 = *(uint128_t *)&local_1c8[128];
    v130 = *(uint128_t *)&local_1c8[144];
    v131 = v94->f0x3c_32;
    v132 = v_shuffle32x4(*(uint128_t *)&local_1c8[96], insert128(__clobbered_xmm5, as_u32(f32_sqrt(*(float_u *)&local_1c8[244])), 0, 32), 0, 1, 2, 4);
    if (v131 != v94->f0x38_32) {
        v133 = v131;
    } else {
        v134 = v131 >> 1;
        ((void (*)(FD_ANYARGS))sub_145cc04e0)(((char *)((void *)v94)) + 56, (v131 > 1 ? v134 : 1) + v131, (uint8_t)v134);
        v133 = v94->f0x3c_32;
    }
    v135 = (void *)v94->f0x40_64;
    v94->f0x3c_32 = v133 + 1;
    v136 = ((char *)(v135)) + ((uint64_t)(uint32_t)v133 << 6);
    *(uint128_t *)v136 = v132;
    *(uint128_t *)(((char *)(v136)) + 16) = v128;
    *(uint128_t *)(((char *)(v136)) + 32) = v129;
    *(uint128_t *)(((char *)(v136)) + 48) = v130;
    v137 = *(uint128_t *)&local_1c8[112];
    v138 = *(uint128_t *)&local_1c8[128];
    v139 = *(uint128_t *)&local_1c8[144];
    v140 = v94->f0x4c_32;
    v141 = v_shuffle32x4(*(uint128_t *)&local_1c8[96], insert128(__clobbered_xmm5, as_u32(f32_sqrt(*(float_u *)&local_1c8[244])), 0, 32), 0, 1, 2, 4);
    if (v140 != v94->f0x48_32) {
        v142 = v140;
    } else {
        v143 = v140 >> 1;
        ((void (*)(FD_ANYARGS))sub_145cc04e0)(((char *)((void *)v94)) + 72, (v140 > 1 ? v143 : 1) + v140, (uint8_t)v143);
        v142 = v94->f0x4c_32;
    }
    v144 = (void *)v94->f0x50_64;
    v94->f0x4c_32 = v142 + 1;
    v145 = ((char *)(v144)) + ((uint64_t)(uint32_t)v142 << 6);
    *(uint128_t *)v145 = v141;
    *(uint128_t *)(((char *)(v145)) + 16) = v137;
    *(uint128_t *)(((char *)(v145)) + 32) = v138;
    *(uint128_t *)(((char *)(v145)) + 48) = v139;
    v146 = v94->f0x5c_32;
    if (v146 != v94->f0x58_32) {
        v147 = v146;
    } else {
        v148 = v146 >> 1;
        ((void (*)(FD_ANYARGS))sub_14572bd80)(((char *)((void *)v94)) + 88, (v146 > 1 ? v148 : 1) + v146, (uint8_t)v148);
        v147 = v94->f0x5c_32;
    }
    v149 = (void *)v94->f0x60_64;
    v150 = v99 - 1;
    v94->f0x5c_32 = v147 + 1;
    v151 = ((char *)(v149)) + ((uint64_t)(uint32_t)v147 << 7);
    *(v256_u *)(((char *)(v151)) + 96) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)(v151)) + 64) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)(v151)) + 32) = v256(0, 0, 0, 0);
    *(v256_u *)v151 = v256(0, 0, 0, 0);
    v152 = (struct s_1447e6c00_32 *)a1->f0x2f8_64;
    if (v152->f0x10_16 == 0) {
        sub_1453fbfb0(v152);
    }
    v153 = v152->f0x12_16;
    v154 = (uint64_t)v153 << 3;
    v155 = v152->f0x8_64 + v154;
    *(uint16_u *)v155 = ((uint32_t)*(uint16_u *)v155 & 0xfffffff0) + 21;
    v156 = (void *)(v155 + 2);
    v157 = *(uint16_u *)v156;
    v158 = (void *)(v155 + 4);
    *(uint16_u *)(v152->f0x8_64 + ((uint64_t)*(uint16_u *)v158 << 3) + 2) = v157;
    *(uint16_u *)(v152->f0x8_64 + ((uint64_t)v157 << 3) + 4) = *(uint16_u *)v158;
    v152->f0x12_16 = *(uint16_u *)v156;
    v152->f0x10_16 = v152->f0x10_16 - 1;
    v159 = *(uint16_u *)local_228;
    v160 = ((uint32_t)*(uint16_u *)v155 & 0xfffffff0) + (uint64_t)((uint32_t)v153 << 16) + 5;
    *(uint32_u *)a2 = v160;
    v161 = *(uint64_u *)(a1->f0x2f8_64 + 8) + v154;
    *(uint16_u *)(v161 + 4) = v159;
    *(uint16_u *)(v161 + 2) = v150;
    v162 = v94->f0x20_64 + ((int64_t)v150 << 4);
    *(uint32_u *)v162 = v160;
    *(uint32_u *)(v162 + 4) = a3;
    *(uint32_u *)(v162 + 8) = 0;
    return;
}

void sub_1447e7860(void *a1, void *a2, uint32_t a3)
{
    sub_1447dfcb0(((struct s_1447dfcb0_0 *)(sub_144f70230(a1, a2, a3)))); return;
}

void sub_1447e7880(struct s_1447e7880_0 *a1, struct s_1447e7880_1 *a2, uint32_t a3)
{
    struct s_1447e7880_32 *v1;
    uint128_t v2, v3, v4, v5, v7, v8, v9, v10, v11, v12, v13, v14, v17, v18, v19, v20, v21, v28, v29,
        v32, v33, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58,
        v59, v60, v61, v62, v63, v64, v65, v66, v67, v70, v71, v72, v75, v76, v78, v79, v80, v81, v83,
        v84, v85, v86, v91, v93, v94, v97, v98, v99, v100, v101, v102, v103, v104, v105, v106, v107, v108,
        v109, v110, v111, v112, v113, v114, v115, v119, v120, v121, v122, v123, v124, v125, v126, v127,
        v128, v129, v130, v132, v133, v134, v135, v136, v137, v138, v139, v140, v141, v142, v143, v144,
        v145;
    void *v6, *v15, *v16, *v25, *v26, *v30, *v34, *v37, *v40, *v68, *v73, *v77, *v88, *v90, *v92, *v95,
        *v116, *v117, *v118, *v131;
    float v22;
    bool v23, v24;
    v256_t v27, v31, v69, v74, v87;
    int64_t v35;
    uint64_t v36, v89;
    uint8_t v38, v39;
    struct s_1447e7880_35 *v41;
    struct s_1447e7880_36 *v82;
    struct s_1447e7880_33 *v96;
    uint8_t local_198[144];
    uint128_t local_108;
    uint128_t local_f8;

    v1 = (struct s_1447e7880_32 *)a2->f0x20_64;
    v2 = *(uint128_t *)(((char *)((void *)v1)) + 288);
    v3 = *(uint128_t *)(((char *)((void *)v1)) + 272);
    v4 = *(uint128_t *)(((char *)((void *)v1)) + 304);
    v5 = v1->f0x140_32;
    v6 = ((char *)((void *)v1)) + 192;
    v7 = *(uint128_t *)v6;
    v8 = v_shuffle32x4(v3, v4, 0, 4, 1, 5);
    v9 = v_shuffle32x4(v2, 0, 0, 4, 1, 5);
    v10 = v1->f0x144_32;
    v11 = v1->f0x148_32;
    v12 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v_shuffle32x4(v3, v4, 2, 6, 3, 7), v_shuffle32x4(v2, 0, 2, 6, 3, 7), 0, 4, 1, 5)), v_shuffle32x4(v11, v11, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v8, v9, 2, 6, 3, 7), v_shuffle32x4(v10, v10, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v8, v9, 0, 4, 1, 5), v_shuffle32x4(v5, v5, 0, 0, 0, 0)))));
    v13 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v7, v7, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v14 = (uint32_t)v12;
    v15 = ((char *)((void *)v1)) + 144;
    v16 = ((char *)((void *)a2)) + 128;
    v17 = *(uint128_t *)v16;
    v18 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v17, v17, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v19 = v_fadd32x4(v_fmuladd32x4(v_shuffle32x4(v12, v12, 2, 2, 6, 6), *(uint128_u *)(((char *)((void *)v1)) + 176), v_fmuladd32x4(v_shuffle32x4(v12, v12, 1, 1, 5, 5), *(uint128_u *)(((char *)((void *)v1)) + 160), v_fmuladd32x4(v_shuffle32x4(v14, v14, 0, 0, 0, 0), *(uint128_u *)v15, v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v13, v13, 1, 3), v7)))), v_fmuladd32x4(u128(0x8000000080000000, 0xc2000000c2000000), v_shuffle64x2(v18, v18, 1, 3), v_fneg32x4(v17)));
    v20 = v_shuffle32x4(v_fmul32x4(v19, v19), 0, 0, 1, 2, 7);
    v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
    v22 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7)));
    v23 = v22 > 1.0f;
    a1->f0x574_f32 = v22;
    a1->f0x573_8 = v23;
    v24 = a3 != -1;
    if (!v24) {
        v25 = (void *)a1->f0x18_64;
        v26 = ((char *)((void *)a2)) + 80;
        if (v25 != NULL) {
            v27 = *(v256_u *)v26;
            *(v256_u *)&local_198[16] = *(v256_u *)(((char *)((void *)a2)) + 96);
            *(v256_u *)local_198 = v27;
            v28 = *(uint128_t *)v16;
            v29 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v28, v28, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            *(uint128_t *)&local_198[48] = v_fmuladd32x4(v_shuffle64x2(v29, v29, 1, 3), 0x4200000042000000, v28);
            sub_1447e8240(v25, local_198);
        }
        v30 = (void *)a1->f0x28_64;
        if (v30 != NULL) {
            v31 = *(v256_u *)v26;
            *(v256_u *)&local_198[16] = *(v256_u *)(((char *)((void *)a2)) + 96);
            *(v256_u *)local_198 = v31;
            v32 = *(uint128_t *)v16;
            v33 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v32, v32, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            *(uint128_t *)&local_198[48] = v_fmuladd32x4(v_shuffle64x2(v33, v33, 1, 3), 0x4200000042000000, v32);
            sub_1447e8240(v30, local_198);
        }
    }
    if (v23) {
        return;
    }
    sub_141666900(a1, v1);
    if ((int32_t)a1->f0x34_32 < 1) {
        return;
    }
    v34 = ((char *)((void *)v1)) + 224;
    *(ptr_u *)&local_198[64] = v15;
    *(ptr_u *)&local_198[72] = v34;
    v35 = 0;
    do {
        if ((v24 & (a3 != (uint64_t)v35)) != 0) goto continue_b32;
        v36 = a1->f0x38_64 + (v35 << 2);
        v37 = (void *)(v36 + 1);
        v38 = *(uint8_t *)v37;
        if ((v38 & 9) != 1) goto continue_b32;
        v39 = ~v38;
        v40 = (void *)((uint64_t)*(uint8_t *)v36 * 608 + a1->f0x48_64);
        if ((v39 & 5) != 0) {
            if ((v1->f0x26e_8 & 2) != 0) {
                v41 = ((struct s_140de0f50_41 *)(*(ptr_u *)(((char *)((void *)v1)) + ((uint64_t)*(uint8_t *)(v36 + 2) << 3) + 784)));
                v42 = *(uint128_t *)v41;
                v43 = *(uint128_t *)&v41->f0x10_32;
                v44 = *(uint128_t *)&v41->f0x20_32;
                v45 = v41->f0x18_32;
                v46 = v41->f0x28_32;
                v47 = (uint128_t)as_u32(1.0f / v41->f0x110_f32);
                v48 = (uint128_t)as_u32(1.0f / v41->f0x114_f32);
                v49 = (uint128_t)as_u32(1.0f / v41->f0x118_f32);
                v50 = v_fmul32x4(v42, 0);
                v51 = v41->f0x10_32;
                v52 = v_fmuladd32x4(v44, v_shuffle32x4(v49, v49, 0, 0, 0, 0), v_fmuladd32x4(0, v43, v50));
                v53 = v41->f0x0_32;
                v54 = v_fmuladd32x4(v44, 0, v_fmuladd32x4(v43, 0, v_fmul32x4(v_shuffle32x4(v47, v47, 0, 0, 0, 0), v42)));
                v55 = v_fmuladd32x4(v44, 0, v_fmuladd32x4(v43, v_shuffle32x4(v48, v48, 0, 0, 0, 0), v50));
                v56 = v41->f0x20_32;
                v57 = v41->f0x24_32;
                v58 = v41->f0x4_32;
                v59 = v41->f0x14_32;
                v60 = v41->f0x8_32;
                v61 = v_fmuladd32x4(v52, v_shuffle32x4(v57, v57, 0, 0, 0, 0), v_fmuladd32x4(v55, v_shuffle32x4(v59, v59, 0, 0, 0, 0), v_fmul32x4(v54, v_shuffle32x4(v58, v58, 0, 0, 0, 0))));
                v62 = v_fmuladd32x4(v52, v_shuffle32x4(v46, v46, 0, 0, 0, 0), v_fmuladd32x4(v55, v_shuffle32x4(v45, v45, 0, 0, 0, 0), v_fmul32x4(v54, v_shuffle32x4(v60, v60, 0, 0, 0, 0))));
                v63 = v_shuffle32x4(v_shuffle32x4(v62, v_shuffle32x4(v_fmuladd32x4(v52, v_shuffle32x4(v56, v56, 0, 0, 0, 0), v_fmuladd32x4(v55, v_shuffle32x4(v51, v51, 0, 0, 0, 0), v_fmul32x4(v54, v_shuffle32x4(v53, v53, 0, 0, 0, 0)))), v61, 0, 5, 2, 3), 4, 5, 2, 3), insert128(0x3f800000, as_u32(1.0f / v41->f0x11c_f32), 0, 32), 0, 1, 2, 4);
                v64 = v_shuffle32x4(v62, v_shuffle32x4(v61, v62, 0, 0, 5, 4), 1, 0, 4, 6);
            } else {
                v65 = v1->f0x2c_32;
                sub_1451987d0(v1, local_198);
                v66 = *(uint128_t *)&local_198[16];
                v67 = *(uint128_t *)&local_198[32];
                v63 = v_shuffle32x4(v_shuffle32x4(v67, v_shuffle32x4(v66, *(uint128_u *)local_198, 4, 1, 6, 7), 4, 5, 2, 3), v65, 0, 1, 2, 4);
                v64 = v_shuffle32x4(v67, v_shuffle32x4(v66, v67, 0, 0, 5, 4), 1, 0, 4, 6);
            }
            *(uint128_t *)(((char *)(v40)) + 208) = v63;
            *(uint128_t *)(((char *)(v40)) + 224) = v64;
            if ((~*(uint8_t *)v37 & 3) == 0) {
                if ((v1->f0x26e_8 & 2) != 0) {
                    v68 = *(ptr_u *)(((char *)((void *)v1)) + ((uint64_t)*(uint8_t *)(v36 + 2) << 3) + 784);
                    v69 = *(v256_u *)v68;
                    *(v256_u *)&local_198[16] = *(v256_u *)(((char *)(v68)) + 16);
                    *(v256_u *)local_198 = v69;
                    v70 = *(uint128_t *)v6;
                    v71 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v70, v70, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                    v72 = v_fadd32x4(v_fmuladd32x4(v_shuffle64x2(v71, v71, 1, 3), 0x4200000042000000, v70), *(uint128_u *)(((char *)(v68)) + 48));
                } else {
                    v73 = *(ptr_u *)&local_198[64];
                    v74 = *(v256_u *)v73;
                    *(v256_u *)&local_198[16] = *(v256_u *)(((char *)(v73)) + 16);
                    *(v256_u *)local_198 = v74;
                    v75 = *(uint128_t *)v6;
                    v76 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v75, v75, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                    v72 = v_fmuladd32x4(v_shuffle64x2(v76, v76, 1, 3), 0x4200000042000000, v75);
                }
                *(uint128_t *)&local_198[48] = v72;
                sub_141666be0(a1, local_198, (uint32_t)v35);
                if ((v1->f0x26e_8 & 2) != 0) {
                    v77 = *(ptr_u *)(((char *)((void *)v1)) + ((uint64_t)*(uint8_t *)(v36 + 2) << 3) + 784);
                    v78 = *(uint128_t *)(((char *)(v77)) + 48);
                    v79 = *(uint128_t *)(((char *)(v77)) + 224);
                    v80 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v79, v79, 2, 0, 5, 7)), v_shuffle32x4(v78, v78, 1, 2, 4, 7), v_fmuladd32x4(v_shuffle32x4(v79, v79, 1, 2, 4, 7), v_shuffle32x4(v78, v78, 2, 0, 5, 7), *(uint128_u *)(((char *)(v77)) + 208)));
                } else {
                    v79 = *(uint128_t *)v34;
                    v80 = *(uint128_t *)(((char *)((void *)v1)) + 208);
                }
                local_f8 = v79;
                local_108 = v80;
                sub_142119220(a1, ((struct s_140005a50_0 *)(&local_108)), &local_f8, (uint32_t)v35);
                goto continue_b32;
            }
            if ((v1->f0x26e_8 & 2) != 0) {
                v81 = *(uint128_t *)v6;
                v82 = ((struct s_140066da0_32 *)(*(ptr_u *)(((char *)((void *)v1)) + ((uint64_t)*(uint8_t *)(v36 + 2) << 3) + 784)));
                v83 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v81, v81, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v84 = v_fadd32x4(v_fmuladd32x4(v_shuffle64x2(v83, v83, 1, 3), 0x4200000042000000, v81), *(uint128_u *)(((char *)((void *)v82)) + 48));
            } else {
                v85 = *(uint128_t *)v6;
                v86 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v85, v85, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v82 = ((struct s_140066da0_32 *)(*(ptr_u *)&local_198[64]));
                v84 = v_fmuladd32x4(v_shuffle64x2(v86, v86, 1, 3), 0x4200000042000000, v85);
            }
            v87 = *(v256_u *)v82;
            v88 = ((char *)(v40)) + 80;
            *(uint64_u *)(((char *)(v40)) + 112) = v82->f0x20_64;
            v89 = v82->f0x28_64;
            *(v256_u *)v88 = v87;
            *(uint64_u *)(((char *)(v40)) + 120) = v89;
            *(uint128_t *)(((char *)(v40)) + 128) = v84;
            if ((v1->f0x26e_8 & 2) != 0) {
                v90 = *(ptr_u *)(((char *)((void *)v1)) + ((uint64_t)*(uint8_t *)(v36 + 2) << 3) + 784);
                v91 = *(uint128_t *)(((char *)(v90)) + 48);
                v92 = ((char *)(v90)) + 224;
                v93 = *(uint128_t *)v92;
                v94 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v93, v93, 2, 0, 5, 7)), v_shuffle32x4(v91, v91, 1, 2, 4, 7), v_fmuladd32x4(v_shuffle32x4(v93, v93, 1, 2, 4, 7), v_shuffle32x4(v91, v91, 2, 0, 5, 7), *(uint128_u *)(((char *)(v90)) + 208)));
            } else {
                v94 = *(uint128_t *)(((char *)((void *)v1)) + 208);
                v92 = *(ptr_u *)&local_198[72];
            }
            *(uint128_t *)(((char *)(v40)) + 144) = v94;
            *(uint128_t *)(((char *)(v40)) + 160) = *(uint128_t *)v92;
            v95 = ((char *)(v40)) + 240;
        } else {
            if ((v39 & 3) != 0) goto continue_b32;
            v96 = (struct s_1447e7880_33 *)sub_140db71e0(a1, (uint32_t)v35);
            v97 = v96->f0x94_32;
            v98 = v96->f0x90_32;
            v99 = v96->f0x88_32;
            v100 = *(uint128_t *)&v96->f0x70_32;
            v101 = *(uint128_t *)&v96->f0x80_32;
            v102 = *(uint128_t *)&v96->f0x90_32;
            v103 = *(uint128_t *)(((char *)((void *)v96)) + 160);
            v104 = v96->f0x70_32;
            v105 = v96->f0x80_32;
            v106 = v96->f0x74_32;
            v107 = v96->f0x84_32;
            v108 = v96->f0x78_32;
            *(uint128_t *)&local_198[112] = v_shuffle32x4(v97, v97, 0, 0, 0, 0);
            v109 = v96->f0x98_32;
            *(uint128_t *)&local_198[128] = v_shuffle32x4(v98, v98, 0, 0, 0, 0);
            *(uint128_t *)&local_198[80] = v_shuffle32x4(v99, v99, 0, 0, 0, 0);
            *(uint128_t *)&local_198[96] = v_shuffle32x4(v109, v109, 0, 0, 0, 0);
            sub_1410fbc80(local_198, ((struct s_1410fbc80_1 *)(v40)), v96);
            v110 = *(uint32_u *)local_198;
            v111 = *(uint32_u *)&local_198[4];
            v112 = *(uint32_u *)&local_198[8];
            v113 = *(uint32_u *)&local_198[24];
            v114 = *(uint32_u *)&local_198[40];
            v115 = *(uint32_u *)&local_198[56];
            v116 = ((char *)(v40)) + 368;
            v117 = ((char *)(v40)) + 320;
            v118 = ((char *)(v40)) + 304;
            v88 = ((char *)(v40)) + 240;
            v119 = *(uint32_u *)&local_198[16];
            v120 = *(uint32_u *)&local_198[20];
            v121 = *(uint32_u *)&local_198[32];
            v122 = *(uint32_u *)&local_198[36];
            v123 = *(uint32_u *)&local_198[48];
            v124 = *(uint32_u *)&local_198[52];
            *(uint128_t *)v88 = v_fmuladd32x4(v102, v_shuffle32x4(v112, v112, 0, 0, 0, 0), v_fmuladd32x4(v101, v_shuffle32x4(v111, v111, 0, 0, 0, 0), v_fmul32x4(v100, v_shuffle32x4(v110, v110, 0, 0, 0, 0))));
            *(uint128_t *)(((char *)(v40)) + 256) = v_fmuladd32x4(v102, v_shuffle32x4(v113, v113, 0, 0, 0, 0), v_fmuladd32x4(v101, v_shuffle32x4(v120, v120, 0, 0, 0, 0), v_fmul32x4(v100, v_shuffle32x4(v119, v119, 0, 0, 0, 0))));
            *(uint128_t *)(((char *)(v40)) + 272) = v_fmuladd32x4(v102, v_shuffle32x4(v114, v114, 0, 0, 0, 0), v_fmuladd32x4(v101, v_shuffle32x4(v122, v122, 0, 0, 0, 0), v_fmul32x4(v100, v_shuffle32x4(v121, v121, 0, 0, 0, 0))));
            *(uint128_t *)(((char *)(v40)) + 288) = v_fmuladd32x4(v102, v_shuffle32x4(v115, v115, 0, 0, 0, 0), v_fmuladd32x4(v101, v_shuffle32x4(v124, v124, 0, 0, 0, 0), v_fmuladd32x4(v100, v_shuffle32x4(v123, v123, 0, 0, 0, 0), v103)));
            sub_1413acea0(((void *)(v96->f0x108_64)), ((void *)(*(uint64_u *)(v96->f0x2f8_64 + 8))), *(uint32_u *)(((char *)(v40)) + 12), v118, ((uint64_t)(v117)), ((uint64_t)(v116)));
            v125 = *(uint32_u *)v116;
            v126 = *(uint32_u *)(((char *)(v40)) + 392);
            v127 = v_shuffle32x4(v126, v126, 0, 0, 0, 0);
            v128 = *(uint32_u *)(((char *)(v40)) + 372);
            v129 = *(uint32_u *)(((char *)(v40)) + 388);
            v130 = v_shuffle32x4(v129, v129, 0, 0, 0, 0);
            v131 = ((char *)(v40)) + 384;
            v132 = *(uint32_u *)v131;
            v133 = v_shuffle32x4(v132, v132, 0, 0, 0, 0);
            v134 = v_fmuladd32x4(v130, v102, v_fmuladd32x4(v127, v101, v_fmul32x4(v100, v_shuffle32x4(v125, v125, 0, 0, 0, 0))));
            v135 = v_fmuladd32x4(v133, v102, v_fmuladd32x4(v101, v_shuffle32x4(v128, v128, 0, 0, 0, 0), v_fmul32x4(v100, v127)));
            v136 = *(uint32_u *)(((char *)(v40)) + 376);
            v137 = v_fmuladd32x4(v102, v_shuffle32x4(v136, v136, 0, 0, 0, 0), v_fmuladd32x4(v101, v133, v_fmul32x4(v100, v130)));
            v138 = v_fmuladd32x4(v137, *(uint128_u *)&local_198[112], v_fmuladd32x4(v135, v_shuffle32x4(v107, v107, 0, 0, 0, 0), v_fmul32x4(v134, v_shuffle32x4(v106, v106, 0, 0, 0, 0))));
            v139 = v_fmuladd32x4(v137, *(uint128_u *)&local_198[96], v_fmuladd32x4(v135, *(uint128_u *)&local_198[80], v_fmul32x4(v134, v_shuffle32x4(v108, v108, 0, 0, 0, 0))));
            *(uint128_t *)v116 = v_shuffle32x4(v_shuffle32x4(v139, v_shuffle32x4(v_fmuladd32x4(v137, *(uint128_u *)&local_198[128], v_fmuladd32x4(v135, v_shuffle32x4(v105, v105, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v104, v104, 0, 0, 0, 0), v134))), v138, 0, 5, 2, 3), 4, 5, 2, 3), *(uint128_u *)v116, 0, 1, 2, 7);
            *(uint128_t *)v131 = v_shuffle32x4(v139, v_shuffle32x4(v138, v139, 0, 0, 5, 4), 1, 0, 4, 6);
            v140 = *(uint32_u *)v118;
            v141 = *(uint32_u *)(((char *)(v40)) + 308);
            v142 = *(uint32_u *)(((char *)(v40)) + 312);
            *(uint128_t *)v118 = v_fmuladd32x4(v102, v_shuffle32x4(v142, v142, 0, 0, 0, 0), v_fmuladd32x4(v101, v_shuffle32x4(v141, v141, 0, 0, 0, 0), v_fmul32x4(v100, v_shuffle32x4(v140, v140, 0, 0, 0, 0))));
            v143 = *(uint32_u *)v117;
            v144 = *(uint32_u *)(((char *)(v40)) + 324);
            v145 = *(uint32_u *)(((char *)(v40)) + 328);
            *(uint128_t *)v117 = v_fmuladd32x4(v102, v_shuffle32x4(v145, v145, 0, 0, 0, 0), v_fmuladd32x4(v101, v_shuffle32x4(v144, v144, 0, 0, 0, 0), v_fmul32x4(v100, v_shuffle32x4(v143, v143, 0, 0, 0, 0))));
            v95 = ((char *)(v40)) + 80;
        }
        memcpy(v95, v88, 160);
    continue_b32:
        v35 = v35 + 1;
    } while (v35 < (int32_t)a1->f0x34_32);
    return;
}

void sub_1447e8240(void *a1, void *a2)
{
    v256_t v1, v3;
    void *v2;

    v1 = *(v256_u *)a2;
    v2 = ((char *)(a2)) + 32;
    *(v256_u *)(((char *)(a1)) + 208) = *(v256_u *)v2;
    *(v256_u *)(((char *)(a1)) + 176) = v1;
    v3 = *(v256_u *)a2;
    *(v256_u *)(((char *)(a1)) + 144) = *(v256_u *)v2;
    *(v256_u *)(((char *)(a1)) + 112) = v3;
    return;
}

void sub_1447e8280(struct s_1447e8280_0 *a1, void *a2, void *a3, uint16_t a4)
{
    uint128_t xmm2;
    uint32_t v1, v9, v17, v24, v30, v36, v39, v45, v48, v57, v66, v74, v90, v102, v114, v120;
    uint32_t v2, v6, v7, v10, v14, v15, v21, v22, v28, v29, v31, v37, v38, v40, v46, v47, v49, v54, v56,
        v58, v63, v65, v67, v71, v73, v75, v76, v77, v81, v82, v84, v85, v91, v92, v100, v101, v103, v104,
        v112, v113, v115, v121;
    void *v3, *v11, *v18, *v25, *v32, *v35, *v41, *v44, *v50, *v59, *v68, *v78, *v93, *v105, *v116, *v122;
    uint64_t v4, v5, v12, v13, v19, v20, v26, v27, v33, v34, v42, v43, v51, v52, v55, v60, v61, v64, v69,
        v70, v72, v79, v80, v83, v94, v96, v106, v108, v118, v119, v125, v126, v127;
    bool v8, v16, v23;
    uint128_t v53, v62, v88, v89, v95, v97, v98, v99, v107, v109, v110, v111, v117, v123, v124;
    float v86, v87;

    *(uint32_u *)a2 = 0;
    *(uint32_u *)a3 = 0;
    if (((uint8_t)a4 & 1) != 0) {
        v1 = a1->f0x17c_32;
        if (v1 < 1) {
            v2 = 0;
            *(uint32_u *)a2 = *(uint32_u *)a2 | v2;
        } else {
            v3 = (void *)a1->f0x180_64;
            v4 = (int64_t)v1 << 4;
            v5 = 0;
            for (;;) {
                xmm2 = v_fcmp_olt32x4(*(uint128_u *)(((char *)(v3)) + v5) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000));
                if ((~(uint8_t)movemask32x4(xmm2) & 7) != 0) break;
                v5 = v5 + 16;
                if (v4 == v5) {
                    v6 = 0;
                    *(uint32_u *)a2 = *(uint32_u *)a2 | v6;
                    goto L_b8;
                }
            }
            v7 = 1;
            *(uint32_u *)a2 = *(uint32_u *)a2 | v7;
        }
    }
L_b8:
    v8 = ((uint8_t)a4 & 2) == 0;
    if (!v8) {
        v9 = a1->f0x14c_32;
        if (v9 < 1) {
            v10 = 0;
            *(uint32_u *)a2 = *(uint32_u *)a2 | v10;
        } else {
            v11 = (void *)a1->f0x150_64;
            v12 = (int64_t)v9 << 4;
            v13 = 0;
            for (;;) {
                xmm2 = v_fcmp_olt32x4(*(uint128_u *)(((char *)(v11)) + v13) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000));
                if ((~(uint8_t)movemask32x4(xmm2) & 7) != 0) break;
                v13 = v13 + 16;
                if (v12 == v13) {
                    v14 = 0;
                    *(uint32_u *)a2 = *(uint32_u *)a2 | v14;
                    goto L_b16;
                }
            }
            v15 = 2;
            *(uint32_u *)a2 = *(uint32_u *)a2 | v15;
        }
    }
L_b16:
    v16 = ((uint8_t)a4 & 0x20) == 0;
    if (!v16) {
        v17 = a1->f0x15c_32;
        if (v17 >= 1) {
            v18 = (void *)a1->f0x160_64;
            v19 = (int64_t)v17 << 4;
            v20 = 0;
            for (;;) {
                xmm2 = v_fcmp_olt32x4(*(uint128_u *)(((char *)(v18)) + v20) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000));
                if ((~(uint8_t)movemask32x4(xmm2) & 7) != 0) break;
                v20 = v20 + 16;
                if (v19 == v20) {
                    v21 = 0;
                    goto L_b23;
                }
            }
            v22 = 32;
            *(uint32_u *)a2 = *(uint32_u *)a2 | v22;
            goto L_b24;
        }
        v21 = 0;
    L_b23:
        *(uint32_u *)a2 = *(uint32_u *)a2 | v21;
    }
L_b24:
    v23 = ((uint8_t)a4 & 4) == 0;
    if (!v23) {
        v24 = a1->f0x16c_32;
        if (v24 >= 1) {
            v25 = (void *)a1->f0x170_64;
            v26 = (int64_t)v24 << 4;
            v27 = 0;
            for (;;) {
                xmm2 = v_fcmp_olt32x4(*(uint128_u *)(((char *)(v25)) + v27) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000));
                if ((~(uint8_t)movemask32x4(xmm2) & 7) != 0) break;
                v27 = v27 + 16;
                if (v26 == v27) {
                    v28 = 0;
                    goto L_b31;
                }
            }
            v29 = 4;
            *(uint32_u *)a2 = *(uint32_u *)a2 | v29;
            goto L_b32;
        }
        v28 = 0;
    L_b31:
        *(uint32_u *)a2 = *(uint32_u *)a2 | v28;
    }
L_b32:
    if (((uint8_t)a4 & 8) != 0) {
        v30 = a1->f0x19c_32;
        if (v30 < 1) {
            v31 = 0;
            *(uint32_u *)a2 = *(uint32_u *)a2 | v31;
        } else {
            v32 = (void *)a1->f0x1a0_64;
            v33 = (int64_t)v30 << 5;
            xmm2 = v_eq32x4(xmm2, xmm2);
            v34 = 0;
            for (;;) {
                v35 = ((char *)(v32)) + v34;
                v36 = *(uint32_u *)(((char *)(v35)) + 16) & 0x7fffffff;
                if ((~v_fcmp_olt32x4(*(uint128_u *)v35 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000)) & xmm2 & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                    v37 = 8;
                    break;
                }
                if (v36 > 2139095039) {
                    v38 = 8;
                    *(uint32_u *)a2 = *(uint32_u *)a2 | v38;
                    goto L_b40;
                }
                v34 = v34 + 32;
                if (v33 == v34) {
                    v37 = 0;
                    break;
                }
            }
            *(uint32_u *)a2 = *(uint32_u *)a2 | v37;
        }
    }
L_b40:
    if ((int8_t)a4 <= -1) {
        v39 = a1->f0x1ac_32;
        if (v39 < 1) {
            v40 = 0;
            *(uint32_u *)a2 = *(uint32_u *)a2 | v40;
        } else {
            v41 = (void *)a1->f0x1b0_64;
            v42 = (int64_t)v39 << 5;
            v43 = 0;
            for (;;) {
                v44 = ((char *)(v41)) + v43;
                v45 = *(uint32_u *)(((char *)(v44)) + 16) & 0x7fffffff;
                if ((~v_fcmp_olt32x4(*(uint128_u *)v44 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000)) & v_eq32x4(xmm2, xmm2) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                    v46 = 128;
                    break;
                }
                if (v45 > 2139095039) {
                    v47 = 128;
                    *(uint32_u *)a2 = *(uint32_u *)a2 | v47;
                    goto L_b48;
                }
                v43 = v43 + 32;
                if (v42 == v43) {
                    v46 = 0;
                    break;
                }
            }
            *(uint32_u *)a2 = *(uint32_u *)a2 | v46;
        }
    }
L_b48:
    if ((a4 >> 9) & 1) {
        v48 = a1->f0x1bc_32;
        if (v48 < 1) {
            v49 = 0;
            *(uint32_u *)a2 = *(uint32_u *)a2 | v49;
        } else {
            v50 = (void *)a1->f0x1c0_64;
            v51 = (int64_t)v48 << 5;
            v52 = 0;
            for (;;) {
                v53 = v_fcmp_olt32x4(*(uint128_u *)(((char *)(v50)) + v52) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000));
                if ((~(uint8_t)movemask32x4(v53) & 7) == 0) goto continue_1447e853c;
                v54 = 512;
            L_b57:
                *(uint32_u *)a2 = *(uint32_u *)a2 | v54;
                break;
            continue_1447e853c:
                v52 = v52 + 32;
                if (__builtin_expect(!!(v51 == v52), 0)) {
                    v55 = 0;
                    while ((~v_fcmp_olt32x4(*(uint128_u *)(((char *)(v50)) + v55 + 16) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000)) & v_eq32x4(v53, v53) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                        v55 = v55 + 32;
                        if (v51 == v55) {
                            v54 = 0;
                            goto L_b57;
                        }
                    }
                    v56 = 512;
                    *(uint32_u *)a2 = *(uint32_u *)a2 | v56;
                    break;
                }
            }
        }
    }
    if ((a4 >> 12) & 1) {
        v57 = a1->f0x1cc_32;
        if (v57 < 1) {
            v58 = 0;
            *(uint32_u *)a2 = *(uint32_u *)a2 | v58;
        } else {
            v59 = (void *)a1->f0x1d0_64;
            v60 = (int64_t)v57 << 5;
            v61 = 0;
            for (;;) {
                v62 = v_fcmp_olt32x4(*(uint128_u *)(((char *)(v59)) + v61) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000));
                if ((~(uint8_t)movemask32x4(v62) & 7) == 0) goto continue_1447e85bd;
                v63 = 4096;
            L_b67:
                *(uint32_u *)a2 = *(uint32_u *)a2 | v63;
                break;
            continue_1447e85bd:
                v61 = v61 + 32;
                if (__builtin_expect(!!(v60 == v61), 0)) {
                    v64 = 0;
                    while ((~v_fcmp_olt32x4(*(uint128_u *)(((char *)(v59)) + v64 + 16) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000)) & v_eq32x4(v62, v62) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                        v64 = v64 + 32;
                        if (v60 == v64) {
                            v63 = 0;
                            goto L_b67;
                        }
                    }
                    v65 = 4096;
                    *(uint32_u *)a2 = *(uint32_u *)a2 | v65;
                    break;
                }
            }
        }
    }
    if ((a4 >> 10) & 1) {
        v66 = a1->f0x1dc_32;
        if (v66 < 1) {
            v67 = 0;
            *(uint32_u *)a2 = *(uint32_u *)a2 | v67;
        } else {
            v68 = (void *)a1->f0x1e0_64;
            v69 = (int64_t)v66 << 5;
            v70 = 0;
            for (;;) {
                if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(*(uint128_u *)(((char *)(v68)) + v70) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0) goto continue_1447e863e;
                v71 = 1024;
            L_b77:
                *(uint32_u *)a2 = *(uint32_u *)a2 | v71;
                break;
            continue_1447e863e:
                v70 = v70 + 32;
                if (__builtin_expect(!!(v69 == v70), 0)) {
                    v72 = 0;
                    while ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(*(uint128_u *)(((char *)(v68)) + v72 + 16) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0) {
                        v72 = v72 + 32;
                        if (v69 == v72) {
                            v71 = 0;
                            goto L_b77;
                        }
                    }
                    v73 = 1024;
                    *(uint32_u *)a2 = *(uint32_u *)a2 | v73;
                    break;
                }
            }
        }
    }
    if ((a4 >> 11) & 1) {
        v74 = a1->f0x1ec_32;
        if (__builtin_expect(!!(v74 < 1), 0)) {
            v75 = 0;
            v76 = v75 | *(uint32_u *)a2;
            *(uint32_u *)a2 = v76;
            v77 = v76;
        } else {
            v78 = (void *)a1->f0x1f0_64;
            v79 = (int64_t)v74 << 5;
            v80 = 0;
            for (;;) {
                if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(*(uint128_u *)(((char *)(v78)) + v80) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0) goto continue_1447e86c4;
                v81 = 2048;
            L_b88:
                v82 = v81 | *(uint32_u *)a2;
                *(uint32_u *)a2 = v82;
                v77 = v82;
                break;
            continue_1447e86c4:
                v80 = v80 + 32;
                if (__builtin_expect(!!(v79 == v80), 0)) {
                    v83 = 0;
                    while ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(*(uint128_u *)(((char *)(v78)) + v83 + 16) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0) {
                        v83 = v83 + 32;
                        if (v79 == v83) {
                            v81 = 0;
                            goto L_b88;
                        }
                    }
                    v84 = 2048;
                    v85 = v84 | *(uint32_u *)a2;
                    *(uint32_u *)a2 = v85;
                    v77 = v85;
                    break;
                }
            }
        }
    } else {
        v77 = *(uint32_u *)a2;
    }
    if (v77 != 0) {
        return;
    }
    v86 = a1->f0x344_f32;
    v87 = a1->f0x34c_f32;
    v88 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v86 < 0.0f), u128(0x42c8000042c80000, 0x42c8000042c80000), (uint128_t)as_u32(v86));
    v89 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v87 < 0.0f), u128(0x4317000043170000, 0x4317000043170000), (uint128_t)as_u32(v87));
    if (!v8) {
        v90 = a1->f0x14c_32;
        if (v90 == 0) {
            v91 = 0;
            *(uint32_u *)a3 = *(uint32_u *)a3 | v91;
        } else if (v90 < 1) {
            v92 = 0;
            *(uint32_u *)a3 = *(uint32_u *)a3 | v92;
        } else {
            v93 = (void *)a1->f0x150_64;
            v94 = (uint64_t)(uint32_t)v90 << 4;
            v95 = v_select32x4(insert128(v88, (uint32_t)-(int32_t)(as_f32((uint32_t)v88) < 3.4028235e38f), 0, 32), insert128(v88, as_u32(as_f32((uint32_t)v88) * as_f32((uint32_t)v88)), 0, 32), u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff));
            v96 = 0;
            while ((v97 = *(uint128_t *)(((char *)(v93)) + v96), v98 = v_shuffle32x4(v_fmul32x4(v97, v97), 0, 0, 1, 2, 7), v99 = v_fadd32x4(v_shuffle32x4(v98, v98, 0, 2, 4, 6), v_shuffle32x4(v98, v98, 1, 3, 5, 7)), !(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v99, v99, 0, 2, 4, 6), v_shuffle32x4(v99, v99, 1, 3, 5, 7))) > as_f32((uint32_t)v95)))) {
                v96 = v96 + 16;
                if (v94 == v96) {
                    v100 = 0;
                    *(uint32_u *)a3 = *(uint32_u *)a3 | v100;
                    goto L_b99;
                }
            }
            v101 = 2;
            *(uint32_u *)a3 = *(uint32_u *)a3 | v101;
        }
    }
L_b99:
    if (!v16) {
        v102 = a1->f0x15c_32;
        if (v102 == 0) {
            v103 = 0;
            *(uint32_u *)a3 = *(uint32_u *)a3 | v103;
        } else if (v102 < 1) {
            v104 = 0;
            *(uint32_u *)a3 = *(uint32_u *)a3 | v104;
        } else {
            v105 = (void *)a1->f0x160_64;
            v106 = (uint64_t)(uint32_t)v102 << 4;
            v107 = v_select32x4(insert128(v88, (uint32_t)-(int32_t)(as_f32((uint32_t)v88) < 3.4028235e38f), 0, 32), insert128(v88, as_u32(as_f32((uint32_t)v88) * as_f32((uint32_t)v88)), 0, 32), u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff));
            v108 = 0;
            while ((v109 = *(uint128_t *)(((char *)(v105)) + v108), v110 = v_shuffle32x4(v_fmul32x4(v109, v109), 0, 0, 1, 2, 7), v111 = v_fadd32x4(v_shuffle32x4(v110, v110, 0, 2, 4, 6), v_shuffle32x4(v110, v110, 1, 3, 5, 7)), !(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v111, v111, 0, 2, 4, 6), v_shuffle32x4(v111, v111, 1, 3, 5, 7))) > as_f32((uint32_t)v107)))) {
                v108 = v108 + 16;
                if (v106 == v108) {
                    v112 = 0;
                    *(uint32_u *)a3 = *(uint32_u *)a3 | v112;
                    goto L_b108;
                }
            }
            v113 = 32;
            *(uint32_u *)a3 = *(uint32_u *)a3 | v113;
        }
    }
L_b108:
    if (!v23) {
        v114 = a1->f0x16c_32;
        if (v114 == 0 || v114 < 1) {
            v115 = 0;
        } else {
            v116 = (void *)a1->f0x170_64;
            v117 = (uint32_t)v89;
            v118 = (uint64_t)(uint32_t)v114 << 4;
            v119 = 0;
            while ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(*(uint128_t *)(((char *)(v116)) + v119), v_shuffle32x4(v117, v117, 0, 0, 0, 0))) & 7) == 0) {
                v119 = v119 + 16;
                if (v118 == v119) {
                    v115 = 0;
                    goto L_b116;
                }
            }
            v115 = 4;
        }
    L_b116:
        *(uint32_u *)a3 = *(uint32_u *)a3 | v115;
    }
    if (!((a4 >> 10) & 1)) {
        return;
    }
    v120 = a1->f0x1dc_32;
    if (v120 == 0 || v120 < 1) {
        v121 = 0;
        *(uint32_u *)a3 = *(uint32_u *)a3 | v121;
        return;
    }
    v122 = (void *)a1->f0x1e0_64;
    v123 = (uint32_t)v89;
    v124 = v_shuffle32x4(v123, v123, 0, 0, 0, 0);
    v125 = (uint64_t)(uint32_t)v120 << 5;
    v126 = 0;
    do {
        if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(*(uint128_t *)(((char *)(v122)) + v126), v124)) & 7) != 0) {
            v121 = 1024;
            *(uint32_u *)a3 = *(uint32_u *)a3 | v121;
            return;
        }
        v126 = v126 + 32;
    } while (v125 != v126);
    v127 = 0;
    do {
        if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(*(uint128_t *)(((char *)(v122)) + v127 + 16), v124)) & 7) != 0) {
            v121 = 1024;
            *(uint32_u *)a3 = *(uint32_u *)a3 | v121;
            return;
        }
        v127 = v127 + 32;
    } while (v125 != v127);
    v121 = 0;
    *(uint32_u *)a3 = *(uint32_u *)a3 | v121;
    return;
}

void *sub_1447e8910(void *a1, struct s_1447e8910_1 *a2, struct s_1447e8990_2 *a3)
{
    int32_t v1;
    uint64_t v2, v3;
    void *v4;

    *(uint32_u *)a1 = 0xffffffff;
    v1 = a2->f0x4_32;
    if (v1 < 1) {
        return sub_1447e8990(a1, a2, a3);
    }
    v2 = 0;
    do {
        v3 = v2 << 3;
        v4 = *(ptr_u *)(a2->f0x8_64 + v3);
        if (v4 == NULL) goto continue_b4;
        if (((uint32_t (*)(FD_ANYARGS))VCALL(v4, 1))(v4)   == 6) {
            *(uint32_u *)a1 = v2;
            return *(ptr_u *)(a2->f0x8_64 + v3);
        }
    continue_b4:
        v2 = v2 + 1;
    } while ((uint64_t)v1 != v2);
    return sub_1447e8990(a1, a2, a3);
}

struct class_14667d8a0 *sub_1447e8990(void *a1, struct s_1447e8990_1 *a2, struct s_1447e8990_2 *a3)
{
    int32_t v1;
    void *v2, *v4, *v8, *v11, *v15;
    uint64_t v3, v7, v12, v14, v18;
    struct class_14667d8a0 *v5;
    uint32_t v6, v9, v10, v13, v16, v17;

    v1 = a2->f0x4_32;
    if (v1 >= 1) {
        v2 = (void *)a2->f0x8_64;
        v3 = 0;
        do {
            v4 = ((char *)(v2)) + (v3 << 3);
            if (*(uint64_u *)v4 != 0) goto continue_1447e89bc;
            *(uint32_u *)a1 = v3;
            v5 = (struct class_14667d8a0 *)sub_144f97130(104);
            if (v5 != NULL) {
                v5->f0x8_64 = 0;
                v5->f0x10_32 = 0;
                *(v256_u *)(((char *)((void *)v5)) + 56) = v256(0, 0, 0, 0);
                *(v256_u *)(((char *)((void *)v5)) + 24) = v256(0, 0, 0, 0);
                *(v256_u *)(((char *)((void *)v5)) + 72) = v256(0, 0, 0, 0);
                v5->vt = ((struct class_14667d8a0_vtbl *)((void *)&g_14667d8a0));
            }
            *(ptr_u *)v4 = v5;
            goto L_b19;
        continue_1447e89bc:
            v3 = v3 + 1;
        } while ((uint64_t)v1 != v3);
    }
    *(uint32_u *)a1 = v1;
    v5 = (struct class_14667d8a0 *)sub_144f97130(104);
    if (v5 != NULL) {
        v5->f0x8_64 = 0;
        v5->f0x10_32 = 0;
        *(v256_u *)(((char *)((void *)v5)) + 56) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v5)) + 24) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v5)) + 72) = v256(0, 0, 0, 0);
        v5->vt = ((struct class_14667d8a0_vtbl *)((void *)&g_14667d8a0));
    }
    v6 = a2->f0x4_32;
    if (v6 != a2->f0x0_32) {
        v7 = v6;
        v8 = (void *)a2->f0x8_64;
    } else {
        v9 = (v6 > 1 ? v6 >> 1 : 1) + v6;
        v8 = (void *)sub_144d9c140(8, (uint64_t)v9 << 3);
        v10 = a2->f0x4_32;
        if (v10 != 0) {
            v11 = (void *)a2->f0x8_64;
            if (v10 != 1) {
                memcpy(v8, v11, (uint64_t)v10 << 3);
            } else {
                *(uint64_u *)v8 = *(uint64_u *)v11;
            }
        }
        v12 = a2->f0x8_64;
        if (v12 != 0) {
            sub_144d9c130(v12);
        }
        a2->f0x8_64 = (uint64_t)v8;
        a2->f0x0_32 = v9;
        v7 = a2->f0x4_32;
    }
    a2->f0x4_32 = v7 + 1;
    *(ptr_u *)(((char *)(v8)) + ((uint64_t)(uint32_t)v7 << 3)) = v5;
L_b19:
    v13 = a3->f0x4_32;
    if (v13 != a3->f0x0_32) {
        v14 = v13;
        v15 = (void *)a3->f0x8_64;
    } else {
        v16 = (v13 > 1 ? v13 >> 1 : 1) + v13;
        v15 = (void *)sub_144d9c140(8, (uint64_t)v16 << 3);
        v17 = a3->f0x4_32;
        if (v17 != 0) {
            memcpy(v15, ((void *)(a3->f0x8_64)), (uint64_t)v17 << 3);
        }
        v18 = a3->f0x8_64;
        if (v18 != 0) {
            sub_144d9c130(v18);
        }
        a3->f0x8_64 = (uint64_t)v15;
        a3->f0x0_32 = v16;
        v14 = a3->f0x4_32;
    }
    a3->f0x4_32 = v14 + 1;
    *(ptr_u *)(((char *)(v15)) + ((uint64_t)(uint32_t)v14 << 3)) = v5;
    return v5;
}
