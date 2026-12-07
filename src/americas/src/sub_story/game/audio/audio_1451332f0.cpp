#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1451332f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1400063f0.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/camera/camera_14001c6c0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/vfx/vfx_14002dab0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/physics/physics_140037fc0.h"
#include "americas/src/sub_story/game/scene/scene_140038920.h"
#include "americas/src/sub_story/game/scene/scene_1400389e0.h"
#include "americas/src/sub_story/game/physics/physics_140039400.h"
#include "americas/src/sub_story/game/audio/audio_140040580.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/audio/audio_1400583f0.h"
#include "americas/src/sub_story/game/system/system_14005b720.h"
#include "americas/src/sub_story/game/vfx/vfx_140064630.h"
#include "americas/src/sub_story/game/scene/scene_1400716e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b2080.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/audio/audio_1400f3720.h"
#include "americas/src/sub_story/game/renderer/renderer_140103c40.h"
#include "americas/src/sub_story/game/physics/physics_140104a00.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/peds/peds_1402357a0.h"
#include "americas/src/sub_story/game/peds/peds_140237bc0.h"
#include "americas/src/sub_story/game/peds/peds_14023a120.h"
#include "americas/src/sub_story/game/streaming/streaming_14025e1e0.h"
#include "americas/src/sub_story/game/physics/physics_14026e6c0.h"
#include "americas/src/sub_story/game/stats/stats_14026e850.h"
#include "americas/src/sub_story/game/stats/stats_14026efb0.h"
#include "americas/src/sub_story/game/stats/stats_14026f040.h"
#include "americas/src/sub_story/game/physics/physics_14026f070.h"
#include "americas/src/sub_story/game/vfx/vfx_14026f7a0.h"
#include "americas/src/sub_story/game/physics/physics_14026fee0.h"
#include "americas/src/sub_story/game/audio/audio_140270d20.h"
#include "americas/src/sub_story/game/physics/physics_140299fc0.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/peds/peds_1402e0b20.h"
#include "americas/src/sub_story/game/scene/scene_14031a160.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/task/ai_1403d91c0.h"
#include "americas/src/sub_story/game/stats/stats_1404ed900.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/scene/scene_140989c90.h"
#include "americas/src/sub_story/game/scene/scene_140a5b440.h"
#include "americas/src/sub_story/game/script/script_140ae7b60.h"
#include "americas/src/sub_story/game/stats/stats_140d95330.h"
#include "americas/src/sub_story/game/renderer/renderer_1410bb780.h"
#include "americas/src/sub_story/game/task/ai_1411dda50.h"
#include "americas/src/sub_story/game/audio/audio_1412af1d0.h"
#include "americas/src/sub_story/game/peds/peds_141a07bf0.h"
#include "americas/src/sub_story/game/vfx/vfx_1424f9f10.h"
#include "americas/src/sub_story/game/vfx/vfx_1424fa320.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144e2a0d0.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/vfx/vfx_144ebd140.h"
#include "americas/src/sub_story/game/vfx/vfx_144ebd270.h"
#include "americas/src/sub_story/game/vfx/vfx_144ebd290.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"
#include "americas/src/sub_story/game/system/system_144ecd210.h"
#include "americas/src/sub_story/game/system/system_144f527c0.h"
#include "americas/src/sub_story/game/physics/physics_144fbcfc0.h"
#include "americas/src/sub_story/game/peds/peds_144fe3520.h"
#include "americas/src/sub_story/game/peds/peds_144fe37f0.h"
#include "americas/src/sub_story/game/audio/audio_14504eed0.h"
#include "americas/src/sub_story/game/scene/scene_14506e250.h"
#include "americas/src/sub_story/game/audio/audio_1450f6d40.h"
#include "americas/src/sub_story/game/camera/camera_14515d910.h"
#include "americas/src/sub_story/game/physics/physics_14518c6d0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

float class_1461fa1c0::vf3(uint32_t a2, uint128_t a3, float a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9, uint64_t a10)
{
    uint128_t v1, v2, v11, v12, v13, v15, v16, v18, v19, v23, v24, v25, v26, v27, v28, v29, v30, v31,
        v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v48, v49, v50, v51,
        v52, v53, v58, v61, v62, v63, v64, v65, v66, v69, v71, v72, v73, v74, v77, v99, v101, v102, v103,
        v104, v105, v106, v107, v110, v111, v148, v149, v202, v203, v204, v206, v207, v208;
    void *v3, *v4, *v5, *v6, *v7, *v10, *v14, *v17, *v56, *v67, *v75, *v79, *v82, *v85, *v93, *v97, *v108,
        *v109, *v113, *v118, *v119, *v123, *v128, *v131, *v139, *v143, *v146, *v147, *v151, *v156, *v157,
        *v161, *v167, *v168, *v170, *v171, *v173, *v180, *v183, *v185, *v189, *v193, *v195, *v196, *v201;
    uint64_t v8, v47, v68, v84, v86, v98, v112, v116, v117, v125, v126, v130, v132, v144, v150, v154,
        v155, v163, v164, v181, v182, v184, v187, v188, v191, v192, v194, v198, v199, v200, v205;
    uint32_t v9, v78, v120, v124, v158, v162, v174, v176, v179, v186, v190, v197, v209;
    v256_t v20, v21, v169, v172;
    float v22, v54, v57, v59, v60, v70, v76, v166;
    struct s_1402c4d40_0 *v55;
    struct s_145134930_0 *v80;
    struct s_1451332f0_33 *v81, *v127;
    struct s_1451332f0_42 *v83, *v129;
    struct s_1451332f0_43 *v87;
    uint8_t v88, v95, v121, v134, v141, v159;
    struct s_1451332f0_45 *v89;
    struct s_1451332f0_46 *v90;
    uint16_t v91, v94, v96, v114, v122, v137, v140, v142, v152, v160;
    struct s_1451332f0_47 *v92;
    struct s_1451332f0_63 *v100;
    struct s_1451332f0_66 *v115;
    struct s_1451332f0_53 *v133;
    struct s_1451332f0_54 *v135;
    struct s_1451332f0_55 *v136;
    struct s_1451332f0_56 *v138;
    struct s_1451332f0_37 *v145;
    struct s_1451332f0_68 *v153;
    int32_t v165, v175, v177;
    struct s_1451332f0_62 *v178;
    uint64_t local_3c0;
    uint8_t local_3b8[8];
    uint64_t local_3b0;
    uint8_t local_3a8[16];
    uint32_t local_390;
    uint32_t local_38c;
    uint64_t local_388;
    uint64_t local_380;
    uint8_t local_378[16];
    uint32_t local_35c;
    uint8_t local_358[16];
    uint8_t local_340[8];
    uint64_t local_338;
    uint64_t local_330;
    uint64_t local_328;
    uint64_t local_320;
    uint8_t local_318[96];
    uint8_t local_2b8[72];
    uint8_t local_270[120];
    uint128_t local_1f8;
    uint128_t local_1e8;
    uint128_t local_1d8;
    uint128_t local_1c8;
    uint64_t local_1b0;
    uint8_t local_1a8[64];
    uint8_t local_168[128];

    v1 = this->f0x64_32;
    v2 = this->f0x68_32;
    v3 = (void *)a9;
    v4 = (void *)a6;
    v5 = (void *)a5;
    v6 = (void *)a8;
    v7 = (void *)a7;
    local_38c = as_u32(a4);
    *(uint32_u *)local_3b8 = a3;
    local_388 = (uint64_t)this + 16;
    v8 = sub_1451351e0(v1, v2, a3);
    v9 = this->f0x60_32;
    this->f0x2fc0_32 = a2;
    v10 = ((char *)((void *)this)) + 0x3010;
    v11 = *(uint128_t *)v7;
    v12 = *(uint128_t *)(((char *)(v6)) + 16);
    v13 = *(uint128_t *)(((char *)(v7)) + 16);
    v14 = ((char *)(v7)) + 32;
    v15 = *(uint128_t *)v14;
    v16 = *(uint128_t *)v6;
    v17 = ((char *)(v6)) + 32;
    v18 = *(uint128_t *)v17;
    local_330 = (uint64_t)v10;
    local_390 = v9;
    v19 = v_fsub32x4(*(uint128_t *)(((char *)(v7)) + 48), *(uint128_u *)(((char *)(v6)) + 48));
    *(uint128_t *)local_1a8 = *(uint128_t *)v5;
    *(v256_u *)&local_1a8[32] = v256(0, 0, 0, 0);
    *(uint128_t *)&local_1a8[16] = *(uint128_t *)v4;
    v20 = *(v256_u *)v14;
    *(v256_u *)&local_168[64] = *(v256_u *)v7;
    *(v256_u *)&local_168[96] = v20;
    v21 = *(v256_u *)v17;
    *(v256_u *)local_168 = *(v256_u *)v6;
    v22 = (float)(int32_t)v8;
    v23 = v_shuffle32x4(v_fmul32x4(v16, v11), 0, 0, 1, 2, 7);
    *(v256_u *)&local_168[32] = v21;
    v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
    *(uint128_t *)&local_318[64] = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
    v25 = v_shuffle32x4(v_fmul32x4(v12, v11), 0, 0, 1, 2, 7);
    v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
    *(uint128_t *)local_378 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
    v27 = v_shuffle32x4(v_fmul32x4(v18, v11), 0, 0, 1, 2, 7);
    v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
    *(uint128_t *)local_3a8 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
    v29 = v_shuffle32x4(v_fmul32x4(v16, v13), 0, 0, 1, 2, 7);
    v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
    *(uint128_t *)local_358 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
    v31 = v_shuffle32x4(v_fmul32x4(v12, v13), 0, 0, 1, 2, 7);
    v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
    *(uint128_t *)&local_318[80] = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
    v33 = v_shuffle32x4(v_fmul32x4(v18, v13), 0, 0, 1, 2, 7);
    v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
    v35 = v_shuffle32x4(v_fmul32x4(v16, v15), 0, 0, 1, 2, 7);
    v36 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
    v37 = v_shuffle32x4(v_fmul32x4(v12, v15), 0, 0, 1, 2, 7);
    v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
    v39 = v_shuffle32x4(v_fmul32x4(v18, v15), 0, 0, 1, 2, 7);
    v40 = v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7));
    v41 = v_shuffle32x4(v_fmul32x4(v16, v19), 0, 0, 1, 2, 7);
    v42 = v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7));
    v43 = v_shuffle32x4(v_fmul32x4(v12, v19), 0, 0, 1, 2, 7);
    v44 = v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7));
    v45 = v_shuffle32x4(v_fmul32x4(v19, v18), 0, 0, 1, 2, 7);
    v46 = v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7));
    memcpy(v10, local_1a8, 192);
    sub_1402c5300(&local_1b0, ((struct s_14002cd70_0 *)(this->f0x40_64)));
    v47 = local_1b0;
    *(uint64_u *)local_340 = v47;
    if (__builtin_expect(!!((uint8_t)sub_140039400(v47) != 0), 0)) {
        sub_1450f6d40(((struct s_1402feac0_46 *)(local_318)), ((struct s_14002cd70_0 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)*(uint16_u *)local_340 << 4)))), a2);
        v48 = *(uint128_t *)&local_318[48];
        v49 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v48, v48, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v50 = *(uint128_t *)local_318;
        v51 = *(uint128_t *)&local_318[16];
        v52 = *(uint128_t *)&local_318[32];
        v53 = v_fmuladd32x4(v_shuffle64x2(v49, v49, 1, 3), 0x4200000042000000, v48);
    } else {
        v50 = 0x3f800000;
        v51 = 0x3f80000000000000;
        v52 = u128(0x3f800000, 0x0);
        v53 = 0;
    }
    v54 = *(float_u *)local_3b8;
    v55 = (struct s_1402c4d40_0 *)local_388;
    v56 = ((char *)((void *)this)) + 0x3100;
    *(uint128_t *)v56 = v50;
    *(uint128_t *)(((char *)((void *)this)) + 0x3110) = v51;
    *(uint128_t *)(((char *)((void *)this)) + 0x3120) = v52;
    *(uint128_t *)(((char *)((void *)this)) + 0x3130) = v53;
    *(ptr_u *)&local_2b8[16] = v56;
    v57 = v54 / v22;
    sub_1402c4d40(v55, ((char *)((void *)this)) + 0x2e30, v3);
    v58 = *(uint32_u *)local_378;
    v59 = as_f32(local_38c);
    v60 = as_f32(local_390);
    v61 = (uint32_t)v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7));
    v62 = (uint32_t)v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7));
    v63 = (uint32_t)v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7));
    v64 = (uint32_t)v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7));
    v65 = *(uint32_u *)local_3a8;
    v66 = *(uint32_u *)&local_318[64];
    v67 = ((char *)((void *)this)) + 0x350c;
    v68 = *(uint64_u *)*(uint64_t __seg_gs *)0x58;
    *(ptr_u *)local_3a8 = ((char *)((void *)this)) + 0x2e30;
    *(uint128_t *)&local_270[88] = v_shuffle32x4(v58, v58, 0, 0, 0, 0);
    v69 = *(uint32_u *)local_358;
    v70 = v59 - v60;
    *(uint128_t *)&local_270[72] = v_shuffle32x4(v65, v65, 0, 0, 0, 0);
    v71 = *(uint32_u *)&local_318[80];
    *(uint128_t *)&local_270[104] = v_shuffle32x4(v66, v66, 0, 0, 0, 0);
    *(uint64_u *)local_358 = v8;
    local_380 = v68 + 4840;
    local_3c0 = v68 + 4976;
    local_3b0 = v68 + 5176;
    *(uint64_u *)local_3b8 = v68 + 4842;
    local_320 = (uint64_t)this + 0x2cb0;
    *(ptr_u *)&local_2b8[64] = ((char *)((void *)this)) + 0x2cc0;
    local_328 = (uint64_t)this + 0x2d30;
    *(ptr_u *)&local_2b8[56] = ((char *)((void *)this)) + 0x2cf0;
    *(uint128_t *)&local_270[56] = v_shuffle32x4(v69, v69, 0, 0, 0, 0);
    v72 = (uint32_t)v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
    v73 = (uint32_t)v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
    local_338 = (uint64_t)this + 656;
    *(uint128_t *)&local_318[80] = v_shuffle32x4(v71, v71, 0, 0, 0, 0);
    *(uint128_t *)&local_270[24] = v_shuffle32x4(v73, v73, 0, 0, 0, 0);
    v74 = (uint32_t)v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
    *(ptr_u *)&local_2b8[48] = ((char *)((void *)this)) + 0x2fc8;
    *(uint128_t *)&local_270[40] = v_shuffle32x4(v72, v72, 0, 0, 0, 0);
    *(uint128_t *)&local_270[8] = v_shuffle32x4(v74, v74, 0, 0, 0, 0);
    *(ptr_u *)&local_2b8[40] = ((char *)((void *)this)) + 592;
    v75 = ((char *)((void *)this)) + 0x2e40;
    *(ptr_u *)&local_2b8[32] = v75;
    local_35c = v8 - 1;
    *(ptr_u *)&local_2b8[24] = ((char *)((void *)this)) + 0x3020;
    v76 = 1.0f / v22;
    __unknown("unlifted vcvtps2ph",   -1.0f,   &v77);
    *(uint32_u *)local_378 = (uint32_t)(uint16_t)v77 | 0x10000;
    v78 = 0;
    v79 = ((char *)((void *)this)) + 0x2e30;
    do {
        v80 = (struct s_145134930_0 *)a10;
        *(uint64_u *)&local_318[64] = v78;
        sub_145134930(v80, (uint8_t)v78, (uint8_t)v8);
        v81 = (struct s_1451332f0_33 *)this->f0x40_64;
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
        }
        if (__builtin_expect(!!(*(uint16_u *)local_380 == 0), 0)) {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            if (*(uint16_u *)local_3c0 == 0) {
                sub_1400716e0(((struct s_1400716e0_0 *)(&g_14a95deb8)));
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v82 = (void *)local_3c0;
            *(uint16_u *)v82 = *(uint16_u *)v82 + 1;
            v83 = (struct s_1451332f0_42 *)v81->f0x38_64;
            if (__builtin_expect(!!(v83 == NULL), 1)) {
                v84 = 0xffffffff;
            } else {
                v85 = (void *)*(uint64_t __seg_gs *)0x58;
                v86 = v83->f0xa8_64;
                v87 = ((struct s_140003a10_33 *)(*(ptr_u *)(((char *)(v85)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                v88 = v87->f0x8_8;
                v84 = 0;
                v89 = (struct s_1451332f0_45 *)(*(uint64_u *)v85 + 4848);
                for (;;) {
                    if (__builtin_expect(!!(v88 == 0), 1)) {
                        sub_1455db994();
                        v90 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                        v88 = v90->f0x8_8;
                    }
                    v91 = *(uint16_u *)*(uint64_u *)local_3b8;
                    if (v84 >= v91) break;
                    if (v88 == 0) {
                        sub_1455db994();
                        v92 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                        v88 = v92->f0x8_8;
                    }
                    if (v89->f0x0_64 == v86) {
                        v89->f0x8_16 = v89->f0x8_16 + 1;
                        v79 = *(ptr_u *)local_3a8;
                        v3 = (void *)a9;
                        goto L_b5;
                    }
                    v84 = v84 + 1;
                    v89 = ((struct s_140038110_0 *)(((char *)((void *)v89)) + 16));
                }
                if (__builtin_expect(!!(v88 == 0), 0)) {
                    sub_1455db994();
                    v93 = *(ptr_u *)local_3b8;
                    v3 = (void *)a9;
                    v79 = *(ptr_u *)local_3a8;
                    v94 = *(uint16_u *)v93;
                    v95 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                    *(uint16_u *)v93 = (uint32_t)v94 + 1;
                    if (v95 != 0) {
                        v96 = v94;
                    } else {
                        sub_1455db994();
                        v96 = v94;
                    }
                } else {
                    v3 = (void *)a9;
                    v79 = *(ptr_u *)local_3a8;
                    *(uint16_u *)*(uint64_u *)local_3b8 = v91 + 1;
                    v96 = v91;
                }
                v98 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint32_t)v96 << 4);
                v97 = (void *)v83->f0xa8_64;
                *(ptr_u *)(v98 + 4848) = v97;
                *(uint16_u *)(v98 + 4856) = 1;
                sub_1400716e0(((struct s_1400716e0_0 *)(((char *)(v97)) + 8)));
                v84 = v96;
            }
        } else {
            v84 = 0xffffffff;
        }
    L_b5:
        if (__builtin_expect(!!((v81->f0x1a_8 & 0x20) != 0), 1)) {
            sub_1450f6d40(((struct s_1402feac0_46 *)(local_318)), v81, *(uint32_u *)local_378);
            if (__builtin_expect(!!((int8_t)v81->f0x1a_8 < 0), 0)) {
                v99 = *(uint128_t *)&local_318[48];
                v100 = ((struct s_14002eb40_35 *)(*(ptr_u *)(v81->f0x8_64 + 32)));
                v101 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v99, v99, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v102 = v100->f0x50_32;
                v103 = v100->f0x54_32;
                v104 = v100->f0x58_32;
                v105 = v_fmuladd32x4(v_shuffle32x4(v104, v104, 0, 0, 0, 0), *(uint128_u *)&local_318[32], v_fmuladd32x4(v_shuffle32x4(v103, v103, 0, 0, 0, 0), *(uint128_u *)&local_318[16], v_fmuladd32x4(v_shuffle32x4(v102, v102, 0, 0, 0, 0), *(uint128_u *)local_318, v_fmuladd32x4(v_shuffle64x2(v101, v101, 1, 3), 0x4200000042000000, v99))));
            } else {
                v106 = *(uint128_t *)&local_318[48];
                v107 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v106, v106, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v105 = v_fmuladd32x4(v_shuffle64x2(v107, v107, 1, 3), 0x4200000042000000, v106);
            }
            *(uint128_t *)local_2b8 = v105;
            sub_144e43930(v81, ((struct s_14016a100_0 *)(local_270)));
            sub_14026e850(local_318, v81, *(uint64_u *)local_270, ((uint64_t)(local_2b8)), *(uint32_u *)local_378);
        } else {
            v108 = (void *)v81->f0x28_64;
            if (v108 == NULL) {
                v109 = (void *)v81->f0x20_64;
                if (v109 == NULL) {
                    if (v81->f0x156_8 != 2) {
                        *(uint128_t *)local_318 = 0;
                    } else {
                        ((uint64_t (*)(FD_ANYARGS))sub_140038920)(v81, local_318, *(uint32_u *)local_378);
                    }
                } else {
                    v110 = *(uint128_t *)(((char *)(v109)) + 208);
                    *(uint128_t *)local_318 = v110;
                }
            } else {
                v111 = *(uint128_t *)(((char *)(v108)) + 128);
                *(uint128_t *)local_318 = v111;
            }
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        if (__builtin_expect(!!(*(uint16_u *)local_380 == 0), 0)) {
            if (__builtin_expect(!!((int32_t)v84 >= 0), 0)) {
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                v112 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)(uint32_t)v84 << 4);
                v113 = (void *)(v112 + 4856);
                v114 = *(uint16_u *)v113;
                *(uint16_u *)v113 = v114 - 1;
                if (__builtin_expect(!!(v114 == 1), 1)) {
                    v115 = ((struct s_1400095e0_35 *)(*(ptr_u *)(v112 + 4848)));
                    v116 = v115->f0x20_64;
                    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                        *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) = 1;
                        v117 = sub_1400063f0();
                        v79 = *(ptr_u *)local_3a8;
                        *(uint64_u *)local_3b0 = v117;
                    } else {
                        v117 = *(uint64_u *)local_3b0;
                    }
                    if (v117 != v116) {
                        sub_1402c59f0(((struct s_140007c20_0 *)(((char *)((void *)v115)) + 8)));
                    }
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    v118 = *(ptr_u *)local_3b8;
                    *(uint16_u *)v118 = *(uint16_u *)v118 - 1;
                }
            }
            if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
                sub_1455db994();
                v119 = (void *)local_3c0;
                v120 = (uint32_t)*(uint16_u *)v119 - 1;
                v121 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                *(uint16_u *)v119 = v120;
                if (v121 != 0) {
                    v122 = v120;
                } else {
                    sub_1455db994();
                    v122 = *(uint16_u *)local_3c0;
                }
            } else {
                v123 = (void *)local_3c0;
                v124 = (uint32_t)*(uint16_u *)v123 - 1;
                *(uint16_u *)v123 = v124;
                v122 = v124;
            }
            if (__builtin_expect(!!(v122 == 0), 0)) {
                v125 = *(uint64_u *)&g_14a95ded0;
                if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1), 0)) {
                    *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) = 1;
                    v126 = sub_1400063f0();
                    *(uint64_u *)local_3b0 = v126;
                } else {
                    v126 = *(uint64_u *)local_3b0;
                }
                if (v126 != v125) {
                    sub_1402c59f0(((struct s_140007c20_0 *)(&g_14a95deb8)));
                }
            }
        }
        *(uint128_t *)local_1a8 = *(uint128_t *)local_318;
        v127 = (struct s_1451332f0_33 *)this->f0x40_64;
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
        }
        if (__builtin_expect(!!(*(uint16_u *)local_380 == 0), 0)) {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            if (*(uint16_u *)local_3c0 == 0) {
                sub_1400716e0(((struct s_1400716e0_0 *)(&g_14a95deb8)));
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v128 = (void *)local_3c0;
            *(uint16_u *)v128 = *(uint16_u *)v128 + 1;
            v129 = (struct s_1451332f0_42 *)v127->f0x38_64;
            if (v129 == NULL) {
                v130 = 0xffffffff;
            } else {
                v131 = (void *)*(uint64_t __seg_gs *)0x58;
                v132 = v129->f0xa8_64;
                v133 = ((struct s_140003a10_33 *)(*(ptr_u *)(((char *)(v131)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                v134 = v133->f0x8_8;
                v130 = 0;
                v135 = (struct s_1451332f0_54 *)(*(uint64_u *)v131 + 4848);
                for (;;) {
                    if (__builtin_expect(!!(v134 == 0), 1)) {
                        sub_1455db994();
                        v136 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                        v134 = v136->f0x8_8;
                    }
                    v137 = *(uint16_u *)*(uint64_u *)local_3b8;
                    if (v130 >= v137) break;
                    if (v134 == 0) {
                        sub_1455db994();
                        v138 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                        v134 = v138->f0x8_8;
                    }
                    if (v135->f0x0_64 == v132) {
                        v135->f0x8_16 = v135->f0x8_16 + 1;
                        v79 = *(ptr_u *)local_3a8;
                        v3 = (void *)a9;
                        goto L_b17;
                    }
                    v130 = v130 + 1;
                    v135 = ((struct s_140038110_0 *)(((char *)((void *)v135)) + 16));
                }
                if (__builtin_expect(!!(v134 == 0), 0)) {
                    sub_1455db994();
                    v139 = *(ptr_u *)local_3b8;
                    v3 = (void *)a9;
                    v79 = *(ptr_u *)local_3a8;
                    v140 = *(uint16_u *)v139;
                    v141 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                    *(uint16_u *)v139 = (uint32_t)v140 + 1;
                    if (v141 != 0) {
                        v142 = v140;
                    } else {
                        sub_1455db994();
                        v142 = v140;
                    }
                } else {
                    v3 = (void *)a9;
                    v79 = *(ptr_u *)local_3a8;
                    *(uint16_u *)*(uint64_u *)local_3b8 = v137 + 1;
                    v142 = v137;
                }
                v143 = (void *)v129->f0xa8_64;
                v144 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint32_t)v142 << 4);
                *(ptr_u *)(v144 + 4848) = v143;
                *(uint16_u *)(v144 + 4856) = 1;
                sub_1400716e0(((struct s_1400716e0_0 *)(((char *)(v143)) + 8)));
                v130 = v142;
            }
        } else {
            v130 = 0xffffffff;
        }
    L_b17:
        if ((v127->f0x1a_8 & 0x20) != 0) {
            sub_144e43930(v127, ((struct s_14016a100_0 *)(local_2b8)));
            sub_14026fee0(local_318, v127, *(uint64_u *)local_2b8, *(uint32_u *)local_378);
            v145 = (struct s_1451332f0_37 *)local_388;
            v8 = *(uint64_u *)local_358;
        } else {
            v146 = (void *)v127->f0x28_64;
            v145 = (struct s_1451332f0_37 *)local_388;
            v8 = *(uint64_u *)local_358;
            if (v146 == NULL) {
                v147 = (void *)v127->f0x20_64;
                if (v147 == NULL) {
                    if (v127->f0x156_8 != 2) {
                        *(uint128_t *)local_318 = 0;
                    } else {
                        ((void (*)(FD_ANYARGS))sub_1400389e0)(v127, local_318, *(uint32_u *)local_378);
                    }
                } else {
                    v148 = *(uint128_t *)(((char *)(v147)) + 224);
                    *(uint128_t *)local_318 = v148;
                }
            } else {
                v149 = *(uint128_t *)(((char *)(v146)) + 144);
                *(uint128_t *)local_318 = v149;
            }
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        if (__builtin_expect(!!(*(uint16_u *)local_380 == 0), 0)) {
            if ((int32_t)v130 >= 0) {
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                v150 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)(uint32_t)v130 << 4);
                v151 = (void *)(v150 + 4856);
                v152 = *(uint16_u *)v151;
                *(uint16_u *)v151 = v152 - 1;
                if (__builtin_expect(!!(v152 == 1), 0)) {
                    v153 = ((struct s_1400095e0_35 *)(*(ptr_u *)(v150 + 4848)));
                    v154 = v153->f0x20_64;
                    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1), 1)) {
                        *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) = 1;
                        v155 = sub_1400063f0();
                        v79 = *(ptr_u *)local_3a8;
                        *(uint64_u *)local_3b0 = v155;
                    } else {
                        v155 = *(uint64_u *)local_3b0;
                    }
                    if (v155 != v154) {
                        sub_1402c59f0(((struct s_140007c20_0 *)(((char *)((void *)v153)) + 8)));
                    }
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    v156 = *(ptr_u *)local_3b8;
                    *(uint16_u *)v156 = *(uint16_u *)v156 - 1;
                }
            }
            if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
                sub_1455db994();
                v157 = (void *)local_3c0;
                v158 = (uint32_t)*(uint16_u *)v157 - 1;
                v159 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                *(uint16_u *)v157 = v158;
                if (v159 != 0) {
                    v160 = v158;
                } else {
                    sub_1455db994();
                    v160 = *(uint16_u *)local_3c0;
                }
            } else {
                v161 = (void *)local_3c0;
                v162 = (uint32_t)*(uint16_u *)v161 - 1;
                *(uint16_u *)v161 = v162;
                v160 = v162;
            }
            if (v160 == 0) {
                v163 = *(uint64_u *)&g_14a95ded0;
                if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1), 0)) {
                    *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) = 1;
                    v164 = sub_1400063f0();
                    *(uint64_u *)local_3b0 = v164;
                } else {
                    v164 = *(uint64_u *)local_3b0;
                }
                if (v164 != v163) {
                    sub_1402c59f0(((struct s_140007c20_0 *)(&g_14a95deb8)));
                }
            }
        }
        v165 = *(uint64_u *)&local_318[64] + 1;
        *(uint128_t *)&local_1a8[16] = *(uint128_t *)local_318;
        v166 = f32_fma(v76, v70 * (float)v165, v60);
        sub_1451986e0(local_1a8, v79);
        memcpy(((void *)(local_320)), local_1a8, 192);
        this->f0x58_f32 = v57;
        this->f0x5c_f32 = v166;
        this->f0x60_32 = this->f0x5c_32;
        if (v57 != 0.0f) {
            v167 = (void *)local_320;
            v168 = *(ptr_u *)&local_2b8[64];
            *(uint128_t *)v167 = *(uint128_t *)local_1a8;
            *(uint128_t *)v168 = *(uint128_t *)&local_1a8[16];
            v169 = *(v256_u *)&local_168[64];
            v170 = (void *)local_328;
            *(v256_u *)(((char *)(v170)) + 32) = *(v256_u *)&local_168[96];
            *(v256_u *)v170 = v169;
            v171 = *(ptr_u *)&local_2b8[56];
            v172 = *(v256_u *)local_168;
            v173 = (void *)local_330;
            *(v256_u *)(((char *)(v171)) + 32) = *(v256_u *)&local_168[32];
            *(v256_u *)v171 = v172;
            memcpy(v173, v167, 192);
            if ((int32_t)this->f0x70_32 >= 1) {
                v174 = 0;
                do {
                    sub_1451348e0(v145, v79, v174);
                    v175 = v174 + 1;
                    v174 = v175;
                } while ((int32_t)v174 < (int32_t)this->f0x70_32);
            }
            if (__builtin_expect(!!((int32_t)this->f0x74_32 >= 1), 0)) {
                v176 = 0;
                do {
                    sub_145134a00(v145, v79, v176, v3);
                    v177 = v176 + 1;
                    v176 = v177;
                } while ((int32_t)v176 < (int32_t)this->f0x74_32);
            }
            if (this->f0x4354_32 == 0) {
                v178 = ((struct s_140006c10_32 *)(*(ptr_u *)(((char *)(sub_144ec2d10(*(uint32_u *)(v145->f0x0_64 + 156)))) + 224)));
                if (v178 != NULL) {
                    v179 = v178->f0xc_32;
                    if (v179 == 0) {
                        v180 = NULL;
                    } else {
                        v181 = (uint64_t)v179 << 3;
                        v182 = 0;
                        do {
                            v183 = *(ptr_u *)(((char *)((void *)v178)) + v182 + 16);
                            if (v183 == NULL) goto continue_b154;
                            if (((uint8_t (*)(FD_ANYARGS))VCALL(v183, 0))(v183, 0xad173297)   == 0) goto continue_b154;
                            v184 = ((uint8_t (*)(FD_ANYARGS))VCALL(v183, 0))(v183, 0xad173297)   != 0 ? (uint64_t)v183 : 0;
                            v60 = as_f32(local_390);
                            v3 = (void *)a9;
                            v145 = (struct s_1451332f0_37 *)local_388;
                            v8 = *(uint64_u *)local_358;
                            *(uint64_u *)local_338 = v184;
                            goto L_b34;
                        continue_b154:
                            v182 = v182 + 8;
                        } while (v181 != v182);
                        v180 = NULL;
                    }
                    v60 = as_f32(local_390);
                    v3 = (void *)a9;
                    v145 = (struct s_1451332f0_37 *)local_388;
                    v8 = *(uint64_u *)local_358;
                    *(ptr_u *)local_338 = v180;
                }
            }
        L_b34:
            sub_1451349a0(((struct s_14001c6c0_32 *)(*(uint64_u *)&local_2b8[40])), ((struct s_1451349a0_1 *)(local_338)), v166, ((struct s_1451349a0_1 *)(*(uint64_u *)&local_2b8[48])));
            v79 = *(ptr_u *)local_3a8;
            sub_145135770(v145, ((uint64_t)(v79)));
            v185 = *(ptr_u *)&local_2b8[32];
            this->f0x2e30_64 = 0;
            this->f0x2e38_32 = 0;
            memset(v185, 0, 384);
            v186 = this->f0x317c_32;
            if (v186 != 0) {
                v187 = ((uint64_t)v186 << 3) + ((uint64_t)v186 << 5);
                v188 = 0;
                do {
                    v189 = ((char *)((void *)this)) + v188;
                    *(uint64_u *)(((char *)(v189)) + 0x3198) = 0;
                    *(uint32_u *)(((char *)(v189)) + 0x31a0) = 0;
                    v188 = v188 + 40;
                } while (v187 != v188);
            }
            v190 = this->f0x34f4_32;
            if (__builtin_expect(!!(v190 != 0), 1)) {
                v191 = (uint64_t)v190 * 112;
                v192 = 0;
                do {
                    v193 = ((char *)(v67)) + v192;
                    *(uint64_u *)v193 = 0;
                    *(uint32_u *)(((char *)(v193)) + 12) = *(uint32_u *)(((char *)(v193)) + 8);
                    *(uint128_u *)(((char *)(v193)) + 32) = 0;
                    *(uint64_u *)(((char *)(v193)) + 48) = 0;
                    v192 = v192 + 112;
                } while (v191 != v192);
            }
            this->f0x3ea0_64 = 0;
            this->f0x3ed4_64 = 0;
            this->f0x3f08_64 = 0;
            v194 = local_328;
            *(uint64_u *)local_318 = a10;
            *(ptr_u *)&local_318[8] = v145;
            *(ptr_u *)&local_318[16] = v79;
            sub_1451396f0(((struct s_1451396f0_0 *)(local_318)), ((void *)(v194)), v57);
            sub_14026f7a0(((struct s_14026f7a0_0 *)(local_318)));
            sub_145135430(v145, ((struct s_14026f7a0_0 *)(local_318)), this->f0x4354_32 == this->f0x6c_32 - 1);
            v195 = ((char *)((void *)this)) + 0x4270;
            *(uint128_t *)v195 = v_fadd32x4(*(uint128_t *)v195, *(uint128_u *)v75);
            v196 = ((char *)((void *)this)) + 0x4280;
            *(uint128_t *)v196 = v_fadd32x4(*(uint128_t *)v196, *(uint128_u *)(((char *)((void *)this)) + 0x2e50));
            this->f0x4350_f32 = this->f0x4350_f32 - this->f0x58_f32;
            v197 = this->f0x4354_32;
            this->f0x4354_32 = v197 + 1;
            if (__builtin_expect(!!(v197 == this->f0x6c_32 - 2), 0)) {
                v198 = *(uint64_u *)(this->f0x40_64 + 8) + 112;
                *(uint128_t *)v198 = v_shuffle32x4(*(uint128_t *)(((char *)((void *)this)) + 336), *(uint128_u *)v198, 0, 1, 2, 7);
                v199 = *(uint64_u *)(this->f0x40_64 + 8) + 128;
                *(uint128_t *)v199 = v_shuffle32x4(*(uint128_t *)(((char *)((void *)this)) + 352), *(uint128_u *)v199, 0, 1, 2, 7);
                v200 = *(uint64_u *)(this->f0x40_64 + 8) + 144;
                *(uint128_t *)v200 = v_shuffle32x4(*(uint128_t *)(((char *)((void *)this)) + 368), *(uint128_u *)v200, 0, 1, 2, 7);
            }
        }
        if ((uint32_t)*(uint64_u *)&local_318[64] >= local_35c) goto continue_b43;
        v201 = (void *)local_330;
        memcpy(local_1a8, v201, 192);
        local_1c8 = *(uint128_t *)*(uint64_u *)&local_2b8[24];
        local_1e8 = *(uint128_t *)v201;
        sub_145135250(((struct s_140103c40_33 *)(local_168)), &local_1e8, &local_1c8, v57);
        v202 = *(uint128_t *)local_168;
        v203 = *(uint128_t *)&local_168[16];
        v204 = *(uint128_t *)&local_168[32];
        v205 = *(uint64_u *)local_340;
        v206 = v_fmuladd32x4(v204, *(uint128_u *)&local_270[40], v_fmuladd32x4(v203, *(uint128_u *)&local_318[80], v_fmul32x4(v202, *(uint128_u *)&local_270[56])));
        v207 = v_fmuladd32x4(v_shuffle32x4(v61, v61, 0, 0, 0, 0), v204, v_fmuladd32x4(v203, *(uint128_u *)&local_270[8], v_fmul32x4(v202, *(uint128_u *)&local_270[24])));
        v208 = v_fmuladd32x4(v_shuffle32x4(v64, v64, 0, 0, 0, 0), v204, v_fmuladd32x4(v_shuffle32x4(v63, v63, 0, 0, 0, 0), v203, v_fmuladd32x4(v_shuffle32x4(v62, v62, 0, 0, 0, 0), v202, *(uint128_u *)&local_168[48])));
        *(uint128_t *)&local_168[64] = v_fmuladd32x4(v204, *(uint128_u *)&local_270[72], v_fmuladd32x4(v203, *(uint128_u *)&local_270[88], v_fmul32x4(v202, *(uint128_u *)&local_270[104])));
        *(uint128_t *)&local_168[80] = v206;
        *(uint128_t *)&local_168[96] = v207;
        *(uint128_t *)&local_168[112] = v208;
        if (__builtin_expect(!!((uint8_t)sub_140039400(v205) != 0), 0)) {
            local_1d8 = *(uint128_t *)(((char *)((void *)this)) + 0x30f0);
            local_1f8 = *(uint128_t *)(((char *)((void *)this)) + 0x30e0);
            sub_145135250(((struct s_140103c40_33 *)(*(uint64_u *)&local_2b8[16])), &local_1f8, &local_1d8, v57);
        }
    continue_b43:
        v78 = v165;
    } while (v78 != (uint32_t)v8);
    v209 = local_38c;
    this->f0x60_32 = v209;
    return as_f32(v209);
}

void sub_1451348e0(void *a1, void *a2, uint32_t a3)
{
    uint64_t v1;
    struct s_1451348e0_32 *v2;
    uint128_t v3, v4, v5;

    v1 = a3;
    v2 = ((struct s_14025e1e0_0 *)(*(ptr_u *)(((char *)(a2)) + v1 * 40 + 856)));
    v3 = v2->f0x10_32;
    v4 = v2->f0x14_32;
    v5 = v2->f0x18_32;
    *(uint128_t *)(((char *)(a1)) + (v1 << 5) + 0x29e0) = v_fmuladd32x4(v_shuffle32x4(v5, v5, 0, 0, 0, 0), *(uint128_u *)(((char *)(a2)) + 640), v_fmuladd32x4(v_shuffle32x4(v4, v4, 0, 0, 0, 0), *(uint128_u *)(((char *)(a2)) + 624), v_fmul32x4(v_shuffle32x4(v3, v3, 0, 0, 0, 0), *(uint128_u *)(((char *)(a2)) + 608))));
    return;
}

void sub_145134930(struct s_145134930_0 *a1, uint8_t a2, int8_t a3)
{
    uint64_t v1;
    struct s_14026e6c0_0 *v2;
    uint32_t v3;
    uint128_t v4;
    uint128_t local_18;

    v1 = a1->f0x10_64;
    v2 = (struct s_14026e6c0_0 *)a1->f0x0_64;
    v3 = (uint8_t)(a1->f0x8_8 * a3 + a2) | ((uint32_t)(uint8_t)(a1->f0x9_8 * a3) << 8);
    v4 = (uint128_t)as_u32(1.0f / (float)(int32_t)a3);
    local_18 = v_fmul32x4(v_shuffle32x4(v4, v4, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)a1)) + 32));
    sub_14026e6c0(v2, &local_18, v1, v3);
    return;
}

void sub_1451349a0(struct s_1451349a0_0 *a1, struct s_1451349a0_1 *a2, float a3, struct s_1451349a0_3 *a4)
{
    v256_t v1, v2;
    float v3;

    v1 = zext256_32(as_u32(a3));
    *(uint128_u *)a4 = *(uint128_u *)a2;
    v2 = *(v256_u *)(((char *)((void *)a1)) + 16);
    *(v256_u *)(((char *)((void *)a4)) + 16) = v_fmuladd32x8(v_fsub32x8(*(v256_u *)(((char *)((void *)a2)) + 16), v2), v_shuffle32x8(v1, v1, 0, 0, 0, 0, 0, 0, 0, 0), v2);
    v3 = a1->f0x30_f32;
    a4->f0x30_f32 = f32_fma(a3, a2->f0x30_f32 - v3, v3);
    a4->f0x34_64 = a2->f0x34_64;
    a4->f0x3c_8 = a2->f0x3c_8;
    a4->f0x3d_8 = a2->f0x3d_8;
    return;
}

void sub_145134a00(struct s_145134a00_0 *a1, void *a2, int32_t a3, void *a4)
{
    uint64_t v1, v16, v17, v18, v20, v22, v26, v39, v40, v52, v55, v56, v60, v62, v63, v65, v69, v71,
        v73, v80;
    struct s_145134a00_34 *v2;
    struct s_145134a00_35 *v3;
    uint128_t v4, v5, v6, v11, v12, v13;
    void *v7, *v8, *v9, *v10, *v15, *v21, *v41, *v51, *v57, *v64, *v74, *v75, *v78;
    struct s_145134a00_36 *v14;
    struct s_145134a00_38 *v19, *v42, *v61, *v72;
    uint32_t v23, v24, v27, v30, v31, v53, v66, v70, v77;
    bool v25, v28, v33, v37;
    uint64_t v29, v32, v34, v35, v36;
    struct s_145134a00_39 *v38;
    struct s_145134a00_45 *v43;
    struct s_145134a00_46 *v44;
    uint8_t v45, v46, v67;
    uint16_t v47, v48, v50, v58, v68;
    struct s_145134a00_55 *v49;
    struct s_144ece020_0 *v54;
    struct s_145134a00_53 *v59;
    struct s_1402c4ea0_0 *v76;
    struct s_1402c4ea0_0 *v79;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint8_t local_50[16];

    v1 = a3;
    v2 = ((struct s_140183fc0_32 *)(*(ptr_u *)(((char *)(a2)) + (v1 << 3) + 4544)));
    v3 = ((struct s_145134a00_35 *)(*(ptr_u *)(*(uint64_u *)(a1->f0x10_64 + 152) + ((uint64_t)(uint32_t)a3 << 3))));
    v4 = v3->f0x11f0_32;
    v5 = v3->f0x11f4_32;
    v6 = v3->f0x11f8_32;
    v7 = ((char *)(a2)) + 608;
    v8 = ((char *)(a2)) + 624;
    v9 = ((char *)(a2)) + 640;
    v10 = ((char *)((void *)a1)) + (v1 << 4);
    *(uint128_t *)(((char *)(v10)) + 8592) = v_fmuladd32x4(v_shuffle32x4(v6, v6, 0, 0, 0, 0), *(uint128_u *)v9, v_fmuladd32x4(v_shuffle32x4(v5, v5, 0, 0, 0, 0), *(uint128_u *)v8, v_fmul32x4(v_shuffle32x4(v4, v4, 0, 0, 0, 0), *(uint128_u *)v7)));
    v11 = v3->f0x11d0_32;
    v12 = v3->f0x11d4_32;
    v13 = v3->f0x11d8_32;
    *(uint128_t *)(((char *)(v10)) + 8944) = v_fmuladd32x4(v_shuffle32x4(v13, v13, 0, 0, 0, 0), *(uint128_u *)v9, v_fmuladd32x4(v_shuffle32x4(v12, v12, 0, 0, 0, 0), *(uint128_u *)v8, v_fmul32x4(v_shuffle32x4(v11, v11, 0, 0, 0, 0), *(uint128_u *)v7)));
    if (__builtin_expect(!!((uint8_t)sub_144fbcfc0(v3->f0xa0_32, ((struct s_1400016d0_33 *)(v3->f0x110_64)), 0) == 0), 1)) {
        *(uint128_t *)(((char *)(v10)) + 9648) = 0;
        return;
    }
    v14 = (struct s_145134a00_36 *)a1->f0x30_64;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v15 = (void *)*(uint64_t __seg_gs *)0x58;
        v16 = *(uint64_u *)v15 + 4840;
        if (*(uint8_t *)(*(uint64_u *)(((char *)(v15)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
    } else {
        v16 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4840;
    }
    if (*(uint16_u *)v16 == 0) {
        local_58 = (uint64_t)v2;
        local_68 = v16;
        local_60 = (uint64_t)a4;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v17 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
        if (*(uint16_u *)v17 == 0) {
            v18 = *(uint64_u *)&g_14a95ded0;
            if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                v19 = ((struct s_140064630_40 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                v19->f0x1440_8 = 1;
                v20 = sub_1400063f0();
                v19->f0x1438_64 = v20;
                v21 = ((char *)((void *)v19)) + 5176;
            } else {
                v21 = (void *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
                v20 = *(uint64_u *)v21;
            }
            if (v20 != v18) {
                v22 = *(uint64_u *)&g_14a95ded0;
                if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) == 0) {
                    *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) = 1;
                    v20 = sub_1400063f0();
                    *(uint64_u *)v21 = v20;
                }
                if (v20 != v22) {
                    v23 = *(uint32_u *)&g_14a95deb8;
                    for (;;) {
                    continue_b74:
                        if ((v23 & 0x1ff0000) == 0) {
                            v24 = atomic_cas32((uint64_t)&g_14a95deb8, v23, v23 + 1);
                            v25 = v23 == v24;
                            if (v25) break;
                            v23 = v25 ? (uint64_t)v23 : (uint64_t)v24;
                        } else {
                            v26 = v23;
                            v27 = atomic_cas32((uint64_t)&g_14a95deb8, v23, v23 + 256);
                            v28 = v23 == v27;
                            if (v23 != v27) {
                                v23 = v28 ? v26 : (uint64_t)v27;
                                continue;
                            }
                            v29 = *(uint64_u *)&g_14a95dec0;
                            v30 = ((uint32_t)*(uint64_u *)&g_14a95dec0 >> 7) & 0xffffff;
                            v31 = v30;
                            while (v31 != 0) {
                                if (v29 < 4294967296) {
                                    pause();
                                    v29 = *(uint64_u *)&g_14a95dec0;
                                } else {
                                    v32 = atomic_cas64((uint64_t)&g_14a95dec0, (uint64_t)v29, (uint64_t)(v29 + -4294967296));
                                    v33 = v29 == v32;
                                    v34 = v33 ? v29 : v32;
                                    if (v29 == v34) {
                                        v23 = v26;
                                        goto continue_b74;
                                    }
                                    v29 = v34;
                                }
                                v31 = v31 - 1;
                            }
                            v35 = *(uint64_u *)&g_14a95dec0;
                            do {
                                *(uint64_u *)local_50 = v35;
                                for (; v35 <= 4294967295; v35 = *(uint64_u *)local_50) {
                                    if ((uint8_t)sub_140006180(&g_14a95dec0, 1, local_50) != 0) {
                                        v23 = v26;
                                        goto continue_b74;
                                    }
                                }
                                v36 = atomic_cas64((uint64_t)&g_14a95dec0, (uint64_t)v35, (uint64_t)(v35 + -4294967296));
                                v37 = v35 == v36;
                                v35 = v37 ? v35 : v36;
                            } while (*(uint64_u *)local_50 != (uint64_t)v35);
                            v23 = v26;
                        }
                    }
                }
            }
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        *(uint16_u *)v17 = *(uint16_u *)v17 + 1;
        v38 = (struct s_145134a00_39 *)v14->f0x38_64;
        if (v38 == NULL) {
            v16 = local_68;
            v39 = 0xffffffff;
            a4 = (void *)local_60;
            v2 = (struct s_145134a00_34 *)local_58;
        } else {
            v40 = v38->f0xa8_64;
            *(ptr_u *)&local_50[8] = v38;
            v41 = (void *)*(uint64_t __seg_gs *)0x58;
            v42 = ((struct s_140064630_40 *)(*(ptr_u *)v41));
            v43 = ((struct s_140003a10_33 *)(*(ptr_u *)(((char *)(v41)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            v44 = ((struct s_140038110_0 *)(((char *)((void *)v42)) + 4848));
            v45 = v43->f0x8_8;
            if (v45 != 0) {
                v39 = 0;
                v46 = v45;
            } else {
                v39 = 0;
                sub_1455db994();
                v46 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
            }
            for (;;) {
                v47 = v42->f0x12ea_16;
                if (v39 >= v47) break;
                if (v46 == 0) {
                    sub_1455db994();
                    v46 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                }
                if (v44->f0x0_64 == v40) {
                    v44->f0x8_16 = v44->f0x8_16 + 1;
                    v16 = local_68;
                    a4 = (void *)local_60;
                    v2 = (struct s_145134a00_34 *)local_58;
                    goto L_b4;
                }
                v39 = v39 + 1;
                v44 = ((struct s_140038110_0 *)(((char *)((void *)v44)) + 16));
                if (v46 != 0) continue;
                sub_1455db994();
                v46 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
            }
            if (v46 == 0) {
                sub_1455db994();
                v48 = v42->f0x12ea_16;
                v2 = (struct s_145134a00_34 *)local_58;
                a4 = (void *)local_60;
                v49 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                v42->f0x12ea_16 = (uint32_t)v48 + 1;
                if (v49->f0x8_8 != 0) {
                    v50 = v48;
                } else {
                    sub_1455db994();
                    v50 = v48;
                }
            } else {
                v2 = (struct s_145134a00_34 *)local_58;
                a4 = (void *)local_60;
                v42->f0x12ea_16 = v47 + 1;
                v50 = v47;
            }
            v16 = local_68;
            v51 = *(ptr_u *)(*(uint64_u *)&local_50[8] + 168);
            v52 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint32_t)v50 << 4);
            *(ptr_u *)(v52 + 4848) = v51;
            *(uint16_u *)(v52 + 4856) = 1;
            sub_1400716e0(((struct s_1400716e0_0 *)(((char *)(v51)) + 8)));
            v39 = v50;
        }
    } else {
        v39 = 0xffffffff;
    }
L_b4:
    if ((v14->f0x1a_8 & 0x20) != 0) {
        v53 = *(uint64_u *)(v14->f0x38_64 + 176);
    } else {
        v54 = (struct s_144ece020_0 *)v14->f0x20_64;
        if (v54 == NULL) {
            v53 = 0;
        } else {
            v55 = ((uint64_t)(sub_144ece020(v54)));
            if (v55 == 0) {
                v53 = 0;
            } else {
                v53 = *(uint64_u *)v55;
            }
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint16_u *)v16 == 0) {
        if ((int32_t)v39 >= 0) {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v56 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)(uint32_t)v39 << 4);
            v57 = (void *)(v56 + 4856);
            v58 = *(uint16_u *)v57;
            *(uint16_u *)v57 = v58 - 1;
            if (v58 == 1) {
                v59 = ((struct s_1400095e0_35 *)(*(ptr_u *)(v56 + 4848)));
                v60 = v59->f0x20_64;
                if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                    v61 = ((struct s_140064630_40 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                    v61->f0x1440_8 = 1;
                    v62 = sub_1400063f0();
                    v61->f0x1438_64 = v62;
                } else {
                    v62 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
                }
                if (v62 != v60) {
                    sub_1402c59f0(((struct s_140007c20_0 *)(((char *)((void *)v59)) + 8)));
                }
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                v63 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4842;
                *(uint16_u *)v63 = *(uint16_u *)v63 - 1;
            }
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v64 = (void *)*(uint64_t __seg_gs *)0x58;
            v65 = *(uint64_u *)v64 + 4976;
            v66 = (uint32_t)*(uint16_u *)v65 - 1;
            v67 = *(uint8_t *)(*(uint64_u *)(((char *)(v64)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
            *(uint16_u *)v65 = v66;
            if (v67 != 0) {
                v68 = v66;
            } else {
                sub_1455db994();
                v68 = *(uint16_u *)v65;
            }
        } else {
            v69 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
            v70 = (uint32_t)*(uint16_u *)v69 - 1;
            *(uint16_u *)v69 = v70;
            v68 = v70;
        }
        if (v68 == 0) {
            v71 = *(uint64_u *)&g_14a95ded0;
            if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                v72 = ((struct s_140064630_40 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                v72->f0x1440_8 = 1;
                v73 = sub_1400063f0();
                v72->f0x1438_64 = v73;
            } else {
                v73 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
            }
            if (v73 != v71) {
                sub_1402c59f0(((struct s_140007c20_0 *)(&g_14a95deb8)));
            }
        }
    }
    v74 = *(ptr_u *)(*(uint64_u *)&g_14abbf348 + 40);
    v75 = ((char *)(v74)) + ((uint32_t)(uint16_t)v53 << 4);
    if (*(uint16_u *)(((char *)(v75)) + 8) != (uint16_t)(v53 >> 16) || a4 == NULL) {
        return;
    }
    v76 = ((struct s_14002cd70_0 *)(*(ptr_u *)v75));
    if (v76 == NULL) {
        return;
    }
    v77 = v2->f0x98_32;
    v78 = ((char *)(v74)) + ((uint32_t)(uint16_t)v77 << 4);
    if (*(uint16_u *)(((char *)(v78)) + 8) != (uint16_t)(v77 >> 16)) {
        return;
    }
    v79 = ((struct s_14002cd70_0 *)(*(ptr_u *)v78));
    if (v79 == NULL) {
        return;
    }
    v80 = sub_1402c4ea0(v79);
    if (v80 != sub_1402c4ea0(v76)) {
        return;
    }
    *(uint128_t *)(((char *)(v10)) + 9648) = 0;
    return;
}

uint64_t sub_1451351e0(uint128_t a1, uint128_t a2, float a3)
{
    float v1, v2, v3;
    int32_t v4, v5;

    v1 = as_f32((uint32_t)a2) * 0.033333335f / a3;
    v2 = as_f32((uint32_t)v_select32x4(insert128(a2, (uint32_t)-(int32_t)(v1 < as_f32((uint32_t)a1)), 0, 32), a1, insert128(a2, as_u32(f32_min_x86(as_f32((uint32_t)a2), v1)), 0, 32)));
    if (__builtin_expect(!!(!(v2 > 0.0f)), 1)) {
        v3 = a3;
    } else {
        v3 = 1.0f / v2;
    }
    v4 = f32_to_i32_trunc(f32_round_ceil(a3 / v3 + -1e-6f));
    v5 = v4 < 100 ? v4 : 100;
    return (uint32_t)(v5 > 1 ? v5 : 1);
}

void sub_145135250(struct s_145135250_0 *a1, void *a2, void *a3, float a4)
{
    uint128_t v1, v2, v4, v5, v6, v9, v10, v11, v12, v13, v14, v15, v24, v25, v26, v27, v28, v29, v30,
        v31, v32, v33, v34, v35;
    void *v3;
    float v7, v8, v16, v17, v18, v19, v20, v21, v22, v23;

    v1 = (uint128_t)as_u32(a4);
    v2 = v_shuffle32x4(v1, v1, 0, 0, 0, 0);
    v3 = ((char *)((void *)a1)) + 48;
    *(uint128_t *)v3 = v_fmuladd32x4(v2, *(uint128_t *)a2, *(uint128_u *)v3);
    v4 = v_fmul32x4(v2, *(uint128_u *)a3);
    v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v7 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7)));
    if (v7 > 0.0f) {
        v8 = f32_sqrt(v7);
        v9 = v_shuffle32x4((uint128_t)as_u32(v8), (uint128_t)as_u32(v8), 0, 0, 0, 0);
        v10 = rcpps(v9);
        v11 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v10, v9, u128(0xbf800000bf800000, 0xbf800000bf800000))), v10, v10), v4);
        v12 = v_shuffle32x4(v11, v11, 1, 1, 3, 3);
        v13 = v_shuffle64x2(v11, v11, 1, 2);
        v14 = cosf(v8);
        v15 = sinf(v8);
        v16 = 1.0f - as_f32((uint32_t)v14);
        v17 = as_f32((uint32_t)v11) * v16;
        v18 = as_f32((uint32_t)v13) * as_f32((uint32_t)v15);
        v19 = as_f32((uint32_t)v12) * v17;
        v20 = as_f32((uint32_t)v13) * v17;
        v21 = as_f32((uint32_t)v13) * (as_f32((uint32_t)v12) * v16);
        v22 = as_f32((uint32_t)v12) * as_f32((uint32_t)v15);
        v23 = as_f32((uint32_t)v11) * as_f32((uint32_t)v15);
        v24 = a1->f0x24_32;
        v25 = a1->f0x0_32;
        v26 = v_shuffle32x4(v_shuffle32x4(insert128(v11, as_u32(f32_fma(v16, as_f32((uint32_t)v11) * as_f32((uint32_t)v11), as_f32((uint32_t)v14))), 0, 32), insert128(v12, as_u32(v19 + v18), 0, 32), 0, 4, 2, 3), insert128(v13, as_u32(v20 - v22), 0, 32), 0, 1, 4, 3);
        v27 = a1->f0x8_32;
        v28 = v_shuffle32x4(v_shuffle32x4(insert128(v12, as_u32(v19 - v18), 0, 32), insert128(v12, as_u32(f32_fma(v16, as_f32((uint32_t)v12) * as_f32((uint32_t)v12), as_f32((uint32_t)v14))), 0, 32), 0, 4, 2, 3), insert128(v13, as_u32(v21 + v23), 0, 32), 0, 1, 4, 3);
        v29 = a1->f0x18_32;
        v30 = a1->f0x28_32;
        v31 = v_shuffle32x4(v_shuffle32x4(insert128(v13, as_u32(v20 + v22), 0, 32), insert128(v13, as_u32(v21 - v23), 0, 32), 0, 4, 2, 3), insert128(v13, as_u32(f32_fma(v16, as_f32((uint32_t)v13) * as_f32((uint32_t)v13), as_f32((uint32_t)v14))), 0, 32), 0, 1, 4, 3);
        v32 = a1->f0x4_32;
        v33 = a1->f0x10_32;
        v34 = a1->f0x14_32;
        v35 = a1->f0x20_32;
        *(uint128_t *)a1 = v_fmuladd32x4(v31, v_shuffle32x4(v27, v27, 0, 0, 0, 0), v_fmuladd32x4(v28, v_shuffle32x4(v32, v32, 0, 0, 0, 0), v_fmul32x4(v26, v_shuffle32x4(v25, v25, 0, 0, 0, 0))));
        *(uint128_t *)&a1->f0x10_32 = v_fmuladd32x4(v31, v_shuffle32x4(v29, v29, 0, 0, 0, 0), v_fmuladd32x4(v28, v_shuffle32x4(v34, v34, 0, 0, 0, 0), v_fmul32x4(v26, v_shuffle32x4(v33, v33, 0, 0, 0, 0))));
        *(uint128_t *)&a1->f0x20_32 = v_fmuladd32x4(v31, v_shuffle32x4(v30, v30, 0, 0, 0, 0), v_fmuladd32x4(v28, v_shuffle32x4(v24, v24, 0, 0, 0, 0), v_fmul32x4(v26, v_shuffle32x4(v35, v35, 0, 0, 0, 0))));
    }
    return;
}

void sub_145135430(void *a1, struct s_145135430_1 *a2, uint8_t a3)
{
    void *v1, *v6, *v7, *v10, *v23, *v26;
    int32_t v2, v20;
    int64_t v3, v4;
    uint64_t v5, v8, v21, v22, v24;
    struct s_145135430_32 *v9;
    struct s_145135720_0 *v11;
    struct s_145135430_33 *v12;
    uint128_t v13, v14, v17, v19;
    float v15, v16, v18;
    uint8_t v25;
    uint32_t v27;
    struct s_145135430_35 *v28;
    uint64_t local_120;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;

    v1 = ((char *)(a1)) + 100;
    v2 = *(uint32_u *)v1;
    if (v2 < 1) {
        v3 = (uint32_t)v2;
    } else {
        local_120 = (uint64_t)a1 + 9648;
        v4 = 0;
        v5 = 0;
        do {
            v6 = (void *)a2->f0x10_64;
            v7 = (void *)local_120;
            v8 = v4 << 3;
            v9 = ((struct s_145135430_32 *)(*(ptr_u *)(a2->f0x8_64 + v8 + 744)));
            v10 = ((char *)(v6)) + v8;
            v11 = ((struct s_140141810_42 *)(*(ptr_u *)(((char *)(v10)) + 4368)));
            v12 = ((struct s_140049ac0_43 *)(*(ptr_u *)(((char *)(v10)) + 4720)));
            local_118 = 0;
            local_d8 = *(uint128_t *)(((char *)(v7)) + v5);
            local_e8 = *(uint128_t *)(((char *)(v6)) + 528);
            local_f8 = *(uint128_t *)(((char *)(v6)) + 512);
            sub_144ebd140(a2, (uint32_t)v4, &local_f8, &local_e8, ((uint64_t)(&local_d8)), ((uint64_t)(&local_118)));
            local_108 = local_118;
            sub_145135720(v11, &local_108);
            *(uint128_t *)(((char *)((void *)v9)) + 5040) = *(uint128_t *)(a2->f0x10_64 + 512);
            v13 = (uint128_t)as_u32(v9->f0x1290_f32 * v12->f0x14_f32);
            *(uint128_t *)(((char *)((void *)v9)) + 5056) = v_fmul32x4(v_shuffle32x4(v13, v13, 0, 0, 0, 0), *(uint128_u *)(a2->f0x8_64 + v5 + 7536));
            if (__builtin_expect(!!(a3 != 0), 0)) {
                v14 = sub_14518da30(((struct s_14002cd70_0 *)(v9)));
                v15 = f32_fma(-as_f32((uint32_t)v14), *(float_u *)&g_14abbef4c, v9->f0x1280_f32);
                v16 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v15), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
                v17 = fmodf(v16 + v15, 6.2831855f);
                v18 = as_f32((uint32_t)v17) - v16;
                v19 = v_select32x4(insert128(v17, (uint32_t)-(int32_t)(v18 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v17, as_u32(v18), 0, 32));
                v9->f0x1280_32 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v15 <= 3.1415927f), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v15 + 3.1415927f), (uint128_t)as_u32(v15), v19), v19);
            }
            v3 = *(int32_u *)v1;
            v4 = v4 + 1;
            v5 = v5 + 16;
        } while (v4 < v3);
    }
    if (__builtin_expect(!!(a3 == 0), 1)) {
        return;
    }
    v20 = *(uint32_u *)(((char *)(a1)) + 96);
    if (__builtin_expect(!!(v20 < 1), 1)) {
        return;
    }
    if ((int32_t)v3 < 1) {
        return;
    }
    v21 = a2->f0x10_64 + 848;
    v22 = 0;
    do {
        v23 = (void *)a2->f0x10_64;
        v24 = 0;
        v25 = 0;
        do {
            if (__builtin_expect(!!(v22 == *(uint32_u *)(((char *)(a1)) + (v24 << 2) + 920)), 0)) {
                v25 = v25 | (*(uint32_u *)(*(uint64_u *)(((char *)(v23)) + (v24 << 3) + 4544) + 32) != 0);
            }
            v24 = v24 + 1;
        } while ((uint32_t)v3 != v24);
        if ((v25 & 1) != 0) {
            v26 = (void *)(v21 + v22 * 40);
            v27 = *(uint32_u *)(((char *)(v26)) + 16);
            v28 = ((struct s_140ae80d0_35 *)(*(ptr_u *)(((char *)(v26)) + 8)));
            v28->f0x68_32 = v27;
            v28->f0x60_32 = v27;
        }
        v22 = v22 + 1;
    } while (v22 != (uint64_t)v20);
    return;
}

void sub_145135720(struct s_145135720_0 *a1, void *a2)
{
    uint128_t v1, v2, v4, v5;
    void *v3;

    v1 = a1->f0xd8_32;
    v2 = v_shuffle32x4(v1, v1, 0, 0, 0, 0);
    v3 = ((char *)((void *)a1)) + 176;
    v4 = rcpps(v2);
    v5 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v4, v2, u128(0xbf800000bf800000, 0xbf800000bf800000)), v4, v_fneg32x4(v4)), v_fsub32x4(*(uint128_t *)v3, *(uint128_u *)a2));
    *(uint128_t *)(((char *)((void *)a1)) + 192) = v_shuffle32x4(v5, v5, 0, 1, 4, 4);
    *(uint128_t *)v3 = *(uint128_t *)a2;
    return;
}

void sub_145135770(struct s_145135770_0 *a1, uint64_t a2)
{
    int32_t v1, v43;
    uint128_t v2, v3, v4, v5, v6, v7, v9, v10, v12, v13, v14, v15, v21, v22, v23, v24, v25, v26, v27,
        v28, v39, v41;
    uint64_t v8, v11, v17, v40;
    struct s_145135770_32 *v16;
    struct s_145135770_33 *v18;
    uint32_t v19, v29, v32, v33, v34, v35, v36, v42;
    struct s_145135c00_1 *v20;
    struct s_14504fd40_0 *v30;
    struct s_145135770_34 *v31;
    bool v37;
    uint8_t v38;
    uint8_t local_308[64];
    uint8_t local_2c8[32];
    uint32_t local_2a4;
    uint32_t local_2a0;
    uint32_t local_29c;
    uint128_t local_298;
    uint128_t local_288;
    uint128_t local_278;
    uint128_t local_268;
    uint8_t local_258[72];
    uint8_t local_210[8];
    uint8_t local_208[352];

    v1 = a1->f0x64_32;
    if (__builtin_expect(!!(v1 < 1), 1)) {
        v2 = *(uint128_t *)(a2 + 512);
        v3 = *(uint128_t *)(a2 + 528);
    } else {
        v4 = *(uint128_t *)(a2 + 576);
        v5 = *(uint128_t *)(a2 + 544);
        v6 = *(uint128_t *)(a2 + 560);
        v2 = *(uint128_t *)(a2 + 512);
        v3 = *(uint128_t *)(a2 + 528);
        v7 = *(uint128_t *)(a2 + 592);
        v8 = (int64_t)v1 << 4;
        v9 = v_shuffle32x4(v5, v4, 0, 4, 1, 5);
        v10 = v_shuffle32x4(v6, 0, 0, 4, 1, 5);
        v11 = 0;
        do {
            v12 = *(uint128_t *)(((char *)((void *)a1)) + v11 + 0x2870);
            local_278 = v2;
            local_268 = v7;
            local_288 = v3;
            local_298 = v12;
            sub_144ebd290(local_2c8, &local_268, &local_278, &local_288, ((uint64_t)(&local_298)));
            v13 = *(uint32_u *)local_2c8;
            v14 = *(uint32_u *)&local_2c8[4];
            v15 = *(uint32_u *)&local_2c8[8];
            *(uint128_t *)(local_308 + v11 + 256) = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v5, v4, 2, 6, 3, 7), v_shuffle32x4(v6, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v15, v15, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle32x4(v9, v10, 2, 6, 3, 7), v_shuffle32x4(v14, v14, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v9, v10, 0, 4, 1, 5), v_shuffle32x4(v13, v13, 0, 0, 0, 0))));
            v11 = v11 + 16;
        } while (v8 != v11);
    }
    v16 = (struct s_145135770_32 *)a1->f0x0_64;
    v17 = *(uint64_u *)(a2 + 408);
    v18 = ((struct s_1424fa320_1 *)(*(ptr_u *)(a2 + 416)));
    *(ptr_u *)local_258 = v16;
    *(uint64_u *)&local_2c8[24] = v17;
    v19 = v16->f0x9c_32;
    *(uint64_u *)&local_258[8] = ((uint64_u)(sub_14515d910(v19)));
    v20 = (struct s_145135c00_1 *)a1->f0x38_64;
    *(ptr_u *)&local_258[16] = v20;
    ((uint64_t (*)(FD_ANYARGS))sub_144fe3520)(v19, v16->f0xfa_8,   &v21);
    *(uint32_u *)&local_258[64] = v21;
    *(uint128_t *)&local_258[32] = *(uint128_t *)(a2 + 512);
    v22 = v_shuffle32x4(v_fmul32x4(v2, *(uint128_u *)(a2 + 624)), 0, 0, 1, 2, 7);
    v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
    v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
    *(uint32_u *)&local_258[48] = v24;
    v25 = v_shuffle32x4(v_fmul32x4(v2, *(uint128_u *)(a2 + 608)), 0, 0, 1, 2, 7);
    v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
    *(uint32_u *)&local_258[52] = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
    v27 = v_shuffle32x4(v_fmul32x4(v3, *(uint128_u *)(a2 + 640)), 0, 0, 1, 2, 7);
    v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
    *(uint32_u *)&local_258[56] = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
    *(uint32_u *)local_210 = a1->f0x48_32;
    *(uint32_u *)&local_210[4] = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < *(float_u *)(a2 + 436)), u128(0x3f8000003f800000, 0x3f8000003f800000), (uint128_t)*(uint32_u *)(a2 + 428));
    sub_145135c00(((struct class_14638be60 *)(v18)), v20, &local_29c, &local_2a0);
    *(uint32_u *)&local_258[60] = (uint32_t)sub_145135b90(v24, local_29c, local_2a0);
    v29 = a1->f0x40_32;
    if (__builtin_expect(!!(v29 == 0x1ffff), 0)) {
        v30 = NULL;
    } else {
        v31 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v33 = v29 & 0x1ffff;
        v32 = v29 & 0xfffe0000;
        v34 = *(uint32_u *)(v31->f0x28_64 + ((uint64_t)v33 << 2));
        v35 = ~v34 & v31->f0x30_32;
        v36 = v34 & 0x7fe0000;
        v37 = v36 == v32;
        v38 = v35 == 0;
        if (__builtin_expect(!!(v35 != 0 || v36 != v32), 0)) {
            if ((v38 & v37) == 1) {
                v30 = (struct s_14504fd40_0 *)(v33 * v31->f0x8_32 + v31->f0x0_64);
            } else {
                v30 = NULL;
            }
        } else {
            v30 = (struct s_14504fd40_0 *)(v33 * v31->f0x8_32 + v31->f0x0_64);
        }
    }
    ((void (*)(FD_ANYARGS))sub_145135bb0)(v30, local_210,   &v39);
    *(uint32_u *)&local_258[68] = v39;
    v40 = *(uint64_u *)&local_2c8[24];
    if (__builtin_expect(!!(a1->f0x70_8 != 0 || (v18->f0x34_8 & (v40 == 0)) != 0 || *(uint32_u *)(a2 + 460) == 0), 0)) {
        *(uint32_u *)(a2 + 832) = 0;
        v41 = 0;
    } else {
        local_2a4 = *(uint32_u *)(a2 + 440);
        sub_145138af0(a1, ((struct s_145138af0_1 *)(a2)), v18, ((struct s_1424f9f10_0 *)(local_258)), v40, ((uint64_t)(&local_2a4)), *(uint32_u *)(a2 + 444));
        v41 = *(uint32_u *)(a2 + 832);
    }
    sub_145135ca0(((struct s_140104bc0_38 *)(a1->f0x10_64)), *(uint32_u *)(a2 + 440), *(uint32_u *)(a2 + 448), v41, *(uint32_u *)(a2 + 460), ((uint64_t)(local_208)));
    if ((int32_t)a1->f0x64_32 >= 1) {
        v42 = 0;
        do {
            sub_145136850(a1, ((void *)(a2)), v42);
            v43 = v42 + 1;
            v42 = v43;
        } while ((int32_t)v42 < (int32_t)a1->f0x64_32);
    }
    return;
}

float sub_145135b90(uint128_t a1, float a2, uint128_t a3)
{
    float v1;

    v1 = as_f32((uint32_t)a1) - a2;
    return as_f32((uint32_t)(~insert128(a1, (uint32_t)-(int32_t)(v1 < 0.0f), 0, 32) & insert128(a3, as_u32(f32_min_x86(as_f32((uint32_t)a3), v1)), 0, 32))) / as_f32((uint32_t)a3);
}

void sub_145135bb0(struct s_14504fd40_0 *a1, void *a2)
{
    uint128_t v1;
    float v2, v3;

    ((void (*)(FD_ANYARGS))sub_14026efb0)(a1,   &v1);
    if (__builtin_expect(!!(as_f32((uint32_t)v1) > 0.0f), 0)) {
        v2 = *(float_u *)&g_14a95838c;
        v3 = *(float_u *)&g_14abbef4c;
        *(float_u *)a2 = f32_fma(v2 - v3, as_f32((uint32_t)v1), v3) * *(float_u *)a2 / v2;
    }
    return;
}

void sub_145135c00(struct s_145135c00_0 *a1, struct s_145135c00_1 *a2, void *a3, void *a4)
{
    float v1, v2, v3, v4;
    bool v5;

    v1 = a1->f0x24_f32;
    if (a2 != NULL) {
        if (!(v1 >= 0.0f)) {
            *(uint32_u *)a3 = 0x41200000;
            v2 = a1->f0x28_f32;
            *(uint32_u *)a4 = v_select32x4((uint128_t)(uint32_t)-(int32_t)!(0.0f <= v2), u128(0x41f0000041f00000, 0x41f0000041f00000), (uint128_t)as_u32(v2));
            goto L_145135c39;
        }
    }
    *(uint32_u *)a3 = v_select32x4((uint128_t)(uint32_t)-(int32_t)!(0.0f <= v1), u128(0x4120000041200000, 0x4120000041200000), (uint128_t)as_u32(v1));
    v3 = a1->f0x28_f32;
    *(uint32_u *)a4 = v_select32x4((uint128_t)(uint32_t)-(int32_t)!(0.0f <= v3), u128(0x41f0000041f00000, 0x41f0000041f00000), (uint128_t)as_u32(v3));
    if (__builtin_expect(!!(a2 == NULL), 1)) {
        return;
    }
L_145135c39:
    v4 = a2->f0x10_f32;
    v5 = f32_unordered(v4, 30.0f);
    if (f32_lessgreater(v4, 30.0f) || v5) {
        *(float_u *)a4 = v4;
    }
    return;
}

uint64_t sub_145135ca0(struct s_145135ca0_0 *a1, float a2, float a3, uint128_t a4, uint32_t a5, uint64_t a6)
{
    struct s_145135ca0_32 *v1;
    uint32_t v2, v3, v5, v6, v7, v8, v9, v11, v12, v15, v16, v17, v18, v19, v29, v35, v36;
    void *v4, *v13, *v21, *v23;
    uint128_t v10, v14, v30, v37, v42, v45, v51, v52, v53, v56, v57, v58, v59, v60, v63, v65;
    uint32_t v20, v27, v28;
    struct s_145135ca0_34 *v22;
    float v24, v25, v31, v38, v40, v41, v43, v44, v46, v47, v48, v50, v55, v61, v62, v64, v66, v67, v68;
    uint64_t v26;
    uint8_t v32, v39;
    int64_t v33;
    struct s_145135ca0_36 *v34;
    bool v49, v69, v70;
    struct s_145135ca0_37 *v54;
    uint32_t local_140;
    uint32_t local_13c;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;

    v1 = (struct s_145135ca0_32 *)sub_144fe37f0(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156));
    v2 = v1->f0x30_32;
    if (__builtin_expect(!!(v2 == 0), 0)) {
        v3 = 0xffffffff;
        v4 = (void *)v1->f0x38_64;
    } else {
        v5 = v2 - 1;
        v6 = *(uint32_u *)(*(uint64_u *)&g_146dc9bc0 + 104);
        v7 = ((v6 >> 16) ^ v6) * 0x85ebca6b;
        v8 = ((v7 >> 13) ^ v7) * 0xc2b2ae35;
        v9 = (v8 >> 16) ^ v8;
        v4 = (void *)v1->f0x38_64;
        v10 = (uint8_t)v9 & 0x7f;
        v11 = v9 >> 7;
        for (;;) {
            v12 = v11 & v5;
            v13 = ((char *)(v4)) + (uint64_t)v12 * 144;
            v14 = *(uint128_t *)v13;
            v15 = movemask8x16(v_eq8x16(v14, v_shuffle8x16(v10, v10, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v15 != 0) {
                v16 = (uint16_t)v15;
                do {
                    v17 = ctz32(v16);
                    if (*(uint32_u *)(((char *)(v13)) + ((uint64_t)v17 << 3) + 16) == v6) {
                        v3 = v17 | (v12 << 4);
                        goto break_b9;
                    }
                    v18 = (v16 - 1) & v16;
                    v16 = v18;
                } while (v16 != 0);
            }
            if (movemask8x16(v_select8x16(v14, v_neg8x16(v14), v14) & v_ne8x16(v14, 0)) != 0) {
                v3 = 0xffffffff;
                break;
            }
            v11 = v12 + 1;
        }
    }
break_b9:
    v19 = a5;
    v20 = a1->f0x94_32;
    if (v20 >= 1) {
        v21 = (void *)a6;
        v22 = ((struct s_145135ca0_34 *)(*(ptr_u *)(v1->f0x28_64 + ((uint64_t)*(uint32_u *)(((char *)(v4)) + (uint64_t)(v3 >> 4) * 144 + ((uint64_t)(v3 & 0xf) << 3) + 20) << 3))));
        v23 = (void *)a1->f0x98_64;
        v24 = v22->f0x8_f32;
        v25 = v24 * (a2 + as_f32((uint32_t)a4));
        local_140 = as_u32(v24 * (as_f32((uint32_t)a4) + a3));
        v26 = 0;
        v27 = 0;
        v28 = 0;
        do {
            v29 = *(uint64_u *)(*(uint64_u *)(((char *)(v23)) + (v26 << 3)) + 4504);
            if (__builtin_expect(!!(((uint8_t)~v29 & 0xc) == 0), 0)) {
                v28 = v28 + 1;
            } else {
                v27 = v27 + (uint32_t)((v29 >> 3) & 1);
            }
            v26 = v26 + 1;
        } while ((uint32_t)v20 != v26);
        v30 = a1->f0xe4_32;
        local_13c = v28;
        local_118 = v30;
        v31 = a1->f0xec_f32;
        local_108 = u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        local_128 = (uint128_t)as_u32(v31);
        v32 = (v31 > 0.0f) & ((v28 > 1) | (v27 > 1));
        local_138 = a1->f0xe8_32;
        v33 = 0;
        do {
            v34 = ((struct s_14002cd70_0 *)(*(ptr_u *)(a1->f0x98_64 + (v33 << 3))));
            v35 = v34->f0x1198_64;
            if (__builtin_expect(!!(((uint8_t)v35 & 8) != 0), 0)) {
                v36 = v19 == 3 ? v19 : ((v35 & 0x40000000) != 0 ? 0 : v19);
                if (__builtin_expect(!!(v36 == 0), 0)) {
                    local_f8 = *(uint128_t *)v21;
                    v37 = sub_145139360(v34, &local_f8);
                } else {
                    v38 = v34->f0x11b4_f32;
                    v39 = v22->f0x208_32;
                    if (0.0f >= v38) {
                        if ((v39 & 0x40) != 0) {
                            v40 = as_f32(local_140);
                            v41 = f32_fma(v38, 0.5f, 0.5f);
                            v42 = ~insert128(0x3f000000, (uint32_t)-(int32_t)(v41 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v41)), 0, 32);
                            v37 = insert128(v42, as_u32(f32_fma(v25 - v40, as_f32((uint32_t)v42), v40) * as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v38 < 0.0f), u128(0xbf800000bf800000, 0xbf800000bf800000), ~(uint128_t)(uint32_t)-(int32_t)(v38 == 0.0f) & 0x3f800000))), 0, 32);
                        } else {
                            v37 = (uint128_t)as_u32(v25 * as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v38 < 0.0f), u128(0xbf800000bf800000, 0xbf800000bf800000), ~(uint128_t)(uint32_t)-(int32_t)(v38 == 0.0f) & 0x3f800000)));
                        }
                    } else if ((v39 & 0x40) != 0) {
                        v43 = as_f32(local_140);
                        v44 = f32_fma(v38, 0.5f, 0.5f);
                        v45 = ~insert128(0x3f000000, (uint32_t)-(int32_t)(v44 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v44)), 0, 32);
                        v37 = insert128(v45, as_u32(f32_fma(v25 - v43, as_f32((uint32_t)v45), v43)), 0, 32);
                    } else {
                        v37 = (uint128_t)as_u32(v25);
                    }
                }
                if (__builtin_expect(!!(v32 != 0), 0)) {
                    v46 = v22->f0x2c_f32;
                    if (v46 != 0.0f) {
                        if ((v34->f0x1198_8 & 2) == 0) {
                            v47 = 1.0f;
                        } else {
                            v47 = -1.0f;
                        }
                        v48 = as_f32((uint32_t)v_select32x4(insert128(v37, (uint32_t)-(int32_t)(as_f32((uint32_t)v37) < 0.0f), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000), ~(uint128_t)(uint32_t)-(int32_t)(0.0f == as_f32((uint32_t)v37)) & 0x3f800000));
                        if (v48 == v47) {
                            v49 = (int32_t)local_13c > 0;
                            if (v27 > 0) {
                                v50 = *(float_u *)(g_14616acd8 + ((uint64_t)v49 << 2));
                            } else {
                                v50 = 1.0f;
                            }
                            v51 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v34->f0x11b4_f32 < 0.0f), local_118, local_138);
                            v52 = tanf(v37);
                            v53 = v_fdiv32x4(v_shuffle32x4(insert128(v51, as_u32(as_f32((uint32_t)v51) * v47), 0, 32), 0x3f80000000000000, 0, 5, 6, 7), v_shuffle32x4(local_128, v52, 0, 4, 2, 3));
                            v37 = insert128(v37, as_u32(f32_fma(-f32_fma(-v50, as_f32((uint32_t)as_u128(atanf(1.0f / as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v53, v53, 0, 2, 4, 6), v_shuffle32x4(v53, v53, 1, 3, 5, 7)))))), as_f32((uint32_t)v37)), v46, as_f32((uint32_t)v37))), 0, 32);
                        }
                    }
                }
                v54 = (struct s_145135ca0_37 *)v34->f0xc00_64;
                if (v54 != NULL) {
                    v55 = v54->f0x18_f32;
                    v56 = ~(uint128_t)(uint32_t)-(int32_t)(v55 < 0.0f) & insert128(0x40000000, as_u32(f32_min_x86(2.0f, v55)), 0, 32);
                    v37 = insert128(v56, as_u32(as_f32((uint32_t)v56) * as_f32((uint32_t)v37)), 0, 32);
                }
                v57 = *(uint128_t *)v21;
                v58 = v_shuffle32x4(v_fmul32x4(v57, v57), 0, 0, 1, 2, 7);
                v59 = v_fadd32x4(v_shuffle32x4(v58, v58, 0, 2, 4, 6), v_shuffle32x4(v58, v58, 1, 3, 5, 7));
                v60 = sub_145136310(a1->f0x182_8, v36, v_fadd32x4(v_shuffle32x4(v59, v59, 0, 2, 4, 6), v_shuffle32x4(v59, v59, 1, 3, 5, 7)));
                v61 = v34->f0x12c4_f32;
                v62 = as_f32((uint32_t)v37) - v61;
                v63 = v_select32x4(insert128(v37, (uint32_t)-(int32_t)(v62 < 0.0f), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000), ~(uint128_t)(uint32_t)-(int32_t)(0.0f == v62) & 0x3f800000);
                v64 = f32_fma(f32_min_x86(as_f32(as_u32(v62) & (uint32_t)local_108), as_f32((uint32_t)v60) * *(float_u *)&g_14abbef4c), as_f32((uint32_t)v63), v61);
                v65 = insert128(v63, as_u32(v64), 0, 32);
                v66 = v22->f0x8_f32;
                v67 = v66 + v66;
                v68 = v66 * -2.0f;
                v69 = !(v68 > v64);
                v70 = !(v64 > v67);
                if (v64 > v67 || v68 > v64) {
                    if (!v70) {
                        v65 = (uint128_t)as_u32(v67);
                    }
                    if (__builtin_expect(!!(!v69), 0)) {
                        v65 = (uint128_t)as_u32(v68);
                    }
                    if (v36 == 3) {
                        sub_14026f040(v34, v65);
                    } else {
                        sub_145136380(v34, v65);
                    }
                    v19 = a5;
                } else if (v36 == 3) {
                    sub_14026f040(v34, v65);
                    v19 = a5;
                } else {
                    sub_145136380(v34, v65);
                    v19 = a5;
                }
            } else {
                sub_145136380(v34, 0.0);
            }
            v1 = (struct s_145135ca0_32 *)(uint64_t)(int32_t)a1->f0x94_32;
            v33 = v33 + 1;
            v21 = ((char *)(v21)) + 16;
        } while (v33 < (int64_t)v1);
    }
    if (v19 == 0 || v19 == 3) {
        a4 = 0;
    }
    a1->f0xf0_32 = a4;
    return (uint64_t)v1;
}

float sub_145136310(uint8_t a1, uint32_t a2, float a3)
{
    uint32_t v1;

    if ((((a2 == 3) | ~a1) & 1) != 0) {
        return 3.4028235e38f;
    }
    if (__builtin_expect(!!(a2 == 0), 0)) {
        if (__builtin_expect(!!(a3 > 0.01f), 0)) {
            v1 = as_u32(f32_fma(f32_min_x86(1.0f, a3 * 0.04f), 0.96f, 0.08f) * *(float_u *)&g_14abbef4c);
        } else {
            v1 = 0;
        }
    } else {
        if (__builtin_expect(!!(a2 != 2), 1)) {
            return 10.0f;
        }
        v1 = 0x7f7fffff;
    }
    return as_f32(v1);
}

int32_t sub_145136380(struct s_145136380_0 *a1, uint128_t a2)
{
    struct s_145136380_32 *v1, *v30, *v52;
    uint32_t v2, v3, v4, v6, v7, v8, v9, v11, v12, v15, v16, v17, v18, v21, v23, v25, v31, v32, v34, v35,
        v36, v37, v38, v40, v41, v44, v45, v46, v47, v48, v53, v55, v57, v58, v59, v60, v61, v63, v64,
        v67, v68, v69, v70, v75;
    void *v5, *v13, *v19, *v33, *v42, *v56, *v65;
    uint128_t v10, v14, v28, v39, v43, v49, v50, v62, v66;
    uint8_t v20, v29;
    float v22, v24, v26, v27, v54, v71, v72, v73, v76;
    struct s_145136380_35 *v51;
    int32_t v74;
    bool v77;

    v1 = (struct s_145136380_32 *)a1->f0x1168_64;
    a1->f0x12c0_32 = a1->f0x12bc_32;
    v2 = *(uint32_u *)(*(uint64_u *)&g_146dc9bc0 + 104);
    v3 = v1->f0x20_32;
    if (v3 == 0) {
        v4 = 0xffffffff;
        v5 = (void *)v1->f0x28_64;
    } else {
        v5 = (void *)v1->f0x28_64;
        v6 = ((v2 >> 16) ^ v2) * 0x85ebca6b;
        v7 = ((v6 >> 13) ^ v6) * 0xc2b2ae35;
        v8 = (v7 >> 16) ^ v7;
        v9 = v3 - 1;
        v10 = (uint8_t)v8 & 0x7f;
        v11 = v8 >> 7;
        for (;;) {
            v12 = v11 & v9;
            v13 = ((char *)(v5)) + (uint64_t)v12 * 144;
            v14 = *(uint128_t *)v13;
            v15 = movemask8x16(v_eq8x16(v14, v_shuffle8x16(v10, v10, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v15 != 0) {
                v16 = (uint16_t)v15;
                do {
                    v17 = ctz32(v16);
                    if (*(uint32_u *)(((char *)(v13)) + ((uint64_t)v17 << 3) + 16) == v2) {
                        v4 = v17 | (v12 << 4);
                        goto break_b9;
                    }
                    v18 = (v16 - 1) & v16;
                    v16 = v18;
                } while (v16 != 0);
            }
            if (movemask8x16(v_select8x16(v14, v_neg8x16(v14), v14) & v_ne8x16(v14, 0)) != 0) {
                v4 = 0xffffffff;
                break;
            }
            v11 = v12 + 1;
        }
    }
break_b9:
    v19 = (void *)v1->f0x18_64;
    v20 = *(uint8_t *)(*(uint64_u *)(((char *)(v19)) + ((uint64_t)*(uint32_u *)(((char *)(v5)) + (uint64_t)(v4 >> 4) * 144 + ((uint64_t)(v4 & 0xf) << 3) + 20) << 3)) + 522);
    if (__builtin_expect(!!((v20 & 1) != 0), 0)) {
        v21 = (uint32_t)sub_14519e820(v3, v5, v2);
        v22 = *(float_u *)(*(uint64_u *)(((char *)(v19)) + ((uint64_t)*(uint32_u *)(((char *)(v5)) + (uint64_t)(v21 >> 4) * 144 + ((uint64_t)(v21 & 0xf) << 3) + 20) << 3)) + 404);
        v23 = (uint32_t)sub_14519e820(v3, v5, v2);
        v24 = *(float_u *)(*(uint64_u *)(((char *)(v19)) + ((uint64_t)*(uint32_u *)(((char *)(v5)) + (uint64_t)(v23 >> 4) * 144 + ((uint64_t)(v23 & 0xf) << 3) + 20) << 3)) + 400);
        v25 = (uint32_t)sub_14519e820(v3, v5, v2);
        v26 = *(float_u *)(*(uint64_u *)(((char *)(v19)) + ((uint64_t)*(uint32_u *)(((char *)(v5)) + (uint64_t)(v25 >> 4) * 144 + ((uint64_t)(v25 & 0xf) << 3) + 20) << 3)) + 408);
        v27 = v26 * 100.0f;
        if (!(v27 > 0.0f)) {
            v28 = 0;
        } else {
            v28 = (uint128_t)as_u32(v24 - as_f32((uint32_t)sub_144ec2d60(((struct s_14006d010_1 *)(sub_144ec2d10(*(uint32_u *)(a1->f0x1160_64 + 156)))))) / v27);
        }
    } else {
        v28 = 0;
        v22 = 0.0f;
    }
    v29 = a1->f0x1198_64;
    if ((v29 & 4) == 0) {
        v30 = (struct s_145136380_32 *)a1->f0x1168_64;
        v31 = v30->f0x20_32;
        if (v31 == 0) {
            v32 = 0xffffffff;
            v33 = (void *)v30->f0x28_64;
        } else {
            v34 = v31 - 1;
            v35 = *(uint32_u *)(*(uint64_u *)&g_146dc9bc0 + 104);
            v36 = ((v35 >> 16) ^ v35) * 0x85ebca6b;
            v37 = ((v36 >> 13) ^ v36) * 0xc2b2ae35;
            v38 = (v37 >> 16) ^ v37;
            v33 = (void *)v30->f0x28_64;
            v39 = (uint8_t)v38 & 0x7f;
            v40 = v38 >> 7;
            for (;;) {
                v41 = v40 & v34;
                v42 = ((char *)(v33)) + (uint64_t)v41 * 144;
                v43 = *(uint128_t *)v42;
                v44 = movemask8x16(v_eq8x16(v43, v_shuffle8x16(v39, v39, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v44 != 0) {
                    v45 = (uint16_t)v44;
                    do {
                        v46 = ctz32(v45);
                        if (*(uint32_u *)(((char *)(v42)) + ((uint64_t)v46 << 3) + 16) == v35) {
                            v32 = v46 | (v41 << 4);
                            goto break_b38;
                        }
                        v47 = (v45 - 1) & v45;
                        v45 = v47;
                    } while (v45 != 0);
                }
                if (movemask8x16(v_select8x16(v43, v_neg8x16(v43), v43) & v_ne8x16(v43, 0)) != 0) {
                    v32 = 0xffffffff;
                    break;
                }
                v40 = v41 + 1;
            }
        }
    break_b38:
        v48 = *(uint32_u *)(*(uint64_u *)(v30->f0x18_64 + ((uint64_t)*(uint32_u *)(((char *)(v33)) + (uint64_t)(v32 >> 4) * 144 + ((uint64_t)(v32 & 0xf) << 3) + 20) << 3)) + 412);
        if (__builtin_expect(!!((v29 & 2) != 0), 0)) {
            v49 = v48;
            v50 = v49 ^ u128(0x8000000080000000, 0x8000000080000000);
        } else {
            v50 = v48;
        }
    } else {
        v52 = (struct s_145136380_32 *)a1->f0x1168_64;
        v51 = (struct s_145136380_35 *)a1->f0x1180_64;
        v53 = v52->f0x20_32;
        v54 = (as_f32((uint32_t)v28) - v51->f0x64_f32 + v51->f0x3c_f32) * v22;
        if (v53 == 0) {
            v55 = 0xffffffff;
            v56 = (void *)v52->f0x28_64;
        } else {
            v57 = v53 - 1;
            v58 = *(uint32_u *)(*(uint64_u *)&g_146dc9bc0 + 104);
            v59 = ((v58 >> 16) ^ v58) * 0x85ebca6b;
            v60 = ((v59 >> 13) ^ v59) * 0xc2b2ae35;
            v61 = (v60 >> 16) ^ v60;
            v56 = (void *)v52->f0x28_64;
            v62 = (uint8_t)v61 & 0x7f;
            v63 = v61 >> 7;
            for (;;) {
                v64 = v63 & v57;
                v65 = ((char *)(v56)) + (uint64_t)v64 * 144;
                v66 = *(uint128_t *)v65;
                v67 = movemask8x16(v_eq8x16(v66, v_shuffle8x16(v62, v62, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v67 != 0) {
                    v68 = (uint16_t)v67;
                    do {
                        v69 = ctz32(v68);
                        if (*(uint32_u *)(((char *)(v65)) + ((uint64_t)v69 << 3) + 16) == v58) {
                            v55 = v69 | (v64 << 4);
                            goto break_b28;
                        }
                        v70 = (v68 - 1) & v68;
                        v68 = v70;
                    } while (v68 != 0);
                }
                if (movemask8x16(v_select8x16(v66, v_neg8x16(v66), v66) & v_ne8x16(v66, 0)) != 0) {
                    v55 = 0xffffffff;
                    break;
                }
                v63 = v64 + 1;
            }
        }
    break_b28:
        v71 = *(float_u *)(*(uint64_u *)(v52->f0x18_64 + ((uint64_t)*(uint32_u *)(((char *)(v56)) + (uint64_t)(v55 >> 4) * 144 + ((uint64_t)(v55 & 0xf) << 3) + 20) << 3)) + 416);
        v50 = insert128(v28, as_u32(v54 + v71), 0, 32);
        if ((v29 & 2) != 0) {
            v50 = v50 ^ u128(0x8000000080000000, 0x8000000080000000);
        }
    }
    if ((v29 & 8) == 0) {
        v72 = as_f32((uint32_t)v50);
    } else {
        v73 = as_f32((uint32_t)a2) * a1->f0x1300_f32;
        v72 = v73 + as_f32((uint32_t)v50);
        v50 = insert128(a2, as_u32(v73), 0, 32);
    }
    a1->f0x12c4_32 = v50;
    a1->f0x12bc_f32 = v72;
    v74 = as_u32(v72) & 0x7fffffff;
    if (__builtin_expect(!!(v74 > 2139095039), 0)) {
        a1->f0x12c4_32 = 0;
        a1->f0x12bc_32 = 0;
        v72 = 0.0f;
        v75 = 0;
    } else {
        v75 = v74;
    }
    v76 = a1->f0x12c0_f32;
    v77 = f32_unordered(v72, v76);
    if (f32_lessgreater(v72, v76) || v77) {
        a1->f0x1194_8 = a1->f0x1194_8 | 4;
    }
    return v75;
}

void sub_145136850(struct s_145136850_0 *a1, void *a2, int32_t a3)
{
    struct s_145136850_33 *v1;
    uint64_t v2, v6, v7, v8, v10, v12, v16, v29, v31, v44, v46, v48, v52, v64, v66, v67, v71, v73, v74,
        v76, v80, v82, v84, v85, v87, v96, v99, v102, v118, v120, v123, v127, v128, v130, v131, v144,
        v147, v151, v153, v154, v156, v160, v162, v164, v165, v169, v170, v171, v180, v189, v199, v205,
        v209, v211;
    struct s_145136850_34 *v3;
    struct s_145136850_35 *v4;
    void *v5, *v11, *v30, *v43, *v47, *v68, *v75, *v116, *v117, *v119, *v126, *v132, *v143, *v148, *v155,
        *v181, *v206, *v207, *v208, *v212, *v213;
    struct s_145136850_36 *v9, *v32, *v42, *v45, *v72, *v83, *v86, *v133, *v152, *v163;
    uint32_t v13, v14, v17, v20, v21, v49, v50, v53, v55, v57, v77, v81, v88, v89, v90, v91, v93, v94,
        v100, v115, v122, v125, v157, v161, v210;
    bool v15, v18, v23, v27, v51, v54, v59, v63, v92, v98, v101, v103, v106;
    int64_t v19, v22, v24, v25, v26, v56, v58, v60, v61, v62, v95, v97, v104, v105;
    struct s_145136850_40 *v28;
    struct s_145136850_41 *v33;
    uint8_t v34, v36, v78, v135, v158, v214;
    struct s_145136850_42 *v35;
    int16_t v37, v38, v40, v69, v79, v138, v140, v142, v149, v159;
    struct s_145136850_57 *v39;
    struct s_145136850_45 *v41;
    struct s_144ece020_0 *v65;
    struct s_145136850_55 *v70;
    struct s_145136850_47 *v107;
    float v108, v111, v215, v219, v220, v221, v224;
    uint128_t v109, v110, v112, v114, v166, v167, v168, v172, v173, v174, v175, v176, v177, v178, v179,
        v182, v183, v184, v185, v186, v187, v188, v190, v191, v192, v193, v194, v195, v196, v197, v198,
        v200, v201, v202, v203, v204, v216, v217, v218, v222, v223;
    struct s_145136850_48 *v113;
    v256_t v121;
    struct s_145136850_50 *v124, *v146;
    struct s_145136850_59 *v129, *v145;
    struct s_145136850_68 *v134;
    struct s_145136850_69 *v136;
    struct s_145136850_70 *v137;
    struct s_145136850_71 *v139;
    struct s_145136850_76 *v141;
    struct s_145136850_74 *v150;
    uint64_t local_180;
    uint32_t local_174;
    uint64_t local_170;
    uint8_t local_168[80];
    uint8_t local_118[64];
    uint128_t local_d8;
    uint128_t local_c8;
    uint8_t local_b8[64];

    v1 = (struct s_145136850_33 *)a1->f0x10_64;
    local_174 = a3;
    v2 = *(uint64_u *)(v1->f0x98_64 + ((uint64_t)(uint32_t)a3 << 3));
    sub_145137f40(a1, a2, (uint32_t)a3);
    v3 = (struct s_145136850_34 *)a1->f0x30_64;
    v4 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
    local_170 = (uint64_t)a2;
    *(uint64_u *)&local_168[72] = v2;
    if (v4->f0x8_8 == 0) {
        sub_1455db994();
        v5 = (void *)*(uint64_t __seg_gs *)0x58;
        v6 = *(uint64_u *)v5 + 4840;
        if (*(uint8_t *)(*(uint64_u *)(((char *)(v5)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
    } else {
        v6 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4840;
    }
    if (__builtin_expect(!!(*(uint16_u *)v6 == 0), 0)) {
        local_180 = v6;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v7 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
        if (*(uint16_u *)v7 == 0) {
            v8 = *(uint64_u *)&g_14a95ded0;
            if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                v9 = ((struct s_140064630_40 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                v9->f0x1440_8 = 1;
                v10 = sub_1400063f0();
                v9->f0x1438_64 = v10;
                v11 = ((char *)((void *)v9)) + 5176;
            } else {
                v11 = (void *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
                v10 = *(uint64_u *)v11;
            }
            if (v10 != v8) {
                v12 = *(uint64_u *)&g_14a95ded0;
                if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) == 0) {
                    *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) = 1;
                    v10 = sub_1400063f0();
                    *(uint64_u *)v11 = v10;
                }
                if (__builtin_expect(!!(v10 != v12), 0)) {
                    v13 = *(uint32_u *)&g_14a95deb8;
                    for (;;) {
                    continue_b199:
                        if (__builtin_expect(!!((v13 & 0x1ff0000) == 0), 1)) {
                            v14 = atomic_cas32((uint64_t)&g_14a95deb8, v13, v13 + 1);
                            v15 = v13 == v14;
                            if (v15) break;
                            v13 = v15 ? (uint64_t)v13 : (uint64_t)v14;
                        } else {
                            v16 = v13;
                            v17 = atomic_cas32((uint64_t)&g_14a95deb8, v13, v13 + 256);
                            v18 = v13 == v17;
                            if (v13 != v17) {
                                v13 = v18 ? v16 : (uint64_t)v17;
                                continue;
                            }
                            v19 = *(uint64_u *)&g_14a95dec0;
                            v20 = ((uint32_t)*(uint64_u *)&g_14a95dec0 >> 7) & 0xffffff;
                            v21 = v20;
                            while (v21 != 0) {
                                if (__builtin_expect(!!(v19 < 4294967296), 1)) {
                                    pause();
                                    v19 = *(uint64_u *)&g_14a95dec0;
                                } else {
                                    v22 = atomic_cas64((uint64_t)&g_14a95dec0, (uint64_t)v19, (uint64_t)(v19 + -4294967296));
                                    v23 = v19 == v22;
                                    v24 = v23 ? v19 : v22;
                                    if (v19 == v24) {
                                        v13 = v16;
                                        goto continue_b199;
                                    }
                                    v19 = v24;
                                }
                                v21 = v21 - 1;
                            }
                            v25 = *(uint64_u *)&g_14a95dec0;
                            do {
                                *(uint64_u *)local_168 = v25;
                                for (; v25 <= 4294967295; v25 = *(uint64_u *)local_168) {
                                    if ((uint8_t)sub_140006180(&g_14a95dec0, 1, local_168) != 0) {
                                        v13 = v16;
                                        goto continue_b199;
                                    }
                                }
                                v26 = atomic_cas64((uint64_t)&g_14a95dec0, (uint64_t)v25, (uint64_t)(v25 + -4294967296));
                                v27 = v25 == v26;
                                v25 = v27 ? v25 : v26;
                            } while (*(uint64_u *)local_168 != (uint64_t)v25);
                            v13 = v16;
                        }
                    }
                }
            }
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        *(uint16_u *)v7 = *(uint16_u *)v7 + 1;
        v28 = (struct s_145136850_40 *)v3->f0x38_64;
        if (__builtin_expect(!!(v28 == NULL), 1)) {
            v6 = local_180;
            v29 = 0xffffffff;
        } else {
            v30 = (void *)*(uint64_t __seg_gs *)0x58;
            v31 = v28->f0xa8_64;
            v32 = ((struct s_140064630_40 *)(*(ptr_u *)v30));
            v33 = ((struct s_140003a10_33 *)(*(ptr_u *)(((char *)(v30)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            v34 = v33->f0x8_8;
            v35 = ((struct s_140038110_0 *)(((char *)((void *)v32)) + 4848));
            if (v34 != 0) {
                v29 = 0;
                v36 = v34;
            } else {
                v29 = 0;
                sub_1455db994();
                v36 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
            }
            for (;;) {
                v37 = v32->f0x12ea_16;
                if (v29 >= v37) {
                    if (v36 == 0) {
                        sub_1455db994();
                        v38 = v32->f0x12ea_16;
                        v6 = local_180;
                        v39 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                        v32->f0x12ea_16 = (uint32_t)v38 + 1;
                        if (v39->f0x8_8 != 0) {
                            v40 = v38;
                        } else {
                            sub_1455db994();
                            v40 = v38;
                        }
                    } else {
                        v6 = local_180;
                        v32->f0x12ea_16 = v37 + 1;
                        v40 = v37;
                    }
                    v41 = (struct s_145136850_45 *)v28->f0xa8_64;
                    v29 = v40;
                    v42 = ((struct s_140064630_40 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                    v43 = ((char *)((void *)v42)) + ((uint32_t)v40 << 4);
                    *(ptr_u *)(((char *)(v43)) + 4848) = v41;
                    *(uint16_u *)(((char *)(v43)) + 4856) = 1;
                    v44 = v41->f0x20_64;
                    if (v42->f0x1440_8 != 1) {
                        v45 = ((struct s_140064630_40 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                        v45->f0x1440_8 = 1;
                        v46 = sub_1400063f0();
                        v45->f0x1438_64 = v46;
                        v47 = ((char *)((void *)v45)) + 5176;
                    } else {
                        v47 = (void *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
                        v46 = *(uint64_u *)v47;
                    }
                    if (v46 == v44) break;
                    v48 = v41->f0x20_64;
                    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) == 0) {
                        *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) = 1;
                        v46 = sub_1400063f0();
                        *(uint64_u *)v47 = v46;
                    }
                    if (v46 == v48) break;
                    v49 = v41->f0x8_32;
                    for (;;) {
                    continue_b216:
                        if (__builtin_expect(!!((v49 & 0x1ff0000) == 0), 1)) {
                            v50 = atomic_cas32((uint64_t)&v41->f0x8_32, v49, v49 + 1);
                            v51 = v49 == v50;
                            if (v51) break;
                            v49 = v51 ? (uint64_t)v49 : (uint64_t)v50;
                        } else {
                            v52 = v49;
                            v53 = atomic_cas32((uint64_t)&v41->f0x8_32, v49, v49 + 256);
                            v54 = v49 == v53;
                            if (v49 != v53) {
                                v49 = v54 ? v52 : (uint64_t)v53;
                                continue;
                            }
                            v55 = ((uint32_t)v41->f0x10_64 >> 7) & 0xffffff;
                            v56 = v41->f0x10_64;
                            v57 = v55;
                            while (v57 != 0) {
                                if (__builtin_expect(!!(v56 < 4294967296), 1)) {
                                    pause();
                                    v56 = v41->f0x10_64;
                                } else {
                                    v58 = atomic_cas64((uint64_t)&v41->f0x10_64, (uint64_t)v56, (uint64_t)(v56 + -4294967296));
                                    v59 = v56 == v58;
                                    v60 = v59 ? v56 : v58;
                                    if (v56 == v60) {
                                        v49 = v52;
                                        goto continue_b216;
                                    }
                                    v56 = v60;
                                }
                                v57 = v57 - 1;
                            }
                            v61 = v41->f0x10_64;
                            do {
                                *(uint64_u *)local_168 = v61;
                                for (; v61 <= 4294967295; v61 = *(uint64_u *)local_168) {
                                    if ((uint8_t)sub_140006180(((char *)((void *)v41)) + 16, 1, local_168) != 0) {
                                        v49 = v52;
                                        goto continue_b216;
                                    }
                                }
                                v62 = atomic_cas64((uint64_t)&v41->f0x10_64, (uint64_t)v61, (uint64_t)(v61 + -4294967296));
                                v63 = v61 == v62;
                                v61 = v63 ? v61 : v62;
                            } while (*(uint64_u *)local_168 != (uint64_t)v61);
                            v49 = v52;
                        }
                    }
                } else {
                    if (v36 == 0) {
                        sub_1455db994();
                        v36 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                    }
                    if (v35->f0x0_64 != v31) {
                        v29 = v29 + 1;
                        v35 = ((struct s_140038110_0 *)(((char *)((void *)v35)) + 16));
                        if (v36 != 0) continue;
                        sub_1455db994();
                        v36 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                        continue;
                    }
                    v35->f0x8_16 = v35->f0x8_16 + 1;
                }
                v6 = local_180;
                break;
            }
        }
    } else {
        v29 = 0xffffffff;
    }
    if ((v3->f0x1a_8 & 0x20) != 0) {
        v64 = *(uint64_u *)(v3->f0x38_64 + 176);
    } else {
        v65 = (struct s_144ece020_0 *)v3->f0x20_64;
        if (v65 == NULL) {
            v64 = 0xffffffff00000000;
        } else {
            v66 = ((uint64_t)(sub_144ece020(v65)));
            if (v66 == 0) {
                v64 = 0xffffffff00000000;
            } else {
                v64 = *(uint64_u *)v66;
            }
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (__builtin_expect(!!(*(uint16_u *)v6 == 0), 1)) {
        if (__builtin_expect(!!((int32_t)v29 >= 0), 0)) {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v67 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)(uint32_t)v29 << 4);
            v68 = (void *)(v67 + 4856);
            v69 = *(uint16_u *)v68;
            *(uint16_u *)v68 = v69 - 1;
            if (__builtin_expect(!!(v69 == 1), 0)) {
                v70 = ((struct s_1402e2860_41 *)(*(ptr_u *)(v67 + 4848)));
                v71 = v70->f0x20_64;
                if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                    v72 = ((struct s_140064630_40 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                    v72->f0x1440_8 = 1;
                    v73 = sub_1400063f0();
                    v72->f0x1438_64 = v73;
                } else {
                    v73 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
                }
                if (v73 != v71) {
                    sub_1402c59f0(((struct s_140007c20_0 *)(((char *)((void *)v70)) + 8)));
                }
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                v74 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4842;
                *(uint16_u *)v74 = *(uint16_u *)v74 - 1;
            }
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v75 = (void *)*(uint64_t __seg_gs *)0x58;
            v76 = *(uint64_u *)v75 + 4976;
            v77 = (uint32_t)*(uint16_u *)v76 - 1;
            v78 = *(uint8_t *)(*(uint64_u *)(((char *)(v75)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
            *(uint16_u *)v76 = v77;
            if (v78 != 0) {
                v79 = v77;
            } else {
                sub_1455db994();
                v79 = *(uint16_u *)v76;
            }
        } else {
            v80 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
            v81 = (uint32_t)*(uint16_u *)v80 - 1;
            *(uint16_u *)v80 = v81;
            v79 = v81;
        }
        if (v79 == 0) {
            v82 = *(uint64_u *)&g_14a95ded0;
            if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                v83 = ((struct s_140064630_40 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                v83->f0x1440_8 = 1;
                v84 = sub_1400063f0();
                v83->f0x1438_64 = v84;
            } else {
                v84 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
            }
            if (__builtin_expect(!!(v84 != v82), 1)) {
                v85 = *(uint64_u *)&g_14a95ded0;
                if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                    v86 = ((struct s_140064630_40 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                    v86->f0x1440_8 = 1;
                    v87 = sub_1400063f0();
                    v86->f0x1438_64 = v87;
                } else {
                    v87 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
                }
                if (v87 != v85) {
                    v88 = atomic_add32((uint64_t)&g_14a95deb8, 0xffffffff);
                    v89 = v88 - 1;
                    if ((uint8_t)v89 == 0) {
                        if ((v89 & 0xff0000) == 0) {
                            if ((v89 & 0xff00) != 0) {
                                v90 = *(uint32_u *)&g_14a95deb8;
                                for (;;) {
                                    v91 = atomic_cas32((uint64_t)&g_14a95deb8, v90, v90 & 0xffff00ff);
                                    v92 = v90 == v91;
                                    v93 = v92 ? (uint64_t)v90 : (uint64_t)v91;
                                    if (__builtin_expect(!!(v90 != v91), 1)) {
                                        v90 = v93;
                                    } else {
                                        break;
                                    }
                                }
                                v94 = (v93 >> 8) & 0xff;
                                if (v94 != 0) {
                                    v95 = *(uint64_u *)&g_14a95dec0;
                                    v96 = (uint64_t)v94 << 32;
                                    *(uint64_u *)local_168 = v95;
                                    for (;;) {
                                        if (v95 < 0) {
                                            if ((uint8_t)sub_1400062d0(&g_14a95dec0, v94, local_168) != 0) break;
                                            v95 = *(uint64_u *)local_168;
                                        } else {
                                            v97 = atomic_cas64((uint64_t)&g_14a95dec0, (uint64_t)v95, v95 + v96);
                                            v98 = v95 == v97;
                                            v95 = v98 ? v95 : v97;
                                            if (*(uint64_u *)local_168 == (uint64_t)v95) break;
                                            *(uint64_u *)local_168 = v95;
                                        }
                                    }
                                }
                            }
                        } else {
                            v99 = v89;
                            for (;;) {
                                if (((uint32_t)v99 & 0xff0000) == 0) break;
                                v100 = atomic_cas32((uint64_t)&g_14a95deb8, (uint32_t)v99, (uint32_t)(v99 - 0x10000));
                                v101 = (uint32_t)v99 == v100;
                                v102 = v101 ? (uint64_t)(uint32_t)v99 : (uint64_t)v100;
                                v103 = (uint32_t)v99 != v100;
                                if (__builtin_expect(!!(v103), 0)) {
                                    v99 = v102;
                                } else {
                                    v104 = *(uint64_u *)&g_14a95dec8;
                                    for (;;) {
                                        *(uint64_u *)local_168 = v104;
                                        for (;;) {
                                            if (__builtin_expect(!!(v104 > -1), 0)) {
                                                v105 = atomic_cas64((uint64_t)&g_14a95dec8, (uint64_t)v104, (uint64_t)(v104 + 4294967296));
                                                v106 = v104 == v105;
                                                v104 = v106 ? v104 : v105;
                                                if (*(uint64_u *)local_168 == (uint64_t)v104) goto break_b93;
                                                break;
                                            }
                                            if ((uint8_t)sub_1400062d0(&g_14a95dec8, 1, local_168) != 0) goto break_b93;
                                            v104 = *(uint64_u *)local_168;
                                        }
                                    }
                                }
                            break_b93:
                                if (!v103) break;
                            }
                        }
                    }
                }
            }
        }
    }
    v107 = ((struct s_14002cd70_0 *)(*(ptr_u *)&local_168[72]));
    v108 = a1->f0x50_f32;
    if (v107->f0x2e0_32 == 0) {
        v109 = 0x3f800000;
        v110 = (uint128_t)as_u32(v108);
    } else {
        v111 = v107->f0x970_f32;
        v112 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v111), (uint128_t)as_u32(v108 / v111), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v109 = 0;
        v110 = ~insert128(v112, (uint32_t)-(int32_t)(as_f32((uint32_t)v112) < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v112))), 0, 32);
    }
    v113 = (struct s_145136850_48 *)local_170;
    v114 = v_select32x4((uint128_t)(uint32_t)-(int32_t)!(0.0f <= *(float_u *)(a1->f0x10_64 + 272)), v110, v109);
    if ((uint8_t)sub_140039400(v64) != 0) {
        v115 = v107->f0x118_32;
        v116 = *(ptr_u *)(*(uint64_u *)&g_14abbf348 + 40);
        v117 = ((char *)(v116)) + ((uint32_t)(uint16_t)v115 << 4);
        if (*(uint16_u *)(((char *)(v117)) + 8) != (uint16_t)(v115 >> 16)) {
            v118 = 0;
        } else {
            v118 = *(uint64_u *)v117;
        }
        v119 = ((char *)(v116)) + ((uint32_t)(uint16_t)v64 << 4);
        if (*(uint16_u *)(((char *)(v119)) + 8) != (uint16_t)(v64 >> 16)) {
            v120 = 0;
        } else {
            v120 = *(uint64_u *)v119;
        }
        if (v118 == v120) {
            v121 = *(v256_u *)(((char *)((void *)v113)) + 720);
            *(v256_u *)&local_168[32] = *(v256_u *)(((char *)((void *)v113)) + 752);
            *(v256_u *)local_168 = v121;
            goto L_b52;
        }
    }
    if (v107->f0xa0_32 != 0) {
        v122 = v107->f0x118_32;
        v123 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v122 << 4);
        if (*(uint16_u *)(v123 + 8) == (uint16_t)(v122 >> 16)) {
            v124 = ((struct s_14002cd70_0 *)(*(ptr_u *)v123));
            if (v124 != NULL) {
                v125 = v113->f0x190_32;
                if (__builtin_expect(!!(!((v125 >> 16) & 1)), 0)) {
                    if (v124->f0x156_8 == 2) {
                        if ((v124->f0x1c_8 & 8) != 0) {
                            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                sub_1455db994();
                                v126 = (void *)*(uint64_t __seg_gs *)0x58;
                                v127 = *(uint64_u *)v126 + 4840;
                                if (*(uint8_t *)(*(uint64_u *)(((char *)(v126)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                    sub_1455db994();
                                }
                            } else {
                                v127 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4840;
                            }
                            if (__builtin_expect(!!(*(uint16_u *)v127 == 0), 1)) {
                                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                    sub_1455db994();
                                }
                                v128 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
                                if (*(uint16_u *)v128 == 0) {
                                    sub_1400716e0(((struct s_1400716e0_0 *)(&g_14a95deb8)));
                                }
                                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                    sub_1455db994();
                                }
                                *(uint16_u *)v128 = *(uint16_u *)v128 + 1;
                                v129 = (struct s_145136850_59 *)v124->f0x38_64;
                                if (v129 == NULL) {
                                    v130 = 0xffffffff;
                                } else {
                                    local_180 = (uint64_t)v129;
                                    v132 = (void *)*(uint64_t __seg_gs *)0x58;
                                    v131 = v129->f0xa8_64;
                                    v133 = ((struct s_140064630_40 *)(*(ptr_u *)v132));
                                    v134 = ((struct s_140a5b440_48 *)(*(ptr_u *)(((char *)(v132)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                                    v135 = v134->f0x8_8;
                                    v130 = 0;
                                    v136 = ((struct s_140a5b440_48 *)(((char *)((void *)v133)) + 4848));
                                    for (;;) {
                                        if (v135 == 0) {
                                            sub_1455db994();
                                            v137 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                                            v135 = v137->f0x8_8;
                                        }
                                        v138 = v133->f0x12ea_16;
                                        if (v130 >= v138) break;
                                        if (v135 == 0) {
                                            sub_1455db994();
                                            v139 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                                            v135 = v139->f0x8_8;
                                        }
                                        if (v136->f0x0_64 == v131) {
                                            v136->f0x8_16 = v136->f0x8_16 + 1;
                                            v107 = ((struct s_14002cd70_0 *)(*(ptr_u *)&local_168[72]));
                                            v113 = (struct s_145136850_48 *)local_170;
                                            goto L_b131;
                                        }
                                        v130 = v130 + 1;
                                        v136 = ((struct s_140a5b440_48 *)(((char *)((void *)v136)) + 16));
                                    }
                                    if (v135 == 0) {
                                        sub_1455db994();
                                        v140 = v133->f0x12ea_16;
                                        v113 = (struct s_145136850_48 *)local_170;
                                        v107 = ((struct s_14002cd70_0 *)(*(ptr_u *)&local_168[72]));
                                        v141 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                                        v133->f0x12ea_16 = (uint32_t)v140 + 1;
                                        if (v141->f0x8_8 != 0) {
                                            v142 = v140;
                                        } else {
                                            sub_1455db994();
                                            v142 = v140;
                                        }
                                    } else {
                                        v113 = (struct s_145136850_48 *)local_170;
                                        v107 = ((struct s_14002cd70_0 *)(*(ptr_u *)&local_168[72]));
                                        v133->f0x12ea_16 = v138 + 1;
                                        v142 = v138;
                                    }
                                    v143 = *(ptr_u *)(local_180 + 168);
                                    v144 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint32_t)v142 << 4);
                                    *(ptr_u *)(v144 + 4848) = v143;
                                    *(uint16_u *)(v144 + 4856) = 1;
                                    sub_1400716e0(((struct s_1400716e0_0 *)(((char *)(v143)) + 8)));
                                    v130 = v142;
                                }
                            } else {
                                v130 = 0xffffffff;
                            }
                        L_b131:
                            v145 = (struct s_145136850_59 *)v124->f0x38_64;
                            if (v145 == NULL) {
                                v146 = v124;
                            } else {
                                v146 = ((struct s_14002cd70_0 *)(*(ptr_u *)(*(uint64_u *)v145->f0xa8_64 + 128)));
                            }
                            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                sub_1455db994();
                            }
                            if (*(uint16_u *)v127 == 0) {
                                if ((int32_t)v130 >= 0) {
                                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                        sub_1455db994();
                                    }
                                    v147 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)(uint32_t)v130 << 4);
                                    v148 = (void *)(v147 + 4856);
                                    v149 = *(uint16_u *)v148;
                                    *(uint16_u *)v148 = v149 - 1;
                                    if (v149 == 1) {
                                        v150 = ((struct s_1402e2860_41 *)(*(ptr_u *)(v147 + 4848)));
                                        v151 = v150->f0x20_64;
                                        if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                                            v152 = ((struct s_140064630_40 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                                            v152->f0x1440_8 = 1;
                                            v153 = sub_1400063f0();
                                            v152->f0x1438_64 = v153;
                                        } else {
                                            v153 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
                                        }
                                        if (v153 != v151) {
                                            sub_1402c59f0(((struct s_140007c20_0 *)(((char *)((void *)v150)) + 8)));
                                        }
                                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                            sub_1455db994();
                                        }
                                        v154 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4842;
                                        *(uint16_u *)v154 = *(uint16_u *)v154 - 1;
                                    }
                                }
                                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                    sub_1455db994();
                                    v155 = (void *)*(uint64_t __seg_gs *)0x58;
                                    v156 = *(uint64_u *)v155 + 4976;
                                    v157 = (uint32_t)*(uint16_u *)v156 - 1;
                                    v158 = *(uint8_t *)(*(uint64_u *)(((char *)(v155)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                                    *(uint16_u *)v156 = v157;
                                    if (v158 != 0) {
                                        v159 = v157;
                                    } else {
                                        sub_1455db994();
                                        v159 = *(uint16_u *)v156;
                                    }
                                } else {
                                    v160 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
                                    v161 = (uint32_t)*(uint16_u *)v160 - 1;
                                    *(uint16_u *)v160 = v161;
                                    v159 = v161;
                                }
                                if (v159 == 0) {
                                    v162 = *(uint64_u *)&g_14a95ded0;
                                    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                                        v163 = ((struct s_140064630_40 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                                        v163->f0x1440_8 = 1;
                                        v164 = sub_1400063f0();
                                        v163->f0x1438_64 = v164;
                                    } else {
                                        v164 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
                                    }
                                    if (v164 != v162) {
                                        sub_1402c59f0(((struct s_140007c20_0 *)(&g_14a95deb8)));
                                    }
                                }
                            }
                        } else {
                            v146 = v124;
                        }
                        v165 = v146->f0x28_64;
                        if (v165 == 0) goto L_b50;
                        __unknown("unlifted vcvtph2ps",   (uint16_t)v125,   &v166);
                        v167 = (uint128_t)as_u32(f32_max_x86(0.0f, as_f32((uint32_t)v166)));
                        v168 = v_shuffle32x4(v167, v167, 0, 0, 0, 0);
                        if (v146 != v124) {
                            *(uint128_t *)local_168 = v168;
                            sub_14023a1b0(((struct s_140118050_0 *)(v165)), local_118, v124, local_168);
                            goto L_b51;
                        }
                        *(uint128_t *)local_168 = v168;
                        *(uint64_u *)local_118 = 0x3f800000;
                        *(uint64_u *)&local_118[8] = 0;
                        *(uint64_u *)&local_118[16] = 0x3f80000000000000;
                        *(uint64_u *)&local_118[24] = 0;
                        *(uint64_u *)&local_118[32] = 0;
                        *(uint64_u *)&local_118[40] = 0x3f800000;
                        *(uint128_t *)&local_118[48] = 0;
                        v169 = (uint64_t)local_118;
                        v170 = (uint64_t)local_168;
                        v171 = v165 + 64;
                    } else {
                        if (((uint8_t)(v125 >> 16) & 8) == 0) goto L_b50;
                        v172 = *(uint128_t *)(((char *)((void *)v124)) + 128);
                        v173 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                        v174 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v172, v172, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                        v175 = v_fmuladd32x4(v_shuffle64x2(v174, v174, 1, 3), 0x4200000042000000, v172);
                        v176 = v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)v124)) + 96), 4, 5, 6, 3);
                        v177 = v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)v124)) + 112), 4, 5, 6, 3);
                        *(uint128_t *)local_168 = *(uint128_t *)(((char *)((void *)v124)) + 80);
                        v178 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v173), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v173, v173);
                        v179 = v_fround_rtz32x4(v_fmul32x4(v175, v178));
                        v180 = v_truncsats32to16x4(v_ftosi_rtz32x4(v179));
                        *(uint128_t *)&local_168[48] = v_shuffle32x4(v_shuffle32x4(v175, v_fmuladd32x4(v_fneg32x4(v179), u128(0x4200000042000000, 0x4200000042000000), v175), 4, 5, 2, 3), ((uint128_t)v180 << 64) | v180, 0, 1, 2, 4);
                        *(uint128_t *)&local_168[16] = v176;
                        *(uint128_t *)&local_168[32] = v177;
                        v181 = (void *)v124->f0x20_64;
                        if (__builtin_expect(!!(v181 == NULL), 0)) {
                            v182 = *(uint128_u *)local_168;
                            v183 = *(uint128_u *)&local_168[16];
                            v184 = *(uint128_u *)&local_168[48];
                            *(uint128_u *)&local_118[32] = *(uint128_u *)&local_168[32];
                            *(uint128_u *)&local_118[48] = v184;
                            *(uint128_u *)local_118 = v182;
                            *(uint128_u *)&local_118[16] = v183;
                            goto L_b51;
                        }
                        __unknown("unlifted vcvtph2ps",   (uint16_t)v125,   &v185);
                        v186 = (uint128_t)as_u32(f32_max_x86(0.0f, as_f32((uint32_t)v185)));
                        *(uint128_t *)local_b8 = *(uint128_t *)(((char *)(v181)) + 480);
                        v187 = *(uint128_t *)(((char *)(v181)) + 528);
                        v188 = v_fround_rtz32x4(v_fmul32x4(v187, v178));
                        v189 = v_truncsats32to16x4(v_ftosi_rtz32x4(v188));
                        v190 = v_shuffle32x4(0, *(uint128_u *)(((char *)(v181)) + 512), 4, 5, 6, 3);
                        v191 = v_shuffle32x4(0, *(uint128_u *)(((char *)(v181)) + 496), 4, 5, 6, 3);
                        local_c8 = v_shuffle32x4(v186, v186, 0, 0, 0, 0);
                        *(uint128_t *)&local_b8[48] = v_shuffle32x4(v_shuffle32x4(v187, v_fmuladd32x4(v188, u128(0xc2000000c2000000, 0xc2000000c2000000), v187), 4, 5, 2, 3), ((uint128_t)v189 << 64) | v189, 0, 1, 2, 4);
                        *(uint128_t *)&local_b8[16] = v191;
                        *(uint128_t *)&local_b8[32] = v190;
                        *(uint64_u *)local_118 = 0x3f800000;
                        *(uint64_u *)&local_118[8] = 0;
                        *(uint64_u *)&local_118[16] = 0x3f80000000000000;
                        *(uint64_u *)&local_118[24] = 0;
                        *(uint64_u *)&local_118[32] = 0;
                        *(uint64_u *)&local_118[40] = 0x3f800000;
                        *(uint128_t *)&local_118[48] = 0;
                        v169 = (uint64_t)local_118;
                        v170 = (uint64_t)&local_c8;
                        v171 = (uint64_t)local_b8;
                        v165 = (uint64_t)local_168;
                    }
                    sub_140237bc0(((void *)(v170)), ((struct s_140118050_0 *)(v171)), ((struct s_140118050_0 *)(v165)), ((void *)(v169)));
                    *(uint32_u *)(v169 + 28) = 0;
                    *(uint32_u *)(v169 + 44) = 0;
                    goto L_b51;
                }
            L_b50:
                v192 = *(uint128_t *)(((char *)((void *)v124)) + 128);
                v193 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v192, v192, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v194 = v_fmuladd32x4(v_shuffle64x2(v193, v193, 1, 3), 0x4200000042000000, v192);
                v195 = v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)v124)) + 96), 4, 5, 6, 3);
                v196 = v_shuffle32x4(0, *(uint128_u *)(((char *)((void *)v124)) + 112), 4, 5, 6, 3);
                *(uint128_t *)local_118 = *(uint128_t *)(((char *)((void *)v124)) + 80);
                v197 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                v198 = v_fround_rtz32x4(v_fmul32x4(v194, v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v197), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v197, v197)));
                v199 = v_truncsats32to16x4(v_ftosi_rtz32x4(v198));
                *(uint128_t *)&local_118[48] = v_shuffle32x4(v_shuffle32x4(v194, v_fmuladd32x4(v_fneg32x4(v198), u128(0x4200000042000000, 0x4200000042000000), v194), 4, 5, 2, 3), ((uint128_t)v199 << 64) | v199, 0, 1, 2, 4);
                *(uint128_t *)&local_118[16] = v195;
                *(uint128_t *)&local_118[32] = v196;
            L_b51:
                v200 = *(uint128_t *)&local_118[48];
                v201 = *(uint128_u *)&local_118[16];
                v202 = *(uint128_u *)&local_118[32];
                v203 = *(uint128_u *)&local_118[16];
                *(uint128_u *)local_168 = *(uint128_u *)local_118;
                *(uint128_u *)&local_168[16] = v201;
                *(uint128_u *)&local_168[16] = v203;
                *(uint128_u *)&local_168[32] = v202;
                v204 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v200, v200, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                *(uint128_t *)&local_168[48] = v_fmuladd32x4(v_shuffle64x2(v204, v204, 1, 3), 0x4200000042000000, v200);
                goto L_b52;
            }
        }
    }
    *(uint64_u *)local_168 = 0x3f800000;
    *(uint64_u *)&local_168[8] = 0;
    *(uint64_u *)&local_168[16] = 0x3f80000000000000;
    *(uint64_u *)&local_168[24] = 0;
    *(uint64_u *)&local_168[32] = 0;
    *(uint64_u *)&local_168[40] = 0x3f800000;
    *(uint128_t *)&local_168[48] = 0;
L_b52:
    v205 = (int32_t)local_174;
    v206 = ((char *)((void *)a1)) + v205 * 80;
    v207 = ((char *)(v206)) + 1152;
    v208 = ((char *)(v206)) + 1136;
    sub_14026f070(v107, v114, local_168, ((char *)((void *)a1)) + 528, a1->f0x77_8, ((v107->f0x1198_32 & 0x11001) != 0) & a1->f0x76_8, ((uint64_t)(((char *)(v206)) + 1104)), ((uint64_t)(((char *)(v206)) + 1120)), ((uint64_t)(v208)), ((uint64_t)(v207)), ((uint64_t)(((char *)(v206)) + 1168)));
    v209 = (uint64_t)v113 + v205 + 5160;
    *(uint8_t *)v209 = *(uint8_t *)v209 & ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v208)) & 7) != 0);
    v210 = a1->f0x4c_32;
    v211 = sub_145137e80(v107);
    v212 = ((char *)((void *)a1)) + (v205 << 4);
    v213 = ((char *)(v212)) + 8240;
    local_d8 = *(uint128_t *)((uint8_t)v211 != 0 ? (uint64_t)v207 : (uint64_t)v208);
    sub_145138680(v107, ((char *)((void *)v113)) + 608, ((char *)((void *)a1)) + (v205 << 6) + 5680, ((struct s_140005a50_0 *)(((char *)(v212)) + 7536)), ((uint64_t)(((char *)(v212)) + 7888)), ((uint64_t)(v213)), ((uint64_t)(&local_d8)), v210);
    v214 = v107->f0x1198_64;
    if ((v214 & 1) != 0) {
        v215 = 0.0f;
    } else {
        v216 = v_shuffle32x4(v_fmul32x4(*(uint128_t *)(((char *)(v212)) + 8592), *(uint128_u *)v213), 0, 0, 1, 2, 7);
        v217 = v_fadd32x4(v_shuffle32x4(v216, v216, 0, 2, 4, 6), v_shuffle32x4(v216, v216, 1, 3, 5, 7));
        v218 = v_fadd32x4(v_shuffle32x4(v217, v217, 0, 2, 4, 6), v_shuffle32x4(v217, v217, 1, 3, 5, 7));
        if (!(as_f32((uint32_t)v218) > -1.0f)) {
            v219 = 3.1415927f;
        } else if (!(1.0f > as_f32((uint32_t)v218))) {
            v219 = 0.0f;
        } else {
            v219 = as_f32((uint32_t)as_u128(acosf(v218)));
        }
        v220 = v107->f0x12bc_f32;
        v221 = f32_fma(f32_max_x86(as_f32(as_u32(v220) ^ 0x80000000), v220), -0.01111111f, 1.0f);
        if (!(v221 > -1.0f)) {
            v222 = 0x40490fdb;
        } else if (!(1.0f > v221)) {
            v222 = 0;
        } else {
            v222 = acosf(v221);
        }
        v223 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v220 < 0.0f), u128(0xbf800000bf800000, 0xbf800000bf800000), ~(uint128_t)(uint32_t)-(int32_t)(v220 == 0.0f) & 0x3f800000);
        if (__builtin_expect(!!((v214 & 2) == 0), 1)) {
            v224 = as_f32((uint32_t)v222) * as_f32((uint32_t)v223);
        } else {
            v224 = f32_fma(-as_f32((uint32_t)v222), as_f32((uint32_t)v223), -0.0f);
        }
        v215 = v224 + v219;
    }
    *(float_u *)(*(uint64_u *)(((char *)((void *)v113)) + (v205 << 3) + 4368) + 240) = v215;
    return;
}

int8_t sub_145137e80(struct s_145137e80_0 *a1)
{
    void *v1;
    uint128_t v2, v3, v4;

    if (__builtin_expect(!!(*(int32_u *)&g_14a01fe48 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
        sub_1455db8cc(&g_14a01fe48);
        if (*(uint32_u *)&g_14a01fe48 == -1) {
            sub_140d993b0(((struct s_140d993b0_0 *)(&g_14a01fe50)));
            *(ptr_u *)&g_14a01fe40 = (void *)&g_14a01fe50;
            sub_1455db934(&g_14a01fe48);
        }
    }
    v1 = (void *)a1->f0x1188_64;
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v1 = *(ptr_u *)&g_14a01fe40;
    }
    v2 = *(uint128_t *)(((char *)(v1)) + 80);
    v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    return 1.0f >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7)));
}

void sub_145137f40(struct s_145137f40_0 *a1, void *a2, int32_t a3)
{
    uint64_t v1;
    struct s_145137f40_33 *v2;
    struct s_145138150_0 *v3;
    struct s_145137f40_34 *v4;
    uint128_t v5, v9, v11, v13, v14, v15, v16, v17, v18, v19, v21, v25, v26, v27;
    void *v6, *v7, *v8, *v10, *v12, *v20, *v23, *v24;
    uint32_t v22;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    v1 = a3;
    v2 = ((struct s_1403bb7d0_2 *)(*(ptr_u *)(((char *)(a2)) + (v1 << 3) + 4544)));
    v3 = ((struct s_14002cd70_0 *)(*(ptr_u *)(*(uint64_u *)(a1->f0x10_64 + 152) + ((uint64_t)(uint32_t)a3 << 3))));
    v4 = (struct s_145137f40_34 *)sub_144ebd270(a1, a2, (uint32_t)a3);
    v5 = sub_145138250(v3);
    v6 = ((char *)((void *)a1)) + (v1 << 6);
    v7 = ((char *)(v6)) + 5680;
    sub_145138450(v5, ((struct s_14029a420_1 *)(((char *)(v6)) + 4272)), ((char *)(v6)) + 2864, v7);
    v8 = ((char *)(a2)) + 608;
    v9 = *(uint128_t *)v8;
    v10 = ((char *)(a2)) + 640;
    v11 = *(uint128_t *)v10;
    v12 = ((char *)(a2)) + 624;
    v13 = *(uint128_t *)v12;
    v14 = v2->f0x70_32;
    v15 = v_shuffle32x4(v9, v11, 0, 4, 1, 5);
    v16 = v_shuffle32x4(v13, 0, 0, 4, 1, 5);
    v17 = v2->f0x74_32;
    v18 = v2->f0x78_32;
    v19 = *(uint128_t *)v7;
    v20 = ((char *)((void *)a1)) + (v1 << 4);
    v21 = *(uint128_t *)(((char *)(v20)) + 7184);
    v22 = v4->f0x10_32;
    local_78 = *(uint128_t *)(((char *)(v6)) + 5728);
    local_68 = v19;
    local_88 = v21;
    local_98 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v9, v11, 2, 6, 3, 7), v_shuffle32x4(v13, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v18, v18, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle32x4(v15, v16, 2, 6, 3, 7), v_shuffle32x4(v17, v17, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v15, v16, 0, 4, 1, 5), v_shuffle32x4(v14, v14, 0, 0, 0, 0))));
    sub_145138150(v3, &local_58, &local_68, &local_78, ((uint64_t)(&local_88)), ((uint64_t)(&local_98)), v22);
    v23 = ((char *)(v20)) + 0x2710;
    *(uint128_t *)v23 = local_58;
    if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(*(uint128_u *)v23 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
        *(uint128_t *)v23 = 0;
    }
    v24 = ((char *)(v20)) + 0x2870;
    v25 = *(uint32_u *)v24;
    *(uint128_t *)v24 = *(uint128_t *)v23;
    v26 = *(uint32_u *)(((char *)(v20)) + 0x2874);
    v27 = *(uint32_u *)(((char *)(v20)) + 0x2878);
    *(uint128_t *)v24 = v_fmuladd32x4(v_shuffle32x4(v27, v27, 0, 0, 0, 0), *(uint128_u *)v10, v_fmuladd32x4(v_shuffle32x4(v26, v26, 0, 0, 0, 0), *(uint128_u *)v12, v_fmuladd32x4(v_shuffle32x4(v25, v25, 0, 0, 0, 0), *(uint128_t *)v8, *(uint128_u *)(((char *)(a2)) + 656))));
    return;
}

void sub_145138150(struct s_145138150_0 *a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint32_t a7)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14;

    v1 = *(uint128_t *)a3;
    v2 = *(uint128_t *)a6;
    v3 = v_shuffle32x4(v_fmul32x4(v1, v2), 0, 0, 1, 2, 7);
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = (uint128_t)as_u32(as_f32(a7) - *(float_u *)(a1->f0x1180_64 + 60));
    v6 = v_fmuladd32x4(*(uint128_t *)a5, v_shuffle32x4(v5, v5, 0, 0, 0, 0), *(uint128_u *)a4);
    v7 = v_fmuladd32x4(v_fneg32x4(v1), v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7)), v2);
    v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    v11 = rsqrtps(v10);
    v12 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v10) & v_fmul32x4(v7, v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v11, v11), v10), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v11, v11));
    v13 = sub_14518e0c0(a1);
    v14 = (uint128_t)as_u32(as_f32((uint32_t)as_u128(cosf(sub_14513a160(a1)))) * as_f32((uint32_t)v13));
    *(uint128_t *)a2 = v_fmuladd32x4(v_fneg32x4(v12), v_shuffle32x4(v14, v14, 0, 0, 0, 0), v6);
    return;
}

float sub_145138250(struct s_145138250_0 *a1)
{
    float v1, v2, v4, v5, v6, v7, v12, v13, v14;
    struct s_145138250_32 *v3;
    uint128_t v8, v9;
    uint64_t v10, v11;

    v1 = a1->f0x12bc_f32;
    if (__builtin_expect(!!((a1->f0x1198_8 & 0x10) == 0), 1)) {
        v2 = v1;
    } else {
        v3 = (struct s_145138250_32 *)a1->f0xae0_64;
        if (a1->f0xbd4_f32 > v3->f0x74_f32 + v3->f0x70_f32) {
            v4 = as_f32((uint32_t)sub_1404ee960(((struct s_1404731b0_0 *)(((char *)((void *)a1)) + 2784))));
            v5 = f32_max_x86(as_f32(as_u32(v4) ^ 0x80000000), v4);
            v6 = as_f32((uint32_t)sub_144ec2d60(((struct s_14006d010_1 *)(sub_144ec2d10(*(uint32_u *)(a1->f0x1160_64 + 156)))))) * 0.5f;
            v7 = f32_max_x86(0.0f, f32_fma(v5, -5.0f, 1.0f));
            v8 = sub_1404ee960(((struct s_1404731b0_0 *)(((char *)((void *)a1)) + 2784)));
            v9 = (uint128_t)as_u32(v7 * (v6 * as_f32((uint32_t)v_select32x4(insert128(v8, (uint32_t)-(int32_t)(as_f32((uint32_t)v8) < 0.0f), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000), ~(uint128_t)(uint32_t)-(int32_t)(0.0f == as_f32((uint32_t)v8)) & 0x3f800000))));
            if (!(0.001f >= v5)) {
                if (!(v5 > 0.2f)) goto L_b13;
            } else {
                v10 = *(uint64_u *)&g_14ab4e7c0;
                v11 = (uint64_t)(uint32_t)v10 * 0x5cdcfaa7 + (v10 >> 32);
                *(uint64_u *)&g_14ab4e7c0 = v11;
                if (!(v5 > 0.2f)) {
                    if (((uint32_t)v11 & 1) == 0) goto L_b13;
                }
            }
            v9 = v9 ^ u128(0x8000000080000000, 0x8000000080000000);
        L_b13:
            v2 = as_f32((uint32_t)v9) + v1;
        } else {
            v2 = v1;
        }
    }
    v12 = a1->f0x12f0_f32;
    if (v12 >= 0.55f) {
        v13 = f32_fma(v12, 1.7777779f, -0.9777779f);
        v2 = f32_fma(v13, as_f32((uint32_t)sub_144e2b8c0(a1)), v2);
    }
    v14 = a1->f0x1300_f32;
    if (__builtin_expect(!!(v14 > 0.0f), 0)) {
        v2 = f32_fma(v14, 0.75f, 0.25f) * v2 / v14;
    }
    return v2 + a1->f0x1304_f32;
}

void sub_145138450(float a1, struct s_145138450_1 *a2, void *a3, void *a4)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33;

    v1 = (uint128_t)as_u32(a1);
    v2 = *(uint128_t *)a3;
    v3 = *(uint128_t *)(((char *)(a3)) + 16);
    v4 = *(uint128_t *)(((char *)(a3)) + 32);
    v5 = (uint128_t)as_u32(a1 * 0.63661975f);
    v6 = v_shuffle32x4(v5, v5, 0, 0, 0, 0);
    v7 = (v6 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
    v8 = v_ftosi_rtz32x4(v_fadd32x4(v6, v7));
    v9 = v_sitof32x4(v8);
    v10 = v_fmuladd32x4(v9, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v9, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v1, v1, 0, 0, 0, 0)));
    v11 = v_fmul32x4(v10, v10);
    v12 = v_fmuladd32x4(v_fmul32x4(v11, v10), v_fmuladd32x4(v11, v_fmuladd32x4(v11, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v10);
    v13 = v8 & u128(0x100000001, 0x100000001);
    v14 = v_fmuladd32x4(v11, v_fmuladd32x4(v11, v_fmuladd32x4(v11, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v15 = v_select32x4(v_eq32x4(v13, 0), v12, v14);
    v16 = v_select32x4(v_sub32x4(0, v13), v12, v14);
    v17 = v_select32x4(v_eq32x4(v_sub32x4(v8, v_eq32x4(v7, v7)) & u128(0x200000002, 0x200000002), 0), v16, v16 ^ u128(0x8000000080000000, 0x8000000080000000));
    v18 = v_select32x4(v_eq32x4(v8 & u128(0x200000002, 0x200000002), 0), v15, v15 ^ u128(0x8000000080000000, 0x8000000080000000));
    v19 = a2->f0x18_32;
    v20 = a2->f0x28_32;
    v21 = a2->f0x38_32;
    v22 = v_fmuladd32x4(v3, v18, v_fmul32x4(v17, v2));
    v23 = a2->f0x8_32;
    v24 = v_fmuladd32x4(v_fneg32x4(v2), v18, v_fmul32x4(v17, v3));
    v25 = a2->f0x0_32;
    v26 = a2->f0x4_32;
    v27 = a2->f0x10_32;
    v28 = a2->f0x14_32;
    v29 = a2->f0x20_32;
    v30 = a2->f0x24_32;
    v31 = a2->f0x30_32;
    v32 = v_fmuladd32x4(v22, v_shuffle32x4(v31, v31, 0, 0, 0, 0), *(uint128_u *)(((char *)(a3)) + 48));
    v33 = a2->f0x34_32;
    *(uint128_t *)a4 = v_fmuladd32x4(v4, v_shuffle32x4(v23, v23, 0, 0, 0, 0), v_fmuladd32x4(v24, v_shuffle32x4(v26, v26, 0, 0, 0, 0), v_fmul32x4(v22, v_shuffle32x4(v25, v25, 0, 0, 0, 0))));
    *(uint128_t *)(((char *)(a4)) + 16) = v_fmuladd32x4(v4, v_shuffle32x4(v19, v19, 0, 0, 0, 0), v_fmuladd32x4(v24, v_shuffle32x4(v28, v28, 0, 0, 0, 0), v_fmul32x4(v22, v_shuffle32x4(v27, v27, 0, 0, 0, 0))));
    *(uint128_t *)(((char *)(a4)) + 32) = v_fmuladd32x4(v4, v_shuffle32x4(v20, v20, 0, 0, 0, 0), v_fmuladd32x4(v24, v_shuffle32x4(v30, v30, 0, 0, 0, 0), v_fmul32x4(v22, v_shuffle32x4(v29, v29, 0, 0, 0, 0))));
    *(uint128_t *)(((char *)(a4)) + 48) = v_fmuladd32x4(v4, v_shuffle32x4(v21, v21, 0, 0, 0, 0), v_fmuladd32x4(v24, v_shuffle32x4(v33, v33, 0, 0, 0, 0), v32));
    return;
}

void sub_145138680(struct s_145138680_0 *a1, void *a2, void *a3, struct s_145138680_3 *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint32_t a8)
{
    float v1, v14;
    void *v2, *v3, *v8, *v9;
    struct s_145138680_3 *v4;
    uint128_t v5, v6, v7, v10, v11, v12, v13, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26,
        v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45,
        v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59;

    v1 = as_f32(a8);
    v2 = (void *)a6;
    v3 = (void *)a7;
    v4 = (struct s_145138680_3 *)a5;
    v5 = v4->f0x0_32;
    *(uint128_t *)v4 = *(uint128_t *)a3;
    v6 = v4->f0x4_32;
    v7 = v4->f0x8_32;
    v8 = ((char *)(a2)) + 16;
    v9 = ((char *)(a2)) + 32;
    *(uint128_t *)v4 = v_fmuladd32x4(v_shuffle32x4(v7, v7, 0, 0, 0, 0), *(uint128_u *)v9, v_fmuladd32x4(v_shuffle32x4(v6, v6, 0, 0, 0, 0), *(uint128_u *)v8, v_fmul32x4(v_shuffle32x4(v5, v5, 0, 0, 0, 0), *(uint128_u *)a2)));
    v10 = *(uint128_t *)v9;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v3)) & 7) != 0) {
        if ((uint8_t)sub_144fbcfc0(a1->f0xa0_32, ((struct s_1400016d0_33 *)(a1->f0x110_64)), 0) == 0) {
            if ((uint8_t)sub_144fbcfc0(a1->f0x220_32, ((struct s_1400016d0_33 *)(a1->f0x290_64)), 0) != 0) {
                v10 = *(uint128_t *)v3;
            }
        } else {
            v10 = *(uint128_t *)v3;
        }
    }
    *(uint128_t *)v2 = v10;
    v11 = *(uint128_t *)v4;
    v12 = v_shuffle32x4(v_fmul32x4(v11, v10), 0, 0, 1, 2, 7);
    v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
    v14 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7)));
    if (__builtin_expect(!!(!(0.99f > f32_max_x86(as_f32(as_u32(v14) ^ 0x80000000), v14))), 0)) {
        *(uint64_u *)a4 = 0x3f80000000000000;
        *(uint64_u *)(((char *)((void *)a4)) + 8) = 0;
        v15 = *(uint128_t *)a2;
        v16 = *(uint128_t *)v8;
        v17 = *(uint128_t *)v9;
        if ((a1->f0x1198_32 & 0x81) != 1) {
            v18 = v_shuffle32x4(v_fmul32x4(v17, v10), 0, 0, 1, 2, 7);
            v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
            v1 = f32_max_x86(0.0f, as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7)))) * v1;
        }
        v20 = (uint128_t)as_u32(v1 * 0.63661975f);
        v21 = v_shuffle32x4(v20, v20, 0, 0, 0, 0);
        v22 = v_fadd32x4(v21, (v21 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000));
        v23 = v_ftosi_rtz32x4(v22);
        v24 = v_sitof32x4(v23);
        v25 = v_fmuladd32x4(v24, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v24, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v1), (uint128_t)as_u32(v1), 0, 0, 0, 0)));
        v26 = v_fmul32x4(v25, v25);
        v27 = v_fmuladd32x4(v_fmul32x4(v26, v25), v_fmuladd32x4(v26, v_fmuladd32x4(v26, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v25);
        v28 = v23 & u128(0x100000001, 0x100000001);
        v29 = v_fmuladd32x4(v26, v_fmuladd32x4(v26, v_fmuladd32x4(v26, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v30 = v_select32x4(v_eq32x4(v28, 0), v27, v29);
        v31 = v_select32x4(v_sub32x4(0, v28), v27, v29);
        v32 = v_select32x4(v_eq32x4(v_sub32x4(v23, v_eq32x4(v22, v22)) & u128(0x200000002, 0x200000002), 0), v31, v31 ^ u128(0x8000000080000000, 0x8000000080000000));
        v33 = v_select32x4(v_eq32x4(v23 & u128(0x200000002, 0x200000002), 0), v30, v30 ^ u128(0x8000000080000000, 0x8000000080000000));
        v34 = v_shuffle32x4(v10, v10, 2, 0, 5, 7);
        v35 = v_shuffle32x4(v10, v10, 1, 2, 4, 7);
        *(uint128_t *)a4 = v_fmuladd32x4(0, v17, v_fneg32x4(v_fmuladd32x4(0, v_fmuladd32x4(v_fneg32x4(v16), v33, v_fneg32x4(v_fmul32x4(v32, v15))), v_fmuladd32x4(v15, v33, v_fneg32x4(v_fmul32x4(v32, v16))))));
        v36 = *(uint128_t *)v8;
        v37 = v_fmuladd32x4(v_fneg32x4(v35), v_shuffle32x4(v36, v36, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v36, v36, 1, 2, 4, 7), v34));
        v38 = v_shuffle32x4(v_fmul32x4(v37, v37), 0, 0, 1, 2, 7);
        v39 = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
        v40 = v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7));
        v41 = rsqrtps(v40);
        v42 = v_fcmp_olt32x4(0, v40) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v41, v41), v40), u128(0x3f0000003f000000, 0x3f0000003f000000)), v41, v41), v37);
        *(uint128_t *)v4 = v42;
        v43 = v_fmuladd32x4(v_fneg32x4(v34), v_shuffle32x4(v42, v42, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v42, v42, 2, 0, 5, 7), v35));
        v44 = v_shuffle32x4(v_fmul32x4(v43, v43), 0, 0, 1, 2, 7);
        v45 = v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7));
        v46 = v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7));
        v47 = rsqrtps(v46);
        v48 = v_fmul32x4(v43, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v47, v47), v46), u128(0x3f0000003f000000, 0x3f0000003f000000)), v47, v47));
        v4 = a4;
    } else {
        v49 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v10, v10, 2, 0, 5, 7)), v_shuffle32x4(v11, v11, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v11, v11, 2, 0, 5, 7), v_shuffle32x4(v10, v10, 1, 2, 4, 7)));
        v50 = v_shuffle32x4(v_fmul32x4(v49, v49), 0, 0, 1, 2, 7);
        v51 = v_fadd32x4(v_shuffle32x4(v50, v50, 0, 2, 4, 6), v_shuffle32x4(v50, v50, 1, 3, 5, 7));
        v52 = v_fadd32x4(v_shuffle32x4(v51, v51, 0, 2, 4, 6), v_shuffle32x4(v51, v51, 1, 3, 5, 7));
        v53 = rsqrtps(v52);
        v54 = v_fcmp_olt32x4(0, v52) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v53, v53), v52), u128(0x3f0000003f000000, 0x3f0000003f000000)), v53, v53), v49);
        *(uint128_t *)a4 = v54;
        v55 = *(uint128_t *)v2;
        v56 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v54, v54, 2, 0, 5, 7)), v_shuffle32x4(v55, v55, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v54, v54, 1, 2, 4, 7), v_shuffle32x4(v55, v55, 2, 0, 5, 7)));
        v57 = v_shuffle32x4(v_fmul32x4(v56, v56), 0, 0, 1, 2, 7);
        v58 = v_fadd32x4(v_shuffle32x4(v57, v57, 0, 2, 4, 6), v_shuffle32x4(v57, v57, 1, 3, 5, 7));
        v46 = v_fadd32x4(v_shuffle32x4(v58, v58, 0, 2, 4, 6), v_shuffle32x4(v58, v58, 1, 3, 5, 7));
        v59 = rsqrtps(v46);
        v48 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v59, v59), v46), u128(0x3f0000003f000000, 0x3f0000003f000000)), v59, v59), v56);
    }
    *(uint128_t *)v4 = v_fcmp_olt32x4(0, v46) & v48;
    return;
}

void sub_145138af0(struct s_145138af0_0 *a1, struct s_145138af0_1 *a2, struct s_145138af0_2 *a3, struct s_145138af0_3 *a4, uint64_t a5, uint64_t a6, uint32_t a7)
{
    uint32_t v1;
    struct s_145138af0_35 *v2;
    void *v3;
    float v4, v6, v10, v12, v14, v15, v20, v21, v23, v25, v26, v27, v28, v31, v32, v33;
    uint128_t v5, v8, v13, v16, v18, v22, v24;
    int32_t v7;
    uint64_t v9, v11;
    uint8_t v17, v19;
    bool v29, v30;

    v1 = a7;
    v2 = (struct s_145138af0_35 *)a5;
    v3 = (void *)a6;
    if (a4->f0x8_64 == 0) {
        return;
    }
    if (a4->f0x10_64 == 0) {
        return;
    }
    v4 = *(float_u *)v3;
    if (__builtin_expect(!!(a3->f0x34_8 == 1), 0)) {
        sub_1424f9f10(a4, v3);
    } else if (a3->f0x35_8 != 1) {
        if ((int32_t)a3->f0x4c_32 >= 1) {
            sub_1424fa320(((struct s_140a13cf0_32 *)(a2)), a3, a4, v3);
        }
    } else {
        if (v2 != NULL) {
            v5 = v2->f0xe4_32;
        } else {
            v5 = 0x3f800000;
        }
        sub_145138fe0(a4, v5, v3, v1);
    }
    v6 = a4->f0x4c_f32;
    if (v6 > 0.0f) {
        *(float_u *)v3 = f32_fma(f32_fma(v6, *(float_u *)(a4->f0x10_64 + 56), 1.0f - v6), *(float_u *)v3 - v4, v4);
    }
    v7 = a1->f0x64_32;
    if (v7 < 1) {
        v8 = 0;
    } else {
        v9 = 0;
        v10 = 0.0f;
        v8 = 0;
        do {
            v11 = v9 << 3;
            if ((*(uint8_t *)(*(uint64_u *)(((char *)((void *)a1)) + v11 + 744) + 4504) & 8) != 0) {
                v10 = v10 + 1.0f;
                v8 = insert128(v8, as_u32(as_f32((uint32_t)v8) + *(float_u *)(*(uint64_u *)(((char *)((void *)a2)) + v11 + 4544) + 180)), 0, 32);
            }
            v9 = v9 + 1;
        } while ((uint64_t)v7 != v9);
        v12 = as_f32((uint32_t)v8) / v10;
        v13 = insert128(v8, as_u32(v12), 0, 32);
        if (v2 == NULL && v10 > 0.0f) {
            v14 = v12 * 6.6666665f;
            v15 = f32_fma(as_f32((uint32_t)v_select32x4(insert128(v8, (uint32_t)-(int32_t)(v14 < 0.0f), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), insert128(0x3f800000, as_u32(f32_fma(f32_min_x86(1.0f, v14), -0.100000024f, 1.0f)), 0, 32))), *(float_u *)v3 - v4, v4);
            *(float_u *)v3 = v15;
            v16 = (uint128_t)as_u32(v15);
            v17 = 0;
            v18 = 0;
            v19 = 1;
            goto L_b20;
        }
        if (__builtin_expect(!!(v10 > 0.0f), 0)) {
            v8 = v13;
        }
    }
    v20 = as_f32((uint32_t)v8) * 6.6666665f;
    v21 = f32_fma(as_f32((uint32_t)v_select32x4(insert128(v8, (uint32_t)-(int32_t)(v20 < 0.0f), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), insert128(0x3f800000, as_u32(f32_fma(f32_min_x86(1.0f, v20), -0.100000024f, 1.0f)), 0, 32))), *(float_u *)v3 - v4, v4);
    *(float_u *)v3 = v21;
    if (v2 == NULL) {
        v16 = (uint128_t)as_u32(v21);
        v17 = 0;
        v18 = 0;
        v19 = 1;
    } else {
        v16 = (uint128_t)as_u32(v21);
        v17 = v2->f0xf3_8;
        v18 = v2->f0xe0_32;
        v19 = 0;
    }
L_b20:
    ((uint128_t (*)(FD_ANYARGS))sub_145138df0)(a3, a4, v18, v16, v4, v17,   &v22);
    v23 = as_f32((uint32_t)v22) * a4->f0x48_f32;
    v24 = insert128(v22, as_u32(v23), 0, 32);
    v25 = a2->f0x340_f32;
    v26 = as_f32((uint32_t)(v24 ^ u128(0x8000000080000000, 0x8000000080000000)));
    v27 = as_f32((uint32_t)v16) - (v4 + v25);
    v28 = v27;
    v29 = !(v26 > v27);
    v30 = !(v27 > v23);
    if (v19 == 0 || v27 > v23 || v26 > v27) {
        if (!v30) {
            v28 = as_f32((uint32_t)v24);
        }
        if (__builtin_expect(!!(!v29), 0)) {
            v28 = v26;
        }
        v31 = v28 + v25;
        v32 = v31 + v4;
        a2->f0x340_f32 = v31;
        *(float_u *)v3 = v32;
        if (v19 == 0) {
            if (((a4->f0x10_64 == 0) | (a4->f0x8_64 == 0)) == 0) {
                v2->f0xe4_f32 = f32_max_x86(v2->f0xe4_f32, as_f32(as_u32(v32) & 0x7fffffff));
            }
            return;
        }
    } else {
        v33 = v27 + v25;
        a2->f0x340_f32 = v33;
        *(float_u *)v3 = v33 + v4;
    }
    return;
}

uint128_t sub_145138df0(struct s_145138df0_0 *a1, struct s_145138df0_1 *a2, uint128_t a3, uint128_t a4, uint32_t a5, uint8_t a6)
{
    float v1, v3, v4, v5, v6, v15, v16, v17;
    uint128_t v2, v7, v9, v11, v12, v14, v18;
    struct s_145138df0_32 *v8;
    uint8_t v10;
    bool v13;

    v1 = as_f32(a5);
    if (a6 != 0) {
        a3 = 0;
    } else {
        if (as_f32((uint32_t)a3) > 0.0f) {
            v2 = a3;
        } else {
            v3 = a1->f0x10_f32;
            v4 = a1->f0xc_f32;
            v2 = v_select32x4((uint128_t)(uint32_t)-(int32_t)!(0.0f <= v4), u128(0x4120000041200000, 0x4120000041200000), (uint128_t)as_u32(v4));
            if (!(v3 >= 0.0f)) {
                a3 = 0x40a00000;
            } else {
                a3 = (uint128_t)as_u32(v3);
            }
        }
        v5 = a2->f0x44_f32;
        if (v5 > 0.0f) {
            v2 = insert128(v2, as_u32(f32_fma(v5, 20.0f - as_f32((uint32_t)v2), as_f32((uint32_t)v2))), 0, 32);
            a3 = insert128(a3, as_u32(f32_fma(v5, 15.0f - as_f32((uint32_t)a3), as_f32((uint32_t)a3))), 0, 32);
        }
        v6 = a2->f0x3c_f32;
        if (!(v6 > 1.0f)) {
            if (v6 > 0.0f) {
                a3 = insert128(a3, as_u32(f32_fma(v6, as_f32((uint32_t)a3) - as_f32((uint32_t)v2), as_f32((uint32_t)v2))), 0, 32);
            } else {
                a3 = v2;
            }
        }
        v7 = a2->f0x30_32;
        v8 = (struct s_145138df0_32 *)a2->f0x10_64;
        v9 = v7 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        v10 = (uint32_t)v_fcmp_olt32x4(0x3f800000, v9) & (uint32_t)v_fcmp_olt32x4(v7, 0);
        v11 = v_shuffle32x4(a4, (uint128_t)as_u32(v1), 0, 4, 2, 3);
        v12 = v_fmax_x86_32x4(v11 ^ u128(0x8000000080000000, 0x8000000080000000), v11);
        v13 = as_f32((uint32_t)v_shuffle32x4(v12, v12, 1, 1, 3, 3)) > as_f32((uint32_t)v12);
        if (__builtin_expect(!!(0.0f > v1 * as_f32((uint32_t)a4) || v13), 0)) {
            if (v8 == NULL) {
                a3 = insert128(a3, as_u32(as_f32((uint32_t)a3) * a1->f0x1c_f32), 0, 32);
            } else {
                if ((v10 & 1) != 0) {
                    v14 = v8->f0x20_32;
                } else {
                    v14 = v8->f0x18_32;
                }
                if (!(as_f32((uint32_t)v14) >= 0.0f)) {
                    a3 = insert128(a3, as_u32(as_f32((uint32_t)a3) * a1->f0x1c_f32), 0, 32);
                } else {
                    a3 = insert128(v14, as_u32(as_f32((uint32_t)v14) * as_f32((uint32_t)a3)), 0, 32);
                }
            }
        } else if (v8 != NULL) {
            v15 = as_f32((uint32_t)a3) * *(float_u *)(((char *)((void *)v8)) + ((uint64_t)((uint32_t)v10 & 1) << 3) + 20);
            if ((v8->f0x208_8 & 0x20) != 0) {
                a3 = insert128(a3, as_u32(v15 * a1->f0x2c_f32), 0, 32);
            } else {
                a3 = insert128(a3, as_u32(v15), 0, 32);
            }
        }
        v16 = a1->f0x18_f32;
        if (!(v16 >= as_f32((uint32_t)v9))) {
            return a3;
        }
        v17 = a1->f0x14_f32;
        if (!(v16 >= 1e-6f)) {
            v18 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v16 <= as_f32((uint32_t)v9)), u128(0x3f8000003f800000, 0x3f8000003f800000), (uint128_t)as_u32(v17));
        } else {
            v18 = insert128(0x3f800000, as_u32(f32_fma(f32_min_x86(1.0f, as_f32((uint32_t)v9) / v16), 1.0f - v17, v17)), 0, 32);
        }
        a3 = insert128(v18, as_u32(as_f32((uint32_t)v18) * as_f32((uint32_t)a3)), 0, 32);
    }
    return a3;
}

void sub_145138fe0(struct s_145138fe0_0 *a1, float a2, void *a3, uint128_t a4)
{
    float v1, v3, v4, v7, v8, v9, v10, v11, v12, v13, v14, v15, v17, v20, v23, v24, v26, v27, v30, v31;
    struct s_145138fe0_32 *v2;
    uint128_t v5, v6, v16, v18, v19, v21, v25, v28, v29, v32;
    bool v22;

    v1 = a1->f0x40_f32;
    if (v1 == 0.0f) {
        return;
    }
    v2 = (struct s_145138fe0_32 *)a1->f0x10_64;
    if ((v2->f0x208_8 & 0x20) != 0) {
        return;
    }
    v3 = a1->f0x30_f32;
    if (0.0f > v3) {
        return;
    }
    v4 = v1 * *(float_u *)a3;
    v5 = (uint128_t)as_u32(v3) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v6 = atan2f(as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f == v3), u128(0x8000000080000000, 0x8000000080000000), 0xbf800000)) * a1->f0x34_f32, v5);
    v7 = v2->f0x44_f32;
    v8 = f32_fma(as_f32((uint32_t)v5), 0.6666667f, -0.33333334f);
    v9 = v2->f0x48_f32;
    v10 = v9 - v7;
    v11 = v2->f0x4c_f32;
    v12 = as_f32((uint32_t)v6) * as_f32((uint32_t)~(int32_t)-(int32_t)(v8 < 0.0f) & as_u32(f32_min_x86(1.0f, v8)));
    v13 = as_f32((uint32_t)v6 & 0x7fffffff) * 57.295776f;
    if (!(v10 >= 1e-6f)) {
        v14 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v9 <= v13), u128(0x3f8000003f800000, 0x3f8000003f800000), (uint128_t)as_u32(v11)));
    } else {
        v15 = (v13 - v7) / v10;
        v14 = f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v15 < 0.0f) & as_u32(f32_min_x86(1.0f, v15))), 1.0f - v11, v11);
    }
    if (v4 * v12 > 0.0f) {
        v16 = v_select32x4((uint128_t)(uint32_t)-(int32_t)!(v2->f0x40_f32 <= as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v4 < 0.0f), 0xbf800000, ~(uint128_t)(uint32_t)-(int32_t)(v4 == 0.0f) & 0x3f800000)) * a1->f0x38_f32), (uint128_t)as_u32(v11), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v17 = f32_max_x86(as_f32((uint32_t)v16), v14);
        v18 = insert128(v16, as_u32(v17), 0, 32);
        v19 = v_select32x4(insert128(v6, (uint32_t)-(int32_t)(v12 < 0.0f), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000), ~insert128(v6, (uint32_t)-(int32_t)(v12 == 0.0f), 0, 32) & 0x3f800000);
        v20 = f32_fma(f32_max_x86(0.0f, as_f32(as_u32(v12) & 0x7fffffff) - v1 * a2), as_f32((uint32_t)v19), v4);
        v21 = insert128(v19, as_u32(v20), 0, 32);
        v22 = 1e-6f > f32_max_x86(as_f32(as_u32(v4) ^ 0x80000000), v4);
        if (__builtin_expect(!!(!v22), 0)) {
            if (__builtin_expect(!!(f32_lessgreater(as_f32((uint32_t)a4), 0.0f) || f32_unordered(as_f32((uint32_t)a4), 0.0f)), 0)) {
                v23 = f32_min_x86(as_f32(as_u32(as_f32((uint32_t)a4) - v4) & 0x7fffffff), as_f32(as_u32(v12 * v2->f0x3c_f32) & 0x7fffffff));
                v24 = as_f32((uint32_t)v_select32x4(insert128(a4, (uint32_t)-(int32_t)(as_f32((uint32_t)a4) < 0.0f), 0, 32), v18 ^ u128(0x8000000080000000, 0x8000000080000000), v18));
                v21 = insert128(v19, as_u32(f32_fma(v23, v24, v20)), 0, 32);
                v25 = (uint128_t)as_u32(v1) ^ u128(0x8000000080000000, 0x8000000080000000);
                *(float_u *)a3 = as_f32((uint32_t)v_select32x4(insert128(v21, (uint32_t)-(int32_t)(as_f32((uint32_t)v21) < as_f32((uint32_t)v25)), 0, 32), v25, (uint128_t)as_u32(f32_min_x86(v1, as_f32((uint32_t)v21))))) / v1;
                return;
            }
        }
        if (!v22) {
            v23 = f32_min_x86(as_f32(as_u32(as_f32((uint32_t)a4) - v4) & 0x7fffffff), as_f32(as_u32(v12 * v2->f0x3c_f32) & 0x7fffffff));
            v24 = v17 * as_f32((uint32_t)v_select32x4(insert128(a4, (uint32_t)-(int32_t)(as_f32((uint32_t)a4) < 0.0f), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000), ~insert128(a4, (uint32_t)-(int32_t)(as_f32((uint32_t)a4) == 0.0f), 0, 32) & 0x3f800000));
            v21 = insert128(v19, as_u32(f32_fma(v23, v24, v20)), 0, 32);
        }
    } else {
        v26 = v2->f0x30_f32;
        v27 = v2->f0x34_f32;
        v28 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v26 != -1.0f), (uint128_t)as_u32(v26), u128(0x3e860a923e860a92, 0x3e860a923e860a92));
        v29 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v27 != -1.0f), (uint128_t)as_u32(v27), v28);
        v30 = f32_fma(as_f32((uint32_t)a4 & 0x7fffffff), 1.0526316f, -0.052631583f);
        v31 = f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v30 < 0.0f) & as_u32(f32_min_x86(1.0f, v30))), as_f32((uint32_t)v29) - as_f32((uint32_t)v28), as_f32((uint32_t)v28));
        v32 = insert128(v29, as_u32(v31), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000);
        v21 = (uint128_t)as_u32(v4 + as_f32((uint32_t)v_select32x4(insert128(v6, (uint32_t)-(int32_t)(v12 < as_f32((uint32_t)v32)), 0, 32), v32, insert128(v29, as_u32(f32_min_x86(v31, v12)), 0, 32))));
    }
    v25 = (uint128_t)as_u32(v1) ^ u128(0x8000000080000000, 0x8000000080000000);
    *(float_u *)a3 = as_f32((uint32_t)v_select32x4(insert128(v21, (uint32_t)-(int32_t)(as_f32((uint32_t)v21) < as_f32((uint32_t)v25)), 0, 32), v25, (uint128_t)as_u32(f32_min_x86(v1, as_f32((uint32_t)v21))))) / v1;
    return;
}

uint128_t sub_145139360(struct s_145139360_0 *a1, void *a2)
{
    struct s_145139360_32 *v1, *v7;
    uint128_t v2, v4, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24,
        v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v36, v37, v38;
    uint32_t v3;
    struct s_140270d20_0 *v5;
    uint64_t v6;
    float v35;
    uint128_t local_98;

    v1 = (struct s_145139360_32 *)a1->f0x1160_64;
    v2 = *(uint128_t *)a2;
    v3 = v1->f0x9c_32;
    if ((uint8_t)sub_144dc3fc0(v3) != 0) {
        v4 = 0;
    } else {
        if (__builtin_expect(!!((a1->f0x1194_8 & 8) != 0), 0)) {
            v5 = (struct s_140270d20_0 *)VCALL(v1, 18)(v1);
            v6 = sub_144f53320(((char *)((void *)a1)) + 3072, 2);
            sub_140270d20(v5, &local_98, (uint32_t)v6);
            v7 = (struct s_145139360_32 *)a1->f0x1160_64;
            v8 = v_fmul32x4(u128(0x3fb504f33fb504f3, 0x3fb504f33fb504f3), local_98);
            v9 = v_fmul32x4(v8, v8);
            v10 = v_shuffle32x4(v8, v8, 3, 3, 7, 7);
            v11 = v_fmuladd32x4(v8, v10, v_fmul32x4(v_shuffle32x4(v8, v8, 1, 0, 4, 4), v_shuffle32x4(v8, v8, 2, 2, 5, 5)) ^ u128(0x8000000000000000, 0x8000000000000000));
            v12 = (uint32_t)v8;
            v13 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmin_x86_32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmul32x4(v11, v11)));
            v14 = rsqrtps(v13);
            v15 = v_fcmp_olt32x4(u128(0x3f7fffef3f7fffef, 0x3f7fffef3f7fffef), v_shuffle32x4(v11, v11, 1, 1, 5, 5) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
            v16 = v_shuffle32x4(0, v15, 4, 1, 2, 3);
            v17 = v_select32x4(v16, v10, v_shuffle32x4(v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(v9, v_shuffle32x4(v9, v9, 1, 1, 5, 5))), v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v13) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v14, v14), v13), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v14, v14), v13), 0, 5, 2, 3));
            v18 = v_select32x4(v16, v_shuffle32x4(v12, v12, 0, 0, 0, 0), v11);
            v19 = rcpps(v17);
            v20 = v17 ^ u128(0x8000000080000000, 0x8000000080000000);
            v21 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v17, v19, u128(0xbf800000bf800000, 0xbf800000bf800000))), v19, v19), v18);
            v22 = rcpps(v21);
            v23 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v21 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
            v24 = v_select32x4(v23, v_fmuladd32x4(v_fmuladd32x4(v21, v22, u128(0xbf800000bf800000, 0xbf800000bf800000)), v22, v_fneg32x4(v22)), v21);
            v25 = v_fmul32x4(v24, v24);
            v26 = v_fmul32x4(v25, v25);
            v27 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v26, v26), v24), v_fmuladd32x4(v25, v_fmuladd32x4(v25, v_fmuladd32x4(v25, v_fmuladd32x4(v25, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v25, v24), v_fmuladd32x4(v25, v_fmuladd32x4(v25, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v23 & ((v21 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v24)));
            v28 = v_fmul32x4(v_select32x4(v_fcmp_oeq32x4(v17, v20), v_select32x4(v_fcmp_olt32x4(0, v18), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v17, v20), v_fadd32x4(v27, v_select32x4(v_fcmp_olt32x4(v18, 0), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v27)), ~v15 & u128(0x3f8000003f800000, 0x3f8000003f800000));
            ((uint64_t (*)(FD_ANYARGS))sub_144fe3520)(v7->f0x9c_32, v7->f0xfa_8,   &v29);
            v30 = v29 ^ u128(0x8000000080000000, 0x8000000080000000);
            v31 = v_shuffle64x2(v28, v28, 1, 2);
            v32 = insert128(v29, as_u32(f32_min_x86(as_f32((uint32_t)v29), as_f32((uint32_t)v31))), 0, 32);
            v33 = insert128(v31, (uint32_t)-(int32_t)(as_f32((uint32_t)v31) < as_f32((uint32_t)v30)), 0, 32);
        } else {
            v34 = v_fmul32x4(v2, v2);
            v35 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7)));
            if (__builtin_expect(!!(0.1f >= f32_max_x86(as_f32(as_u32(v35) ^ 0x80000000), v35)), 1)) {
                return a1->f0x12c4_32;
            }
            v36 = v_shuffle32x4(v2, v2, 1, 1, 3, 3);
            v37 = atan2f(v2 ^ u128(0x8000000080000000, 0x8000000080000000), f32_max_x86(as_f32((uint32_t)(v36 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v36)));
            ((uint64_t (*)(FD_ANYARGS))sub_144fe3520)(v3, v1->f0xfa_8,   &v38);
            v30 = v38 ^ u128(0x8000000080000000, 0x8000000080000000);
            v32 = insert128(v38, as_u32(f32_min_x86(as_f32((uint32_t)v38), as_f32((uint32_t)v37))), 0, 32);
            v33 = insert128(v37, (uint32_t)-(int32_t)(as_f32((uint32_t)v37) < as_f32((uint32_t)v30)), 0, 32);
        }
        v4 = v_select32x4(v33, v30, v32);
    }
    return v4;
}

void sub_1451396f0(struct s_1451396f0_0 *a1, void *a2, float a3)
{
    struct s_1451396f0_32 *v1;
    struct s_1451396f0_33 *v2;
    int32_t v3, v20;
    uint64_t v4, v7, v8, v9, v33, v54, v56, v58, v65, v70, v72;
    struct s_1451396f0_34 *v5;
    void *v6, *v12, *v18, *v26, *v27, *v35, *v59, *v60, *v63, *v66, *v77;
    struct s_1451396f0_35 *v10;
    struct s_1451396f0_36 *v11;
    struct s_14513a230_2 *v13;
    float v14, v17, v19, v23, v34, v40, v42, v45, v46, v48, v62, v64, v68, v69, v71, v73, v75, v76, v78,
        v79, v80;
    uint128_t v15, v16, v28, v29, v30, v36, v37, v38, v39, v44, v49, v50, v52, v53;
    struct s_1451396f0_38 *v21;
    int64_t v22, v24, v31;
    struct s_1451396f0_39 *v25, *v55, *v61;
    uint32_t v32;
    struct s_1451396f0_41 *v41;
    struct s_1451396f0_42 *v43;
    uint8_t v47;
    bool v51;
    struct s_1451396f0_43 *v57;
    struct s_1451396f0_44 *v67;
    struct s_1451396f0_45 *v74;
    uint8_t local_1d8[80];
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint32_t local_148;

    v1 = (struct s_1451396f0_32 *)a1->f0x8_64;
    v2 = (struct s_1451396f0_33 *)v1->f0x10_64;
    if (!(v2->f0x110_f32 >= 0.0f) || v2->f0x116_8 == 1) {
        if ((v2->f0x11_8 & 0x20) != 0) {
            return;
        }
        *(ptr_u *)&local_1d8[48] = a1;
        v3 = v1->f0x64_32;
        *(ptr_u *)&local_1d8[56] = a2;
        if (__builtin_expect(!!(v3 < 1), 0)) {
            v4 = v3;
        } else {
            v5 = ((struct s_140001830_35 *)(*(ptr_u *)&local_1d8[48]));
            *(uint64_u *)&local_1d8[64] = v3;
            *(uint64_u *)&local_1d8[72] = v5->f0x10_64;
            v6 = *(ptr_u *)&local_1d8[72];
            v7 = 0;
            v8 = 0;
            v9 = 4472;
            do {
                v10 = ((struct s_1402c2770_0 *)(*(ptr_u *)(((char *)((void *)v1)) + (v7 << 3) + 744)));
                v11 = (struct s_1451396f0_36 *)sub_144ebd270(v1, v6, (uint32_t)v7);
                local_148 = 0;
                v12 = ((char *)((void *)v1)) + v8;
                v13 = (struct s_14513a230_2 *)v10->f0x1180_64;
                local_158 = *(uint128_t *)(((char *)((void *)v10)) + 2464);
                sub_14513a230(((void *)(*(uint64_u *)&local_1d8[56])), &local_158, v13, ((struct s_1400b2080_32 *)(((char *)(v12)) + 1104)), ((uint64_t)(&local_148)));
                v14 = as_f32(local_148);
                v15 = *(uint128_t *)(((char *)(v12)) + 1136);
                v16 = *(uint128_t *)(((char *)((void *)v1)) + (v9 << 1));
                local_178 = *(uint128_t *)v11->f0x0_64;
                local_168 = v15;
                local_188 = v16;
                v17 = as_f32((uint32_t)sub_145139e50(v10, v14, &local_168, &local_178, ((uint64_t)(&local_188))));
                v18 = ((char *)(v6)) + (v7 << 2);
                *(float_u *)(((char *)(v18)) + 5072) = v17;
                v19 = v14 - v17;
                v4 = *(uint64_u *)&local_1d8[64];
                *(uint32_u *)(((char *)(v18)) + 4984) = ~(uint128_t)(uint32_t)-(int32_t)(v19 < 0.0f) & (uint128_t)as_u32(f32_min_x86(*(float_u *)(v11->f0x8_64 + 48), v19));
                v7 = v7 + 1;
                v8 = v8 + 80;
                v9 = v9 + 8;
            } while (v4 != v7);
        }
        v20 = v1->f0x60_32;
        if (v20 < 1) {
            v21 = ((struct s_14026f7a0_0 *)(*(ptr_u *)&local_1d8[48]));
            v22 = (uint32_t)v20;
        } else {
            v21 = ((struct s_14026f7a0_0 *)(*(ptr_u *)&local_1d8[48]));
            v23 = 1.0f / a3;
            v24 = 0;
            v25 = (struct s_1451396f0_39 *)v21->f0x10_64;
            do {
                v26 = ((char *)((void *)v25)) + v24 * 40;
                v27 = ((char *)(v26)) + 848;
                if ((int32_t)v1->f0x64_32 < 1) {
                    v28 = 0;
                    v29 = 0;
                    v30 = 0;
                } else {
                    v31 = 0;
                    v28 = 0;
                    v32 = 0;
                    v30 = 0;
                    v29 = 0;
                    do {
                        v33 = v31 << 2;
                        if ((uint64_t)v24 != *(uint32_u *)(((char *)((void *)v1)) + v33 + 920)) goto continue_b10;
                        *(uint32_u *)(local_1d8 + v33 + 144) = (uint32_t)sub_14513a3a0(v21, ((struct s_14513a3a0_1 *)(v27)), (uint32_t)v31);
                        v25 = (struct s_1451396f0_39 *)v21->f0x10_64;
                        v34 = *(float_u *)(((char *)((void *)v25)) + v33 + 4984);
                        if (v34 > as_f32((uint32_t)v28)) {
                            v28 = ~(uint128_t)(uint32_t)-(int32_t)(v34 < 0.0f) & (uint128_t)as_u32(f32_min_x86(*(float_u *)(*(uint64_u *)(((char *)(v26)) + 856) + 48), v34));
                        }
                        v1 = (struct s_1451396f0_32 *)v21->f0x8_64;
                        v35 = *(ptr_u *)(((char *)((void *)v1)) + (v31 << 3) + 744);
                        v32 = as_u32(as_f32(v32) + 1.0f);
                        v30 = v_fadd32x4(v30, *(uint128_u *)(((char *)(v35)) + 176));
                        v29 = v_fadd32x4(v29, *(uint128_u *)(((char *)(v35)) + 560));
                    continue_b10:
                        v31 = v31 + 1;
                    } while (v31 < (int32_t)v1->f0x64_32);
                    if (as_f32(v32) != 0.0f) {
                        v36 = v32;
                        v37 = v_shuffle32x4(v36, v36, 0, 0, 0, 0);
                        v38 = rcpps(v37);
                        v39 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v38, v37, u128(0xbf800000bf800000, 0xbf800000bf800000))), v38, v38);
                        v29 = v_fmul32x4(v29, v39);
                        v30 = v_fmul32x4(v30, v39);
                    }
                }
                if (__builtin_expect(!!(*(float_u *)(v1->f0x10_64 + 272) >= 0.0f), 0)) {
                    v40 = as_f32((uint32_t)v28);
                    goto continue_b22;
                }
                v41 = ((struct s_1451396f0_41 *)(*(ptr_u *)(((char *)(v26)) + 856)));
                v42 = *(float_u *)(((char *)(v26)) + 868);
                v43 = (struct s_1451396f0_42 *)v41->f0x8_64;
                v44 = sub_145139d50(v43->f0xa4_32, v43->f0xa8_32, v42 / v41->f0x30_f32);
                v45 = as_f32((uint32_t)v28) - v42;
                v46 = as_f32((uint32_t)v44) * as_f32(as_u32(a3) ^ 0x80000000);
                v47 = (uint8_t)movemask32x4(v_fcmp_oeq32x4(v29, 0)) & 7;
                v48 = v23 * v45;
                if (!(v45 > v46) || v47 == 7 || !(as_f32((uint32_t)v44) >= 0.0f)) {
                    if (!(as_f32((uint32_t)v44) >= 0.0f) || !(0.0f > v48)) {
                        v40 = as_f32((uint32_t)v28);
                        goto continue_b22;
                    }
                    v49 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v30, v29), *(uint128_u *)(((char *)((void *)v25)) + 576)), 0, 0, 1, 2, 7);
                    v50 = v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7));
                    if (!(0.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v50, v50, 0, 2, 4, 6), v_shuffle32x4(v50, v50, 1, 3, 5, 7)))) && v47 != 7) {
                        v51 = f32_unordered(as_f32((uint32_t)v28), 0.0f);
                        if (f32_lessgreater(as_f32((uint32_t)v28), 0.0f) || v51) {
                            v40 = as_f32((uint32_t)v28);
                            goto continue_b22;
                        }
                    }
                    v40 = v42 + f32_max_x86(v45, v46);
                } else {
                    if (!(0.0f > v48)) {
                        v40 = as_f32((uint32_t)v28);
                        goto continue_b22;
                    }
                    v52 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v30, v29), *(uint128_u *)(((char *)((void *)v25)) + 576)), 0, 0, 1, 2, 7);
                    v53 = v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7));
                    if (((uint8_t)(v_fcmp_olt32x4(v_fadd32x4(v_shuffle32x4(v53, v53, 0, 2, 4, 6), v_shuffle32x4(v53, v53, 1, 3, 5, 7)), 0) | v_fcmp_oeq32x4(v28, 0)) & 1) == 0) {
                        v40 = as_f32((uint32_t)v28);
                    } else {
                        v40 = v42 + v45;
                    }
                }
            continue_b22:
                *(float_u *)(((char *)(v26)) + 868) = v40;
                v24 = v24 + 1;
                v22 = (int32_t)v1->f0x60_32;
            } while (v24 < v22);
            v4 = v1->f0x64_32;
        }
        v54 = (uint32_t)v4;
        *(uint64_u *)&local_1d8[64] = v4;
        if ((int32_t)v4 >= 1) {
            v55 = (struct s_1451396f0_39 *)v21->f0x10_64;
            v56 = 0;
            do {
                v57 = (struct s_1451396f0_43 *)sub_144ebd270(v1, v55, (uint32_t)v56);
                v58 = v56 << 2;
                v59 = ((char *)((void *)v55)) + v58;
                v60 = ((char *)(v59)) + 5072;
                *(float_u *)v60 = f32_max_x86(0.0f, *(float_u *)(((char *)(v59)) + 4984) - v57->f0x14_f32 + *(float_u *)v60);
                *(uint8_t *)(((char *)((void *)v55)) + v56 + 5160) = (uint8_t)sub_145139d90(((void *)(v21->f0x8_64)), v55, v57->f0x14_32, (uint32_t)v56, *(uint32_u *)(local_1d8 + v58 + 144));
                v56 = v56 + 1;
            } while (v54 != v56);
        }
        if ((int32_t)v22 < 1) {
            return;
        }
        v61 = (struct s_1451396f0_39 *)v21->f0x10_64;
        v62 = *(float_u *)(v1->f0x10_64 + 272);
        v63 = ((char *)((void *)v61)) + 848;
        *(uint64_u *)&local_1d8[56] = (uint32_t)v22;
        v64 = 1.0f / a3;
        v65 = 0;
        do {
            v66 = ((char *)(v63)) + v65 * 40;
            v67 = ((struct s_1451396f0_44 *)(*(ptr_u *)(((char *)(v66)) + 8)));
            if (*(int32_u *)&local_1d8[64] < 1) {
                v68 = 0.0f;
                v69 = 0.0f;
            } else {
                v70 = 0;
                v71 = 0.0f;
                v68 = 0.0f;
                do {
                    v72 = v70 << 2;
                    if (v65 != *(uint32_u *)(((char *)((void *)v1)) + v72 + 920)) goto continue_b34;
                    v73 = *(float_u *)(((char *)((void *)v61)) + v72 + 5072);
                    if (v73 > 0.0f) {
                        v71 = v71 + as_f32((uint32_t)sub_145139df0(((struct s_145139df0_0 *)(*(uint64_u *)(((char *)((void *)v1)) + (v70 << 3) + 744))), v73));
                    }
                    v74 = ((struct s_140596da0_35 *)(*(ptr_u *)(((char *)((void *)v61)) + (v70 << 3) + 4544)));
                    v75 = v74->f0xc_f32;
                    if (v75 >= 0.0f) {
                        v68 = f32_min_x86(v75 - v74->f0x4_f32, v68);
                    }
                continue_b34:
                    v70 = v70 + 1;
                } while (v54 != v70);
                v69 = v71;
            }
            v76 = *(float_u *)(((char *)(v66)) + 20);
            v77 = ((char *)(v66)) + 16;
            v78 = *(float_u *)v77;
            v79 = v68 + v76 + f32_min_x86(v69, f32_max_x86(0.0f, v67->f0x30_f32 - v76));
            *(float_u *)v77 = v79;
            if (v62 >= 0.0f && v61->f0x330_8 != 1) {
                v80 = 0.0f;
            } else {
                v80 = (v79 - v78) * v64;
            }
            v65 = v65 + 1;
            v67->f0x70_32 = as_u32(v80);
        } while (v65 != *(uint64_u *)&local_1d8[56]);
    }
    return;
}

float sub_145139d50(float a1, float a2, float a3)
{
    float v1;

    if (__builtin_expect(!!(a3 > 1.0f || 0.0f > a3), 0)) {
        v1 = as_f32((uint32_t)-(int32_t)!(a3 < 0.0f) & as_u32(f32_min_x86(1.0f, a3)));
    } else {
        v1 = a3;
    }
    return f32_fma(v1, a2 - a1, a1);
}

uint64_t sub_145139d90(void *a1, void *a2, float a3, int32_t a4, uint32_t a5)
{
    float v1, v4;
    uint64_t v2;
    void *v3;
    uint32_t v5;

    v1 = as_f32(a5);
    v2 = a4;
    v3 = ((char *)(a2)) + (v2 << 2);
    v4 = *(float_u *)(((char *)(v3)) + 4984);
    if (v4 != 0.0f) {
        if (__builtin_expect(!!(v4 + v1 + *(float_u *)(((char *)(v3)) + 5072) >= a3), 1)) {
            v5 = movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)(((char *)(a1)) + v2 * 80 + 1136)));
            return ((uint64_t)v5 & 0xffffffffffffff00) | (uint8_t)((~(uint8_t)v5 & 7) != 0);
        }
    }
    return 0;
}

float sub_145139df0(struct s_145139df0_0 *a1, float a2)
{
    uint128_t v1;
    struct s_145139df0_32 *v2;
    float v3;

    v1 = sub_14513a0e0(((struct s_1402c2770_0 *)(a1)));
    v2 = (struct s_145139df0_32 *)a1->f0x1178_64;
    if (v2 != NULL) {
        v3 = v2->f0x18_f32;
        if (v3 >= 0.0f) {
            return v3 * f32_max_x86(0.0f, a2 - as_f32((uint32_t)v1));
        }
    }
    return *(float_u *)(a1->f0x1170_64 + 300) * f32_max_x86(0.0f, a2 - as_f32((uint32_t)v1));
}

float sub_145139e50(struct s_145139e50_0 *a1, float a2, void *a3, void *a4, uint64_t a5)
{
    uint128_t v1, v2, v5, v6, v7, v8, v11, v12, v21, v22, v25, v26;
    struct s_145139e50_32 *v3;
    float v4, v9, v10, v14, v15, v16, v17, v19, v20, v23, v24, v28, v29;
    struct s_145139e50_34 *v13, *v27;
    uint32_t v18;

    v1 = *(uint128_t *)a3;
    v2 = *(uint128_t *)a5;
    v3 = (struct s_145139e50_32 *)a1->f0x1178_64;
    if (v3 == NULL) {
        v4 = *(float_u *)(a1->f0x1170_64 + 296);
    } else {
        v4 = v3->f0x14_f32;
        if (!(v4 >= 0.0f)) {
            v4 = *(float_u *)(a1->f0x1170_64 + 296);
        }
    }
    v5 = *(uint128_t *)a4;
    v6 = v_shuffle32x4(v_fmul32x4(v1, v2), 0, 0, 1, 2, 7);
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v9 = as_f32((uint32_t)v8) * v4;
    v10 = 1.0f - v9;
    v11 = insert128(0x3f800000, as_u32(v10), 0, 32);
    if (__builtin_expect(!!(!(v9 > 1.0f)), 0)) {
        if (!(0.0f > v9)) {
            v12 = sub_14513a0e0(a1);
            v13 = (struct s_145139e50_34 *)a1->f0x1180_64;
            v14 = v10 * as_f32((uint32_t)v12);
            v15 = v14 + v13->f0x3c_f32;
            if (a2 >= v15) {
                v16 = f32_max_x86(v14, as_f32((uint32_t)sub_14513a1b0(a1)));
                v17 = (a2 - v15) / (v13->f0x30_f32 - v15 + v16);
                v18 = -(int32_t)(v17 < 0.0f);
                v19 = f32_min_x86(1.0f, v17);
                v20 = f32_fma(as_f32(~v18 & as_u32(v19)), v16 - v14, v14);
                v21 = v_shuffle32x4(v_fmul32x4(v5, v1), 0, 0, 1, 2, 7);
                v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
                v23 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7)));
                if (0.0f > v23) {
                    v23 = 0.0f;
                }
                return f32_max_x86(0.0f, f32_min_x86(a2 + -0.01f, v20 * v23));
            }
            v24 = a2 / v15;
            if (!(v24 > 1.0f) && !(0.0f > v24) && v15 >= 1e-6f) {
                v20 = v14 * v24;
                v21 = v_shuffle32x4(v_fmul32x4(v5, v1), 0, 0, 1, 2, 7);
                v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
                v23 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7)));
                if (0.0f > v23) {
                    v23 = 0.0f;
                }
                return f32_max_x86(0.0f, f32_min_x86(a2 + -0.01f, v20 * v23));
            }
            if (v15 >= 1e-6f) {
                v24 = as_f32((uint32_t)~(int32_t)-(int32_t)(v24 < 0.0f) & as_u32(f32_min_x86(1.0f, v24)));
                v20 = v14 * v24;
                v21 = v_shuffle32x4(v_fmul32x4(v5, v1), 0, 0, 1, 2, 7);
                v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
                v23 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7)));
                if (0.0f > v23) {
                    v23 = 0.0f;
                }
                return f32_max_x86(0.0f, f32_min_x86(a2 + -0.01f, v20 * v23));
            }
            v20 = 0.0f;
            v21 = v_shuffle32x4(v_fmul32x4(v5, v1), 0, 0, 1, 2, 7);
            v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
            v23 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7)));
            if (0.0f > v23) {
                v23 = 0.0f;
            }
            return f32_max_x86(0.0f, f32_min_x86(a2 + -0.01f, v20 * v23));
        }
    }
    v25 = v11 & insert128(0x3f800000, (uint32_t)-(int32_t)!(1.0f < v9), 0, 32);
    v26 = sub_14513a0e0(a1);
    v27 = (struct s_145139e50_34 *)a1->f0x1180_64;
    v14 = as_f32((uint32_t)v_select32x4(insert128(v8, (uint32_t)-(int32_t)!(v9 < 0.0f), 0, 32), v25, u128(0x3f8000003f800000, 0x3f8000003f800000))) * as_f32((uint32_t)v26);
    v28 = v14 + v27->f0x3c_f32;
    if (__builtin_expect(!!(a2 >= v28), 0)) {
        v16 = f32_max_x86(v14, as_f32((uint32_t)sub_14513a1b0(a1)));
        v29 = (a2 - v28) / (v27->f0x30_f32 - v28 + v16);
        v18 = -(int32_t)(v29 < 0.0f);
        v19 = f32_min_x86(1.0f, v29);
        v20 = f32_fma(as_f32(~v18 & as_u32(v19)), v16 - v14, v14);
        v21 = v_shuffle32x4(v_fmul32x4(v5, v1), 0, 0, 1, 2, 7);
        v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
        v23 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7)));
        if (0.0f > v23) {
            v23 = 0.0f;
        }
        return f32_max_x86(0.0f, f32_min_x86(a2 + -0.01f, v20 * v23));
    }
    if (!(v28 >= 1e-6f)) {
        v20 = 0.0f;
    } else {
        v24 = a2 / v28;
        v24 = as_f32((uint32_t)~(int32_t)-(int32_t)(v24 < 0.0f) & as_u32(f32_min_x86(1.0f, v24)));
        v20 = v14 * v24;
    }
    v21 = v_shuffle32x4(v_fmul32x4(v5, v1), 0, 0, 1, 2, 7);
    v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
    v23 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7)));
    if (0.0f > v23) {
        v23 = 0.0f;
    }
    return f32_max_x86(0.0f, f32_min_x86(a2 + -0.01f, v20 * v23));
}

float sub_14513a0e0(struct s_14513a0e0_0 *a1)
{
    uint32_t v1;
    float v2, v4, v5, v6;
    uint128_t v3;

    if (__builtin_expect(!!((a1->f0x1191_32 & 0x40000002) != 0), 0)) {
        v1 = 0;
    } else {
        v2 = a1->f0x1290_f32 - a1->f0x1294_f32;
        v3 = cosf(sub_14513a160(((struct s_14002cd70_0 *)(a1))));
        v4 = as_f32((uint32_t)v3) * v2;
        v1 = as_u32(v4);
        v5 = a1->f0xacc_f32 + a1->f0xac8_f32;
        v6 = v5 + as_f32((uint32_t)sub_14518e100(a1));
        if (!(v6 > v4)) {
            v1 = as_u32(v6);
        }
    }
    return as_f32(v1);
}

uint128_t sub_14513a160(struct s_14513a160_0 *a1)
{
    uint128_t v1, v2;

    v1 = sub_14513a1a0(a1->f0x12ac_32);
    v2 = insert128(v1, as_u32(as_f32((uint32_t)v1) + a1->f0x12a8_f32), 0, 32);
    if ((a1->f0x1198_8 & 2) == 0) {
        v2 = v2 ^ u128(0x8000000080000000, 0x8000000080000000);
    }
    return v2;
}

float sub_14513a1a0(float a1)
{
    return a1 * 0.12f;
}

float sub_14513a1b0(struct s_14513a1b0_0 *a1)
{
    float v1, v4, v5;
    uint128_t v2;
    struct s_14513a1b0_32 *v3;

    if (__builtin_expect(!!((a1->f0x1191_32 & 0x40000002) == 0), 1)) {
        v1 = a1->f0x1290_f32 - a1->f0x1294_f32;
        v2 = cosf(sub_14513a160(((struct s_14002cd70_0 *)(a1))));
        v3 = (struct s_14513a1b0_32 *)a1->f0x1178_64;
        v4 = as_f32((uint32_t)v2) * v1;
        if (v3 != NULL) {
            v5 = v3->f0x10_f32;
            if (v5 >= 0.0f) {
                return v4 * v5;
            }
        }
        v5 = *(float_u *)(a1->f0x1170_64 + 292);
        return v4 * v5;
    }
    return 0.0f;
}

void sub_14513a230(void *a1, void *a2, struct s_14513a230_2 *a3, struct s_14513a230_3 *a4, uint64_t a5)
{
    uint128_t v1, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17;
    void *v2;
    float v3, v4;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;

    v1 = *(uint128_t *)(((char *)((void *)a4)) + 32);
    v2 = (void *)a5;
    if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v1, 0)) & 7) == 0), 0)) {
        v3 = 0.0f;
    } else {
        v4 = a4->f0x40_f32;
        v5 = *(uint128_t *)a2;
        v6 = a3->f0x10_32;
        v7 = a3->f0x14_32;
        v8 = a3->f0x18_32;
        local_a8 = v5;
        local_b8 = *(uint128_t *)&a3->f0x10_32;
        sub_14506e250(&local_a8, &local_b8, &local_98, v4);
        v9 = *(uint128_t *)a1;
        v10 = *(uint128_t *)(((char *)(a1)) + 16);
        v11 = *(uint128_t *)(((char *)(a1)) + 32);
        v12 = v_fadd32x4(local_98, *(uint128_u *)(((char *)((void *)a4)) + 16));
        v13 = (uint32_t)v12;
        v14 = v_shuffle32x4(v_fmul32x4(v1, v_fsub32x4(v_fmuladd32x4(v11, v_shuffle32x4(v12, v12, 2, 2, 6, 6), v_fmuladd32x4(v10, v_shuffle32x4(v12, v12, 1, 1, 5, 5), v_fmuladd32x4(v9, v_shuffle32x4(v13, v13, 0, 0, 0, 0), *(uint128_u *)(((char *)(a1)) + 48)))), *(uint128_u *)a4)), 0, 0, 1, 2, 7);
        v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
        v16 = v_shuffle32x4(v_fmul32x4(v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7)), v_fmul32x4(v1, v_fmuladd32x4(v11, v_shuffle32x4(v8, v8, 0, 0, 0, 0), v_fmuladd32x4(v10, v_shuffle32x4(v7, v7, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v6, v6, 0, 0, 0, 0), v9))))), 0, 0, 1, 2, 7);
        v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
        v3 = v4 - as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7)));
    }
    *(float_u *)v2 = v3;
    return;
}

float sub_14513a3a0(struct s_14513a3a0_0 *a1, struct s_14513a3a0_1 *a2, int32_t a3)
{
    void *v1, *v5;
    int32_t v2;
    uint64_t v3, v4;
    uint128_t v6, v9, v10, v11, v14;
    struct s_14513a3a0_32 *v7;
    float v8, v12, v13;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    v1 = (void *)a1->f0x8_64;
    v2 = *(uint32_u *)(((char *)(v1)) + 100);
    if (__builtin_expect(!!(v2 < 1), 1)) {
        return 0.0f;
    }
    v3 = a3;
    v4 = 0;
    while ((uint32_t)a3 == v4 || *(uint32_u *)(((char *)(v1)) + (v3 << 2) + 920) != *(uint32_u *)(((char *)(v1)) + (v4 << 2) + 920)) {
        v4 = v4 + 1;
        if ((uint64_t)v2 == v4) {
            return 0.0f;
        }
    }
    local_48 = 0;
    local_58 = *(uint128_t *)(((char *)(v1)) + (v3 << 4) + 9648);
    v5 = (void *)a1->f0x10_64;
    local_68 = *(uint128_t *)(((char *)(v5)) + 528);
    local_78 = *(uint128_t *)(((char *)(v5)) + 512);
    sub_144ebd140(a1, (uint32_t)a3, &local_78, &local_68, ((uint64_t)(&local_58)), ((uint64_t)(&local_48)));
    v6 = local_48;
    v7 = ((struct s_14513a3a0_32 *)(*(ptr_u *)(((char *)(v1)) + (v3 << 3) + 744)));
    v8 = v7->f0x1290_f32 - v7->f0x1294_f32;
    v9 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
    v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    v12 = f32_fma(as_f32((uint32_t)v11), 0.07692308f, -0.15384616f);
    v13 = as_f32((uint32_t)v11) * 0.5f;
    v14 = v_select32x4(insert128(v11, (uint32_t)-(int32_t)(v13 < 0.0f), 0, 32), u128(0x3cf5c28f3cf5c28f, 0x3cf5c28f3cf5c28f), insert128(0x3cf5c28f, as_u32(f32_fma(-f32_min_x86(1.0f, v13), 0.03f, 0.03f)), 0, 32));
    return f32_max_x86(as_f32((uint32_t)v14), f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v12 < 0.0f) & as_u32(f32_min_x86(1.0f, v12))), f32_max_x86(0.0f, *(float_u *)(a2->f0x8_64 + 48) - a2->f0x14_f32) - v8, v8));
}
