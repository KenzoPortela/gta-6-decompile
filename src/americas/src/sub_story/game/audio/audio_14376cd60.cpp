#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14376cd60.h"
#include "americas/src/sub_story/game/network/network_140004850.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/audio/audio_14003bf10.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b18d0.h"
#include "americas/src/sub_story/game/renderer/bumpTexture.h"
#include "americas/src/sub_story/game/camera/camera_1400bf270.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f76b0.h"
#include "americas/src/sub_story/game/audio/audio_14011d940.h"
#include "americas/src/sub_story/game/system/system_14011e0a0.h"
#include "americas/src/sub_story/game/physics/physics_1403365c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/physics/physics_1403d63b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403d6a30.h"
#include "americas/src/sub_story/game/task/ai_1403d79d0.h"
#include "americas/src/sub_story/game/vfx/vfx_1405241e0.h"
#include "americas/src/sub_story/game/audio/audio_140661a20.h"
#include "americas/src/sub_story/game/network/network_1406d14e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406feaa0.h"
#include "americas/src/sub_story/game/stats/stats_140be1df0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c81140.h"
#include "americas/src/sub_story/game/network/network_140d571d0.h"
#include "americas/src/sub_story/game/network/network_140e16660.h"
#include "americas/src/sub_story/game/peds/peds_140e44d30.h"
#include "americas/src/sub_story/game/task/ai_140eec470.h"
#include "americas/src/sub_story/game/task/ai_140ef1aa0.h"
#include "americas/src/sub_story/game/renderer/renderer_141013050.h"
#include "americas/src/sub_story/game/scene/scene_141081110.h"
#include "americas/src/sub_story/game/audio/audio_1411cedb0.h"
#include "americas/src/sub_story/game/physics/physics_14123fe00.h"
#include "americas/src/sub_story/game/network/network_1412d3a70.h"
#include "americas/src/sub_story/game/control/control_141399940.h"
#include "americas/src/sub_story/game/stats/stats_1413ca580.h"
#include "americas/src/sub_story/game/audio/audio_1413e08e0.h"
#include "americas/src/sub_story/game/scene/scene_141425680.h"
#include "americas/src/sub_story/game/task/ai_141442b10.h"
#include "americas/src/sub_story/game/audio/audio_14155fa00.h"
#include "americas/src/sub_story/game/scene/scene_141584390.h"
#include "americas/src/sub_story/game/scene/scene_1415844d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1415f4850.h"
#include "americas/src/sub_story/game/weapons/weapons_1416307d0.h"
#include "americas/src/sub_story/game/peds/peds_1416570a0.h"
#include "americas/src/sub_story/game/network/network_1416e0780.h"
#include "americas/src/sub_story/game/renderer/renderer_141717660.h"
#include "americas/src/sub_story/game/renderer/renderer_141774a80.h"
#include "americas/src/sub_story/game/renderer/renderer_141831070.h"
#include "americas/src/sub_story/game/script/script_14183eb70.h"
#include "americas/src/sub_story/game/renderer/renderer_1418ac6d0.h"
#include "americas/src/sub_story/game/network/network_14190f840.h"
#include "americas/src/sub_story/game/renderer/renderer_141966150.h"
#include "americas/src/sub_story/game/vfx/vfx_141984210.h"
#include "americas/src/sub_story/game/streaming/streaming_1419ca0b0.h"
#include "americas/src/sub_story/game/network/network_141a5dbf0.h"
#include "americas/src/sub_story/game/script/script_141b11120.h"
#include "americas/src/sub_story/game/streaming/streaming_141b372a0.h"
#include "americas/src/sub_story/game/peds/peds_141c2f280.h"
#include "americas/src/sub_story/game/physics/physics_141c69ae0.h"
#include "americas/src/sub_story/game/stats/stats_141cb2f90.h"
#include "americas/src/sub_story/game/streaming/streaming_141cc7f80.h"
#include "americas/src/sub_story/game/renderer/renderer_141ce6d60.h"
#include "americas/src/sub_story/game/animation/animation_141d5c7c0.h"
#include "americas/src/sub_story/game/vfx/vfx_141fa85a0.h"
#include "americas/src/sub_story/game/network/network_142055470.h"
#include "americas/src/sub_story/game/network/network_142055680.h"
#include "americas/src/sub_story/game/audio/audio_142055a00.h"
#include "americas/src/sub_story/game/audio/audio_142055af0.h"
#include "americas/src/sub_story/game/renderer/renderer_142055be0.h"
#include "americas/src/sub_story/game/renderer/renderer_142055d10.h"
#include "americas/src/sub_story/game/renderer/renderer_142055e80.h"
#include "americas/src/sub_story/game/renderer/renderer_142055f80.h"
#include "americas/src/sub_story/game/audio/audio_1420560b0.h"
#include "americas/src/sub_story/game/vfx/vfx_14209f7b0.h"
#include "americas/src/sub_story/game/network/network_1420a9190.h"
#include "americas/src/sub_story/game/scene/scene_1420a9550.h"
#include "americas/src/sub_story/game/network/network_1420a9770.h"
#include "americas/src/sub_story/game/network/network_1420a9870.h"
#include "americas/src/sub_story/game/network/network_1420a9cf0.h"
#include "americas/src/sub_story/game/scene/scene_1420a9f00.h"
#include "americas/src/sub_story/game/network/network_1420aa150.h"
#include "americas/src/sub_story/game/network/network_1420aa3a0.h"
#include "americas/src/sub_story/game/scene/scene_1420aa6b0.h"
#include "americas/src/sub_story/game/script/script_1421b68d0.h"
#include "americas/src/sub_story/game/animation/animation_142283280.h"
#include "americas/src/sub_story/game/physics/physics_142676030.h"
#include "americas/src/sub_story/game/renderer/renderer_142753dc0.h"
#include "americas/src/sub_story/game/camera/camera_142760f80.h"
#include "americas/src/sub_story/game/peds/peds_1427a6fc0.h"
#include "americas/src/sub_story/game/camera/camera_142e48c90.h"
#include "americas/src/sub_story/game/weapons/weapons_1432d5020.h"
#include "americas/src/sub_story/game/renderer/renderer_143768250.h"
#include "americas/src/sub_story/game/streaming/streaming_14376a4d0.h"
#include "americas/src/sub_story/game/peds/peds_14376a8e0.h"
#include "americas/src/sub_story/game/peds/peds_14376aa50.h"
#include "americas/src/sub_story/game/peds/peds_14376ac30.h"
#include "americas/src/sub_story/game/peds/peds_14376ae80.h"
#include "americas/src/sub_story/game/peds/peds_14376af60.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14376b560.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14376b9e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14376bbe0.h"
#include "americas/src/sub_story/game/renderer/renderer_14376c010.h"
#include "americas/src/sub_story/game/scene/scene_14376c2b0.h"
#include "americas/src/sub_story/game/vfx/vfx_14376c9f0.h"
#include "americas/src/sub_story/game/camera/camera_144d968d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/system/system_14591efb0.h"

void sub_14376cd60(void *a1, uint64_t a2)
{
    struct s_14376cd60_32 *v1;
    uint32_t v2;
    uint8_t local_c[4];

    v1 = (struct s_14376cd60_32 *)sub_1400bf810(a2, local_c, 0);
    if (v1 == NULL) {
        v2 = 0x3fffff;
    } else {
        v2 = v1->f0x5c_32;
    }
    *(uint32_u *)a1 = v2;
    return;
}

void sub_14376cda0(uint32_t a1, void *a2, uint64_t a3)
{
    struct s_14376cda0_32 *v1;
    uint32_t v2, v4, v6, v7, v10, v12, v13, v14, v16, v17, v19, v21, v24, v25, v26, v28, v30, v31, v34,
        v36, v37, v38, v39, v40;
    void *v3, *v8, *v11, *v23, *v27, *v32, *v35;
    uint128_t v5, v9, v29, v33;
    struct s_14376cda0_33 *v15;
    uint64_t v18, v20;
    uint8_t v22;
    uint8_t local_38[12];

    if (a1 == 0) {
        return;
    }
    v1 = ((struct s_1400f7770_33 *)(*(ptr_u *)&g_14ab73ae8));
    v2 = v1->f0x20_32;
    if (v2 == 0) {
        return;
    }
    v3 = (void *)v1->f0x28_64;
    v4 = v2 - 1;
    v5 = (uint8_t)a1 & 0x7f;
    v6 = a1 >> 7;
    for (;;) {
        v7 = v6 & v4;
        v8 = ((char *)(v3)) + (uint64_t)v7 * 272;
        v9 = *(uint128_t *)v8;
        v10 = movemask8x16(v_eq8x16(v9, v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v10 != 0) {
            v11 = ((char *)(v8)) + 16;
            v12 = (uint16_t)v10;
            do {
                v13 = ctz32(v12);
                if (*(uint32_u *)(((char *)(v11)) + (v13 << 4)) != a1) goto continue_14376ce1c;
                v14 = (v7 << 4) | v13;
                if (v14 == -1) {
                    return;
                }
                v15 = ((struct s_14070c630_33 *)(((char *)(v3)) + (uint64_t)(v14 >> 4) * 272 + ((v13 & 0xf) << 4) + 16));
                for (;;) {
                    *(ptr_u *)local_38 = a2;
                    *(uint32_u *)&local_38[8] = a3;
                    sub_144d968d0(((struct s_140005030_32 *)(((char *)((void *)v15)) + 4)), local_38);
                    if (__builtin_expect(!!((v15->f0x7_8 & 0x40) == 0), 0)) {
                        return;
                    }
                    v16 = v1->f0x30_32;
                    if (v16 == 0) {
                        return;
                    }
                    v17 = v15->f0x0_32;
                    if (v17 == 0) {
                        return;
                    }
                    v18 = v1->f0x38_64;
                    v19 = v16 - 1;
                    v20 = v19 & v17;
                    v21 = *(uint32_u *)(v18 + (v20 << 3));
                    v22 = v21 != 0;
                    if (__builtin_expect(!!(v21 != 0 && v21 != v17), 0)) {
                        v23 = (void *)(v18 + 8);
                        do {
                            v20 = (uint32_t)(((uint64_t)v23 + (v20 << 3) - v18) >> 3) & v19;
                            v24 = *(uint32_u *)(v18 + (v20 << 3));
                            v22 = v24 != 0;
                        } while (v24 != 0 && v24 != v17);
                    }
                    if (v22 == 0) {
                        return;
                    }
                    v25 = v1->f0x20_32;
                    if (v25 == 0) {
                        return;
                    }
                    v26 = *(uint32_u *)(v18 + (v20 << 3) + 4);
                    v27 = (void *)v1->f0x28_64;
                    v28 = v25 - 1;
                    v29 = (uint8_t)v26 & 0x7f;
                    v30 = v26 >> 7;
                    for (;;) {
                        v31 = v30 & v28;
                        v32 = ((char *)(v27)) + (uint64_t)v31 * 272;
                        v33 = *(uint128_t *)v32;
                        v34 = movemask8x16(v_eq8x16(v33, v_shuffle8x16(v29, v29, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v34 != 0) {
                            v35 = ((char *)(v32)) + 16;
                            v36 = (uint16_t)v34;
                            do {
                                v37 = ctz32(v36);
                                if (*(uint32_u *)(((char *)(v35)) + (v37 << 4)) != v26) goto continue_14376cf5c;
                                v38 = (v31 << 4) | v37;
                                if (v38 != -1) goto break_14376cf80;
                                return;
                            continue_14376cf5c:
                                v39 = (v36 - 1) & v36;
                                v36 = v39;
                            } while (v36 != 0);
                        }
                        if (movemask8x16(v_select8x16(v33, v_neg8x16(v33), v33) & v_ne8x16(v33, 0)) != 0) {
                            return;
                        }
                        v30 = v31 + 1;
                    }
                break_14376cf80:
                    v15 = ((struct s_14070c630_33 *)(((char *)(v27)) + (uint64_t)(v38 >> 4) * 272 + ((v37 & 0xf) << 4) + 16));
                    a3 = (uint32_t)a3;
                }
            continue_14376ce1c:
                v40 = (v12 - 1) & v12;
                v12 = v40;
            } while (v12 != 0);
        }
        if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) break;
        v6 = v7 + 1;
    }
    return;
}

void sub_14376cfb0(uint32_t a1)
{
    struct s_1421b9400_0 *v1;
    struct s_1421b9400_0 *v2;
    struct s_1421b9400_0 *v3;
    struct s_1421b9400_0 *v4;
    struct s_1421b9400_0 *v5;
    struct s_1421b9400_0 *v6;
    struct s_1421b9400_0 *v7;
    struct s_1421b9400_0 *v8;
    struct s_1421b9400_0 *v9;
    struct s_1421b9400_0 *v10;
    struct s_14591efb0_0 *v11;
    struct s_1421b9400_0 *v12;
    struct s_1421b9400_0 *v13;
    struct s_1421b9400_0 *v14;
    struct s_1421b9400_0 *v15;
    struct s_1421b9400_0 *v16;
    struct s_1421b9400_0 *v17;
    struct s_14591efb0_0 *v18;
    struct s_1421b9400_0 *v19;
    struct s_14591efb0_0 *v20;
    struct s_1421b9400_0 *v21;
    struct s_1421b9400_0 *v22;
    struct s_1421b9400_0 *v23;
    struct s_1421b9400_0 *v24;
    struct s_1421b9400_0 *v25;
    struct s_1421b9400_0 *v26;
    struct s_1421b9400_0 *v27;
    struct s_1421b9400_0 *v28;
    struct s_1421b9400_0 *v29;
    struct s_1421b9400_0 *v30;
    struct s_1421b9400_0 *v31;
    struct s_1421b9400_0 *v32;
    struct s_1421b9400_0 *v33;
    struct s_1421b9400_0 *v34;
    struct s_1421b9400_0 *v35;
    struct s_1421b9400_0 *v36;
    struct s_1421b9400_0 *v37;
    struct s_1421b9400_0 *v38;
    struct s_1421b9400_0 *v39;
    struct s_1421b9400_0 *v40;
    struct s_1421b9400_0 *v41;
    struct s_1421b9400_0 *v42;
    struct s_1421b9400_0 *v43;
    struct s_1421b9400_0 *v44;
    struct s_1421b9400_0 *v45;
    struct s_1421b9400_0 *v46;
    struct s_1421b9400_0 *v47;
    struct s_1421b9400_0 *v48;
    struct s_1421b9400_0 *v49;
    struct s_1421b9400_0 *v50;
    struct s_1421b9400_0 *v51;
    struct s_1421b9400_0 *v52;
    struct s_1421b9400_0 *v53;
    struct s_1421b9400_0 *v54;
    struct s_1421b9400_0 *v55;
    struct s_1421b9400_0 *v56;
    struct s_1421b9400_0 *v57;
    struct s_1421b9400_0 *v58;
    struct s_1421b9400_0 *v59;
    struct s_1421b9400_0 *v60;
    struct s_14591efb0_0 *v61;
    struct s_14591efb0_0 *v62;
    struct s_14591efb0_0 *v63;
    struct s_14591efb0_0 *v64;
    struct s_14591efb0_0 *v65;
    struct s_14591efb0_0 *v66;
    struct s_14591efb0_0 *v67;
    struct s_14591efb0_0 *v68;
    struct s_14591efb0_0 *v69;
    struct s_14591efb0_0 *v70;
    struct s_14591efb0_0 *v71;
    struct s_14591efb0_0 *v72;
    struct s_14591efb0_0 *v73;
    struct s_14591efb0_0 *v74;
    struct s_14591efb0_0 *v75;
    struct s_14591efb0_0 *v76;
    struct s_14591efb0_0 *v77;
    struct s_14591efb0_0 *v78;
    struct s_14591efb0_0 *v79;
    struct s_14591efb0_0 *v80;
    struct s_14591efb0_0 *v81;
    struct s_14591efb0_0 *v82;
    struct s_14591efb0_0 *v83;
    struct s_14591efb0_0 *v84;
    struct s_14591efb0_0 *v85;
    struct s_14591efb0_0 *v86;
    struct s_14591efb0_0 *v87;
    struct s_14591efb0_0 *v88;
    struct s_14591efb0_0 *v89;
    struct s_14591efb0_0 *v90;
    struct s_14591efb0_0 *v91;
    struct s_14591efb0_0 *v92;
    struct s_14591efb0_0 *v93;
    struct s_14591efb0_0 *v94;
    struct s_14591efb0_0 *v95;
    struct s_14591efb0_0 *v96;
    struct s_14591efb0_0 *v97;
    struct s_14591efb0_0 *v98;
    struct s_14591efb0_0 *v99;
    struct s_14591efb0_0 *v100;
    struct s_14591efb0_0 *v101;
    struct s_14591efb0_0 *v102;
    struct s_14591efb0_0 *v103;
    struct s_14591efb0_0 *v104;
    struct s_14591efb0_0 *v105;
    struct s_14591efb0_0 *v106;
    struct s_14591efb0_0 *v107;
    struct s_14591efb0_0 *v108;
    struct s_14591efb0_0 *v109;
    struct s_14591efb0_0 *v110;
    struct s_14591efb0_0 *v111;
    struct s_14591efb0_0 *v112;
    struct s_1421b9400_0 *v113;
    struct s_1421b9400_0 *v114;

    if (__builtin_expect(!!(a1 != 1), 1)) {
        return;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_1498f14d0));
    if (v1 != NULL) {
        sub_1421b9400(v1);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 56);
    }
    v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_148fdcef0));
    *(uint64_u *)&g_1498f14d0 = 0;
    if (v2 != NULL) {
        sub_1421b9400(v2);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v2, 56);
    }
    v3 = ((struct class_146628a10 *)(*(ptr_u *)&g_1498f14d8));
    *(uint64_u *)&g_148fdcef0 = 0;
    if (v3 != NULL) {
        sub_1421b9400(v3);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v3, 56);
    }
    v4 = ((struct class_146628a10 *)(*(ptr_u *)&g_1498f14e0));
    *(uint64_u *)&g_1498f14d8 = 0;
    if (v4 != NULL) {
        sub_1421b9400(v4);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v4, 56);
    }
    v5 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a9e90e0));
    *(uint64_u *)&g_1498f14e0 = 0;
    if (v5 != NULL) {
        sub_1421b9400(v5);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v5, 56);
    }
    v6 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a4b9c40));
    *(uint64_u *)&g_14a9e90e0 = 0;
    if (v6 != NULL) {
        sub_1421b9400(v6);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v6, 56);
    }
    v7 = ((struct class_146628a10 *)(*(ptr_u *)&g_1492e0458));
    *(uint64_u *)&g_14a4b9c40 = 0;
    if (v7 != NULL) {
        sub_1421b9400(v7);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v7, 56);
    }
    v8 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e8e208));
    *(uint64_u *)&g_1492e0458 = 0;
    if (v8 != NULL) {
        sub_1421b9400(v8);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v8, 56);
    }
    v9 = ((struct class_146628a10 *)(*(ptr_u *)&g_14999b038));
    *(uint64_u *)&g_149e8e208 = 0;
    if (v9 != NULL) {
        sub_1421b9400(v9);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v9, 56);
    }
    v10 = ((struct class_146628a10 *)(*(ptr_u *)&g_14999b1f8));
    *(uint64_u *)&g_14999b038 = 0;
    if (v10 != NULL) {
        sub_1421b9400(v10);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v10, 56);
    }
    v11 = ((struct class_146628a10 *)(*(ptr_u *)&g_14999e500));
    *(uint64_u *)&g_14999b1f8 = 0;
    if (v11 != NULL) {
        sub_14591efb0(v11);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v11, 56);
    }
    v12 = ((struct class_146628a10 *)(*(ptr_u *)&g_149fd66a8));
    *(uint64_u *)&g_14999e500 = 0;
    if (v12 != NULL) {
        sub_1421b9400(v12);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v12, 56);
    }
    v13 = ((struct class_146628a10 *)(*(ptr_u *)&g_14999f020));
    *(uint64_u *)&g_149fd66a8 = 0;
    if (v13 != NULL) {
        sub_1421b9400(v13);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v13, 56);
    }
    v14 = ((struct class_146628a10 *)(*(ptr_u *)&g_148fe1058));
    *(uint64_u *)&g_14999f020 = 0;
    if (v14 != NULL) {
        sub_1421b9400(v14);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v14, 56);
    }
    v15 = ((struct class_146628a10 *)(*(ptr_u *)&g_148fe1060));
    *(uint64_u *)&g_148fe1058 = 0;
    if (v15 != NULL) {
        sub_1421b9400(v15);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v15, 56);
    }
    v16 = ((struct class_146628a10 *)(*(ptr_u *)&g_148fe1068));
    *(uint64_u *)&g_148fe1060 = 0;
    if (v16 != NULL) {
        sub_1421b9400(v16);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v16, 56);
    }
    v17 = ((struct class_146628a10 *)(*(ptr_u *)&g_1492e32d0));
    *(uint64_u *)&g_148fe1068 = 0;
    if (v17 != NULL) {
        sub_1421b9400(v17);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v17, 56);
    }
    v18 = ((struct class_146628a10 *)(*(ptr_u *)&g_14999e888));
    *(uint64_u *)&g_1492e32d0 = 0;
    if (v18 != NULL) {
        sub_14591efb0(v18);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v18, 56);
    }
    v19 = ((struct class_146628a10 *)(*(ptr_u *)&g_14999e9a8));
    *(uint64_u *)&g_14999e888 = 0;
    if (v19 != NULL) {
        sub_1421b9400(v19);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v19, 56);
    }
    v20 = ((struct class_146628a10 *)(*(ptr_u *)&g_14999ebe8));
    *(uint64_u *)&g_14999e9a8 = 0;
    if (v20 != NULL) {
        sub_14591efb0(v20);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v20, 56);
    }
    v21 = ((struct class_146628a10 *)(*(ptr_u *)&g_148fe1070));
    *(uint64_u *)&g_14999ebe8 = 0;
    if (v21 != NULL) {
        sub_1421b9400(v21);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v21, 56);
    }
    v22 = ((struct class_146628a10 *)(*(ptr_u *)&g_14999ad28));
    *(uint64_u *)&g_148fe1070 = 0;
    if (v22 != NULL) {
        sub_1421b9400(v22);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v22, 56);
    }
    v23 = ((struct class_146628a10 *)(*(ptr_u *)&g_148fe0e70));
    *(uint64_u *)&g_14999ad28 = 0;
    if (v23 != NULL) {
        sub_1421b9400(v23);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v23, 56);
    }
    v24 = ((struct class_146628a10 *)(*(ptr_u *)&g_14999ae28));
    *(uint64_u *)&g_148fe0e70 = 0;
    if (v24 != NULL) {
        sub_1421b9400(v24);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v24, 56);
    }
    v25 = ((struct class_146628a10 *)(*(ptr_u *)&g_14999afb8));
    *(uint64_u *)&g_14999ae28 = 0;
    if (v25 != NULL) {
        sub_1421b9400(v25);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v25, 56);
    }
    v26 = ((struct class_146628a10 *)(*(ptr_u *)&g_14999b048));
    *(uint64_u *)&g_14999afb8 = 0;
    if (v26 != NULL) {
        sub_1421b9400(v26);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v26, 56);
    }
    v27 = ((struct class_146628a10 *)(*(ptr_u *)&g_14999b088));
    *(uint64_u *)&g_14999b048 = 0;
    if (v27 != NULL) {
        sub_1421b9400(v27);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v27, 56);
    }
    v28 = ((struct class_146628a10 *)(*(ptr_u *)&g_14999b098));
    *(uint64_u *)&g_14999b088 = 0;
    if (v28 != NULL) {
        sub_1421b9400(v28);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v28, 56);
    }
    v29 = ((struct class_146628a10 *)(*(ptr_u *)&g_148fe0eb0));
    *(uint64_u *)&g_14999b098 = 0;
    if (v29 != NULL) {
        sub_1421b9400(v29);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v29, 56);
    }
    v30 = ((struct class_146628a10 *)(*(ptr_u *)&g_14999e510));
    *(uint64_u *)&g_148fe0eb0 = 0;
    if (v30 != NULL) {
        sub_1421b9400(v30);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v30, 56);
    }
    v31 = ((struct class_146628a10 *)(*(ptr_u *)&g_148fe0ef0));
    *(uint64_u *)&g_14999e510 = 0;
    if (v31 != NULL) {
        sub_1421b9400(v31);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v31, 56);
    }
    v32 = ((struct class_146628a10 *)(*(ptr_u *)&g_148fe0ef8));
    *(uint64_u *)&g_148fe0ef0 = 0;
    if (v32 != NULL) {
        sub_1421b9400(v32);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v32, 56);
    }
    v33 = ((struct class_146628a10 *)(*(ptr_u *)&g_148fe0f38));
    *(uint64_u *)&g_148fe0ef8 = 0;
    if (v33 != NULL) {
        sub_1421b9400(v33);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v33, 56);
    }
    v34 = ((struct class_146628a10 *)(*(ptr_u *)&g_148fe1048));
    *(uint64_u *)&g_148fe0f38 = 0;
    if (v34 != NULL) {
        sub_1421b9400(v34);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v34, 56);
    }
    v35 = ((struct class_146628a10 *)(*(ptr_u *)&g_14999ea28));
    *(uint64_u *)&g_148fe1048 = 0;
    if (v35 != NULL) {
        sub_1421b9400(v35);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v35, 56);
    }
    v36 = ((struct class_146628a10 *)(*(ptr_u *)&g_14999ed70));
    *(uint64_u *)&g_14999ea28 = 0;
    if (v36 != NULL) {
        sub_1421b9400(v36);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v36, 56);
    }
    v37 = ((struct class_146628a10 *)(*(ptr_u *)&g_148fe1040));
    *(uint64_u *)&g_14999ed70 = 0;
    if (v37 != NULL) {
        sub_1421b9400(v37);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v37, 56);
    }
    v38 = ((struct class_146628a10 *)(*(ptr_u *)&g_14999b298));
    *(uint64_u *)&g_148fe1040 = 0;
    if (v38 != NULL) {
        sub_1421b9400(v38);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v38, 56);
    }
    v39 = ((struct class_146628a10 *)(*(ptr_u *)&g_148fe0f78));
    *(uint64_u *)&g_14999b298 = 0;
    if (v39 != NULL) {
        sub_1421b9400(v39);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v39, 56);
    }
    v40 = ((struct class_146628a10 *)(*(ptr_u *)&g_14999e738));
    *(uint64_u *)&g_148fe0f78 = 0;
    if (v40 != NULL) {
        sub_1421b9400(v40);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v40, 56);
    }
    v41 = ((struct class_146628a10 *)(*(ptr_u *)&g_14999e840));
    *(uint64_u *)&g_14999e738 = 0;
    if (v41 != NULL) {
        sub_1421b9400(v41);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v41, 56);
    }
    v42 = ((struct class_146628a10 *)(*(ptr_u *)&g_1492ab4c0));
    *(uint64_u *)&g_14999e840 = 0;
    if (v42 != NULL) {
        sub_1421b9400(v42);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v42, 56);
    }
    v43 = ((struct class_146628a10 *)(*(ptr_u *)&g_148fe0f80));
    *(uint64_u *)&g_1492ab4c0 = 0;
    if (v43 != NULL) {
        sub_1421b9400(v43);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v43, 56);
    }
    v44 = ((struct class_146628a10 *)(*(ptr_u *)&g_14999edc0));
    *(uint64_u *)&g_148fe0f80 = 0;
    if (v44 != NULL) {
        sub_1421b9400(v44);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v44, 56);
    }
    v45 = ((struct class_146628a10 *)(*(ptr_u *)&g_148fe1050));
    *(uint64_u *)&g_14999edc0 = 0;
    if (v45 != NULL) {
        sub_1421b9400(v45);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v45, 56);
    }
    v46 = ((struct class_146628a10 *)(*(ptr_u *)&g_148fe0fc0));
    *(uint64_u *)&g_148fe1050 = 0;
    if (v46 != NULL) {
        sub_1421b9400(v46);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v46, 56);
    }
    v47 = ((struct class_146628a10 *)(*(ptr_u *)&g_148fe1078));
    *(uint64_u *)&g_148fe0fc0 = 0;
    if (v47 != NULL) {
        sub_1421b9400(v47);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v47, 56);
    }
    v48 = ((struct class_146628a10 *)(*(ptr_u *)&g_148fe1080));
    *(uint64_u *)&g_148fe1078 = 0;
    if (v48 != NULL) {
        sub_1421b9400(v48);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v48, 56);
    }
    v49 = ((struct class_146628a10 *)(*(ptr_u *)&g_14999e9e8));
    *(uint64_u *)&g_148fe1080 = 0;
    if (v49 != NULL) {
        sub_1421b9400(v49);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v49, 56);
    }
    v50 = ((struct class_146628a10 *)(*(ptr_u *)&g_14999ee40));
    *(uint64_u *)&g_14999e9e8 = 0;
    if (v50 != NULL) {
        sub_1421b9400(v50);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v50, 56);
    }
    v51 = ((struct class_146628a10 *)(*(ptr_u *)&g_14999ecf0));
    *(uint64_u *)&g_14999ee40 = 0;
    if (v51 != NULL) {
        sub_1421b9400(v51);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v51, 56);
    }
    v52 = ((struct class_146628a10 *)(*(ptr_u *)&g_14999ec70));
    *(uint64_u *)&g_14999ecf0 = 0;
    if (v52 != NULL) {
        sub_1421b9400(v52);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v52, 56);
    }
    v53 = ((struct class_146628a10 *)(*(ptr_u *)&g_148fe1000));
    *(uint64_u *)&g_14999ec70 = 0;
    if (v53 != NULL) {
        sub_1421b9400(v53);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v53, 56);
    }
    v54 = ((struct class_146628a10 *)(*(ptr_u *)&g_14999b2d8));
    *(uint64_u *)&g_148fe1000 = 0;
    if (v54 != NULL) {
        sub_1421b9400(v54);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v54, 56);
    }
    v55 = ((struct class_146628a10 *)(*(ptr_u *)&g_14999eaa8));
    *(uint64_u *)&g_14999b2d8 = 0;
    if (v55 != NULL) {
        sub_1421b9400(v55);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v55, 56);
    }
    v56 = ((struct class_146628a10 *)(*(ptr_u *)&g_14999eb28));
    *(uint64_u *)&g_14999eaa8 = 0;
    if (v56 != NULL) {
        sub_1421b9400(v56);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v56, 56);
    }
    v57 = ((struct class_146628a10 *)(*(ptr_u *)&g_14999b180));
    *(uint64_u *)&g_14999eb28 = 0;
    if (v57 != NULL) {
        sub_1421b9400(v57);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v57, 56);
    }
    v58 = ((struct class_146628a10 *)(*(ptr_u *)&g_14999ae70));
    *(uint64_u *)&g_14999b180 = 0;
    if (v58 != NULL) {
        sub_1421b9400(v58);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v58, 56);
    }
    v59 = ((struct class_146628a10 *)(*(ptr_u *)&g_14999af78));
    *(uint64_u *)&g_14999ae70 = 0;
    if (v59 != NULL) {
        sub_1421b9400(v59);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v59, 56);
    }
    v60 = ((struct class_146628a10 *)(*(ptr_u *)&g_14999e800));
    *(uint64_u *)&g_14999af78 = 0;
    if (v60 != NULL) {
        sub_1421b9400(v60);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v60, 56);
    }
    v61 = ((struct class_146628a10 *)(*(ptr_u *)&g_148fe0d40));
    *(uint64_u *)&g_14999e800 = 0;
    if (__builtin_expect(!!(v61 != NULL), 0)) {
        sub_14591efb0(v61);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v61, 56);
    }
    v62 = ((struct class_146628a10 *)(*(ptr_u *)&g_148fe0d80));
    *(uint64_u *)&g_148fe0d40 = 0;
    if (__builtin_expect(!!(v62 != NULL), 0)) {
        sub_14591efb0(v62);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v62, 56);
    }
    v63 = ((struct class_146628a10 *)(*(ptr_u *)&g_148fe0b68));
    *(uint64_u *)&g_148fe0d80 = 0;
    if (__builtin_expect(!!(v63 != NULL), 0)) {
        sub_14591efb0(v63);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v63, 56);
    }
    v64 = ((struct class_146628a10 *)(*(ptr_u *)&g_148fe0b70));
    *(uint64_u *)&g_148fe0b68 = 0;
    if (__builtin_expect(!!(v64 != NULL), 0)) {
        sub_14591efb0(v64);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v64, 56);
    }
    v65 = ((struct class_146628a10 *)(*(ptr_u *)&g_148fe0bb0));
    *(uint64_u *)&g_148fe0b70 = 0;
    if (__builtin_expect(!!(v65 != NULL), 0)) {
        sub_14591efb0(v65);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v65, 56);
    }
    v66 = ((struct class_146628a10 *)(*(ptr_u *)&g_148fe0bb8));
    *(uint64_u *)&g_148fe0bb0 = 0;
    if (__builtin_expect(!!(v66 != NULL), 0)) {
        sub_14591efb0(v66);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v66, 56);
    }
    v67 = ((struct class_146628a10 *)(*(ptr_u *)&g_148fe0bf8));
    *(uint64_u *)&g_148fe0bb8 = 0;
    if (__builtin_expect(!!(v67 != NULL), 0)) {
        sub_14591efb0(v67);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v67, 56);
    }
    v68 = ((struct class_146628a10 *)(*(ptr_u *)&g_14999ace8));
    *(uint64_u *)&g_148fe0bf8 = 0;
    if (__builtin_expect(!!(v68 != NULL), 0)) {
        sub_14591efb0(v68);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v68, 56);
    }
    v69 = ((struct class_146628a10 *)(*(ptr_u *)&g_14999aca8));
    *(uint64_u *)&g_14999ace8 = 0;
    if (__builtin_expect(!!(v69 != NULL), 0)) {
        sub_14591efb0(v69);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v69, 56);
    }
    v70 = ((struct class_146628a10 *)(*(ptr_u *)&g_14999ad68));
    *(uint64_u *)&g_14999aca8 = 0;
    if (__builtin_expect(!!(v70 != NULL), 0)) {
        sub_14591efb0(v70);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v70, 56);
    }
    v71 = ((struct class_146628a10 *)(*(ptr_u *)&g_14999ada8));
    *(uint64_u *)&g_14999ad68 = 0;
    if (__builtin_expect(!!(v71 != NULL), 0)) {
        sub_14591efb0(v71);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v71, 56);
    }
    v72 = ((struct class_146628a10 *)(*(ptr_u *)&g_14999ade8));
    *(uint64_u *)&g_14999ada8 = 0;
    if (__builtin_expect(!!(v72 != NULL), 0)) {
        sub_14591efb0(v72);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v72, 56);
    }
    v73 = ((struct class_146628a10 *)(*(ptr_u *)&g_14999ae30));
    *(uint64_u *)&g_14999ade8 = 0;
    if (__builtin_expect(!!(v73 != NULL), 0)) {
        sub_14591efb0(v73);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v73, 56);
    }
    v74 = ((struct class_146628a10 *)(*(ptr_u *)&g_14999aff8));
    *(uint64_u *)&g_14999ae30 = 0;
    if (__builtin_expect(!!(v74 != NULL), 0)) {
        sub_14591efb0(v74);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v74, 56);
    }
    v75 = ((struct class_146628a10 *)(*(ptr_u *)&g_14999b040));
    *(uint64_u *)&g_14999aff8 = 0;
    if (__builtin_expect(!!(v75 != NULL), 0)) {
        sub_14591efb0(v75);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v75, 56);
    }
    v76 = ((struct class_146628a10 *)(*(ptr_u *)&g_14999b090));
    *(uint64_u *)&g_14999b040 = 0;
    if (__builtin_expect(!!(v76 != NULL), 0)) {
        sub_14591efb0(v76);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v76, 56);
    }
    v77 = ((struct class_146628a10 *)(*(ptr_u *)&g_14999b100));
    *(uint64_u *)&g_14999b090 = 0;
    if (__builtin_expect(!!(v77 != NULL), 0)) {
        sub_14591efb0(v77);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v77, 56);
    }
    v78 = ((struct class_146628a10 *)(*(ptr_u *)&g_14999b140));
    *(uint64_u *)&g_14999b100 = 0;
    if (__builtin_expect(!!(v78 != NULL), 0)) {
        sub_14591efb0(v78);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v78, 56);
    }
    v79 = ((struct class_146628a10 *)(*(ptr_u *)&g_14999b1b8));
    *(uint64_u *)&g_14999b140 = 0;
    if (__builtin_expect(!!(v79 != NULL), 0)) {
        sub_14591efb0(v79);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v79, 56);
    }
    v80 = ((struct class_146628a10 *)(*(ptr_u *)&g_14999b200));
    *(uint64_u *)&g_14999b1b8 = 0;
    if (__builtin_expect(!!(v80 != NULL), 0)) {
        sub_14591efb0(v80);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v80, 56);
    }
    v81 = ((struct class_146628a10 *)(*(ptr_u *)&g_14999b208));
    *(uint64_u *)&g_14999b200 = 0;
    if (__builtin_expect(!!(v81 != NULL), 0)) {
        sub_14591efb0(v81);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v81, 56);
    }
    v82 = ((struct class_146628a10 *)(*(ptr_u *)&g_14999b258));
    *(uint64_u *)&g_14999b208 = 0;
    if (__builtin_expect(!!(v82 != NULL), 0)) {
        sub_14591efb0(v82);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v82, 56);
    }
    v83 = ((struct class_146628a10 *)(*(ptr_u *)&g_14999b380));
    *(uint64_u *)&g_14999b258 = 0;
    if (__builtin_expect(!!(v83 != NULL), 0)) {
        sub_14591efb0(v83);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v83, 56);
    }
    v84 = ((struct class_146628a10 *)(*(ptr_u *)&g_14999b3c0));
    *(uint64_u *)&g_14999b380 = 0;
    if (__builtin_expect(!!(v84 != NULL), 0)) {
        sub_14591efb0(v84);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v84, 56);
    }
    v85 = ((struct class_146628a10 *)(*(ptr_u *)&g_14999b400));
    *(uint64_u *)&g_14999b3c0 = 0;
    if (__builtin_expect(!!(v85 != NULL), 0)) {
        sub_14591efb0(v85);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v85, 56);
    }
    v86 = ((struct class_146628a10 *)(*(ptr_u *)&g_14999e508));
    *(uint64_u *)&g_14999b400 = 0;
    if (__builtin_expect(!!(v86 != NULL), 0)) {
        sub_14591efb0(v86);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v86, 56);
    }
    v87 = ((struct class_146628a10 *)(*(ptr_u *)&g_14999e518));
    *(uint64_u *)&g_14999e508 = 0;
    if (__builtin_expect(!!(v87 != NULL), 0)) {
        sub_14591efb0(v87);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v87, 56);
    }
    v88 = ((struct class_146628a10 *)(*(ptr_u *)&g_14999e558));
    *(uint64_u *)&g_14999e518 = 0;
    if (__builtin_expect(!!(v88 != NULL), 0)) {
        sub_14591efb0(v88);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v88, 56);
    }
    v89 = ((struct class_146628a10 *)(*(ptr_u *)&g_14999e560));
    *(uint64_u *)&g_14999e558 = 0;
    if (__builtin_expect(!!(v89 != NULL), 0)) {
        sub_14591efb0(v89);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v89, 56);
    }
    v90 = ((struct class_146628a10 *)(*(ptr_u *)&g_14999e6b8));
    *(uint64_u *)&g_14999e560 = 0;
    if (__builtin_expect(!!(v90 != NULL), 0)) {
        sub_14591efb0(v90);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v90, 56);
    }
    v91 = ((struct class_146628a10 *)(*(ptr_u *)&g_14999e6f8));
    *(uint64_u *)&g_14999e6b8 = 0;
    if (__builtin_expect(!!(v91 != NULL), 0)) {
        sub_14591efb0(v91);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v91, 56);
    }
    v92 = ((struct class_146628a10 *)(*(ptr_u *)&g_14999e890));
    *(uint64_u *)&g_14999e6f8 = 0;
    if (__builtin_expect(!!(v92 != NULL), 0)) {
        sub_14591efb0(v92);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v92, 56);
    }
    v93 = ((struct class_146628a10 *)(*(ptr_u *)&g_14999e798));
    *(uint64_u *)&g_14999e890 = 0;
    if (__builtin_expect(!!(v93 != NULL), 0)) {
        sub_14591efb0(v93);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v93, 56);
    }
    v94 = ((struct class_146628a10 *)(*(ptr_u *)&g_14999e848));
    *(uint64_u *)&g_14999e798 = 0;
    if (__builtin_expect(!!(v94 != NULL), 0)) {
        sub_14591efb0(v94);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v94, 56);
    }
    v95 = ((struct class_146628a10 *)(*(ptr_u *)&g_14999e8e8));
    *(uint64_u *)&g_14999e848 = 0;
    if (__builtin_expect(!!(v95 != NULL), 0)) {
        sub_14591efb0(v95);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v95, 56);
    }
    v96 = ((struct class_146628a10 *)(*(ptr_u *)&g_14999e928));
    *(uint64_u *)&g_14999e8e8 = 0;
    if (__builtin_expect(!!(v96 != NULL), 0)) {
        sub_14591efb0(v96);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v96, 56);
    }
    v97 = ((struct class_146628a10 *)(*(ptr_u *)&g_14999e968));
    *(uint64_u *)&g_14999e928 = 0;
    if (__builtin_expect(!!(v97 != NULL), 0)) {
        sub_14591efb0(v97);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v97, 56);
    }
    v98 = ((struct class_146628a10 *)(*(ptr_u *)&g_1499f77f8));
    *(uint64_u *)&g_14999e968 = 0;
    if (__builtin_expect(!!(v98 != NULL), 0)) {
        sub_14591efb0(v98);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v98, 56);
    }
    v99 = ((struct class_146628a10 *)(*(ptr_u *)&g_14999ea68));
    *(uint64_u *)&g_1499f77f8 = 0;
    if (__builtin_expect(!!(v99 != NULL), 0)) {
        sub_14591efb0(v99);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v99, 56);
    }
    v100 = ((struct class_146628a10 *)(*(ptr_u *)&g_14999eba8));
    *(uint64_u *)&g_14999ea68 = 0;
    if (__builtin_expect(!!(v100 != NULL), 0)) {
        sub_14591efb0(v100);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v100, 56);
    }
    v101 = ((struct class_146628a10 *)(*(ptr_u *)&g_14999ebf0));
    *(uint64_u *)&g_14999eba8 = 0;
    if (__builtin_expect(!!(v101 != NULL), 0)) {
        sub_14591efb0(v101);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v101, 56);
    }
    v102 = ((struct class_146628a10 *)(*(ptr_u *)&g_14999ec30));
    *(uint64_u *)&g_14999ebf0 = 0;
    if (__builtin_expect(!!(v102 != NULL), 0)) {
        sub_14591efb0(v102);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v102, 56);
    }
    v103 = ((struct class_146628a10 *)(*(ptr_u *)&g_14999ed78));
    *(uint64_u *)&g_14999ec30 = 0;
    if (__builtin_expect(!!(v103 != NULL), 0)) {
        sub_14591efb0(v103);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v103, 56);
    }
    v104 = ((struct class_146628a10 *)(*(ptr_u *)&g_14999ed80));
    *(uint64_u *)&g_14999ed78 = 0;
    if (__builtin_expect(!!(v104 != NULL), 0)) {
        sub_14591efb0(v104);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v104, 56);
    }
    v105 = ((struct class_146628a10 *)(*(ptr_u *)&g_14999ee00));
    *(uint64_u *)&g_14999ed80 = 0;
    if (v105 != NULL) {
        sub_14591efb0(v105);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v105, 56);
    }
    v106 = ((struct class_146628a10 *)(*(ptr_u *)&g_14999ee98));
    *(uint64_u *)&g_14999ee00 = 0;
    if (v106 != NULL) {
        sub_14591efb0(v106);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v106, 56);
    }
    v107 = ((struct class_146628a10 *)(*(ptr_u *)&g_14999ef00));
    *(uint64_u *)&g_14999ee98 = 0;
    if (v107 != NULL) {
        sub_14591efb0(v107);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v107, 56);
    }
    v108 = ((struct class_146628a10 *)(*(ptr_u *)&g_14999f110));
    *(uint64_u *)&g_14999ef00 = 0;
    if (v108 != NULL) {
        sub_14591efb0(v108);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v108, 56);
    }
    v109 = ((struct class_146628a10 *)(*(ptr_u *)&g_14999ed30));
    *(uint64_u *)&g_14999f110 = 0;
    if (v109 != NULL) {
        sub_14591efb0(v109);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v109, 56);
    }
    v110 = ((struct class_146628a10 *)(*(ptr_u *)&g_14999ecb0));
    *(uint64_u *)&g_14999ed30 = 0;
    if (v110 != NULL) {
        sub_14591efb0(v110);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v110, 56);
    }
    v111 = ((struct class_146628a10 *)(*(ptr_u *)&g_14999eae8));
    *(uint64_u *)&g_14999ecb0 = 0;
    if (v111 != NULL) {
        sub_14591efb0(v111);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v111, 56);
    }
    v112 = ((struct class_146628a10 *)(*(ptr_u *)&g_14999eb68));
    *(uint64_u *)&g_14999eae8 = 0;
    if (v112 != NULL) {
        sub_14591efb0(v112);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v112, 56);
    }
    v113 = ((struct class_146628a10 *)(*(ptr_u *)&g_1492e0488));
    *(uint64_u *)&g_14999eb68 = 0;
    if (v113 != NULL) {
        sub_1421b9400(v113);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v113, 56);
    }
    v114 = ((struct class_146628a10 *)(*(ptr_u *)&g_148fe1088));
    *(uint64_u *)&g_1492e0488 = 0;
    if (v114 != NULL) {
        sub_1421b9400(v114);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v114, 56);
    }
    *(uint64_u *)&g_148fe1088 = 0;
    sub_1426771f0(); return;
}

void sub_14376e560(uint32_t a1)
{
    sub_142283280(a1, *(uint32_u *)&g_14ab5d128); return;
}

uint64_t sub_14376e570(void)
{
    uint64_t v1;

    *(ptr_u *)&g_148fdd128 = (void *)&g_146505270;
    v1 = *(uint64_u *)&g_148fdd160;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint128_u *)&g_148fdd160 = 0;
    *(ptr_u *)&g_148fdd128 = (void *)&g_14658fe50;
    return sub_1403c9020(((struct s_140008d40_0 *)(&g_148fdd140)));
}

struct class_146505270 *class_146505270::deleting_dtor(uint32_t a2)
{
    struct class_146505270 *self = this;
    uint64_t v1;

    self->vt = ((struct class_146505270_vtbl *)((void *)&g_146505270));
    v1 = self->f0x38_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint128_u *)&self->f0x38_64 = 0;
    self->vt = ((struct class_146505270_vtbl *)((void *)&g_14658fe50));
    sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)self)) + 24)));
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(self, 72);
    }
    return self;
}

void *sub_14376e620(uint64_t a1, void *a2, struct s_14376e620_2 *a3)
{
    sub_14376cd60(a2, a3->f0x8_64);
    return a2;
}
