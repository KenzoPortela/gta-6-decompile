#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1412abc70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/streaming/streaming_140007340.h"
#include "americas/src/sub_story/game/audio/audio_1400095a0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/physics/physics_140039400.h"
#include "americas/src/sub_story/game/system/system_14005b720.h"
#include "americas/src/sub_story/game/audio/audio_1400955c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bb520.h"
#include "americas/src/sub_story/game/renderer/renderer_140103c40.h"
#include "americas/src/sub_story/game/network/network_140115100.h"
#include "americas/src/sub_story/game/audio/audio_140178600.h"
#include "americas/src/sub_story/game/audio/audio_14017b1a0.h"
#include "americas/src/sub_story/game/streaming/streaming_1401c0010.h"
#include "americas/src/sub_story/game/peds/peds_140233970.h"
#include "americas/src/sub_story/game/vfx/vfx_1402ac1e0.h"
#include "americas/src/sub_story/game/network/network_1403dc2f0.h"
#include "americas/src/sub_story/game/peds/peds_140437550.h"
#include "americas/src/sub_story/game/script/script_140448350.h"
#include "americas/src/sub_story/game/physics/physics_1404483c0.h"
#include "americas/src/sub_story/game/physics/physics_1407a07b0.h"
#include "americas/src/sub_story/game/camera/camera_1407e4b60.h"
#include "americas/src/sub_story/game/physics/physics_140831c50.h"
#include "americas/src/sub_story/game/audio/audio_1409b3860.h"
#include "americas/src/sub_story/game/physics/physics_140be6a90.h"
#include "americas/src/sub_story/game/streaming/streaming_141130930.h"
#include "americas/src/sub_story/game/peds/peds_14161e380.h"
#include "americas/src/sub_story/game/system/system_141b7c0c0.h"
#include "americas/src/sub_story/game/physics/physics_14211aa50.h"
#include "americas/src/sub_story/game/physics/physics_14211aa80.h"
#include "americas/src/sub_story/game/physics/physics_1447f1460.h"
#include "americas/src/sub_story/game/physics/physics_144801d90.h"
#include "americas/src/sub_story/game/physics/physics_144802120.h"
#include "americas/src/sub_story/game/physics/physics_144897200.h"
#include "americas/src/sub_story/game/physics/physics_14489cb10.h"
#include "americas/src/sub_story/game/physics/physics_14489d160.h"
#include "americas/src/sub_story/game/physics/physics_14489e230.h"
#include "americas/src/sub_story/game/physics/physics_14489f230.h"
#include "americas/src/sub_story/game/physics/physics_1448a0f00.h"
#include "americas/src/sub_story/game/physics/physics_1448a1e50.h"
#include "americas/src/sub_story/game/physics/physics_144bb6aa0.h"
#include "americas/src/sub_story/game/system/system_144ecd210.h"
#include "americas/src/sub_story/game/scene/scene_145022fb0.h"
#include "americas/src/sub_story/game/physics/physics_145023970.h"
#include "americas/src/sub_story/game/audio/audio_1450f6d40.h"
#include "americas/src/sub_story/game/peds/peds_145162950.h"
#include "americas/src/sub_story/game/physics/physics_14518c6d0.h"
#include "americas/src/sub_story/game/physics/physics_14523ced0.h"
#include "americas/src/sub_story/game/physics/physics_14527ebf0.h"
#include "americas/src/sub_story/game/physics/physics_145317940.h"
#include "americas/src/sub_story/game/physics/physics_145439850.h"
#include "americas/src/sub_story/game/physics/physics_14543f820.h"
#include "americas/src/sub_story/game/physics/physics_14543f880.h"
#include "americas/src/sub_story/game/vfx/vfx_14574d0a0.h"

void sub_1412abc70(struct s_1412abc80_0 *a1, uint64_t a2, uint8_t a3, uint64_t a4)
{
    sub_1412abc80(a1, __noarg, a3, a4); return;
}

void sub_1412abc80(struct s_1412abc80_0 *a1, uint64_t a2, uint8_t a3, uint64_t a4)
{
    struct s_1412abc80_32 *v1, *v6, *v7, *v8;
    uint8_t v2;
    uint32_t v3;
    uint128_t v4, v5;
    uint128_t local_18;

    v1 = (struct s_1412abc80_32 *)a1->f0x48_64;
    if (v1 == NULL) {
        return;
    }
    v2 = a1->f0x5b_8;
    if (v2 == 0) {
        v1->f0x0_64 = 0;
        v1->f0x18_64 = 0;
        v1->f0x20_32 = 0;
        sub_1412abfa0(v1, a1, a3, a4); return;
    }
    v3 = (uint32_t)v2 - 1;
    if (v3 > 20) {
        return;
    }
    switch ((uint64_t)v3) {
    case 0:
        ((void (*)(FD_ANYARGS))sub_14574d0a0)(v1, a1, 0); return;
    case 1:
        *(uint128_t *)v1 = 0;
        ((void (*)(FD_ANYARGS))sub_1412ad460)(a1->f0x48_64, a1, 0); return;
    case 2:
        *(uint128_t *)v1 = 0;
        ((void (*)(FD_ANYARGS))sub_1448a0f00)(a1->f0x48_64, a1, 0); return;
    case 3:
        ((void (*)(FD_ANYARGS))sub_14489daf0)(v1, a1, 0); return;
    case 4:
        *(uint128_t *)v1 = 0;
        ((void (*)(FD_ANYARGS))sub_1412abee0)(a1->f0x48_64, a1, 0); return;
    case 5:
        *(uint128_t *)v1 = 0;
        ((void (*)(FD_ANYARGS))sub_1412abf60)(a1->f0x48_64, a1, 0); return;
    case 6:
        ((void (*)(FD_ANYARGS))sub_14489d9b0)(v1, a1, 0); return;
    case 7:
        *(uint128_t *)v1 = 0;
        ((void (*)(FD_ANYARGS))sub_14489df40)(a1->f0x48_64, a1, 0); return;
    case 8:
        *(uint128_t *)v1 = 0;
        ((void (*)(FD_ANYARGS))sub_1412abf20)(a1->f0x48_64, a1, 0); return;
    case 9:
        ((void (*)(FD_ANYARGS))sub_14489d0b0)(v1, a1, 0); return;
    case 10:
        *(uint128_t *)v1 = 0;
        ((void (*)(FD_ANYARGS))sub_1448a0c30)(a1->f0x48_64, a1, 0); return;
    case 11:
        ((void (*)(FD_ANYARGS))sub_144897200)(v1, a1, 0); return;
    case 12:
        *(uint128_t *)v1 = 0;
        ((void (*)(FD_ANYARGS))sub_1412ad240)(a1->f0x48_64, a1, 0); return;
    case 13:
        *(uint128_t *)v1 = 0;
        return;
    case 14:
        *(v256_u *)((void *)v1 + 48) = v256(0, 0, 0, 0);
        *(v256_u *)&v1->f0x20_32 = v256(0, 0, 0, 0);
        v4 = 0;
        v5 = 0;
        break;
    case 15:
        *(uint128_t *)v1 = 0;
        ((void (*)(FD_ANYARGS))sub_14489f0e0)(a1->f0x48_64, a1, 0); return;
    case 16:
        v4 = 0;
        v5 = 0;
        break;
    case 17:
        *(v256_u *)v1 = v256(0, 0, 0, 0);
        *(v256_u *)&v1->f0x20_32 = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v1 + 128) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v1 + 96) = v256(0, 0, 0, 0);
        *(v256_u *)&v1->f0x40_32 = v256(0, 0, 0, 0);
        *(uint64_u *)((void *)v1 + 16) = 0x3f800000;
        v1->f0x18_64 = 0;
        v1->f0x20_64 = 0x3f80000000000000;
        v1->f0x28_64 = 0;
        *(uint64_u *)((void *)v1 + 48) = 0;
        v1->f0x38_64 = 0x3f800000;
        v6 = (struct s_1412abc80_32 *)a1->f0x48_64;
        local_18 = u128(0x3f8000003f800000, 0x3f8000003f800000);
        sub_1412ad270(v6, a1, &local_18);
        return;
    case 18:
        *(v256_u *)((void *)v1 + 16) = v256(0, 0, 0, 0);
        *(v256_u *)v1 = v256(0, 0, 0, 0);
        v7 = (struct s_1412abc80_32 *)a1->f0x48_64;
        v7->f0x14_32 = 0;
        sub_1409b7b80(v7, a1, 1); return;
    case 19:
        *(v256_u *)((void *)v1 + 16) = v256(0, 0, 0, 0);
        *(v256_u *)v1 = v256(0, 0, 0, 0);
        v8 = (struct s_1412abc80_32 *)a1->f0x48_64;
        v8->f0x28_64 = 0;
        sub_1409b3940(v8, *(uint64_u *)(a1->f0x0_64 + 32), 1); return;
    case 20:
        v1->f0x0_8 = 0;
        v1->f0x20_64 = 0;
        *(uint128_u *)((void *)v1 + 8) = 0;
        v1->f0x18_32 = 0;
        v1->f0x40_32 = 0;
        v1->f0x38_64 = 0;
        ((void (*)(FD_ANYARGS))sub_1412ad4a0)(v1, a1, 0); return;
    default:
        __unreachable();
    }
    *(v256_u *)v1 = concat256_128(v5, v4);
    return;
}

void sub_1412abee0(uint64_t a1, struct s_1412abee0_1 *a2)
{
    uint128_t local_28;
    uint128_t local_18;

    local_18 = 0;
    local_28 = 0;
    sub_1409b5060(a1, a2, a2->f0x20_64, &local_28, &local_18, 1);
    return;
}

void sub_1412abf20(uint64_t a1, struct s_1412abf20_1 *a2)
{
    uint128_t local_28;
    uint128_t local_18;

    local_18 = 0;
    local_28 = 0;
    sub_1409b8600(a1, a2, a2->f0x20_64, &local_28, &local_18, 1);
    return;
}

void sub_1412abf60(void *a1, struct s_1412abf60_1 *a2)
{
    uint128_t local_28;
    uint128_t local_18;

    local_18 = 0;
    local_28 = 0;
    sub_1409b98a0(a1, a2, a2->f0x20_64, &local_28, &local_18, 1);
    return;
}

void sub_1412abfa0(struct s_1412abfa0_0 *a1, struct s_1412abfa0_1 *a2, void *a3, void *a4)
{
    uint64_t rbp;
    uint64_t v1, v12, v23, v27, v28, v30, v35, v41, v44, v52, v55, v59, v63, v65, v68, v69, v70, v75,
        v76, v78, v79, v80, v81, v84, v87, v103, v111, v112, v113, v115, v116, v117, v118, v119, v120,
        v121, v122, v123, v124, v126, v128, v130, v132, v133, v136, v138, v139, v140, v141, v150, v163,
        v166, v167, v171, v173, v174, v175, v176, v188, v189, v190, v192, v193, v200, v202, v210;
    struct s_1412abfa0_32 *v2;
    struct s_1412abfa0_33 *v3;
    struct s_1412abfa0_34 *v4;
    uint32_t v5, v34, v77, v125, v137, v172, v199;
    uint128_t v6, v7, v8, v10, v17, v18, v19, v21, v25, v45, v46, v48, v49, v50, v51, v60, v61, v62, v67,
        v71, v72, v73, v74, v82, v83, v85, v88, v89, v90, v91, v92, v93, v95, v96, v97, v98, v99, v100,
        v101, v104, v105, v106, v107, v108, v109, v110, v114, v127, v129, v131, v134, v135, v142, v143,
        v144, v145, v146, v147, v148, v149, v152, v153, v154, v155, v156, v157, v158, v159, v160, v161,
        v179, v180, v181, v182, v183, v184, v185, v186, v187, v191, v203, v204, v205, v206, v207, v208,
        v209;
    int8_t v9, v16, v20, v29, v38, v47, v53, v54, v58, v86, v151, v165, v170, v195, v196, v197, v198;
    v256_t v11, v22, v102;
    struct s_1412abfa0_35 *v13;
    struct s_1412abfa0_36 *v14;
    struct s_1412abfa0_37 *v15;
    struct s_1412abfa0_38 *v24;
    struct s_1412abfa0_39 *v26;
    struct s_1412abfa0_40 *v31;
    struct s_1412abfa0_42 *v32;
    void *v33, *v37, *v40, *v43, *v169, *v177, *v178, *v201;
    uint16_t v36, v56;
    struct s_1412abfa0_44 *v39;
    struct s_1412abfa0_45 *v42;
    struct s_1412abfa0_43 *v57;
    int32_t v64;
    bool v66, v194;
    struct s_14523ced0_0 *v94;
    struct s_1412abfa0_47 *v162;
    struct s_1412abfa0_48 *v164;
    struct s_1412abfa0_46 *v168;
    struct s_1412abfa0_51 *v211;
    uint8_t local_c28[208];
    uint8_t local_b58[12];
    uint8_t local_b48[48];
    uint128_t local_b18;
    uint8_t local_b08[48];
    uint8_t local_ad8[25];
    uint8_t local_ab8[160];
    uint8_t local_a18[48];
    uint8_t local_9e8[304];
    uint8_t local_8b8[48];
    uint8_t local_888[144];
    uint8_t local_7f8[48];
    uint8_t local_758[12];
    uint8_t local_748[48];
    uint8_t local_618[8];
    uint8_t local_608[432];
    uint8_t local_458[16];
    uint8_t local_438[32];
    uint8_t local_418[32];
    uint8_t local_3f8[770];

    a1->f0x22_8 = 0;
    *(ptr_u *)&local_c28[80] = a2;
    v1 = a2->f0x20_64;
    a1->f0x0_64 = v1;
    v2 = (struct s_1412abfa0_32 *)a2->f0x0_64;
    if (v2 == NULL) {
        v3 = NULL;
    } else {
        v3 = (struct s_1412abfa0_33 *)v2->f0x20_64;
    }
    v4 = *(ptr_u *)v1;
    *(ptr_u *)local_ab8 = v2;
    *(ptr_u *)&local_ab8[8] = v3;
    *(uint64_u *)&local_ab8[16] = 0;
    *(uint16_u *)&local_ab8[26] = 0xffff;
    *(uint8_t *)&local_ab8[24] = 255;
    *(uint128_t *)&local_ab8[32] = 0;
    *(uint128_t *)&local_ab8[96] = 0;
    if (v3 == NULL) {
        v5 = 0;
    } else {
        v6 = *(uint128_t *)((void *)v3 + 192);
        v7 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v6, v6, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        *(uint128_t *)&local_ab8[32] = v_fmuladd32x4(v_shuffle64x2(v7, v7, 1, 3), 0x4200000042000000, v6);
        v8 = *(uint128_t *)((void *)v3 + 176);
        *(v256_u *)&local_ab8[48] = *(v256_u *)((void *)v3 + 144);
        *(uint128_t *)&local_ab8[80] = v8;
        v9 = v3->f0x26e_8;
        v5 = ((uint64_t)(uint32_t)((v1 & 0xffffffffffffff00) | v9) & 0xffffffffffffff00) | (v9 >> 2);
        if (__builtin_expect(!!((v9 & 2) != 0), 0)) {
            *(ptr_u *)&local_ab8[16] = v3;
            *(uint16_u *)&local_ab8[26] = (uint16_t)sub_1407a07b0(v2);
            a4 = (void *)__clobbered_r9;
        } else {
            v10 = v3->f0x2c_32;
            *(uint128_t *)&local_ab8[96] = v_shuffle32x4(v10, v10, 0, 0, 0, 0);
            sub_1451987d0(v3, local_a18);
            v11 = *(v256_u *)((void *)v3 + 48);
            v12 = v3->f0x58_64;
            *(uint64_u *)&local_ab8[144] = v3->f0x50_64;
            *(v256_u *)&local_ab8[112] = v11;
            *(uint64_u *)&local_ab8[152] = v12;
        }
    }
    v13 = *(ptr_u *)&local_c28[80];
    v14 = (struct s_1412abfa0_36 *)v13->f0x8_64;
    if (__builtin_expect(!!(v14 == NULL), 0)) {
        v15 = NULL;
    } else {
        v15 = (struct s_1412abfa0_37 *)v14->f0x20_64;
    }
    *(ptr_u *)&local_9e8[144] = v14;
    *(ptr_u *)&local_9e8[152] = v15;
    *(uint64_u *)&local_9e8[160] = 0;
    *(uint16_u *)&local_9e8[170] = 0xffff;
    *(uint8_t *)&local_9e8[168] = 255;
    *(uint128_t *)&local_9e8[176] = 0;
    *(uint128_t *)&local_9e8[240] = 0;
    if (v15 == NULL) {
        v16 = v5;
    } else {
        v17 = *(uint128_t *)((void *)v15 + 192);
        v18 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v17, v17, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        *(uint128_t *)&local_9e8[176] = v_fmuladd32x4(v_shuffle64x2(v18, v18, 1, 3), 0x4200000042000000, v17);
        v19 = *(uint128_t *)((void *)v15 + 176);
        *(v256_u *)&local_9e8[192] = *(v256_u *)((void *)v15 + 144);
        *(uint128_t *)&local_9e8[224] = v19;
        v20 = v15->f0x26e_8;
        v16 = (v20 >> 2) | (uint8_t)v5;
        if (__builtin_expect(!!((v20 & 2) != 0), 0)) {
            *(ptr_u *)&local_9e8[160] = v15;
            *(uint16_u *)&local_9e8[170] = (uint16_t)sub_1407a07b0(v14);
            a4 = (void *)__clobbered_r9;
        } else {
            v21 = v15->f0x2c_32;
            *(uint128_t *)&local_9e8[240] = v_shuffle32x4(v21, v21, 0, 0, 0, 0);
            sub_1451987d0(v15, local_8b8);
            v22 = *(v256_u *)((void *)v15 + 48);
            *(uint64_u *)&local_9e8[288] = v15->f0x50_64;
            v23 = v15->f0x58_64;
            *(v256_u *)&local_9e8[256] = v22;
            *(uint64_u *)&local_9e8[296] = v23;
        }
    }
    v24 = *(ptr_u *)&local_ab8[8];
    if (v24 == NULL) {
        v25 = 0x7f7fffff;
    } else {
        v25 = v24->f0x2fc_32;
    }
    v26 = *(ptr_u *)&local_9e8[152];
    if (v26 != NULL) {
        v25 = insert128(v25, as_u32(f32_min_x86(as_f32((uint32_t)v25), v26->f0x2fc_f32)), 0, 32);
    }
    v27 = *(uint64_u *)&local_c28[80];
    v28 = *(uint64_u *)&local_9e8[144];
    *(uint8_t *)&local_c28[42] = 1;
    v29 = *(uint8_t *)(v27 + 24);
    *(uint8_t *)local_618 = v29 & 1;
    v30 = *(uint64_u *)local_ab8;
    *(uint8_t *)&local_618[1] = (v29 >> 1) & 1;
    *(uint64_u *)local_458 = v30;
    *(uint64_u *)&local_458[8] = v28;
    sub_14527ebf0(local_ad8, local_458, local_618, ((uint64_t)a4 & 0xffffffffffffff00) | 1);
    v31 = *(ptr_u *)v27;
    if (v31 == NULL || (v31->f0x1d_8 & 8) == 0) {
        v32 = *(ptr_u *)(*(uint64_u *)&local_c28[80] + 8);
        if (v32 == NULL || (v32->f0x1d_8 & 8) == 0) {
            *(uint8_t *)&local_c28[42] = v16 ^ 1;
        }
    }
    v33 = (void *)a1 + 48;
    *(uint64_u *)local_458 = 0x900000009;
    *(uint16_u *)local_3f8 = 0xffff;
    *(uint16_u *)&local_3f8[96] = 0xffff;
    *(uint16_u *)&local_3f8[192] = 0xffff;
    *(uint16_u *)&local_3f8[288] = 0xffff;
    *(uint16_u *)&local_3f8[384] = 0xffff;
    *(uint16_u *)&local_3f8[480] = 0xffff;
    *(uint16_u *)&local_3f8[576] = 0xffff;
    *(uint16_u *)&local_3f8[672] = 0xffff;
    *(uint16_u *)&local_3f8[768] = 0xffff;
    if (v4 == NULL) {
        v34 = 0;
    } else {
        *(uint64_u *)&local_c28[192] = 0xbf000000bf000000;
        *(uint64_u *)&local_c28[200] = 0xbf000000bf000000;
        if ((v16 & 1) == 0) {
            *(uint64_u *)&local_c28[192] = 0xbf800000bf800000;
            *(uint64_u *)&local_c28[200] = 0xbf800000bf800000;
        }
        *(ptr_u *)&local_c28[144] = a1;
        *(ptr_u *)&local_c28[96] = v33;
        v35 = __clobbered_r9;
        v34 = 0;
        do {
            v36 = v4->f0x2a_16;
            v37 = *(ptr_u *)&local_ab8[16];
            if (__builtin_expect(!!(v37 != NULL), 0)) {
                v38 = (uint8_t)sub_145317940(*(uint64_u *)(v37 + 1320), *(uint64_u *)(v37 + 1336), v4->f0x28_16, *(uint16_u *)&local_ab8[26]);
                *(uint8_t *)&local_ab8[24] = v38;
                v39 = *(ptr_u *)(v37 + ((uint64_t)v38 << 3) + 784);
                memcpy(local_9e8, (void *)v39 + 64, 144);
                v35 = __clobbered_r9;
                v27 = (v27 & 0xffffffffffffff00) | (uint8_t)(v39->f0x1d8_8 != 0);
            } else {
                v27 = 0;
            }
            v40 = *(ptr_u *)&local_9e8[160];
            if (__builtin_expect(!!(v40 != NULL), 0)) {
                v41 = sub_145317940(*(uint64_u *)(v40 + 1320), *(uint64_u *)(v40 + 1336), v36, *(uint16_u *)&local_9e8[170]);
                *(uint8_t *)&local_9e8[168] = v41;
                v42 = *(ptr_u *)(v40 + ((uint64_t)(uint8_t)v41 << 3) + 784);
                v43 = (void *)memcpy(local_888, (void *)v42 + 64, 144);
                *(uint32_u *)&local_c28[44] = ((uint64_t)v43 & 0xffffffffffffff00) | (uint8_t)(v42->f0x1d8_8 != 0);
                v35 = __clobbered_r9;
                rbp = (uint32_t)v41;
            } else {
                rbp = (rbp & 0xffffffffffffff00) | *(uint8_t *)&local_9e8[168];
                *(uint32_u *)&local_c28[44] = 0;
            }
            v44 = (v35 & 0xffffffffffffff00) | *(uint8_t *)&local_ab8[24];
            *(ptr_u *)&local_c28[176] = (void *)v4 + 68;
            sub_14543f880((void *)v4 + 68, (void *)v4 + 48, local_ad8, v44, (uint8_t)rbp);
            if (__builtin_expect(!!(v4->f0x4c_8 != 0), 0)) {
                v35 = __clobbered_r9;
                goto continue_b66;
            }
            if (__builtin_expect(!!((v4->f0x8c_8 & 4) == 0), 0)) {
                v35 = __clobbered_r9;
                goto continue_b66;
            }
            v45 = v4->f0x44_32;
            v46 = v4->f0x48_32;
            *(uint32_u *)&local_c28[124] = v27;
            *(uint128_t *)&local_b08[16] = v_shuffle32x4(v45, v45, 0, 0, 0, 0);
            *(uint128_t *)&local_b08[32] = v_shuffle32x4(v46, v46, 0, 0, 0, 0);
            v47 = v4->f0x8b_8;
            if (__builtin_expect(!!(v47 != 0), 1)) {
                v48 = v4->f0x60_32;
                v49 = *(uint128_t *)&local_ab8[32];
                v50 = *(uint128_t *)&local_9e8[176];
                v51 = v_fmul32x4(v_shuffle32x4(v48, v48, 0, 0, 0, 0), *(uint128_u *)&local_c28[192]);
                v52 = 0;
                v53 = __clobbered_rdx;
                v54 = __clobbered_r8;
                v55 = (uint64_t)local_3f8;
                do {
                    v56 = *(uint16_u *)((void *)v4 + (v52 << 1) + 112);
                    v57 = (struct s_1412abfa0_43 *)sub_145165400();
                    v58 = *(uint8_t *)&local_c28[42] & 1;
                    v59 = v57->f0x8_64 + v57->f0x14_32 * v56;
                    *(uint128_t *)(v55 - 80) = *(uint128_t *)(v59 + 64);
                    v60 = *(uint128_t *)v59;
                    v61 = *(uint128_t *)(v59 + 128);
                    *(uint128_t *)(v55 - 64) = v_fadd32x4(v_fsub32x4(v60, v49), v61);
                    *(uint128_t *)(v55 - 48) = v_fadd32x4(v_fsub32x4(*(uint128_t *)(v59 + 16), v50), v61);
                    if (v58 == 0) {
                        v53 = 7;
                        v54 = 7;
                    } else {
                        v53 = *(uint8_t *)(v59 + 252);
                        v54 = *(uint8_t *)(v59 + 253);
                    }
                    *(uint8_t *)(v55 - 32) = v53;
                    *(uint8_t *)(v55 - 31) = v54;
                    v52 = v52 + 1;
                    v62 = *(uint32_u *)(v59 + 236);
                    *(uint128_t *)(v55 - 16) = v_fadd32x4(v51, v_fsub32x4(v_shuffle32x4(v60, v60, 3, 3, 7, 7), v_shuffle32x4(v62, v62, 0, 0, 0, 0)));
                    *(uint16_u *)v55 = v56;
                    v55 = v55 + 96;
                } while (v47 != v52);
            }
            *(uint64_u *)&local_c28[104] = v47;
            *(uint64_u *)local_618 = 0x900000009;
            memset(local_608, 0, (uint64_t)((uint32_t)v47 << 4) * 3);
            v33 = *(ptr_u *)&local_c28[96];
            *(uint64_u *)&local_c28[152] = v47;
            *(uint64_u *)&local_c28[184] = 0x100000000;
            v63 = 0;
            rbp = v47;
            v35 = __clobbered_r9;
            for (;;) {
                v64 = *(uint32_u *)(local_c28 + v63 + 184);
                v65 = (uint64_t)local_c28 + (int64_t)v64 * 352;
                if (*(uint64_u *)(v65 + 376) != 0) {
                    v66 = v64 == 0;
                    if (__builtin_expect(!!(v66), 1)) {
                        v67 = u128(0x3f8000003f800000, 0x3f8000003f800000);
                    } else {
                        v67 = u128(0xbf800000bf800000, 0xbf800000bf800000);
                    }
                    v68 = v65 + 368;
                    v35 = (int64_t)v64 * 3;
                    v69 = v66 ? (uint64_t)local_ab8 : v68;
                    v70 = (int64_t)v64 << 4;
                    v71 = *(uint128_t *)(local_c28 + v70 + 304);
                    if (*(uint64_u *)(v69 + 16) == 0) {
                        v72 = v_fmul32x4(v71, *(uint128_u *)(v69 + 96));
                        v73 = v_fmul32x4(v71, *(uint128_u *)(v69 + 192));
                        v74 = v_fmul32x4(v71, *(uint128_u *)(v69 + 176));
                        *(uint128_t *)local_748 = v_fmul32x4(v71, *(uint128_u *)(v69 + 160));
                        *(uint128_t *)&local_748[16] = v74;
                        *(uint128_t *)&local_748[32] = v73;
                        if (__builtin_expect(!!(rbp != 0), 1)) {
                            v75 = 0;
                            v76 = v70 + (uint64_t)local_438;
                            v77 = v34;
                            v35 = (int64_t)v64 * 48 + (uint64_t)v33;
                            v78 = (uint64_t)local_418 + v64;
                            v79 = v64;
                            v80 = *(uint64_u *)&local_c28[104];
                            do {
                                v81 = v75 << 1;
                                v82 = *(uint128_t *)(local_c28 + v81 + 2016);
                                v83 = *(uint128_t *)(v76 + v81);
                                v84 = (uint64_t)v77 * 160;
                                v85 = v_fmul32x4(v67, v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v83, v83, 2, 0, 5, 7)), v_shuffle32x4(v82, v82, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v83, v83, 1, 2, 4, 7), v_shuffle32x4(v82, v82, 2, 0, 5, 7))));
                                *(uint128_t *)(v35 + v84 + 16) = v85;
                                v86 = *(uint8_t *)(v78 + v81);
                                if ((~v86 & 7) != 0) {
                                    *(uint64_u *)&local_c28[88] = v78;
                                    *(uint64_u *)&local_c28[48] = v76;
                                    *(uint64_u *)&local_c28[64] = v35;
                                    *(uint128_t *)&local_c28[128] = v25;
                                    *(uint64_u *)&local_c28[56] = v68;
                                    if (__builtin_expect(!!((v86 & 8) == 0), 0)) {
                                        sub_144bb6aa0(local_7f8, local_748, v86);
                                        v68 = *(uint64_u *)&local_c28[56];
                                    } else {
                                        *(uint64_u *)&local_c28[112] = v79;
                                        v87 = (uint32_t)v79 == 0 ? (uint64_t)local_ab8 : v68;
                                        *(uint64_u *)&local_c28[72] = v87 + 48;
                                        sub_1409b7b50(&local_b18, v86);
                                        v88 = v_fmul32x4(v71, local_b18);
                                        v89 = *(uint32_u *)(v87 + 112);
                                        v90 = *(uint32_u *)(v87 + 116);
                                        v91 = *(uint32_u *)(v87 + 120);
                                        v92 = *(uint32_u *)(v87 + 136);
                                        v93 = *(uint32_u *)(v87 + 152);
                                        v94 = *(ptr_u *)&local_c28[72];
                                        v95 = v_shuffle32x4(0, v88, 4, 1, 2, 3);
                                        v96 = v_shuffle32x4(v88, 0, 4, 1, 6, 7);
                                        v97 = v_shuffle32x4(v88, 0, 4, 5, 2, 7);
                                        v98 = *(uint32_u *)(v87 + 128);
                                        v99 = *(uint32_u *)(v87 + 132);
                                        *(uint128_t *)local_b48 = v_fmuladd32x4(v97, v_shuffle32x4(v91, v91, 0, 0, 0, 0), v_fmuladd32x4(v96, v_shuffle32x4(v90, v90, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v89, v89, 0, 0, 0, 0), v95)));
                                        v100 = *(uint32_u *)(v87 + 144);
                                        v101 = *(uint32_u *)(v87 + 148);
                                        *(uint128_t *)&local_b48[16] = v_fmuladd32x4(v97, v_shuffle32x4(v92, v92, 0, 0, 0, 0), v_fmuladd32x4(v96, v_shuffle32x4(v99, v99, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v98, v98, 0, 0, 0, 0), v95)));
                                        *(uint128_t *)&local_b48[32] = v_fmuladd32x4(v97, v_shuffle32x4(v93, v93, 0, 0, 0, 0), v_fmuladd32x4(v96, v_shuffle32x4(v101, v101, 0, 0, 0, 0), v_fmul32x4(v95, v_shuffle32x4(v100, v100, 0, 0, 0, 0))));
                                        sub_14523ced0(v94, local_b48, local_7f8);
                                        v68 = *(uint64_u *)&local_c28[56];
                                        v79 = *(uint64_u *)&local_c28[112];
                                    }
                                    v35 = *(uint64_u *)&local_c28[64];
                                    v76 = *(uint64_u *)&local_c28[48];
                                    v78 = *(uint64_u *)&local_c28[88];
                                    v25 = *(uint128_t *)&local_c28[128];
                                    v33 = *(ptr_u *)&local_c28[96];
                                } else {
                                    v102 = *(v256_u *)local_748;
                                    *(v256_u *)&local_7f8[16] = *(v256_u *)&local_748[16];
                                    *(v256_u *)local_7f8 = v102;
                                }
                                v103 = v35 + v84;
                                *(uint128_t *)(v103 + 32) = v_fmul32x4(v_fmul32x4(v72, v67), v82);
                                v104 = (uint32_t)v85;
                                v105 = v_fmuladd32x4(v_shuffle32x4(v85, v85, 2, 2, 6, 6), *(uint128_u *)&local_7f8[32], v_fmuladd32x4(v_shuffle32x4(v85, v85, 1, 1, 5, 5), *(uint128_u *)&local_7f8[16], v_fmul32x4(v_shuffle32x4(v104, v104, 0, 0, 0, 0), *(uint128_u *)local_7f8)));
                                *(uint128_t *)(v103 + 48) = v105;
                                v106 = v_shuffle32x4(v_fmul32x4(v105, v85), 0, 0, 1, 2, 7);
                                v107 = v_shuffle32x4(v_fmul32x4(v105, v105), 0, 0, 1, 2, 7);
                                v108 = v_fadd32x4(v_shuffle32x4(v106, v106, 0, 2, 4, 6), v_shuffle32x4(v106, v106, 1, 3, 5, 7));
                                v109 = v_fadd32x4(v_shuffle32x4(v107, v107, 0, 2, 4, 6), v_shuffle32x4(v107, v107, 1, 3, 5, 7));
                                v110 = v_fadd32x4(v_shuffle32x4(v109, v109, 0, 2, 4, 6), v_shuffle32x4(v109, v109, 1, 3, 5, 7));
                                v111 = (uint64_t)local_c28 + v75;
                                v112 = v111 + 1568;
                                *(uint128_t *)v112 = v_fadd32x4(v_fadd32x4(v72, v_fadd32x4(v_shuffle32x4(v108, v108, 0, 2, 4, 6), v_shuffle32x4(v108, v108, 1, 3, 5, 7))), *(uint128_u *)v112);
                                v113 = v111 + 1584;
                                *(uint128_t *)v113 = v_fadd32x4(v72, *(uint128_u *)v113);
                                v114 = rsqrtps(v110);
                                v115 = v111 + 1600;
                                *(uint128_t *)v115 = v_fmax_x86_32x4(*(uint128_t *)v115, v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v110) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v114, v114), v110), u128(0x3f0000003f000000, 0x3f0000003f000000)), v114, v114), v110));
                                v75 = v75 + 48;
                                v77 = v77 + 1;
                                v80 = v80 - 1;
                            } while (v80 != 0);
                        }
                        v34 = v34;
                        rbp = *(uint64_u *)&local_c28[152];
                        a1 = *(ptr_u *)&local_c28[144];
                    } else {
                        *(uint64_u *)&local_c28[72] = v69;
                        *(uint32_u *)&local_c28[128] = v34;
                        *(ptr_u *)&local_c28[88] = v4;
                        if ((v_fcmp_une32x4(v71, u128(0x3f8000003f800000, 0x3f8000003f800000)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                            v116 = v69 + 208;
                            *(uint128_t *)v116 = v_fmul32x4(v71, *(uint128_u *)v116);
                            v117 = v69 + 224;
                            *(uint128_t *)v117 = v_fmul32x4(v71, *(uint128_u *)v117);
                            v118 = v69 + 240;
                            *(uint128_t *)v118 = v_fmul32x4(v71, *(uint128_u *)v118);
                            v119 = v69 + 256;
                            *(uint128_t *)v119 = v_fmul32x4(v71, *(uint128_u *)v119);
                            v120 = v69 + 272;
                            *(uint128_t *)v120 = v_fmul32x4(v71, *(uint128_u *)v120);
                            v121 = v69 + 288;
                            *(uint128_t *)v121 = v_fmul32x4(v71, *(uint128_u *)v121);
                            v122 = v69 + 304;
                            *(uint128_t *)v122 = v_fmul32x4(v71, *(uint128_u *)v122);
                            v123 = v69 + 320;
                            *(uint128_t *)v123 = v_fmul32x4(v71, *(uint128_u *)v123);
                            v124 = v69 + 336;
                            *(uint128_t *)v124 = v_fmul32x4(v71, *(uint128_u *)v124);
                        }
                        v125 = (uint32_t)rbp > 9 ? (uint32_t)rbp : 9;
                        *(uint32_u *)local_748 = v125;
                        *(uint32_u *)local_7f8 = v125;
                        *(uint32_u *)&local_748[4] = rbp;
                        *(uint32_u *)&local_7f8[4] = rbp;
                        v126 = v69 + 256;
                        v127 = *(uint128_t *)v126;
                        v128 = v69 + 272;
                        v129 = *(uint128_t *)v128;
                        v130 = v69 + 288;
                        v131 = *(uint128_t *)v130;
                        v132 = (int64_t)v64 * 48 + (uint64_t)v33;
                        if (__builtin_expect(!!(rbp == 0), 0)) {
                            v133 = v64;
                        } else {
                            v134 = v_shuffle32x4(v127, v131, 0, 4, 1, 5);
                            v135 = v_shuffle32x4(v129, 0, 0, 4, 1, 5);
                            v136 = (uint64_t)local_458;
                            v137 = *(uint32_u *)&local_c28[128];
                            v133 = v64;
                            v138 = (uint64_t)&local_7f8[16];
                            v139 = (uint64_t)&local_748[16];
                            v140 = *(uint64_u *)&local_c28[104];
                            do {
                                v141 = v136 + 16;
                                v142 = *(uint128_t *)v141;
                                v143 = *(uint128_t *)(v136 + v70 + 32);
                                v144 = *(uint32_u *)(v136 + 24);
                                v145 = v_shuffle32x4(v144, v144, 0, 0, 0, 0);
                                v146 = *(uint32_u *)v141;
                                v147 = v_shuffle32x4(v146, v146, 0, 0, 0, 0);
                                v148 = *(uint32_u *)(v136 + 20);
                                v149 = v_shuffle32x4(v148, v148, 0, 0, 0, 0);
                                v150 = v132 + (uint64_t)v137 * 160 + 16;
                                *(uint128_t *)v150 = v_fmul32x4(v67, v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v143, v143, 2, 0, 5, 7)), v_shuffle32x4(v142, v142, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v143, v143, 1, 2, 4, 7), v_shuffle32x4(v142, v142, 2, 0, 5, 7))));
                                v151 = *(uint8_t *)(v136 + v133 + 64);
                                v152 = v_fmuladd32x4(v149, *(uint128_u *)(v69 + 320), v_fmul32x4(v147, *(uint128_u *)(v69 + 304)));
                                v153 = v_fmuladd32x4(v149, *(uint128_u *)v128, v_fmul32x4(v147, *(uint128_u *)v126));
                                *(uint128_t *)v138 = *(uint128_t *)v150;
                                v154 = v_fmuladd32x4(v145, *(uint128_u *)v130, v153);
                                v155 = *(uint32_u *)v138;
                                v156 = v_shuffle32x4(v155, v155, 0, 0, 0, 0);
                                v157 = *(uint32_u *)(v138 + 4);
                                v158 = v_shuffle32x4(v157, v157, 0, 0, 0, 0);
                                v159 = *(uint32_u *)(v138 + 8);
                                v160 = v_shuffle32x4(v159, v159, 0, 0, 0, 0);
                                v161 = v_fmuladd32x4(v160, *(uint128_u *)(v69 + 240), v_fmuladd32x4(v158, *(uint128_u *)(v69 + 224), v_fmul32x4(v156, *(uint128_u *)(v69 + 208))));
                                *(uint128_t *)v139 = v_fmuladd32x4(v67, v_fmuladd32x4(v145, *(uint128_u *)(v69 + 336), v152), v_fmuladd32x4(v160, v_shuffle32x4(v_shuffle32x4(v127, v131, 2, 6, 3, 7), v_shuffle32x4(v129, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_fmuladd32x4(v158, v_shuffle32x4(v134, v135, 2, 6, 3, 7), v_fmul32x4(v_shuffle32x4(v134, v135, 0, 4, 1, 5), v156))));
                                *(uint128_t *)(v139 + 16) = v_fmuladd32x4(v67, v154, v161);
                                if ((~v151 & 7) != 0) {
                                    *(uint64_u *)&local_c28[64] = v132;
                                    *(uint64_u *)&local_c28[112] = v133;
                                    *(uint64_u *)&local_c28[48] = v70;
                                    v162 = *(ptr_u *)&local_c28[72];
                                    *(uint64_u *)&local_c28[160] = (uint32_t)v133 == 0 ? (uint64_t)local_ab8 : v68;
                                    v163 = v162->f0x10_64 + 768;
                                    *(uint8_t *)&local_c28[43] = (v151 & 8) >> 3;
                                    *(uint64_u *)&local_c28[56] = v68;
                                    *(uint64_u *)&local_c28[168] = v163;
                                    sub_1409b7b50(local_b08, v151);
                                    v164 = *(ptr_u *)&local_c28[160];
                                    v165 = *(uint8_t *)&local_c28[43];
                                    *(uint64_u *)local_758 = v139;
                                    *(uint32_u *)&local_758[8] = 1;
                                    sub_1409c1ea0(*(uint64_u *)&local_c28[168], local_758, v164->f0x18_8, local_b08, v165);
                                    v70 = *(uint64_u *)&local_c28[48];
                                    v132 = *(uint64_u *)&local_c28[64];
                                    v133 = *(uint64_u *)&local_c28[112];
                                    v68 = *(uint64_u *)&local_c28[56];
                                }
                                v136 = v136 + 96;
                                v137 = v137 + 1;
                                v138 = v138 + 16;
                                v139 = v139 + 32;
                                v140 = v140 - 1;
                            } while (v140 != 0);
                        }
                        v166 = *(uint64_u *)&local_9e8[152];
                        v167 = *(uint64_u *)&local_c28[176];
                        *(uint64_u *)local_b48 = *(uint64_u *)&local_ab8[8];
                        *(uint64_u *)&local_b48[8] = v166;
                        if (__builtin_expect(!!((uint8_t)sub_14543f820(local_b48, v167, (uint32_t)v133) != 0), 0)) {
                            v168 = *(ptr_u *)&local_c28[72];
                            *(ptr_u *)local_b58 = &local_748[16];
                            v169 = (void *)(v168->f0x10_64 + 768);
                            v170 = *(uint8_t *)(((uint32_t)v133 == 0 ? (uint64_t)local_ab8 : v68) + 24);
                            *(uint32_u *)&local_b58[8] = *(uint32_u *)&local_748[4];
                            sub_14543ab80(v169, local_b58, v170);
                            v35 = __clobbered_r9;
                        } else {
                            v35 = v132;
                        }
                        rbp = *(uint64_u *)&local_c28[152];
                        a1 = *(ptr_u *)&local_c28[144];
                        v4 = *(ptr_u *)&local_c28[88];
                        v34 = *(uint32_u *)&local_c28[128];
                        if (__builtin_expect(!!((uint32_t)rbp != 0), 1)) {
                            v171 = 16;
                            v172 = v34;
                            v173 = 0;
                            v174 = *(uint64_u *)&local_c28[104];
                            do {
                                v175 = (uint64_t)local_c28 + (v171 << 1);
                                v35 = (uint64_t)v172 * 160;
                                v176 = v132 + v35;
                                v177 = (void *)(v176 + 32);
                                *(uint128_t *)v177 = *(uint128_t *)(v175 + 1232);
                                v178 = (void *)(v176 + 48);
                                *(uint128_t *)v178 = *(uint128_t *)(v175 + 1248);
                                v179 = *(uint128_t *)v178;
                                v180 = v_shuffle32x4(v_fmul32x4(v179, *(uint128_u *)(local_c28 + v171 + 1072)), 0, 0, 1, 2, 7);
                                v181 = v_shuffle32x4(v_fmul32x4(*(uint128_t *)(local_c28 + (v173 << 1) + 2016), *(uint128_u *)v177), 0, 0, 1, 2, 7);
                                v182 = v_shuffle32x4(v_fmul32x4(v179, v179), 0, 0, 1, 2, 7);
                                v183 = v_fadd32x4(v_shuffle32x4(v180, v180, 0, 2, 4, 6), v_shuffle32x4(v180, v180, 1, 3, 5, 7));
                                v184 = v_fadd32x4(v_shuffle32x4(v181, v181, 0, 2, 4, 6), v_shuffle32x4(v181, v181, 1, 3, 5, 7));
                                v185 = v_fadd32x4(v_shuffle32x4(v182, v182, 0, 2, 4, 6), v_shuffle32x4(v182, v182, 1, 3, 5, 7));
                                v186 = v_fadd32x4(v_shuffle32x4(v185, v185, 0, 2, 4, 6), v_shuffle32x4(v185, v185, 1, 3, 5, 7));
                                v187 = v_fmuladd32x4(v67, v_fadd32x4(v_shuffle32x4(v184, v184, 0, 2, 4, 6), v_shuffle32x4(v184, v184, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v183, v183, 0, 2, 4, 6), v_shuffle32x4(v183, v183, 1, 3, 5, 7)));
                                v188 = (uint64_t)local_c28 + v173;
                                v189 = v188 + 1568;
                                *(uint128_t *)v189 = v_fadd32x4(v187, *(uint128_u *)v189);
                                v190 = v188 + 1584;
                                *(uint128_t *)v190 = v_fadd32x4(v187, *(uint128_u *)v190);
                                v191 = rsqrtps(v186);
                                v192 = v188 + 1600;
                                *(uint128_t *)v192 = v_fmax_x86_32x4(*(uint128_t *)v192, v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v186) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v191, v191), v186), u128(0x3f0000003f000000, 0x3f0000003f000000)), v191, v191), v186));
                                v171 = v171 + 16;
                                v172 = v172 + 1;
                                v173 = v173 + 48;
                                v174 = v174 - 1;
                            } while (v174 != 0);
                        }
                        v33 = *(ptr_u *)&local_c28[96];
                    }
                }
                v193 = v63 + 4;
                if (v63 == 4) break;
                v63 = v193;
            }
            v27 = *(uint64_u *)&local_c28[104];
            v194 = *(uint8_t *)&local_ad8[24] != 0;
            v195 = v194 ? 0 : (uint32_t)((uint8_t)*(uint32_u *)&local_c28[124] ^ 1);
            v196 = v194 ? 0 : (uint32_t)((uint8_t)*(uint32_u *)&local_c28[44] ^ 1);
            if (rbp != 0) {
                v197 = *(uint8_t *)&local_ab8[24];
                v198 = *(uint8_t *)&local_9e8[168];
                v35 = 48;
                v199 = v34;
                for (;;) {
                    v200 = (uint64_t)local_c28 + (v35 << 1);
                    v201 = v33 + (uint64_t)v199 * 160;
                    *(uint128_t *)v201 = *(uint128_t *)(v200 + 1920);
                    v202 = (uint64_t)local_c28 + v35;
                    v203 = *(uint128_t *)(v202 + 1520);
                    v204 = rcpps(v203);
                    *(uint32_u *)(v201 + 112) = (uint32_t)~(int32_t)-(int32_t)(as_f32((uint32_t)v203) == 0.0f) & as_u32(f32_fma(-as_f32((uint32_t)v_fmuladd32x4(v203, v204, u128(0xbf800000bf800000, 0xbf800000bf800000))), as_f32((uint32_t)v204), as_f32((uint32_t)v204)));
                    v205 = *(uint128_t *)(v202 + 1536);
                    v206 = rcpps(v205);
                    *(uint32_u *)(v201 + 116) = (uint32_t)~(int32_t)-(int32_t)(as_f32((uint32_t)v205) == 0.0f) & as_u32(f32_fma(-as_f32((uint32_t)v_fmuladd32x4(v205, v206, u128(0xbf800000bf800000, 0xbf800000bf800000))), as_f32((uint32_t)v206), as_f32((uint32_t)v206)));
                    *(uint32_u *)(v201 + 120) = *(uint32_u *)(v200 + 1984);
                    *(uint8_t *)(v201 + 136) = v197;
                    *(uint8_t *)(v201 + 137) = v198;
                    *(uint8_t *)(v201 + 138) = v195;
                    *(uint8_t *)(v201 + 139) = v196;
                    v207 = *(uint128_t *)(v202 + 1552);
                    v208 = rcpps(v207);
                    v209 = v_fmuladd32x4(v207, v208, u128(0xbf800000bf800000, 0xbf800000bf800000));
                    *(uint32_u *)(v201 + 132) = v_select32x4(insert128(0x2b8cbccc, (uint32_t)-(int32_t)(1e-12f < as_f32((uint32_t)v207)), 0, 32), insert128(v209, as_u32(f32_fma(-as_f32((uint32_t)v209), as_f32((uint32_t)v208), as_f32((uint32_t)v208)) * as_f32((uint32_t)v25)), 0, 32), u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff));
                    *(uint64_u *)(v201 + 124) = 0;
                    v35 = v35 + 48;
                    v210 = v27 - 1;
                    *(uint16_u *)(v201 + 140) = *(uint16_u *)(v200 + 2000);
                    *(uint32_u *)(v201 + 142) = 0xffffffff;
                    *(uint8_t *)(v201 + 146) = 0;
                    if (v27 != 1) {
                        v199 = v199 + 1;
                        v27 = v210;
                    } else {
                        v27 = v210;
                        break;
                    }
                }
            }
            if (__builtin_expect(!!(*(uint64_u *)&local_ab8[16] != 0), 0)) {
                *(uint8_t *)(v33 + (uint64_t)v34 * 160 + 138) = 0;
            }
            if (__builtin_expect(!!(*(uint64_u *)&local_9e8[160] != 0), 1)) {
                *(uint8_t *)(v33 + (uint64_t)v34 * 160 + 139) = 0;
            }
            v34 = v34 + (uint32_t)rbp;
        continue_b66:
            v4 = (struct s_1412abfa0_34 *)v4->f0x20_64;
        } while (v4 != NULL);
    }
    a1->f0x8_64 = *(uint64_u *)&local_ab8[8];
    a1->f0x10_64 = *(uint64_u *)&local_9e8[152];
    a1->f0x18_64 = (uint64_t)v33;
    a1->f0x20_16 = v34;
    a1->f0x24_8 = 0;
    if (!((*(uint8_t *)(*(uint64_u *)&local_9e8[144] + 342) != 3) ^ (*(uint8_t *)(*(uint64_u *)local_ab8 + 342) == 3))) {
        a1->f0x24_8 = 1;
    }
    if (__builtin_expect(!!((uint16_t)v34 == 0), 0)) {
        v211 = *(ptr_u *)&local_c28[80];
        v211->f0x48_64 = 0;
        sub_1409b3a80(v211);
    }
    return;
}

void sub_1412ad240(struct s_1409b3c80_0 *a1, struct s_1409b3c80_1 *a2)
{
    uint128_t local_28;
    uint128_t local_18;

    local_18 = 0;
    local_28 = 0;
    sub_1409b3c80(a1, a2, &local_28, &local_18, 1);
    return;
}

void sub_1412ad270(struct s_1412ad270_0 *a1, struct s_1412ad270_1 *a2, void *a3)
{
    struct s_1412ad270_32 *v1;
    struct s_144ece020_0 *v2;
    struct s_1412ad270_33 *v3;
    uint64_t v4, v7;
    struct s_1412ad270_34 *v5;
    struct s_1412ad270_35 *v6, *v9;
    float v8, v10;
    uint8_t v11;
    v256_t v12, v13;
    uint8_t local_c0[8];
    uint128_t local_b8;
    uint128_t local_a8;
    uint8_t local_98[96];

    a1->f0x70_64 = (uint64_t)a2;
    v1 = (struct s_1412ad270_32 *)a2->f0x8_64;
    if (v1 == NULL) {
        v2 = NULL;
    } else {
        v2 = (struct s_144ece020_0 *)v1->f0x20_64;
    }
    a1->f0x8_64 = (uint64_t)v2;
    v3 = (struct s_1412ad270_33 *)a2->f0x0_64;
    if (__builtin_expect(!!(v3 != NULL), 0)) {
        v4 = v3->f0x20_64;
        a1->f0x0_64 = v4;
        if (v4 != 0 && v2 != NULL) {
            v5 = (struct s_1412ad270_34 *)sub_144ece020(v2);
            v6 = (struct s_1412ad270_35 *)a1->f0x0_64;
            if (__builtin_expect(!!((v6->f0x26e_8 & 2) == 0), 0)) {
                v7 = ((uint64_t)v5 & 0xffffffffffffff00) | 255;
            } else {
                v7 = sub_145022fb0(v6, v5->f0x0_64);
            }
            a1->f0x90_8 = v7;
            sub_1404483c0(local_c0, a2->f0x8_64, v5, 1);
            v8 = *(float_u *)local_c0;
            *(uint128_t *)((void *)a1 + 128) = v_shuffle32x4((uint128_t)as_u32(v8), (uint128_t)as_u32(v8), 0, 0, 0, 0);
            v9 = (struct s_1412ad270_35 *)a1->f0x0_64;
            v10 = *(float_u *)&local_c0[4];
            v11 = (a1->f0x91_8 & 0xfc) | ((f32_lessgreater(v8, 0.0f) | f32_unordered(v8, 0.0f)) & (v9 != NULL));
            a1->f0x91_8 = ((f32_lessgreater(0.0f, v10) | f32_unordered(0.0f, v10)) << 1) | v11;
            *(uint64_u *)local_98 = 0x3f800000;
            *(uint64_u *)&local_98[8] = 0;
            *(uint64_u *)&local_98[16] = 0x3f80000000000000;
            *(uint64_u *)&local_98[24] = 0;
            *(uint64_u *)&local_98[32] = 0;
            *(uint64_u *)&local_98[40] = 0x3f800000;
            *(uint128_t *)&local_98[48] = 0;
            ((void (*)(FD_ANYARGS))sub_1411322c0)(v9, a1->f0x90_8, local_98, (__clobbered_r9 & 0xffffffffffffff00) | v11);
            if (__builtin_expect(!!((a1->f0x91_8 & 2) != 0), 0)) {
                local_a8 = v_shuffle32x4((uint128_t)as_u32(v10), (uint128_t)as_u32(v10), 0, 0, 0, 0);
                local_b8 = *(uint128_t *)a3;
                sub_1448a1e50(a1, &local_b8, local_98, (void *)v5 + 16, &local_a8, 1);
                return;
            }
            v12 = *(v256_u *)local_98;
            v13 = *(v256_u *)&local_98[32];
            *(v256_u *)((void *)a1 + 80) = *(v256_u *)&local_98[64];
            *(v256_u *)((void *)a1 + 48) = v13;
            *(v256_u *)((void *)a1 + 16) = v12;
            return;
        }
    } else {
        a1->f0x0_64 = 0;
    }
    *(uint128_t *)((void *)a1 + 128) = 0;
    a1->f0x91_8 = a1->f0x91_8 & 0xfc;
    return;
}

void sub_1412ad460(void *a1, struct s_1412ad460_1 *a2)
{
    uint128_t local_28;
    uint128_t local_18;

    local_18 = 0;
    local_28 = 0;
    sub_1409bbc40(a1, a2, a2->f0x20_64, &local_28, &local_18, 1);
    return;
}

void sub_1412ad4a0(struct s_1412ad4a0_0 *a1, struct s_1412ad4a0_1 *a2)
{
    struct s_1412ad4a0_32 *v1, *v3, *v4, *v5, *v6, *v7;
    struct s_1412ad4a0_33 *v2, *v28, *v34;
    uint8_t v8, v10, v42, v44, v136, v139, v140, v143, v144;
    uint32_t v9, v11, v12, v19, v20, v29, v30, v32, v33, v141, v145;
    uint16_t v13, v22, v50, v83, v114, v118, v131, v132;
    int32_t v14, v17;
    float v15, v18;
    uint128_t v16, v21, v26, v27, v46, v47, v48, v49, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61,
        v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v78, v79, v80, v81,
        v85, v86, v87, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98, v99, v100, v101, v102, v103,
        v104, v105, v106, v107, v108, v109, v110;
    struct s_1447fbb20_0 *v23;
    struct s_1447fbb20_0 *v24;
    struct s_1412ad4a0_37 *v25;
    struct s_1412ad4a0_34 *v31, *v77;
    uint64_t v35, v37, v38, v39, v41, v43, v51, v84, v111, v115, v128, v130, v142, v146;
    void *v36, *v120, *v121, *v127, *v133;
    struct s_1412ad4a0_42 *v40;
    struct s_1412ad4a0_44 *v45;
    struct s_1412ad4a0_46 *v82;
    struct s_1412ad4a0_47 *v88;
    struct s_1412ad4a0_50 *v112;
    struct s_1412ad4a0_48 *v113;
    struct s_1412ad4a0_54 *v116;
    struct s_1412ad4a0_52 *v117;
    struct s_1412ad4a0_55 *v119;
    struct s_1412ad4a0_56 *v122;
    struct s_1412ad4a0_57 *v123, *v125, *v134;
    struct s_1412ad4a0_58 *v124, *v126, *v137, *v147;
    struct s_1412ad4a0_59 *v129;
    bool v135, v138;
    uint16_t local_1be;
    uint8_t local_1bc[4];
    uint64_t local_1b8;
    uint32_t local_1b0;
    uint32_t local_1ac;
    uint8_t local_1a8[64];
    uint8_t local_168[64];
    uint8_t local_128[64];

    v1 = (struct s_1412ad4a0_32 *)a2->f0x40_64;
    v2 = (struct s_1412ad4a0_33 *)a2->f0x0_64;
    v3 = (struct s_1412ad4a0_32 *)v2->f0x20_64;
    v4 = *(ptr_u *)(a2->f0x8_64 + 32);
    v5 = (struct s_1412ad4a0_32 *)a2->f0x38_64;
    v6 = v3 != NULL ? v5 : v3;
    v7 = v4 != NULL ? v1 : v4;
    v8 = v6 != NULL;
    if (v6 == NULL || v6->f0x360_32 == 3) {
        if (v7 != NULL) {
            v8 = v7->f0x360_32 == 3;
        }
    } else {
        v8 = 0;
    }
    a1->f0x0_8 = v8;
    a1->f0x8_64 = (uint64_t)v5;
    a1->f0x10_64 = (uint64_t)v1;
    a1->f0x18_32 = *(uint32_u *)((v5 == NULL ? (uint64_t)v1 : (uint64_t)v5) + 880);
    a1->f0x43_8 = v8;
    sub_1412abfa0((void *)a1 + 32, a2, v7, v6);
    if (a1->f0x0_8 != 1) {
        return;
    }
    v9 = a2->f0x54_32;
    v10 = a2->f0x18_8;
    if (__builtin_expect(!!((v10 & 1) == 0), 1)) {
        v11 = v9 >> 24;
        v12 = v9;
        v13 = v9;
    } else {
        v14 = v9 >> 28;
        v15 = (float)v14;
        v11 = (uint32_t)((((uint64_t)(uint32_t)v14 << 32) | v9) >> 28);
        v12 = ((uint32_t)(v9 < 0x10000000) << 18) | v9 | 0x80000;
        __unknown("unlifted vcvtps2ph",   insert128(__clobbered_xmm1, as_u32(v15 / v15), 0, 32),   &v16);
        v13 = (uint32_t)v16;
    }
    local_1b8 = (uint64_t)a1;
    if ((v10 & 2) != 0) {
        v17 = v9 >> 28;
        v18 = (float)v17;
        v19 = (uint32_t)((((uint64_t)(uint32_t)v17 << 32) | v9) >> 28);
        v20 = ((uint32_t)(v9 < 0x10000000) << 18) | v9 | 0x80000;
        __unknown("unlifted vcvtps2ph",   insert128(__clobbered_xmm1, as_u32(v18 / v18), 0, 32),   &v21);
        v22 = (uint32_t)v21;
    } else {
        v19 = v9 >> 24;
        v20 = v9;
        v22 = v9;
    }
    v23 = *(ptr_u *)(local_1b8 + 8);
    if (v23 != NULL) {
        sub_1447fbb20(v23);
    }
    v24 = *(ptr_u *)(local_1b8 + 16);
    if (v24 != NULL) {
        sub_1447fbb20(v24);
    }
    v25 = *(ptr_u *)a2->f0x20_64;
    if (v25 != NULL) {
        local_1ac = v13 | ((v12 & 0xff0000) | (v11 << 24));
        local_1b0 = v22 | ((v20 & 0xff0000) | (v19 << 24));
        v26 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v27 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v26), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v26, v26);
        do {
            if (v25->f0x4c_8 != 0) goto continue_b74;
            if ((v25->f0x8c_8 & 4) == 0) goto continue_b74;
            *(uint16_u *)local_1bc = (uint16_t)sub_1401c0010(a2->f0x0_64, v25->f0x28_16);
            v28 = (struct s_1412ad4a0_33 *)a2->f0x0_64;
            if (v28 == NULL) {
                v29 = 0;
            } else {
                v30 = v28->f0x10_32;
                v29 = v30 + (v30 == 0);
            }
            local_1be = (uint16_t)sub_1401c0010(a2->f0x8_64, v25->f0x2a_16);
            v31 = (struct s_1412ad4a0_34 *)a2->f0x8_64;
            if (v31 == NULL) {
                v32 = 0;
            } else {
                v33 = v31->f0x10_32;
                v32 = v33 + (v33 == 0);
            }
            v34 = (struct s_1412ad4a0_33 *)a2->f0x0_64;
            v35 = (v29 & 0xffff) << 4;
            v36 = *(ptr_u *)(*(uint64_u *)&g_14abbf348 + 40);
            v37 = *(uint64_u *)(*(uint64_u *)(*(uint64_u *)(v36 + v35) + 8) + 32);
            v38 = *(uint8_t *)(v37 + 16) != 6 ? 0 : v37;
            v39 = (v32 & 0xffff) << 4;
            v40 = *(ptr_u *)(*(uint64_u *)(v36 + v39) + 8);
            v41 = v40->f0x20_64;
            v42 = 1;
            v43 = *(uint8_t *)(v41 + 16) != 6 ? 0 : v41;
            if ((v34->f0x1a_8 & 4) == 0 && v34->f0x28_64 == 0) {
                if (v38 == 0) {
                    v42 = 0;
                } else {
                    v42 = (*(uint8_t *)(v38 + 156) & 4) >> 2;
                }
            }
            if ((v31->f0x1a_8 & 4) == 0 && v31->f0x28_64 == 0) {
                if (v43 == 0) {
                    v44 = 0;
                } else {
                    v44 = (*(uint8_t *)(v43 + 156) & 4) >> 2;
                }
                if ((v42 | v44) != 1) goto L_b70;
            }
            ((void (*)(FD_ANYARGS))sub_1450f6d40)(local_1a8, v34, local_1ac, 0xffff);
            v45 = *(ptr_u *)(v34->f0x8_64 + 32);
            if (v45 == NULL) {
                v46 = 0;
                v47 = 0x3f800000;
                v48 = 0x3f80000000000000;
                v49 = u128(0x3f800000, 0x0);
            } else if (*(uint16_u *)local_1bc == 0xfffe) {
                v46 = 0;
                v47 = 0x3f800000;
                v48 = 0x3f80000000000000;
                v49 = u128(0x3f800000, 0x0);
            } else if (v45->f0x10_8 != 6) {
                v46 = 0;
                v47 = 0x3f800000;
                v48 = 0x3f80000000000000;
                v49 = u128(0x3f800000, 0x0);
            } else {
                v50 = (uint16_t)sub_1403dc2f0(v34, *(uint16_u *)local_1bc);
                if (__builtin_expect(!!(v50 == 0xffff), 0)) {
                    v46 = 0;
                    v47 = 0x3f800000;
                    v48 = 0x3f80000000000000;
                    v49 = u128(0x3f800000, 0x0);
                } else if (v50 >= v45->f0x9a_16) {
                    v46 = 0;
                    v47 = 0x3f800000;
                    v48 = 0x3f80000000000000;
                    v49 = u128(0x3f800000, 0x0);
                } else {
                    v51 = v45->f0x78_64 + ((uint32_t)v50 << 6);
                    v46 = *(uint128_t *)(v51 + 48);
                    v47 = *(uint128_t *)v51;
                    v48 = *(uint128_t *)(v51 + 16);
                    v49 = *(uint128_t *)(v51 + 32);
                }
            }
            v52 = *(uint128_t *)&local_1a8[16];
            v53 = *(uint128_t *)&local_1a8[32];
            v54 = v_fmul32x4(v46, v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v52, v_shuffle32x4(v53, v52, 3, 0, 7, 4), 3, 3, 4, 6)));
            v55 = v_shuffle32x4(v_fmul32x4(v47, v47), 0, 0, 1, 2, 7);
            v56 = v_fadd32x4(v_shuffle32x4(v55, v55, 0, 2, 4, 6), v_shuffle32x4(v55, v55, 1, 3, 5, 7));
            v57 = v_fadd32x4(v_shuffle32x4(v56, v56, 0, 2, 4, 6), v_shuffle32x4(v56, v56, 1, 3, 5, 7));
            v58 = rsqrtps(v57);
            v59 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v57) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v58, v58), v57), u128(0x3f0000003f000000, 0x3f0000003f000000)), v58, v58), v57);
            v60 = rcpps(v59);
            v61 = *(uint128_t *)local_1a8;
            v62 = v_select32x4(v_fcmp_oeq32x4(v59, v59 ^ u128(0x8000000080000000, 0x8000000080000000)), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v59, v60, u128(0xbf800000bf800000, 0xbf800000bf800000))), v60, v60));
            v63 = v_fmul32x4(v62, v47);
            v64 = v_fmul32x4(v62, v48);
            v65 = v_fmul32x4(v62, v49);
            v66 = (uint32_t)v63;
            v67 = (uint32_t)v64;
            v68 = (uint32_t)v65;
            v69 = *(uint128_t *)&local_1a8[48];
            *(uint128_t *)local_1a8 = v_fmuladd32x4(v53, v_shuffle32x4(v63, v63, 2, 2, 6, 6), v_fmuladd32x4(v52, v_shuffle32x4(v63, v63, 1, 1, 5, 5), v_fmul32x4(v61, v_shuffle32x4(v66, v66, 0, 0, 0, 0))));
            v70 = (uint32_t)v54;
            *(uint128_t *)&local_1a8[16] = v_shuffle32x4(v_fmuladd32x4(v53, v_shuffle32x4(v64, v64, 2, 2, 6, 6), v_fmuladd32x4(v52, v_shuffle32x4(v64, v64, 1, 1, 5, 5), v_fmul32x4(v61, v_shuffle32x4(v67, v67, 0, 0, 0, 0)))), v52, 0, 1, 2, 7);
            v71 = v_fmuladd32x4(v53, v_shuffle32x4(v54, v54, 2, 2, 6, 6), v_fmuladd32x4(v52, v_shuffle32x4(v54, v54, 1, 1, 5, 5), v_fmuladd32x4(v61, v_shuffle32x4(v70, v70, 0, 0, 0, 0), v69)));
            v72 = v_shuffle32x4(v71, v69, 0, 1, 2, 7);
            v73 = v_fround_rtz32x4(v_fmul32x4(v27, v72));
            *(uint128_t *)&local_1a8[32] = v_shuffle32x4(v_fmuladd32x4(v53, v_shuffle32x4(v65, v65, 2, 2, 6, 6), v_fmuladd32x4(v52, v_shuffle32x4(v65, v65, 1, 1, 5, 5), v_fmul32x4(v61, v_shuffle32x4(v68, v68, 0, 0, 0, 0)))), v53, 0, 1, 2, 7);
            v74 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v73));
            v75 = v_shuffle32x4(v_shuffle32x4(v71, v_fmuladd32x4(v_fneg32x4(v73), u128(0x4200000042000000, 0x4200000042000000), v72), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v74, v74, 0, 0, 0, 0), v69), 0, 1, 2, 7);
            *(uint128_u *)local_128 = *(uint128_u *)local_1a8;
            *(uint128_u *)&local_128[16] = *(uint128_u *)&local_1a8[16];
            *(uint128_u *)&local_128[16] = *(uint128_u *)&local_1a8[16];
            *(uint128_u *)&local_128[32] = *(uint128_u *)&local_1a8[32];
            v76 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v75, v75, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            *(uint128_t *)&local_128[48] = v_fmuladd32x4(v_shuffle64x2(v76, v76, 1, 3), 0x4200000042000000, v75);
            v77 = (struct s_1412ad4a0_34 *)a2->f0x8_64;
            if (v77 == NULL) {
                *(uint64_u *)local_168 = 0x3f800000;
                *(uint64_u *)&local_168[8] = 0;
                *(uint64_u *)&local_168[24] = 0;
                *(uint64_u *)&local_168[16] = 0x3f80000000000000;
                *(uint64_u *)&local_168[32] = 0;
                *(uint64_u *)&local_168[40] = 0x3f800000;
                *(uint128_t *)&local_168[48] = 0;
                v78 = 0x3f800000;
                v79 = 0;
                v80 = 0x3f80000000000000;
                v81 = u128(0x3f800000, 0x0);
            } else {
                sub_1450f6d40(local_168, v77, local_1b0);
                v82 = *(ptr_u *)(v77->f0x8_64 + 32);
                if (v82 == NULL) {
                    v78 = 0x3f800000;
                    v79 = 0;
                    v80 = 0x3f80000000000000;
                    v81 = u128(0x3f800000, 0x0);
                } else if (local_1be == 0xfffe) {
                    v78 = 0x3f800000;
                    v79 = 0;
                    v80 = 0x3f80000000000000;
                    v81 = u128(0x3f800000, 0x0);
                } else if (v82->f0x10_8 != 6) {
                    v78 = 0x3f800000;
                    v79 = 0;
                    v80 = 0x3f80000000000000;
                    v81 = u128(0x3f800000, 0x0);
                } else {
                    v83 = (uint16_t)sub_1403dc2f0(v77, local_1be);
                    if (__builtin_expect(!!(v83 == 0xffff), 0)) {
                        v78 = 0x3f800000;
                        v79 = 0;
                        v80 = 0x3f80000000000000;
                        v81 = u128(0x3f800000, 0x0);
                    } else if (v83 >= v82->f0x9a_16) {
                        v78 = 0x3f800000;
                        v79 = 0;
                        v80 = 0x3f80000000000000;
                        v81 = u128(0x3f800000, 0x0);
                    } else {
                        v84 = v82->f0x78_64 + ((uint32_t)v83 << 6);
                        v78 = *(uint128_t *)v84;
                        v79 = *(uint128_t *)(v84 + 48);
                        v80 = *(uint128_t *)(v84 + 16);
                        v81 = *(uint128_t *)(v84 + 32);
                    }
                }
            }
            v85 = *(uint128_t *)&local_168[16];
            v86 = *(uint128_t *)&local_168[32];
            v87 = v_shuffle32x4(v_fmul32x4(v78, v78), 0, 0, 1, 2, 7);
            v88 = *(ptr_u *)&g_14abbf348;
            v89 = v_fadd32x4(v_shuffle32x4(v87, v87, 0, 2, 4, 6), v_shuffle32x4(v87, v87, 1, 3, 5, 7));
            v90 = v_fmul32x4(v79, v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v85, v_shuffle32x4(v86, v85, 3, 0, 7, 4), 3, 3, 4, 6)));
            v91 = v_fadd32x4(v_shuffle32x4(v89, v89, 0, 2, 4, 6), v_shuffle32x4(v89, v89, 1, 3, 5, 7));
            v92 = rsqrtps(v91);
            v93 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v91) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v92, v92), v91), u128(0x3f0000003f000000, 0x3f0000003f000000)), v92, v92), v91);
            v94 = rcpps(v93);
            v95 = *(uint128_t *)local_168;
            v96 = v_select32x4(v_fcmp_oeq32x4(v93, v93 ^ u128(0x8000000080000000, 0x8000000080000000)), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v93, v94, u128(0xbf800000bf800000, 0xbf800000bf800000))), v94, v94));
            v97 = v_fmul32x4(v96, v78);
            v98 = v_fmul32x4(v96, v80);
            v99 = v_fmul32x4(v96, v81);
            v100 = (uint32_t)v97;
            v101 = (uint32_t)v98;
            v102 = (uint32_t)v99;
            v103 = *(uint128_t *)&local_168[48];
            *(uint128_t *)local_168 = v_fmuladd32x4(v86, v_shuffle32x4(v97, v97, 2, 2, 6, 6), v_fmuladd32x4(v85, v_shuffle32x4(v97, v97, 1, 1, 5, 5), v_fmul32x4(v95, v_shuffle32x4(v100, v100, 0, 0, 0, 0))));
            v104 = (uint32_t)v90;
            *(uint128_t *)&local_168[16] = v_shuffle32x4(v_fmuladd32x4(v86, v_shuffle32x4(v98, v98, 2, 2, 6, 6), v_fmuladd32x4(v85, v_shuffle32x4(v98, v98, 1, 1, 5, 5), v_fmul32x4(v95, v_shuffle32x4(v101, v101, 0, 0, 0, 0)))), v85, 0, 1, 2, 7);
            v105 = v_fmuladd32x4(v86, v_shuffle32x4(v90, v90, 2, 2, 6, 6), v_fmuladd32x4(v85, v_shuffle32x4(v90, v90, 1, 1, 5, 5), v_fmuladd32x4(v95, v_shuffle32x4(v104, v104, 0, 0, 0, 0), v103)));
            v106 = v_shuffle32x4(v105, v103, 0, 1, 2, 7);
            v107 = v_fround_rtz32x4(v_fmul32x4(v27, v106));
            *(uint128_t *)&local_168[32] = v_shuffle32x4(v_fmuladd32x4(v86, v_shuffle32x4(v99, v99, 2, 2, 6, 6), v_fmuladd32x4(v85, v_shuffle32x4(v99, v99, 1, 1, 5, 5), v_fmul32x4(v95, v_shuffle32x4(v102, v102, 0, 0, 0, 0)))), v86, 0, 1, 2, 7);
            v108 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v107));
            v109 = v_shuffle32x4(v_shuffle32x4(v105, v_fmuladd32x4(v107, u128(0xc2000000c2000000, 0xc2000000c2000000), v106), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v108, v108, 0, 0, 0, 0), v103), 0, 1, 2, 7);
            *(uint128_u *)local_1a8 = *(uint128_u *)local_168;
            *(uint128_u *)&local_1a8[16] = *(uint128_u *)&local_168[16];
            *(uint128_u *)&local_1a8[32] = *(uint128_u *)&local_168[32];
            *(uint128_u *)&local_1a8[16] = *(uint128_u *)&local_168[16];
            v110 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v109, v109, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            *(uint128_t *)&local_1a8[48] = v_fmuladd32x4(v_shuffle64x2(v110, v110, 1, 3), 0x4200000042000000, v109);
            v111 = v88->f0x28_64 + v39;
            if (*(uint16_u *)(v111 + 8) != (uint16_t)(v32 >> 16)) {
                v112 = NULL;
            } else {
                v113 = *(ptr_u *)v111;
                if (v113 == NULL) {
                    v112 = NULL;
                } else {
                    v112 = *(ptr_u *)(v113->f0x8_64 + 32);
                    if (v112 != NULL) {
                        if (local_1be != 0xfffe && v112->f0x10_8 == 6) {
                            v114 = (uint16_t)sub_1403dc2f0(v113, local_1be);
                            if (v114 == 0xffff) {
                                v112 = NULL;
                            } else if (v114 >= v112->f0x9a_16) {
                                v112 = NULL;
                            } else {
                                v112 = *(ptr_u *)(v112->f0x70_64 + ((uint64_t)v114 << 3));
                            }
                        }
                    }
                }
            }
            v115 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + v35;
            if (*(uint16_u *)(v115 + 8) != (uint16_t)(v29 >> 16)) {
                v116 = NULL;
            } else {
                v117 = *(ptr_u *)v115;
                if (v117 == NULL) {
                    v116 = NULL;
                } else {
                    v116 = *(ptr_u *)(v117->f0x8_64 + 32);
                    if (v116 != NULL) {
                        if (*(uint16_u *)local_1bc != 0xfffe && v116->f0x10_8 == 6) {
                            v118 = (uint16_t)sub_1403dc2f0(v117, *(uint16_u *)local_1bc);
                            if (v118 == 0xffff) {
                                v116 = NULL;
                            } else if (v118 >= v116->f0x9a_16) {
                                v116 = NULL;
                            } else {
                                v116 = *(ptr_u *)(v116->f0x70_64 + ((uint64_t)v118 << 3));
                            }
                        }
                    }
                }
            }
            sub_145023970(v25, local_128, local_1a8, v116, v112);
        L_b70:
            v119 = (struct s_1412ad4a0_55 *)local_1b8;
            v120 = (void *)v119->f0x8_64;
            if (v120 != NULL) {
                sub_14211aa80(v120, v25, 0, a2->f0x0_64, a2->f0x8_64);
            }
            v121 = (void *)v119->f0x10_64;
            if (v121 != NULL) {
                sub_14211aa80(v121, v25, 1, a2->f0x8_64, a2->f0x0_64);
            }
        continue_b74:
            v25 = (struct s_1412ad4a0_37 *)v25->f0x20_64;
        } while (v25 != NULL);
    }
    v122 = (struct s_1412ad4a0_56 *)local_1b8;
    v123 = (struct s_1412ad4a0_57 *)v122->f0x8_64;
    v124 = (struct s_1412ad4a0_58 *)v122->f0x10_64;
    if (v123 != NULL) {
        if (v124 != NULL) {
            sub_141b7c0c0(v123, v124);
            goto L_b81;
        }
        sub_14161e380(v123);
        v124 = (struct s_1412ad4a0_58 *)v122->f0x10_64;
    }
    if (v124 != NULL) {
        sub_14161e380(v124);
    }
L_b81:
    v125 = (struct s_1412ad4a0_57 *)v122->f0x8_64;
    if (v125 != NULL) {
        sub_14211aa50(v125);
    }
    v126 = (struct s_1412ad4a0_58 *)v122->f0x10_64;
    if (v126 != NULL) {
        sub_14211aa50(v126);
    }
    if (v122->f0x40_16 == 0) {
        return;
    }
    v127 = (void *)(v122->f0x38_64 + 146);
    v128 = 0;
    do {
        v129 = (struct s_1412ad4a0_59 *)sub_145165400();
        v130 = v129->f0x8_64 + *(uint16_u *)(v127 - 6) * v129->f0x14_32;
        v131 = *(uint16_u *)(v130 + 244);
        *(uint16_u *)(v127 - 4) = v131;
        v132 = *(uint16_u *)(v130 + 246);
        v133 = v127 - 2;
        *(uint16_u *)v133 = v132;
        v134 = (struct s_1412ad4a0_57 *)v122->f0x8_64;
        v135 = v134 == NULL;
        if (v135) {
            v136 = 0;
        } else {
            v136 = (uint8_t)sub_1447fcf40(v134->f0x41c_32, v134->f0x420_64, v131);
        }
        v137 = (struct s_1412ad4a0_58 *)v122->f0x10_64;
        v138 = v137 == NULL;
        if (v138) {
            v139 = 0;
        } else {
            v139 = (uint8_t)sub_1447fcf40(v137->f0x41c_32, v137->f0x420_64, v132);
        }
        if ((v135 | v136) == 0) {
            v140 = *(uint8_t *)(v127 - 10);
            v141 = v140 == 255 ? 0 : (uint32_t)v140;
            v142 = sub_144802120(v134, v131, v141);
            v136 = (uint8_t)v142 ^ 1;
        }
        *(uint32_u *)local_1bc = v131;
        v122 = (struct s_1412ad4a0_56 *)local_1b8;
        if (v139 != 0) {
            v143 = 1;
        } else {
            if (v138) {
                v143 = 0;
            } else {
                v144 = *(uint8_t *)(v127 - 9);
                v145 = v144 == 255 ? 0 : (uint32_t)v144;
                v146 = sub_144802120(v137, v132, v145);
                v143 = (uint8_t)v146 ^ 1;
            }
            if ((v136 | v143) != 1) goto continue_b105;
        }
        *(uint8_t *)v127 = 1;
        if ((v136 | v135) == 0) {
            sub_144801d90(v134->f0x420_64, *(uint32_u *)local_1bc);
        }
        if (v143 != 0) goto continue_b105;
        v147 = (struct s_1412ad4a0_58 *)v122->f0x10_64;
        if (v147 != NULL) {
            sub_144801d90(v147->f0x420_64, *(uint16_u *)v133);
        }
    continue_b105:
        v128 = v128 + 1;
        v127 = v127 + 160;
    } while (v128 < v122->f0x40_16);
    return;
}
