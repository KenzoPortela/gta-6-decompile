#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_142f65de0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/streaming/streaming_140006170.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/audio/audio_14003eee0.h"
#include "americas/src/sub_story/game/physics/physics_140057970.h"
#include "americas/src/sub_story/game/audio/audio_1400598b0.h"
#include "americas/src/sub_story/game/physics/physics_1400668b0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_140068c00.h"
#include "americas/src/sub_story/game/scene/scene_140070be0.h"
#include "americas/src/sub_story/game/renderer/renderer_140072420.h"
#include "americas/src/sub_story/game/audio/audio_1400856c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1780.h"
#include "americas/src/sub_story/game/camera/camera_1400c1000.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/script/script_140196350.h"
#include "americas/src/sub_story/game/camera/camera_1401ff730.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/streaming/streaming_140314430.h"
#include "americas/src/sub_story/game/streaming/streaming_140314510.h"
#include "americas/src/sub_story/game/renderer/renderer_140314900.h"
#include "americas/src/sub_story/game/streaming/streaming_140388080.h"
#include "americas/src/sub_story/game/vfx/vfx_14040ebd0.h"
#include "americas/src/sub_story/game/vfx/vfx_140410be0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405deea0.h"
#include "americas/src/sub_story/game/task/ai_14060bf10.h"
#include "americas/src/sub_story/game/renderer/renderer_14063af30.h"
#include "americas/src/sub_story/game/network/network_1406d25e0.h"
#include "americas/src/sub_story/game/system/system_140773210.h"
#include "americas/src/sub_story/game/frontend/frontend_140787e30.h"
#include "americas/src/sub_story/game/script/script_14080eda0.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140983660.h"
#include "americas/src/sub_story/game/scene/scene_140987b30.h"
#include "americas/src/sub_story/game/renderer/renderer_1409cd730.h"
#include "americas/src/sub_story/game/physics/physics_1409df920.h"
#include "americas/src/sub_story/game/control/control_140c192b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140c4eb90.h"
#include "americas/src/sub_story/game/control/control_140d11850.h"
#include "americas/src/sub_story/game/stats/stats_140d95330.h"
#include "americas/src/sub_story/game/scene/scene_140ecbab0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1410872a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141139ee0.h"
#include "americas/src/sub_story/game/task/ai_14139c990.h"
#include "americas/src/sub_story/game/task/ai_141522d20.h"
#include "americas/src/sub_story/game/renderer/renderer_141622710.h"
#include "americas/src/sub_story/game/stats/stats_1416227a0.h"
#include "americas/src/sub_story/game/system/system_14165ef50.h"
#include "americas/src/sub_story/game/text/text_1417133c0.h"
#include "americas/src/sub_story/game/renderer/renderer_14175ce30.h"
#include "americas/src/sub_story/game/renderer/renderer_14175d7d0.h"
#include "americas/src/sub_story/game/animation/animation_1418e8870.h"
#include "americas/src/sub_story/game/renderer/renderer_1419f2310.h"
#include "americas/src/sub_story/game/audio/audio_141abd030.h"
#include "americas/src/sub_story/game/network/network_141bc5a80.h"
#include "americas/src/sub_story/game/task/ai_141edf030.h"
#include "americas/src/sub_story/game/scene/scene_141fe8500.h"
#include "americas/src/sub_story/game/scene/scene_141fe8630.h"
#include "americas/src/sub_story/game/streaming/streaming_141feae30.h"
#include "americas/src/sub_story/game/scene/scene_141feaea0.h"
#include "americas/src/sub_story/game/network/network_14207ccb0.h"
#include "americas/src/sub_story/game/renderer/renderer_142822e70.h"
#include "americas/src/sub_story/game/streaming/streaming_142890270.h"
#include "americas/src/sub_story/game/streaming/streaming_142890440.h"
#include "americas/src/sub_story/game/script/script_142890480.h"
#include "americas/src/sub_story/game/script/script_1428904b0.h"
#include "americas/src/sub_story/game/script/script_1428904f0.h"
#include "americas/src/sub_story/game/physics/physics_142a77560.h"
#include "americas/src/sub_story/game/physics/physics_142a77640.h"
#include "americas/src/sub_story/game/weapons/weapons_142b07b50.h"
#include "americas/src/sub_story/game/frontend/frontend_142b0dcd0.h"
#include "americas/src/sub_story/game/frontend/frontend_142dd2d60.h"
#include "americas/src/sub_story/game/script/script_142efcc60.h"
#include "americas/src/sub_story/game/system/system_142efef20.h"
#include "americas/src/sub_story/game/task/ai_142efefe0.h"
#include "americas/src/sub_story/game/renderer/renderer_142effba0.h"
#include "americas/src/sub_story/game/script/script_142f04300.h"
#include "americas/src/sub_story/game/script/script_142f094e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/streaming/streaming_144dd1a60.h"
#include "americas/src/sub_story/game/system/system_144de7c70.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8b40.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f98300.h"
#include "americas/src/sub_story/game/peds/peds_1450b2900.h"
#include "americas/src/sub_story/game/renderer/renderer_145542460.h"
#include "americas/src/sub_story/game/physics/physics_1455b8f20.h"
#include "americas/src/sub_story/game/physics/physics_1455b8f30.h"
#include "americas/src/sub_story/game/physics/physics_1455b8f80.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/frontend/frontend_145b1e9f0.h"
#include "americas/src/sub_story/game/physics/physics_145ba5970.h"
#include "americas/src/sub_story/game/audio/audio_145c9c200.h"
#include "americas/src/sub_story/game/task/ai_145d22b30.h"
#include "americas/src/sub_story/game/peds/peds_145ecfab0.h"
#include "americas/src/sub_story/game/renderer/renderer_145ed08b0.h"
#include "americas/src/sub_story/game/renderer/renderer_145ed0970.h"

int8_t sub_142f65de0(struct s_144dd1a60_0 *a1, uint32_t a2)
{
    uint8_t local_39;
    uint8_t local_38[12];
    uint8_t local_28[32];

    *(ptr_u *)local_38 = &local_39;
    *(uint32_u *)&local_38[8] = a2;
    local_39 = 0;
    *(ptr_u *)local_28 = local_38;
    *(ptr_u *)&local_28[16] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_28[8] = (void *)sub_142f65e30;
    *(ptr_u *)&local_28[24] = (void *)sub_140004380;
    sub_144dd1a60(a1, ((struct s_140007b80_0 *)(local_28)));
    return local_39;
}

int8_t sub_142f65e30(struct s_142f65e30_0 *a1, void *a2)
{
    uint32_t v1, v2;

    v1 = *(uint32_u *)a2;
    v2 = a1->f0x8_32;
    *(uint8_t *)a1->f0x0_64 = v1 == v2;
    return v1 != v2;
}

void sub_142f65e40(struct s_142f65e40_0 *a1, struct s_142f65e40_1 *a2)
{
    uint32_t v1, v2, v5, v10;
    struct s_142f65e40_32 *v3;
    uint64_t v4, v7, v8, v9, v12, v13, v14;
    void *v6, *v11;

    v1 = a1->f0x94_32;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        sub_142eff3d0(((struct s_14175d7d0_37 *)(((char *)((void *)a1)) + 144)), a2); return;
    }
    v2 = a2->f0x20_32;
    v3 = (struct s_142f65e40_32 *)a1->f0x98_64;
    v4 = ((uint64_t)v1 << 3) + ((uint64_t)v1 << 5);
    for (;;) {
        if (v3->f0x20_32 == v2) break;
        if (v4 == 40) {
            sub_142eff3d0(((struct s_14175d7d0_37 *)(((char *)((void *)a1)) + 144)), a2); return;
        }
        v3 = ((struct s_14175d7d0_35 *)(((char *)((void *)v3)) + 40));
        v4 = v4 - 40;
    }
    if ((void *)v3 == a2) {
        v3->f0x20_64 = a2->f0x20_64;
        return;
    }
    v3->f0x4_32 = 0;
    v5 = a2->f0x4_32;
    if (v5 != 0) {
        v6 = (void *)a2->f0x8_64;
        v7 = (uint64_t)v5 << 2;
        if (v3->f0x0_32 < v5) {
            v8 = v3->f0x8_64;
            if (v8 != 0) {
                sub_144d9c130(v8);
            }
            v3->f0x8_64 = 0;
            v3->f0x0_32 = 0;
            v9 = sub_144d9c140(4, v7);
            v3->f0x8_64 = v9;
            if (v9 == 0) {
                __trap("bp");
            }
            v3->f0x0_32 = v5;
        }
        memcpy(((void *)(v3->f0x8_64)), v6, v7);
        v3->f0x4_32 = v5;
    }
    v3->f0x14_32 = 0;
    v10 = a2->f0x14_32;
    if (v10 == 0) {
        v3->f0x20_64 = a2->f0x20_64;
        return;
    }
    v11 = (void *)a2->f0x18_64;
    v12 = (uint64_t)v10 << 2;
    if (v3->f0x10_32 < v10) {
        v13 = v3->f0x18_64;
        if (v13 != 0) {
            sub_144d9c130(v13);
        }
        v3->f0x18_64 = 0;
        v3->f0x10_32 = 0;
        v14 = sub_144d9c140(4, v12);
        v3->f0x18_64 = v14;
        if (v14 == 0) {
            __trap("bp");
        }
        v3->f0x10_32 = v10;
    }
    memcpy(((void *)(v3->f0x18_64)), v11, v12);
    v3->f0x20_64 = a2->f0x20_64;
    v3->f0x14_32 = v10;
    return;
}

int32_t sub_142f65fa0(uint32_t a1, struct s_142f65fa0_1 *a2)
{
    uint64_t rdi;
    uint64_t v1, v2;

    if (a1 == 0) {
        rdi = 0;
        return rdi;
    }
    v1 = ((uint64_t)a1 << 6) + (uint64_t)a2;
    do {
        v2 = sub_145ed08b0(a2);
        rdi = (rdi & 0xffffffffffffff00) | 1;
        if ((uint32_t)v2 != 0) {
            return rdi;
        }
        if (sub_144de7c70(a2->f0x20_32) != 0) {
            return rdi;
        }
        a2 = ((struct s_14003aff0_32 *)(((char *)((void *)a2)) + 64));
    } while ((uint64_t)a2 != v1);
    rdi = 0;
    return rdi;
}

void sub_142f65ff0(struct s_142f65ff0_0 *a1)
{
    uint32_t v1;

    v1 = a1->f0x10_32;
    a1->f0x10_32 = 0;
    sub_1416227a0(((struct s_140314900_32 *)(a1->f0x8_64)), 5, v1, 0); return;
}

void sub_142f66010(struct s_142f66010_0 *a1, void *a2)
{
    uint32_t v1, v4, v5, v6, v7, v8, v12, v13, v14;
    void *v2, *v3, *v9, *v10;
    uint64_t v11;

    v1 = a1->f0x4_32;
    if (v1 != a1->f0x0_32) {
        v2 = (void *)a1->f0x10_64;
    } else {
        v4 = (v1 > 1 ? v1 >> 1 : 1) + v1;
        v3 = (void *)a1->f0x10_64;
        v2 = (void *)sub_144d9c140(4, (uint64_t)v4 << 2);
        v5 = a1->f0x4_32;
        if (v5 != 0) {
            v6 = a1->f0x8_32;
            v7 = a1->f0x0_32;
            v8 = v5 + v6;
            v9 = ((char *)(v3)) + ((uint64_t)v6 << 2);
            if (v8 <= v7) {
                v10 = v2;
                v11 = (v8 - (uint64_t)v6) << 2;
            } else {
                memcpy(v2, v9, (v7 - (uint64_t)v6) << 2);
                v10 = ((char *)(v2)) + ((uint64_t)(a1->f0x0_32 - a1->f0x8_32) << 2);
                v9 = v3;
                v11 = (uint64_t)a1->f0xc_32 << 2;
            }
            memcpy(v10, v9, v11);
            a1->f0x8_32 = 0;
            v12 = a1->f0x4_32;
            a1->f0xc_32 = v12 - (v12 >= v4 ? v4 : 0);
        }
        if (v3 != NULL) {
            sub_144d9c130(((uint64_t)(v3)));
        }
        a1->f0x10_64 = (uint64_t)v2;
        a1->f0x0_32 = v4;
    }
    *(uint32_u *)(((char *)(v2)) + ((uint64_t)a1->f0xc_32 << 2)) = *(uint32_u *)a2;
    v13 = a1->f0xc_32;
    v14 = a1->f0x0_32;
    a1->f0xc_32 = v13 + (uint64_t)-(v13 + 1 >= v14 ? v14 : 0) + 1;
    a1->f0x4_32 = a1->f0x4_32 + 1;
    return;
}

void *sub_142f66110(void *a1, void *a2)
{
    uint16_t v1;
    uint32_t v2, v3, v5, v7, v8, v11, v12, v14, v15, v17, v18, v19, v20, v22, v23, v26, v27, v28;
    void *v4, *v9, *v24;
    uint128_t v6, v10, v21, v25;
    uint64_t v13, v16;

    if (a1 == NULL) {
        return a2;
    }
    v1 = *(uint16_u *)a1;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        return a2;
    }
    if (v1 == 1) {
        v2 = *(uint32_u *)&g_149e25420;
        if (v2 == 0) {
            return a2;
        }
        v3 = *(uint32_u *)a2;
        v4 = *(ptr_u *)&g_149e25428;
        v5 = v2 - 1;
        v6 = (uint8_t)v3 & 0x7f;
        v7 = v3 >> 7;
        for (;;) {
            v8 = v7 & v5;
            v9 = ((char *)(v4)) + (uint64_t)v8 * 144;
            v10 = *(uint128_t *)v9;
            v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v11 != 0) {
                v12 = (uint16_t)v11;
                do {
                    v13 = ctz32(v12);
                    if (*(uint32_u *)(((char *)(v9)) + (v13 << 3) + 16) != v3) goto continue_142f66225;
                    v14 = v8;
                    v15 = (v14 << 4) | (uint32_t)v13;
                    v16 = v15 != -1 ? (uint64_t)v4 + (uint64_t)(v15 >> 4) * 144 + ((uint64_t)((uint32_t)v13 & 0xf) << 3) + 16 : 0;
                    if (v15 == -1) {
                        return a2;
                    }
                    a2 = (void *)(v16 + 4);
                    return a2;
                continue_142f66225:
                    v17 = (v12 - 1) & v12;
                    v12 = v17;
                } while (v12 != 0);
            }
            if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) break;
            v7 = v8 + 1;
        }
    } else {
        if (v1 != 2) {
            return a2;
        }
        v18 = *(uint32_u *)&g_149e25410;
        if (v18 == 0) {
            return a2;
        }
        v19 = *(uint32_u *)a2;
        v4 = *(ptr_u *)&g_149e25418;
        v20 = v18 - 1;
        v21 = (uint8_t)v19 & 0x7f;
        v22 = v19 >> 7;
        for (;;) {
            v23 = v22 & v20;
            v24 = ((char *)(v4)) + (uint64_t)v23 * 144;
            v25 = *(uint128_t *)v24;
            v26 = movemask8x16(v_eq8x16(v25, v_shuffle8x16(v21, v21, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v26 != 0) {
                v27 = (uint16_t)v26;
                do {
                    v13 = ctz32(v27);
                    if (*(uint32_u *)(((char *)(v24)) + (v13 << 3) + 16) != v19) goto continue_142f661a3;
                    v14 = v23;
                    v15 = (v14 << 4) | (uint32_t)v13;
                    v16 = v15 != -1 ? (uint64_t)v4 + (uint64_t)(v15 >> 4) * 144 + ((uint64_t)((uint32_t)v13 & 0xf) << 3) + 16 : 0;
                    if (v15 == -1) {
                        return a2;
                    }
                    a2 = (void *)(v16 + 4);
                    return a2;
                continue_142f661a3:
                    v28 = (v27 - 1) & v27;
                    v27 = v28;
                } while (v27 != 0);
            }
            if (movemask8x16(v_select8x16(v25, v_neg8x16(v25), v25) & v_ne8x16(v25, 0)) != 0) break;
            v22 = v23 + 1;
        }
    }
    return a2;
}

uint64_t sub_142f66280(uint32_t a1, void *a2, uint32_t a3)
{
    uint64_t v1;

    if (a1 == 0) {
        return 0x7fffffff;
    }
    v1 = 0;
    while (*(uint32_u *)(((char *)(a2)) + (v1 << 2)) != a3) {
        v1 = v1 + 1;
        if (a1 == v1) {
            return 0x7fffffff;
        }
    }
    return (uint32_t)v1;
}

void sub_142f662a0(struct s_142f662a0_0 *a1, struct s_142f662a0_1 *a2, uint64_t a3)
{
    uint64_t v1, v4, v6, v7, v16, v18, v24, v42, v44, v47, v51, v52, v60, v73, v76, v88, v138, v139, v144;
    struct s_142f662a0_1 *v2, *v15, *v30, *v36, *v103, *v106, *v112, *v116;
    uint64_t v3, v5, v8, v9, v11, v17, v19, v20, v21, v22, v25, v31;
    void *v10, *v12, *v14, *v23, *v26, *v28, *v29, *v37, *v45, *v49, *v53, *v55, *v57, *v64, *v65, *v66,
        *v68, *v70, *v72, *v74, *v79, *v81, *v82, *v84, *v86, *v87, *v90, *v91, *v96, *v97, *v102, *v117,
        *v119, *v125, *v127, *v129, *v130, *v132, *v135, *v145;
    uint32_t v13, v27, v32, v33, v34, v35, v38, v39, v40, v41, v43, v46, v48, v50, v54, v56, v58, v59,
        v61, v62, v63, v67, v69, v71, v75, v77, v78, v80, v83, v85, v89, v92, v93, v94, v95, v98, v99,
        v100, v101, v107, v108, v110, v111, v113, v114, v118, v120, v121, v122, v123, v124, v126, v128,
        v131, v133, v134, v136, v140, v142, v143;
    struct s_142f662a0_0 *v104, *v105, *v137, *v141;
    bool v109, v115;

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if ((int64_t)v1 >= 257) {
        v2 = a2;
        do {
            v3 = v1 >> 4;
            if ((int64_t)a3 < 1) {
                v4 = (v1 >> 3) - 1;
                v5 = v4 >> 1;
                for (;;) {
                    v6 = v3 - 1;
                    v7 = *(uint64_u *)(((char *)((void *)a1)) + (v3 << 3) - 8);
                    if (v3 > v5) {
                        v8 = v6;
                    } else {
                        v9 = v6;
                        do {
                            v10 = ((char *)((void *)a1)) + (v9 << 4);
                            if (*(uint32_u *)(((char *)(v10)) + 16) > *(uint32_u *)(((char *)(v10)) + 8)) {
                                v8 = (v9 << 1) + 1;
                            } else {
                                v8 = (v9 << 1) + 2;
                            }
                            *(uint64_u *)(((char *)((void *)a1)) + (v9 << 3)) = *(uint64_u *)(((char *)((void *)a1)) + (v8 << 3));
                            v9 = v8;
                        } while (v9 < v5);
                    }
                    if (((uint8_t)v1 & 8) == 0 && v8 == v5) {
                        *(uint64_u *)(((char *)((void *)a1)) + (v5 << 3)) = *(uint64_u *)(((char *)((void *)a1)) + (v1 & 0xfffffffffffffff8) - 8);
                        v8 = v4;
                    }
                    if (__builtin_expect(!!(v8 >= v3), 0)) {
                        for (;;) {
                            v11 = (v8 - 1) >> 1;
                            v12 = ((char *)((void *)a1)) + (v11 << 3);
                            v13 = *(uint32_u *)v12;
                            if (v13 <= (uint32_t)v7) break;
                            v14 = ((char *)((void *)a1)) + (v8 << 3);
                            *(uint32_u *)(((char *)(v14)) + 4) = *(uint32_u *)(((char *)(v12)) + 4);
                            *(uint32_u *)v14 = v13;
                            if (v11 < v3) {
                                v8 = v11;
                                break;
                            }
                            v8 = v11;
                        }
                    }
                    *(uint64_u *)(((char *)((void *)a1)) + (v8 << 3)) = v7;
                    if (v3 > 1) {
                        v3 = v6;
                    } else {
                        break;
                    }
                }
                if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 9) {
                    return;
                }
                for (;;) {
                    v15 = ((struct s_140005030_32 *)(((char *)((void *)a2)) - 8));
                    v16 = *(uint64_u *)v15;
                    *(uint32_u *)(((char *)((void *)a2)) - 4) = a1->f0x4_32;
                    v15->f0x0_32 = a1->f0x0_32;
                    v17 = (uint64_t)v15 - (uint64_t)a1;
                    v18 = v17 >> 3;
                    v19 = v18 - 1;
                    v20 = v19 >> 1;
                    if (v20 < 1) {
                        v21 = 0;
                    } else {
                        v22 = 0;
                        do {
                            v23 = ((char *)((void *)a1)) + (v22 << 4);
                            if (*(uint32_u *)(((char *)(v23)) + 16) > *(uint32_u *)(((char *)(v23)) + 8)) {
                                v21 = (v22 << 1) + 1;
                            } else {
                                v21 = (v22 << 1) + 2;
                            }
                            *(uint64_u *)(((char *)((void *)a1)) + (v22 << 3)) = *(uint64_u *)(((char *)((void *)a1)) + (v21 << 3));
                            v22 = v21;
                        } while (v22 < v20);
                    }
                    if (((uint8_t)v17 & 8) == 0 && v21 == v20) {
                        *(uint64_u *)(((char *)((void *)a1)) + (v20 << 3)) = *(uint64_u *)(((char *)((void *)a1)) + (v18 << 3) - 8);
                        v21 = v19;
                    }
                    if (v21 < 1) goto continue_b110;
                    for (;;) {
                        v24 = v21 - 1;
                        v25 = v24 >> 1;
                        v26 = ((char *)((void *)a1)) + (v25 << 3);
                        v27 = *(uint32_u *)v26;
                        if (v27 <= (uint32_t)v16) break;
                        v28 = ((char *)((void *)a1)) + (v21 << 3);
                        *(uint32_u *)(((char *)(v28)) + 4) = *(uint32_u *)(((char *)(v26)) + 4);
                        *(uint32_u *)v28 = v27;
                        if (v24 <= 1) {
                            v21 = 0;
                            break;
                        }
                        v21 = v25;
                    }
                continue_b110:
                    *(uint64_u *)(((char *)((void *)a1)) + (v21 << 3)) = v16;
                    if (v17 <= 8) {
                        return;
                    }
                    a2 = v15;
                }
            }
            v29 = ((char *)((void *)a2)) - 8;
            v30 = ((struct s_140005030_32 *)(((char *)((void *)a1)) + (v3 << 3)));
            v31 = (int64_t)((uint64_t)v29 - (uint64_t)a1) >> 3;
            if (v31 < 41) {
                v32 = v30->f0x0_32;
                v33 = a1->f0x0_32;
                if (v32 <= v33) {
                    v34 = v32;
                } else {
                    v30->f0x4_32 = a1->f0x4_32;
                    v35 = v30->f0x4_32;
                    a1->f0x4_32 = v35;
                    v30->f0x0_32 = v33;
                    a1->f0x0_32 = v32;
                    v34 = v30->f0x0_32;
                }
                if (*(uint32_u *)v29 <= v34) {
                    v36 = v30;
                } else {
                    v37 = ((char *)((void *)a2)) - 4;
                    v38 = *(uint32_u *)v37;
                    *(uint32_u *)v37 = v30->f0x4_32;
                    v30->f0x4_32 = v38;
                    v39 = *(uint32_u *)v29;
                    *(uint32_u *)v29 = v30->f0x0_32;
                    v30->f0x0_32 = v39;
                    v40 = a1->f0x0_32;
                    if (v39 <= v40) {
                        v36 = v30;
                    } else {
                        v41 = v30->f0x4_32;
                        v30->f0x4_32 = a1->f0x4_32;
                        a1->f0x4_32 = v41;
                        v30->f0x0_32 = v40;
                        a1->f0x0_32 = v39;
                        v36 = v30;
                    }
                }
            } else {
                v42 = v31 + 1;
                v43 = a1->f0x0_32;
                v44 = v42 & 0xfffffffffffffff8;
                v45 = ((char *)((void *)a1)) + v44;
                v46 = *(uint32_u *)v45;
                v47 = v42 >> 3;
                if (v46 <= v43) {
                    v48 = v46;
                } else {
                    v49 = ((char *)(v45)) + 4;
                    v50 = *(uint32_u *)v49;
                    *(uint32_u *)v49 = a1->f0x4_32;
                    a1->f0x4_32 = v50;
                    *(uint32_u *)v45 = v43;
                    a1->f0x0_32 = v46;
                    v48 = *(uint32_u *)v45;
                }
                v51 = v47 << 1;
                v52 = v47 << 4;
                v53 = ((char *)((void *)a1)) + v52;
                v54 = *(uint32_u *)v53;
                if (v54 > v48) {
                    v55 = ((char *)(v53)) + 4;
                    v56 = *(uint32_u *)v55;
                    v57 = ((char *)(v45)) + 4;
                    *(uint32_u *)v55 = *(uint32_u *)v57;
                    *(uint32_u *)v57 = v56;
                    *(uint32_u *)v53 = v48;
                    *(uint32_u *)v45 = v54;
                    v58 = a1->f0x0_32;
                    if (v54 > v58) {
                        *(uint32_u *)v57 = a1->f0x4_32;
                        a1->f0x4_32 = v56;
                        *(uint32_u *)v45 = v58;
                        a1->f0x0_32 = v54;
                    }
                }
                v59 = v30->f0x0_32;
                v60 = -v47;
                v61 = *(uint32_u *)(((char *)((void *)v30)) - v44);
                if (v59 <= v61) {
                    v62 = v59;
                } else {
                    v63 = v30->f0x4_32;
                    v64 = ((char *)((void *)v30)) + (v60 << 3);
                    v65 = ((char *)(v64)) + 4;
                    v30->f0x4_32 = *(uint32_u *)v65;
                    *(uint32_u *)v65 = v63;
                    v30->f0x0_32 = v61;
                    *(uint32_u *)v64 = v59;
                    v62 = v30->f0x0_32;
                }
                v66 = ((char *)((void *)v30)) + v44;
                v67 = *(uint32_u *)v66;
                if (v67 > v62) {
                    v68 = ((char *)(v66)) + 4;
                    v69 = *(uint32_u *)v68;
                    *(uint32_u *)v68 = v30->f0x4_32;
                    v30->f0x4_32 = v69;
                    *(uint32_u *)v66 = v62;
                    v30->f0x0_32 = v67;
                    v70 = ((char *)((void *)v30)) + (v60 << 3);
                    v71 = *(uint32_u *)v70;
                    if (v67 > v71) {
                        v72 = ((char *)(v70)) + 4;
                        v30->f0x4_32 = *(uint32_u *)v72;
                        *(uint32_u *)v72 = v69;
                        v30->f0x0_32 = v71;
                        *(uint32_u *)v70 = v67;
                    }
                }
                v73 = v60 << 3;
                v74 = ((char *)(v29)) + v73;
                v75 = *(uint32_u *)v74;
                v76 = -v51;
                v77 = *(uint32_u *)(((char *)(v29)) - v52);
                if (v75 <= v77) {
                    v78 = v75;
                } else {
                    v79 = ((char *)(v74)) + 4;
                    v80 = *(uint32_u *)v79;
                    v81 = ((char *)(v29)) + (v76 << 3);
                    v82 = ((char *)(v81)) + 4;
                    *(uint32_u *)v79 = *(uint32_u *)v82;
                    *(uint32_u *)v82 = v80;
                    *(uint32_u *)v74 = v77;
                    *(uint32_u *)v81 = v75;
                    v78 = *(uint32_u *)v74;
                }
                v83 = *(uint32_u *)v29;
                if (v83 > v78) {
                    v84 = ((char *)((void *)a2)) - 4;
                    v85 = *(uint32_u *)v84;
                    v86 = ((char *)((void *)a2)) + v73;
                    v87 = ((char *)(v86)) - 4;
                    *(uint32_u *)v84 = *(uint32_u *)v87;
                    *(uint32_u *)v87 = v85;
                    *(uint32_u *)v29 = v78;
                    *(uint32_u *)(((char *)(v86)) - 8) = v83;
                    v88 = v76 << 3;
                    v89 = *(uint32_u *)(((char *)((void *)a2)) + v88 - 8);
                    if (v83 > v89) {
                        v90 = ((char *)(v29)) + v88;
                        v91 = ((char *)(v90)) + 4;
                        *(uint32_u *)(((char *)(v74)) + 4) = *(uint32_u *)v91;
                        *(uint32_u *)v91 = v85;
                        *(uint32_u *)v74 = v89;
                        *(uint32_u *)v90 = v83;
                    }
                }
                v92 = v30->f0x0_32;
                v93 = *(uint32_u *)v45;
                if (v92 <= v93) {
                    v94 = v92;
                } else {
                    v95 = v30->f0x4_32;
                    v96 = ((char *)(v45)) + 4;
                    v30->f0x4_32 = *(uint32_u *)v96;
                    *(uint32_u *)v96 = v95;
                    v30->f0x0_32 = v93;
                    *(uint32_u *)v45 = v92;
                    v94 = v30->f0x0_32;
                }
                if (*(uint32_u *)v74 <= v94) {
                    v36 = v30;
                } else {
                    v97 = ((char *)(v74)) + 4;
                    v98 = *(uint32_u *)v97;
                    *(uint32_u *)v97 = v30->f0x4_32;
                    v30->f0x4_32 = v98;
                    v99 = *(uint32_u *)v74;
                    *(uint32_u *)v74 = v30->f0x0_32;
                    v30->f0x0_32 = v99;
                    v100 = *(uint32_u *)v45;
                    if (v99 <= v100) {
                        v36 = v30;
                    } else {
                        v101 = v30->f0x4_32;
                        v102 = ((char *)(v45)) + 4;
                        v30->f0x4_32 = *(uint32_u *)v102;
                        *(uint32_u *)v102 = v101;
                        v30->f0x0_32 = v100;
                        *(uint32_u *)v45 = v99;
                        v36 = v30;
                    }
                }
            }
            while ((uint64_t)v36 > (uint64_t)a1) {
                v103 = ((struct s_140005030_32 *)(((char *)((void *)v36)) - 8));
                if (v36->f0x0_32 != v103->f0x0_32) break;
                v36 = v103;
            }
            v104 = ((struct s_140196350_32 *)(((char *)((void *)v30)) + 8));
            while ((uint64_t)v104 < (uint64_t)a2) {
                if (v36->f0x0_32 != v104->f0x0_32) break;
                v104 = ((struct s_140196350_32 *)(((char *)((void *)v104)) + 8));
            }
            v105 = v104;
            v106 = v36;
            for (;;) {
                if ((uint64_t)v104 < (uint64_t)a2) {
                    v107 = v36->f0x0_32;
                    v108 = v104->f0x0_32;
                    v109 = v107 < v108;
                    if (v107 <= v108) {
                        if (v109) goto L_b42;
                        if (v104 != v105) {
                            v110 = v105->f0x4_32;
                            v105->f0x4_32 = v104->f0x4_32;
                            v111 = v105->f0x0_32;
                            v104->f0x4_32 = v110;
                            v105->f0x0_32 = v104->f0x0_32;
                            v104->f0x0_32 = v111;
                        }
                        v105 = ((struct s_140196350_32 *)(((char *)((void *)v105)) + 8));
                    }
                    v104 = ((struct s_140196350_32 *)(((char *)((void *)v104)) + 8));
                    continue;
                }
            L_b42:
                if ((uint64_t)v106 <= (uint64_t)a1) {
                    v112 = v106;
                } else {
                    do {
                        v112 = ((struct s_140005030_32 *)(((char *)((void *)v106)) - 8));
                        v113 = v112->f0x0_32;
                        v114 = v36->f0x0_32;
                        v115 = v113 < v114;
                        if (v113 <= v114) {
                            if (v115) {
                                v112 = v106;
                                goto L_b51;
                            }
                            v116 = ((struct s_140005030_32 *)(((char *)((void *)v36)) - 8));
                            if (v106 == v36) {
                                v36 = v116;
                            } else {
                                v117 = ((char *)((void *)v36)) - 4;
                                v118 = *(uint32_u *)v117;
                                v119 = ((char *)((void *)v106)) - 4;
                                *(uint32_u *)v117 = *(uint32_u *)v119;
                                v120 = v116->f0x0_32;
                                *(uint32_u *)v119 = v118;
                                v116->f0x0_32 = v112->f0x0_32;
                                v112->f0x0_32 = v120;
                                v36 = v116;
                            }
                        }
                        v106 = v112;
                    } while ((uint64_t)v106 > (uint64_t)a1);
                }
            L_b51:
                if ((void *)v104 == a2 && (void *)v112 == a1) break;
                if ((void *)v112 == a1) {
                    if (v105 != v104) {
                        v121 = v36->f0x4_32;
                        v36->f0x4_32 = v105->f0x4_32;
                        v122 = v36->f0x0_32;
                        v105->f0x4_32 = v121;
                        v36->f0x0_32 = v105->f0x0_32;
                        v105->f0x0_32 = v122;
                    }
                    v123 = v36->f0x4_32;
                    v36->f0x4_32 = v104->f0x4_32;
                    v124 = v36->f0x0_32;
                    v104->f0x4_32 = v123;
                    v36->f0x0_32 = v104->f0x0_32;
                    v104->f0x0_32 = v124;
                    v104 = ((struct s_140196350_32 *)(((char *)((void *)v104)) + 8));
                    v36 = ((struct s_140005030_32 *)(((char *)((void *)v36)) + 8));
                    v105 = ((struct s_140196350_32 *)(((char *)((void *)v105)) + 8));
                    v106 = v112;
                } else {
                    v106 = ((struct s_140005030_32 *)(((char *)((void *)v112)) - 8));
                    if ((void *)v104 == a2) {
                        if (v112 != v36) {
                            v125 = ((char *)((void *)v112)) - 4;
                            v126 = *(uint32_u *)v125;
                            v127 = ((char *)((void *)v36)) - 4;
                            *(uint32_u *)v125 = *(uint32_u *)v127;
                            v128 = v106->f0x0_32;
                            *(uint32_u *)v127 = v126;
                            v129 = ((char *)((void *)v36)) - 8;
                            v106->f0x0_32 = *(uint32_u *)v129;
                            *(uint32_u *)v129 = v128;
                        }
                        v130 = ((char *)((void *)v36)) - 4;
                        v131 = *(uint32_u *)v130;
                        v132 = ((char *)((void *)v105)) - 4;
                        v36 = ((struct s_140005030_32 *)(((char *)((void *)v36)) - 8));
                        *(uint32_u *)v130 = *(uint32_u *)v132;
                        *(uint32_u *)v132 = v131;
                        v133 = v36->f0x0_32;
                        v105 = ((struct s_140196350_32 *)(((char *)((void *)v105)) - 8));
                        v36->f0x0_32 = v105->f0x0_32;
                        v105->f0x0_32 = v133;
                    } else {
                        v134 = v104->f0x4_32;
                        v135 = ((char *)((void *)v112)) - 4;
                        v104->f0x4_32 = *(uint32_u *)v135;
                        v136 = v104->f0x0_32;
                        *(uint32_u *)v135 = v134;
                        v104->f0x0_32 = v106->f0x0_32;
                        v106->f0x0_32 = v136;
                        v104 = ((struct s_140196350_32 *)(((char *)((void *)v104)) + 8));
                    }
                }
            }
            a3 = (a3 >> 2) + (a3 >> 1);
            if (__builtin_expect(!!((int64_t)((uint64_t)v36 - (uint64_t)a1) >= (int64_t)((uint64_t)v2 - (uint64_t)v105)), 0)) {
                sub_142f662a0(v105, a2, a3);
                v2 = v36;
                a2 = v36;
                v105 = a1;
            } else {
                sub_142f662a0(a1, v36, a3);
                v2 = a2;
                a1 = v105;
            }
            v1 = (uint64_t)v2 - (uint64_t)a1;
        } while ((int64_t)v1 > 256);
        a1 = v105;
    }
    if ((void *)a1 == a2) {
        return;
    }
    v137 = ((struct s_140196350_32 *)(((char *)((void *)a1)) + 8));
    if ((void *)v137 == a2) {
        return;
    }
    v138 = 8;
    do {
        v139 = v137->f0x0_64;
        if ((uint32_t)v139 <= a1->f0x0_32) {
            v140 = *(uint32_u *)(((char *)((void *)v137)) - 8);
            v141 = v137;
            v142 = v140;
            while ((uint32_t)v139 > v142) {
                v143 = *(uint32_u *)(((char *)((void *)v141)) - 16);
                v141->f0x4_32 = *(uint32_u *)(((char *)((void *)v141)) - 4);
                v141->f0x0_32 = v142;
                v141 = ((struct s_140196350_32 *)(((char *)((void *)v141)) - 8));
                v142 = v143;
            }
        } else {
            v144 = v138;
            do {
                v145 = ((char *)((void *)a1)) + v144;
                *(uint64_u *)v145 = *(uint64_u *)(((char *)(v145)) - 8);
                v144 = v144 - 8;
            } while (v144 != 0);
            v141 = a1;
        }
        v137 = ((struct s_140196350_32 *)(((char *)((void *)v137)) + 8));
        v141->f0x0_64 = v139;
        v138 = v138 + 8;
    } while ((void *)v137 != a2);
    return;
}

void sub_142f66950(struct s_142f66950_0 *a1, struct s_142f66950_1 *a2)
{
    uint32_t v1, v4;
    uint8_t v2;
    struct s_142f66950_32 *v3;

    if (a2 == NULL) {
        v1 = 0x1ffff;
    } else {
        v2 = a2->f0x30_8;
        v3 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v2 << 3))));
        v4 = (uint32_t)(((uint64_t)a2 - v3->f0x0_64) / v3->f0x8_32) & 0x1ffff;
        v1 = (((uint32_t)v2 & 0x1f) << 17) | v4 | ((*(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2)) << 5) & 0xffc00000);
    }
    a1->f0x18_32 = v1;
    return;
}

int8_t sub_142f669b0(void)
{
    sub_145b1e9f0(2);
    return 1;
}

uint64_t sub_142f669d0(uint64_t a1, void *a2, struct s_142f68b00_1 *a3)
{
    return sub_142f68a60(a2, a3);
}

void sub_142f669e0(uint64_t a1, struct s_142f689b0_0 *a2)
{
    sub_142f689b0(a2); return;
}

void sub_142f669f0(void *a1, struct s_142f669f0_1 *a2)
{
    uint32_t v1, v5, v7, v8, v9, v10, v12, v15, v17, v18, v20, v21, v22, v24, v25, v26, v27, v28, v30,
        v32, v33, v34, v36, v53, v54, v58, v63, v65, v73, v75, v88, v90, v92, v94, v95, v97, v100, v102,
        v103, v104, v105, v106, v108, v109, v110, v111, v112, v113, v114, v116, v117, v118, v124, v128,
        v139, v149, v154, v160, v161, v164, v165, v168, v170, v173, v175, v176, v177, v178, v179, v181,
        v182, v184, v185, v186, v187, v189, v190, v191, v194, v208, v209, v210, v214, v219, v221, v229,
        v231, v239, v240, v243, v250, v263, v264, v267, v289, v291, v299, v307, v310, v322, v324, v325,
        v326, v333;
    uint64_t v2, v4, v23, v31, v35, v37, v38, v39, v40, v41, v42, v43, v44, v45, v47, v49, v55, v59, v68,
        v78, v83, v84, v85, v86, v87, v89, v91, v107, v120, v125, v126, v130, v131, v138, v140, v141,
        v142, v143, v144, v145, v146, v150, v152, v155, v180, v192, v193, v195, v196, v197, v198, v199,
        v200, v201, v202, v203, v204, v205, v206, v211, v212, v215, v224, v234, v241, v246, v249, v251,
        v252, v253, v254, v255, v256, v259, v265, v270, v277, v279, v281, v285, v294, v297, v300, v303,
        v305, v308, v309, v311, v312, v313, v314, v315, v316, v317, v318, v319, v320, v327, v328, v329,
        v330, v332;
    void *v3, *v6, *v13, *v16, *v29, *v46, *v48, *v50, *v51, *v52, *v56, *v60, *v61, *v62, *v64, *v66,
        *v67, *v69, *v70, *v71, *v72, *v74, *v76, *v77, *v79, *v80, *v81, *v82, *v93, *v98, *v101, *v115,
        *v119, *v121, *v123, *v127, *v129, *v148, *v156, *v158, *v159, *v162, *v163, *v166, *v167, *v171,
        *v174, *v183, *v188, *v207, *v216, *v217, *v218, *v220, *v222, *v223, *v225, *v226, *v227, *v228,
        *v230, *v232, *v233, *v235, *v236, *v237, *v238, *v242, *v257, *v258, *v260, *v261, *v262, *v266,
        *v268, *v269, *v272, *v273, *v276, *v278, *v280, *v282, *v283, *v284, *v286, *v287, *v288, *v290,
        *v292, *v293, *v295, *v296, *v298, *v301, *v302, *v304, *v323, *v331;
    uint8_t v11, v96, v169;
    uint128_t v14, v57, v99, v136, v172, v213, v248;
    struct s_142f669f0_34 *v19;
    struct s_142f669f0_37 *v122;
    struct s_142f68850_0 *v132;
    struct s_142f68850_1 *v133;
    struct s_142f669f0_51 *v134;
    struct s_142f669f0_52 *v135;
    struct s_142f669f0_54 *v137;
    struct s_142f669f0_56 *v147;
    struct s_142f669f0_38 *v151;
    struct s_142f669f0_39 *v153;
    struct s_142f669f0_40 *v157;
    struct s_142f669f0_43 *v244, *v247, *v271;
    struct s_142f68850_0 *v245;
    struct s_140c4eb90_0 *v274;
    struct s_140c4eb90_1 *v275;
    struct s_142f669f0_44 *v306;
    struct s_142f669f0_57 *v321;
    bool v334;
    uint64_t local_e8;
    uint8_t local_e0[8];
    uint64_t local_d8;
    uint64_t local_d0;
    uint64_t local_c8;
    uint64_t local_c0;
    uint64_t local_b8;
    uint64_t local_b0;
    uint64_t local_a8;
    uint64_t local_a0;
    uint64_t local_98;
    uint64_t local_90;
    uint64_t local_88;
    uint8_t local_80[17];

    v1 = a2->f0x10_32;
    local_b8 = (uint64_t)a2;
    v2 = sub_142f68600(v1);
    v3 = (void *)*(uint64_t __seg_gs *)0x58;
    local_c8 = v2;
    v4 = *(uint64_u *)v3;
    *(ptr_u *)local_e0 = a1;
    local_a8 = v4 + 5192;
    for (;;) {
        v5 = *(uint32_u *)&g_149e25080;
        v6 = *(ptr_u *)&g_149e25088;
        if (v5 == 0) {
            v7 = 0;
            v8 = 0;
        } else {
            v9 = *(uint32_u *)a1;
            v10 = v5 - 1;
            v11 = (uint8_t)v9 & 0x7f;
            v12 = (v9 >> 7) & v10;
            for (;;) {
                v13 = ((char *)(v6)) + (uint64_t)v12 * 1936;
                v14 = *(uint128_t *)v13;
                v15 = movemask8x16(v_eq8x16(v14, v_shuffle8x16((uint128_t)v11, (uint128_t)v11, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v15 != 0) {
                    v16 = ((char *)(v13)) + 16;
                    v17 = (uint16_t)v15;
                    do {
                        v18 = ctz32(v17);
                        if (*(uint32_u *)(((char *)(v16)) + (uint64_t)v18 * 120) != v9) goto continue_142f66ad3;
                        v19 = (struct s_142f669f0_34 *)local_b8;
                        v20 = v5 << 4;
                        v21 = v18 | (v12 << 4);
                        if (v21 == v20) goto break_b50;
                        v22 = v20 - 1;
                        v23 = v21;
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v6)) + (uint64_t)((uint32_t)v23 >> 4) * 1936 + ((uint32_t)v23 & 0xf)))) goto break_b50;
                            if (v22 == (uint32_t)v23) goto break_b50;
                            v23 = (uint32_t)(v23 + 1);
                        }
                    continue_142f66ad3:
                        v24 = (v17 - 1) & v17;
                        v17 = v24;
                    } while (v17 != 0);
                }
                v25 = movemask8x16(v_select8x16(v14, v_neg8x16(v14), v14) & v_ne8x16(v14, 0));
                if (v25 != 0) break;
                v12 = (v12 + 1) & v10;
            }
            v26 = *(uint32_u *)&g_149e25084;
            if (v26 != v5 * 1392 / 100) {
                v27 = ctz32(v25);
                *(uint8_t *)(((char *)(v13)) + v27) = v11;
                *(uint32_u *)&g_149e25084 = *(uint32_u *)&g_149e25084 + 1;
                v28 = (v12 << 4) | v27;
                v29 = *(ptr_u *)&g_149e25088;
                v30 = *(uint32_u *)&g_149e25080 << 4;
                if (__builtin_expect(!!(v28 != v30), 0)) {
                    v19 = (struct s_142f669f0_34 *)local_b8;
                    v31 = local_c8;
                    v32 = v28;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v29)) + (uint64_t)(v32 >> 4) * 1936 + (v32 & 0xf)))) break;
                        v33 = v32 + 1;
                        if (v30 == v33) {
                            v32 = v30;
                            break;
                        }
                        v32 = v33;
                    }
                } else {
                    v32 = v28;
                    v19 = (struct s_142f669f0_34 *)local_b8;
                    v31 = local_c8;
                }
                v34 = *(uint32_u *)a1;
                v35 = (uint64_t)(v32 & 0xf) * 120 + ((uint64_t)v29 + (uint64_t)(v32 >> 4) * 1936);
                *(uint32_u *)(v35 + 16) = v34;
                *(uint32_u *)(v35 + 24) = v34;
                *(uint32_u *)(v35 + 28) = 0;
                *(uint64_u *)(v35 + 32) = 0;
                *(ptr_u *)(v35 + 40) = v19;
                *(uint64_u *)(v35 + 48) = v31;
                *(v256_u *)(v35 + 56) = v256(0, 0, 0, 0);
                *(v256_u *)(v35 + 88) = v256(0, 0, 0, 0);
                *(uint64_u *)(v35 + 120) = 0;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                if (*(uint64_u *)local_a8 != 0) break;
                *(uint32_u *)(v35 + 128) = 0;
                break;
            }
            v7 = v26;
            v8 = v5;
        }
        v36 = v7 << 1;
        local_d8 = (uint64_t)v6;
        v37 = mulhi_u64((uint64_t)(v36 < 17 ? 16 : v36) * 100 + 86, 0x2f149902f149903) - 1;
        v38 = (v37 >> 1) | v37;
        v39 = (v38 >> 2) | v38;
        v40 = (v39 >> 4) | v39;
        v41 = (v40 >> 8) | v40;
        v42 = ((v41 >> 16) | v41) + 1;
        v43 = (v42 >> 4) * 1936;
        v44 = sub_144d9c140(16, v43);
        *(uint64_u *)&g_149e25088 = v44;
        *(uint32_u *)&g_149e25080 = (uint32_t)(v42 >> 4);
        v45 = 0;
        do {
            *(uint64_u *)(v44 + v45) = 0x8080808080808080;
            *(uint64_u *)(((char *)((void *)(v44 + v45))) + 8) = 0x8080808080808080;
            v45 = v45 + 1936;
        } while (v43 != v45);
        if (v8 != 0) {
            v46 = (void *)local_d8;
            v47 = (uint64_t)v8 * 1936 + (uint64_t)v46;
            do {
                v48 = ((char *)(v46)) + 16;
                v49 = 0;
                do {
                    v50 = ((char *)(v46)) + v49;
                    if (sub_overflow_s8(0, *(uint8_t *)v50)) goto continue_b34;
                    v51 = *(ptr_u *)&g_149e25088;
                    v52 = ((char *)(v48)) + v49 * 120;
                    v53 = *(uint32_u *)v52;
                    v54 = *(uint32_u *)&g_149e25080 - 1;
                    v55 = (v53 >> 7) & v54;
                    for (;;) {
                        v56 = ((char *)(v51)) + v55 * 1936;
                        v57 = *(uint128_t *)v56;
                        v58 = movemask8x16(v_select8x16(v57, v_neg8x16(v57), v57) & v_ne8x16(v57, 0));
                        if (v58 != 0) break;
                        v55 = ((uint32_t)v55 + 1) & v54;
                    }
                    v59 = ctz32(v58);
                    *(uint8_t *)(((char *)(v56)) + v59) = (uint8_t)v53 & 0x7f;
                    v60 = ((char *)(v56)) + v59 * 120;
                    *(uint32_u *)(((char *)(v60)) + 16) = *(uint32_u *)v52;
                    *(v256_u *)(((char *)(v60)) + 24) = *(v256_u *)(((char *)(v52)) + 8);
                    *(uint64_u *)(((char *)(v60)) + 56) = *(uint64_u *)(((char *)(v52)) + 40);
                    v61 = ((char *)(v60)) + 64;
                    *(uint128_u *)v61 = 0;
                    v62 = ((char *)(v52)) + 52;
                    v63 = *(uint32_u *)v62;
                    v64 = ((char *)(v52)) + 48;
                    v65 = *(uint32_u *)v64;
                    if (__builtin_expect(!!(((v65 != 0) | (v63 == 0)) != 1), 0)) {
                        v66 = (void *)sub_144d9c140(8, (uint64_t)v63 << 3);
                        v67 = ((char *)(v60)) + 72;
                        *(ptr_u *)v67 = v66;
                        if (v66 == NULL) {
                            __trap("bp");
                        }
                        *(uint32_u *)v61 = v63;
                        memcpy(v66, ((void *)(*(uint64_u *)(((char *)(v52)) + 56))), (uint64_t)*(uint32_u *)v62 << 3);
                        v68 = *(uint64_u *)v67;
                        *(uint64_u *)v64 = 0;
                        *(uint64_u *)v61 = *(uint64_u *)v64;
                        if (v68 != 0) {
                            sub_144d9c130(v68);
                        }
                    } else {
                        *(uint32_u *)v61 = v65;
                        *(uint32_u *)(((char *)(v60)) + 68) = v63;
                        *(uint32_u *)v62 = 0;
                    }
                    v69 = ((char *)(v60)) + 72;
                    *(uint64_u *)v69 = 0;
                    v70 = ((char *)(v52)) + 56;
                    *(uint64_u *)v69 = *(uint64_u *)v70;
                    *(uint64_u *)v70 = 0;
                    *(uint32_u *)v64 = 0;
                    v71 = ((char *)(v60)) + 80;
                    *(uint128_u *)v71 = 0;
                    v72 = ((char *)(v52)) + 68;
                    v73 = *(uint32_u *)v72;
                    v74 = ((char *)(v52)) + 64;
                    v75 = *(uint32_u *)v74;
                    if (__builtin_expect(!!(((v75 != 0) | (v73 == 0)) != 1), 0)) {
                        v76 = (void *)sub_144d9c140(8, (uint64_t)v73 << 3);
                        v77 = ((char *)(v60)) + 88;
                        *(ptr_u *)v77 = v76;
                        if (v76 == NULL) {
                            __trap("bp");
                        }
                        *(uint32_u *)v71 = v73;
                        memcpy(v76, ((void *)(*(uint64_u *)(((char *)(v52)) + 72))), (uint64_t)*(uint32_u *)v72 << 3);
                        v78 = *(uint64_u *)v77;
                        *(uint64_u *)v71 = *(uint64_u *)v74;
                        *(uint64_u *)v74 = 0;
                        if (v78 != 0) {
                            sub_144d9c130(v78);
                        }
                    } else {
                        *(uint32_u *)v71 = v75;
                        *(uint32_u *)(((char *)(v60)) + 84) = v73;
                        *(uint32_u *)v72 = 0;
                    }
                    v79 = ((char *)(v60)) + 88;
                    *(uint64_u *)v79 = 0;
                    v80 = ((char *)(v52)) + 96;
                    v81 = ((char *)(v52)) + 72;
                    *(uint64_u *)v79 = *(uint64_u *)v81;
                    *(uint64_u *)v81 = 0;
                    *(uint32_u *)v74 = 0;
                    *(v256_u *)(((char *)(v60)) + 96) = v256(0, 0, 0, 0);
                    sub_140c4eb90(((struct s_1409cd730_32 *)(((char *)(v60)) + 112)), ((struct s_1409cd730_32 *)(v80)));
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    if (*(uint64_u *)local_a8 == 0) {
                        *(uint32_u *)(((char *)(v60)) + 128) = 0;
                    }
                    *(uint32_u *)(((char *)(v60)) + 128) = *(uint32_u *)(((char *)(v52)) + 112);
                    *(uint8_t *)v50 = 128;
                    *(uint32_u *)(((char *)(v52)) + 100) = 0;
                    v82 = ((char *)(v52)) + 104;
                    v83 = *(uint64_u *)v82;
                    if (v83 != 0) {
                        sub_144d9c130(v83);
                    }
                    *(uint32_u *)v80 = 0;
                    *(uint64_u *)v82 = 0;
                    *(uint32_u *)v72 = 0;
                    v84 = *(uint64_u *)v81;
                    if (v84 != 0) {
                        sub_144d9c130(v84);
                    }
                    *(uint32_u *)v74 = 0;
                    *(uint64_u *)v81 = 0;
                    *(uint32_u *)v62 = 0;
                    v85 = *(uint64_u *)v70;
                    if (v85 != 0) {
                        sub_144d9c130(v85);
                    }
                    *(uint32_u *)v64 = 0;
                    *(uint64_u *)v70 = 0;
                continue_b34:
                    v49 = v49 + 1;
                } while (v49 != 16);
                v46 = ((char *)(v46)) + 1936;
            } while ((uint64_t)v46 != v47);
        }
        v86 = local_d8;
        a1 = *(ptr_u *)local_e0;
        if (v86 != 0) {
            sub_144d9c130(v86);
        }
    }
break_b50:
    if (v19->f0x1c_8 == 1) {
        v87 = sub_141feae30(v19->f0x4c_32, ((void *)(v19->f0x50_64)));
        sub_1410872a0(((struct s_1400598b0_0 *)(&g_149e25090)), ((struct s_1400155c0_1 *)(local_80)), a1);
        if (*(uint8_t *)&local_80[16] == 1) {
            v88 = *(uint32_u *)&local_80[12];
            v89 = (uint64_t)(v88 >> 4) * 144 + *(uint64_u *)local_80 + ((uint64_t)(v88 & 0xf) << 3);
            *(uint32_u *)(v89 + 16) = *(uint32_u *)a1;
            *(uint32_u *)(v89 + 20) = v87;
        }
        v19 = (struct s_142f669f0_34 *)local_b8;
    }
    v90 = v19->f0x4c_32;
    if (__builtin_expect(!!(v90 != 0), 1)) {
        v91 = *(uint64_u *)(local_b8 + 80);
        local_b0 = v91;
        local_88 = ((uint64_t)v90 << 6) + v91;
        for (;;) {
            v92 = *(uint32_u *)&g_149e25070;
            v93 = *(ptr_u *)&g_149e25078;
            if (v92 != 0) {
                v94 = v92 - 1;
                v95 = *(uint32_u *)local_b0;
                v96 = (uint8_t)v95 & 0x7f;
                v97 = (v95 >> 7) & v94;
                for (;;) {
                    v98 = ((char *)(v93)) + (uint64_t)v97 * 3344;
                    v99 = *(uint128_t *)v98;
                    v100 = movemask8x16(v_eq8x16(v99, v_shuffle8x16((uint128_t)v96, (uint128_t)v96, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (__builtin_expect(!!(v100 != 0), 1)) {
                        v101 = ((char *)(v98)) + 16;
                        v102 = (uint16_t)v100;
                        do {
                            v103 = ctz32(v102);
                            if (*(uint32_u *)(((char *)(v101)) + (uint64_t)v103 * 208) != v95) goto continue_142f66ff0;
                            v104 = v92 << 4;
                            v105 = v103 | (v97 << 4);
                            if (v105 == v104) goto break_b234;
                            v106 = v104 - 1;
                            v107 = v105;
                            for (;;) {
                                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v93)) + (uint64_t)((uint32_t)v107 >> 4) * 3344 + ((uint32_t)v107 & 0xf)))) goto break_b234;
                                if (v106 == (uint32_t)v107) goto break_b234;
                                v107 = (uint32_t)(v107 + 1);
                            }
                        continue_142f66ff0:
                            v108 = (v102 - 1) & v102;
                            v102 = v108;
                        } while (v102 != 0);
                    }
                    v109 = movemask8x16(v_select8x16(v99, v_neg8x16(v99), v99) & v_ne8x16(v99, 0));
                    if (v109 == 0) goto continue_142f67005;
                    v110 = *(uint32_u *)&g_149e25074;
                    if (v110 == v92 * 1392 / 100) {
                        v111 = v110;
                        v112 = v92;
                        goto L_b116;
                    }
                    v113 = ctz32(v109);
                    *(uint8_t *)(((char *)(v98)) + v113) = v96;
                    *(uint32_u *)&g_149e25074 = *(uint32_u *)&g_149e25074 + 1;
                    v114 = (v97 << 4) | v113;
                    v115 = *(ptr_u *)&g_149e25078;
                    v116 = *(uint32_u *)&g_149e25070 << 4;
                    if (v114 == v116) {
                        v117 = v114;
                    } else {
                        v117 = v114;
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v115)) + (uint64_t)(v117 >> 4) * 3344 + (v117 & 0xf)))) break;
                            v118 = v117 + 1;
                            if (v116 == v118) {
                                v117 = v116;
                                break;
                            }
                            v117 = v118;
                        }
                    }
                    v119 = (void *)local_b0;
                    v120 = (uint64_t)(v117 & 0xf) * 208 + ((uint64_t)(v117 >> 4) * 3344 + (uint64_t)v115);
                    *(uint32_u *)(v120 + 16) = *(uint32_u *)v119;
                    v121 = (void *)(v120 + 24);
                    *(ptr_u *)v121 = v119;
                    *(uint64_u *)(v120 + 32) = 0;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    if (*(uint64_u *)local_a8 == 0) {
                        *(uint32_u *)(v120 + 40) = 0;
                    }
                    v122 = (struct s_142f669f0_37 *)local_b0;
                    *(uint8_t *)(v120 + 44) = 0;
                    *(uint64_u *)(v120 + 48) = 0;
                    *(uint64_u *)(v120 + 54) = 0;
                    *(uint32_u *)(v120 + 160) = 0;
                    *(v256_u *)(v120 + 64) = v256(0, 0, 0, 0);
                    v123 = (void *)(v120 + 96);
                    *(v256_u *)v123 = v256(0, 0, 0, 0);
                    *(v256_u *)(v120 + 128) = v256(0, 0, 0, 0);
                    *(v256_u *)(v120 + 168) = v256(0, 0, 0, 0);
                    *(v256_u *)(v120 + 188) = v256(0, 0, 0, 0);
                    v124 = v122->f0x2c_32;
                    if (__builtin_expect(!!(v124 != 0), 0)) {
                        v125 = (uint64_t)v124 << 6;
                        v126 = sub_144d9c140(8, v125);
                        v127 = (void *)(v120 + 100);
                        v128 = *(uint32_u *)v127;
                        v129 = (void *)(v120 + 104);
                        v130 = *(uint64_u *)v129;
                        if (__builtin_expect(!!(v128 != 0), 0)) {
                            v131 = (uint64_t)v128 << 6;
                            local_d8 = v130;
                            local_c8 = v130;
                            local_a0 = v126;
                            *(uint64_u *)local_e0 = v126;
                            local_90 = v130 + v131;
                            do {
                                if (*(uint64_u *)local_e0 != 0) {
                                    v132 = ((struct s_140989830_0 *)(*(ptr_u *)local_e0));
                                    v133 = (struct s_142f68850_1 *)local_c8;
                                    *(uint128_u *)v132 = 0;
                                    sub_142f68850(v132, v133);
                                    v134 = (struct s_142f669f0_51 *)local_c8;
                                    v135 = ((struct s_140983c90_3 *)(*(ptr_u *)local_e0));
                                    v135->f0x18_32 = v134->f0x18_32;
                                    v135->f0x10_64 = v134->f0x10_64;
                                    v135->f0x1c_32 = v134->f0x1c_32;
                                    v136 = *(uint128_u *)(((char *)((void *)v134)) + 32);
                                    *(uint128_u *)(((char *)((void *)v135)) + 44) = *(uint128_u *)(((char *)((void *)v134)) + 44);
                                    *(uint128_u *)(((char *)((void *)v135)) + 32) = v136;
                                }
                                local_c8 = local_c8 + 64;
                                *(uint64_u *)local_e0 = *(uint64_u *)local_e0 + 64;
                                v131 = v131 - 64;
                            } while (v131 != 0);
                            do {
                                v137 = (struct s_142f669f0_54 *)local_d8;
                                v139 = v137->f0x4_32;
                                v138 = v137->f0x8_64;
                                if (__builtin_expect(!!(v139 != 0), 0)) {
                                    *(uint64_u *)local_e0 = 0;
                                    local_c8 = ((uint64_t)v139 << 3) + ((uint64_t)v139 << 5);
                                    do {
                                        v140 = v138 + *(uint64_u *)local_e0;
                                        *(uint32_u *)(v140 + 20) = 0;
                                        v141 = *(uint64_u *)(v140 + 24);
                                        if (v141 != 0) {
                                            sub_144d9c130(v141);
                                        }
                                        v142 = v138 + *(uint64_u *)local_e0;
                                        *(uint32_u *)(v142 + 16) = 0;
                                        *(uint64_u *)(v142 + 24) = 0;
                                        *(uint32_u *)(v142 + 4) = 0;
                                        v143 = *(uint64_u *)(v142 + 8);
                                        if (v143 != 0) {
                                            sub_144d9c130(v143);
                                        }
                                        v144 = *(uint64_u *)local_e0;
                                        v145 = v138 + v144;
                                        *(uint32_u *)v145 = 0;
                                        *(uint64_u *)(v145 + 8) = 0;
                                        v146 = v144 + 40;
                                        *(uint64_u *)local_e0 = v146;
                                    } while (local_c8 != v146);
                                    v138 = *(uint64_u *)(local_d8 + 8);
                                }
                                *(uint32_u *)(local_d8 + 4) = 0;
                                if (__builtin_expect(!!(v138 != 0), 0)) {
                                    sub_144d9c130(v138);
                                }
                                v147 = (struct s_142f669f0_56 *)local_d8;
                                v147->f0x0_32 = 0;
                                v147->f0x8_64 = 0;
                                v148 = ((char *)((void *)v147)) + 64;
                                local_d8 = (uint64_t)v148;
                            } while ((uint64_t)v148 != local_90);
                            v130 = *(uint64_u *)v129;
                            v126 = local_a0;
                        }
                        if (v130 != 0) {
                            sub_144d9c130(v130);
                        }
                        *(uint64_u *)v129 = v126;
                        *(uint32_u *)v123 = v124;
                        v149 = *(uint32_u *)v127;
                        if (v149 != v124) {
                            v150 = (uint64_t)v149 << 6;
                            v151 = (struct s_142f669f0_38 *)(v126 + v150);
                            v152 = v125 - v150;
                            do {
                                if (v151 != NULL) {
                                    *(uint128_u *)v151 = 0;
                                    v151->f0x18_64 = 0x1ffff0001ffff;
                                    v151->f0x10_64 = 0;
                                    v151->f0x20_32 = 0x1ffff;
                                    v151->f0x38_32 = 0;
                                    *(uint128_u *)(((char *)((void *)v151)) + 36) = 0;
                                    v151->f0x34_8 = 0;
                                }
                                v151 = ((struct s_142f669f0_38 *)(((char *)((void *)v151)) + 64));
                                v152 = v152 - 64;
                            } while (v152 != 0);
                        }
                    }
                    *(uint32_u *)(v120 + 100) = v124;
                    v153 = ((struct s_142f669f0_39 *)(*(ptr_u *)v121));
                    if (v153->f0x38_64 == 0) break;
                    v154 = *(uint32_u *)&g_149e250a4;
                    if (v154 != *(uint32_u *)&g_149e250a0) {
                        v155 = v154;
                    } else {
                        sub_141feaea0((v154 < 2 ? 1 : v154 >> 1) + v154);
                        v155 = *(uint32_u *)&g_149e250a4;
                    }
                    v156 = *(ptr_u *)&g_149e250a8;
                    *(uint32_u *)&g_149e250a4 = v155 + 1;
                    if (v156 == NULL) break;
                    v157 = (struct s_142f669f0_40 *)v153->f0x38_64;
                    v158 = ((char *)(v156)) + (uint64_t)(uint32_t)v155 * 112;
                    *(v256_u *)(((char *)(v158)) + 16) = v256(0, 0, 0, 0);
                    *(v256_u *)v158 = v256(0, 0, 0, 0);
                    *(uint32_u *)(((char *)(v158)) + 48) = v153->f0x0_32;
                    *(uint64_u *)(((char *)(v158)) + 56) = 0;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    if (*(uint64_u *)local_a8 == 0) {
                        *(uint32_u *)(((char *)(v158)) + 80) = 0;
                    }
                    v159 = ((char *)(v158)) + 88;
                    *(ptr_u *)v159 = v157;
                    *(uint64_u *)(((char *)(v158)) + 96) = 0;
                    if (v157 == NULL) break;
                    v160 = v157->f0x4_32;
                    if (*(uint32_u *)v158 * 1392 / 100 >= v160) {
                        v161 = v160;
                    } else {
                        sub_142f686c0(((struct s_1400262f0_0 *)(v158)), v160);
                        v157 = ((struct s_1400095e0_32 *)(*(ptr_u *)v159));
                        v161 = v157->f0x4_32;
                    }
                    if (v161 == 0) break;
                    v162 = (void *)v157->f0x8_64;
                    v163 = ((char *)(v162)) + (uint64_t)v161 * 12;
                    for (;;) {
                        v164 = *(uint32_u *)v158;
                        if (v164 != 0) {
                            v165 = *(uint32_u *)v162;
                            v166 = ((char *)(v158)) + 8;
                            v167 = *(ptr_u *)v166;
                            v168 = v164 - 1;
                            v169 = (uint8_t)v165 & 0x7f;
                            v170 = (v165 >> 7) & v168;
                            for (;;) {
                                v171 = ((char *)(v167)) + (uint64_t)v170 * 400;
                                v172 = *(uint128_t *)v171;
                                v173 = movemask8x16(v_eq8x16(v172, v_shuffle8x16((uint128_t)v169, (uint128_t)v169, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                if (v173 != 0) {
                                    v174 = ((char *)(v171)) + 16;
                                    v175 = (uint16_t)v173;
                                    do {
                                        v176 = ctz32(v175);
                                        if (*(uint32_u *)(((char *)(v174)) + (uint64_t)v176 * 24) != v165) goto continue_142f67357;
                                        v177 = v164 << 4;
                                        v178 = v176 | (v170 << 4);
                                        if (v178 == v177) goto break_b113;
                                        v179 = v177 - 1;
                                        v180 = v178;
                                        for (;;) {
                                            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v167)) + (uint64_t)((uint32_t)v180 >> 4) * 400 + ((uint32_t)v180 & 0xf)))) goto break_b113;
                                            if (v179 == (uint32_t)v180) goto break_b113;
                                            v180 = (uint32_t)(v180 + 1);
                                        }
                                    continue_142f67357:
                                        v181 = (v175 - 1) & v175;
                                        v175 = v181;
                                    } while (v175 != 0);
                                }
                                v182 = movemask8x16(v_select8x16(v172, v_neg8x16(v172), v172) & v_ne8x16(v172, 0));
                                if (v182 == 0) goto continue_142f6736b;
                                v183 = ((char *)(v158)) + 4;
                                v184 = *(uint32_u *)v183;
                                if (v184 == v164 * 1392 / 100) {
                                    v185 = v184;
                                    goto L_b108;
                                }
                                v186 = ctz32(v182);
                                *(uint8_t *)(((char *)(v171)) + v186) = v169;
                                *(uint32_u *)v183 = *(uint32_u *)v183 + 1;
                                v187 = (v170 << 4) | v186;
                                v188 = *(ptr_u *)v166;
                                v189 = *(uint32_u *)v158 << 4;
                                if (v187 == v189) {
                                    v190 = v187;
                                } else {
                                    v190 = v187;
                                    for (;;) {
                                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v188)) + (uint64_t)(v190 >> 4) * 400 + (v190 & 0xf)))) break;
                                        v191 = v190 + 1;
                                        if (v189 == v191) {
                                            v190 = v189;
                                            break;
                                        }
                                        v190 = v191;
                                    }
                                }
                                v192 = (uint64_t)v188 + (uint64_t)(v190 >> 4) * 400 + (uint64_t)(v190 & 0xf) * 24;
                                *(uint32_u *)(v192 + 16) = *(uint32_u *)v162;
                                *(uint64_u *)(v192 + 24) = 0;
                                *(uint32_u *)(v192 + 32) = 0xffffffff;
                                break;
                            continue_142f6736b:
                                v170 = (v170 + 1) & v168;
                            }
                        break_b113:
                            v162 = ((char *)(v162)) + 12;
                            if (v162 != v163) continue;
                            break;
                        }
                        v185 = 0;
                    L_b108:
                        sub_142f686c0(((struct s_1400262f0_0 *)(v158)), v185 << 1);
                    }
                    break;
                continue_142f67005:
                    v97 = (v97 + 1) & v94;
                }
            break_b234:
                v193 = local_b0 + 64;
                local_b0 = v193;
                if (v193 != local_88) continue;
                break;
            }
            v111 = 0;
            v112 = 0;
        L_b116:
            v194 = v111 << 1;
            local_a0 = (uint64_t)v93;
            v195 = mulhi_u64((uint64_t)(v194 < 17 ? 16 : v194) * 100 + 86, 0x2f149902f149903) - 1;
            v196 = (v195 >> 1) | v195;
            v197 = (v196 >> 2) | v196;
            v198 = (v197 >> 4) | v197;
            v199 = (v198 >> 8) | v198;
            v200 = ((v199 >> 16) | v199) + 1;
            v201 = (v200 >> 4) * 3344;
            v202 = sub_144d9c140(16, v201);
            *(uint64_u *)&g_149e25078 = v202;
            *(uint32_u *)&g_149e25070 = (uint32_t)(v200 >> 4);
            v203 = 0;
            do {
                *(uint64_u *)(v202 + v203) = 0x8080808080808080;
                *(uint64_u *)(((char *)((void *)(v202 + v203))) + 8) = 0x8080808080808080;
                v203 = v203 + 3344;
            } while (v201 != v203);
            if (__builtin_expect(!!(v112 != 0), 0)) {
                v204 = local_a0;
                local_90 = (uint64_t)v112 * 3344 + v204;
                do {
                    local_c8 = v204 + 16;
                    v205 = 0;
                    do {
                        local_d8 = v205;
                        if (sub_overflow_s8(0, *(uint8_t *)(v204 + v205))) goto continue_b122;
                        v206 = local_c8 + local_d8 * 208;
                        v207 = (void *)(v206 + 8);
                        v208 = *(uint32_u *)&g_149e25070;
                        v209 = *(uint32_u *)v206;
                        *(uint32_u *)local_e0 = ((uint64_t)v209 & 0xffffffffffffff00) | ((uint8_t)v209 & 0x7f);
                        v210 = (v208 - 1) & (v209 >> 7);
                        v211 = v208;
                        do {
                            v212 = *(uint64_u *)&g_149e25078 + (uint64_t)v210 * 3344;
                            v213 = *(uint128_t *)v212;
                            v214 = movemask8x16(v_select8x16(v213, v_neg8x16(v213), v213) & v_ne8x16(v213, 0));
                            if (v214 == 0) goto continue_b161;
                            v215 = ctz32(v214);
                            *(uint8_t *)(v212 + v215) = *(uint32_u *)local_e0;
                            v216 = (void *)(v212 + v215 * 208);
                            *(uint32_u *)(((char *)(v216)) + 16) = *(uint32_u *)v206;
                            *(uint128_u *)(((char *)(v216)) + 24) = *(uint128_u *)v207;
                            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                sub_1455db994();
                            }
                            if (*(uint64_u *)local_a8 == 0) {
                                *(uint32_u *)(((char *)(v216)) + 40) = 0;
                            }
                            *(uint32_u *)(((char *)(v216)) + 40) = *(uint32_u *)(v206 + 24);
                            *(uint128_u *)(((char *)(v216)) + 44) = *(uint128_u *)(v206 + 28);
                            *(uint16_u *)(((char *)(v216)) + 60) = *(uint16_u *)(v206 + 44);
                            v217 = ((char *)(v216)) + 64;
                            *(uint128_u *)v217 = 0;
                            v218 = (void *)(v206 + 52);
                            v219 = *(uint32_u *)v218;
                            v220 = (void *)(v206 + 48);
                            v221 = *(uint32_u *)v220;
                            if (((v221 != 0) | (v219 == 0)) != 1) {
                                v222 = (void *)sub_144d9c140(4, (uint64_t)v219 << 2);
                                v223 = ((char *)(v216)) + 72;
                                *(ptr_u *)v223 = v222;
                                if (v222 == NULL) {
                                    __trap("bp");
                                }
                                *(uint32_u *)v217 = v219;
                                memcpy(v222, ((void *)(*(uint64_u *)(v206 + 56))), (uint64_t)*(uint32_u *)v218 << 2);
                                v224 = *(uint64_u *)v223;
                                *(uint64_u *)v217 = *(uint64_u *)v220;
                                *(uint64_u *)v220 = 0;
                                if (v224 != 0) {
                                    sub_144d9c130(v224);
                                }
                            } else {
                                *(uint32_u *)v217 = v221;
                                *(uint32_u *)(((char *)(v216)) + 68) = v219;
                                *(uint32_u *)v218 = 0;
                            }
                            v225 = ((char *)(v216)) + 72;
                            *(uint64_u *)v225 = 0;
                            v226 = (void *)(v206 + 56);
                            *(uint64_u *)v226 = 0;
                            *(uint64_u *)v225 = *(uint64_u *)v226;
                            *(uint32_u *)v220 = 0;
                            v227 = ((char *)(v216)) + 80;
                            *(uint128_u *)v227 = 0;
                            v228 = (void *)(v206 + 68);
                            v229 = *(uint32_u *)v228;
                            v230 = (void *)(v206 + 64);
                            v231 = *(uint32_u *)v230;
                            if (((v231 != 0) | (v229 == 0)) != 1) {
                                v232 = (void *)sub_144d9c140(4, (uint64_t)v229 << 2);
                                v233 = ((char *)(v216)) + 88;
                                *(ptr_u *)v233 = v232;
                                if (v232 == NULL) {
                                    __trap("bp");
                                }
                                *(uint32_u *)v227 = v229;
                                memcpy(v232, ((void *)(*(uint64_u *)(v206 + 72))), (uint64_t)*(uint32_u *)v228 << 2);
                                v234 = *(uint64_u *)v233;
                                *(uint64_u *)v227 = *(uint64_u *)v230;
                                *(uint64_u *)v230 = 0;
                                if (v234 != 0) {
                                    sub_144d9c130(v234);
                                }
                            } else {
                                *(uint32_u *)v227 = v231;
                                *(uint32_u *)(((char *)(v216)) + 84) = v229;
                                *(uint32_u *)v228 = 0;
                            }
                            v235 = ((char *)(v216)) + 88;
                            *(uint64_u *)v235 = 0;
                            v236 = (void *)(v206 + 72);
                            *(uint64_u *)v235 = *(uint64_u *)v236;
                            *(uint64_u *)v236 = 0;
                            *(uint32_u *)v230 = 0;
                            v237 = ((char *)(v216)) + 96;
                            *(uint128_u *)v237 = 0;
                            v238 = (void *)(v206 + 84);
                            v239 = *(uint32_u *)v238;
                            if (v239 == 0 || *(uint32_u *)(v206 + 80) != 0) {
                                v240 = v239;
                            } else {
                                v241 = sub_144d9c140(8, (uint64_t)v239 << 6);
                                v242 = ((char *)(v216)) + 104;
                                *(uint64_u *)v242 = v241;
                                if (v241 == 0) {
                                    __trap("bp");
                                }
                                *(uint32_u *)v237 = v239;
                                v243 = *(uint32_u *)v238;
                                if (v243 == 0) {
                                    v240 = 0;
                                } else {
                                    v244 = ((struct s_141bc5a80_0 *)(*(ptr_u *)(v206 + 88)));
                                    v245 = ((struct s_140989830_0 *)(*(ptr_u *)v242));
                                    v246 = (uint64_t)v243 << 6;
                                    local_98 = (uint64_t)v244 + v246;
                                    v247 = v244;
                                    do {
                                        if (v245 != NULL) {
                                            *(uint128_u *)v245 = 0;
                                            local_c0 = v246;
                                            local_e8 = (uint64_t)v245;
                                            local_d0 = (uint64_t)v247;
                                            sub_142f68850(v245, v247);
                                            v247 = (struct s_142f669f0_43 *)local_d0;
                                            v246 = local_c0;
                                            *(uint32_u *)(local_e8 + 24) = *(uint32_u *)(local_d0 + 24);
                                            *(uint64_u *)(local_e8 + 16) = *(uint64_u *)(local_d0 + 16);
                                            *(uint32_u *)(local_e8 + 28) = *(uint32_u *)(local_d0 + 28);
                                            v245 = (struct s_142f68850_0 *)local_e8;
                                            v248 = *(uint128_u *)(((char *)((void *)v247)) + 32);
                                            *(uint128_u *)(((char *)((void *)v245)) + 44) = *(uint128_u *)(((char *)((void *)v247)) + 44);
                                            *(uint128_u *)(((char *)((void *)v245)) + 32) = v248;
                                        }
                                        v245 = ((struct s_140989830_0 *)(((char *)((void *)v245)) + 64));
                                        v246 = v246 - 64;
                                        v247 = ((struct s_141bc5a80_0 *)(((char *)((void *)v247)) + 64));
                                    } while (v246 != 0);
                                    do {
                                        v249 = v244->f0x8_64;
                                        v250 = v244->f0x4_32;
                                        if (v250 != 0) {
                                            local_d0 = (uint64_t)v244;
                                            local_e8 = v249;
                                            local_c0 = ((uint64_t)v250 << 3) + ((uint64_t)v250 << 5);
                                            v251 = 0;
                                            do {
                                                v252 = local_e8 + v251;
                                                *(uint32_u *)(v252 + 20) = 0;
                                                v253 = *(uint64_u *)(v252 + 24);
                                                if (v253 != 0) {
                                                    sub_144d9c130(v253);
                                                }
                                                v254 = local_e8 + v251;
                                                *(uint32_u *)(v254 + 16) = 0;
                                                *(uint64_u *)(v254 + 24) = 0;
                                                *(uint32_u *)(v254 + 4) = 0;
                                                v255 = *(uint64_u *)(v254 + 8);
                                                if (v255 != 0) {
                                                    sub_144d9c130(v255);
                                                }
                                                v256 = local_e8 + v251;
                                                *(uint32_u *)v256 = 0;
                                                *(uint64_u *)(v256 + 8) = 0;
                                                v251 = v251 + 40;
                                            } while (local_c0 != v251);
                                            v244 = (struct s_142f669f0_43 *)local_d0;
                                            v249 = v244->f0x8_64;
                                        }
                                        v244->f0x4_32 = 0;
                                        if (v249 != 0) {
                                            sub_144d9c130(v249);
                                        }
                                        v244->f0x0_32 = 0;
                                        v244->f0x8_64 = 0;
                                        v244 = ((struct s_141bc5a80_0 *)(((char *)((void *)v244)) + 64));
                                    } while ((uint64_t)v244 != local_98);
                                    v240 = *(uint32_u *)v238;
                                }
                            }
                            v257 = (void *)(v206 + 80);
                            *(uint32_u *)v257 = 0;
                            *(uint32_u *)v237 = *(uint32_u *)v257;
                            *(uint32_u *)(((char *)(v216)) + 100) = v240;
                            *(uint32_u *)v238 = 0;
                            v258 = ((char *)(v216)) + 104;
                            v259 = *(uint64_u *)v258;
                            if (v259 != 0) {
                                sub_144d9c130(v259);
                            }
                            *(uint64_u *)v258 = 0;
                            v260 = (void *)(v206 + 88);
                            *(uint64_u *)v258 = *(uint64_u *)v260;
                            *(uint64_u *)v260 = 0;
                            *(uint32_u *)v257 = 0;
                            *(v256_u *)(((char *)(v216)) + 128) = v256(0, 0, 0, 0);
                            *(v256_u *)(((char *)(v216)) + 112) = v256(0, 0, 0, 0);
                            *(uint32_u *)(((char *)(v216)) + 160) = *(uint32_u *)(v206 + 144);
                            v261 = ((char *)(v216)) + 168;
                            *(uint128_u *)v261 = 0;
                            v262 = (void *)(v206 + 156);
                            v263 = *(uint32_u *)v262;
                            if (__builtin_expect(!!(v263 == 0 || *(uint32_u *)(v206 + 152) != 0), 1)) {
                                v264 = v263;
                            } else {
                                v265 = sub_144d9c140(8, ((uint64_t)v263 << 3) + ((uint64_t)v263 << 5));
                                v266 = ((char *)(v216)) + 176;
                                *(uint64_u *)v266 = v265;
                                if (__builtin_expect(!!(v265 == 0), 1)) {
                                    __trap("bp");
                                }
                                *(uint32_u *)v261 = v263;
                                v267 = *(uint32_u *)v262;
                                if (v267 == 0) {
                                    v264 = 0;
                                } else {
                                    v268 = *(ptr_u *)(v206 + 160);
                                    v269 = *(ptr_u *)v266;
                                    v270 = ((uint64_t)v267 << 3) + ((uint64_t)v267 << 5);
                                    local_98 = v270;
                                    local_c0 = (uint64_t)v268;
                                    v271 = ((struct s_141bc5a80_0 *)(((char *)(v269)) + 16));
                                    v272 = ((char *)(v268)) + 16;
                                    do {
                                        v273 = ((char *)((void *)v271)) - 16;
                                        if ((uint64_t)v271 != 16) {
                                            local_e8 = (uint64_t)v271;
                                            *(uint128_u *)v273 = 0;
                                            local_d0 = (uint64_t)v272;
                                            sub_140c4eb90(((struct s_1409cd730_32 *)(v273)), ((struct s_1409cd730_32 *)(((char *)(v272)) - 16)));
                                            v274 = (struct s_140c4eb90_0 *)local_e8;
                                            v275 = (struct s_140c4eb90_1 *)local_d0;
                                            *(uint128_u *)local_e8 = 0;
                                            sub_140c4eb90(v274, v275);
                                            v272 = (void *)local_d0;
                                            v271 = (struct s_142f669f0_43 *)local_e8;
                                            v271->f0x10_64 = *(uint64_u *)(((char *)(v272)) + 16);
                                        }
                                        v271 = ((struct s_141bc5a80_0 *)(((char *)((void *)v271)) + 40));
                                        v272 = ((char *)(v272)) + 40;
                                        v270 = v270 - 40;
                                    } while (v270 != 0);
                                    v276 = (void *)local_c0;
                                    v277 = 0;
                                    do {
                                        v278 = ((char *)(v276)) + v277;
                                        *(uint32_u *)(((char *)(v278)) + 20) = 0;
                                        v279 = *(uint64_u *)(((char *)(v278)) + 24);
                                        if (v279 != 0) {
                                            sub_144d9c130(v279);
                                            v276 = (void *)local_c0;
                                        }
                                        v280 = ((char *)(v276)) + v277;
                                        *(uint32_u *)(((char *)(v280)) + 16) = 0;
                                        *(uint64_u *)(((char *)(v280)) + 24) = 0;
                                        *(uint32_u *)(((char *)(v280)) + 4) = 0;
                                        v281 = *(uint64_u *)(((char *)(v280)) + 8);
                                        if (v281 != 0) {
                                            sub_144d9c130(v281);
                                            v276 = (void *)local_c0;
                                        }
                                        v282 = ((char *)(v276)) + v277;
                                        *(uint32_u *)v282 = 0;
                                        *(uint64_u *)(((char *)(v282)) + 8) = 0;
                                        v277 = v277 + 40;
                                    } while (local_98 != v277);
                                    v264 = *(uint32_u *)v262;
                                }
                            }
                            v283 = (void *)(v206 + 152);
                            *(uint32_u *)v261 = *(uint32_u *)v283;
                            *(uint32_u *)v283 = 0;
                            *(uint32_u *)(((char *)(v216)) + 172) = v264;
                            *(uint32_u *)v262 = 0;
                            v284 = ((char *)(v216)) + 176;
                            v285 = *(uint64_u *)v284;
                            if (v285 != 0) {
                                sub_144d9c130(v285);
                            }
                            *(uint64_u *)v284 = 0;
                            *(uint32_u *)v283 = 0;
                            v286 = (void *)(v206 + 160);
                            *(uint128_u *)v284 = *(uint128_u *)v286;
                            *(uint64_u *)v286 = 0;
                            v287 = ((char *)(v216)) + 192;
                            *(uint128_u *)v287 = 0;
                            v288 = (void *)(v206 + 180);
                            v289 = *(uint32_u *)v288;
                            v290 = (void *)(v206 + 176);
                            v291 = *(uint32_u *)v290;
                            if (((v291 != 0) | (v289 == 0)) != 1) {
                                v292 = (void *)sub_144d9c140(4, (uint64_t)v289 << 2);
                                v293 = ((char *)(v216)) + 200;
                                *(ptr_u *)v293 = v292;
                                if (v292 == NULL) {
                                    __trap("bp");
                                }
                                *(uint32_u *)v287 = v289;
                                memcpy(v292, ((void *)(*(uint64_u *)(v206 + 184))), (uint64_t)*(uint32_u *)v288 << 2);
                                v294 = *(uint64_u *)v293;
                                *(uint64_u *)v287 = *(uint64_u *)v290;
                                *(uint64_u *)v290 = 0;
                                if (v294 != 0) {
                                    sub_144d9c130(v294);
                                }
                            } else {
                                *(uint32_u *)v287 = v291;
                                *(uint32_u *)(((char *)(v216)) + 196) = v289;
                            }
                            v295 = ((char *)(v216)) + 200;
                            *(uint64_u *)v295 = 0;
                            v296 = (void *)(v206 + 184);
                            *(uint64_u *)v295 = *(uint64_u *)v296;
                            *(uint64_u *)v296 = 0;
                            *(uint32_u *)v290 = 0;
                            *(uint32_u *)(((char *)(v216)) + 216) = *(uint32_u *)(v206 + 200);
                            *(uint64_u *)(((char *)(v216)) + 208) = *(uint64_u *)(v206 + 192);
                            *(uint8_t *)(v204 + local_d8) = 128;
                            *(uint32_u *)v288 = 0;
                            v297 = *(uint64_u *)v296;
                            if (v297 != 0) {
                                sub_144d9c130(v297);
                            }
                            *(uint32_u *)v290 = 0;
                            *(uint64_u *)v296 = 0;
                            v298 = *(ptr_u *)v286;
                            v299 = *(uint32_u *)v262;
                            if (v299 != 0) {
                                local_e8 = ((uint64_t)v299 << 3) + ((uint64_t)v299 << 5);
                                v300 = 0;
                                do {
                                    v301 = ((char *)(v298)) + v300;
                                    *(uint32_u *)(((char *)(v301)) + 20) = 0;
                                    v302 = ((char *)(v301)) + 24;
                                    v303 = *(uint64_u *)v302;
                                    if (v303 != 0) {
                                        sub_144d9c130(v303);
                                    }
                                    *(uint32_u *)(((char *)(v301)) + 16) = 0;
                                    *(uint64_u *)v302 = 0;
                                    *(uint32_u *)(((char *)(v301)) + 4) = 0;
                                    v304 = ((char *)(v301)) + 8;
                                    v305 = *(uint64_u *)v304;
                                    if (v305 != 0) {
                                        sub_144d9c130(v305);
                                    }
                                    *(uint32_u *)v301 = 0;
                                    *(uint64_u *)v304 = 0;
                                    v300 = v300 + 40;
                                } while (local_e8 != v300);
                                v298 = *(ptr_u *)v286;
                            }
                            *(uint32_u *)v262 = 0;
                            if (v298 != NULL) {
                                sub_144d9c130(((uint64_t)(v298)));
                            }
                            *(uint32_u *)v283 = 0;
                            *(uint64_u *)v286 = 0;
                            v306 = ((struct s_140070be0_0 *)(*(ptr_u *)v260));
                            v307 = *(uint32_u *)v238;
                            if (v307 != 0) {
                                v308 = ((uint64_t)v307 << 6) + (uint64_t)v306;
                                for (;;) {
                                    v309 = v306->f0x8_64;
                                    v310 = v306->f0x4_32;
                                    if (v310 != 0) {
                                        local_e8 = v309;
                                        local_d0 = (uint64_t)v306;
                                        local_c0 = ((uint64_t)v310 << 3) + ((uint64_t)v310 << 5);
                                        v311 = 0;
                                        do {
                                            v312 = local_e8 + v311;
                                            *(uint32_u *)(v312 + 20) = 0;
                                            v313 = *(uint64_u *)(v312 + 24);
                                            if (v313 != 0) {
                                                sub_144d9c130(v313);
                                            }
                                            v314 = local_e8 + v311;
                                            *(uint32_u *)(v314 + 16) = 0;
                                            *(uint64_u *)(v314 + 24) = 0;
                                            *(uint32_u *)(v314 + 4) = 0;
                                            v315 = *(uint64_u *)(v314 + 8);
                                            if (v315 != 0) {
                                                sub_144d9c130(v315);
                                            }
                                            v316 = local_e8 + v311;
                                            *(uint32_u *)v316 = 0;
                                            *(uint64_u *)(v316 + 8) = 0;
                                            v311 = v311 + 40;
                                        } while (local_c0 != v311);
                                        v306 = (struct s_142f669f0_44 *)local_d0;
                                        v309 = v306->f0x8_64;
                                    }
                                    v306->f0x4_32 = 0;
                                    if (v309 != 0) {
                                        sub_144d9c130(v309);
                                    }
                                    v306->f0x0_32 = 0;
                                    v306->f0x8_64 = 0;
                                    v306 = ((struct s_140070be0_0 *)(((char *)((void *)v306)) + 64));
                                    if ((uint64_t)v306 == v308) break;
                                }
                                v306 = ((struct s_140070be0_0 *)(*(ptr_u *)v260));
                            }
                            *(uint32_u *)v238 = 0;
                            if (v306 != NULL) {
                                sub_144d9c130(((uint64_t)(v306)));
                            }
                            *(uint32_u *)v257 = 0;
                            *(uint64_u *)v260 = 0;
                            *(uint32_u *)v228 = 0;
                            v317 = *(uint64_u *)v236;
                            if (v317 != 0) {
                                sub_144d9c130(v317);
                            }
                            *(uint32_u *)v230 = 0;
                            *(uint64_u *)v236 = 0;
                            *(uint32_u *)v218 = 0;
                            v318 = *(uint64_u *)v226;
                            if (v318 != 0) {
                                sub_144d9c130(v318);
                            }
                            *(uint32_u *)v220 = 0;
                            *(uint64_u *)v226 = 0;
                            v211 = *(uint32_u *)&g_149e25070;
                        continue_b161:
                            v210 = (v210 + 1) & (uint32_t)(v211 - 1);
                        } while ((uint16_t)v214 == 0);
                    continue_b122:
                        v319 = local_d8;
                        v205 = v319 + 1;
                    } while (v319 != 15);
                    v204 = v204 + 3344;
                } while (v204 != local_90);
            }
            v320 = local_a0;
            if (__builtin_expect(!!(v320 != 0), 0)) {
                sub_144d9c130(v320);
            }
        }
    }
    v321 = (struct s_142f669f0_57 *)local_b8;
    v322 = v321->f0x0_32;
    v323 = (void *)v321->f0x8_64;
    v324 = v322 << 4;
    if (v324 == 0) {
        v325 = 0;
    } else {
        v325 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v323)) + (uint64_t)(v325 >> 4) * 272 + (v325 & 0xf)))) break;
            v326 = v325 + 1;
            if (v324 == v326) {
                v325 = v324;
                break;
            }
            v325 = v326;
        }
    }
    v327 = (uint64_t)(v322 & 0xfffffff) * 272;
    v328 = (uint64_t)(v325 >> 4) * 272 + (uint8_t)(v325 << 4);
    if (v328 == v327) {
        return;
    }
    v329 = v327 + 16;
    v330 = v328 + 16;
    do {
        v331 = ((char *)(v323)) + v330;
        v332 = *(uint64_u *)(((char *)(v331)) + 8);
        if (v332 != 0) {
            sub_142f669f0(v331, ((struct s_140003340_34 *)(v332)));
        }
        if (v325 == v324) {
            v333 = v324;
            goto continue_b273;
        }
        v333 = v325 + 1;
        for (;;) {
            v334 = v333 == v324;
            if (v333 >= v324) {
                if (v334) break;
            } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v323)) + (uint64_t)(v333 >> 4) * 272 + (v333 & 0xf)))) goto continue_b273;
            v333 = v333 + 1;
        }
        v333 = v324;
    continue_b273:
        v330 = (uint64_t)(v333 >> 4) * 272 + (uint8_t)(v333 << 4) + 16;
        v325 = v333;
    } while (v330 != v329);
    return;
}

struct s_142f68320_0 *sub_142f68320(struct s_142f68320_0 *a1, struct s_142f68450_1 *a2)
{
    uint32_t v1;
    void *v2, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20;
    uint64_t v3, v4;

    if ((void *)a2 == a1) {
        return a1;
    }
    v1 = a1->f0x0_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x8_64;
        v3 = ((uint64_t)v1 << 4) + ((uint64_t)v1 << 7);
        v4 = 0;
        do {
            v5 = ((char *)(v2)) + v4;
            if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
                *(uint8_t *)v5 = 128;
            }
            v6 = ((char *)(v5)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
                *(uint8_t *)v6 = 128;
            }
            v7 = ((char *)(v5)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
            }
            v8 = ((char *)(v5)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
            }
            v9 = ((char *)(v5)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
            }
            v10 = ((char *)(v5)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
            }
            v11 = ((char *)(v5)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
            }
            v12 = ((char *)(v5)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
            }
            v13 = ((char *)(v5)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
            }
            v14 = ((char *)(v5)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
            }
            v15 = ((char *)(v5)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
            }
            v16 = ((char *)(v5)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = ((char *)(v5)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = ((char *)(v5)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = ((char *)(v5)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v20 = ((char *)(v5)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
            }
            v4 = v4 + 144;
        } while (v3 != v4);
    }
    a1->f0x4_32 = 0;
    sub_142f68450(a1, a2);
    return a1;
}

void sub_142f68450(struct s_142f68450_0 *a1, struct s_142f68450_1 *a2)
{
    uint32_t v1, v2, v3, v4, v17, v21, v23, v27;
    uint64_t v5, v6, v7, v8, v9, v10, v11, v12, v13, v15, v16, v19, v20, v24, v28;
    void *v14, *v18, *v22, *v25;
    uint128_t v26;

    v1 = a1->f0x0_32;
    v2 = a2->f0x4_32;
    if (v2 <= v1 * 1392 / 100) {
        v3 = v2;
    } else {
        if (v2 < 14) {
            v4 = 1;
        } else {
            v5 = mulhi_u64((uint64_t)v2 * 100 + 86, 0x2f149902f149903) - 1;
            v6 = (v5 >> 1) | v5;
            v7 = (v6 >> 2) | v6;
            v8 = (v7 >> 4) | v7;
            v9 = (v8 >> 8) | v8;
            v10 = (v9 >> 16) | v9;
            v4 = (((v10 >> 32) | v10) + 1) >> 4;
        }
        if (v1 >= v4) {
            v11 = v1;
        } else {
            v12 = a1->f0x8_64;
            if (v12 != 0) {
                sub_144d9c130(v12);
            }
            v11 = v4;
            a1->f0x8_64 = 0;
            a1->f0x0_32 = 0;
            v13 = sub_144d9c140(16, (v11 << 4) + (v11 << 7));
            a1->f0x8_64 = v13;
            if (v13 == 0) {
                __trap("bp");
            }
            a1->f0x0_32 = v4;
        }
        v14 = (void *)a1->f0x8_64;
        v15 = (v11 << 4) + (v11 << 7);
        v16 = 0;
        do {
            *(uint64_u *)(((char *)(v14)) + v16) = 0x8080808080808080;
            *(uint64_u *)(((char *)(v14)) + v16 + 8) = 0x8080808080808080;
            v16 = v16 + 144;
        } while (v15 != v16);
        v3 = a2->f0x4_32;
    }
    if (v3 == 0) {
        v17 = 0;
    } else {
        v18 = (void *)a2->f0x8_64;
        do {
            v19 = 0;
            do {
                if (sub_overflow_s8(0, *(uint8_t *)(((char *)(v18)) + v19))) goto continue_b19;
                v20 = (uint64_t)v18 + (v19 << 3) + 16;
                v21 = *(uint32_u *)v20;
                v23 = a1->f0x0_32 - 1;
                v22 = (void *)a1->f0x8_64;
                v24 = (v21 >> 7) & v23;
                for (;;) {
                    v25 = ((char *)(v22)) + v24 * 144;
                    v26 = *(uint128_t *)v25;
                    v27 = movemask8x16(v_select8x16(v26, v_neg8x16(v26), v26) & v_ne8x16(v26, 0));
                    if (v27 != 0) break;
                    v24 = ((uint32_t)v24 + 1) & v23;
                }
                v28 = ctz32(v27);
                *(uint8_t *)(((char *)(v25)) + v28) = (uint8_t)v21 & 0x7f;
                *(uint64_u *)(((char *)(v25)) + (v28 << 3) + 16) = *(uint64_u *)v20;
                v3 = v3 - 1;
            continue_b19:
                v19 = v19 + 1;
            } while (v19 != 16);
            v18 = ((char *)(v18)) + 144;
        } while (v3 != 0);
        v17 = a2->f0x4_32;
    }
    a1->f0x4_32 = v17;
    return;
}

uint64_t sub_142f68600(uint32_t a1)
{
    uint32_t v1, v3, v5, v6, v9, v11, v12, v13, v14;
    void *v2, *v7, *v10;
    uint128_t v4, v8;

    if (a1 == 0) {
        return 0;
    }
    v1 = *(uint32_u *)&g_149e25060;
    if (v1 == 0) {
        return 0;
    }
    v2 = *(ptr_u *)&g_149e25068;
    v3 = v1 - 1;
    v4 = (uint8_t)a1 & 0x7f;
    v5 = a1 >> 7;
    for (;;) {
        v6 = v5 & v3;
        v7 = ((char *)(v2)) + (uint64_t)v6 * 912;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v9 != 0) {
            v10 = ((char *)(v7)) + 16;
            v11 = (uint16_t)v9;
            do {
                v12 = ctz32(v11);
                if (*(uint32_u *)(((char *)(v10)) + (uint64_t)v12 * 56) != a1) goto continue_142f68671;
                v13 = (v6 << 4) | v12;
                if (v13 == -1) {
                    return 0;
                }
                return *(uint64_u *)(((char *)(v2)) + (uint64_t)(v13 >> 4) * 912 + (uint64_t)(v12 & 0xf) * 56 + 32);
            continue_142f68671:
                v14 = (v11 - 1) & v11;
                v11 = v14;
            } while (v11 != 0);
        }
        if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) {
            return 0;
        }
        v5 = v6 + 1;
    }
}

void sub_142f686c0(struct s_142f686c0_0 *a1, uint32_t a2)
{
    void *v1, *v14, *v15, *v17, *v18, *v19, *v23, *v27;
    uint32_t v2, v20, v21, v25;
    uint64_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v16, v22, v26;
    uint128_t v24;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x0_32;
    v3 = mulhi_u64((uint64_t)(a2 > 16 ? a2 : 16) * 100 + 86, 0x2f149902f149903) - 1;
    v4 = (v3 >> 1) | v3;
    v5 = (v4 >> 2) | v4;
    v6 = (v5 >> 4) | v5;
    v7 = (v6 >> 8) | v6;
    v8 = (v7 >> 16) | v7;
    v9 = ((v8 >> 32) | v8) + 1;
    v10 = (v9 >> 4) * 400;
    v11 = sub_144d9c140(16, v10);
    a1->f0x8_64 = v11;
    a1->f0x0_32 = (uint32_t)(v9 >> 4);
    v12 = 0;
    do {
        *(uint64_u *)(v11 + v12) = 0x8080808080808080;
        *(uint64_u *)(((char *)((void *)(v11 + v12))) + 8) = 0x8080808080808080;
        v12 = v12 + 400;
    } while (v10 != v12);
    if (v2 == 0) {
        if (v1 == NULL) {
            return;
        }
        sub_144d9c130(((uint64_t)(v1))); return;
    }
    v13 = (uint64_t)v2 * 400 + (uint64_t)v1;
    v14 = v1;
    do {
        v15 = ((char *)(v14)) + 16;
        v16 = 0;
        do {
            v17 = ((char *)(v14)) + v16;
            if (sub_overflow_s8(0, *(uint8_t *)v17)) goto continue_b10;
            v18 = (void *)a1->f0x8_64;
            v19 = ((char *)(v15)) + v16 * 24;
            v20 = *(uint32_u *)v19;
            v21 = a1->f0x0_32 - 1;
            v22 = (v20 >> 7) & v21;
            for (;;) {
                v23 = ((char *)(v18)) + v22 * 400;
                v24 = *(uint128_t *)v23;
                v25 = movemask8x16(v_select8x16(v24, v_neg8x16(v24), v24) & v_ne8x16(v24, 0));
                if (v25 != 0) break;
                v22 = ((uint32_t)v22 + 1) & v21;
            }
            v26 = ctz32(v25);
            *(uint8_t *)(((char *)(v23)) + v26) = (uint8_t)v20 & 0x7f;
            v27 = ((char *)(v23)) + v26 * 24;
            *(uint64_u *)(((char *)(v27)) + 32) = *(uint64_u *)(((char *)(v19)) + 16);
            *(uint128_u *)(((char *)(v27)) + 16) = *(uint128_u *)v19;
            *(uint8_t *)v17 = 128;
        continue_b10:
            v16 = v16 + 1;
        } while (v16 != 16);
        v14 = ((char *)(v14)) + 400;
    } while ((uint64_t)v14 != v13);
    if (v1 == NULL) {
        return;
    }
    sub_144d9c130(((uint64_t)(v1))); return;
}

void sub_142f68850(struct s_142f68850_0 *a1, struct s_142f68850_1 *a2)
{
    uint32_t v1, v2;
    void *v3, *v8, *v10, *v11, *v13;
    uint64_t v4, v7, v9, v12, v14, v15;
    struct s_142f68850_33 *v5;
    struct s_142f68850_32 *v6;

    v1 = a2->f0x4_32;
    if (__builtin_expect(!!(v1 != 0 && a2->f0x0_32 == 0), 0)) {
        sub_142b07b50(a1, v1);
        v2 = a2->f0x4_32;
        if (__builtin_expect(!!(v2 != 0), 0)) {
            v3 = (void *)a2->f0x8_64;
            v4 = ((uint64_t)v2 << 3) + ((uint64_t)v2 << 5);
            v5 = (struct s_142f68850_33 *)(a1->f0x8_64 + 16);
            v6 = ((struct s_140001830_35 *)(((char *)(v3)) + 16));
            v7 = v4;
            do {
                v8 = ((char *)((void *)v5)) - 16;
                if (__builtin_expect(!!((uint64_t)v5 != 16), 0)) {
                    *(uint128_u *)v8 = 0;
                    sub_140c4eb90(((struct s_1409cd730_32 *)(v8)), ((struct s_1409cd730_32 *)(((char *)((void *)v6)) - 16)));
                    *(uint128_u *)v5 = 0;
                    sub_140c4eb90(((struct s_1409cd730_32 *)(v5)), ((struct s_1409cd730_32 *)(v6)));
                    v5->f0x10_64 = v6->f0x10_64;
                }
                v5 = ((struct s_140001830_35 *)(((char *)((void *)v5)) + 40));
                v6 = ((struct s_140001830_35 *)(((char *)((void *)v6)) + 40));
                v7 = v7 - 40;
            } while (v7 != 0);
            v9 = 0;
            do {
                v10 = ((char *)(v3)) + v9;
                *(uint32_u *)(((char *)(v10)) + 20) = 0;
                v11 = ((char *)(v10)) + 24;
                v12 = *(uint64_u *)v11;
                if (v12 != 0) {
                    sub_144d9c130(v12);
                }
                *(uint32_u *)(((char *)(v10)) + 16) = 0;
                *(uint64_u *)v11 = 0;
                *(uint32_u *)(((char *)(v10)) + 4) = 0;
                v13 = ((char *)(v10)) + 8;
                v14 = *(uint64_u *)v13;
                if (v14 != 0) {
                    sub_144d9c130(v14);
                }
                *(uint32_u *)v10 = 0;
                *(uint64_u *)v13 = 0;
                v9 = v9 + 40;
            } while (v4 != v9);
        }
    }
    a1->f0x0_64 = a2->f0x0_64;
    a2->f0x0_64 = 0;
    v15 = a1->f0x8_64;
    if (__builtin_expect(!!(v15 != 0), 0)) {
        sub_144d9c130(v15);
    }
    a1->f0x8_64 = a2->f0x8_64;
    a1->f0x8_64 = 0;
    a2->f0x8_64 = 0;
    a2->f0x0_32 = 0;
    return;
}

void sub_142f689b0(struct s_142f689b0_0 *a1)
{
    uint32_t v1, v3, v8;
    struct s_142f689b0_32 *v2, *v4;
    uint64_t v5;
    struct s_142effba0_0 *v6;
    void *v7;

    sub_142efdb60();
    v1 = *(uint32_u *)&g_149e25434;
    if (v1 == 0) {
        return;
    }
    v2 = ((struct s_142f689b0_32 *)(*(ptr_u *)&g_149e25438));
    v3 = v1;
    v4 = v2;
    do {
        v5 = v3;
        if ((uint64_t)v4 == (v5 << 4) + (uint64_t)v2) break;
        if (v4->f0xc_32 != a1->f0x8_32) {
            v4 = ((struct s_142f689b0_32 *)(((char *)((void *)v4)) + 16));
        } else {
            v6 = (struct s_142effba0_0 *)v4->f0x0_64;
            if (v6 != NULL) {
                sub_142effba0(v6);
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v6, 40);
                v5 = *(uint32_u *)&g_149e25434;
                v2 = ((struct s_142f689b0_32 *)(*(ptr_u *)&g_149e25438));
            }
            v7 = ((char *)((void *)v4)) + 16;
            memmove(v4, v7, ((uint64_t)(((char *)((void *)v2)) + (v5 << 4) - (uint64_t)v7)));
            v8 = *(uint32_u *)&g_149e25434 - 1;
            *(uint32_u *)&g_149e25434 = v8;
            v3 = v8;
            v2 = ((struct s_142f689b0_32 *)(*(ptr_u *)&g_149e25438));
        }
    } while (v3 != 0);
    return;
}

uint64_t sub_142f68a60(void *a1, struct s_142f68b00_1 *a2)
{
    void *v1, *v3, *v5;
    struct s_142effba0_0 *v2, *v4;

    v1 = (void *)sub_145ba5970(((char *)((void *)a2)) + 8);
    v2 = (struct s_142effba0_0 *)sub_144f97130(296);
    memset(v2, 0, 296);
    *(ptr_u *)v1 = v2;
    v3 = (void *)sub_142f68b00(a1, a2, v2);
    if ((uint8_t)(uint64_t)v3 == 0) {
        v4 = ((struct s_142effba0_0 *)(*(ptr_u *)v1));
        if (v4 != NULL) {
            sub_142effba0(v4);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v4, 40);
        }
        v5 = ((char *)(v1)) + 16;
        v3 = (void *)memmove(v1, v5, ((uint64_t)*(uint32_u *)&g_149e25434 << 4) + *(uint64_u *)&g_149e25438 - (uint64_t)v5);
        *(uint32_u *)&g_149e25434 = *(uint32_u *)&g_149e25434 - 1;
    }
    return (uint64_t)v3;
}

int8_t sub_142f68b00(void *a1, struct s_142f68b00_1 *a2, void *a3)
{
    uint64_t v1;
    int32_t v2;
    struct s_1409df920_2 *v3;
    uint8_t local_1d8[8];
    uint8_t local_1d0[9];
    uint8_t local_1b8[127];
    uint8_t local_138[256];

    *(v256_u *)&local_138[224] = v256(0, 0, 0, 0);
    *(v256_u *)&local_138[192] = v256(0, 0, 0, 0);
    *(v256_u *)&local_138[160] = v256(0, 0, 0, 0);
    *(v256_u *)&local_138[128] = v256(0, 0, 0, 0);
    *(v256_u *)&local_138[96] = v256(0, 0, 0, 0);
    *(v256_u *)&local_138[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_138[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_138 = v256(0, 0, 0, 0);
    v1 = VCALL(a1, 100)(a1, a2->f0x8_32);
    v2 = ((uint32_t (*)(FD_ANYARGS))VCALL(a1, 93))(a1, a2->f0x8_32);
    v3 = (struct s_1409df920_2 *)sub_144f97130((int64_t)v2);
    VCALL(a1, 10)(a1, v1, v3, (uint32_t)v2);
    sub_145d22b30(((struct s_140107cf0_0 *)(local_1d0)));
    *(uint8_t *)&local_1d0[8] = *(uint8_t *)&local_1d0[8] | 1;
    *(ptr_u *)local_1b8 = a3;
    *(uint64_u *)&local_1b8[8] = 0;
    *(uint32_u *)&local_1b8[120] = 0;
    *(uint32_u *)&local_1b8[123] = 0;
    sub_1409df920(((struct s_140107cf0_0 *)(local_1d0)), local_1d8, v3, (uint32_t)v2, ((uint64_t)(local_138)), ((uint64_t)(local_1b8)));
    if (v3 != NULL) {
        sub_144d9c130(((uint64_t)(v3)));
    }
    VCALL(a1, 17)(a1, v1);
    return *(uint8_t *)&local_1b8[120] != 0;
}

void sub_142f68c30(uint32_t a1)
{
    if (a1 == 8) {
        sub_142f68c70();
        sub_142efdb60(); return;
    }
    if (a1 == 1) {
        sub_145c9c200(&g_149e25460); return;
    }
    return;
}

void sub_142f68c70(void)
{
    sub_144ec8b40();
    sub_142a77560(((struct s_142a77560_0 *)(sub_1417133c0())), ((struct s_142a77560_1 *)(&g_149e24ff0)));
    sub_144ec8b40();
    sub_142a77640(((struct s_142a77640_0 *)(sub_1417133c0()))); return;
}

uint64_t sub_142f68cb0(uint32_t a1)
{
    uint32_t v1, v3, v5, v6, v9, v11, v12, v13, v15, v16, v19;
    void *v2, *v7, *v10;
    uint128_t v4, v8;
    uint64_t v14, v17;
    struct s_144dd1a60_0 *v18;
    uint64_t local_30;
    uint8_t local_28[32];

    if (a1 == 0) {
        return 0;
    }
    v1 = *(uint32_u *)&g_149e25070;
    if (v1 == 0) {
        return 0;
    }
    v2 = *(ptr_u *)&g_149e25078;
    v3 = v1 - 1;
    v4 = (uint8_t)a1 & 0x7f;
    v5 = a1 >> 7;
    for (;;) {
        v6 = v5 & v3;
        v7 = ((char *)(v2)) + (uint64_t)v6 * 3344;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v9 != 0) {
            v10 = ((char *)(v7)) + 16;
            v11 = (uint16_t)v9;
            do {
                v12 = ctz32(v11);
                if (*(uint32_u *)(((char *)(v10)) + (uint64_t)v12 * 208) != a1) goto continue_142f68d27;
                v13 = (v6 << 4) | v12;
                if (v13 == -1) {
                    return 0;
                }
                v14 = (uint64_t)(v12 & 0xf) * 208 + ((uint64_t)v2 + (uint64_t)(v13 >> 4) * 3344);
                v15 = *(uint32_u *)(v14 + 40);
                v16 = v15 & 5;
                if (v16 != 1) {
                    return 0;
                }
                v17 = ((uint64_t)v16 & 0xffffffffffffff00) | 1;
                if (((uint8_t)v15 & 8) != 0) {
                    return v17;
                }
                v18 = ((struct s_140314900_32 *)(*(ptr_u *)(v14 + 32)));
                if (v18 == NULL) {
                    return v17;
                }
                local_30 = (uint64_t)&g_149e24fe0;
                *(ptr_u *)local_28 = &local_30;
                *(ptr_u *)&local_28[16] = (void *)sub_1401167b0;
                *(ptr_u *)&local_28[8] = (void *)sub_142f68dd0;
                *(ptr_u *)&local_28[24] = (void *)sub_140004380;
                v17 = sub_144dd1a60(v18, ((struct s_140007b80_0 *)(local_28)));
                return v17;
            continue_142f68d27:
                v19 = (v11 - 1) & v11;
                v11 = v19;
            } while (v11 != 0);
        }
        if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) break;
        v5 = v6 + 1;
    }
    return 0;
}

int8_t sub_142f68dd0(void *a1, struct s_142f68dd0_1 *a2)
{
    struct s_142f68dd0_32 *v1;
    uint32_t v2;
    struct s_142f68dd0_33 *v3;

    v1 = (struct s_142f68dd0_32 *)a2->f0x10_64;
    if (v1 != NULL) {
        v2 = v1->f0x18_32;
        if (v2 != 0) {
            v3 = ((struct s_140d95960_45 *)(*(ptr_u *)a1));
            v1 = (struct s_142f68dd0_32 *)sub_1402f4220(v3->f0x3bc_32, ((void *)(v3->f0x3c0_64)), v2);
            if ((uint8_t)(uint64_t)v1 != 0) {
                return 0;
            }
        }
    }
    return 1;
}

void sub_142f68e10(uint32_t a1, uint8_t a2)
{
    uint32_t v1, v3, v5, v6, v9, v11, v12, v13, v14;
    void *v2, *v7, *v10;
    uint128_t v4, v8;

    v1 = *(uint32_u *)&g_149e25070;
    if (v1 == 0) {
        return;
    }
    v2 = *(ptr_u *)&g_149e25078;
    v3 = v1 - 1;
    v4 = (uint8_t)a1 & 0x7f;
    v5 = a1 >> 7;
    for (;;) {
        v6 = v5 & v3;
        v7 = ((char *)(v2)) + (uint64_t)v6 * 3344;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v9 != 0) {
            v10 = ((char *)(v7)) + 16;
            v11 = (uint16_t)v9;
            do {
                v12 = ctz32(v11);
                if (*(uint32_u *)(((char *)(v10)) + (uint64_t)v12 * 208) != a1) goto continue_142f68e7f;
                v13 = (v6 << 4) | v12;
                if (v13 == -1) {
                    return;
                }
                sub_141622710(((struct s_140314900_1 *)(((char *)(v2)) + (uint64_t)(v13 >> 4) * 3344 + (uint64_t)(v12 & 0xf) * 208 + 24)), 1, a2, 2); return;
            continue_142f68e7f:
                v14 = (v11 - 1) & v11;
                v11 = v14;
            } while (v11 != 0);
        }
        if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) break;
        v5 = v6 + 1;
    }
    return;
}

void sub_142f68ee0(void *a1, uint32_t a2, uint32_t a3)
{
    uint64_t v1, v6, v8;
    uint32_t v2, v5, v7, v10, v13;
    struct s_142f68ee0_32 *v3;
    struct s_142f68ee0_33 *v4;
    struct s_142f68ee0_34 *v9;
    bool v11, v14;
    void *v12;

    v1 = ((uint64_t)(sub_142f04fe0(a2)));
    if (v1 == 0) {
        v2 = 0;
        *(uint32_u *)a1 = v2;
        return;
    }
    v3 = ((struct s_142f68ee0_32 *)(*(ptr_u *)v1));
    if (v3 == NULL) {
        v2 = 0;
        *(uint32_u *)a1 = v2;
        return;
    }
    v4 = (struct s_142f68ee0_33 *)v3->f0x20_64;
    if (((a3 == 0) | (v4 == NULL)) != 0) {
        v2 = 0;
        *(uint32_u *)a1 = v2;
        return;
    }
    v5 = v4->f0x0_32;
    if (v5 == 0) {
        v2 = 0;
        *(uint32_u *)a1 = v2;
        return;
    }
    v6 = v4->f0x8_64;
    v7 = v5 - 1;
    v8 = v7 & a3;
    v9 = (struct s_142f68ee0_34 *)(v6 + (v8 << 3));
    v10 = *(uint32_u *)v9;
    v11 = v10 == 0;
    if (((v10 == a3) | v11) != 0) {
        if (v11) {
            v2 = 0;
            *(uint32_u *)a1 = v2;
            return;
        }
    } else {
        v12 = (void *)(v6 + 8);
        do {
            v8 = (uint32_t)(((uint64_t)v12 + (v8 << 3) - v6) >> 3) & v7;
            v9 = (struct s_142f68ee0_34 *)(v6 + (v8 << 3));
            v13 = *(uint32_u *)v9;
            v14 = v13 == 0;
        } while (!v14 && v13 != a3);
        if (v14) {
            v2 = 0;
            *(uint32_u *)a1 = v2;
            return;
        }
        if (v9 == NULL) {
            v2 = 0;
            *(uint32_u *)a1 = v2;
            return;
        }
    }
    v2 = v9->f0x4_32;
    *(uint32_u *)a1 = v2;
    return;
}

int32_t sub_142f68f90(uint32_t a1, uint32_t a2)
{
    uint64_t v1, v5, v7;
    struct s_142f68f90_32 *v2;
    struct s_142f68f90_33 *v3;
    uint32_t v4, v6, v8, v11, v12;
    uint8_t v9;
    void *v10;

    v1 = ((uint64_t)(sub_142f04fe0(a1)));
    if (v1 == 0) {
        return 0;
    }
    v2 = ((struct s_142f68f90_32 *)(*(ptr_u *)v1));
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_142f68f90_33 *)v2->f0x20_64;
    if (((a2 == 0) | (v3 == NULL)) != 0) {
        return 0;
    }
    v4 = v3->f0x10_32;
    if (v4 == 0) {
        return 0;
    }
    v5 = v3->f0x18_64;
    v6 = v4 - 1;
    v7 = v6 & a2;
    v8 = *(uint32_u *)(v5 + (v7 << 3));
    v9 = v8 != 0;
    if (((v8 == a2) | (v8 == 0)) == 0) {
        v10 = (void *)(v5 + 8);
        do {
            v7 = (uint32_t)(((uint64_t)v10 + (v7 << 3) - v5) >> 3) & v6;
            v11 = *(uint32_u *)(v5 + (v7 << 3));
            v9 = v11 != 0;
        } while (v11 != 0 && v11 != a2);
    }
    if (v9 == 0) {
        v12 = 0;
    } else {
        v12 = *(uint32_u *)(v5 + (v7 << 3) + 4);
    }
    return v12;
}

void sub_142f69030(uint32_t a1, uint8_t a2)
{
    uint32_t v1, v3, v5, v6, v9, v11, v12, v13, v15;
    void *v2, *v7, *v10, *v14;
    uint128_t v4, v8;

    v1 = *(uint32_u *)&g_149e25070;
    if (v1 == 0) {
        return;
    }
    v2 = *(ptr_u *)&g_149e25078;
    v3 = v1 - 1;
    v4 = (uint8_t)a1 & 0x7f;
    v5 = a1 >> 7;
    for (;;) {
        v6 = v5 & v3;
        v7 = ((char *)(v2)) + (uint64_t)v6 * 3344;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v9 != 0) {
            v10 = ((char *)(v7)) + 16;
            v11 = (uint16_t)v9;
            do {
                v12 = ctz32(v11);
                if (*(uint32_u *)(((char *)(v10)) + (uint64_t)v12 * 208) != a1) goto continue_142f690a3;
                v13 = (v6 << 4) | v12;
                if (v13 == -1) {
                    return;
                }
                v14 = ((char *)(v2)) + (uint64_t)(v13 >> 4) * 3344 + (uint64_t)(v12 & 0xf) * 208 + 24;
                sub_141622710(((struct s_140314900_1 *)(v14)), 2, a2, 2);
                sub_140314900(((struct class_1463a1f60 *)(&g_149e24fe0)), ((struct s_140314900_1 *)(v14)), 0, 0, 0);
                return;
            continue_142f690a3:
                v15 = (v11 - 1) & v11;
                v11 = v15;
            } while (v11 != 0);
        }
        if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) break;
        v5 = v6 + 1;
    }
    return;
}

int8_t sub_142f69120(uint32_t a1)
{
    struct s_142f69120_32 *v1;
    uint8_t v2;

    v1 = (struct s_142f69120_32 *)sub_142f04fe0(a1);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = (v1->f0x10_8 & 4) >> 2;
    }
    return v2;
}

void sub_142f69140(uint32_t a1, uint8_t a2)
{
    uint32_t v1, v3, v5, v6, v9, v11, v12, v13, v15;
    void *v2, *v7, *v10, *v14;
    uint128_t v4, v8;

    v1 = *(uint32_u *)&g_149e25070;
    if (v1 == 0) {
        return;
    }
    v2 = *(ptr_u *)&g_149e25078;
    v3 = v1 - 1;
    v4 = (uint8_t)a1 & 0x7f;
    v5 = a1 >> 7;
    for (;;) {
        v6 = v5 & v3;
        v7 = ((char *)(v2)) + (uint64_t)v6 * 3344;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v9 != 0) {
            v10 = ((char *)(v7)) + 16;
            v11 = (uint16_t)v9;
            do {
                v12 = ctz32(v11);
                if (*(uint32_u *)(((char *)(v10)) + (uint64_t)v12 * 208) != a1) goto continue_142f691b3;
                v13 = (v6 << 4) | v12;
                if (v13 == -1) {
                    return;
                }
                v14 = ((char *)(v2)) + (uint64_t)(v13 >> 4) * 3344 + (uint64_t)(v12 & 0xf) * 208 + 24;
                sub_141622710(((struct s_140314900_1 *)(v14)), 3, a2, 2);
                sub_140314900(((struct class_1463a1f60 *)(&g_149e24fe0)), ((struct s_140314900_1 *)(v14)), 0, 0, 0);
                return;
            continue_142f691b3:
                v15 = (v11 - 1) & v11;
                v11 = v15;
            } while (v11 != 0);
        }
        if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) break;
        v5 = v6 + 1;
    }
    return;
}

void sub_142f69230(void *a1, uint8_t a2)
{
    void *v1, *v3, *v10, *v12;
    uint32_t v2, v4, v9, v11, v14, v15;
    uint64_t v5, v6, v7, v8, v13, v16;

    if (a2 == 0) {
        v1 = *(ptr_u *)&g_149e253a0;
        v2 = *(uint32_u *)&g_149e2539c;
        if (v2 == 0) {
            v3 = v1;
        } else {
            v4 = *(uint32_u *)a1;
            v5 = (uint64_t)v2 << 2;
            v6 = v5 - 4;
            v7 = 0;
            for (;;) {
                v3 = ((char *)(v1)) + v7;
                if (*(uint32_u *)v3 == v4) break;
                v7 = v7 + 4;
                if (v5 == v7) {
                    return;
                }
            }
            if (v6 != v7) {
                v8 = v7 + 4;
                do {
                    v9 = *(uint32_u *)(((char *)(v1)) + v8);
                    if (v9 != *(uint32_u *)a1) {
                        *(uint32_u *)v3 = v9;
                        v3 = ((char *)(v3)) + 4;
                    }
                    v8 = v8 + 4;
                } while (v5 != v8);
            }
        }
        v10 = ((char *)(v1)) + ((uint64_t)v2 << 2);
        if (v3 != v10) {
            memmove(v3, v10, ((uint64_t)*(uint32_u *)&g_149e2539c << 2) + *(uint64_u *)&g_149e253a0 - (uint64_t)v10);
            *(uint32_u *)&g_149e2539c = *(uint32_u *)&g_149e2539c - (uint32_t)(((uint64_t)v10 - (uint64_t)v3) >> 2);
        }
    } else {
        v11 = *(uint32_u *)&g_149e2539c;
        v12 = *(ptr_u *)&g_149e253a0;
        if ((uint8_t)sub_1402f4220(v11, v12, *(uint32_u *)a1) != 0) {
            return;
        }
        if (v11 != *(uint32_u *)&g_149e25398) {
            v13 = v11;
        } else {
            v14 = (v11 > 1 ? v11 >> 1 : 1) + v11;
            v12 = (void *)sub_144d9c140(4, (uint64_t)v14 << 2);
            v15 = *(uint32_u *)&g_149e2539c;
            if (__builtin_expect(!!(v15 != 0), 0)) {
                memcpy(v12, ((void *)(*(uint64_u *)&g_149e253a0)), (uint64_t)v15 << 2);
            }
            v16 = *(uint64_u *)&g_149e253a0;
            if (__builtin_expect(!!(v16 != 0), 0)) {
                sub_144d9c130(v16);
            }
            *(ptr_u *)&g_149e253a0 = v12;
            *(uint32_u *)&g_149e25398 = v14;
            v13 = *(uint32_u *)&g_149e2539c;
        }
        *(uint32_u *)&g_149e2539c = v13 + 1;
        *(uint32_u *)(((char *)(v12)) + ((uint64_t)(uint32_t)v13 << 2)) = *(uint32_u *)a1;
    }
    return;
}

int32_t sub_142f693b0(uint32_t a1, uint32_t a2)
{
    struct s_142f693b0_32 *v1, *v3;
    struct s_144dd1a60_0 *v2;

    v1 = (struct s_142f693b0_32 *)sub_142f04fe0(a1);
    if (v1 == NULL) {
        v2 = (struct s_144dd1a60_0 *)__clobbered_rcx;
        v3 = v1;
    } else {
        v2 = (struct s_144dd1a60_0 *)v1->f0x8_64;
        if (v2 == NULL) {
            v3 = NULL;
        } else {
            v3 = (struct s_142f693b0_32 *)sub_142efef20(v2, a2);
            v2 = (struct s_144dd1a60_0 *)__clobbered_rcx;
        }
    }
    return ((uint64_t)v2 & 0xffffffffffffff00) | ((v1 != NULL) & (uint8_t)(uint64_t)v3);
}

int32_t sub_142f693f0(uint32_t a1, uint32_t a2)
{
    struct s_142f693f0_32 *v1, *v3;
    struct s_144dd1a60_0 *v2;

    v1 = (struct s_142f693f0_32 *)sub_142f04fe0(a1);
    if (v1 == NULL) {
        v2 = (struct s_144dd1a60_0 *)__clobbered_rcx;
        v3 = v1;
    } else {
        v2 = (struct s_144dd1a60_0 *)v1->f0x8_64;
        if (v2 == NULL) {
            v3 = NULL;
        } else {
            v3 = (struct s_142f693f0_32 *)sub_142f65de0(v2, a2);
            v2 = (struct s_144dd1a60_0 *)__clobbered_rcx;
        }
    }
    return ((uint64_t)v2 & 0xffffffffffffff00) | ((v1 != NULL) & (uint8_t)(uint64_t)v3);
}

void sub_142f69430(void *a1, uint32_t a2)
{
    struct s_142f69430_32 *v1;
    uint32_t v2;
    void *v3;

    v1 = (struct s_142f69430_32 *)sub_142f04fe0(a2);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = (void *)v1->f0x8_64;
        if (v3 == NULL) {
            v2 = 0;
        } else {
            v2 = *(uint32_u *)v3;
        }
    }
    *(uint32_u *)a1 = v2;
    return;
}

int32_t sub_142f69460(uint32_t a1)
{
    struct s_142f69460_32 *v1;

    v1 = (struct s_142f69460_32 *)sub_142f04fe0(a1);
    if (v1 == NULL) {
        return 0;
    }
    return sub_141fe8630(((struct s_140314900_32 *)(v1->f0x8_64)));
}

int32_t sub_142f69490(uint32_t a1, void *a2)
{
    uint64_t rsi;
    int32_t v1, v3, v4, v9, v10;
    struct s_142f69490_32 *v2;
    void *v5, *v8;
    uint64_t v6, v7, v11;

    v1 = *(uint32_u *)a2;
    if (v1 == 0) {
        return 0;
    }
    v2 = (struct s_142f69490_32 *)sub_141522d20(*(uint32_u *)&g_149e25070, ((void *)(*(uint64_u *)&g_149e25078)), a1);
    v3 = (rsi & 0xffffffffffffff00) | 1;
    if (v2 == NULL) {
        return v3;
    }
    v4 = v2->f0x2c_32;
    if (v4 != 0) {
        v5 = (void *)v2->f0x30_64;
        v6 = 0;
        do {
            if (*(uint32_u *)(((char *)(v5)) + (v6 << 2)) == v1) {
                return 0;
            }
            v6 = v6 + 1;
        } while (v4 != v6);
    }
    if (v4 != v2->f0x28_32) {
        v7 = v4;
        v8 = (void *)v2->f0x30_64;
    } else {
        v9 = (v4 > 1 ? v4 >> 1 : 1) + v4;
        v8 = (void *)sub_144d9c140(4, (uint64_t)v9 << 2);
        v10 = v2->f0x2c_32;
        if (__builtin_expect(!!(v10 != 0), 0)) {
            memcpy(v8, ((void *)(v2->f0x30_64)), (uint64_t)v10 << 2);
        }
        v11 = v2->f0x30_64;
        if (__builtin_expect(!!(v11 != 0), 0)) {
            sub_144d9c130(v11);
        }
        v2->f0x30_64 = (uint64_t)v8;
        v2->f0x28_32 = v9;
        v7 = v2->f0x2c_32;
    }
    v2->f0x2c_32 = v7 + 1;
    *(uint32_u *)(((char *)(v8)) + ((uint64_t)(uint32_t)v7 << 2)) = *(uint32_u *)a2;
    sub_140314900(((struct class_1463a1f60 *)(&g_149e24fe0)), ((struct s_140314900_1 *)(v2)), 0, 0, 0);
    return v3;
}

int8_t sub_142f695a0(uint32_t a1, void *a2)
{
    struct s_142f695a0_32 *v1;
    uint32_t v2, v4, v7, v9, v10, v11;
    uint64_t v3;
    uint8_t v5;
    void *v6, *v8;

    if (*(uint32_u *)a2 == 0) {
        return 0 & 1;
    }
    v1 = (struct s_142f695a0_32 *)sub_141522d20(*(uint32_u *)&g_149e25070, ((void *)(*(uint64_u *)&g_149e25078)), a1);
    if (v1 == NULL) {
        return 0 & 1;
    }
    v2 = v1->f0x2c_32;
    if (v2 == 0) {
        return 0 & 1;
    }
    v3 = 0;
    v4 = v2;
    v5 = 0;
    do {
        v6 = (void *)v1->f0x30_64;
        v7 = *(uint32_u *)a2;
        v3 = (uint32_t)v3;
        for (;;) {
            v8 = ((char *)(v6)) + (v3 << 2);
            if (*(uint32_u *)v8 == v7) break;
            v3 = v3 + 1;
            if (v3 >= v4) {
                return v5 & 1;
            }
        }
        v9 = v4 - 1;
        if (__builtin_expect(!!(v9 == (uint32_t)v3), 1)) {
            v10 = v3;
        } else {
            *(uint32_u *)v8 = *(uint32_u *)(((char *)(v6)) + ((uint64_t)v9 << 2));
            v10 = v1->f0x2c_32 - 1;
        }
        v1->f0x2c_32 = v10;
        sub_140314900(((struct class_1463a1f60 *)(&g_149e24fe0)), ((struct s_140314900_1 *)(v1)), 0, 0, 0);
        v11 = v1->f0x2c_32;
        v5 = 1;
        v4 = v11;
    } while (v4 > (uint32_t)v3);
    return v5 & 1;
}

void sub_142f69650(uint32_t a1)
{
    struct s_142f69650_32 *v1;

    v1 = (struct s_142f69650_32 *)sub_141522d20(*(uint32_u *)&g_149e25070, ((void *)(*(uint64_u *)&g_149e25078)), a1);
    if (v1 != NULL) {
        v1->f0x2c_32 = 0;
        sub_140314900(((struct class_1463a1f60 *)(&g_149e24fe0)), ((struct s_140314900_1 *)(v1)), 0, 0, 0);
    }
    return;
}

int32_t sub_142f696a0(uint32_t a1)
{
    struct s_142f696a0_32 *v1;
    uint32_t v2;

    v1 = (struct s_142f696a0_32 *)sub_142f04fe0(a1);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = v1->f0x2c_32;
    }
    return v2;
}

void sub_142f696c0(void *a1, uint32_t a2, uint32_t a3)
{
    struct s_142f696c0_32 *v1;
    uint32_t v2;

    v1 = (struct s_142f696c0_32 *)sub_142f04fe0(a2);
    if (v1 == NULL) {
        v2 = 0;
    } else if (v1->f0x2c_32 <= a3) {
        v2 = 0;
    } else {
        v2 = *(uint32_u *)(v1->f0x30_64 + ((uint64_t)a3 << 2));
    }
    *(uint32_u *)a1 = v2;
    return;
}

int8_t sub_142f69700(uint32_t a1, uint32_t a2)
{
    uint64_t v1, v5, v6;
    struct s_142f69700_32 *v2;
    uint32_t v3;
    void *v4;
    uint8_t v7;
    bool v8;

    v1 = ((uint64_t)(sub_142f04fe0(a1)));
    if (v1 == 0) {
        return 0;
    }
    v2 = ((struct s_14003eee0_32 *)(*(ptr_u *)v1));
    v3 = v2->f0x14_32;
    if (v3 == 0) {
        return 0;
    }
    v5 = ((uint64_t)v3 << 2) - 4;
    v4 = (void *)v2->f0x18_64;
    v6 = 0;
    v7 = v3;
    for (;;) {
        v8 = *(uint32_u *)(((char *)(v4)) + v6) == a2;
        v7 = v8;
        if (v8) {
            return v7;
        }
        if (v5 != v6) {
            v6 = v6 + 4;
        } else {
            break;
        }
    }
    return v7;
}

int8_t sub_142f69750(void *a1, struct s_142f69750_1 *a2)
{
    int32_t v1, v3, v6, v10, v13, v19, v20, v24, v25, v28;
    uint8_t v2;
    uint64_t v4, v8, v14, v21, v22, v23, v27, v29;
    void *v5, *v7, *v9, *v11, *v12, *v15, *v16, *v18, *v26;
    struct s_140314900_1 *v17, *v30;
    uint64_t local_60;
    uint8_t local_58[17];

    v1 = *(uint32_u *)a1;
    if (v1 == 0) {
        return v1 != 0;
    }
    sub_142b14dd0(((struct s_140054850_0 *)(&g_149e250b0)), ((struct s_1400155c0_1 *)(local_58)), a1);
    v2 = *(uint8_t *)&local_58[16];
    if (v2 == 1) {
        v3 = *(uint32_u *)&local_58[12];
        v4 = (uint64_t)(v3 >> 4) * 400 + *(uint64_u *)local_58 + (uint64_t)(v3 & 0xf) * 24;
        *(uint32_u *)(v4 + 16) = *(uint32_u *)a1;
        v5 = (void *)(v4 + 24);
        *(uint128_u *)v5 = 0;
        v6 = a2->f0x4_32;
        if (v6 != 0) {
            v8 = (uint64_t)v6 << 2;
            v7 = (void *)a2->f0x8_64;
            v9 = (void *)sub_144d9c140(4, v8);
            *(ptr_u *)(v4 + 32) = v9;
            if (v9 == NULL) {
                __trap("bp");
            }
            *(uint32_u *)v5 = v6;
            memcpy(v9, v7, v8);
            *(uint32_u *)(v4 + 28) = v6;
        }
    }
    v10 = a2->f0x4_32;
    if (__builtin_expect(!!(v10 == 0), 1)) {
        return v1 != 0;
    }
    v11 = (void *)a2->f0x8_64;
    v12 = ((char *)(v11)) + ((uint64_t)v10 << 2);
    v13 = *(uint32_u *)&local_58[12];
    v14 = (uint64_t)(v13 >> 4) * 400 + *(uint64_u *)local_58 + (uint64_t)(v13 & 0xf) * 24;
    v15 = (void *)(v14 + 24);
    do {
        if (v2 == 0) {
            v16 = (void *)(v14 + 32);
            v17 = ((struct s_140314900_1 *)(*(ptr_u *)v16));
            v18 = (void *)(v14 + 28);
            v19 = *(uint32_u *)v18;
            if (v19 != 0) {
                v20 = *(uint32_u *)v11;
                v21 = (uint64_t)v19 << 2;
                v22 = 0;
                do {
                    if (v20 == *(uint32_u *)(((char *)((void *)v17)) + v22)) goto continue_b20;
                    v22 = v22 + 4;
                } while (v21 != v22);
            }
            if (__builtin_expect(!!(v19 != *(uint32_u *)v15), 1)) {
                v23 = v19;
            } else {
                v24 = (v19 < 2 ? 1 : v19 >> 1) + v19;
                v17 = (struct s_140314900_1 *)sub_144d9c140(4, (uint64_t)v24 << 2);
                v25 = *(uint32_u *)v18;
                if (v25 != 0) {
                    v26 = *(ptr_u *)v16;
                    local_60 = (uint64_t)v17;
                    memcpy(v17, v26, (uint64_t)v25 << 2);
                    v17 = (struct s_140314900_1 *)local_60;
                }
                v27 = *(uint64_u *)v16;
                if (v27 != 0) {
                    local_60 = (uint64_t)v17;
                    sub_144d9c130(v27);
                    v17 = (struct s_140314900_1 *)local_60;
                }
                *(ptr_u *)v16 = v17;
                *(uint32_u *)v15 = v24;
                v23 = *(uint32_u *)v18;
            }
            *(uint32_u *)v18 = (uint32_t)v23 + 1;
            v28 = *(uint32_u *)v11;
            *(uint32_u *)(((char *)((void *)v17)) + (v23 << 2)) = v28;
            v29 = v28;
        } else {
            v29 = *(uint32_u *)v11;
        }
        v30 = (struct s_140314900_1 *)sub_141522d20(*(uint32_u *)&g_149e25070, ((void *)(*(uint64_u *)&g_149e25078)), v29);
        if (v30 != NULL) {
            sub_140314900(((struct class_1463a1f60 *)(&g_149e24fe0)), v30, 0, 0, 0);
        }
    continue_b20:
        v11 = ((char *)(v11)) + 4;
    } while (v11 != v12);
    return v1 != 0;
}

void sub_142f69970(uint32_t a1, uint32_t a2, void *a3)
{
    int32_t v1, v3, v5, v6, v9, v11, v12, v13, v16, v19, v20, v24, v26;
    void *v2, *v7, *v10, *v15, *v17, *v23;
    uint128_t v4, v8;
    uint64_t v14, v18, v21, v22;
    struct s_140314900_1 *v25;

    if ((uint8_t)sub_142f04540(a1) == 0) {
        return;
    }
    v1 = *(uint32_u *)&g_149e250b0;
    if (v1 == 0) {
        return;
    }
    v2 = *(ptr_u *)&g_149e250b8;
    v3 = v1 - 1;
    v4 = (uint8_t)a1 & 0x7f;
    v5 = a1 >> 7;
    for (;;) {
        v6 = v5 & v3;
        v7 = ((char *)(v2)) + (uint64_t)v6 * 400;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v9 != 0) {
            v10 = ((char *)(v7)) + 16;
            v11 = (uint16_t)v9;
            do {
                v12 = ctz32(v11);
                if (*(uint32_u *)(((char *)(v10)) + (uint64_t)v12 * 24) != a1) goto continue_142f699f7;
                v13 = (v6 << 4) | v12;
                v14 = v13 != -1 ? (uint64_t)v2 + (uint64_t)(v13 >> 4) * 400 + (uint64_t)(v12 & 0xf) * 24 + 16 : 0;
                if (v13 == -1) {
                    return;
                }
                if (a2 == 0) {
                    return;
                }
                v15 = (void *)(v14 + 12);
                v16 = *(uint32_u *)v15;
                if (v16 == 0) {
                    return;
                }
                v17 = ((char *)(a3)) + ((uint64_t)a2 << 2);
                v18 = v16;
                v19 = v16;
                for (;;) {
                    if ((uint32_t)v18 == 0) {
                        v18 = 0;
                    } else {
                        v20 = *(uint32_u *)a3;
                        v21 = 0;
                        v22 = 0xfffffffffffffffc;
                        do {
                            v23 = (void *)(*(uint64_u *)(v14 + 16) + (v21 << 2));
                            if (*(uint32_u *)v23 != v20) goto continue_b18;
                            memmove(v23, ((char *)(v23)) + 4, v22 + ((uint64_t)(uint32_t)v18 << 2));
                            v24 = *(uint32_u *)v15 - 1;
                            *(uint32_u *)v15 = v24;
                            v25 = (struct s_140314900_1 *)sub_141522d20(*(uint32_u *)&g_149e25070, ((void *)(*(uint64_u *)&g_149e25078)), *(uint32_u *)v23);
                            if (v25 == NULL) {
                                v19 = v24;
                            } else {
                                sub_140314900(((struct class_1463a1f60 *)(&g_149e24fe0)), v25, 0, 0, 0);
                                v19 = *(uint32_u *)v15;
                            }
                        continue_b18:
                            v21 = v21 + 1;
                            v18 = v19;
                            v22 = v22 - 4;
                        } while (v21 < v18);
                    }
                    a3 = ((char *)(a3)) + 4;
                    if (a3 == v17) {
                        return;
                    }
                }
            continue_142f699f7:
                v26 = (v11 - 1) & v11;
                v11 = v26;
            } while (v11 != 0);
        }
        if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) break;
        v5 = v6 + 1;
    }
    return;
}

void sub_142f69b20(void *a1)
{
    uint32_t v1, v2, v4, v6, v7, v10, v12, v13, v14, v16, v17, v21, v24, v26, v28, v29, v32, v34, v35,
        v36, v37, v38;
    void *v3, *v8, *v11, *v18, *v22, *v25, *v30, *v33;
    uint128_t v5, v9, v27, v31;
    uint64_t v15, v19, v20;
    struct s_140314900_1 *v23;

    v1 = *(uint32_u *)&g_149e250b0;
    if (v1 == 0) {
        return;
    }
    v2 = *(uint32_u *)a1;
    v3 = *(ptr_u *)&g_149e250b8;
    v4 = v1 - 1;
    v5 = (uint8_t)v2 & 0x7f;
    v6 = v2 >> 7;
    for (;;) {
        v7 = v6 & v4;
        v8 = ((char *)(v3)) + (uint64_t)v7 * 400;
        v9 = *(uint128_t *)v8;
        v10 = movemask8x16(v_eq8x16(v9, v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v10 != 0) {
            v11 = ((char *)(v8)) + 16;
            v12 = (uint16_t)v10;
            do {
                v13 = ctz32(v12);
                if (*(uint32_u *)(((char *)(v11)) + (uint64_t)v13 * 24) != v2) goto continue_142f69b97;
                v14 = (v7 << 4) | v13;
                if (v14 == -1) {
                    return;
                }
                v15 = (uint64_t)v3 + (uint64_t)(v14 >> 4) * 400 + (uint64_t)(v13 & 0xf) * 24;
                v16 = *(uint32_u *)(v15 + 28);
                if (v16 == 0) {
                    v17 = v1;
                } else {
                    v18 = *(ptr_u *)(v15 + 32);
                    v19 = (uint64_t)v16 << 2;
                    v20 = 0;
                    v21 = *(uint32_u *)&g_149e25070;
                    v22 = *(ptr_u *)&g_149e25078;
                    do {
                        v23 = (struct s_140314900_1 *)sub_141522d20(v21, v22, *(uint32_u *)(((char *)(v18)) + v20));
                        if (v23 != NULL) {
                            sub_140314900(((struct class_1463a1f60 *)(&g_149e24fe0)), v23, 0, 0, 0);
                            v21 = *(uint32_u *)&g_149e25070;
                            v22 = *(ptr_u *)&g_149e25078;
                        }
                        v20 = v20 + 4;
                    } while (v19 != v20);
                    v17 = *(uint32_u *)&g_149e250b0;
                }
                if (v17 == 0) {
                    return;
                }
                v24 = *(uint32_u *)a1;
                v25 = *(ptr_u *)&g_149e250b8;
                v26 = v17 - 1;
                v27 = (uint8_t)v24 & 0x7f;
                v28 = v24 >> 7;
                for (;;) {
                    v29 = v28 & v26;
                    v30 = ((char *)(v25)) + (uint64_t)v29 * 400;
                    v31 = *(uint128_t *)v30;
                    v32 = movemask8x16(v_eq8x16(v31, v_shuffle8x16(v27, v27, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v32 != 0) {
                        v33 = ((char *)(v30)) + 16;
                        v34 = (uint16_t)v32;
                        do {
                            v35 = ctz32(v34);
                            if (*(uint32_u *)(((char *)(v33)) + (uint64_t)v35 * 24) != v24) goto continue_142f69cae;
                            v36 = v35 | (v29 << 4);
                            if (v36 == -1) {
                                return;
                            }
                            sub_142b157e0(((struct s_140054850_0 *)(&g_149e250b0)), v36); return;
                        continue_142f69cae:
                            v37 = (v34 - 1) & v34;
                            v34 = v37;
                        } while (v34 != 0);
                    }
                    if (movemask8x16(v_select8x16(v31, v_neg8x16(v31), v31) & v_ne8x16(v31, 0)) != 0) {
                        return;
                    }
                    v28 = v29 + 1;
                }
            continue_142f69b97:
                v38 = (v12 - 1) & v12;
                v12 = v38;
            } while (v12 != 0);
        }
        if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) break;
        v6 = v7 + 1;
    }
    return;
}

void sub_142f69d00(void *a1, void *a2, void *a3, uint32_t a4)
{
    uint32_t v1, v2, v3, v5, v9, v10;
    uint64_t v4, v7, v8, v13, v14, v15, v18;
    void *v6, *v11, *v12, *v16, *v17;
    uint64_t local_50;

    v1 = *(uint32_u *)a1;
    v2 = *(uint32_u *)a2;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v3 = *(uint32_u *)a3;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
    } else {
        v3 = *(uint32_u *)a3;
    }
    v4 = *(uint64_u *)&g_149e25390;
    v5 = *(uint32_u *)&g_149e2538c;
    if (v5 != 0) {
        v6 = (void *)v4;
        v7 = (uint64_t)v5 << 4;
        do {
            if (*(uint32_u *)(((char *)(v6)) + 4) != v1 || *(uint32_u *)v6 != a4 || *(uint32_u *)(((char *)(v6)) + 12) != v3 || *(uint32_u *)(((char *)(v6)) + 8) != v2) goto continue_142f69da0;
            if ((uint32_t)(~((uint64_t)v6 - v4) >> 4) == 0) break;
            return;
        continue_142f69da0:
            v6 = ((char *)(v6)) + 16;
            v7 = v7 - 16;
        } while (v7 != 0);
    }
    if (v5 != *(uint32_u *)&g_149e25388) {
        v8 = v5;
    } else {
        v9 = (v5 > 1 ? v5 >> 1 : 1) + v5;
        v4 = sub_144d9c140(4, (uint64_t)v9 << 4);
        v10 = *(uint32_u *)&g_149e2538c;
        v11 = *(ptr_u *)&g_149e25390;
        if (v10 != 0) {
            v12 = (void *)*(uint64_t __seg_gs *)0x58;
            local_50 = (uint64_t)a3;
            v13 = (uint64_t)v10 << 4;
            v14 = *(uint64_u *)v12 + 5192;
            v15 = 0;
            do {
                v16 = (void *)(v4 + v15);
                if (v16 == NULL) goto continue_b20;
                v17 = ((char *)(v11)) + v15;
                *(uint32_u *)(((char *)(v16)) + 8) = *(uint32_u *)(((char *)(v17)) + 8);
                *(uint64_u *)v16 = *(uint64_u *)v17;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                if (*(uint64_u *)v14 == 0) {
                    *(uint32_u *)(((char *)(v16)) + 12) = 0;
                }
                *(uint32_u *)(((char *)(v16)) + 12) = *(uint32_u *)(((char *)(v17)) + 12);
            continue_b20:
                v15 = v15 + 16;
            } while (v13 != v15);
            v11 = *(ptr_u *)&g_149e25390;
        }
        if (v11 != NULL) {
            sub_144d9c130(((uint64_t)(v11)));
        }
        *(uint64_u *)&g_149e25390 = v4;
        *(uint32_u *)&g_149e25388 = v9;
        v8 = *(uint32_u *)&g_149e2538c;
    }
    v18 = (v8 << 4) + v4;
    *(uint32_u *)&g_149e2538c = (uint32_t)v8 + 1;
    if (__builtin_expect(!!(v4 != 0), 1)) {
        *(uint64_u *)v18 = 0;
        *(uint32_u *)(v18 + 8) = 0;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
            *(uint32_u *)(v18 + 12) = 0;
        }
    }
    *(uint32_u *)(v18 + 4) = *(uint32_u *)a1;
    *(uint32_u *)v18 = a4;
    *(uint32_u *)(v18 + 8) = *(uint32_u *)a2;
    *(uint32_u *)(v18 + 12) = *(uint32_u *)a3;
    return;
}

uint64_t sub_142f69f50(uint32_t a1, uint32_t a2)
{
    struct s_140314900_1 *v1;

    v1 = (struct s_140314900_1 *)sub_141522d20(*(uint32_u *)&g_149e25070, ((void *)(*(uint64_u *)&g_149e25078)), a1);
    if (v1 != NULL) {
        sub_141622710(v1, 4, (uint8_t)a2 & 1, 2);
        sub_141622710(v1, 5, ((uint32_t)4 >> (a2 & 7)) & 1, 2);
        v1 = (struct s_140314900_1 *)sub_140314900(((struct class_1463a1f60 *)(&g_149e24fe0)), v1, 0, 0, 0);
    }
    return (uint64_t)v1;
}

uint64_t sub_142f69fe0(uint32_t a1, uint8_t a2)
{
    return sub_142f69f50(a1, a2);
}

int32_t sub_142f69ff0(uint32_t a1)
{
    struct s_142f69ff0_32 *v1;
    uint32_t v2;

    v1 = (struct s_142f69ff0_32 *)sub_142f6a010(a1);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = v1->f0x2c_32;
    }
    return v2;
}

void *sub_142f6a010(uint32_t a1)
{
    uint32_t v1, v3, v5, v6, v9, v11, v12, v13, v14;
    void *v2, *v7, *v10;
    uint128_t v4, v8;

    if (a1 == 0) {
        return NULL;
    }
    v1 = *(uint32_u *)&g_149e25070;
    if (v1 == 0) {
        return NULL;
    }
    v2 = *(ptr_u *)&g_149e25078;
    v3 = v1 - 1;
    v4 = (uint8_t)a1 & 0x7f;
    v5 = a1 >> 7;
    for (;;) {
        v6 = v5 & v3;
        v7 = ((char *)(v2)) + (uint64_t)v6 * 3344;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v9 != 0) {
            v10 = ((char *)(v7)) + 16;
            v11 = (uint16_t)v9;
            do {
                v12 = ctz32(v11);
                if (*(uint32_u *)(((char *)(v10)) + (uint64_t)v12 * 208) != a1) goto continue_142f6a084;
                v13 = (v6 << 4) | v12;
                if (v13 == -1) {
                    return NULL;
                }
                return *(ptr_u *)(((char *)(v2)) + (uint64_t)(v13 >> 4) * 3344 + (uint64_t)(v12 & 0xf) * 208 + 24);
            continue_142f6a084:
                v14 = (v11 - 1) & v11;
                v11 = v14;
            } while (v11 != 0);
        }
        if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) {
            return NULL;
        }
        v5 = v6 + 1;
    }
}

void sub_142f6a0d0(void *a1, uint32_t a2, uint32_t a3, uint8_t a4)
{
    struct s_142f6a0d0_32 *v1;
    uint64_t v2, v4, v5, v6;
    uint128_t v3;
    struct s_142f6a0d0_33 *v7;

    v1 = (struct s_142f6a0d0_32 *)sub_142f04fe0(a2);
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        *(uint128_t *)a1 = 0;
        return;
    }
    if (a4 != 0) {
        v2 = ((uint64_t)(sub_142f6a190(a2)));
        if (v2 != 0) {
            v3 = *(uint128_t *)v2;
            *(uint128_t *)a1 = v3;
            return;
        }
    }
    if (__builtin_expect(!!(v1->f0x4c_32 <= a3), 0)) {
        *(uint128_t *)a1 = 0;
        return;
    }
    v4 = a3;
    v5 = sub_145ed08b0(((struct s_14003aff0_32 *)((v4 << 6) + v1->f0x50_64)));
    sub_144ec8b40();
    v6 = ((uint64_t)(sub_140c1a850(sub_140c1a840(), (uint32_t)v5)));
    if (v6 != 0) {
        v3 = *(uint128_t *)(v6 + 208);
        *(uint128_t *)a1 = v3;
        return;
    }
    v7 = (struct s_142f6a0d0_33 *)v1->f0x0_64;
    if (__builtin_expect(!!(v7 != NULL && v7->f0x2c_32 > a3), 1)) {
        v3 = *(uint128_t *)(v7->f0x30_64 + (v4 << 5));
        *(uint128_t *)a1 = v3;
        return;
    }
    *(uint128_t *)a1 = 0;
    return;
}

void *sub_142f6a190(uint32_t a1)
{
    uint32_t v1, v4, v8, v10, v11, v12, v15, v17, v18, v19, v20;
    void *v2, *v3, *v9, *v13, *v16;
    uint64_t v5;
    uint128_t v6, v14;
    struct s_142f6a190_32 *v7;

    v1 = *(uint32_u *)&g_149e25434;
    if (v1 == 0) {
        v2 = NULL;
    } else {
        v3 = *(ptr_u *)&g_149e25438;
        v5 = ((uint64_t)v1 << 4) + (uint64_t)v3;
        v4 = a1 >> 7;
        v6 = (uint8_t)a1 & 0x7f;
        do {
            v7 = ((struct s_1400b1780_35 *)(*(ptr_u *)v3));
            v8 = v7->f0x60_32;
            if (v8 == 0) goto L_142f6a23a;
            v9 = (void *)v7->f0x68_64;
            v10 = v8 - 1;
            v11 = v4;
            for (;;) {
                v12 = v11 & v10;
                v13 = ((char *)(v9)) + (uint64_t)v12 * 528;
                v14 = *(uint128_t *)v13;
                v15 = movemask8x16(v_eq8x16(v14, v_shuffle8x16(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v15 != 0) {
                    v16 = ((char *)(v13)) + 16;
                    v17 = (uint16_t)v15;
                    do {
                        v18 = ctz32(v17);
                        if (*(uint32_u *)(((char *)(v16)) + (v18 << 5)) != a1) goto continue_142f6a214;
                        v19 = (v12 << 4) | v18;
                        if (v19 == -1) goto L_142f6a23a;
                        return ((char *)(v9)) + (uint64_t)(v19 >> 4) * 528 + ((v18 & 0xf) << 5) + 32;
                    continue_142f6a214:
                        v20 = (v17 - 1) & v17;
                        v17 = v20;
                    } while (v17 != 0);
                }
                if (movemask8x16(v_select8x16(v14, v_neg8x16(v14), v14) & v_ne8x16(v14, 0)) != 0) break;
                v11 = v12 + 1;
            }
        L_142f6a23a:
            v3 = ((char *)(v3)) + 16;
        } while ((uint64_t)v3 != v5);
        v2 = NULL;
    }
    return v2;
}

void sub_142f6a270(void *a1, uint32_t a2, uint32_t a3)
{
    struct s_142f6a270_32 *v1;
    uint32_t v2;

    v1 = (struct s_142f6a270_32 *)sub_142f6a010(a2);
    if (v1 == NULL) {
        v2 = 0;
    } else if (v1->f0x2c_32 <= a3) {
        v2 = 0;
    } else {
        v2 = *(uint32_u *)(v1->f0x30_64 + ((uint64_t)a3 << 5) + 16);
    }
    *(uint32_u *)a1 = v2;
    return;
}

uint64_t sub_142f6a2b0(void *a1, void *a2, float a3, uint32_t a4, uint64_t a5, uint64_t a6)
{
    float v1, v29;
    void *v2, *v3, *v6, *v13, *v16, *v22;
    struct s_140314510_1 *v4;
    uint32_t v5, v7, v8, v9, v12, v18, v19, v20, v21, v30;
    uint64_t v10, v11, v14, v15, v23, v24;
    struct s_142f6a2b0_33 *v17;
    uint128_t v25, v26, v27, v28;
    bool v31;
    uint8_t local_99;
    uint32_t local_98;
    uint32_t local_94;
    uint64_t local_90;
    uint8_t local_84[12];
    uint128_t local_78;

    v1 = a3 * a3;
    v2 = (void *)a6;
    v3 = (void *)a5;
    *(uint32_u *)a1 = 0;
    *(float_u *)local_84 = v1;
    v4 = (struct s_140314510_1 *)sub_14060bf10(a4);
    if (v4 == NULL) {
        v5 = *(uint32_u *)&g_149e25070;
        v6 = *(ptr_u *)&g_149e25078;
        *(ptr_u *)&local_84[4] = a1;
        v7 = v5 << 4;
        if (__builtin_expect(!!(v7 == 0), 0)) {
            v8 = 0;
        } else {
            v8 = 0;
            for (;;) {
                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v6)) + (uint64_t)(v8 >> 4) * 3344 + (v8 & 0xf)))) break;
                v9 = v8 + 1;
                if (v7 == v9) {
                    v8 = v7;
                    break;
                }
                v8 = v9;
            }
        }
        v10 = (uint64_t)(v5 & 0xfffffff) * 3344;
        v11 = (uint64_t)(v8 >> 4) * 3344 + (v8 & 0xf) * 208;
        if (__builtin_expect(!!(v11 == v10), 1)) {
            v12 = 0;
            v13 = *(ptr_u *)&local_84[4];
            *(uint32_u *)v13 = v12;
            return (uint64_t)v13;
        }
        v14 = v10 + 16;
        local_90 = v14;
        local_99 = (v2 != NULL) & (v3 != NULL);
        v15 = v11 + 16;
        v12 = 0;
        do {
            v16 = ((char *)(v6)) + v15;
            v17 = ((struct s_140314510_37 *)(*(ptr_u *)(((char *)(v16)) + 8)));
            if (v17 != NULL) {
                if (local_99 != 0) {
                    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
                        local_98 = v12;
                        sub_1455db994();
                        v18 = *(uint32_u *)v2;
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            local_94 = v18;
                            sub_1455db994();
                            v3 = (void *)a5;
                            v19 = *(uint32_u *)v3;
                            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                sub_1455db994();
                                v3 = (void *)a5;
                            }
                            v20 = local_94;
                            v14 = local_90;
                            v12 = local_98;
                        } else {
                            v3 = (void *)a5;
                            v20 = v18;
                            v14 = local_90;
                            v12 = local_98;
                            v19 = *(uint32_u *)v3;
                        }
                    } else {
                        v20 = *(uint32_u *)v2;
                        v19 = *(uint32_u *)v3;
                    }
                    v2 = (void *)a6;
                    if ((v19 & *(uint32_u *)(((char *)(v16)) + 24)) != v20) goto L_b25;
                }
                v21 = *(uint32_u *)(((char *)(v16)) + 84);
                if (v21 != 0) {
                    v22 = (void *)v17->f0x30_64;
                    v23 = (uint64_t)v21 << 5;
                    v24 = 0;
                    do {
                        v25 = *(uint128_t *)(((char *)(v22)) + v24);
                        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v25, 0)) & 7) == 0) goto continue_b24;
                        v26 = v_fsub32x4(*(uint128_t *)a2, v25);
                        v27 = v_shuffle32x4(v_fmul32x4(v26, v26), 0, 0, 1, 2, 7);
                        v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
                        v29 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7)));
                        if (v1 > v29) {
                            v1 = v29;
                            v12 = v17->f0x0_32;
                        }
                    continue_b24:
                        v24 = v24 + 32;
                    } while (v23 != v24);
                }
            }
        L_b25:
            if (v8 == v7) {
                v30 = v7;
                goto continue_b33;
            }
            v30 = v8 + 1;
            for (;;) {
                v31 = v30 == v7;
                if (v30 >= v7) {
                    if (v31) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v6)) + (uint64_t)(v30 >> 4) * 3344 + (v30 & 0xf)))) goto continue_b33;
                v30 = v30 + 1;
            }
            v30 = v7;
        continue_b33:
            v15 = (uint64_t)(v30 >> 4) * 3344 + (v30 & 0xf) * 208 + 16;
            v8 = v30;
        } while (v15 != v14);
        v13 = *(ptr_u *)&local_84[4];
        *(uint32_u *)v13 = v12;
    } else {
        local_78 = *(uint128_t *)a2;
        v13 = (void *)sub_140314510(&local_78, v4, v3, v2, ((uint64_t)(local_84)), ((uint64_t)(a1)), 0);
    }
    return (uint64_t)v13;
}

void sub_142f6a5a0(uint32_t a1, struct s_142f6a5a0_1 *a2)
{
    struct s_142f6a5a0_32 *v1;
    uint32_t v2;
    struct s_145ed08b0_0 *v3;
    uint64_t v4, v5, v6;
    uint32_t local_24;

    v1 = (struct s_142f6a5a0_32 *)sub_142f04fe0(a1);
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x4c_32;
    if (v2 == 0) {
        return;
    }
    v3 = (struct s_145ed08b0_0 *)v1->f0x50_64;
    v4 = (uint64_t)v2 << 6;
    do {
        local_24 = (uint32_t)sub_145ed08b0(v3);
        v5 = a2->f0x0_64;
        v6 = a2->f0x8_64;
        if (v5 == 0) {
            ((fn_t)v6)(&local_24);
        } else {
            ((fn_t)v6)(v5, &local_24);
        }
        v3 = ((struct s_14003aff0_32 *)(((char *)((void *)v3)) + 64));
        v4 = v4 - 64;
    } while (v4 != 0);
    return;
}

int32_t sub_142f6a610(void *a1, uint32_t a2)
{
    struct s_142f6a610_32 *v1;
    uint32_t v2, v4, v5, v6, v9, v11, v14, v17;
    struct s_142f6a610_33 *v3;
    struct s_142f6a610_34 *v7;
    uint64_t v8, v12, v13, v16;
    void *v10;
    struct s_145ed08b0_0 *v15;

    v1 = (struct s_142f6a610_32 *)sub_142f04fe0(*(uint32_u *)a1);
    if (v1 == NULL) {
        return 0;
    }
    if ((v1->f0x10_8 & 4) != 0) {
        return 0;
    }
    v2 = v1->f0x88_32;
    if ((uint8_t)sub_140006170(v2) != 0) {
        v3 = (struct s_142f6a610_33 *)sub_142f04fe0(v2);
        if (v3 == NULL) {
            return 0;
        }
        if ((uint8_t)sub_142f09630(v3) == 0) {
            v4 = v2;
            a1 = ((char *)((void *)v1)) + 136;
            for (;;) {
                v1 = (struct s_142f6a610_32 *)sub_142f04fe0(v4);
                if (v1 == NULL || (v1->f0x10_8 & 4) != 0) {
                    return 0;
                }
                v5 = v1->f0x88_32;
                if ((uint8_t)sub_140006170(v5) == 0) goto L_b24;
                v3 = (struct s_142f6a610_33 *)sub_142f04fe0(v5);
                if (v3 == NULL) {
                    return 0;
                }
                if ((uint8_t)sub_142f09630(v3) != 0) break;
                v4 = v5;
                a1 = ((char *)((void *)v1)) + 136;
            }
        }
        v6 = v3->f0x4c_32;
        if (v6 == 0) {
            return 0;
        }
        v7 = (struct s_142f6a610_34 *)v3->f0x50_64;
        v8 = ((uint64_t)v6 << 6) + (uint64_t)v7;
        do {
            v9 = v7->f0x4_32;
            if (v9 == 0) goto continue_142f6a6b4;
            v10 = (void *)v7->f0x8_64;
            v11 = *(uint32_u *)a1;
            v12 = ((uint64_t)v9 << 3) + ((uint64_t)v9 << 5);
            v13 = 0;
            do {
                if (__builtin_expect(!!(*(uint32_u *)(((char *)(v10)) + v13 + 32) == v11), 0)) {
                    return sub_145ed08b0(((struct s_14003aff0_32 *)(v7)));
                }
                v13 = v13 + 40;
            } while (v12 != v13);
        continue_142f6a6b4:
            v7 = ((struct s_1400095e0_32 *)(((char *)((void *)v7)) + 64));
        } while ((uint64_t)v7 != v8);
        return 0;
    }
    if (a2 != -1) {
        if (v1->f0x4c_32 <= a2) {
            return 0;
        }
        v7 = (struct s_142f6a610_34 *)(((uint64_t)a2 << 6) + v1->f0x50_64);
        return sub_145ed08b0(((struct s_14003aff0_32 *)(v7)));
    }
L_b24:
    v14 = v1->f0x4c_32;
    if (v14 == 0) {
        return 0;
    }
    v15 = (struct s_145ed08b0_0 *)v1->f0x50_64;
    v16 = (uint64_t)v14 << 6;
    for (;;) {
        v17 = (uint32_t)sub_145ed08b0(v15);
        if (v17 != 0) break;
        if (v16 == 64) {
            return 0;
        }
        v15 = ((struct s_14003aff0_32 *)(((char *)((void *)v15)) + 64));
        v16 = v16 - 64;
    }
    return v17;
}

void sub_142f6a780(void *a1, uint32_t a2, uint32_t a3)
{
    struct s_142f6a780_32 *v1;
    uint32_t v2;

    v1 = (struct s_142f6a780_32 *)sub_142f04fe0(a2);
    if (v1 == NULL) {
        v2 = 0;
    } else if (v1->f0x4c_32 <= a3) {
        v2 = 0;
    } else {
        v2 = *(uint32_u *)(v1->f0x50_64 + ((uint64_t)a3 << 6) + 56);
    }
    *(uint32_u *)a1 = v2;
    return;
}

void sub_142f6a7c0(void *a1, int32_t a2, void *a3, uint8_t a4)
{
    uint32_t v1, v2, v4, v5, v6, v12, v18, v21, v24, v27, v28, v29;
    void *v3, *v11, *v15, *v17, *v19, *v22, *v23, *v25;
    uint64_t v7, v8, v9, v10, v14, v20, v26;
    struct s_142f6a7c0_32 *v13;
    struct s_142f6a7c0_33 *v16;
    bool v30;
    uint8_t local_59;
    uint64_t local_58;
    uint32_t local_4c;
    uint64_t local_48;

    local_58 = (uint64_t)a3;
    local_4c = a2;
    if (a2 < 1) {
        v1 = 0;
    } else {
        v2 = *(uint32_u *)&g_149e25070;
        v3 = *(ptr_u *)&g_149e25078;
        local_48 = (uint64_t)a1;
        local_59 = a4;
        v4 = v2 << 4;
        if (v4 == 0) {
            v5 = 0;
        } else {
            v5 = 0;
            for (;;) {
                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v3)) + (uint64_t)(v5 >> 4) * 3344 + (v5 & 0xf)))) break;
                v6 = v5 + 1;
                if (v4 == v6) {
                    v5 = v4;
                    break;
                }
                v5 = v6;
            }
        }
        v7 = (uint64_t)(v2 & 0xfffffff) * 3344;
        v8 = (uint64_t)(v5 >> 4) * 3344 + (v5 & 0xf) * 208;
        if (__builtin_expect(!!(v8 != v7), 1)) {
            v9 = v7 + 16;
            v10 = v8 + 16;
            do {
                v11 = ((char *)(v3)) + v10;
                if ((*(uint8_t *)(((char *)(v11)) + 24) & 4) == 0) {
                    *(uint32_u *)a3 = 0;
                    v12 = *(uint32_u *)(((char *)(v11)) + 84);
                    if (v12 != 0) {
                        v13 = ((struct s_14020ed90_0 *)(*(ptr_u *)(((char *)(v11)) + 88)));
                        v14 = (uint64_t)v12 << 6;
                        do {
                            if ((uint32_t)sub_145ed08b0(((struct s_14003aff0_32 *)(v13))) != (uint32_t)a2) goto continue_142f6a8af;
                            if (__builtin_expect(!!(a4 == 0), 0)) {
                                v1 = *(uint32_u *)v11;
                                *(uint32_u *)a1 = v1;
                                return;
                            }
                            v15 = ((char *)(v11)) + 8;
                            v16 = (struct s_142f6a7c0_33 *)sub_1455b8f80(v15);
                            if (v16 == NULL || v16->f0x60_64 == 0) {
                                v17 = *(ptr_u *)(((char *)(v11)) + 168);
                                if (v17 == NULL) {
                                    v1 = *(uint32_u *)v11;
                                    *(uint32_u *)a1 = v1;
                                    return;
                                }
                                v18 = *(uint32_u *)(((char *)(v11)) + 156);
                                if (v18 == 0) {
                                    v1 = *(uint32_u *)v11;
                                    *(uint32_u *)a1 = v1;
                                    return;
                                }
                                v19 = *(ptr_u *)(((char *)(v11)) + 160);
                                v20 = ((uint64_t)v18 << 3) + ((uint64_t)v18 << 5);
                                do {
                                    if (v19 == v17) {
                                        v21 = *(uint32_u *)(((char *)(v19)) + 32);
                                        if (sub_142f04fe0(v21) != 0) {
                                            v1 = v21;
                                            *(uint32_u *)a1 = v1;
                                            return;
                                        }
                                    }
                                    v19 = ((char *)(v19)) + 40;
                                    v20 = v20 - 40;
                                } while (v20 != 0);
                            } else {
                                v22 = (void *)v16->f0x58_64;
                                if (v22 == NULL) {
                                    v1 = *(uint32_u *)v11;
                                    *(uint32_u *)a1 = v1;
                                    return;
                                }
                                v23 = (void *)v13->f0x10_64;
                                if (v23 != NULL) {
                                    v24 = v13->f0x4_32;
                                    if (v24 != 0) {
                                        v25 = (void *)v13->f0x8_64;
                                        v26 = ((uint64_t)v24 << 3) + ((uint64_t)v24 << 5);
                                        do {
                                            if (v25 == v23) {
                                                v27 = *(uint32_u *)(((char *)(v25)) + 32);
                                                if (sub_142f04fe0(v27) != 0) {
                                                    v1 = v27;
                                                    *(uint32_u *)a1 = v1;
                                                    return;
                                                }
                                            }
                                            v25 = ((char *)(v25)) + 40;
                                            v26 = v26 - 40;
                                        } while (v26 != 0);
                                    }
                                }
                                v28 = *(uint32_u *)a3;
                                if ((*(uint32_u *)(((char *)(v22)) + ((uint64_t)(v28 >> 5) << 2) + 32) >> (v28 & 0x1f)) & 1) {
                                    v1 = *(uint32_u *)(*(uint64_u *)(*(uint64_u *)v15 + 48) + ((uint64_t)v28 << 5) + 20);
                                    *(uint32_u *)a1 = v1;
                                    return;
                                }
                            }
                            v1 = *(uint32_u *)v11;
                            *(uint32_u *)a1 = v1;
                            return;
                        continue_142f6a8af:
                            *(uint32_u *)a3 = *(uint32_u *)a3 + 1;
                            v13 = ((struct s_14020ed90_0 *)(((char *)((void *)v13)) + 64));
                            v14 = v14 - 64;
                        } while (v14 != 0);
                    }
                }
                if (v5 == v4) {
                    v29 = v4;
                    goto continue_b23;
                }
                v29 = v5 + 1;
                for (;;) {
                    v30 = v29 == v4;
                    if (v29 >= v4) {
                        if (v30) break;
                    } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v3)) + (uint64_t)(v29 >> 4) * 3344 + (v29 & 0xf)))) goto continue_b23;
                    v29 = v29 + 1;
                }
                v29 = v4;
            continue_b23:
                v10 = (uint64_t)(v29 >> 4) * 3344 + (v29 & 0xf) * 208 + 16;
                v5 = v29;
            } while (v10 != v9);
        }
        *(uint32_u *)a3 = 0;
        v1 = 0;
    }
    *(uint32_u *)a1 = v1;
    return;
}

uint64_t sub_142f6aa50(uint32_t a1, uint32_t a2)
{
    return ((uint64_t)(sub_142f095e0(((struct s_142f094e0_33 *)(sub_142f04fe0(a1))), a2)));
}

uint64_t class_1462fab30::sub_142f6aa70()
{
    uint32_t v1, v3, v4, v5, v13, v14, v15, v20, v22, v23;
    void *v2, *v7, *v11, *v17;
    uint64_t v6, v8, v9, v10, v16, v18, v19, v21, v24, v25;
    bool v12;

    v1 = *(uint32_u *)&g_149e25080;
    v2 = *(ptr_u *)&g_149e25088;
    v3 = v1 << 4;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v4 >> 4) * 1936 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    v6 = (uint64_t)(v1 & 0xfffffff) * 1936;
    v7 = (void *)((uint64_t)(v4 >> 4) * 1936);
    v8 = (uint64_t)v7 + (v4 & 0xf) * 120;
    if (v8 != v6) {
        v9 = v6 + 16;
        v10 = v8 + 16;
        do {
            v11 = ((char *)(v2)) + v10;
            this->sub_142f6ac80(v11, ((struct s_142f6ac80_2 *)(((char *)(v11)) + 8)));
            if (v4 == v3) {
                v7 = (void *)(uint64_t)v3;
                goto continue_b16;
            }
            v7 = (void *)(uint64_t)(v4 + 1);
            for (;;) {
                v12 = (uint32_t)(uint64_t)v7 == v3;
                if ((uint32_t)(uint64_t)v7 >= v3) {
                    if (v12) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)((uint32_t)(uint64_t)v7 >> 4) * 1936 + ((uint32_t)(uint64_t)v7 & 0xf)))) goto continue_b16;
                v7 = (void *)(uint64_t)((uint32_t)(uint64_t)v7 + 1);
            }
            v7 = (void *)(uint64_t)v3;
        continue_b16:
            v10 = (uint64_t)((uint32_t)(uint64_t)v7 >> 4) * 1936 + ((uint32_t)(uint64_t)v7 & 0xf) * 120 + 16;
            v4 = (uint32_t)(uint64_t)v7;
        } while (v10 != v9);
    }
    v13 = *(uint32_u *)&g_149e25444;
    if (this->f0x48_32 >= v13) {
        v14 = v13;
    } else {
        v7 = (void *)sub_144d9c140(4, (uint64_t)v13 << 2);
        v15 = this->f0x4c_32;
        if (__builtin_expect(!!(v15 != 0), 0)) {
            memcpy(v7, ((void *)(this->f0x50_64)), (uint64_t)v15 << 2);
        }
        v16 = this->f0x50_64;
        if (__builtin_expect(!!(v16 != 0), 0)) {
            sub_144d9c130(v16);
        }
        this->f0x50_64 = (uint64_t)v7;
        this->f0x48_32 = v13;
        v14 = *(uint32_u *)&g_149e25444;
    }
    if (v14 == 0) {
        return (uint64_t)v7;
    }
    v18 = (uint64_t)v14 << 2;
    v17 = *(ptr_u *)&g_149e25448;
    v19 = 0;
    do {
        v20 = this->f0x4c_32;
        if (v20 != this->f0x48_32) {
            v21 = v20;
            v7 = (void *)this->f0x50_64;
        } else {
            v22 = (v20 < 2 ? 1 : v20 >> 1) + v20;
            v7 = (void *)sub_144d9c140(4, (uint64_t)v22 << 2);
            v23 = this->f0x4c_32;
            if (__builtin_expect(!!(v23 != 0), 0)) {
                memcpy(v7, ((void *)(this->f0x50_64)), (uint64_t)v23 << 2);
            }
            v24 = this->f0x50_64;
            if (__builtin_expect(!!(v24 != 0), 0)) {
                sub_144d9c130(v24);
            }
            this->f0x50_64 = (uint64_t)v7;
            this->f0x48_32 = v22;
            v21 = this->f0x4c_32;
        }
        this->f0x4c_32 = v21 + 1;
        v25 = v19 + 4;
        *(uint32_u *)(((char *)(v7)) + ((uint64_t)(uint32_t)v21 << 2)) = *(uint32_u *)(((char *)(v17)) + v19);
        v19 = v25;
    } while (v18 != v19);
    return (uint64_t)v7;
}

void class_1462fab30::sub_142f6ac80(void *a2, struct s_142f6ac80_2 *a3)
{
    uint32_t v1, v2, v4, v6, v7, v9, v11, v12, v15, v16, v17, v18, v22, v25, v26, v40, v41, v45, v51,
        v54, v55, v56, v57, v64, v65, v68, v69, v72, v75, v76, v79, v80, v82, v88, v91;
    uint64_t v3, v19, v20, v23, v24, v28, v29, v34, v35, v48, v50, v60, v61, v66, v71, v77, v81, v85,
        v86;
    struct s_142f6ac80_33 *v5;
    void *v8, *v13, *v21, *v27, *v30, *v31, *v32, *v33, *v36, *v37, *v38, *v42, *v43, *v46, *v47, *v53,
        *v58, *v59, *v63, *v67, *v70, *v74, *v78, *v83, *v84, *v90;
    uint128_t v10, v14;
    int16_t v39, v44;
    struct s_142f6ac80_39 *v49;
    struct class_1463ad978 *v52;
    struct s_142f6ac80_37 *v62;
    struct class_1463ad978 *v73;
    struct s_142f6ac80_35 *v87;
    struct class_1463ad978 *v89;
    uint8_t local_5d[21];
    uint32_t local_44;

    v1 = a3->f0x2c_32;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return;
    }
    *(uint8_t *)local_5d = 0;
    v2 = ((uint32_t)this->f0x58_8 << 1) | *(uint32_u *)(a3->f0x10_64 + 44);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
        v3 = v1;
    } else {
        sub_1455db994();
        v3 = a3->f0x2c_32;
    }
    v4 = v2 | 0x40;
    local_44 = 1;
    if ((uint8_t)sub_142f6b270(v3, ((void *)(a3->f0x30_64)), &local_44, local_5d) == 0) {
        v5 = (struct s_142f6ac80_33 *)a3->f0x10_64;
        *(uint32_u *)&local_5d[1] = v4;
        if (v5->f0x1c_8 == 1) {
            v6 = *(uint32_u *)&g_149e25090;
            if (v6 != 0) {
                v7 = *(uint32_u *)a2;
                v8 = *(ptr_u *)&g_149e25098;
                v9 = v6 - 1;
                v10 = (uint8_t)v7 & 0x7f;
                v11 = v7 >> 7;
                for (;;) {
                    v12 = v11 & v9;
                    v13 = ((char *)(v8)) + (uint64_t)v12 * 144;
                    v14 = *(uint128_t *)v13;
                    v15 = movemask8x16(v_eq8x16(v14, v_shuffle8x16(v10, v10, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v15 != 0) {
                        v16 = (uint16_t)v15;
                        do {
                            v17 = ctz32(v16);
                            if (*(uint32_u *)(((char *)(v13)) + ((uint64_t)v17 << 3) + 16) != v7) goto continue_142f6addd;
                            v18 = (v12 << 4) | v17;
                            if (v18 == -1) goto break_b42;
                            v19 = a3->f0x2c_32;
                            v20 = v17 & 0xf;
                            v21 = ((char *)(v8)) + (uint64_t)(v18 >> 4) * 144;
                            v22 = this->f0x1c_32;
                            if (v22 != this->f0x18_32) {
                                v23 = v22;
                                v24 = this->f0x20_64;
                            } else {
                                *(ptr_u *)&local_5d[5] = v21;
                                *(uint64_u *)&local_5d[13] = v19;
                                v25 = (v22 > 1 ? v22 >> 1 : 1) + v22;
                                v24 = sub_144d9c140(8, (uint64_t)v25 << 5);
                                v26 = this->f0x1c_32;
                                if (v26 != 0) {
                                    v27 = (void *)this->f0x20_64;
                                    v28 = (uint64_t)v26 << 5;
                                    v29 = 0;
                                    do {
                                        v30 = (void *)(v24 + v29);
                                        if (v30 != NULL) {
                                            *(ptr_u *)v30 = (void *)&g_1463ad988;
                                            v31 = ((char *)(v27)) + v29;
                                            *(uint64_u *)(((char *)(v30)) + 8) = *(uint64_u *)(((char *)(v31)) + 8);
                                            v32 = ((char *)(v31)) + 16;
                                            *(uint64_u *)(((char *)(v30)) + 16) = *(uint64_u *)v32;
                                            v33 = ((char *)(v31)) + 24;
                                            *(uint32_u *)(((char *)(v30)) + 24) = *(uint32_u *)v33;
                                            *(uint64_u *)v32 = 0;
                                            *(uint32_u *)v33 = 0;
                                        }
                                        v29 = v29 + 32;
                                    } while (v28 != v29);
                                    do {
                                        VCALL(v27, 0)(v27, 0);
                                        v27 = ((char *)(v27)) + 32;
                                        v28 = v28 - 32;
                                    } while (v28 != 0);
                                }
                                v34 = this->f0x20_64;
                                if (v34 != 0) {
                                    sub_144d9c130(v34);
                                }
                                this->f0x20_64 = v24;
                                this->f0x18_32 = v25;
                                v23 = this->f0x1c_32;
                                v21 = *(ptr_u *)&local_5d[5];
                                v19 = *(uint64_u *)&local_5d[13];
                            }
                            v35 = (uint64_t)v21 + (v20 << 3) + 20;
                            this->f0x1c_32 = v23 + 1;
                            v36 = (void *)(((uint64_t)(uint32_t)v23 << 5) + v24);
                            if (v24 != 0) {
                                ((struct class_1463ad988 *)((struct class_1463ad988 *)v36))->ctor();
                            }
                            *(uint32_u *)(((char *)(v36)) + 8) = *(uint32_u *)a2;
                            *(uint32_u *)(((char *)(v36)) + 12) = *(uint32_u *)v35;
                            v37 = ((char *)(v36)) + 26;
                            if (*(uint16_u *)v37 < (uint16_t)v19) {
                                v38 = ((char *)(v36)) + 24;
                                v39 = *(uint16_u *)v38;
                                v40 = (uint32_t)(uint16_t)v19 + 31;
                                v41 = v40 >> 5;
                                if (v41 > v39) {
                                    v42 = (void *)sub_144f97130(v41 << 2);
                                    if (__builtin_expect(!!(v39 != 0), 0)) {
                                        v43 = *(ptr_u *)(((char *)(v36)) + 16);
                                        memcpy(v42, v43, (uint32_t)v39 << 2);
                                        if (v43 == NULL) {
                                            v44 = v39;
                                        } else {
                                            sub_144d9c130(((uint64_t)(v43)));
                                            v44 = *(uint16_u *)v38;
                                        }
                                    } else {
                                        v44 = 0;
                                    }
                                    v45 = v41 - v44;
                                    v46 = ((char *)(v42)) + ((uint64_t)v44 << 2);
                                    if (__builtin_expect(!!(v45 != 1), 0)) {
                                        memset(v46, 0, (int64_t)(int32_t)(v45 << 2));
                                    } else {
                                        *(uint32_u *)v46 = 0;
                                    }
                                    *(uint16_u *)v38 = (uint16_t)(v40 >> 5);
                                    *(ptr_u *)(((char *)(v36)) + 16) = v42;
                                }
                                *(uint16_u *)v37 = v19;
                            }
                            if (__builtin_expect(!!(v19 == 0), 1)) {
                                return;
                            }
                            v47 = ((char *)((void *)this)) + 56;
                            v48 = 0;
                            for (;;) {
                                v49 = ((struct s_1400189b0_35 *)(*(ptr_u *)(a3->f0x30_64 + (v48 << 3))));
                                v50 = *(uint64_u *)(((char *)(v36)) + 16) + ((uint64_t)((uint32_t)v48 >> 5) << 2);
                                *(uint32_u *)v50 = (*(uint32_u *)v50 & ~((uint32_t)1 << ((uint32_t)v48 & 0x1f))) | (((uint32_t)1 << ((uint8_t)v48 & 0x1f)) & -(v49->f0x10_32 & 1));
                                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                    sub_1455db994();
                                }
                                v51 = v49->f0x10_32 & *(uint32_u *)&local_5d[1];
                                if (v51 == 0) goto continue_b85;
                                v52 = (struct class_1463ad978 *)sub_142f6b330(((struct s_140003fc0_0 *)(v47)));
                                v53 = (void *)v49->f0x0_64;
                                if (v53 == NULL) {
                                    v54 = 0;
                                } else {
                                    v54 = *(uint32_u *)v53;
                                }
                                v52->f0x8_32 = v54;
                                v52->f0xc_32 = v51;
                            continue_b85:
                                v48 = v48 + 1;
                                if (v19 == v48) {
                                    return;
                                }
                            }
                        continue_142f6addd:
                            v55 = (v16 - 1) & v16;
                            v16 = v55;
                        } while (v16 != 0);
                    }
                    if (movemask8x16(v_select8x16(v14, v_neg8x16(v14), v14) & v_ne8x16(v14, 0)) != 0) break;
                    v11 = v12 + 1;
                }
            }
        }
    break_b42:
        v56 = a3->f0x2c_32;
        v57 = *(uint32_u *)&local_5d[1];
        if (v56 == 0) {
            return;
        }
        v58 = (void *)a3->f0x30_64;
        v59 = ((char *)((void *)this)) + 56;
        v60 = (uint64_t)v56 << 3;
        v61 = 0;
        do {
            v62 = ((struct s_14207ccb0_32 *)(*(ptr_u *)(((char *)(v58)) + v61)));
            if ((v62->f0x10_8 & 1) != 0) {
                v63 = (void *)v62->f0x0_64;
                if (v63 == NULL) {
                    v64 = 0;
                } else {
                    v64 = *(uint32_u *)v63;
                }
                v65 = this->f0xc_32;
                if (v65 != this->f0x8_32) {
                    v66 = v65;
                    v67 = (void *)this->f0x10_64;
                } else {
                    v68 = (v65 < 2 ? 1 : v65 >> 1) + v65;
                    v67 = (void *)sub_144d9c140(4, (uint64_t)v68 << 2);
                    v69 = this->f0xc_32;
                    if (__builtin_expect(!!(v69 != 0), 0)) {
                        v70 = (void *)this->f0x10_64;
                        *(ptr_u *)&local_5d[5] = v67;
                        memcpy(v67, v70, (uint64_t)v69 << 2);
                        v67 = *(ptr_u *)&local_5d[5];
                    }
                    v71 = this->f0x10_64;
                    if (__builtin_expect(!!(v71 != 0), 0)) {
                        *(ptr_u *)&local_5d[5] = v67;
                        sub_144d9c130(v71);
                        v67 = *(ptr_u *)&local_5d[5];
                    }
                    this->f0x10_64 = (uint64_t)v67;
                    this->f0x8_32 = v68;
                    v66 = this->f0xc_32;
                }
                this->f0xc_32 = v66 + 1;
                *(uint32_u *)(((char *)(v67)) + ((uint64_t)(uint32_t)v66 << 2)) = v64;
                v57 = *(uint32_u *)&local_5d[1];
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v72 = v62->f0x10_32 & v57;
            if (v72 == 0) goto continue_b61;
            v73 = (struct class_1463ad978 *)sub_142f6b330(((struct s_140003fc0_0 *)(v59)));
            v74 = (void *)v62->f0x0_64;
            if (v74 == NULL) {
                v75 = 0;
            } else {
                v75 = *(uint32_u *)v74;
            }
            v73->f0x8_32 = v75;
            v73->f0xc_32 = v72;
        continue_b61:
            v61 = v61 + 8;
        } while (v60 != v61);
    } else {
        if (*(uint8_t *)local_5d == 1) {
            v76 = this->f0xc_32;
            if (v76 != this->f0x8_32) {
                v77 = v76;
                v78 = (void *)this->f0x10_64;
            } else {
                v79 = (v76 > 1 ? v76 >> 1 : 1) + v76;
                v78 = (void *)sub_144d9c140(4, (uint64_t)v79 << 2);
                v80 = this->f0xc_32;
                if (__builtin_expect(!!(v80 != 0), 0)) {
                    memcpy(v78, ((void *)(this->f0x10_64)), (uint64_t)v80 << 2);
                }
                v81 = this->f0x10_64;
                if (__builtin_expect(!!(v81 != 0), 0)) {
                    sub_144d9c130(v81);
                }
                this->f0x10_64 = (uint64_t)v78;
                this->f0x8_32 = v79;
                v77 = this->f0xc_32;
            }
            this->f0xc_32 = v77 + 1;
            *(uint32_u *)(((char *)(v78)) + ((uint64_t)(uint32_t)v77 << 2)) = *(uint32_u *)a2;
        }
        v82 = a3->f0x2c_32;
        if (v82 == 0) {
            return;
        }
        v83 = (void *)a3->f0x30_64;
        v84 = ((char *)((void *)this)) + 56;
        v85 = (uint64_t)v82 << 3;
        v86 = 0;
        do {
            v87 = ((struct s_1400189b0_35 *)(*(ptr_u *)(((char *)(v83)) + v86)));
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v88 = v87->f0x10_32 & v4;
            if (v88 == 0) goto continue_b29;
            v89 = (struct class_1463ad978 *)sub_142f6b330(((struct s_140003fc0_0 *)(v84)));
            v90 = (void *)v87->f0x0_64;
            if (v90 == NULL) {
                v91 = 0;
            } else {
                v91 = *(uint32_u *)v90;
            }
            v89->f0xc_32 = v88;
            v89->f0x8_32 = v91;
        continue_b29:
            v86 = v86 + 8;
        } while (v85 != v86);
    }
    return;
}

int32_t sub_142f6b270(uint64_t a1, void *a2, void *a3, void *a4)
{
    uint64_t rsi;
    uint32_t v1;
    struct s_142f6b270_33 *v2;
    uint64_t v3, v4;
    struct s_142f6b270_35 *v5;

    v1 = (rsi & 0xffffffffffffff00) | 1;
    if ((uint32_t)a1 == 0) {
        return v1;
    }
    v2 = ((struct s_140003340_34 *)(*(ptr_u *)a2));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        a1 = (uint32_t)a1;
    }
    *(uint8_t *)a4 = (v2->f0x10_32 & *(uint32_u *)a3) != 0;
    if ((uint32_t)a1 == 1) {
        return v1;
    }
    v3 = (uint64_t)(uint32_t)a1 << 3;
    v4 = 8;
    do {
        v5 = ((struct s_140003340_34 *)(*(ptr_u *)(((char *)(a2)) + v4)));
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        if (*(uint8_t *)a4 != (uint8_t)((v5->f0x10_32 & *(uint32_u *)a3) != 0)) {
            return 0;
        }
        v4 = v4 + 8;
    } while (v3 != v4);
    return v1;
}

struct class_1463ad978 *sub_142f6b330(struct s_142f6b330_0 *a1)
{
    uint32_t v1, v4, v5;
    uint64_t v2, v3, v7, v8, v10;
    void *v6, *v9;
    struct class_1463ad978 *v11;

    v1 = a1->f0x4_32;
    if (v1 != a1->f0x0_32) {
        v2 = v1;
        v3 = a1->f0x8_64;
    } else {
        v4 = (v1 > 1 ? v1 >> 1 : 1) + v1;
        v3 = sub_144d9c140(8, (uint64_t)v4 << 4);
        v5 = a1->f0x4_32;
        if (v5 != 0) {
            v6 = (void *)a1->f0x8_64;
            v7 = (uint64_t)v5 << 4;
            v8 = 0;
            do {
                v9 = (void *)(v3 + v8);
                if (v9 != NULL) {
                    *(ptr_u *)v9 = (void *)&g_1463ad978;
                    *(uint64_u *)(((char *)(v9)) + 8) = *(uint64_u *)(((char *)(v6)) + v8 + 8);
                }
                v8 = v8 + 16;
            } while (v7 != v8);
            do {
                VCALL(v6, 0)(v6, 0);
                v6 = ((char *)(v6)) + 16;
                v7 = v7 - 16;
            } while (v7 != 0);
        }
        v10 = a1->f0x8_64;
        if (v10 != 0) {
            sub_144d9c130(v10);
        }
        a1->f0x8_64 = v3;
        a1->f0x0_32 = v4;
        v2 = a1->f0x4_32;
    }
    a1->f0x4_32 = v2 + 1;
    v11 = (struct class_1463ad978 *)(((uint64_t)(uint32_t)v2 << 4) + v3);
    if (v3 != 0) {
        ((struct class_1463ad978 *)(v11))->ctor();
    }
    return v11;
}

uint64_t class_1462fab30::sub_142f6b410()
{
    return this->sub_142f6b420();
}

uint64_t class_1462fab30::sub_142f6b420()
{
    uint32_t v1, v3, v4, v5, v12, v15, v17, v19, v20, v21, v26, v28, v31, v35, v39, v40, v42, v48, v51,
        v52, v54, v57, v59, v61, v63, v64, v67, v68, v69, v70, v71, v75, v76, v80, v84, v85, v87, v92,
        v94, v95;
    void *v2, *v10, *v11, *v18, *v29, *v30, *v34, *v43, *v44, *v46, *v60, *v65, *v78, *v81, *v82, *v86,
        *v90;
    uint64_t v6, v7, v8, v9, v14, v22, v23, v24, v25, v32, v36, v37, v38, v41, v45, v47, v49, v50, v53,
        v56, v73, v74, v77, v79, v88, v89, v91, v93, v96, v97;
    struct s_1450b2900_0 *v13;
    bool v16, v27;
    struct s_142f6b420_33 *v33;
    struct s_142f6b420_34 *v55;
    struct s_142f6b420_35 *v58;
    uint128_t v62, v66;
    uint16_t v72;
    struct s_142f6b420_36 *v83;
    uint64_t local_48;

    *(uint32_u *)&g_149e25044 = 0;
    local_48 = (uint64_t)this;
    v1 = *(uint32_u *)&g_149e25070;
    v2 = *(ptr_u *)&g_149e25078;
    v3 = v1 << 4;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v4 >> 4) * 3344 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (__builtin_expect(!!(v3 == v5), 1)) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    v6 = (uint64_t)(v1 & 0xfffffff) * 3344;
    v7 = (uint64_t)(v4 >> 4) * 3344 + (v4 & 0xf) * 208;
    if (v7 != v6) {
        v8 = v6 + 16;
        v9 = v7 + 16;
        do {
            v10 = ((char *)(v2)) + v9;
            v11 = ((char *)(v10)) + 8;
            sub_142f65ff0(((struct s_142f04b90_36 *)(v11)));
            *(uint32_u *)(((char *)(v10)) + 32) = 0;
            if (this->f0x58_8 == 1) {
                v12 = *(uint32_u *)(((char *)(v10)) + 84);
                if (v12 != 0) {
                    v13 = ((struct s_14080eda0_40 *)(*(ptr_u *)(((char *)(v10)) + 88)));
                    v14 = (uint64_t)v12 << 6;
                    do {
                        sub_1450b2900(v13, ((struct s_1400ff240_0 *)(v11)), 0);
                        v13 = ((struct s_14080eda0_40 *)(((char *)((void *)v13)) + 64));
                        v14 = v14 - 64;
                    } while (v14 != 0);
                }
            }
            if (v4 == v3) {
                v15 = v3;
                goto continue_b20;
            }
            v15 = v4 + 1;
            for (;;) {
                v16 = v15 == v3;
                if (v15 >= v3) {
                    if (v16) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v15 >> 4) * 3344 + (v15 & 0xf)))) goto continue_b20;
                v15 = v15 + 1;
            }
            v15 = v3;
        continue_b20:
            v9 = (uint64_t)(v15 >> 4) * 3344 + (v15 & 0xf) * 208 + 16;
            v4 = v15;
        } while (v9 != v8);
    }
    v17 = *(uint32_u *)&g_149e25080;
    v19 = v17 << 4;
    v18 = *(ptr_u *)&g_149e25088;
    if (v19 == 0) {
        v20 = 0;
    } else {
        v20 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v18)) + (uint64_t)(v20 >> 4) * 1936 + (v20 & 0xf)))) break;
            v21 = v20 + 1;
            if (v19 == v21) {
                v20 = v19;
                break;
            }
            v20 = v21;
        }
    }
    v22 = (uint64_t)(v17 & 0xfffffff) * 1936;
    v23 = (uint64_t)(v20 >> 4) * 1936 + (v20 & 0xf) * 120;
    if (v23 != v22) {
        v24 = v22 + 16;
        v25 = v23 + 16;
        do {
            *(uint32_u *)(((char *)(v18)) + v25 + 112) = 0;
            if (v20 == v19) {
                v26 = v19;
                goto continue_b37;
            }
            v26 = v20 + 1;
            for (;;) {
                v27 = v26 == v19;
                if (v26 >= v19) {
                    if (v27) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v18)) + (uint64_t)(v26 >> 4) * 1936 + (v26 & 0xf)))) goto continue_b37;
                v26 = v26 + 1;
            }
            v26 = v19;
        continue_b37:
            v25 = (uint64_t)(v26 >> 4) * 1936 + (v26 & 0xf) * 120 + 16;
            v20 = v26;
        } while (v25 != v24);
    }
    v28 = this->f0xc_32;
    if (v28 != 0) {
        v29 = (void *)this->f0x10_64;
        v30 = ((char *)(v29)) + ((uint64_t)v28 << 2);
        do {
            v31 = *(uint32_u *)v29;
            v32 = ((uint64_t)(sub_142f6a010(v31)));
            if (v32 == 0) {
                v33 = (struct s_142f6b420_33 *)sub_142f6bbb0(v31);
                if (v33 == NULL) {
                    v34 = *(ptr_u *)&g_149e25048;
                    v35 = *(uint32_u *)&g_149e25044;
                    if (v35 != 0) {
                        v36 = (uint64_t)v35 << 2;
                        v37 = 0;
                        do {
                            if (*(uint32_u *)(((char *)(v34)) + v37) == v31) goto continue_b53;
                            v37 = v37 + 4;
                        } while (v36 != v37);
                    }
                    if (v35 != *(uint32_u *)&g_149e25040) {
                        v38 = v35;
                    } else {
                        v39 = (v35 < 2 ? 1 : v35 >> 1) + v35;
                        v34 = (void *)sub_144d9c140(4, (uint64_t)v39 << 2);
                        v40 = *(uint32_u *)&g_149e25044;
                        if (__builtin_expect(!!(v40 != 0), 0)) {
                            memcpy(v34, ((void *)(*(uint64_u *)&g_149e25048)), (uint64_t)v40 << 2);
                        }
                        v41 = *(uint64_u *)&g_149e25048;
                        if (__builtin_expect(!!(v41 != 0), 0)) {
                            sub_144d9c130(v41);
                        }
                        *(ptr_u *)&g_149e25048 = v34;
                        *(uint32_u *)&g_149e25040 = v39;
                        v38 = *(uint32_u *)&g_149e25044;
                    }
                    *(uint32_u *)&g_149e25044 = (uint32_t)v38 + 1;
                    *(uint32_u *)(((char *)(v34)) + (v38 << 2)) = *(uint32_u *)v29;
                } else {
                    sub_142f6bc70(v33->f0x4c_32, ((void *)(v33->f0x50_64)));
                }
            } else {
                sub_140410be0(*(uint32_u *)v32, 1, 5, 0, 0);
            }
        continue_b53:
            v29 = ((char *)(v29)) + 4;
        } while (v29 != v30);
    }
    v42 = this->f0x2c_32;
    if (v42 != 0) {
        v43 = (void *)this->f0x30_64;
        v44 = ((char *)(v43)) + ((uint64_t)v42 << 2);
        v45 = *(uint32_u *)&g_149e25044;
        v46 = *(ptr_u *)&g_149e25048;
        do {
            v47 = (uint32_t)v45;
            if ((uint32_t)v45 != 0) {
                v48 = *(uint32_u *)v43;
                v49 = v47 << 2;
                v50 = 0;
                do {
                    if (*(uint32_u *)(((char *)(v46)) + v50) == v48) goto continue_b68;
                    v50 = v50 + 4;
                } while (v49 != v50);
            }
            if ((uint32_t)v45 == *(uint32_u *)&g_149e25040) {
                v51 = ((uint32_t)v45 < 2 ? 1 : (uint32_t)v45 >> 1) + (uint32_t)v45;
                v46 = (void *)sub_144d9c140(4, (uint64_t)v51 << 2);
                v52 = *(uint32_u *)&g_149e25044;
                if (__builtin_expect(!!(v52 != 0), 0)) {
                    memcpy(v46, ((void *)(*(uint64_u *)&g_149e25048)), (uint64_t)v52 << 2);
                }
                v53 = *(uint64_u *)&g_149e25048;
                if (__builtin_expect(!!(v53 != 0), 0)) {
                    sub_144d9c130(v53);
                }
                *(ptr_u *)&g_149e25048 = v46;
                *(uint32_u *)&g_149e25040 = v51;
                v45 = *(uint32_u *)&g_149e25044;
                v47 = v45;
            }
            *(uint32_u *)&g_149e25044 = (uint32_t)v45 + 1;
            *(uint32_u *)(((char *)(v46)) + (v47 << 2)) = *(uint32_u *)v43;
            v45 = *(uint32_u *)&g_149e25044;
            v46 = *(ptr_u *)&g_149e25048;
        continue_b68:
            v43 = ((char *)(v43)) + 4;
        } while (v43 != v44);
    }
    v54 = this->f0x1c_32;
    if (v54 != 0) {
        v55 = (struct s_142f6b420_34 *)this->f0x20_64;
        v56 = ((uint64_t)v54 << 5) + (uint64_t)v55;
        do {
            v57 = v55->f0x8_32;
            v58 = (struct s_142f6b420_35 *)sub_142f6bbb0(v57);
            if (v58 == NULL) goto L_b91;
            v59 = *(uint32_u *)&g_149e25090;
            if (v59 == 0) goto L_b91;
            v60 = *(ptr_u *)&g_149e25098;
            v61 = v59 - 1;
            v62 = (uint8_t)v57 & 0x7f;
            v63 = v57 >> 7;
            for (;;) {
                v64 = v63 & v61;
                v65 = ((char *)(v60)) + (uint64_t)v64 * 144;
                v66 = *(uint128_t *)v65;
                v67 = movemask8x16(v_eq8x16(v66, v_shuffle8x16(v62, v62, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v67 != 0) {
                    v68 = (uint16_t)v67;
                    do {
                        v69 = ctz32(v68);
                        if (*(uint32_u *)(((char *)(v65)) + ((uint64_t)v69 << 3) + 16) != v57) goto continue_142f6b918;
                        v70 = (v64 << 4) | v69;
                        if (v70 == -1) goto L_b91;
                        if (*(uint32_u *)(((char *)(v60)) + (uint64_t)(v70 >> 4) * 144 + ((uint64_t)(v69 & 0xf) << 3) + 20) != v55->f0xc_32) goto L_b91;
                        v71 = v58->f0x4c_32;
                        v72 = v55->f0x1a_16;
                        if (v71 != v72 || v72 == 0) goto L_b91;
                        v73 = 0;
                        v74 = 0;
                        for (;;) {
                            if ((*(uint32_u *)(v55->f0x10_64 + ((uint64_t)((uint32_t)v73 >> 5) << 2)) >> ((uint32_t)v73 & 0x1f)) & 1) {
                                sub_140410be0(*(uint32_u *)(v58->f0x50_64 + v74), 1, 5, 0, 0);
                            }
                            v73 = v73 + 1;
                            if (v71 == v73) goto L_b91;
                            v74 = v74 + 64;
                        }
                    continue_142f6b918:
                        v75 = (v68 - 1) & v68;
                        v68 = v75;
                    } while (v68 != 0);
                }
                if (movemask8x16(v_select8x16(v66, v_neg8x16(v66), v66) & v_ne8x16(v66, 0)) != 0) break;
                v63 = v64 + 1;
            }
        L_b91:
            v55 = ((struct s_142f6b420_34 *)(((char *)((void *)v55)) + 32));
        } while ((uint64_t)v55 != v56);
    }
    v76 = this->f0x3c_32;
    if (v76 != 0) {
        v77 = (uint64_t)v76 << 4;
        v78 = (void *)this->f0x40_64;
        v79 = 0;
        v80 = *(uint32_u *)&g_149e25070;
        v81 = *(ptr_u *)&g_149e25078;
        do {
            v82 = ((char *)(v78)) + v79;
            v83 = (struct s_142f6b420_36 *)sub_141522d20(v80, v81, *(uint32_u *)(((char *)(v82)) + 8));
            if (v83 == NULL) goto continue_b98;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v83->f0x10_32 = v83->f0x10_32 | *(uint32_u *)(((char *)(v82)) + 12);
            v80 = *(uint32_u *)&g_149e25070;
            v81 = *(ptr_u *)&g_149e25078;
        continue_b98:
            v79 = v79 + 16;
        } while (v77 != v79);
    }
    *(uint32_u *)&g_149e25444 = 0;
    v84 = this->f0x4c_32;
    if (__builtin_expect(!!(*(uint32_u *)&g_149e25440 >= v84), 0)) {
        v85 = v84;
        v86 = (void *)this;
    } else {
        v86 = (void *)sub_144d9c140(4, (uint64_t)v84 << 2);
        v87 = *(uint32_u *)&g_149e25444;
        if (__builtin_expect(!!(v87 != 0), 0)) {
            memcpy(v86, ((void *)(*(uint64_u *)&g_149e25448)), (uint64_t)v87 << 2);
        }
        v88 = *(uint64_u *)&g_149e25448;
        if (__builtin_expect(!!(v88 != 0), 0)) {
            sub_144d9c130(v88);
        }
        *(ptr_u *)&g_149e25448 = v86;
        v85 = this->f0x4c_32;
        *(uint32_u *)&g_149e25440 = v84;
    }
    if (v85 == 0) {
        return (uint64_t)v86;
    }
    v89 = (uint64_t)v85 << 2;
    v90 = (void *)this->f0x50_64;
    v91 = 0;
    do {
        v92 = *(uint32_u *)&g_149e25444;
        if (v92 != *(uint32_u *)&g_149e25440) {
            v93 = v92;
            v86 = *(ptr_u *)&g_149e25448;
        } else {
            v94 = (v92 < 2 ? 1 : v92 >> 1) + v92;
            v86 = (void *)sub_144d9c140(4, (uint64_t)v94 << 2);
            v95 = *(uint32_u *)&g_149e25444;
            if (__builtin_expect(!!(v95 != 0), 0)) {
                memcpy(v86, ((void *)(*(uint64_u *)&g_149e25448)), (uint64_t)v95 << 2);
            }
            v96 = *(uint64_u *)&g_149e25448;
            if (__builtin_expect(!!(v96 != 0), 0)) {
                sub_144d9c130(v96);
            }
            *(ptr_u *)&g_149e25448 = v86;
            *(uint32_u *)&g_149e25440 = v94;
            v93 = *(uint32_u *)&g_149e25444;
        }
        *(uint32_u *)&g_149e25444 = v93 + 1;
        v97 = v91 + 4;
        *(uint32_u *)(((char *)(v86)) + ((uint64_t)(uint32_t)v93 << 2)) = *(uint32_u *)(((char *)(v90)) + v91);
        v91 = v97;
    } while (v89 != v91);
    return (uint64_t)v86;
}

void *sub_142f6bbb0(uint32_t a1)
{
    uint32_t v1, v3, v5, v6, v9, v11, v12, v13, v14;
    void *v2, *v7, *v10;
    uint128_t v4, v8;

    if (a1 == 0) {
        return NULL;
    }
    v1 = *(uint32_u *)&g_149e25080;
    if (v1 == 0) {
        return NULL;
    }
    v2 = *(ptr_u *)&g_149e25088;
    v3 = v1 - 1;
    v4 = (uint8_t)a1 & 0x7f;
    v5 = a1 >> 7;
    for (;;) {
        v6 = v5 & v3;
        v7 = ((char *)(v2)) + (uint64_t)v6 * 1936;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v9 != 0) {
            v10 = ((char *)(v7)) + 16;
            v11 = (uint16_t)v9;
            do {
                v12 = ctz32(v11);
                if (*(uint32_u *)(((char *)(v10)) + (uint64_t)v12 * 120) != a1) goto continue_142f6bc21;
                v13 = (v6 << 4) | v12;
                if (v13 == -1) {
                    return NULL;
                }
                return *(ptr_u *)(((char *)(v2)) + (uint64_t)(v13 >> 4) * 1936 + (uint64_t)(v12 & 0xf) * 120 + 40);
            continue_142f6bc21:
                v14 = (v11 - 1) & v11;
                v11 = v14;
            } while (v11 != 0);
        }
        if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) {
            return NULL;
        }
        v5 = v6 + 1;
    }
}

void sub_142f6bc70(uint32_t a1, void *a2)
{
    uint64_t v1, v2;

    if (a1 != 0) {
        v1 = (uint64_t)a1 << 6;
        v2 = 0;
        do {
            sub_140410be0(*(uint32_u *)(((char *)(a2)) + v2), 1, 5, 0, 0);
            v2 = v2 + 64;
        } while (v1 != v2);
    }
    return;
}

void *sub_142f6bcb0(uint32_t a1)
{
    uint32_t v1, v3, v5, v6, v9, v11, v12, v13, v14;
    void *v2, *v7, *v10;
    uint128_t v4, v8;

    if (a1 == 0) {
        return NULL;
    }
    v1 = *(uint32_u *)&g_149e25050;
    if (v1 == 0) {
        return NULL;
    }
    v2 = *(ptr_u *)&g_149e25058;
    v3 = v1 - 1;
    v4 = (uint8_t)a1 & 0x7f;
    v5 = a1 >> 7;
    for (;;) {
        v6 = v5 & v3;
        v7 = ((char *)(v2)) + (uint64_t)v6 * 272;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v9 != 0) {
            v10 = ((char *)(v7)) + 16;
            v11 = (uint16_t)v9;
            do {
                v12 = ctz32(v11);
                if (*(uint32_u *)(((char *)(v10)) + (v12 << 4)) != a1) goto continue_142f6bd23;
                v13 = (v6 << 4) | v12;
                if (v13 == -1) {
                    return NULL;
                }
                return *(ptr_u *)(((char *)(v2)) + (uint64_t)(v13 >> 4) * 272 + ((v12 & 0xf) << 4) + 24);
            continue_142f6bd23:
                v14 = (v11 - 1) & v11;
                v11 = v14;
            } while (v11 != 0);
        }
        if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) {
            return NULL;
        }
        v5 = v6 + 1;
    }
}

struct s_140314900_1 *sub_142f6bd70(uint32_t a1, uint32_t a2)
{
    struct s_140314900_1 *v1;

    v1 = (struct s_140314900_1 *)sub_141522d20(*(uint32_u *)&g_149e25070, ((void *)(*(uint64_u *)&g_149e25078)), a1);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        return v1;
    }
    return ((struct s_140314900_1 *)(sub_14165ef50(v1, a2)));
}

void sub_142f6bdb0(uint32_t a1, uint32_t a2)
{
    struct s_140314900_1 *v1;

    v1 = (struct s_140314900_1 *)sub_141522d20(*(uint32_u *)&g_149e25070, ((void *)(*(uint64_u *)&g_149e25078)), a1);
    if (v1 != NULL) {
        sub_141fe8500(v1, a2, 2);
        sub_140314900(((struct class_1463a1f60 *)(&g_149e24fe0)), v1, 0, 0, 0);
    }
    return;
}

int8_t sub_142f6be10(uint32_t a1, uint32_t a2)
{
    uint64_t v1;
    uint8_t v2;
    uint32_t v3;

    v1 = ((uint64_t)(sub_142f04fe0(a1)));
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = *(uint32_u *)(v1 + ((uint64_t)(a2 >> 5) << 2) + 16);
        v2 = (v3 >> (a2 & 0x1f)) & 1;
    }
    return v2;
}

int32_t sub_142f6be40(uint32_t a1, uint8_t a2)
{
    struct s_142f6be40_32 *v1;
    uint32_t v2;
    uint32_t local_14;

    v1 = (struct s_142f6be40_32 *)sub_142f04fe0(a1);
    if (v1 == NULL) {
        v2 = 0;
    } else if (a2 == 0) {
        v2 = v1->f0x10_32;
    } else {
        sub_1455b8f30(v1, &local_14);
        v2 = local_14;
    }
    return v2;
}

void sub_142f6be80(void *a1, uint32_t a2)
{
    uint64_t v1;

    v1 = (uint64_t)a1 + ((uint64_t)(a2 >> 5) << 2) + 104;
    *(uint32_u *)v1 = *(uint32_u *)v1 | ((uint32_t)1 << ((uint8_t)a2 & 0x1f));
    return;
}

void sub_142f6bea0(uint32_t a1, uint32_t a2)
{
    void *v1;

    v1 = (void *)sub_14060bf10(a1);
    if (v1 == NULL) {
        return;
    }
    sub_142f6be80(v1, a2); return;
}

void sub_142f6bed0(uint32_t a1, uint32_t a2)
{
    void *v1;

    v1 = (void *)sub_14060bf10(a1);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_145ed0970(v1, a2); return;
    }
    return;
}

uint64_t sub_142f6bf00(uint32_t a1)
{
    struct s_142823ac0_0 *v1;
    struct s_142f6bf00_32 *v2;
    void *v3;

    v1 = (struct s_142823ac0_0 *)sub_145542460();
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_142f6bf00_32 *)sub_142823ac0(v1, a1);
    if (v2 == NULL) {
        return 0;
    }
    if (v2->f0x4_32 != 0x35062319) {
        return (uint64_t)v2;
    }
    v3 = ((char *)((void *)v1)) + 48;
    if ((uint8_t)sub_1405df350(((struct class_146625d80 *)(v3))) != 0) {
        if ((uint8_t)sub_142823320(((struct s_142822f10_0 *)(v2)), ((struct class_146625d80 *)(v3))) != 0) {
            return (uint64_t)v2;
        }
    }
    sub_142828830(v1, a1);
    return 0;
}

int8_t sub_142f6bf70(struct s_142f6bf70_0 *a1, struct s_142f6bf70_1 *a2)
{
    struct s_142f6bf70_32 *v1;
    uint32_t v2;
    struct s_142f6bf70_33 *v3;

    v1 = (struct s_142f6bf70_32 *)a2->f0x10_64;
    if (v1 != NULL) {
        v2 = v1->f0x18_32;
        if (v2 != 0) {
            v3 = (struct s_142f6bf70_33 *)a1->f0x0_64;
            if ((uint8_t)sub_1402f4220(v3->f0x3bc_32, ((void *)(v3->f0x3c0_64)), v2) != 0) {
                *(uint8_t *)a1->f0x8_64 = 1;
            }
        }
    }
    return *(uint8_t *)a1->f0x8_64 ^ 1;
}

void sub_142f6bfc0(struct s_142f6bfc0_0 *a1, void *a2, void *a3, uint32_t a4)
{
    void *v1;
    uint32_t v2, v3;

    v1 = (void *)a1->f0x58_64;
    if (__builtin_expect(!!(v1 == NULL || !((*(uint32_u *)(((char *)(v1)) + ((uint64_t)(a4 >> 5) << 2) + 36) >> (a4 & 0x1f)) & 1)), 0)) {
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
        }
        v2 = *(uint32_u *)a3;
    } else {
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
            v3 = *(uint32_u *)a3;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
        } else {
            v3 = *(uint32_u *)a3;
        }
        v2 = v3 & *(uint32_u *)(a1->f0x58_64 + 40);
    }
    *(uint32_u *)a2 = v2;
    return;
}

uint64_t sub_142f6c080(struct s_142f6c080_0 *a1)
{
    uint32_t v1, v2, v4, v6, v7, v10, v12, v13, v14, v22;
    void *v3, *v8, *v11, *v18, *v19;
    uint128_t v5, v9;
    uint64_t v15, v17, v20;
    bool v16;
    struct s_14175d7d0_1 *v21;

    v1 = *(uint32_u *)&g_149e25070;
    if (v1 == 0) {
        return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_1455b8f20)(a1)));
    }
    v2 = a1->f0x88_32;
    v3 = *(ptr_u *)&g_149e25078;
    v4 = v1 - 1;
    v5 = (uint8_t)v2 & 0x7f;
    v6 = v2 >> 7;
    for (;;) {
        v7 = v6 & v4;
        v8 = ((char *)(v3)) + (uint64_t)v7 * 3344;
        v9 = *(uint128_t *)v8;
        v10 = movemask8x16(v_eq8x16(v9, v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v10 != 0) {
            v11 = ((char *)(v8)) + 16;
            v12 = (uint16_t)v10;
            do {
                v13 = ctz32(v12);
                if (*(uint32_u *)(((char *)(v11)) + (uint64_t)v13 * 208) != v2) goto continue_142f6c0f5;
                v14 = (v7 << 4) | v13;
                v15 = (uint64_t)(v13 & 0xf) * 208 + ((uint64_t)v3 + (uint64_t)(v14 >> 4) * 3344);
                v16 = v14 != -1;
                v17 = v16 ? v15 + 16 : 0;
                if (__builtin_expect(!!(!v16), 1)) {
                    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_1455b8f20)(a1)));
                }
                v18 = (void *)a1->f0x0_64;
                v19 = (void *)(v17 + 8);
                if (v18 == NULL) {
                    v20 = 0;
                } else {
                    v20 = *(uint32_u *)v18;
                }
                sub_142eff8a0(((struct s_140314900_1 *)(v19)), v20);
                *(uint64_u *)(v15 + 184) = sub_142eff5f0(*(uint32_u *)&g_149e25434, ((void *)(*(uint64_u *)&g_149e25438)), *(uint32_u *)(v15 + 172), ((struct s_14175d7d0_35 *)(*(uint64_u *)(v15 + 176))));
                v21 = (struct s_14175d7d0_1 *)sub_145ecfab0(*(uint32_u *)&g_149e250a4, ((void *)(*(uint64_u *)&g_149e250a8)), v19);
                if (v21 == NULL) {
                    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_1455b8f20)(a1)));
                }
                sub_14175d7d0(((struct class_1463a1f60 *)(&g_149e24fe0)), v21, ((struct s_140314900_1 *)(v19)));
                return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_1455b8f20)(a1)));
            continue_142f6c0f5:
                v22 = (v12 - 1) & v12;
                v12 = v22;
            } while (v12 != 0);
        }
        if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) break;
        v6 = v7 + 1;
    }
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_1455b8f20)(a1)));
}

void sub_142f6c1d0(struct s_142f6c1d0_0 *a1, struct s_142f6c1d0_1 *a2)
{
    struct s_142f6c1d0_32 *v1;
    struct s_142f6c1d0_33 *v2;
    bool v3, v12, v16, v30, v40, v44, v46;
    uint32_t v4, v5, v6, v8, v11, v15, v17, v19, v21, v22, v25, v27, v28, v29, v32, v33, v34, v36, v39,
        v43, v45, v50, v53, v55, v59, v62, v67;
    uint64_t v7, v9, v35, v37, v47, v52, v56, v61, v65, v66;
    struct s_142f6c1d0_34 *v10, *v14;
    void *v13, *v18, *v23, *v26, *v31, *v41, *v48, *v49, *v51, *v54, *v57, *v58, *v60, *v63;
    uint128_t v20, v24;
    struct s_142f6c1d0_35 *v38, *v42;
    struct s_14175d7d0_1 *v64;
    uint64_t local_80;
    uint8_t local_78[56];

    v1 = (struct s_142f6c1d0_32 *)a1->f0x0_64;
    v2 = (struct s_142f6c1d0_33 *)v1->f0x20_64;
    v3 = v2 == NULL;
    if (v3) {
        v4 = 0;
    } else {
        v5 = a2->f0x6c_32;
        if (v5 == 0) {
            v4 = 0;
        } else {
            v6 = v2->f0x0_32;
            if (v6 == 0) {
                v4 = 0;
            } else {
                v7 = v2->f0x8_64;
                v8 = v6 - 1;
                v9 = v8 & v5;
                v10 = (struct s_142f6c1d0_34 *)(v7 + (v9 << 3));
                v11 = *(uint32_u *)v10;
                v12 = v11 == 0;
                if (((v11 == v5) | v12) != 0) {
                    if (v12) {
                        v4 = 0;
                    } else {
                        v4 = v10->f0x4_32;
                    }
                } else {
                    v13 = (void *)(v7 + 8);
                    do {
                        v9 = (uint32_t)(((uint64_t)v13 + (v9 << 3) - v7) >> 3) & v8;
                        v14 = (struct s_142f6c1d0_34 *)(v7 + (v9 << 3));
                        v15 = *(uint32_u *)v14;
                        v16 = v15 == 0;
                    } while (!v16 && v15 != v5);
                    if (v16) {
                        v4 = 0;
                    } else if (v14 != NULL) {
                        v4 = v14->f0x4_32;
                    } else {
                        v4 = 0;
                    }
                }
            }
        }
    }
    v17 = *(uint32_u *)&g_149e25070;
    if (v17 == 0) {
        return;
    }
    v18 = *(ptr_u *)&g_149e25078;
    v19 = v17 - 1;
    v20 = (uint8_t)v4 & 0x7f;
    v21 = v4 >> 7;
    for (;;) {
        v22 = v21 & v19;
        v23 = ((char *)(v18)) + (uint64_t)v22 * 3344;
        v24 = *(uint128_t *)v23;
        v25 = movemask8x16(v_eq8x16(v24, v_shuffle8x16(v20, v20, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (__builtin_expect(!!(v25 != 0), 0)) {
            v26 = ((char *)(v23)) + 16;
            v27 = (uint16_t)v25;
            do {
                v28 = ctz32(v27);
                if (*(uint32_u *)(((char *)(v26)) + (uint64_t)v28 * 208) != v4) goto continue_142f6c2ca;
                v29 = (v22 << 4) | v28;
                v30 = v29 == -1;
                v31 = (void *)(v30 ? 0 : (v30 ? 0 : (uint64_t)(v28 & 0xf) * 208 + ((uint64_t)v18 + (uint64_t)(v29 >> 4) * 3344) + 16) + 8);
                if (v30) {
                    return;
                }
                if (v3) {
                    v32 = 0;
                } else {
                    v33 = a2->f0x70_32;
                    if (v33 == 0) {
                        v32 = 0;
                    } else {
                        v34 = v2->f0x0_32;
                        if (v34 == 0) {
                            v32 = 0;
                        } else {
                            v35 = v2->f0x8_64;
                            v36 = v34 - 1;
                            v37 = v36 & v33;
                            v38 = (struct s_142f6c1d0_35 *)(v35 + (v37 << 3));
                            v39 = *(uint32_u *)v38;
                            v40 = v39 == 0;
                            if (((v39 == v33) | v40) != 0) {
                                if (v40) {
                                    v32 = 0;
                                } else {
                                    v32 = v38->f0x4_32;
                                }
                            } else {
                                v41 = (void *)(v35 + 8);
                                do {
                                    v37 = (uint32_t)(((uint64_t)v41 + (v37 << 3) - v35) >> 3) & v36;
                                    v42 = (struct s_142f6c1d0_35 *)(v35 + (v37 << 3));
                                    v43 = *(uint32_u *)v42;
                                    v44 = v43 == 0;
                                } while (!v44 && v43 != v33);
                                if (v44) {
                                    v32 = 0;
                                } else if (v42 != NULL) {
                                    v32 = v42->f0x4_32;
                                } else {
                                    v32 = 0;
                                }
                            }
                        }
                    }
                }
                *(v256_u *)local_78 = v256(0, 0, 0, 0);
                *(uint32_u *)&local_78[32] = v1->f0x0_32;
                *(uint32_u *)&local_78[36] = v32;
                v45 = a2->f0x38_32;
                v46 = v45 != 0;
                if (__builtin_expect(!!(v46), 1)) {
                    v47 = (uint64_t)v45 << 2;
                    v48 = ((char *)((void *)a2)) + 60;
                    v49 = (void *)sub_144d9c140(4, v47);
                    *(ptr_u *)&local_78[8] = v49;
                    *(uint32_u *)local_78 = v45;
                    memcpy(v49, v48, v47);
                    *(uint32_u *)&local_78[4] = v45;
                } else {
                    v49 = NULL;
                }
                v50 = a1->f0x3c_32;
                if (v50 != 0) {
                    v51 = (void *)a1->f0x40_64;
                    v52 = (uint64_t)v50 << 2;
                    v53 = v45 + v50;
                    if (__builtin_expect(!!(v53 <= v45), 0)) {
                        v54 = v49;
                    } else {
                        local_80 = (uint64_t)v51;
                        v54 = (void *)sub_144d9c140(4, (uint64_t)v53 << 2);
                        if (v46) {
                            *(ptr_u *)&local_78[48] = v54;
                            memcpy(v54, v49, (uint64_t)v45 << 2);
                            v54 = *(ptr_u *)&local_78[48];
                        }
                        if (__builtin_expect(!!(v49 != NULL), 0)) {
                            sub_144d9c130(((uint64_t)(v49)));
                            v51 = (void *)local_80;
                        } else {
                            v51 = (void *)local_80;
                        }
                        *(ptr_u *)&local_78[8] = v54;
                        *(uint32_u *)local_78 = v53;
                    }
                    memcpy(((char *)(v54)) + ((uint64_t)v45 << 2), v51, v52);
                    *(uint32_u *)&local_78[4] = v53;
                }
                v55 = a2->f0x54_32;
                if (__builtin_expect(!!(v55 == 0), 0)) {
                    v56 = 0;
                    v57 = NULL;
                } else {
                    v58 = (void *)a2->f0x58_64;
                    v56 = (uint64_t)v55 << 2;
                    v57 = (void *)sub_144d9c140(4, v56);
                    *(ptr_u *)&local_78[24] = v57;
                    *(uint32_u *)&local_78[16] = v55;
                    memcpy(v57, v58, v56);
                    *(uint32_u *)&local_78[20] = v55;
                }
                v59 = a1->f0xac_32;
                if (v59 != 0) {
                    v60 = (void *)a1->f0xb0_64;
                    v62 = v55 + v59;
                    v61 = (uint64_t)v59 << 2;
                    if (v62 <= v55) {
                        v63 = v57;
                    } else {
                        local_80 = (uint64_t)v60;
                        v63 = (void *)sub_144d9c140(4, (uint64_t)v62 << 2);
                        if (__builtin_expect(!!(v55 != 0), 0)) {
                            memcpy(v63, v57, v56);
                        }
                        if (__builtin_expect(!!(v57 != NULL), 0)) {
                            sub_144d9c130(((uint64_t)(v57)));
                            v60 = (void *)local_80;
                        } else {
                            v60 = (void *)local_80;
                        }
                        *(ptr_u *)&local_78[24] = v63;
                        *(uint32_u *)&local_78[16] = v62;
                    }
                    memcpy(((char *)(v63)) + ((uint64_t)v55 << 2), v60, v61);
                    *(uint32_u *)&local_78[20] = v62;
                }
                sub_142f65e40(((struct s_140314900_1 *)(v31)), ((struct s_142eff3d0_1 *)(local_78)));
                *(uint64_u *)(((char *)(v31)) + 160) = sub_142eff5f0(*(uint32_u *)&g_149e25434, ((void *)(*(uint64_u *)&g_149e25438)), *(uint32_u *)(((char *)(v31)) + 148), ((struct s_14175d7d0_35 *)(*(uint64_u *)(((char *)(v31)) + 152))));
                a1->f0x88_32 = v4;
                v64 = (struct s_14175d7d0_1 *)sub_145ecfab0(*(uint32_u *)&g_149e250a4, ((void *)(*(uint64_u *)&g_149e250a8)), v31);
                if (v64 != NULL) {
                    sub_14175d7d0(((struct class_1463a1f60 *)(&g_149e24fe0)), v64, ((struct s_140314900_1 *)(v31)));
                }
                *(uint32_u *)&local_78[20] = 0;
                v65 = *(uint64_u *)&local_78[24];
                if (v65 != 0) {
                    sub_144d9c130(v65);
                }
                *(uint32_u *)&local_78[16] = 0;
                *(uint64_u *)&local_78[24] = 0;
                *(uint32_u *)&local_78[4] = 0;
                v66 = *(uint64_u *)&local_78[8];
                if (v66 == 0) {
                    return;
                }
                sub_144d9c130(v66);
                return;
            continue_142f6c2ca:
                v67 = (v27 - 1) & v27;
                v27 = v67;
            } while (v27 != 0);
        }
        if (movemask8x16(v_select8x16(v24, v_neg8x16(v24), v24) & v_ne8x16(v24, 0)) != 0) break;
        v21 = v22 + 1;
    }
    return;
}

void sub_142f6c660(void)
{
    uint32_t v1, v3, v4, v5, v8, v14, v18, v19, v21, v22, v24, v26, v28;
    void *v2, *v11, *v13, *v15, *v16, *v20, *v25, *v33, *v34;
    uint64_t v6, v7, v9, v10, v12, v17, v31, v32;
    bool v23;
    struct s_142f6c660_32 *v27, *v29, *v30;
    uint8_t local_70[8];

    v1 = *(uint32_u *)&g_149e25488;
    v2 = *(ptr_u *)&g_149e25490;
    v3 = v1 << 4;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v4 >> 4) * 528 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    v6 = (uint64_t)(v1 & 0xfffffff) * 528;
    v7 = (uint64_t)(v4 >> 4) * 528 + ((v4 & 0xf) << 5);
    if (__builtin_expect(!!(v7 == v6), 0)) {
        return;
    }
    v8 = *(uint32_u *)&g_14a943788;
    v9 = v6 + 16;
    *(uint32_u *)local_70 = 0;
    v10 = v7 + 16;
    v11 = NULL;
    v12 = 0;
    do {
        v13 = ((char *)(v2)) + v10;
        v14 = *(uint32_u *)(((char *)(v13)) + 12);
        if (v14 == 0) {
            v15 = NULL;
        } else {
            v16 = *(ptr_u *)(((char *)(v13)) + 16);
            v17 = (uint64_t)v14 << 2;
            v15 = (void *)sub_144d9c140(4, v17);
            if (v15 == NULL) {
                __trap("bp");
            }
            memcpy(v15, v16, v17);
        }
        if ((uint8_t)sub_144f98300(*(uint32_u *)(((char *)(v13)) + 28), v8) == 0) {
            v18 = *(uint32_u *)local_70;
            if (v18 != (uint32_t)v12) {
                v19 = v18;
                v20 = v11;
            } else {
                v12 = (v18 < 2 ? 1 : v18 >> 1) + v18;
                v20 = (void *)sub_144d9c140(4, v12 << 2);
                if (v18 != 0) {
                    memcpy(v20, v11, (uint64_t)v18 << 2);
                }
                if (v11 != NULL) {
                    sub_144d9c130(((uint64_t)(v11)));
                }
                v19 = *(uint32_u *)local_70;
            }
            v21 = *(uint32_u *)v13;
            *(uint32_u *)local_70 = v19 + 1;
            *(uint32_u *)(((char *)(v20)) + ((uint64_t)v18 << 2)) = v21;
            v11 = v20;
        }
        if (v15 != NULL) {
            sub_144d9c130(((uint64_t)(v15)));
        }
        if (v4 == v3) {
            v22 = v3;
            goto continue_b31;
        }
        v22 = v4 + 1;
        for (;;) {
            v23 = v22 == v3;
            if (v22 >= v3) {
                if (v23) break;
            } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v22 >> 4) * 528 + (v22 & 0xf)))) goto continue_b31;
            v22 = v22 + 1;
        }
        v22 = v3;
    continue_b31:
        v10 = (uint64_t)(v22 >> 4) * 528 + ((v22 & 0xf) << 5) + 16;
        v4 = v22;
    } while (v10 != v9);
    v24 = *(uint32_u *)local_70;
    if (v24 == 0) {
        if (v11 == NULL) {
            return;
        }
        sub_144d9c130(((uint64_t)(v11))); return;
    }
    *(ptr_u *)local_70 = ((char *)(v11)) + ((uint64_t)v24 << 2);
    v25 = v11;
    do {
        v26 = *(uint32_u *)v25;
        sub_142f6c9a0(v26);
        v27 = ((struct s_140642130_1 *)(*(ptr_u *)&g_1492dfb30));
        v28 = *(uint32_u *)&g_1492dfb2c;
        if (v28 == 0) {
            v29 = v27;
        } else {
            v30 = v27;
            v31 = ((uint64_t)v28 << 2) + ((uint64_t)v28 << 3);
            for (;;) {
                if ((uint8_t)sub_140d157d0(v26, v30->f0x4_32) != 0) break;
                if (v31 == 12) goto continue_b49;
                v30 = ((struct s_140642130_1 *)(((char *)((void *)v30)) + 12));
                v31 = v31 - 12;
            }
            if (v31 == 12) {
                v29 = v30;
            } else {
                v32 = 12;
                v29 = v30;
                do {
                    v33 = ((char *)((void *)v30)) + v32;
                    if ((uint8_t)sub_140d157d0(v26, *(uint32_u *)(((char *)(v33)) + 4)) == 0) {
                        v29->f0x8_32 = *(uint32_u *)(((char *)(v33)) + 8);
                        v29->f0x0_64 = *(uint64_u *)v33;
                        v29 = ((struct s_140642130_1 *)(((char *)((void *)v29)) + 12));
                    }
                    v32 = v32 + 12;
                } while (v31 != v32);
            }
        }
        v34 = ((char *)((void *)v27)) + (uint64_t)v28 * 12;
        if (v29 != v34) {
            memmove(v29, v34, (uint64_t)*(uint32_u *)&g_1492dfb2c * 12 + *(uint64_u *)&g_1492dfb30 - (uint64_t)v34);
            *(uint32_u *)&g_1492dfb2c = *(uint32_u *)&g_1492dfb2c + (uint32_t)(((uint64_t)v34 - (uint64_t)v29) >> 2) * 0x55555555;
        }
    continue_b49:
        v25 = ((char *)(v25)) + 4;
    } while ((uint64_t)v25 != *(uint64_u *)local_70);
    if (v11 != NULL) {
        sub_144d9c130(((uint64_t)(v11))); return;
    }
    return;
}

int8_t sub_142f6c9a0(uint32_t a1)
{
    uint32_t v1, v2, v3, v4, v6, v7, v10, v11, v14, v16, v17, v18, v22, v26, v29, v30, v33, v35, v36,
        v37, v38, v39, v40, v46, v47, v48, v51, v52, v53, v54, v64, v65, v69, v70, v77, v83, v84, v85;
    void *v5, *v12, *v15, *v23, *v28, *v31, *v34, *v44, *v57, *v59, *v60, *v61, *v63, *v66, *v72, *v73,
        *v74, *v76, *v81;
    uint128_t v8, v9, v13, v32, v45, v68;
    uint64_t v19, v21, v24, v25, v27, v41, v42, v43, v50, v55, v56, v58, v62, v67, v71, v75, v78, v79,
        v80, v82;
    bool v20;
    struct s_142f6c9a0_32 *v49;
    uint32_t local_5c;

    v1 = *(uint32_u *)&g_149e25488;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return 0;
    }
    v2 = v1 - 1;
    v3 = ((a1 >> 16) ^ a1) * 0x85ebca6b;
    v4 = ((v3 >> 13) ^ v3) * 0xc2b2ae35;
    v5 = *(ptr_u *)&g_149e25490;
    v6 = (v4 >> 16) ^ v4;
    v7 = v6 >> 7;
    v8 = (uint8_t)v6 & 0x7f;
    v9 = v_shuffle8x16(v8, v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
    v10 = v7;
    for (;;) {
        v11 = v10 & v2;
        v12 = ((char *)(v5)) + (uint64_t)v11 * 528;
        v13 = *(uint128_t *)v12;
        v14 = movemask8x16(v_eq8x16(v13, v9));
        if (v14 != 0) {
            v15 = ((char *)(v12)) + 16;
            v16 = (uint16_t)v14;
            do {
                v17 = ctz32(v16);
                if (*(uint32_u *)(((char *)(v15)) + (v17 << 5)) != a1) goto continue_142f6ca3d;
                v18 = (v11 << 4) | v17;
                v19 = ((v17 & 0xf) << 5) + ((uint64_t)v5 + (uint64_t)(v18 >> 4) * 528);
                v20 = v18 == -1;
                v21 = v20 ? 0 : (v20 ? 0 : v19 + 16) + 8;
                if (v20) {
                    return 0;
                }
                local_5c = *(uint8_t *)(v19 + 41) != 0 ? (uint32_t)0x4187ab6f : 0x229a6f60;
                v22 = *(uint32_u *)(v19 + 28);
                if (v22 != 0) {
                    v23 = *(ptr_u *)(v19 + 32);
                    v24 = (uint64_t)v22 << 2;
                    v25 = 0;
                    do {
                        sub_142f695a0(*(uint32_u *)(((char *)(v23)) + v25), &local_5c);
                        v25 = v25 + 4;
                    } while (v24 != v25);
                }
                if (*(uint8_t *)(v21 + 16) != 0) {
                    sub_142f69970(0xed9b520c, *(uint32_u *)(v21 + 4), ((void *)(*(uint64_u *)(v21 + 8))));
                }
                v26 = *(uint32_u *)&g_149e25488;
                if (v26 == 0) {
                    v27 = *(uint32_u *)&g_149e2548c;
                } else {
                    v28 = *(ptr_u *)&g_149e25490;
                    v29 = v26 - 1;
                    for (;;) {
                        v30 = v7 & v29;
                        v31 = ((char *)(v28)) + (uint64_t)v30 * 528;
                        v32 = *(uint128_t *)v31;
                        v33 = movemask8x16(v_eq8x16(v32, v9));
                        if (__builtin_expect(!!(v33 != 0), 0)) {
                            v34 = ((char *)(v31)) + 16;
                            v35 = (uint16_t)v33;
                            do {
                                v36 = ctz32(v35);
                                if (*(uint32_u *)(((char *)(v34)) + (v36 << 5)) != a1) goto continue_142f6cb5e;
                                v37 = (v30 << 4) | v36;
                                if (v37 == -1) {
                                    v27 = *(uint32_u *)&g_149e2548c;
                                    goto L_b52;
                                }
                                v38 = v37 >> 4;
                                v39 = v38;
                                v40 = v36 & 0xf;
                                v41 = v26;
                                for (;;) {
                                    v42 = v38;
                                    v43 = v42 * 528;
                                    v44 = ((char *)(v28)) + v43;
                                    v45 = *(uint128_t *)v44;
                                    v46 = movemask8x16(v_select8x16(v45, v_neg8x16(v45), v45) & v_ne8x16(v45, 0));
                                    v47 = v46 == 0 ? 16 : ctz32(v46);
                                    if (__builtin_expect(!!(v38 != v39), 1)) {
                                        if (v47 == 0) break;
                                        v48 = v41 - 1;
                                        v49 = ((struct s_142f6c9a0_32 *)(((char *)(v44)) + 16));
                                        v50 = 0;
                                        while ((v51 = v49->f0x0_32, v52 = ((v51 >> 16) ^ v51) * 0x85ebca6b, v53 = ((v52 >> 13) ^ v52) * 0xc2b2ae35, v54 = ((v53 >> 7) ^ (v53 >> 23)) & v48, v39 - v54 + (v39 < v54 ? (uint32_t)v41 : 0) > (v38 < v54 ? (uint32_t)v41 : 0) + (v38 - v54))) {
                                            v50 = v50 + 1;
                                            if (v47 == v50) {
                                                v55 = v47;
                                                goto L_b48;
                                            }
                                            v49 = ((struct s_142f6c9a0_32 *)(((char *)((void *)v49)) + 32));
                                        }
                                        v56 = v40;
                                        v57 = ((char *)(v28)) + (uint64_t)v39 * 528;
                                        *(uint8_t *)(((char *)(v57)) + v56) = *(uint8_t *)(((char *)(v44)) + v50);
                                        v58 = (v56 << 5) + (uint64_t)v57;
                                        v59 = (void *)(v58 + 16);
                                        *(uint32_u *)v59 = v49->f0x0_32;
                                        if (v49 != v59) {
                                            v60 = (void *)(v58 + 28);
                                            *(uint32_u *)v60 = 0;
                                            v61 = (void *)(v58 + 32);
                                            v62 = *(uint64_u *)v61;
                                            if (v62 != 0) {
                                                sub_144d9c130(v62);
                                            }
                                            v63 = (void *)(v58 + 24);
                                            *(uint32_u *)v63 = 0;
                                            v64 = v49->f0xc_32;
                                            v65 = v49->f0x8_32;
                                            if (((v65 != 0) | (v64 == 0)) != 1) {
                                                *(uint32_u *)v63 = 0;
                                                *(uint64_u *)v61 = 0;
                                                v66 = (void *)sub_144d9c140(4, (uint64_t)v64 << 2);
                                                *(ptr_u *)v61 = v66;
                                                if (v66 == NULL) {
                                                    __trap("bp");
                                                }
                                                *(uint32_u *)v63 = v64;
                                                memcpy(v66, ((void *)(v49->f0x10_64)), (uint64_t)v49->f0xc_32 << 2);
                                                v67 = *(uint64_u *)v61;
                                                *(uint64_u *)v63 = v49->f0x8_64;
                                                v49->f0x8_64 = 0;
                                                if (v67 != 0) {
                                                    sub_144d9c130(v67);
                                                }
                                            } else {
                                                *(uint32_u *)v63 = v65;
                                                *(uint32_u *)v60 = v64;
                                                v49->f0xc_32 = 0;
                                            }
                                            *(uint64_u *)v61 = 0;
                                            *(uint64_u *)v61 = v49->f0x10_64;
                                            v49->f0x10_64 = 0;
                                            v49->f0x8_32 = 0;
                                        }
                                        *(uint64_u *)(v58 + 40) = v49->f0x18_64;
                                        v28 = *(ptr_u *)&g_149e25490;
                                        v44 = ((char *)(v28)) + v43;
                                        v68 = *(uint128_t *)v44;
                                        v69 = movemask8x16(v_select8x16(v68, v_neg8x16(v68), v68) & v_ne8x16(v68, 0));
                                        v55 = v69 == 0 ? 16 : ctz32(v69);
                                    } else {
                                        v55 = v47;
                                        v50 = v40;
                                    }
                                    v70 = v55 - 1;
                                    if (v70 != (uint32_t)v50) {
                                        v71 = (uint32_t)v50;
                                        *(uint8_t *)(((char *)(v44)) + v71) = *(uint8_t *)(((char *)(v44)) + v70);
                                        v72 = ((char *)(v44)) + ((uint64_t)v70 << 5);
                                        v73 = ((char *)(v44)) + (v71 << 5);
                                        *(uint32_u *)(((char *)(v73)) + 16) = *(uint32_u *)(((char *)(v72)) + 16);
                                        *(uint32_u *)(((char *)(v73)) + 28) = 0;
                                        v74 = ((char *)(v73)) + 32;
                                        v75 = *(uint64_u *)v74;
                                        if (v75 != 0) {
                                            sub_144d9c130(v75);
                                        }
                                        v76 = ((char *)(v73)) + 24;
                                        *(uint64_u *)v74 = 0;
                                        *(uint32_u *)v76 = 0;
                                        sub_140c4eb90(((struct s_1409cd730_32 *)(v76)), ((struct s_1409cd730_32 *)(((char *)(v72)) + 24)));
                                        *(uint64_u *)(((char *)(v73)) + 40) = *(uint64_u *)(((char *)(v72)) + 40);
                                        v28 = *(ptr_u *)&g_149e25490;
                                        v39 = v42;
                                        v40 = v70;
                                    } else {
                                        v39 = v42;
                                        v40 = v50;
                                    }
                                L_b48:
                                    if ((uint32_t)v55 != 16) break;
                                    v77 = *(uint32_u *)&g_149e25488;
                                    v38 = (v38 + 1) & (v77 - 1);
                                    v41 = v77;
                                }
                                v78 = (uint64_t)v39 * 528 + (uint64_t)v28;
                                v79 = v40;
                                *(uint8_t *)(v79 + v78) = 128;
                                v80 = (v79 << 5) + v78;
                                *(uint32_u *)(v80 + 28) = 0;
                                v81 = (void *)(v80 + 32);
                                v82 = *(uint64_u *)v81;
                                if (v82 != 0) {
                                    sub_144d9c130(v82);
                                }
                                *(uint32_u *)(v80 + 24) = 0;
                                *(uint64_u *)v81 = 0;
                                v83 = *(uint32_u *)&g_149e2548c - 1;
                                *(uint32_u *)&g_149e2548c = v83;
                                v27 = v83;
                                goto L_b52;
                            continue_142f6cb5e:
                                v84 = (v35 - 1) & v35;
                                v35 = v84;
                            } while (v35 != 0);
                        }
                        if (movemask8x16(v_select8x16(v32, v_neg8x16(v32), v32) & v_ne8x16(v32, 0)) != 0) break;
                        v7 = v30 + 1;
                    }
                    v27 = *(uint32_u *)&g_149e2548c;
                }
            L_b52:
                if ((uint32_t)v27 == 0) {
                    ((int32_t (*)(FD_ANYARGS))sub_142f6ce90)(0x9cf6db27,   &v27);
                }
                return 1;
            continue_142f6ca3d:
                v85 = (v16 - 1) & v16;
                v16 = v85;
            } while (v16 != 0);
        }
        if (movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0)) != 0) break;
        v10 = v11 + 1;
    }
    return 0;
}

int32_t sub_142f6ce90(uint32_t a1)
{
    uint32_t v1, v3, v5, v6, v9, v10, v11, v12, v13, v14, v15, v21, v22, v23, v26, v31, v32, v34, v35,
        v36, v37;
    void *v2, *v7, *v19, *v29;
    uint128_t v4, v8, v20, v30;
    uint64_t v16, v17, v18, v24, v25, v27, v28, v33;

    v1 = *(uint32_u *)&g_149e25470;
    if (v1 == 0) {
        return 0;
    }
    v2 = *(ptr_u *)&g_149e25478;
    v3 = v1 - 1;
    v4 = (uint8_t)a1 & 0x7f;
    v5 = a1 >> 7;
    for (;;) {
        v6 = v5 & v3;
        v7 = ((char *)(v2)) + (uint64_t)v6 * 80;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v9 != 0) {
            v10 = (uint16_t)v9;
            do {
                v11 = ctz32(v10);
                if (*(uint32_u *)(((char *)(v7)) + ((uint64_t)v11 << 2) + 16) != a1) goto continue_142f6cefe;
                v12 = (v6 << 4) | v11;
                if (__builtin_expect(!!(v12 == -1), 1)) {
                    return 0;
                }
                v13 = v12 >> 4;
                v14 = v13;
                v15 = v11 & 0xf;
                v16 = v1;
                for (;;) {
                    v17 = v13;
                    v18 = v17 * 80;
                    v19 = ((char *)(v2)) + v18;
                    v20 = *(uint128_t *)v19;
                    v21 = movemask8x16(v_select8x16(v20, v_neg8x16(v20), v20) & v_ne8x16(v20, 0));
                    v22 = v21 == 0 ? 16 : ctz32(v21);
                    if (__builtin_expect(!!(v13 != v14), 1)) {
                        if (v22 == 0) break;
                        v23 = v16 + 0x1ffffff;
                        v24 = 0;
                        for (;;) {
                            v25 = (uint64_t)v19 + (v24 << 2) + 16;
                            v26 = (*(uint32_u *)v25 >> 7) & v23;
                            if (v14 - v26 + (v14 < v26 ? (uint32_t)v16 : 0) <= (v13 < v26 ? (uint32_t)v16 : 0) + (v13 - v26)) break;
                            v24 = v24 + 1;
                            if (v22 == v24) {
                                v27 = v22;
                                goto L_b23;
                            }
                        }
                        v28 = v15;
                        v29 = ((char *)(v2)) + (uint64_t)v14 * 80;
                        *(uint8_t *)(((char *)(v29)) + v28) = *(uint8_t *)(((char *)(v19)) + v24);
                        *(uint32_u *)(((char *)(v29)) + (v28 << 2) + 16) = *(uint32_u *)v25;
                        v2 = *(ptr_u *)&g_149e25478;
                        v19 = ((char *)(v2)) + v18;
                        v30 = *(uint128_t *)v19;
                        v31 = movemask8x16(v_select8x16(v30, v_neg8x16(v30), v30) & v_ne8x16(v30, 0));
                        v27 = v31 == 0 ? 16 : ctz32(v31);
                    } else {
                        v27 = v22;
                        v24 = v15;
                    }
                    v32 = v27 - 1;
                    if (v32 != (uint32_t)v24) {
                        v33 = (uint32_t)v24;
                        *(uint8_t *)(((char *)(v19)) + v33) = *(uint8_t *)(((char *)(v19)) + v32);
                        *(uint32_u *)(((char *)(v19)) + (v33 << 2) + 16) = *(uint32_u *)(((char *)(v19)) + ((uint64_t)v32 << 2) + 16);
                        v2 = *(ptr_u *)&g_149e25478;
                        v14 = v17;
                        v15 = v32;
                    } else {
                        v14 = v17;
                        v15 = v24;
                    }
                L_b23:
                    if ((uint32_t)v27 != 16) break;
                    v34 = *(uint32_u *)&g_149e25470;
                    v13 = (v13 + 1) & (v34 - 1);
                    v16 = v34;
                }
                v35 = ((uint64_t)v19 & 0xffffffffffffff00) | 1;
                *(uint8_t *)(((char *)(v2)) + (uint64_t)v14 * 80 + v15) = 128;
                v36 = *(uint32_u *)&g_149e25474;
                *(uint32_u *)&g_149e25474 = v36 - 1;
                if (v36 != 1) {
                    return v35;
                }
                sub_142f6d0a0(0);
                return v35;
            continue_142f6cefe:
                v37 = (v10 - 1) & v10;
                v10 = v37;
            } while (v10 != 0);
        }
        if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) break;
        v5 = v6 + 1;
    }
    return 0;
}

void sub_142f6d0a0(uint8_t a1)
{
    if ((uint8_t)sub_141139ee0(*(uint32_u *)&g_149e25468) == a1) {
        return;
    }
    if (a1 == 0) {
        sub_1419f2310(*(uint32_u *)&g_149e25468); return;
    }
    sub_141abd030(&g_149e25460, 0x91c24fe9, (__clobbered_r8 & 0xffffffffffffff00) | 1); return;
}

int8_t sub_142f6d0f0(void)
{
    return *(uint32_u *)&g_149e2548c != 0;
}

void sub_142f6d100(uint32_t a1, struct s_142f6d100_1 *a2)
{
    struct s_142f6d100_32 *v1;
    struct s_14175d7d0_1 *v2;

    v1 = (struct s_142f6d100_32 *)sub_141522d20(*(uint32_u *)&g_149e25070, ((void *)(*(uint64_u *)&g_149e25078)), a1);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_142eff8a0(v1, a2->f0x20_32);
        sub_142f65e40(v1, a2);
        v1->f0xa0_64 = sub_142eff5f0(*(uint32_u *)&g_149e25434, ((void *)(*(uint64_u *)&g_149e25438)), v1->f0x94_32, ((struct s_14175d7d0_35 *)(v1->f0x98_64)));
        v2 = (struct s_14175d7d0_1 *)sub_145ecfab0(*(uint32_u *)&g_149e250a4, ((void *)(*(uint64_u *)&g_149e250a8)), v1);
        if (v2 != NULL) {
            sub_14175d7d0(((struct class_1463a1f60 *)(&g_149e24fe0)), v2, v1);
        }
        sub_140314900(((struct class_1463a1f60 *)(&g_149e24fe0)), v1, 0, 0, 0);
    }
    return;
}

void sub_142f6d1c0(uint32_t a1, uint32_t a2)
{
    uint32_t v1, v5;
    struct s_142f6d1c0_32 *v2;
    uint64_t v3;
    void *v4;

    v1 = *(uint32_u *)&g_149e250a4;
    if (v1 == 0) {
        return;
    }
    v2 = ((struct s_140096f50_41 *)(*(ptr_u *)&g_149e250a8));
    v3 = (uint64_t)v1 * 112;
    do {
        v4 = *(ptr_u *)v2->f0x38_64;
        if (v4 == NULL) {
            v5 = 0;
        } else {
            v5 = *(uint32_u *)v4;
        }
        if (v5 == a1) {
            sub_142f6d210(((struct s_140121f20_32 *)(v2)), a2); return;
        }
        v2 = ((struct s_140096f50_41 *)(((char *)((void *)v2)) + 112));
        v3 = v3 - 112;
    } while (v3 != 0);
    return;
}

void sub_142f6d210(struct s_142f6d210_0 *a1, uint32_t a2)
{
    uint64_t v1;

    if (a1->f0x58_64 != 0) {
        v1 = (uint64_t)a1 + ((uint64_t)(a2 >> 5) << 2) + 80;
        *(uint32_u *)v1 = *(uint32_u *)v1 | ((uint32_t)1 << ((uint8_t)a2 & 0x1f));
    }
    return;
}

void sub_142f6d230(uint32_t a1, uint32_t a2)
{
    uint32_t v1, v5;
    struct s_142f6d230_32 *v2;
    uint64_t v3;
    void *v4;

    v1 = *(uint32_u *)&g_149e250a4;
    if (v1 == 0) {
        return;
    }
    v2 = ((struct s_140096f50_41 *)(*(ptr_u *)&g_149e250a8));
    v3 = (uint64_t)v1 * 112;
    do {
        v4 = *(ptr_u *)v2->f0x38_64;
        if (v4 == NULL) {
            v5 = 0;
        } else {
            v5 = *(uint32_u *)v4;
        }
        if (v5 == a1) {
            sub_142f6d280(((struct s_140121f20_32 *)(v2)), a2); return;
        }
        v2 = ((struct s_140096f50_41 *)(((char *)((void *)v2)) + 112));
        v3 = v3 - 112;
    } while (v3 != 0);
    return;
}

void sub_142f6d280(struct s_142f6d280_0 *a1, uint32_t a2)
{
    uint64_t v1;

    if (a1->f0x58_64 != 0) {
        v1 = (uint64_t)a1 + ((uint64_t)(a2 >> 5) << 2) + 80;
        *(uint32_u *)v1 = *(uint32_u *)v1 & rol32(0xfffffffe, (uint8_t)a2 & 0x1f);
    }
    return;
}

void sub_142f6d2a0(uint32_t a1, uint8_t a2)
{
    struct s_142f6d2a0_32 *v1;

    v1 = (struct s_142f6d2a0_32 *)sub_141522d20(*(uint32_u *)&g_149e25070, ((void *)(*(uint64_u *)&g_149e25078)), a1);
    if (v1 != NULL) {
        v1->f0x14_8 = a2;
    }
    return;
}

int32_t sub_142f6d2d0(uint32_t a1)
{
    struct s_142f6d2d0_32 *v1;
    uint8_t v2;
    struct s_142f6d2d0_33 *v3;
    struct s_142f6d2d0_34 *v4;
    uint16_t v5;

    v1 = (struct s_142f6d2d0_32 *)sub_141522d20(*(uint32_u *)&g_149e25070, ((void *)(*(uint64_u *)&g_149e25078)), a1);
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x14_8;
    if (v2 != 0) {
        return (__clobbered_rcx & 0xffffffffffffff00) | v2;
    }
    v3 = (struct s_142f6d2d0_33 *)v1->f0x8_64;
    if (v3 == NULL) {
        return 0;
    }
    v4 = (struct s_142f6d2d0_34 *)v3->f0x10_64;
    if (v4 != NULL && v4->f0x34_32 == 1) {
        v5 = v1->f0x10_32;
        if ((v5 >> 10) & 1) {
            return ((uint64_t)v4 & 0xffffffffffffff00) | 1;
        }
        if ((int8_t)v5 < 0) {
            return ((uint64_t)v4 & 0xffffffffffffff00) | 5;
        }
    }
    return 0;
}

void sub_142f6d330(uint32_t a1)
{
    struct s_140314900_1 *v1;

    v1 = (struct s_140314900_1 *)sub_141522d20(*(uint32_u *)&g_149e25070, ((void *)(*(uint64_u *)&g_149e25078)), a1);
    if (v1 != NULL) {
        sub_140314900(((struct class_1463a1f60 *)(&g_149e24fe0)), v1, 0, 0, 0);
    }
    return;
}

int32_t sub_142f6d370(uint32_t a1, void *a2)
{
    uint32_t v1, v3;
    struct s_142823ac0_0 *v2;
    struct s_142823070_0 *v4;
    uint32_t local_30;
    uint32_t local_2c;

    local_2c = 0;
    sub_142f6a7c0(&local_30, a1, &local_2c, 0);
    v1 = local_30;
    *(uint32_u *)a2 = v1;
    if (v1 == 0) {
        return 0;
    }
    v2 = (struct s_142823ac0_0 *)sub_145542460();
    if (v2 == NULL) {
        return 0;
    }
    if (sub_142823ac0(v2, v1) != 0) {
        return 1;
    }
    v3 = *(uint32_u *)a2;
    if (sub_142f04fe0(v3) != 0) {
        sub_142828650(v2, v3);
        v4 = (struct s_142823070_0 *)sub_142823ac0(v2, *(uint32_u *)a2);
        if (v4 != NULL) {
            sub_142823070(v4, a1);
            return 1;
        }
        *(uint32_u *)a2 = 0;
    }
    return 0;
}

int32_t sub_142f6d410(void *a1)
{
    uint64_t rbx;
    uint8_t v1;
    uint32_t v2, v3, v4;
    uint8_t local_30[17];

    sub_1406d25e0(((struct s_14016dd30_0 *)(&g_149e25470)), ((struct s_1400155c0_1 *)(local_30)), a1);
    v1 = *(uint8_t *)&local_30[16];
    v2 = (rbx & 0xffffffffffffff00) | v1;
    if (v1 == 1) {
        v3 = *(uint32_u *)&local_30[12];
        v4 = *(uint32_u *)a1;
        *(uint32_u *)((uint64_t)(v3 >> 4) * 80 + *(uint64_u *)local_30 + ((uint64_t)(v3 & 0xf) << 2) + 16) = v4;
        ((void (*)(FD_ANYARGS))sub_142f6d0a0)(1, (uint8_t)v4);
    }
    return v2;
}

int32_t sub_142f6d470(struct s_142f6d470_0 *a1, uint8_t a2, uint8_t a3, uint32_t a4)
{
    uint32_t v1, v2, v6, v7, v8, v9, v14, v15, v16, v18, v20, v21, v22, v23, v24, v27, v29, v30, v31,
        v32, v33, v34, v36, v37, v38, v39, v40, v42, v43, v44, v45, v48, v50, v66, v67, v68, v69, v70,
        v75, v76, v80, v82;
    uint64_t v3, v5, v11, v13, v35, v46, v47, v49, v51, v52, v53, v54, v55, v56, v57, v58, v59, v61, v63,
        v72, v85, v88, v89;
    void *v4, *v10, *v12, *v19, *v25, *v28, *v41, *v60, *v62, *v64, *v65, *v71, *v73, *v77, *v78, *v79,
        *v81, *v83, *v84, *v86, *v87;
    uint8_t v17;
    uint128_t v26, v74;
    uint8_t local_be;
    uint8_t local_bd;
    uint32_t local_bc;
    uint64_t local_b8;
    uint32_t local_b0;
    uint32_t local_ac;
    uint64_t local_a8;
    uint64_t local_a0;
    uint64_t local_98;
    uint64_t local_90;
    uint32_t local_84;
    uint32_t local_80;
    uint32_t local_7c;

    v1 = a1->f0x4_32;
    local_be = a2;
    if (v1 == 0) {
        v2 = 0;
    } else {
        local_bd = a3;
        v3 = (uint64_t)v1 << 2;
        local_7c = a3 != 0 ? (uint32_t)0x4187ab6f : 0x229a6f60;
        v4 = (void *)a1->f0x8_64;
        v5 = 0;
        do {
            sub_142f69490(*(uint32_u *)(((char *)(v4)) + v5), &local_7c);
            v5 = v5 + 4;
        } while (v3 != v5);
        if (local_be != 0) {
            local_80 = 0xed9b520c;
            sub_142f69750(&local_80, a1);
        }
        v6 = *(uint32_u *)&g_149e25498;
        v7 = *(uint32_u *)&g_149e25480;
        *(uint32_u *)&g_149e25498 = v6 + 1;
        v8 = *(uint32_u *)&g_149e25484;
        local_bc = v8 > a4 ? v8 : (v7 >= a4 ? a4 : v7);
        v9 = a1->f0x4_32;
        local_98 = v9;
        if (v9 == 0) {
            local_b8 = 0;
        } else {
            v10 = (void *)a1->f0x8_64;
            v11 = (uint64_t)v9 << 2;
            v12 = (void *)sub_144d9c140(4, v11);
            if (v12 == NULL) {
                __trap("bp");
            }
            local_b8 = (uint64_t)v12;
            memcpy(v12, v10, v11);
        }
        v13 = *(uint32_u *)&g_14a943788;
        local_90 = v6;
        local_a0 = v13;
        v14 = ((v6 >> 16) ^ v6) * 0x85ebca6b;
        v15 = ((v14 >> 13) ^ v14) * 0xc2b2ae35;
        v16 = (v15 >> 16) ^ v15;
        v17 = (uint8_t)v16 & 0x7f;
        local_ac = v16 >> 7;
        local_b0 = ((uint64_t)v16 & 0xffffffffffffff00) | v17;
        v2 = v6;
        for (;;) {
            v18 = *(uint32_u *)&g_149e25488;
            v19 = *(ptr_u *)&g_149e25490;
            if (__builtin_expect(!!(v18 == 0), 0)) {
                v20 = 0;
                v21 = 0;
            } else {
                v22 = v18 - 1;
                v23 = local_ac;
                for (;;) {
                    v24 = v23 & v22;
                    v25 = ((char *)(v19)) + (uint64_t)v24 * 528;
                    v26 = *(uint128_t *)v25;
                    v27 = movemask8x16(v_eq8x16(v26, v_shuffle8x16((uint128_t)v17, (uint128_t)v17, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v27 != 0) {
                        v28 = ((char *)(v25)) + 16;
                        v29 = (uint16_t)v27;
                        do {
                            v30 = ctz32(v29);
                            if (*(uint32_u *)(((char *)(v28)) + (v30 << 5)) != v2) goto continue_142f6d63b;
                            v31 = v18 << 4;
                            v32 = v30 | (v24 << 4);
                            v33 = v32;
                            while (v31 != v33) {
                                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v19)) + (uint64_t)(v33 >> 4) * 528 + (v33 & 0xf)))) break;
                                v34 = v33 + 1;
                                v33 = v34;
                            }
                            v35 = local_b8;
                            if (v35 == 0) goto break_b50;
                            sub_144d9c130(v35);
                            goto break_b50;
                        continue_142f6d63b:
                            v36 = (v29 - 1) & v29;
                            v29 = v36;
                        } while (v29 != 0);
                    }
                    v37 = movemask8x16(v_select8x16(v26, v_neg8x16(v26), v26) & v_ne8x16(v26, 0));
                    if (v37 != 0) break;
                    v23 = v24 + 1;
                }
                v38 = *(uint32_u *)&g_149e2548c;
                if (v38 != v18 * 1392 / 100) {
                    v39 = ctz32(v37);
                    v40 = (v24 << 4) | v39;
                    *(uint8_t *)(((char *)(v25)) + v39) = local_b0;
                    *(uint32_u *)&g_149e2548c = *(uint32_u *)&g_149e2548c + 1;
                    v41 = *(ptr_u *)&g_149e25490;
                    v42 = *(uint32_u *)&g_149e25488 << 4;
                    if (v40 != v42) {
                        v43 = local_bc;
                        v44 = v40;
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v41)) + (uint64_t)(v44 >> 4) * 528 + (v44 & 0xf)))) break;
                            v45 = v44 + 1;
                            if (v42 == v45) {
                                v44 = v42;
                                break;
                            }
                            v44 = v45;
                        }
                    } else {
                        v43 = local_bc;
                        v44 = v40;
                    }
                    v46 = local_be | (uint64_t)((uint32_t)local_bd << 8) | ((uint64_t)((uint32_t)local_a0 + v43) << 32);
                    v47 = local_b8;
                    v48 = local_98;
                    v49 = ((v44 & 0xf) << 5) + ((uint64_t)v41 + (uint64_t)(v44 >> 4) * 528);
                    *(uint32_u *)(v49 + 16) = v2;
                    *(uint32_u *)(v49 + 24) = v48;
                    *(uint32_u *)(v49 + 28) = v48;
                    *(uint64_u *)(v49 + 32) = v47;
                    *(uint64_u *)(v49 + 40) = v46;
                    break;
                }
                v20 = v38;
                v21 = v18;
            }
            v50 = v20 << 1;
            local_a8 = (uint64_t)v19;
            v51 = mulhi_u64((uint64_t)(v50 < 17 ? 16 : v50) * 100 + 86, 0x2f149902f149903) - 1;
            v52 = (v51 >> 1) | v51;
            v53 = (v52 >> 2) | v52;
            v54 = (v53 >> 4) | v53;
            v55 = (v54 >> 8) | v54;
            v56 = ((v55 >> 16) | v55) + 1;
            v57 = (v56 >> 4) * 528;
            v58 = sub_144d9c140(16, v57);
            *(uint64_u *)&g_149e25490 = v58;
            *(uint32_u *)&g_149e25488 = (uint32_t)(v56 >> 4);
            v59 = 0;
            do {
                *(uint64_u *)(v58 + v59) = 0x8080808080808080;
                *(uint64_u *)(((char *)((void *)(v58 + v59))) + 8) = 0x8080808080808080;
                v59 = v59 + 528;
            } while (v57 != v59);
            if (v21 != 0) {
                v60 = (void *)local_a8;
                v61 = (uint64_t)v21 * 528 + (uint64_t)v60;
                do {
                    v62 = ((char *)(v60)) + 16;
                    v63 = 0;
                    do {
                        v64 = ((char *)(v60)) + v63;
                        if (sub_overflow_s8(0, *(uint8_t *)v64)) goto continue_b39;
                        v65 = ((char *)(v62)) + (v63 << 5);
                        v66 = *(uint32_u *)v65;
                        v67 = *(uint32_u *)&g_149e25488 - 1;
                        v68 = ((v66 >> 16) ^ v66) * 0x85ebca6b;
                        v69 = ((v68 >> 13) ^ v68) * 0xc2b2ae35;
                        v70 = (v69 >> 16) ^ v69;
                        v71 = *(ptr_u *)&g_149e25490;
                        v72 = (v70 >> 7) & v67;
                        for (;;) {
                            v73 = ((char *)(v71)) + v72 * 528;
                            v74 = *(uint128_t *)v73;
                            v75 = movemask8x16(v_select8x16(v74, v_neg8x16(v74), v74) & v_ne8x16(v74, 0));
                            if (v75 != 0) break;
                            v72 = ((uint32_t)v72 + 1) & v67;
                        }
                        v76 = ctz32(v75);
                        *(uint8_t *)(((char *)(v73)) + v76) = (uint8_t)v70 & 0x7f;
                        v77 = ((char *)(v73)) + (v76 << 5);
                        *(uint32_u *)(((char *)(v77)) + 16) = *(uint32_u *)v65;
                        v78 = ((char *)(v77)) + 24;
                        *(uint128_u *)v78 = 0;
                        v79 = ((char *)(v65)) + 12;
                        v80 = *(uint32_u *)v79;
                        v81 = ((char *)(v65)) + 8;
                        v82 = *(uint32_u *)v81;
                        if (__builtin_expect(!!(((v82 != 0) | (v80 == 0)) != 1), 1)) {
                            v83 = (void *)sub_144d9c140(4, (uint64_t)v80 << 2);
                            v84 = ((char *)(v77)) + 32;
                            *(ptr_u *)v84 = v83;
                            if (__builtin_expect(!!(v83 == NULL), 0)) {
                                __trap("bp");
                            }
                            *(uint32_u *)v78 = v80;
                            memcpy(v83, ((void *)(*(uint64_u *)(((char *)(v65)) + 16))), (uint64_t)*(uint32_u *)v79 << 2);
                            v85 = *(uint64_u *)v84;
                            *(uint64_u *)v81 = 0;
                            *(uint64_u *)v78 = *(uint64_u *)v81;
                            if (v85 != 0) {
                                sub_144d9c130(v85);
                            }
                        } else {
                            *(uint32_u *)v78 = v82;
                            *(uint32_u *)(((char *)(v77)) + 28) = v80;
                        }
                        v86 = ((char *)(v77)) + 32;
                        *(uint64_u *)v86 = 0;
                        v87 = ((char *)(v65)) + 16;
                        *(uint64_u *)v86 = *(uint64_u *)v87;
                        *(uint64_u *)v87 = 0;
                        *(uint32_u *)v81 = 0;
                        *(uint64_u *)(((char *)(v77)) + 40) = *(uint64_u *)(((char *)(v65)) + 24);
                        *(uint8_t *)v64 = 128;
                        *(uint32_u *)v79 = 0;
                        v88 = *(uint64_u *)v87;
                        if (v88 != 0) {
                            sub_144d9c130(v88);
                        }
                        *(uint32_u *)v81 = 0;
                        *(uint64_u *)v87 = 0;
                    continue_b39:
                        v63 = v63 + 1;
                    } while (v63 != 16);
                    v60 = ((char *)(v60)) + 528;
                } while ((uint64_t)v60 != v61);
            }
            v89 = local_a8;
            v2 = local_90;
            if (v89 != 0) {
                sub_144d9c130(v89);
            }
        }
    break_b50:
        if (*(uint32_u *)&g_149e2548c == 1) {
            local_84 = 0x9cf6db27;
            sub_142f6d410(&local_84);
        }
    }
    return v2;
}
