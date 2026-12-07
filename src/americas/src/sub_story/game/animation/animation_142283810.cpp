#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_142283810.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/streaming/streaming_140005570.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/renderer/renderer_140032130.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/renderer/renderer_140057810.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/system/system_14006d070.h"
#include "americas/src/sub_story/game/scene/scene_140070be0.h"
#include "americas/src/sub_story/game/renderer/bumpTexture.h"
#include "americas/src/sub_story/game/camera/camera_1400bf270.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/system/system_1400e8a70.h"
#include "americas/src/sub_story/game/physics/physics_1401044c0.h"
#include "americas/src/sub_story/game/scene/scene_1401292b0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401648f0.h"
#include "americas/src/sub_story/game/audio/audio_1401a32b0.h"
#include "americas/src/sub_story/game/renderer/renderer_14020a340.h"
#include "americas/src/sub_story/game/peds/peds_140238170.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/task/ai_1402eaeb0.h"
#include "americas/src/sub_story/game/scene/scene_14031c540.h"
#include "americas/src/sub_story/game/renderer/renderer_14037c520.h"
#include "americas/src/sub_story/game/peds/peds_1403e3a00.h"
#include "americas/src/sub_story/game/vfx/vfx_1404a94c0.h"
#include "americas/src/sub_story/game/audio/audio_1404f7c50.h"
#include "americas/src/sub_story/game/network/network_1406d25e0.h"
#include "americas/src/sub_story/game/network/network_1406d2750.h"
#include "americas/src/sub_story/game/audio/audio_1407696f0.h"
#include "americas/src/sub_story/game/physics/physics_14086c990.h"
#include "americas/src/sub_story/game/script/script_14087d240.h"
#include "americas/src/sub_story/game/script/script_140c99be0.h"
#include "americas/src/sub_story/game/control/currentTarget.h"
#include "americas/src/sub_story/game/control/control_140d0bf40.h"
#include "americas/src/sub_story/game/task/ai_140d885d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140e04ea0.h"
#include "americas/src/sub_story/game/streaming/streaming_14109e1d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1410c2720.h"
#include "americas/src/sub_story/game/system/system_141425030.h"
#include "americas/src/sub_story/game/network/network_1414d2170.h"
#include "americas/src/sub_story/game/network/network_141b62d60.h"
#include "americas/src/sub_story/game/vfx/vfx_141c72780.h"
#include "americas/src/sub_story/game/streaming/streaming_141c9ae40.h"
#include "americas/src/sub_story/game/animation/animation_141d5cc10.h"
#include "americas/src/sub_story/game/stats/stats_141d74fc0.h"
#include "americas/src/sub_story/game/scene/scene_142272a60.h"
#include "americas/src/sub_story/game/scene/scene_142273160.h"
#include "americas/src/sub_story/game/animation/animation_14227bba0.h"
#include "americas/src/sub_story/game/camera/camera_1422832e0.h"
#include "americas/src/sub_story/game/animation/animation_1422837f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1423d3fb0.h"
#include "americas/src/sub_story/game/script/script_142596810.h"
#include "americas/src/sub_story/game/script/script_142596830.h"
#include "americas/src/sub_story/game/renderer/renderer_142596850.h"
#include "americas/src/sub_story/game/renderer/renderer_14261dc50.h"
#include "americas/src/sub_story/game/physics/physics_142676030.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/script/script_144d9eda0.h"
#include "americas/src/sub_story/game/animation/animation_144d9edb0.h"
#include "americas/src/sub_story/game/renderer/renderer_144da2360.h"
#include "americas/src/sub_story/game/system/system_144e3af50.h"
#include "americas/src/sub_story/game/system/system_144e3ee00.h"
#include "americas/src/sub_story/game/renderer/renderer_144e51210.h"
#include "americas/src/sub_story/game/audio/audio_144f857b0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc00.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc30.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc40.h"
#include "americas/src/sub_story/game/audio/audio_1450c0820.h"
#include "americas/src/sub_story/game/renderer/renderer_1451d0920.h"
#include "americas/src/sub_story/game/system/system_1451fb610.h"
#include "americas/src/sub_story/game/audio/audio_145464e40.h"
#include "americas/src/sub_story/game/scene/scene_145483220.h"
#include "americas/src/sub_story/game/system/system_145565e70.h"
#include "americas/src/sub_story/game/renderer/renderer_145b29530.h"
#include "americas/src/sub_story/game/stats/stats_145b5b4f0.h"

void *sub_142283810(uint64_t a1, uint32_t a2)
{
    uint64_t v1;

    if (a2 > 3) {
        v1 = 16;
    } else {
        v1 = *(uint64_u *)(g_14619bc08 + ((uint64_t)a2 << 3));
    }
    return (void *)(a1 + v1);
}

void *sub_142283830(uint32_t a1, void *a2, uint32_t a3, uint32_t a4)
{
    uint32_t v1, v3, v5, v6, v9, v11, v13, v14, v15, v17, v19, v20, v23, v25, v26, v27, v28, v30, v31,
        v34, v36, v37, v38, v40, v42, v43, v46, v48, v49, v50, v51, v53, v55, v56, v59, v61, v62, v63;
    bool v2, v16, v39, v52;
    uint128_t v4, v8, v18, v22, v29, v33, v41, v45, v54, v58;
    void *v7, *v10, *v21, *v24, *v32, *v35, *v44, *v47, *v57, *v60;
    uint64_t v12;

    if (__builtin_expect(!!(a4 > 3), 0)) {
        if (a1 == 0) {
            v1 = 0xffffffff;
            v2 = v1 == -1;
            return (void *)(v2 ? 0 : (v2 ? 0 : (uint64_t)a2 + (uint64_t)(v1 >> 4) * 1168 + (uint64_t)(v1 & 0xf) * 72 + 16) + 8);
        }
        v3 = a1 - 1;
        v4 = (uint8_t)a3 & 0x7f;
        v5 = a3 >> 7;
        for (;;) {
            v6 = v5 & v3;
            v7 = ((char *)(a2)) + (uint64_t)v6 * 1168;
            v8 = *(uint128_t *)v7;
            v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v9 != 0) {
                v10 = ((char *)(v7)) + 16;
                v11 = (uint16_t)v9;
                do {
                    v12 = ctz32(v11);
                    if (*(uint32_u *)(((char *)(v10)) + v12 * 72) == a3) {
                        v13 = v6;
                        v1 = (uint32_t)v12 | (v13 << 4);
                        v2 = v1 == -1;
                        return (void *)(v2 ? 0 : (v2 ? 0 : (uint64_t)a2 + (uint64_t)(v1 >> 4) * 1168 + (uint64_t)(v1 & 0xf) * 72 + 16) + 8);
                    }
                    v14 = (v11 - 1) & v11;
                    v11 = v14;
                } while (v11 != 0);
            }
            if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) {
                v1 = 0xffffffff;
                break;
            }
            v5 = v6 + 1;
        }
    } else {
        switch ((uint64_t)a4) {
        case 0:
            if (a1 == 0) {
                v15 = 0xffffffff;
                v16 = v15 == -1;
                return (void *)((v16 ? 0 : (v16 ? 0 : (uint64_t)a2 + (uint64_t)(v15 >> 4) * 1168 + (uint64_t)(v15 & 0xf) * 72 + 16) + 8) + 48);
            }
            v17 = a1 - 1;
            v18 = (uint8_t)a3 & 0x7f;
            v19 = a3 >> 7;
            for (;;) {
                v20 = v19 & v17;
                v21 = ((char *)(a2)) + (uint64_t)v20 * 1168;
                v22 = *(uint128_t *)v21;
                v23 = movemask8x16(v_eq8x16(v22, v_shuffle8x16(v18, v18, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v23 != 0) {
                    v24 = ((char *)(v21)) + 16;
                    v25 = (uint16_t)v23;
                    do {
                        v26 = ctz32(v25);
                        if (*(uint32_u *)(((char *)(v24)) + (uint64_t)v26 * 72) == a3) {
                            v15 = v26 | (v20 << 4);
                            v16 = v15 == -1;
                            return (void *)((v16 ? 0 : (v16 ? 0 : (uint64_t)a2 + (uint64_t)(v15 >> 4) * 1168 + (uint64_t)(v15 & 0xf) * 72 + 16) + 8) + 48);
                        }
                        v27 = (v25 - 1) & v25;
                        v25 = v27;
                    } while (v25 != 0);
                }
                if (movemask8x16(v_select8x16(v22, v_neg8x16(v22), v22) & v_ne8x16(v22, 0)) != 0) {
                    v15 = 0xffffffff;
                    break;
                }
                v19 = v20 + 1;
            }
            v16 = v15 == -1;
            return (void *)((v16 ? 0 : (v16 ? 0 : (uint64_t)a2 + (uint64_t)(v15 >> 4) * 1168 + (uint64_t)(v15 & 0xf) * 72 + 16) + 8) + 48);
        case 1:
            if (a1 == 0) {
                v1 = 0xffffffff;
                v2 = v1 == -1;
                return (void *)(v2 ? 0 : (v2 ? 0 : (uint64_t)a2 + (uint64_t)(v1 >> 4) * 1168 + (uint64_t)(v1 & 0xf) * 72 + 16) + 8);
            }
            v28 = a1 - 1;
            v29 = (uint8_t)a3 & 0x7f;
            v30 = a3 >> 7;
            for (;;) {
                v31 = v30 & v28;
                v32 = ((char *)(a2)) + (uint64_t)v31 * 1168;
                v33 = *(uint128_t *)v32;
                v34 = movemask8x16(v_eq8x16(v33, v_shuffle8x16(v29, v29, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v34 != 0) {
                    v35 = ((char *)(v32)) + 16;
                    v36 = (uint16_t)v34;
                    do {
                        v12 = ctz32(v36);
                        if (*(uint32_u *)(((char *)(v35)) + v12 * 72) == a3) {
                            v13 = v31;
                            v1 = (uint32_t)v12 | (v13 << 4);
                            v2 = v1 == -1;
                            return (void *)(v2 ? 0 : (v2 ? 0 : (uint64_t)a2 + (uint64_t)(v1 >> 4) * 1168 + (uint64_t)(v1 & 0xf) * 72 + 16) + 8);
                        }
                        v37 = (v36 - 1) & v36;
                        v36 = v37;
                    } while (v36 != 0);
                }
                if (movemask8x16(v_select8x16(v33, v_neg8x16(v33), v33) & v_ne8x16(v33, 0)) != 0) {
                    v1 = 0xffffffff;
                    break;
                }
                v30 = v31 + 1;
            }
            break;
        case 2:
            if (a1 == 0) {
                v38 = 0xffffffff;
                v39 = v38 == -1;
                return (void *)((v39 ? 0 : (v39 ? 0 : (uint64_t)a2 + (uint64_t)(v38 >> 4) * 1168 + (uint64_t)(v38 & 0xf) * 72 + 16) + 8) + 16);
            }
            v40 = a1 - 1;
            v41 = (uint8_t)a3 & 0x7f;
            v42 = a3 >> 7;
            for (;;) {
                v43 = v42 & v40;
                v44 = ((char *)(a2)) + (uint64_t)v43 * 1168;
                v45 = *(uint128_t *)v44;
                v46 = movemask8x16(v_eq8x16(v45, v_shuffle8x16(v41, v41, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v46 != 0) {
                    v47 = ((char *)(v44)) + 16;
                    v48 = (uint16_t)v46;
                    do {
                        v49 = ctz32(v48);
                        if (__builtin_expect(!!(*(uint32_u *)(((char *)(v47)) + (uint64_t)v49 * 72) == a3), 0)) {
                            v38 = v49 | (v43 << 4);
                            v39 = v38 == -1;
                            return (void *)((v39 ? 0 : (v39 ? 0 : (uint64_t)a2 + (uint64_t)(v38 >> 4) * 1168 + (uint64_t)(v38 & 0xf) * 72 + 16) + 8) + 16);
                        }
                        v50 = (v48 - 1) & v48;
                        v48 = v50;
                    } while (v48 != 0);
                }
                if (movemask8x16(v_select8x16(v45, v_neg8x16(v45), v45) & v_ne8x16(v45, 0)) != 0) {
                    v38 = 0xffffffff;
                    break;
                }
                v42 = v43 + 1;
            }
            v39 = v38 == -1;
            return (void *)((v39 ? 0 : (v39 ? 0 : (uint64_t)a2 + (uint64_t)(v38 >> 4) * 1168 + (uint64_t)(v38 & 0xf) * 72 + 16) + 8) + 16);
        case 3:
            if (a1 == 0) {
                v51 = 0xffffffff;
                v52 = v51 == -1;
                return (void *)((v52 ? 0 : (v52 ? 0 : (uint64_t)a2 + (uint64_t)(v51 >> 4) * 1168 + (uint64_t)(v51 & 0xf) * 72 + 16) + 8) + 32);
            }
            v53 = a1 - 1;
            v54 = (uint8_t)a3 & 0x7f;
            v55 = a3 >> 7;
            for (;;) {
                v56 = v55 & v53;
                v57 = ((char *)(a2)) + (uint64_t)v56 * 1168;
                v58 = *(uint128_t *)v57;
                v59 = movemask8x16(v_eq8x16(v58, v_shuffle8x16(v54, v54, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v59 != 0) {
                    v60 = ((char *)(v57)) + 16;
                    v61 = (uint16_t)v59;
                    do {
                        v62 = ctz32(v61);
                        if (*(uint32_u *)(((char *)(v60)) + (uint64_t)v62 * 72) == a3) {
                            v51 = v62 | (v56 << 4);
                            v52 = v51 == -1;
                            return (void *)((v52 ? 0 : (v52 ? 0 : (uint64_t)a2 + (uint64_t)(v51 >> 4) * 1168 + (uint64_t)(v51 & 0xf) * 72 + 16) + 8) + 32);
                        }
                        v63 = (v61 - 1) & v61;
                        v61 = v63;
                    } while (v61 != 0);
                }
                if (movemask8x16(v_select8x16(v58, v_neg8x16(v58), v58) & v_ne8x16(v58, 0)) != 0) {
                    v51 = 0xffffffff;
                    break;
                }
                v55 = v56 + 1;
            }
            v52 = v51 == -1;
            return (void *)((v52 ? 0 : (v52 ? 0 : (uint64_t)a2 + (uint64_t)(v51 >> 4) * 1168 + (uint64_t)(v51 & 0xf) * 72 + 16) + 8) + 32);
        default:
            __unreachable();
        }
    }
    v2 = v1 == -1;
    return (void *)(v2 ? 0 : (v2 ? 0 : (uint64_t)a2 + (uint64_t)(v1 >> 4) * 1168 + (uint64_t)(v1 & 0xf) * 72 + 16) + 8);
}

void *sub_142283bd0(uint64_t a1, uint32_t a2)
{
    return (void *)((a2 != 3 ? (uint64_t)((uint32_t)(a2 == 2) << 5) + 224 : 288) + a1);
}

void *sub_142283c00(uint64_t a1, uint32_t a2)
{
    return (void *)((a2 != 3 ? (uint64_t)((uint32_t)(a2 == 2) << 5) + 240 : 304) + a1);
}

void sub_142283c30(uint32_t a1)
{
    struct class_14619b640 *v1;
    struct class_14619b640 *v2;
    struct class_14619b520 *v3;
    struct class_14619b520 *v4, *v5;
    struct class_14619b7c0 *v6;
    struct class_14619b7c0 *v7, *v8;
    struct class_14619b820 *v9;
    struct class_14619b820 *v10, *v11;
    struct class_14619b880 *v12;
    struct class_14619b880 *v13, *v14;
    struct class_14619b9a0 *v15;
    struct class_14619b9a0 *v16;
    uint64_t local_10;

    if (__builtin_expect(!!(a1 != 32), 1)) {
        return;
    }
    sub_145b5b4f0(&local_10);
    v1 = ((struct class_14619b640 *)(*(ptr_u *)&g_1485644e0));
    v2 = (struct class_14619b640 *)local_10;
    if (__builtin_expect(!!((void *)v1 == v2), 0)) {
        if (v2 != NULL) {
            v2->vt->vf0(v2, 1);
        }
    } else {
        *(ptr_u *)&g_1485644e0 = v2;
        if (v1 != NULL) {
            v1->vt->vf0(v1, 1);
        }
    }
    v3 = (struct class_14619b520 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(96, 8);
    if (__builtin_expect(!!(v3 != NULL), 0)) {
        ((struct class_14619b520 *)(v3))->ctor();
        v4 = ((struct class_14619b520 *)(*(ptr_u *)&g_1485644e8));
        if ((void *)v4 == v3) {
            v3->vt->vf0(v3, 1);
        } else {
            *(ptr_u *)&g_1485644e8 = v3;
            if (v4 != NULL) {
                v4->vt->vf0(v4, 1);
            }
        }
    } else {
        v5 = ((struct class_14619b520 *)(*(ptr_u *)&g_1485644e8));
        if (v5 != NULL) {
            *(uint64_u *)&g_1485644e8 = 0;
            v5->vt->vf0(v5, 1);
        }
    }
    v6 = (struct class_14619b7c0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(64, 8);
    if (__builtin_expect(!!(v6 == NULL), 0)) {
        v7 = ((struct class_14619b7c0 *)(*(ptr_u *)&g_1485644f0));
        if (v7 != NULL) {
            *(uint64_u *)&g_1485644f0 = 0;
            v7->vt->vf0(v7, 1);
        }
    } else {
        v6->f0x8_64 = 0x100000002;
        *(uint128_u *)(((char *)((void *)v6)) + 16) = 0;
        v6->vt = ((struct class_14619b7c0_vtbl *)((void *)&g_14619b7c0));
        *(v256_u *)(((char *)((void *)v6)) + 32) = v256(0, 0, 0, 0);
        v8 = ((struct class_14619b7c0 *)(*(ptr_u *)&g_1485644f0));
        if ((void *)v8 == v6) {
            ((struct class_14619b7c0 *)(v6))->deleting_dtor(1);
        } else {
            *(ptr_u *)&g_1485644f0 = v6;
            if (v8 != NULL) {
                v8->vt->vf0(v8, 1);
            }
        }
    }
    v9 = (struct class_14619b820 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(64, 8);
    if (v9 == NULL) {
        v10 = ((struct class_14619b820 *)(*(ptr_u *)&g_1485644f8));
        if (v10 != NULL) {
            *(uint64_u *)&g_1485644f8 = 0;
            v10->vt->vf0(v10, 1);
        }
    } else {
        v9->f0x8_64 = 0x200000003;
        *(uint128_u *)(((char *)((void *)v9)) + 16) = 0;
        v9->vt = ((struct class_14619b820_vtbl *)((void *)&g_14619b820));
        *(v256_u *)(((char *)((void *)v9)) + 32) = v256(0, 0, 0, 0);
        v11 = ((struct class_14619b820 *)(*(ptr_u *)&g_1485644f8));
        if ((void *)v11 == v9) {
            ((struct class_14619b820 *)(v9))->deleting_dtor(1);
        } else {
            *(ptr_u *)&g_1485644f8 = v9;
            if (v11 != NULL) {
                v11->vt->vf0(v11, 1);
            }
        }
    }
    v12 = (struct class_14619b880 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(80, 8);
    if (v12 == NULL) {
        v13 = ((struct class_14619b880 *)(*(ptr_u *)&g_148564500));
        if (v13 != NULL) {
            *(uint64_u *)&g_148564500 = 0;
            v13->vt->vf0(v13, 1);
        }
    } else {
        ((struct class_14619b910 *)((struct class_14619b910 *)v12))->ctor();
        v12->vt = ((struct class_14619b880_vtbl *)((void *)&g_14619b880));
        v14 = ((struct class_14619b880 *)(*(ptr_u *)&g_148564500));
        if ((void *)v14 == v12) {
            ((struct class_14619b910 *)((struct class_14619b910 *)v12))->vf0(1);
        } else {
            *(ptr_u *)&g_148564500 = v12;
            if (v14 != NULL) {
                v14->vt->vf0(v14, 1);
            }
        }
    }
    v15 = (struct class_14619b9a0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(128, 8);
    if (v15 == NULL) {
        v16 = ((struct class_14619b9a0 *)(*(ptr_u *)&g_148564508));
        if (v16 == NULL) {
            return;
        }
        *(uint64_u *)&g_148564508 = 0;
    } else {
        ((struct class_14619ba30 *)((struct class_14619ba30 *)v15))->ctor();
        v15->vt = ((struct class_14619b9a0_vtbl *)((void *)&g_14619b9a0));
        *(v256_u *)(((char *)((void *)v15)) + 80) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v15)) + 96) = v256(0, 0, 0, 0);
        v16 = ((struct class_14619b9a0 *)(*(ptr_u *)&g_148564508));
        if ((void *)v16 == v15) {
            ((struct class_14619b9a0 *)(v15))->deleting_dtor(1); return;
        }
        *(ptr_u *)&g_148564508 = v15;
        if (v16 == NULL) {
            return;
        }
    }
    v16->vt->vf0(v16, 1); return;
}

struct class_14619b910 *class_14619b910::ctor()
{
    this->f0x8_64 = 0x200000004;
    *(uint128_u *)(((char *)((void *)this)) + 16) = 0;
    this->vt = ((struct class_14619b910_vtbl *)((void *)&g_14619b910));
    *(v256_u *)(((char *)((void *)this)) + 32) = v256(0, 0, 0, 0);
    this->f0x40_64 = (uint64_t)&g_14aad3da0;
    this->f0x48_16 = 257;
    return this;
}

struct class_14619ba30 *class_14619ba30::ctor()
{
    this->f0x8_64 = 0x100000005;
    *(uint128_u *)(((char *)((void *)this)) + 16) = 0;
    this->vt = ((struct class_14619ba30_vtbl *)((void *)&g_14619ba30));
    this->f0x40_64 = 0;
    *(v256_u *)(((char *)((void *)this)) + 32) = v256(0, 0, 0, 0);
    this->f0x48_16 = 257;
    return this;
}

struct class_14619b9a0 *class_14619b9a0::deleting_dtor(uint32_t a2)
{
    uint64_t v1, v4, v5, v24, v25, v42, v43, v44;
    void *v2, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20, *v21,
        *v22, *v26, *v27, *v28, *v29, *v30, *v31, *v32, *v33, *v34, *v35, *v36, *v37, *v38, *v39, *v40,
        *v41;
    uint32_t v3, v23;

    this->vt = ((struct class_14619b9a0_vtbl *)((void *)&g_14619b9a0));
    sub_14228a730(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 112)));
    v1 = this->f0x78_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x70_32 = 0;
    this->f0x78_64 = 0;
    v2 = (void *)this->f0x68_64;
    v3 = this->f0x60_32;
    if (v3 != 0) {
        v4 = (uint64_t)v3 * 272;
        v5 = 0;
        do {
            v6 = ((char *)(v2)) + v5;
            if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
                *(uint8_t *)v6 = 128;
            }
            v7 = ((char *)(v6)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
            }
            v8 = ((char *)(v6)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
            }
            v9 = ((char *)(v6)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
            }
            v10 = ((char *)(v6)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
            }
            v11 = ((char *)(v6)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
            }
            v12 = ((char *)(v6)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
            }
            v13 = ((char *)(v6)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
            }
            v14 = ((char *)(v6)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
            }
            v15 = ((char *)(v6)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
            }
            v16 = ((char *)(v6)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = ((char *)(v6)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = ((char *)(v6)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = ((char *)(v6)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v20 = ((char *)(v6)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
            }
            v21 = ((char *)(v6)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
                *(uint8_t *)v21 = 128;
            }
            v5 = v5 + 272;
        } while (v4 != v5);
        v2 = (void *)this->f0x68_64;
    }
    this->f0x64_32 = 0;
    if (v2 != NULL) {
        sub_144d9c130(((uint64_t)(v2)));
    }
    this->f0x60_32 = 0;
    this->f0x68_64 = 0;
    v22 = (void *)this->f0x58_64;
    v23 = this->f0x50_32;
    if (v23 != 0) {
        v24 = (uint64_t)v23 * 272;
        v25 = 0;
        do {
            v26 = ((char *)(v22)) + v25;
            if (!sub_overflow_s8(0, *(uint8_t *)v26)) {
                *(uint8_t *)v26 = 128;
            }
            v27 = ((char *)(v26)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v27)) {
                *(uint8_t *)v27 = 128;
            }
            v28 = ((char *)(v26)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v28)) {
                *(uint8_t *)v28 = 128;
            }
            v29 = ((char *)(v26)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v29)) {
                *(uint8_t *)v29 = 128;
            }
            v30 = ((char *)(v26)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v30)) {
                *(uint8_t *)v30 = 128;
            }
            v31 = ((char *)(v26)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v31)) {
                *(uint8_t *)v31 = 128;
            }
            v32 = ((char *)(v26)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v32)) {
                *(uint8_t *)v32 = 128;
            }
            v33 = ((char *)(v26)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v33)) {
                *(uint8_t *)v33 = 128;
            }
            v34 = ((char *)(v26)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v34)) {
                *(uint8_t *)v34 = 128;
            }
            v35 = ((char *)(v26)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v35)) {
                *(uint8_t *)v35 = 128;
            }
            v36 = ((char *)(v26)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v36)) {
                *(uint8_t *)v36 = 128;
            }
            v37 = ((char *)(v26)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v37)) {
                *(uint8_t *)v37 = 128;
            }
            v38 = ((char *)(v26)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v38)) {
                *(uint8_t *)v38 = 128;
            }
            v39 = ((char *)(v26)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v39)) {
                *(uint8_t *)v39 = 128;
            }
            v40 = ((char *)(v26)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v40)) {
                *(uint8_t *)v40 = 128;
            }
            v41 = ((char *)(v26)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v41)) {
                *(uint8_t *)v41 = 128;
            }
            v25 = v25 + 272;
        } while (v24 != v25);
        v22 = (void *)this->f0x58_64;
    }
    this->f0x54_32 = 0;
    if (v22 != NULL) {
        sub_144d9c130(((uint64_t)(v22)));
    }
    this->f0x50_32 = 0;
    this->f0x58_64 = 0;
    this->vt = ((struct class_14619b9a0_vtbl *)((void *)&g_14619ba30));
    sub_14087d240(((struct s_1400598b0_0 *)(((char *)((void *)this)) + 48)));
    v42 = this->f0x38_64;
    if (v42 != 0) {
        sub_144d9c130(v42);
    }
    this->f0x38_64 = 0;
    sub_14228a8c0(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 32)));
    v43 = this->f0x28_64;
    if (v43 != 0) {
        sub_144d9c130(v43);
    }
    this->f0x20_32 = 0;
    this->f0x28_64 = 0;
    this->vt = ((struct class_14619b9a0_vtbl *)((void *)&g_14619b760));
    sub_140005570(((struct s_140005570_0 *)(((char *)((void *)this)) + 16)));
    v44 = this->f0x18_64;
    if (v44 != 0) {
        sub_144d9c130(v44);
    }
    this->f0x18_64 = 0;
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 128);
    }
    return this;
}

void class_14619ba30::vf1(struct s_142286090_2 *a2, struct s_1422842e0_2 *a3)
{
    void *v1;
    uint8_t local_38[16];

    *(uint128_t *)local_38 = 0;
    sub_142287b40(((uint64_t)(local_38)), a2, a3->f0x58_32, a3->f0x81_8);
    v1 = *(ptr_u *)&local_38[8];
    sub_142288540(this, v1, *(uint32_u *)&local_38[4], a2, ((uint64_t)(a3)));
    if (v1 == NULL) {
        return;
    }
    sub_144d9c130(((uint64_t)(v1))); return;
}

void class_14619ba30::vf2(uint64_t a2, struct s_1422842e0_2 *a3)
{
    uint32_t v1;
    uint64_t v2;
    uint8_t local_48[16];
    uint8_t local_38[12];

    *(uint128_t *)local_48 = 0;
    sub_142287b20(((uint64_t)(local_48)), a2, a3->f0x58_32, a3->f0x81_8);
    v1 = *(uint32_u *)&local_48[4];
    sub_142287d90(this->f0x10_32, ((void *)(this->f0x18_64)), ((void *)(a2)), v1);
    v2 = *(uint64_u *)&local_48[8];
    *(uint64_u *)local_38 = v2;
    *(uint32_u *)&local_38[8] = v1;
    sub_142287dc0(((struct class_14619b6d0 *)(this)), local_38, ((void *)(a2)), ((struct s_142287dc0_3 *)(a3)));
    if (v2 == 0) {
        return;
    }
    sub_144d9c130(v2); return;
}

void class_14619ba30::vf3(struct s_140032130_34 *a2, void *a3, uint64_t a4)
{
    sub_142286d50(this, a2, a3, a4); return;
}

void sub_142284400(void *a1)
{
    sub_14087d240(((struct s_1400598b0_0 *)(((char *)(a1)) + 48))); return;
}

int8_t class_14619b9a0::vf9(struct s_142286090_2 *a2, struct s_1422842e0_2 *a3)
{
    void *v1;

    v1 = ((char *)((void *)this)) + 112;
    if (a3->f0x81_8 == 0) {
        return sub_142286090(1, ((uint64_t)(v1)), a2, a3);
    }
    return sub_142286090(a3->f0x58_32, ((uint64_t)(v1)), a2, a3);
}

int32_t class_14619b9a0::vf10(uint64_t a2, struct s_1422842e0_2 *a3)
{
    void *v1;

    v1 = ((char *)((void *)this)) + 112;
    if (a3->f0x81_8 == 0) {
        return sub_1422852a0(1, ((struct s_1400262f0_0 *)(v1)), a2, ((struct s_1422852a0_3 *)(a3)));
    }
    return sub_1422852a0(a3->f0x58_32, ((struct s_1400262f0_0 *)(v1)), a2, ((struct s_1422852a0_3 *)(a3)));
}

uint64_t class_14619b9a0::vf11(void *a2, uint64_t a3, uint8_t a4)
{
    struct class_14619b9a0 *self = this;
    uint32_t v1, v3, v5, v6, v9, v11, v12, v13, v14, v15, v17, v18, v20, v21, v22, v24, v26, v27, v29,
        v30, v33, v35, v36, v37, v38, v39, v41;
    void *v2, *v7, *v10, *v23, *v40;
    uint128_t v4, v8, v28, v32;
    uint64_t v16, v19, v31, v34;
    bool v25;
    struct s_142284470_32 *v42;
    struct s_142284470_33 *v43;
    uint32_t local_64;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint32_t local_48;
    uint32_t local_44;

    if (__builtin_expect(!!(a4 != 0), 1)) {
        v1 = self->f0x60_32;
        if (v1 == 0) {
            v2 = (void *)self->f0x68_64;
        } else {
            v2 = (void *)self->f0x68_64;
            v3 = v1 - 1;
            v4 = (uint8_t)a3 & 0x7f;
            v5 = (uint32_t)a3 >> 7;
            for (;;) {
                v6 = v5 & v3;
                v7 = ((char *)(v2)) + (uint64_t)v6 * 272;
                v8 = *(uint128_t *)v7;
                v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (__builtin_expect(!!(v9 != 0), 0)) {
                    v10 = ((char *)(v7)) + 16;
                    v11 = (uint16_t)v9;
                    do {
                        v12 = ctz32(v11);
                        if (*(uint64_u *)(((char *)(v10)) + (v12 << 4)) != a3) goto continue_1422844f7;
                        v13 = v12 | (v6 << 4);
                        if (v13 == -1) goto break_b10;
                        v14 = v1 << 4;
                        if (__builtin_expect(!!(v13 == v14), 1)) {
                            v15 = v13;
                            v16 = v13;
                            goto L_b12;
                        }
                        v15 = v13;
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v15 >> 4) * 272 + (v15 & 0xf)))) {
                                v16 = v14;
                                goto L_b12;
                            }
                            v17 = v15 + 1;
                            if (v14 == v17) {
                                v16 = v14;
                                goto L_b11;
                            }
                            v15 = v17;
                        }
                    continue_1422844f7:
                        v18 = (v11 - 1) & v11;
                        v11 = v18;
                    } while (v11 != 0);
                }
                if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) break;
                v5 = v6 + 1;
            }
        }
    break_b10:
        v16 = v1 << 4;
    L_b11:
        v15 = v16;
    L_b12:
        v19 = (uint64_t)(v15 >> 4) * 272 + (uint8_t)(v15 << 4);
        if (v19 != (uint64_t)(v1 & 0xfffffff) * 272) {
            v20 = self->f0x20_32;
            v21 = *(uint32_u *)(((char *)(v2)) + (v19 + 16) + 8);
            if (v20 == 0) {
                v22 = v21;
            } else {
                v23 = (void *)self->f0x28_64;
                local_50 = (uint64_t)a2;
                local_64 = v21;
                local_58 = (uint64_t)self;
                v24 = v21 & 0xfffffff;
                v25 = v24 != 0xfffffff;
                v26 = v25 ? v24 : 0xffffffff;
                v27 = v20 - 1;
                local_60 = (uint64_t)v23;
                v28 = (uint8_t)v26 & 0x7f;
                v29 = v26 >> 7;
                for (;;) {
                    v30 = v29 & v27;
                    v31 = (uint64_t)v30 * 528;
                    v32 = *(uint128_t *)(((char *)(v23)) + v31);
                    v33 = movemask8x16(v_eq8x16(v32, v_shuffle8x16(v28, v28, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v33 != 0) {
                        v34 = v31 + local_60 + 16;
                        v35 = (uint16_t)v33;
                        do {
                            v36 = ctz32(v35);
                            v37 = *(uint32_u *)(v34 + (v36 << 5)) & 0xfffffff;
                            if ((uint8_t)(v37 != 0xfffffff ? (uint32_t)((v24 == v37) & v25) : (uint32_t)(v24 == 0xfffffff)) != 0) {
                                a2 = (void *)local_50;
                                self = (struct class_14619b9a0 *)local_58;
                                v22 = local_64;
                                if ((v36 | (v30 << 4)) == -1) goto break_b25;
                                v38 = v24;
                                goto L_b32;
                            }
                            v39 = (v35 - 1) & v35;
                            v35 = v39;
                        } while (v35 != 0);
                    }
                    if (movemask8x16(v_select8x16(v32, v_neg8x16(v32), v32) & v_ne8x16(v32, 0)) != 0) {
                        self = (struct class_14619b9a0 *)local_58;
                        v22 = local_64;
                        a2 = (void *)local_50;
                        break;
                    }
                    v29 = v30 + 1;
                    v23 = (void *)local_60;
                }
            }
        break_b25:
            v40 = ((char *)((void *)self)) + 96;
            while ((uint32_t)v16 != v15) {
                if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v15 >> 4) * 272 + (v15 & 0xf)))), 0)) {
                    v16 = v15;
                    goto L_b31;
                }
                v41 = v15 + 1;
                v15 = v41;
            }
        L_b31:
            sub_141b63ba0(((struct s_140005570_0 *)(v40)), v16);
            v38 = v22 & 0xfffffff;
        L_b32:
            if (v38 != 0xfffffff) goto L_b36;
        }
    }
    local_44 = 0x3fffff;
    v42 = (struct s_142284470_32 *)sub_1400bf810(a3, &local_44, 0);
    if (__builtin_expect(!!(v42 == NULL || (v42->f0x84_8 & 3) == 0), 1)) {
        *(uint32_u *)a2 = 0x3fffff;
        return (uint64_t)a2;
    }
    sub_145565e70(v42, &local_48);
    v22 = local_48;
L_b36:
    if ((~v22 & 0xfffffff) != 0) {
        v43 = (struct s_142284470_33 *)sub_144da2430(((void *)(*(uint64_u *)&g_14abcd200)), *(uint16_u *)&g_14abcd208, v22);
        self->f0x40_64 = (uint64_t)v43;
        sub_144da2470(v43->f0x8_32, v43->f0xc_32, a2, v22);
        return (uint64_t)a2;
    }
    *(uint32_u *)a2 = 0x3fffff;
    return (uint64_t)a2;
}

int32_t class_14619b9a0__vf12(uint64_t a1, uint32_t a2, uint64_t a3, struct s_1422847a0_3 *a4)
{
    struct s_1422847a0_32 *v1;
    uint64_t v2;
    uint32_t v3;
    uint8_t local_30[4];
    uint32_t local_2c;

    local_2c = 0x3fffff;
    v1 = (struct s_1422847a0_32 *)sub_1400bf810(a3, &local_2c, 0);
    sub_144d9edb0(*(uint32_u *)(*(uint64_u *)(*(uint64_u *)&g_14abcd210 + ((uint64_t)*(uint32_u *)&g_14ab5d128 << 3)) + 8), local_30, local_2c);
    v2 = sub_144da2360(local_30);
    if (((uint8_t)sub_144e51f40(a2) & (uint8_t)v2) != 1) {
        v3 = 0;
    } else if (v1->f0x83_8 != 255 || (v1->f0x84_8 & 7) != 3) {
        v3 = 1;
    } else {
        sub_142677090(v1);
        a4->f0xd_8 = 0;
        v3 = 0;
    }
    return v3;
}

int8_t class_14619b9a0__vf13(uint64_t a1, uint32_t a2)
{
    uint32_t v1, v2, v3, v4, v5;

    v1 = a2 & 0xfffffff;
    if (__builtin_expect(!!(v1 == 0xfffffff), 1)) {
        return 0;
    }
    v2 = *(uint32_u *)&g_148420988;
    v3 = v1 - v2;
    if (__builtin_expect(!!(v1 < v2 || v3 >= *(uint32_u *)&g_148420990), 0)) {
        v4 = *(uint32_u *)&g_1484208c8;
        v5 = v1 - v4;
        if (__builtin_expect(!!(v1 < v4 || v5 >= *(uint32_u *)&g_1484208d0), 0)) {
            return 0;
        }
    }
    return 1;
}

void *sub_142284880(struct s_142284880_0 *a1, void *a2, uint32_t a3)
{
    sub_144d9edb0(*(uint32_u *)(a1->f0x40_64 + 8), a2, a3);
    return a2;
}

void class_14619b9a0::vf15(uint64_t a2, uint32_t a3, uint8_t a4)
{
    uint64_t v1, v26, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v51, v58, v83, v95, v97, v98,
        v99, v100, v101, v102, v103, v104, v105, v106, v109, v115;
    uint32_t v2, v4, v6, v9, v10, v11, v12, v13, v16, v18, v19, v20, v21, v22, v23, v24, v25, v27, v28,
        v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v55, v56, v57, v61, v62, v63, v65, v67, v68,
        v69, v70, v71, v74, v76, v77, v78, v79, v80, v81, v82, v84, v85, v86, v87, v88, v89, v90, v91,
        v92, v93, v94, v96, v113, v114, v118, v119;
    bool v3;
    uint8_t v5, v7, v64;
    void *v8, *v14, *v17, *v49, *v50, *v52, *v53, *v54, *v59, *v66, *v72, *v75, *v107, *v108, *v110, *v111,
        *v112, *v116;
    uint128_t v15, v60, v73, v117;
    uint8_t local_91;

    if (a4 == 0) {
        return;
    }
    v1 = sub_1400bf810(a2, 0, 0);
    v2 = a3 & 0xfffffff;
    v3 = v2 == 0xfffffff;
    v4 = v3 ? 0xffffffff : v2;
    v5 = v2 != 0xfffffff;
    local_91 = v5;
    v6 = v4 >> 7;
    v7 = (uint8_t)v4 & 0x7f;
    for (;;) {
        v8 = (void *)this->f0x58_64;
        v9 = this->f0x50_32;
        if (v9 == 0) {
            v10 = 0;
            v11 = 0;
        } else {
            v12 = v9 - 1;
            v13 = v6 & v12;
            for (;;) {
                v14 = ((char *)(v8)) + (uint64_t)v13 * 272;
                v15 = *(uint128_t *)v14;
                v16 = movemask8x16(v_eq8x16(v15, v_shuffle8x16((uint128_t)v7, (uint128_t)v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v16 != 0) {
                    v17 = ((char *)(v14)) + 16;
                    v18 = (uint16_t)v16;
                    do {
                        v19 = ctz32(v18);
                        v20 = *(uint32_u *)(((char *)(v17)) + (v19 << 4)) & 0xfffffff;
                        if ((uint8_t)(v20 != 0xfffffff ? (uint32_t)((v2 == v20) & v5) : (uint32_t)v3) != 1) goto continue_1422849c1;
                        v22 = v19 | (v13 << 4);
                        v21 = v9 << 4;
                        if (v22 != v21) {
                            v23 = v22;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v8)) + (uint64_t)(v23 >> 4) * 272 + (v23 & 0xf)))) {
                                    v24 = v23;
                                    goto L_b32;
                                }
                                v25 = v23 + 1;
                                v23 = v25;
                            } while (v21 != v23);
                            v24 = v21;
                        } else {
                            v24 = v21;
                        }
                    L_b32:
                        v26 = v24 >> 4;
                        v27 = v24 & 0xf;
                        goto break_b33;
                    continue_1422849c1:
                        v28 = (v18 - 1) & v18;
                        v18 = v28;
                    } while (v18 != 0);
                }
                v29 = movemask8x16(v_select8x16(v15, v_neg8x16(v15), v15) & v_ne8x16(v15, 0));
                if (v29 != 0) break;
                v13 = (v13 + 1) & v12;
            }
            v30 = this->f0x54_32;
            if (__builtin_expect(!!(v30 != v9 * 1392 / 100), 0)) {
                v31 = ctz32(v29);
                *(uint8_t *)(((char *)(v14)) + v31) = v7;
                this->f0x54_32 = this->f0x54_32 + 1;
                v8 = (void *)this->f0x58_64;
                v32 = (v13 << 4) | v31;
                v33 = this->f0x50_32 << 4;
                if (v32 != v33) {
                    v34 = a3;
                    v35 = v32;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v8)) + (uint64_t)(v35 >> 4) * 272 + (v35 & 0xf)))) break;
                        v36 = v35 + 1;
                        if (__builtin_expect(!!(v33 == v36), 1)) {
                            v35 = v33;
                            break;
                        }
                        v35 = v36;
                    }
                } else {
                    v35 = v32;
                    v34 = a3;
                }
                v37 = v35 & 0xf;
                v26 = v35 >> 4;
                *(uint32_u *)(((char *)(v8)) + v26 * 272 + (v37 << 4) + 16) = v34;
                v27 = v37;
                break;
            }
            v10 = v30;
            v11 = v9;
        }
        v38 = v10 << 1;
        v39 = mulhi_u64((uint64_t)(v38 < 17 ? 16 : v38) * 100 + 86, 0x2f149902f149903) - 1;
        v40 = (v39 >> 1) | v39;
        v41 = (v40 >> 2) | v40;
        v42 = (v41 >> 4) | v41;
        v43 = (v42 >> 8) | v42;
        v44 = ((v43 >> 16) | v43) + 1;
        v45 = (v44 >> 4) * 272;
        v46 = sub_144d9c140(16, v45);
        this->f0x58_64 = v46;
        this->f0x50_32 = (uint32_t)(v44 >> 4);
        v47 = 0;
        do {
            *(uint64_u *)(v46 + v47) = 0x8080808080808080;
            *(uint64_u *)(((char *)((void *)(v46 + v47))) + 8) = 0x8080808080808080;
            v47 = v47 + 272;
        } while (v45 != v47);
        if (v11 != 0) {
            v48 = (uint64_t)v11 * 272 + (uint64_t)v8;
            v49 = v8;
            do {
                v50 = ((char *)(v49)) + 16;
                v51 = 0;
                do {
                    v52 = ((char *)(v49)) + v51;
                    if (sub_overflow_s8(0, *(uint8_t *)v52)) goto continue_b21;
                    v53 = (void *)this->f0x58_64;
                    v54 = ((char *)(v50)) + (v51 << 4);
                    v55 = *(uint32_u *)v54 & 0xfffffff;
                    v56 = v55 == 0xfffffff ? 0xffffffff : v55;
                    v57 = this->f0x50_32 - 1;
                    v58 = (v56 >> 7) & v57;
                    for (;;) {
                        v59 = ((char *)(v53)) + v58 * 272;
                        v60 = *(uint128_t *)v59;
                        v61 = movemask8x16(v_select8x16(v60, v_neg8x16(v60), v60) & v_ne8x16(v60, 0));
                        if (v61 != 0) break;
                        v58 = ((uint32_t)v58 + 1) & v57;
                    }
                    v62 = ctz32(v61);
                    *(uint8_t *)(((char *)(v59)) + v62) = (uint8_t)v56 & 0x7f;
                    *(uint128_u *)(((char *)(v59)) + (v62 << 4) + 16) = *(uint128_u *)v54;
                    *(uint8_t *)v52 = 128;
                continue_b21:
                    v51 = v51 + 1;
                } while (v51 != 16);
                v49 = ((char *)(v49)) + 272;
            } while ((uint64_t)v49 != v48);
        }
        if (v8 != NULL) {
            sub_144d9c130(((uint64_t)(v8)));
        }
    }
break_b33:
    *(uint64_u *)(((char *)(v8)) + v26 * 272 + (v27 << 4) + 24) = v1;
    v63 = (uint32_t)a2 >> 7;
    v64 = (uint8_t)a2 & 0x7f;
    for (;;) {
        v65 = this->f0x60_32;
        v66 = (void *)this->f0x68_64;
        if (v65 == 0) {
            v67 = 0;
            v68 = 0;
        } else {
            v69 = v65 - 1;
            v70 = v63;
            for (;;) {
                v71 = v70 & v69;
                v72 = ((char *)(v66)) + (uint64_t)v71 * 272;
                v73 = *(uint128_t *)v72;
                v74 = movemask8x16(v_eq8x16(v73, v_shuffle8x16((uint128_t)v64, (uint128_t)v64, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (__builtin_expect(!!(v74 != 0), 0)) {
                    v75 = ((char *)(v72)) + 16;
                    v76 = (uint16_t)v74;
                    do {
                        v77 = ctz32(v76);
                        if (*(uint64_u *)(((char *)(v75)) + (v77 << 4)) != a2) goto continue_142284c51;
                        v78 = v65 << 4;
                        v79 = v77 | (v71 << 4);
                        if (v79 != v78) {
                            v80 = a3;
                            v81 = v79;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v66)) + (uint64_t)(v81 >> 4) * 272 + (v81 & 0xf)))) {
                                    v82 = v81;
                                    v83 = v82 >> 4;
                                    v84 = v82 & 0xf;
                                    *(uint32_u *)(((char *)(v66)) + v83 * 272 + (v84 << 4) + 24) = v80;
                                    return;
                                }
                                v85 = v81 + 1;
                                v81 = v85;
                            } while (v78 != v81);
                            v82 = v78;
                        } else {
                            v82 = v78;
                            v80 = a3;
                        }
                        v83 = v82 >> 4;
                        v84 = v82 & 0xf;
                        *(uint32_u *)(((char *)(v66)) + v83 * 272 + (v84 << 4) + 24) = v80;
                        return;
                    continue_142284c51:
                        v86 = (v76 - 1) & v76;
                        v76 = v86;
                    } while (v76 != 0);
                }
                v87 = movemask8x16(v_select8x16(v73, v_neg8x16(v73), v73) & v_ne8x16(v73, 0));
                if (v87 != 0) break;
                v70 = v71 + 1;
            }
            v88 = this->f0x64_32;
            if (v88 != v65 * 1392 / 100) {
                v89 = ctz32(v87);
                *(uint8_t *)(((char *)(v72)) + v89) = v64;
                this->f0x64_32 = this->f0x64_32 + 1;
                v66 = (void *)this->f0x68_64;
                v90 = (v71 << 4) | v89;
                v91 = this->f0x60_32 << 4;
                if (v90 != v91) {
                    v80 = a3;
                    v92 = v90;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v66)) + (uint64_t)(v92 >> 4) * 272 + (v92 & 0xf)))) break;
                        v93 = v92 + 1;
                        if (v91 == v93) {
                            v92 = v91;
                            break;
                        }
                        v92 = v93;
                    }
                } else {
                    v92 = v90;
                    v80 = a3;
                }
                v94 = v92 & 0xf;
                v83 = v92 >> 4;
                v95 = (v94 << 4) + (v83 * 272 + (uint64_t)v66);
                *(uint64_u *)(v95 + 16) = a2;
                *(uint32_u *)(v95 + 24) = 0xfffffff;
                v84 = v94;
                break;
            }
            v67 = v88;
            v68 = v65;
        }
        v96 = v67 << 1;
        v97 = mulhi_u64((uint64_t)(v96 < 17 ? 16 : v96) * 100 + 86, 0x2f149902f149903) - 1;
        v98 = (v97 >> 1) | v97;
        v99 = (v98 >> 2) | v98;
        v100 = (v99 >> 4) | v99;
        v101 = (v100 >> 8) | v100;
        v102 = ((v101 >> 16) | v101) + 1;
        v103 = (v102 >> 4) * 272;
        v104 = sub_144d9c140(16, v103);
        this->f0x68_64 = v104;
        this->f0x60_32 = (uint32_t)(v102 >> 4);
        v105 = 0;
        do {
            *(uint64_u *)(v104 + v105) = 0x8080808080808080;
            *(uint64_u *)(((char *)((void *)(v104 + v105))) + 8) = 0x8080808080808080;
            v105 = v105 + 272;
        } while (v103 != v105);
        if (v68 != 0) {
            v106 = (uint64_t)v68 * 272 + (uint64_t)v66;
            v107 = v66;
            do {
                v108 = ((char *)(v107)) + 16;
                v109 = 0;
                do {
                    v110 = ((char *)(v107)) + v109;
                    if (sub_overflow_s8(0, *(uint8_t *)v110)) goto continue_b53;
                    v111 = (void *)this->f0x68_64;
                    v112 = ((char *)(v108)) + (v109 << 4);
                    v113 = *(uint64_u *)v112;
                    v114 = this->f0x60_32 - 1;
                    v115 = (v113 >> 7) & v114;
                    for (;;) {
                        v116 = ((char *)(v111)) + v115 * 272;
                        v117 = *(uint128_t *)v116;
                        v118 = movemask8x16(v_select8x16(v117, v_neg8x16(v117), v117) & v_ne8x16(v117, 0));
                        if (v118 != 0) break;
                        v115 = ((uint32_t)v115 + 1) & v114;
                    }
                    v119 = ctz32(v118);
                    *(uint8_t *)(((char *)(v116)) + v119) = (uint8_t)v113 & 0x7f;
                    *(uint128_u *)(((char *)(v116)) + (v119 << 4) + 16) = *(uint128_u *)v112;
                    *(uint8_t *)v110 = 128;
                continue_b53:
                    v109 = v109 + 1;
                } while (v109 != 16);
                v107 = ((char *)(v107)) + 272;
            } while ((uint64_t)v107 != v106);
        }
        if (v66 != NULL) {
            sub_144d9c130(((uint64_t)(v66)));
        }
    }
    *(uint32_u *)(((char *)(v66)) + v83 * 272 + (v84 << 4) + 24) = v80;
    return;
}

void class_14619b9a0::vf16(uint64_t a2, uint32_t a3, uint8_t a4)
{
    uint32_t v1, v2, v4, v6, v8, v9, v12, v14, v15, v16, v17, v18, v19, v20, v26, v27, v28, v31, v32,
        v37, v38, v40, v41, v42, v44, v46, v47, v50, v52, v53, v54, v55;
    void *v3, *v10, *v13, *v24, *v29, *v35, *v43, *v48, *v51;
    bool v5;
    uint128_t v7, v11, v25, v36, v45, v49;
    uint64_t v21, v22, v23, v30, v33, v34, v39;

    if (a4 == 0) {
        return;
    }
    v1 = this->f0x50_32;
    if (__builtin_expect(!!(v1 != 0), 1)) {
        v2 = a3 & 0xfffffff;
        v3 = (void *)this->f0x58_64;
        v4 = v1 - 1;
        v5 = v2 != 0xfffffff;
        v6 = v5 ? v2 : 0xffffffff;
        v7 = (uint8_t)v6 & 0x7f;
        v8 = v6 >> 7;
        for (;;) {
            v9 = v8 & v4;
            v10 = ((char *)(v3)) + (uint64_t)v9 * 272;
            v11 = *(uint128_t *)v10;
            v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v12 != 0) {
                v13 = ((char *)(v10)) + 16;
                v14 = (uint16_t)v12;
                do {
                    v15 = ctz32(v14);
                    v16 = *(uint32_u *)(((char *)(v13)) + (v15 << 4)) & 0xfffffff;
                    if ((uint8_t)(v16 != 0xfffffff ? (uint32_t)((v2 == v16) & v5) : (uint32_t)(v2 == 0xfffffff)) == 0) goto continue_14228502f;
                    v17 = (v9 << 4) | v15;
                    if (v17 == -1) goto break_b25;
                    v18 = v17 >> 4;
                    v19 = v18;
                    v20 = v15 & 0xf;
                    v21 = v1;
                    for (;;) {
                        v22 = v18;
                        v23 = v22 * 272;
                        v24 = ((char *)(v3)) + v23;
                        v25 = *(uint128_t *)v24;
                        v26 = movemask8x16(v_select8x16(v25, v_neg8x16(v25), v25) & v_ne8x16(v25, 0));
                        v27 = v26 == 0 ? 16 : ctz32(v26);
                        if (v18 != v19) {
                            if (v27 == 0) break;
                            v28 = v21 - 1;
                            v29 = ((char *)(v24)) + 16;
                            v30 = 0;
                            while ((v31 = *(uint32_u *)v29 & 0xfffffff, v32 = (v31 == 0xfffffff ? 0x1ffffff : v31 >> 7) & v28, v19 - v32 + (v19 < v32 ? (uint32_t)v21 : 0) > (v18 < v32 ? (uint32_t)v21 : 0) + (v18 - v32))) {
                                v30 = v30 + 1;
                                if (__builtin_expect(!!(v27 == v30), 0)) {
                                    v33 = v27;
                                    goto L_b22;
                                }
                                v29 = ((char *)(v29)) + 16;
                            }
                            v34 = v20;
                            v35 = ((char *)(v3)) + (uint64_t)v19 * 272;
                            *(uint8_t *)(((char *)(v35)) + v34) = *(uint8_t *)(((char *)(v24)) + v30);
                            *(uint128_u *)(((char *)(v35)) + (v34 << 4) + 16) = *(uint128_u *)v29;
                            v3 = (void *)this->f0x58_64;
                            v24 = ((char *)(v3)) + v23;
                            v36 = *(uint128_t *)v24;
                            v37 = movemask8x16(v_select8x16(v36, v_neg8x16(v36), v36) & v_ne8x16(v36, 0));
                            v33 = v37 == 0 ? 16 : ctz32(v37);
                        } else {
                            v33 = v27;
                            v30 = v20;
                        }
                        v38 = v33 - 1;
                        if (v38 != (uint32_t)v30) {
                            v39 = (uint32_t)v30;
                            *(uint8_t *)(((char *)(v24)) + v39) = *(uint8_t *)(((char *)(v24)) + v38);
                            *(uint128_u *)(((char *)(v24)) + (v39 << 4) + 16) = *(uint128_u *)(((char *)(v24)) + ((uint64_t)v38 << 4) + 16);
                            v3 = (void *)this->f0x58_64;
                            v19 = v22;
                            v20 = v38;
                        } else {
                            v19 = v22;
                            v20 = v30;
                        }
                    L_b22:
                        if ((uint32_t)v33 != 16) break;
                        v40 = this->f0x50_32;
                        v18 = (v18 + 1) & (v40 - 1);
                        v21 = v40;
                    }
                    *(uint8_t *)(((char *)(v3)) + (uint64_t)v19 * 272 + v20) = 128;
                    this->f0x54_32 = this->f0x54_32 - 1;
                    goto break_b25;
                continue_14228502f:
                    v41 = (v14 - 1) & v14;
                    v14 = v41;
                } while (v14 != 0);
            }
            if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) break;
            v8 = v9 + 1;
        }
    }
break_b25:
    v42 = this->f0x60_32;
    if (v42 == 0) {
        return;
    }
    v44 = v42 - 1;
    v43 = (void *)this->f0x68_64;
    v45 = (uint8_t)a2 & 0x7f;
    v46 = (uint32_t)a2 >> 7;
    for (;;) {
        v47 = v46 & v44;
        v48 = ((char *)(v43)) + (uint64_t)v47 * 272;
        v49 = *(uint128_t *)v48;
        v50 = movemask8x16(v_eq8x16(v49, v_shuffle8x16(v45, v45, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v50 != 0) {
            v51 = ((char *)(v48)) + 16;
            v52 = (uint16_t)v50;
            do {
                v53 = ctz32(v52);
                if (*(uint64_u *)(((char *)(v51)) + (v53 << 4)) != a2) goto continue_14228524f;
                v54 = v53 | (v47 << 4);
                if (v54 == -1) {
                    return;
                }
                sub_141b63ba0(((struct s_140005570_0 *)(((char *)((void *)this)) + 96)), v54); return;
            continue_14228524f:
                v55 = (v52 - 1) & v52;
                v52 = v55;
            } while (v52 != 0);
        }
        if (movemask8x16(v_select8x16(v49, v_neg8x16(v49), v49) & v_ne8x16(v49, 0)) != 0) break;
        v46 = v47 + 1;
    }
    return;
}

int32_t sub_1422852a0(uint32_t a1, struct s_1422852a0_1 *a2, uint64_t a3, struct s_1422852a0_3 *a4)
{
    uint64_t rbx;
    uint32_t v1, v2, v3, v7, v8, v9, v11, v13, v14, v17, v19, v20, v21, v22, v23, v24, v29, v31, v32,
        v33, v37, v39, v40, v42, v44, v45, v48, v50, v51, v53, v55, v57, v59, v60, v61, v62, v63, v64,
        v65, v70, v71, v72, v75, v80, v81, v83, v86, v87, v88, v92, v98, v99, v101, v103, v104, v107,
        v109, v110, v111, v112, v113, v114, v120, v121, v122, v125, v130, v132, v133, v137, v143;
    struct s_1422852a0_32 *v4;
    struct s_1422852a0_33 *v5;
    struct s_1422852a0_34 *v6;
    void *v10, *v30, *v41, *v68, *v78, *v85, *v91, *v95, *v100, *v105, *v108, *v118, *v123, *v128, *v129,
        *v135, *v136, *v140, *v141;
    uint128_t v12, v16, v43, v47, v69, v79, v102, v106, v119, v131;
    uint64_t v15, v18, v25, v26, v27, v28, v34, v36, v38, v46, v49, v66, v67, v73, v74, v76, v77, v82,
        v84, v89, v93, v94, v96, v97, v115, v116, v117, v124, v126, v127, v134, v138, v139, v142;
    struct s_1422852a0_36 *v35;
    struct s_1422852a0_37 *v52;
    struct s_1422852a0_38 *v54;
    struct s_1422852a0_39 *v56;
    struct s_1422852a0_40 *v58;
    struct s_1422852a0_41 *v90;
    uint32_t local_ac;
    uint64_t local_a8;
    uint64_t local_a0;
    uint64_t local_98;
    uint8_t local_8c[4];
    uint8_t local_88[4];
    uint32_t local_84;
    uint64_t local_80;
    uint8_t local_74[4];
    uint8_t local_70[4];
    uint32_t local_6c;
    uint64_t local_68;
    uint64_t local_60;
    uint8_t local_58[17];

    v1 = a4->f0x5c_32;
    *(uint32_u *)local_70 = a1;
    local_a8 = a3;
    v2 = a1 >> 8;
    *(uint32_u *)local_8c = a1 >> 24;
    v3 = a4->f0x68_32;
    *(uint32_u *)local_88 = a1 >> 16;
    local_6c = v1;
    local_84 = v3;
    if (((uint8_t)a1 & 1) != 0) {
        v4 = (struct s_1422852a0_32 *)sub_142283810(a3, 0);
        rbx = (rbx & 0xffffffffffffff00) | 1;
        if (v4->f0x8_16 != 0) goto L_b9;
        a3 = local_a8;
    }
    if (((uint8_t)(a1 >> 8) & 1) != 0) {
        v5 = (struct s_1422852a0_33 *)sub_142283810(a3, 1);
        rbx = (rbx & 0xffffffffffffff00) | 1;
        if (v5->f0x8_16 != 0) goto L_b9;
        a3 = local_a8;
    }
    if ((*(uint8_t *)local_88 & 1) != 0) {
        v6 = (struct s_1422852a0_34 *)sub_142283810(a3, 2);
        rbx = (rbx & 0xffffffffffffff00) | 1;
        if (v6->f0x8_16 != 0) goto L_b9;
        a3 = local_a8;
    }
    if (__builtin_expect(!!((*(uint8_t *)local_8c & 1) == 0), 0)) {
        rbx = 0;
    } else if (*(uint16_u *)(((char *)(sub_142283810(a3, 3))) + 8) != 0) {
        rbx = (rbx & 0xffffffffffffff00) | 1;
    } else {
        rbx = 0;
    }
L_b9:
    v7 = a2->f0x0_32;
    local_60 = (uint64_t)&a4->f0x4_32;
    if (v7 == 0) {
        local_a0 = a2->f0x8_64;
        v8 = v7 << 4;
    } else {
        v9 = a4->f0x4_32;
        v10 = (void *)a2->f0x8_64;
        v11 = v7 - 1;
        local_a0 = (uint64_t)v10;
        v12 = (uint8_t)v9 & 0x7f;
        v13 = v9 >> 7;
        for (;;) {
            v14 = v13 & v11;
            v15 = (uint64_t)v14 * 400;
            v16 = *(uint128_t *)(((char *)(v10)) + v15);
            v17 = movemask8x16(v_eq8x16(v16, v_shuffle8x16(v12, v12, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v17 != 0) {
                v18 = v15 + local_a0 + 16;
                v19 = (uint16_t)v17;
                do {
                    v20 = ctz32(v19);
                    if (*(uint32_u *)(v18 + (uint64_t)v20 * 24) != v9) goto continue_1422853da;
                    v21 = v20 | (v14 << 4);
                    if (v21 == -1) {
                        v8 = v7 << 4;
                        goto L_b19;
                    }
                    v22 = v7 << 4;
                    if (v21 == v22) {
                        v8 = v21;
                        goto L_b19;
                    }
                    v8 = v21;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)((v8 & 0xf) + ((uint64_t)(v8 >> 4) * 400 + local_a0)))) goto L_b19;
                        v23 = v8 + 1;
                        if (v22 == v23) {
                            v8 = v22;
                            goto L_b19;
                        }
                        v8 = v23;
                    }
                continue_1422853da:
                    v24 = (v19 - 1) & v19;
                    v19 = v24;
                } while (v19 != 0);
            }
            if (movemask8x16(v_select8x16(v16, v_neg8x16(v16), v16) & v_ne8x16(v16, 0)) != 0) break;
            v13 = v14 + 1;
            v10 = (void *)local_a0;
        }
        v8 = v7 << 4;
    }
L_b19:
    local_ac = rbx;
    local_80 = (uint64_t)a2;
    v25 = (uint64_t)(v8 >> 4) * 400 + (v8 & 0xf) * 24;
    if (__builtin_expect(!!(v25 != (uint64_t)(v7 & 0xfffffff) * 400), 1)) {
        v26 = local_a0;
        v27 = v25 + 16;
        *(uint32_u *)local_74 = v2;
        v28 = v26 + v27;
        v29 = *(uint32_u *)(v28 + 8);
        v30 = *(ptr_u *)(v28 + 16);
        v31 = v29 << 4;
        if (v31 == 0) {
            v32 = 0;
        } else {
            v32 = 0;
            for (;;) {
                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v30)) + (uint64_t)(v32 >> 4) * 80 + (v32 & 0xf)))) break;
                v33 = v32 + 1;
                if (v31 == v33) {
                    v32 = v31;
                    break;
                }
                v32 = v33;
            }
        }
        v34 = (uint64_t)(v32 >> 4) * 80 + ((uint64_t)(v32 & 0xf) << 2);
        if (__builtin_expect(!!(v34 != (uint64_t)v31 * 5), 1)) {
            local_84 = local_84 - 1;
            v35 = (struct s_1422852a0_36 *)local_a8;
            local_68 = v27;
            v36 = v34 + 16;
            v37 = v31;
            v38 = v29;
            do {
                v39 = v35->f0x190_32;
                if (v39 != 0) {
                    v40 = *(uint32_u *)(((char *)(v30)) + v36);
                    v41 = (void *)v35->f0x198_64;
                    v42 = v39 - 1;
                    local_98 = (uint64_t)v41;
                    v43 = (uint8_t)v40 & 0x7f;
                    v44 = v40 >> 7;
                    for (;;) {
                        v45 = v44 & v42;
                        v46 = (uint64_t)v45 * 1168;
                        v47 = *(uint128_t *)(((char *)(v41)) + v46);
                        v48 = movemask8x16(v_eq8x16(v47, v_shuffle8x16(v43, v43, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (__builtin_expect(!!(v48 != 0), 1)) {
                            v49 = v46 + local_98 + 16;
                            v50 = (uint16_t)v48;
                            do {
                                v51 = ctz32(v50);
                                if (*(uint32_u *)(v49 + (uint64_t)v51 * 72) != v40) goto continue_14228558a;
                                if ((v51 | (v45 << 4)) == -1) {
                                    v35 = (struct s_1422852a0_36 *)local_a8;
                                    goto L_b53;
                                }
                                if ((*(uint8_t *)local_70 & 1) != 0) {
                                    v52 = (struct s_1422852a0_37 *)sub_142283830(v39, ((void *)(local_98)), v40, 0);
                                    v53 = local_ac;
                                    local_ac = ((uint64_t)v53 & 0xffffffffffffff00) | ((uint8_t)v53 | (v52->f0x8_16 != 0));
                                }
                                if ((*(uint8_t *)local_74 & 1) != 0) {
                                    v54 = (struct s_1422852a0_38 *)sub_142283830(v39, ((void *)(local_98)), v40, 1);
                                    v55 = local_ac;
                                    local_ac = ((uint64_t)v55 & 0xffffffffffffff00) | ((uint8_t)v55 | (v54->f0x8_16 != 0));
                                }
                                if ((*(uint8_t *)local_88 & 1) != 0) {
                                    v56 = (struct s_1422852a0_39 *)sub_142283830(v39, ((void *)(local_98)), v40, 2);
                                    v57 = local_ac;
                                    local_ac = ((uint64_t)v57 & 0xffffffffffffff00) | ((uint8_t)v57 | (v56->f0x8_16 != 0));
                                }
                                if ((*(uint8_t *)local_8c & 1) != 0) {
                                    v58 = (struct s_1422852a0_40 *)sub_142283830(v39, ((void *)(local_98)), v40, 3);
                                    v59 = local_ac;
                                    local_ac = ((uint64_t)v59 & 0xffffffffffffff00) | ((uint8_t)v59 | (v58->f0x8_16 != 0));
                                }
                                v35 = (struct s_1422852a0_36 *)local_a8;
                                goto L_b53;
                            continue_14228558a:
                                v60 = (v50 - 1) & v50;
                                v50 = v60;
                            } while (v50 != 0);
                        }
                        if (movemask8x16(v_select8x16(v47, v_neg8x16(v47), v47) & v_ne8x16(v47, 0)) != 0) break;
                        v44 = v45 + 1;
                        v41 = (void *)local_98;
                    }
                    v35 = (struct s_1422852a0_36 *)local_a8;
                }
            L_b53:
                if (!(local_6c != local_84)) {
                    if (__builtin_expect(!!(v32 == v37), 0)) {
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v30)) + (uint64_t)(v32 >> 4) * 80 + (v32 & 0xf)))) break;
                            v62 = v32 + 1;
                            if (v37 == v62) {
                                v32 = v37;
                                break;
                            }
                            v32 = v62;
                        }
                    }
                    v63 = v32 >> 4;
                    v64 = v63;
                    v65 = v32 & 0xf;
                    for (;;) {
                        v66 = v63;
                        v67 = v66 * 80;
                        v68 = ((char *)(v30)) + v67;
                        v69 = *(uint128_t *)v68;
                        v70 = movemask8x16(v_select8x16(v69, v_neg8x16(v69), v69) & v_ne8x16(v69, 0));
                        v71 = v70 == 0 ? 16 : ctz32(v70);
                        if (v63 != v64) {
                            if (v71 == 0) break;
                            v72 = v38 + 0x1ffffff;
                            v73 = 0;
                            for (;;) {
                                v74 = (uint64_t)v68 + (v73 << 2) + 16;
                                v75 = (*(uint32_u *)v74 >> 7) & v72;
                                if (v64 - v75 + (v64 < v75 ? (uint32_t)v38 : 0) <= v63 - v75 + (v63 < v75 ? (uint32_t)v38 : 0)) break;
                                v73 = v73 + 1;
                                if (__builtin_expect(!!(v71 == v73), 0)) {
                                    v76 = v71;
                                    v26 = local_a0;
                                    v27 = local_68;
                                    goto L_b70;
                                }
                            }
                            v77 = v65;
                            v26 = local_a0;
                            v27 = local_68;
                            v78 = ((char *)(v30)) + (uint64_t)v64 * 80;
                            *(uint8_t *)(((char *)(v78)) + v77) = *(uint8_t *)(((char *)(v68)) + v73);
                            *(uint32_u *)(((char *)(v78)) + (v77 << 2) + 16) = *(uint32_u *)v74;
                            v30 = *(ptr_u *)(v26 + v27 + 16);
                            v68 = ((char *)(v30)) + v67;
                            v79 = *(uint128_t *)v68;
                            v80 = movemask8x16(v_select8x16(v79, v_neg8x16(v79), v79) & v_ne8x16(v79, 0));
                            v76 = v80 == 0 ? 16 : ctz32(v80);
                        } else {
                            v76 = v71;
                            v73 = v65;
                        }
                        v81 = v76 - 1;
                        if (v81 != (uint32_t)v73) {
                            v82 = (uint32_t)v73;
                            *(uint8_t *)(((char *)(v68)) + v82) = *(uint8_t *)(((char *)(v68)) + v81);
                            *(uint32_u *)(((char *)(v68)) + (v82 << 2) + 16) = *(uint32_u *)(((char *)(v68)) + ((uint64_t)v81 << 2) + 16);
                            v30 = *(ptr_u *)(v26 + v27 + 16);
                            v64 = v66;
                            v65 = v81;
                        } else {
                            v64 = v66;
                            v65 = v73;
                        }
                    L_b70:
                        if ((uint32_t)v76 != 16) break;
                        v83 = *(uint32_u *)(v26 + v27 + 8);
                        v63 = (v63 + 1) & (v83 - 1);
                        v38 = v83;
                    }
                    v35 = (struct s_1422852a0_36 *)local_a8;
                    *(uint8_t *)(((char *)(v30)) + (uint64_t)v64 * 80 + v65) = 128;
                    v84 = v26 + v27;
                    v85 = (void *)(v84 + 12);
                    *(uint32_u *)v85 = *(uint32_u *)v85 - 1;
                    v86 = *(uint32_u *)(v84 + 8);
                    v30 = *(ptr_u *)(v84 + 16);
                    v87 = v86 << 4;
                    if (v32 != v87) {
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v30)) + (uint64_t)(v32 >> 4) * 80 + (v32 & 0xf)))) {
                                v38 = v86;
                                v37 = v87;
                                break;
                            }
                            v88 = v32 + 1;
                            if (v87 == v88) {
                                v37 = v87;
                                v38 = v86;
                                v32 = v37;
                                break;
                            }
                            v32 = v88;
                        }
                    } else {
                        v38 = v86;
                        v37 = v32;
                    }
                } else {
                    if (v32 == v37) {
                        v37 = v32;
                    } else {
                        for (;;) {
                            v61 = v32 + 1;
                            if (v61 >= v37) {
                                if (v61 == v37) break;
                                v32 = v61;
                            } else {
                                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v30)) + (uint64_t)(v61 >> 4) * 80 + (v61 & 0xf)))) {
                                    v32 = v61;
                                    goto continue_b83;
                                }
                                v32 = v61;
                            }
                        }
                        v32 = v37;
                    }
                }
            continue_b83:
                v89 = (uint64_t)(v32 >> 4) * 80 + ((uint64_t)(v32 & 0xf) << 2);
                v36 = v89 + 16;
            } while (v89 != (uint64_t)((uint32_t)v38 << 4) * 5);
        }
    }
    v90 = (struct s_1422852a0_41 *)local_80;
    v91 = (void *)local_60;
    sub_1406d2750(v90, ((struct s_1400155c0_1 *)(local_58)), v91);
    v92 = *(uint32_u *)&local_58[12];
    if (*(uint8_t *)&local_58[16] == 0) {
        v93 = v92 >> 4;
        v94 = v92 & 0xf;
        v95 = *(ptr_u *)local_58;
    } else {
        v95 = *(ptr_u *)local_58;
        v94 = v92 & 0xf;
        v93 = v92 >> 4;
        v96 = v93 * 400 + (uint64_t)v95 + v94 * 24;
        *(uint32_u *)(v96 + 16) = *(uint32_u *)v91;
        *(uint128_u *)(v96 + 24) = 0;
    }
    v97 = local_ac;
    if (__builtin_expect(!!(*(uint32_u *)(((char *)(v95)) + v93 * 400 + v94 * 24 + 28) != 0), 1)) {
        return (v97 & 0xffffffffffffff00) | ((uint8_t)v97 & 1);
    }
    v98 = v90->f0x0_32;
    if (v98 == 0) {
        return (v97 & 0xffffffffffffff00) | ((uint8_t)v97 & 1);
    }
    v99 = *(uint32_u *)v91;
    v100 = (void *)v90->f0x8_64;
    v101 = v98 - 1;
    v102 = (uint8_t)v99 & 0x7f;
    v103 = v99 >> 7;
    for (;;) {
        v104 = v103 & v101;
        v105 = ((char *)(v100)) + (uint64_t)v104 * 400;
        v106 = *(uint128_t *)v105;
        v107 = movemask8x16(v_eq8x16(v106, v_shuffle8x16(v102, v102, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v107 != 0) {
            v108 = ((char *)(v105)) + 16;
            v109 = (uint16_t)v107;
            do {
                v110 = ctz32(v109);
                if (*(uint32_u *)(((char *)(v108)) + (uint64_t)v110 * 24) != v99) goto continue_1422859bb;
                v111 = (v104 << 4) | v110;
                if (v111 == -1) {
                    return (v97 & 0xffffffffffffff00) | ((uint8_t)v97 & 1);
                }
                v112 = v111 >> 4;
                v113 = v112;
                v114 = v110 & 0xf;
                v115 = v98;
                for (;;) {
                    v116 = v112;
                    v117 = v116 * 400;
                    v118 = ((char *)(v100)) + v117;
                    v119 = *(uint128_t *)v118;
                    v120 = movemask8x16(v_select8x16(v119, v_neg8x16(v119), v119) & v_ne8x16(v119, 0));
                    v121 = v120 == 0 ? 16 : ctz32(v120);
                    if (__builtin_expect(!!(v112 != v113), 1)) {
                        if (v121 == 0) break;
                        v122 = v115 + 0x1ffffff;
                        v123 = ((char *)(v118)) + 16;
                        v124 = 0;
                        while ((v125 = (*(uint32_u *)v123 >> 7) & v122, (v113 < v125 ? (uint32_t)v115 : 0) + (v113 - v125) > (v112 < v125 ? (uint32_t)v115 : 0) + (v112 - v125))) {
                            v124 = v124 + 1;
                            if (v121 == v124) {
                                v126 = v121;
                                v90 = (struct s_1422852a0_41 *)local_80;
                                goto L_b110;
                            }
                            v123 = ((char *)(v123)) + 24;
                        }
                        v127 = v114;
                        v128 = ((char *)(v100)) + (uint64_t)v113 * 400;
                        *(uint8_t *)(((char *)(v128)) + v127) = *(uint8_t *)(((char *)(v118)) + v124);
                        v129 = ((char *)(v128)) + v127 * 24;
                        v130 = *(uint32_u *)v123;
                        *(uint32_u *)(((char *)(v129)) + 16) = v130;
                        ((struct s_141c9ae40_0 * (*)(FD_ANYARGS))sub_141c9ae40)(((char *)(v129)) + 24, ((char *)(v123)) + 8, v130, __noarg);
                        v90 = (struct s_1422852a0_41 *)local_80;
                        v100 = (void *)v90->f0x8_64;
                        v118 = ((char *)(v100)) + v117;
                        v131 = *(uint128_t *)v118;
                        v132 = movemask8x16(v_select8x16(v131, v_neg8x16(v131), v131) & v_ne8x16(v131, 0));
                        v126 = v132 == 0 ? 16 : ctz32(v132);
                    } else {
                        v126 = v121;
                        v124 = v114;
                    }
                    v133 = v126 - 1;
                    if (v133 != (uint32_t)v124) {
                        v134 = (uint32_t)v124;
                        *(uint8_t *)(((char *)(v118)) + v134) = *(uint8_t *)(((char *)(v118)) + v133);
                        v135 = ((char *)(v118)) + (uint64_t)v133 * 24;
                        v136 = ((char *)(v118)) + v134 * 24;
                        *(uint32_u *)(((char *)(v136)) + 16) = *(uint32_u *)(((char *)(v135)) + 16);
                        sub_141c9ae40(((struct s_14016dd30_0 *)(((char *)(v136)) + 24)), ((struct s_140003fc0_0 *)(((char *)(v135)) + 24)));
                        v100 = (void *)v90->f0x8_64;
                        v113 = v116;
                        v114 = v133;
                    } else {
                        v113 = v116;
                        v114 = v124;
                    }
                L_b110:
                    if ((uint32_t)v126 != 16) break;
                    v137 = v90->f0x0_32;
                    v112 = (v112 + 1) & (v137 - 1);
                    v115 = v137;
                }
                v138 = (uint64_t)v113 * 400 + (uint64_t)v100;
                v139 = v114;
                *(uint8_t *)(v139 + v138) = 128;
                v140 = (void *)(v138 + v139 * 24);
                sub_140c99be0(((struct s_14016dd30_0 *)(((char *)(v140)) + 24)));
                v141 = ((char *)(v140)) + 32;
                v142 = *(uint64_u *)v141;
                v97 = local_ac;
                if (v142 != 0) {
                    sub_144d9c130(v142);
                }
                *(uint64_u *)v141 = 0;
                v90->f0x4_32 = v90->f0x4_32 - 1;
                return (v97 & 0xffffffffffffff00) | ((uint8_t)v97 & 1);
            continue_1422859bb:
                v143 = (v109 - 1) & v109;
                v109 = v143;
            } while (v109 != 0);
        }
        if (movemask8x16(v_select8x16(v106, v_neg8x16(v106), v106) & v_ne8x16(v106, 0)) != 0) break;
        v103 = v104 + 1;
    }
    return (v97 & 0xffffffffffffff00) | ((uint8_t)v97 & 1);
}

void sub_142285b90(struct s_142285b90_0 *a1, uint32_t a2)
{
    void *v1, *v13, *v14, *v16, *v18, *v21, *v22, *v29, *v30, *v33, *v34, *v45, *v48, *v51, *v54, *v59,
        *v63, *v64, *v68, *v69, *v70, *v71, *v72, *v73, *v74, *v75, *v76, *v77, *v78, *v79, *v80, *v81,
        *v82, *v83;
    uint32_t v2, v17, v19, v23, v27, v31, v32, v35, v47, v53, v55, v56, v61, v65;
    uint64_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v15, v24, v25, v28, v36, v37, v38, v39, v40, v41,
        v42, v43, v44, v46, v49, v50, v52, v57, v58, v62, v66, v67;
    uint8_t v20;
    uint128_t v26, v60;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x0_32;
    v3 = mulhi_u64((uint64_t)(a2 > 16 ? a2 : 16) * 100 + 86, 0x2f149902f149903) - 1;
    v4 = (v3 >> 1) | v3;
    v5 = (v4 >> 2) | v4;
    v6 = (v5 >> 4) | v5;
    v7 = (v6 >> 8) | v6;
    v8 = ((v7 >> 16) | v7) + 1;
    v9 = (v8 >> 4) * 400;
    v10 = sub_144d9c140(16, v9);
    a1->f0x8_64 = v10;
    a1->f0x0_32 = (uint32_t)(v8 >> 4);
    v11 = 0;
    do {
        *(uint64_u *)(v10 + v11) = 0x8080808080808080;
        *(uint64_u *)(((char *)((void *)(v10 + v11))) + 8) = 0x8080808080808080;
        v11 = v11 + 400;
    } while (v9 != v11);
    if (v2 == 0) {
        if (v1 == NULL) {
            return;
        }
        sub_144d9c130(((uint64_t)(v1))); return;
    }
    v12 = (uint64_t)v2 * 400 + (uint64_t)v1;
    v13 = v1;
    do {
        v14 = ((char *)(v13)) + 16;
        v15 = 0;
        do {
            v16 = ((char *)(v13)) + v15;
            if (sub_overflow_s8(0, *(uint8_t *)v16)) goto continue_b6;
            v17 = a1->f0x0_32;
            v18 = ((char *)(v14)) + v15 * 24;
            v19 = *(uint32_u *)v18;
            v20 = (uint8_t)v19 & 0x7f;
            v21 = ((char *)(v18)) + 8;
            v22 = ((char *)(v18)) + 12;
            v23 = (v17 - 1) & (v19 >> 7);
            v24 = v17;
            do {
                v25 = a1->f0x8_64 + (uint64_t)v23 * 400;
                v26 = *(uint128_t *)v25;
                v27 = movemask8x16(v_select8x16(v26, v_neg8x16(v26), v26) & v_ne8x16(v26, 0));
                if (v27 == 0) goto continue_b67;
                v28 = ctz32(v27);
                v29 = (void *)(v25 + v28 * 24);
                *(uint8_t *)(v25 + v28) = v20;
                *(uint32_u *)(((char *)(v29)) + 16) = *(uint32_u *)v18;
                v30 = ((char *)(v29)) + 24;
                *(uint128_u *)v30 = 0;
                v31 = *(uint32_u *)v22;
                v32 = *(uint32_u *)v21;
                if ((((v32 & 0xfffffff) == 0) & (v31 != 0)) != 1) {
                    *(uint32_u *)v30 = v32;
                    *(uint32_u *)(((char *)(v29)) + 28) = v31;
                    *(uint32_u *)v22 = 0;
                    v33 = ((char *)(v18)) + 16;
                    *(uint64_u *)(((char *)(v29)) + 32) = *(uint64_u *)v33;
                    *(uint64_u *)v33 = 0;
                    v34 = v21;
                } else {
                    if (__builtin_expect(!!(v31 < 14), 0)) {
                        v35 = 1;
                    } else {
                        v36 = mulhi_u64((uint64_t)v31 * 100 + 86, 0x2f149902f149903) - 1;
                        v37 = (v36 >> 1) | v36;
                        v38 = (v37 >> 2) | v37;
                        v39 = (v38 >> 4) | v38;
                        v40 = (v39 >> 8) | v39;
                        v41 = (v40 >> 16) | v40;
                        v35 = (((v41 >> 32) | v41) + 1) >> 4;
                    }
                    v42 = v35;
                    v43 = (v42 << 4) + (v42 << 6);
                    v44 = sub_144d9c140(16, v43);
                    v45 = ((char *)(v29)) + 32;
                    *(uint64_u *)v45 = v44;
                    if (__builtin_expect(!!(v44 == 0), 0)) {
                        __trap("bp");
                    }
                    *(uint32_u *)v30 = v35;
                    v46 = 0;
                    do {
                        *(uint64_u *)(v44 + v46) = 0x8080808080808080;
                        *(uint64_u *)(((char *)((void *)(v44 + v46))) + 8) = 0x8080808080808080;
                        v46 = v46 + 80;
                    } while (v43 != v46);
                    v47 = *(uint32_u *)v21;
                    if (v47 != 0) {
                        v48 = *(ptr_u *)(((char *)(v18)) + 16);
                        v49 = (uint64_t)v47 * 80 + (uint64_t)v48;
                        do {
                            v50 = 0;
                            do {
                                v51 = ((char *)(v48)) + v50;
                                if (sub_overflow_s8(0, *(uint8_t *)v51)) goto continue_b24;
                                v52 = (uint64_t)v48 + (v50 << 2) + 16;
                                v53 = *(uint32_u *)v52;
                                v55 = *(uint32_u *)v30 - 1;
                                v54 = *(ptr_u *)v45;
                                v56 = (v53 >> 7) & v55;
                                v57 = v56 * 80;
                                v58 = v56;
                                for (;;) {
                                    v59 = ((char *)(v54)) + v57;
                                    v60 = *(uint128_t *)v59;
                                    v61 = movemask8x16(v_select8x16(v60, v_neg8x16(v60), v60) & v_ne8x16(v60, 0));
                                    if (v61 != 0) break;
                                    v58 = ((uint32_t)v58 + 1) & v55;
                                    v57 = v58 * 80;
                                }
                                v62 = ctz32(v61);
                                *(uint8_t *)(((char *)(v59)) + v62) = (uint8_t)v53 & 0x7f;
                                *(uint32_u *)(((char *)(v59)) + (v62 << 2) + 16) = *(uint32_u *)v52;
                                *(uint8_t *)v51 = 128;
                            continue_b24:
                                v50 = v50 + 1;
                            } while (v50 != 16);
                            v48 = ((char *)(v48)) + 80;
                        } while ((uint64_t)v48 != v49);
                    }
                    *(uint32_u *)(((char *)(v29)) + 28) = *(uint32_u *)v22;
                    v34 = v22;
                }
                *(uint8_t *)v16 = 128;
                *(uint32_u *)v34 = 0;
                v63 = ((char *)(v18)) + 16;
                v64 = *(ptr_u *)v63;
                v65 = *(uint32_u *)v21;
                if (v65 != 0) {
                    v66 = ((uint64_t)v65 << 4) + ((uint64_t)v65 << 6);
                    v67 = 0;
                    do {
                        v68 = ((char *)(v64)) + v67;
                        if (!sub_overflow_s8(0, *(uint8_t *)v68)) {
                            *(uint8_t *)v68 = 128;
                        }
                        v69 = ((char *)(v68)) + 1;
                        if (!sub_overflow_s8(0, *(uint8_t *)v69)) {
                            *(uint8_t *)v69 = 128;
                        }
                        v70 = ((char *)(v68)) + 2;
                        if (!sub_overflow_s8(0, *(uint8_t *)v70)) {
                            *(uint8_t *)v70 = 128;
                        }
                        v71 = ((char *)(v68)) + 3;
                        if (!sub_overflow_s8(0, *(uint8_t *)v71)) {
                            *(uint8_t *)v71 = 128;
                        }
                        v72 = ((char *)(v68)) + 4;
                        if (!sub_overflow_s8(0, *(uint8_t *)v72)) {
                            *(uint8_t *)v72 = 128;
                        }
                        v73 = ((char *)(v68)) + 5;
                        if (!sub_overflow_s8(0, *(uint8_t *)v73)) {
                            *(uint8_t *)v73 = 128;
                        }
                        v74 = ((char *)(v68)) + 6;
                        if (!sub_overflow_s8(0, *(uint8_t *)v74)) {
                            *(uint8_t *)v74 = 128;
                        }
                        v75 = ((char *)(v68)) + 7;
                        if (!sub_overflow_s8(0, *(uint8_t *)v75)) {
                            *(uint8_t *)v75 = 128;
                        }
                        v76 = ((char *)(v68)) + 8;
                        if (!sub_overflow_s8(0, *(uint8_t *)v76)) {
                            *(uint8_t *)v76 = 128;
                        }
                        v77 = ((char *)(v68)) + 9;
                        if (!sub_overflow_s8(0, *(uint8_t *)v77)) {
                            *(uint8_t *)v77 = 128;
                        }
                        v78 = ((char *)(v68)) + 10;
                        if (!sub_overflow_s8(0, *(uint8_t *)v78)) {
                            *(uint8_t *)v78 = 128;
                        }
                        v79 = ((char *)(v68)) + 11;
                        if (!sub_overflow_s8(0, *(uint8_t *)v79)) {
                            *(uint8_t *)v79 = 128;
                        }
                        v80 = ((char *)(v68)) + 12;
                        if (!sub_overflow_s8(0, *(uint8_t *)v80)) {
                            *(uint8_t *)v80 = 128;
                        }
                        v81 = ((char *)(v68)) + 13;
                        if (!sub_overflow_s8(0, *(uint8_t *)v81)) {
                            *(uint8_t *)v81 = 128;
                        }
                        v82 = ((char *)(v68)) + 14;
                        if (!sub_overflow_s8(0, *(uint8_t *)v82)) {
                            *(uint8_t *)v82 = 128;
                        }
                        v83 = ((char *)(v68)) + 15;
                        if (!sub_overflow_s8(0, *(uint8_t *)v83)) {
                            *(uint8_t *)v83 = 128;
                        }
                        v67 = v67 + 80;
                    } while (v66 != v67);
                    v64 = *(ptr_u *)v63;
                }
                *(uint32_u *)v22 = 0;
                if (v64 != NULL) {
                    sub_144d9c130(((uint64_t)(v64)));
                }
                *(uint32_u *)v21 = 0;
                *(uint64_u *)v63 = 0;
                v24 = a1->f0x0_32;
            continue_b67:
                v23 = (v23 + 1) & (uint32_t)(v24 - 1);
            } while ((uint16_t)v27 == 0);
        continue_b6:
            v15 = v15 + 1;
        } while (v15 != 16);
        v13 = ((char *)(v13)) + 400;
    } while ((uint64_t)v13 != v12);
    if (v1 == NULL) {
        return;
    }
    sub_144d9c130(((uint64_t)(v1))); return;
}

int8_t sub_142286090(uint32_t a1, uint64_t a2, struct s_142286090_2 *a3, void *a4)
{
    uint64_t rsi;
    uint32_t v1, v6, v8, v9, v10, v17, v19, v21, v23, v25, v26, v29, v31, v32, v36, v37, v39, v41, v42,
        v45, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v65, v67, v71,
        v72, v73, v76, v77, v78, v79, v81, v82, v97, v99, v100, v105, v107, v108, v110, v111, v112, v113,
        v114, v115, v116, v117;
    struct s_142286090_33 *v2;
    struct s_142286090_34 *v3;
    struct s_142286090_35 *v4;
    struct s_142286900_0 *v5;
    void *v7, *v22, *v27, *v30, *v38, *v43, *v46, *v64, *v68, *v69, *v74, *v80, *v93, *v95, *v98, *v103,
        *v109, *v123, *v124, *v125, *v126, *v127, *v128, *v129, *v130, *v131, *v132, *v133, *v134, *v135,
        *v136, *v137, *v138;
    uint64_t v11, v12, v14, v18, v20, v33, v62, v63, v83, v84, v85, v86, v87, v88, v89, v90, v91, v92,
        v94, v96, v101, v102, v106, v119, v121, v122;
    struct s_142286090_36 *v13;
    uint8_t v15, v40, v66, v120;
    struct s_142286090_37 *v16;
    uint128_t v24, v28, v44, v75, v104;
    struct s_142286090_38 *v34;
    struct s_142286090_40 *v35;
    bool v70, v118;
    uint8_t local_118[144];
    uint8_t local_88[16];

    *(uint64_u *)&local_118[48] = a2;
    *(uint32_u *)&local_118[84] = a1;
    if (((uint8_t)a1 & 1) == 0) {
        v1 = 0;
    } else {
        v1 = (rsi & 0xffffffffffffff00) | (uint8_t)(*(uint16_u *)(((char *)(sub_1422837f0(a3, 0))) + 8) != 0);
    }
    if ((a1 >> 8) & 1) {
        v2 = (struct s_142286090_33 *)sub_1422837f0(a3, 1);
        v1 = ((uint64_t)v2 & 0xffffffffffffff00) | ((v2->f0x8_16 != 0) | (uint8_t)v1);
    }
    if ((a1 >> 16) & 1) {
        v3 = (struct s_142286090_34 *)sub_1422837f0(a3, 2);
        v1 = ((uint64_t)v3 & 0xffffffffffffff00) | ((v3->f0x8_16 != 0) | (uint8_t)v1);
    }
    if ((a1 >> 24) & 1) {
        v4 = (struct s_142286090_35 *)sub_1422837f0(a3, 3);
        v1 = ((uint64_t)v4 & 0xffffffffffffff00) | ((v4->f0x8_16 != 0) | (uint8_t)v1);
    }
    v5 = ((struct s_14031c590_0 *)(*(ptr_u *)&g_1485644f8));
    *(uint128_t *)local_88 = 0;
    sub_142286900(((struct class_14619b820 *)(v5)), ((void *)(a3->f0x160_64)), a3->f0x168_16, ((struct s_140003fc0_0 *)(local_88)));
    v6 = *(uint32_u *)local_88;
    v7 = *(ptr_u *)&local_88[8];
    *(ptr_u *)&local_118[88] = v7;
    v8 = v6 << 4;
    *(uint32_u *)&local_118[44] = v8;
    if (v8 == 0) {
        v9 = 0;
    } else {
        v9 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v7)) + (uint64_t)(v9 >> 4) * 144 + (v9 & 0xf)))) break;
            v10 = v9 + 1;
            if (*(uint32_u *)&local_118[44] == v10) {
                v9 = *(uint32_u *)&local_118[44];
                break;
            }
            v9 = v10;
        }
    }
    *(uint64_u *)&local_118[104] = v6;
    *(uint32_u *)&local_118[72] = v1;
    v11 = (uint64_t)v8 * 9;
    v12 = (uint64_t)(v9 >> 4) * 144 + ((uint64_t)(v9 & 0xf) << 3);
    if (v12 != v11) {
        *(ptr_u *)&local_118[120] = a4;
        v13 = ((struct s_140003fc0_0 *)(*(ptr_u *)&local_118[48]));
        *(uint32_u *)&local_118[60] = v9;
        *(ptr_u *)&local_118[96] = a3;
        *(uint64_u *)&local_118[112] = v11 + 16;
        v14 = v12 + 16;
        v15 = 0;
        do {
            v16 = ((struct s_1402d6d20_33 *)(*(ptr_u *)(((char *)(v7)) + v14)));
            v17 = v16->f0xfc_32;
            if (v17 != 0) {
                v18 = v16->f0x100_64;
                *(ptr_u *)&local_118[136] = v16;
                *(uint64_u *)&local_118[128] = v18 + (uint64_t)v17 * 24;
                do {
                    v19 = *(uint32_u *)v18;
                    v20 = sub_141425530(v16->f0xfc_32, ((void *)(v16->f0x100_64)), v19);
                    *(uint64_u *)&local_118[64] = v18;
                    if ((uint32_t)v20 == -1) goto L_b90;
                    v21 = a3->f0x180_32;
                    if (v21 == 0) goto L_b90;
                    v22 = (void *)a3->f0x188_64;
                    v23 = v21 - 1;
                    v24 = (uint8_t)v19 & 0x7f;
                    v25 = v19 >> 7;
                    for (;;) {
                        v26 = v25 & v23;
                        v27 = ((char *)(v22)) + (uint64_t)v26 * 1168;
                        v28 = *(uint128_t *)v27;
                        v29 = movemask8x16(v_eq8x16(v28, v_shuffle8x16(v24, v24, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v29 != 0) {
                            v30 = ((char *)(v27)) + 16;
                            v31 = (uint16_t)v29;
                            do {
                                v32 = ctz32(v31);
                                if (*(uint32_u *)(((char *)(v30)) + (uint64_t)v32 * 72) != v19) goto continue_1422862f0;
                                if ((v32 | (v26 << 4)) == -1) goto L_b90;
                                v33 = 0;
                                do {
                                    if (*(uint8_t *)(local_118 + v33 + 84) != 1) goto continue_b82;
                                    v34 = ((struct s_1414d2170_2 *)(*(ptr_u *)&local_118[96]));
                                    if (*(uint16_u *)(((char *)(sub_142283830(v34->f0x180_32, ((void *)(v34->f0x188_64)), *(uint32_u *)*(uint64_u *)&local_118[64], (uint32_t)v33))) + 8) == 0) goto continue_b82;
                                    v35 = ((struct s_140001550_33 *)(*(ptr_u *)&local_118[120]));
                                    for (;;) {
                                        v36 = v13->f0x0_32;
                                        if (v36 != 0) {
                                            v37 = v35->f0x4_32;
                                            v38 = (void *)v13->f0x8_64;
                                            v39 = v36 - 1;
                                            v40 = (uint8_t)v37 & 0x7f;
                                            v41 = v37 >> 7;
                                            for (;;) {
                                                v42 = v41 & v39;
                                                v43 = ((char *)(v38)) + (uint64_t)v42 * 400;
                                                v44 = *(uint128_t *)v43;
                                                v45 = movemask8x16(v_eq8x16(v44, v_shuffle8x16((uint128_t)v40, (uint128_t)v40, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                                if (v45 != 0) {
                                                    v46 = ((char *)(v43)) + 16;
                                                    v47 = (uint16_t)v45;
                                                    do {
                                                        v48 = ctz32(v47);
                                                        if (*(uint32_u *)(((char *)(v46)) + (uint64_t)v48 * 24) != v37) goto continue_1422863c0;
                                                        v49 = v36 << 4;
                                                        v50 = v48 | (v42 << 4);
                                                        if (v50 == v49) {
                                                            v51 = v49;
                                                            goto break_b55;
                                                        }
                                                        v52 = v50;
                                                        do {
                                                            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v38)) + (uint64_t)(v52 >> 4) * 400 + (v52 & 0xf)))) {
                                                                v51 = v52;
                                                                goto break_b55;
                                                            }
                                                            v53 = v52 + 1;
                                                            v52 = v53;
                                                        } while (v49 != v52);
                                                        v51 = v49;
                                                        goto break_b55;
                                                    continue_1422863c0:
                                                        v54 = (v47 - 1) & v47;
                                                        v47 = v54;
                                                    } while (v47 != 0);
                                                }
                                                v55 = movemask8x16(v_select8x16(v44, v_neg8x16(v44), v44) & v_ne8x16(v44, 0));
                                                if (v55 != 0) break;
                                                v41 = v42 + 1;
                                            }
                                            v13 = ((struct s_140003fc0_0 *)(*(ptr_u *)&local_118[48]));
                                            v56 = v13->f0x4_32;
                                            if (v56 == v36 * 1392 / 100) {
                                                v57 = v56;
                                                goto continue_b45;
                                            }
                                            v58 = ctz32(v55);
                                            *(uint8_t *)(((char *)(v43)) + v58) = v40;
                                            v13->f0x4_32 = v13->f0x4_32 + 1;
                                            v59 = (v42 << 4) | v58;
                                            v38 = (void *)v13->f0x8_64;
                                            v60 = v13->f0x0_32 << 4;
                                            if (v59 == v60) {
                                                v51 = v59;
                                            } else {
                                                v51 = v59;
                                                for (;;) {
                                                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v38)) + (uint64_t)(v51 >> 4) * 400 + (v51 & 0xf)))) break;
                                                    v61 = v51 + 1;
                                                    if (v60 == v61) {
                                                        v51 = v60;
                                                        break;
                                                    }
                                                    v51 = v61;
                                                }
                                            }
                                            v62 = (uint64_t)(v51 >> 4) * 400 + (uint64_t)v38 + (uint64_t)(v51 & 0xf) * 24;
                                            *(uint32_u *)(v62 + 16) = v35->f0x4_32;
                                            *(uint128_u *)(v62 + 24) = 0;
                                            break;
                                        }
                                        v57 = 0;
                                    continue_b45:
                                        sub_142285b90(v13, v57 << 1);
                                    }
                                break_b55:
                                    v63 = (uint64_t)(v51 >> 4) * 400 + (uint64_t)v38 + (uint64_t)(v51 & 0xf) * 24;
                                    v64 = (void *)(v63 + 24);
                                    v65 = *(uint32_u *)*(uint64_u *)&local_118[64];
                                    v66 = (uint8_t)v65 & 0x7f;
                                    *(uint32_u *)&local_118[80] = v65 >> 7;
                                    *(uint32_u *)&local_118[76] = ((uint64_t)v65 & 0xffffffffffffff00) | v66;
                                    for (;;) {
                                        v67 = *(uint32_u *)v64;
                                        v68 = (void *)(v63 + 32);
                                        v69 = *(ptr_u *)v68;
                                        v70 = v67 == 0;
                                        if (__builtin_expect(!!(v70), 0)) {
                                            v71 = 0;
                                        } else {
                                            v72 = v67 - 1;
                                            v73 = v72 & *(uint32_u *)&local_118[80];
                                            for (;;) {
                                                v74 = ((char *)(v69)) + (uint64_t)v73 * 80;
                                                v75 = *(uint128_t *)v74;
                                                v76 = movemask8x16(v_eq8x16(v_shuffle8x16((uint128_t)v66, (uint128_t)v66, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0), v75));
                                                if (v76 != 0) {
                                                    v77 = (uint16_t)v76;
                                                    do {
                                                        if (*(uint32_u *)(((char *)(v74)) + ((uint64_t)ctz32(v77) << 2) + 16) == v65) {
                                                            v13 = ((struct s_140003fc0_0 *)(*(ptr_u *)&local_118[48]));
                                                            v7 = *(ptr_u *)&local_118[88];
                                                            v15 = 1;
                                                            goto continue_b82;
                                                        }
                                                        v78 = (v77 - 1) & v77;
                                                        v77 = v78;
                                                    } while (v77 != 0);
                                                }
                                                v79 = movemask8x16(v_select8x16(v75, v_neg8x16(v75), v75) & v_ne8x16(v75, 0));
                                                if (v79 != 0) break;
                                                v73 = (v73 + 1) & v72;
                                            }
                                            v80 = (void *)(v63 + 28);
                                            v81 = *(uint32_u *)v80;
                                            if (v81 != v67 * 1392 / 100) break;
                                            v71 = v81;
                                        }
                                        v82 = v71 << 1;
                                        v83 = mulhi_u64((uint64_t)(v82 < 17 ? 16 : v82) * 100 + 86, 0x2f149902f149903) - 1;
                                        v84 = (v83 >> 1) | v83;
                                        v85 = (v84 >> 2) | v84;
                                        v86 = (v85 >> 4) | v85;
                                        v87 = (v86 >> 8) | v86;
                                        v88 = ((v87 >> 16) | v87) + 1;
                                        v89 = (v88 & 0xfffffffffffffff0) * 5;
                                        v90 = sub_144d9c140(16, v89);
                                        *(uint64_u *)v68 = v90;
                                        *(uint32_u *)v64 = (uint32_t)(v88 >> 4);
                                        v91 = 0;
                                        do {
                                            *(uint64_u *)(v90 + v91) = 0x8080808080808080;
                                            *(uint64_u *)(((char *)((void *)(v90 + v91))) + 8) = 0x8080808080808080;
                                            v91 = v91 + 80;
                                        } while (v89 != v91);
                                        if (!v70) {
                                            v92 = (uint64_t)v67 * 80 + (uint64_t)v69;
                                            v93 = v69;
                                            do {
                                                v94 = 0;
                                                do {
                                                    v95 = ((char *)(v93)) + v94;
                                                    if (sub_overflow_s8(0, *(uint8_t *)v95)) goto continue_b77;
                                                    v96 = (uint64_t)v93 + (v94 << 2) + 16;
                                                    v97 = *(uint32_u *)v96;
                                                    v99 = *(uint32_u *)v64 - 1;
                                                    v98 = *(ptr_u *)v68;
                                                    v100 = (v97 >> 7) & v99;
                                                    v101 = v100 * 80;
                                                    v102 = v100;
                                                    for (;;) {
                                                        v103 = ((char *)(v98)) + v101;
                                                        v104 = *(uint128_t *)v103;
                                                        v105 = movemask8x16(v_select8x16(v104, v_neg8x16(v104), v104) & v_ne8x16(v104, 0));
                                                        if (v105 != 0) break;
                                                        v102 = ((uint32_t)v102 + 1) & v99;
                                                        v101 = v102 * 80;
                                                    }
                                                    v106 = ctz32(v105);
                                                    *(uint8_t *)(((char *)(v103)) + v106) = (uint8_t)v97 & 0x7f;
                                                    *(uint32_u *)(((char *)(v103)) + (v106 << 2) + 16) = *(uint32_u *)v96;
                                                    *(uint8_t *)v95 = 128;
                                                continue_b77:
                                                    v94 = v94 + 1;
                                                } while (v94 != 16);
                                                v93 = ((char *)(v93)) + 80;
                                            } while ((uint64_t)v93 != v92);
                                        }
                                        if (v69 != NULL) {
                                            sub_144d9c130(((uint64_t)(v69)));
                                        }
                                    }
                                    v107 = ctz32(v79);
                                    v108 = (v73 << 4) | v107;
                                    *(uint8_t *)(((char *)(v74)) + v107) = *(uint32_u *)&local_118[76];
                                    *(uint32_u *)v80 = *(uint32_u *)v80 + 1;
                                    v109 = *(ptr_u *)v68;
                                    v110 = *(uint32_u *)v64 << 4;
                                    if (v108 != v110) {
                                        v13 = ((struct s_140003fc0_0 *)(*(ptr_u *)&local_118[48]));
                                        v111 = v108;
                                        for (;;) {
                                            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v109)) + (uint64_t)(v111 >> 4) * 80 + (v111 & 0xf)))) break;
                                            v112 = v111 + 1;
                                            if (v110 == v112) {
                                                v111 = v110;
                                                break;
                                            }
                                            v111 = v112;
                                        }
                                    } else {
                                        v111 = v108;
                                        v13 = ((struct s_140003fc0_0 *)(*(ptr_u *)&local_118[48]));
                                    }
                                    *(uint32_u *)(((char *)(v109)) + (uint64_t)(v111 >> 4) * 80 + ((uint64_t)(v111 & 0xf) << 2) + 16) = v65;
                                    v7 = *(ptr_u *)&local_118[88];
                                    v15 = 1;
                                continue_b82:
                                    v33 = v33 + 1;
                                } while (v33 != 4);
                                goto L_b90;
                            continue_1422862f0:
                                v113 = (v31 - 1) & v31;
                                v31 = v113;
                            } while (v31 != 0);
                        }
                        if (movemask8x16(v_select8x16(v28, v_neg8x16(v28), v28) & v_ne8x16(v28, 0)) != 0) break;
                        v25 = v26 + 1;
                    }
                L_b90:
                    a3 = ((struct s_142286090_2 *)(*(ptr_u *)&local_118[96]));
                    v18 = *(uint64_u *)&local_118[64] + 24;
                    v16 = ((struct s_1402d6d20_33 *)(*(ptr_u *)&local_118[136]));
                } while (v18 != *(uint64_u *)&local_118[128]);
            }
            v115 = *(uint32_u *)&local_118[60];
            v114 = *(uint32_u *)&local_118[44];
            if (v115 == v114) {
                v116 = v114;
                goto continue_b99;
            }
            v116 = v115 + 1;
            for (;;) {
                v117 = *(uint32_u *)&local_118[44];
                v118 = v116 == v117;
                if (v116 >= v117) {
                    if (v118) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v7)) + (uint64_t)(v116 >> 4) * 144 + (v116 & 0xf)))) goto continue_b99;
                v116 = v116 + 1;
            }
            v116 = *(uint32_u *)&local_118[44];
        continue_b99:
            *(uint32_u *)&local_118[60] = v116;
            v14 = (uint64_t)(v116 >> 4) * 144 + ((uint64_t)(v116 & 0xf) << 3) + 16;
        } while (v14 != *(uint64_u *)&local_118[112]);
    } else {
        v15 = 0;
    }
    v119 = *(uint64_u *)&local_118[104];
    v120 = *(uint32_u *)&local_118[72];
    if (v119 != 0) {
        v121 = (v119 << 4) + (v119 << 7);
        v122 = 0;
        do {
            v123 = ((char *)(v7)) + v122;
            if (!sub_overflow_s8(0, *(uint8_t *)v123)) {
                *(uint8_t *)v123 = 128;
            }
            v124 = ((char *)(v123)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v124)) {
                *(uint8_t *)v124 = 128;
            }
            v125 = ((char *)(v123)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v125)) {
                *(uint8_t *)v125 = 128;
            }
            v126 = ((char *)(v123)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v126)) {
                *(uint8_t *)v126 = 128;
            }
            v127 = ((char *)(v123)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v127)) {
                *(uint8_t *)v127 = 128;
            }
            v128 = ((char *)(v123)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v128)) {
                *(uint8_t *)v128 = 128;
            }
            v129 = ((char *)(v123)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v129)) {
                *(uint8_t *)v129 = 128;
            }
            v130 = ((char *)(v123)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v130)) {
                *(uint8_t *)v130 = 128;
            }
            v131 = ((char *)(v123)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v131)) {
                *(uint8_t *)v131 = 128;
            }
            v132 = ((char *)(v123)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v132)) {
                *(uint8_t *)v132 = 128;
            }
            v133 = ((char *)(v123)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v133)) {
                *(uint8_t *)v133 = 128;
            }
            v134 = ((char *)(v123)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v134)) {
                *(uint8_t *)v134 = 128;
            }
            v135 = ((char *)(v123)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v135)) {
                *(uint8_t *)v135 = 128;
            }
            v136 = ((char *)(v123)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v136)) {
                *(uint8_t *)v136 = 128;
            }
            v137 = ((char *)(v123)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v137)) {
                *(uint8_t *)v137 = 128;
            }
            v138 = ((char *)(v123)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v138)) {
                *(uint8_t *)v138 = 128;
            }
            v122 = v122 + 144;
        } while (v121 != v122);
    }
    if (v7 != NULL) {
        sub_144d9c130(((uint64_t)(v7)));
    }
    return (v120 | v15) & 1;
}

void sub_142286900(struct class_14619b820 *a1, void *a2, uint16_t a3, struct s_142286a00_0 *a4)
{
    uint64_t v1, v2, v3, v7, v8, v9;
    uint32_t v4, v5, v10;
    void *v6;
    uint64_t local_60;
    uint8_t local_58[17];

    if (a3 != 0) {
        v1 = (uint32_t)a3 << 4;
        v2 = 0;
        do {
            v3 = ((uint64_t)(sub_145464e40(*(uint64_u *)(((char *)(a2)) + v2 + 8))));
            if (v3 == 0) goto continue_b5;
            local_60 = v3;
            sub_142286a00(a4, ((struct s_1400155c0_1 *)(local_58)), &local_60);
            if (*(uint8_t *)&local_58[16] == 1) {
                v4 = *(uint32_u *)&local_58[12];
                *(uint64_u *)((uint64_t)(v4 >> 4) * 144 + *(uint64_u *)local_58 + ((uint64_t)(v4 & 0xf) << 3) + 16) = v3;
            }
        continue_b5:
            v2 = v2 + 16;
        } while (v1 != v2);
    }
    v5 = a1->f0x34_32;
    if (v5 == 0) {
        return;
    }
    v6 = (void *)a1->f0x38_64;
    v7 = (uint64_t)v5 << 3;
    v8 = 0;
    do {
        v9 = *(uint64_u *)(((char *)(v6)) + v8);
        if (v9 == 0) goto continue_b11;
        local_60 = v9;
        sub_142286a00(a4, ((struct s_1400155c0_1 *)(local_58)), &local_60);
        if (*(uint8_t *)&local_58[16] == 1) {
            v10 = *(uint32_u *)&local_58[12];
            *(uint64_u *)((uint64_t)(v10 >> 4) * 144 + *(uint64_u *)local_58 + ((uint64_t)(v10 & 0xf) << 3) + 16) = v9;
        }
    continue_b11:
        v8 = v8 + 8;
    } while (v7 != v8);
    return;
}

void sub_142286a00(struct s_142286a00_0 *a1, struct s_142286a00_1 *a2, void *a3)
{
    uint32_t v1, v3, v4, v5, v9, v11, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26,
        v28, v29, v30, v31, v47, v51, v55;
    void *v2, *v12, *v27, *v42, *v44, *v49, *v53;
    uint64_t v6, v7, v8, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v43, v45, v46, v48, v50, v52,
        v56;
    uint8_t v10;
    uint128_t v13, v54;

    for (;;) {
        v1 = a1->f0x0_32;
        v2 = (void *)a1->f0x8_64;
        if (__builtin_expect(!!(v1 == 0), 1)) {
            v3 = 0;
            v4 = 0;
        } else {
            v5 = v1 - 1;
            v6 = *(uint64_u *)a3;
            v7 = ((v6 >> 33) ^ v6) * 0xff51afd7ed558ccd;
            v8 = ((v7 >> 33) ^ v7) * 0xc4ceb9fe1a85ec53;
            v9 = (v8 >> 33) ^ v8;
            v10 = (uint8_t)v9 & 0x7f;
            v11 = (v9 >> 7) & v5;
            for (;;) {
                v12 = ((char *)(v2)) + (uint64_t)v11 * 144;
                v13 = *(uint128_t *)v12;
                v14 = movemask8x16(v_eq8x16(v13, v_shuffle8x16((uint128_t)v10, (uint128_t)v10, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v14 != 0) {
                    v15 = (uint16_t)v14;
                    do {
                        v16 = ctz32(v15);
                        if (*(uint64_u *)(((char *)(v12)) + ((uint64_t)v16 << 3) + 16) != v6) goto continue_142286ad8;
                        v17 = v1 << 4;
                        v18 = v16 | (v11 << 4);
                        if (v18 == v17) {
                            v19 = v17;
                        } else {
                            v20 = v18;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v20 >> 4) * 144 + (v20 & 0xf)))) {
                                    v19 = v20;
                                    goto L_b30;
                                }
                                v21 = v20 + 1;
                                v20 = v21;
                            } while (v17 != v20);
                            v19 = v17;
                        }
                    L_b30:
                        a2->f0x8_32 = v17;
                        a2->f0xc_32 = v19;
                        a2->f0x10_8 = 0;
                        a2->f0x0_64 = (uint64_t)v2;
                        return;
                    continue_142286ad8:
                        v22 = (v15 - 1) & v15;
                        v15 = v22;
                    } while (v15 != 0);
                }
                v23 = movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0));
                if (v23 != 0) break;
                v11 = (v11 + 1) & v5;
            }
            v24 = a1->f0x4_32;
            if (v24 != v1 * 1392 / 100) {
                v25 = ctz32(v23);
                *(uint8_t *)(((char *)(v12)) + v25) = v10;
                a1->f0x4_32 = a1->f0x4_32 + 1;
                v26 = (v11 << 4) | v25;
                v28 = a1->f0x0_32 << 4;
                v27 = (void *)a1->f0x8_64;
                if (v26 == v28) {
                    v29 = v26;
                } else {
                    v29 = v26;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v27)) + (uint64_t)(v29 >> 4) * 144 + (v29 & 0xf)))) break;
                        v30 = v29 + 1;
                        if (v28 == v30) {
                            v29 = v28;
                            break;
                        }
                        v29 = v30;
                    }
                }
                a2->f0x0_64 = (uint64_t)v27;
                a2->f0x8_32 = v28;
                a2->f0xc_32 = v29;
                a2->f0x10_8 = 1;
                break;
            }
            v3 = v24;
            v4 = v1;
        }
        v31 = v3 << 1;
        v32 = mulhi_u64((uint64_t)(v31 < 17 ? 16 : v31) * 100 + 86, 0x2f149902f149903) - 1;
        v33 = (v32 >> 1) | v32;
        v34 = (v33 >> 2) | v33;
        v35 = (v34 >> 4) | v34;
        v36 = (v35 >> 8) | v35;
        v37 = ((v36 >> 16) | v36) + 1;
        v38 = (v37 & 0xfffffffffffffff0) * 9;
        v39 = sub_144d9c140(16, v38);
        a1->f0x8_64 = v39;
        a1->f0x0_32 = (uint32_t)(v37 >> 4);
        v40 = 0;
        do {
            *(uint64_u *)(v39 + v40) = 0x8080808080808080;
            *(uint64_u *)(((char *)((void *)(v39 + v40))) + 8) = 0x8080808080808080;
            v40 = v40 + 144;
        } while (v38 != v40);
        if (v4 != 0) {
            v41 = (uint64_t)v4 * 144 + (uint64_t)v2;
            v42 = v2;
            do {
                v43 = 0;
                do {
                    v44 = ((char *)(v42)) + v43;
                    if (sub_overflow_s8(0, *(uint8_t *)v44)) goto continue_b20;
                    v45 = (uint64_t)v42 + (v43 << 3) + 16;
                    v46 = *(uint64_u *)v45;
                    v47 = a1->f0x0_32 - 1;
                    v48 = ((v46 >> 33) ^ v46) * 0xff51afd7ed558ccd;
                    v49 = (void *)a1->f0x8_64;
                    v50 = ((v48 >> 33) ^ v48) * 0xc4ceb9fe1a85ec53;
                    v51 = (v50 >> 33) ^ v50;
                    v52 = (v51 >> 7) & v47;
                    for (;;) {
                        v53 = ((char *)(v49)) + v52 * 144;
                        v54 = *(uint128_t *)v53;
                        v55 = movemask8x16(v_select8x16(v54, v_neg8x16(v54), v54) & v_ne8x16(v54, 0));
                        if (v55 != 0) break;
                        v52 = ((uint32_t)v52 + 1) & v47;
                    }
                    v56 = ctz32(v55);
                    *(uint8_t *)(((char *)(v53)) + v56) = (uint8_t)v51 & 0x7f;
                    *(uint64_u *)(((char *)(v53)) + (v56 << 3) + 16) = *(uint64_u *)v45;
                    *(uint8_t *)v44 = 128;
                continue_b20:
                    v43 = v43 + 1;
                } while (v43 != 16);
                v42 = ((char *)(v42)) + 144;
            } while ((uint64_t)v42 != v41);
        }
        if (v2 != NULL) {
            sub_144d9c130(((uint64_t)(v2)));
        }
    }
    return;
}

void sub_142286d50(struct class_14619ba30 *a1, struct s_142286d50_1 *a2, void *a3, uint64_t a4)
{
    uint16_t v1;
    uint64_t v2, v11, v13, v14, v18, v19, v25, v31, v32, v33, v34, v35, v43, v44, v50, v51, v53, v54,
        v59, v64, v84, v88, v90, v95, v96, v97, v98, v99, v107, v108, v114, v115, v117, v118, v123, v125,
        v128, v162, v166, v167, v168, v169, v170, v187, v188;
    uint32_t v3, v5, v6, v7, v8, v9, v15, v16, v23, v27, v28, v29, v30, v36, v38, v39, v40, v41, v42,
        v47, v48, v49, v52, v57, v58, v60, v62, v63, v66, v68, v69, v72, v73, v74, v75, v76, v77, v78,
        v79, v80, v81, v82, v89, v91, v92, v93, v94, v100, v102, v103, v104, v105, v106, v111, v112, v113,
        v116, v121, v122, v124, v126, v127, v130, v132, v133, v136, v137, v138, v139, v140, v141, v142,
        v143, v144, v145, v146, v149, v151, v152, v153, v154, v155, v157, v158, v159, v160, v163, v165;
    void *v4, *v17, *v22, *v24, *v26, *v45, *v55, *v61, *v65, *v70, *v83, *v85, *v109, *v119, *v129, *v134,
        *v150, *v156, *v171, *v172, *v173, *v174, *v175, *v176, *v177, *v178, *v179, *v180, *v181, *v182,
        *v183, *v184, *v185, *v186, *v189, *v190, *v191, *v192, *v193, *v194, *v195, *v196, *v197, *v198,
        *v199, *v200, *v201, *v202, *v203, *v204;
    bool v10, v12, v37, v101, v147, v148;
    struct class_14619ba30 *v20;
    struct s_142286d50_32 *v21;
    uint128_t v46, v56, v71, v110, v120, v135;
    uint8_t v67, v131;
    struct class_14619ba30 *v86;
    struct s_142286d50_33 *v87;
    struct class_14619ba30 *v161;
    struct s_142287dc0_3 *v164;
    uint8_t local_138[16];
    uint8_t local_128[16];
    uint8_t local_118[80];
    uint8_t local_c8[16];
    uint8_t local_b0[16];
    uint8_t local_a0[24];
    uint8_t local_88[16];
    uint8_t local_78[16];
    uint8_t local_68[12];

    *(ptr_u *)&local_118[72] = a2;
    *(ptr_u *)&local_118[16] = a1;
    *(uint64_u *)&local_118[48] = a4;
    *(ptr_u *)&local_118[32] = a3;
    *(uint128_t *)local_118 = 0;
    *(uint128_t *)local_128 = 0;
    v1 = a2->f0x8_16;
    v2 = (int32_t)a1->f0x8_32;
    v3 = *(uint32_u *)(((char *)(a3)) + 92);
    v4 = ((char *)(a3)) + (v2 << 2);
    v5 = *(uint32_u *)(((char *)(v4)) + 16);
    v6 = *(uint32_u *)(((char *)(a3)) + 108) / 1000;
    v7 = v1 < v6 ? (uint32_t)v1 : v6;
    v8 = *(uint32_u *)(((char *)(v4)) + 40) + v7;
    v9 = v1 < v8 ? (uint32_t)v1 : v8;
    v10 = v3 < v7;
    v11 = (v2 & 0xffffffffffffff00) | (uint8_t)v10;
    *(uint32_u *)&local_118[60] = v9;
    v12 = v5 < v9;
    v13 = ((uint64_t)v1 & 0xffffffffffffff00) | (uint8_t)v12;
    if (v12 || v10) {
        *(uint64_u *)&local_118[64] = v7;
        v14 = v3;
        v15 = v5;
        v16 = v7;
        do {
            if (((uint8_t)v11 & 1) != 0) {
                if ((uint32_t)v14 < v15) {
                    v17 = *(ptr_u *)&local_118[72];
                    *(uint32_u *)&local_118[24] = v15;
                    v18 = *(uint64_u *)&local_118[32];
                    *(uint32_u *)&local_118[28] = v14;
                    v19 = (uint64_t)(uint32_t)v14 * 496 + *(uint64_u *)v17;
                    v20 = ((struct class_14619ba30 *)(*(ptr_u *)&local_118[16]));
                    if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))v20->vt->vf10)(v20, v19, v18, v14)   != 0), 1)) {
                        v21 = ((struct s_1422842e0_2 *)(*(ptr_u *)&local_118[32]));
                        *(uint128_t *)local_138 = 0;
                        *(uint64_u *)&local_a0[16] = v19;
                        sub_142287b20(((uint64_t)(local_138)), v19, v21->f0x58_32, v21->f0x81_8);
                        v22 = *(ptr_u *)&local_138[8];
                        v23 = *(uint32_u *)&local_138[4];
                        if (v23 == 0) {
                            v24 = v22;
                            v22 = ((char *)(v22)) + ((uint64_t)v23 << 3);
                        } else {
                            v25 = *(uint32_u *)local_118;
                            v26 = *(ptr_u *)&local_118[8];
                            v27 = v23;
                            v24 = v22;
                            do {
                                v28 = (uint32_t)v25 << 4;
                                if (__builtin_expect(!!(v28 == 0), 1)) {
                                    v29 = 0;
                                } else {
                                    v29 = 0;
                                    for (;;) {
                                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v26)) + (uint64_t)(v29 >> 4) * 144 + (v29 & 0xf)))) break;
                                        v30 = v29 + 1;
                                        if (v28 == v30) {
                                            v29 = v28;
                                            break;
                                        }
                                        v29 = v30;
                                    }
                                }
                                v31 = (uint64_t)v28 * 9;
                                v32 = (uint64_t)(v29 >> 4) * 144 + ((uint64_t)(v29 & 0xf) << 3);
                                if (v32 == v31) goto continue_b47;
                                v33 = *(uint64_u *)v22;
                                v34 = v31 + 16;
                                v35 = v32 + 16;
                                while (*(uint64_u *)(((char *)(v26)) + v35) != v33) {
                                    if (v29 == v28) {
                                        v36 = v28;
                                        goto continue_b24;
                                    }
                                    v36 = v29 + 1;
                                    for (;;) {
                                        v37 = v36 == v28;
                                        if (v36 >= v28) {
                                            if (v37) break;
                                        } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v26)) + (uint64_t)(v36 >> 4) * 144 + (v36 & 0xf)))) goto continue_b24;
                                        v36 = v36 + 1;
                                    }
                                    v36 = v28;
                                continue_b24:
                                    v35 = (uint64_t)(v36 >> 4) * 144 + ((uint64_t)(v36 & 0xf) << 3) + 16;
                                    if (v35 == v34) goto continue_b47;
                                    v29 = v36;
                                }
                                if (v35 == v34) goto continue_b47;
                                if (v29 == v28) {
                                    v38 = v28;
                                } else {
                                    do {
                                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v26)) + (uint64_t)(v29 >> 4) * 144 + (v29 & 0xf)))) {
                                            v38 = v29;
                                            goto L_b32;
                                        }
                                        v39 = v29 + 1;
                                        v29 = v39;
                                    } while (v28 != v29);
                                    v38 = v28;
                                }
                            L_b32:
                                *(ptr_u *)&local_118[40] = v22;
                                v40 = v38 >> 4;
                                v41 = v40;
                                v42 = v38 & 0xf;
                                for (;;) {
                                    v43 = v40;
                                    v44 = v43 * 144;
                                    v45 = ((char *)(v26)) + v44;
                                    v46 = *(uint128_t *)v45;
                                    v47 = movemask8x16(v_select8x16(v46, v_neg8x16(v46), v46) & v_ne8x16(v46, 0));
                                    v48 = v47 == 0 ? 16 : ctz32(v47);
                                    if (__builtin_expect(!!(v40 != v41), 1)) {
                                        if (v48 == 0) break;
                                        v49 = v25 - 1;
                                        v50 = 0;
                                        for (;;) {
                                            v51 = (uint64_t)v45 + (v50 << 3) + 16;
                                            v52 = (*(uint32_u *)v51 >> 7) & v49;
                                            if (v41 - v52 + (v41 < v52 ? (uint32_t)v25 : 0) <= (v40 < v52 ? (uint32_t)v25 : 0) + (v40 - v52)) break;
                                            v50 = v50 + 1;
                                            if (v48 == v50) {
                                                v53 = v48;
                                                v22 = *(ptr_u *)&local_118[40];
                                                goto L_b44;
                                            }
                                        }
                                        v54 = v42;
                                        v22 = *(ptr_u *)&local_118[40];
                                        v55 = ((char *)(v26)) + (uint64_t)v41 * 144;
                                        *(uint8_t *)(((char *)(v55)) + v54) = *(uint8_t *)(((char *)(v45)) + v50);
                                        *(uint64_u *)(((char *)(v55)) + (v54 << 3) + 16) = *(uint64_u *)v51;
                                        v26 = *(ptr_u *)&local_118[8];
                                        v45 = ((char *)(v26)) + v44;
                                        v56 = *(uint128_t *)v45;
                                        v57 = movemask8x16(v_select8x16(v56, v_neg8x16(v56), v56) & v_ne8x16(v56, 0));
                                        v53 = v57 == 0 ? 16 : ctz32(v57);
                                    } else {
                                        v53 = v48;
                                        v50 = v42;
                                    }
                                    v58 = v53 - 1;
                                    if (v58 != (uint32_t)v50) {
                                        v59 = (uint32_t)v50;
                                        *(uint8_t *)(((char *)(v45)) + v59) = *(uint8_t *)(((char *)(v45)) + v58);
                                        *(uint64_u *)(((char *)(v45)) + (v59 << 3) + 16) = *(uint64_u *)(((char *)(v45)) + ((uint64_t)v58 << 3) + 16);
                                        v26 = *(ptr_u *)&local_118[8];
                                        v41 = v43;
                                        v42 = v58;
                                    } else {
                                        v41 = v43;
                                        v42 = v50;
                                    }
                                L_b44:
                                    if ((uint32_t)v53 != 16) break;
                                    v60 = *(uint32_u *)local_118;
                                    v40 = (v40 + 1) & (v60 - 1);
                                    v25 = v60;
                                }
                                *(uint8_t *)(((char *)(v26)) + (uint64_t)v41 * 144 + v42) = 128;
                                *(uint32_u *)&local_118[4] = *(uint32_u *)&local_118[4] - 1;
                                v27 = *(uint32_u *)&local_138[4];
                                v24 = *(ptr_u *)&local_138[8];
                                v25 = *(uint32_u *)local_118;
                                v26 = *(ptr_u *)&local_118[8];
                            continue_b47:
                                v22 = ((char *)(v22)) + 8;
                            } while ((uint64_t)v22 != (uint64_t)v24 + ((uint64_t)v27 << 3));
                        }
                        if (v24 != v22) {
                            v61 = v24;
                            for (;;) {
                            continue_b96:
                                v62 = *(uint32_u *)local_128;
                                if (__builtin_expect(!!(v62 == 0), 1)) {
                                    v63 = 0;
                                    sub_141c72780(((struct s_1400598b0_0 *)(local_128)), v63 << 1);
                                } else {
                                    v64 = *(uint64_u *)v61;
                                    v65 = *(ptr_u *)&local_128[8];
                                    v66 = v62 - 1;
                                    v67 = (uint8_t)v64 & 0x7f;
                                    v68 = (uint32_t)v64 >> 7;
                                    for (;;) {
                                        v69 = v68 & v66;
                                        v70 = ((char *)(v65)) + (uint64_t)v69 * 144;
                                        v71 = *(uint128_t *)v70;
                                        v72 = movemask8x16(v_eq8x16(v71, v_shuffle8x16((uint128_t)v67, (uint128_t)v67, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                        if (__builtin_expect(!!(v72 != 0), 0)) {
                                            v73 = (uint16_t)v72;
                                            for (;;) {
                                                if (*(uint64_u *)(((char *)(v70)) + ((uint64_t)ctz32(v73) << 3) + 16) == v64) goto break_b111;
                                                v74 = (v73 - 1) & v73;
                                                if (v74 == 0) break;
                                                v73 = v74;
                                            }
                                        }
                                        v75 = movemask8x16(v_select8x16(v71, v_neg8x16(v71), v71) & v_ne8x16(v71, 0));
                                        if (v75 == 0) goto continue_1422874a7;
                                        v76 = *(uint32_u *)&local_128[4];
                                        if (__builtin_expect(!!(v76 == v62 * 1392 / 100), 0)) {
                                            v77 = v76;
                                            sub_141c72780(((struct s_1400598b0_0 *)(local_128)), v77 << 1);
                                            goto continue_b96;
                                        }
                                        v78 = ctz32(v75);
                                        v80 = (v69 << 4) | v78;
                                        v79 = v62 << 4;
                                        *(uint8_t *)(((char *)(v70)) + v78) = v67;
                                        *(uint32_u *)&local_128[4] = v76 + 1;
                                        if (v80 == v79) {
                                            v81 = v80;
                                        } else {
                                            v81 = v80;
                                            for (;;) {
                                                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v65)) + (uint64_t)(v81 >> 4) * 144 + (v81 & 0xf)))) break;
                                                v82 = v81 + 1;
                                                if (v79 == v82) {
                                                    v81 = v79;
                                                    break;
                                                }
                                                v81 = v82;
                                            }
                                        }
                                        *(uint64_u *)(((char *)(v65)) + (uint64_t)(v81 >> 4) * 144 + ((uint64_t)(v81 & 0xf) << 3) + 16) = *(uint64_u *)v61;
                                        break;
                                    continue_1422874a7:
                                        v68 = v69 + 1;
                                    }
                                break_b111:
                                    v61 = ((char *)(v61)) + 8;
                                    if (v61 == v22) break;
                                }
                            }
                        }
                        if (v24 != NULL) {
                            sub_144d9c130(((uint64_t)(v24)));
                        }
                        v19 = *(uint64_u *)&local_a0[16];
                    }
                    ((struct class_14619b760 *)(*(uint64_u *)&local_118[16]))->sub_14227f0b0(v19, (uint64_t)(&v13));
                    v14 = *(uint32_u *)&local_118[28] + 1;
                    v16 = *(uint64_u *)&local_118[64];
                    v11 = __clobbered_rcx;
                    v15 = *(uint32_u *)&local_118[24];
                    goto continue_b145;
                }
            }
            if (((uint8_t)v13 & 1) == 0) goto continue_b145;
            v83 = *(ptr_u *)&local_118[72];
            *(uint32_u *)&local_118[24] = v15;
            v84 = *(uint64_u *)&local_118[32];
            *(uint32_u *)&local_118[28] = v14;
            v85 = (void *)((uint64_t)v15 * 496 + *(uint64_u *)v83);
            v86 = ((struct class_14619ba30 *)(*(ptr_u *)&local_118[16]));
            v13 = v86->vt->vf9(v86, v85, v84, v14);
            if ((uint8_t)v13 == 0) {
                v11 = __clobbered_rcx;
            } else {
                v87 = ((struct s_1422842e0_2 *)(*(ptr_u *)&local_118[32]));
                *(uint128_t *)local_138 = 0;
                ((void (*)(FD_ANYARGS))sub_142287b40)(local_138, v85, v87->f0x58_32, v87->f0x81_8,   &v13);
                v88 = *(uint64_u *)&local_138[8];
                v89 = *(uint32_u *)&local_138[4];
                if (v89 == 0) {
                    v11 = v88;
                    v88 = v88 + ((uint64_t)v89 << 3);
                } else {
                    v90 = *(uint32_u *)local_128;
                    v13 = *(uint64_u *)&local_128[8];
                    v91 = v89;
                    v11 = v88;
                    do {
                        v92 = (uint32_t)v90 << 4;
                        if (v92 == 0) {
                            v93 = 0;
                        } else {
                            v93 = 0;
                            for (;;) {
                                if (!sub_overflow_s8(0, *(uint8_t *)((v93 & 0xf) + ((uint64_t)(v93 >> 4) * 144 + v13)))) break;
                                v94 = v93 + 1;
                                if (v92 == v94) {
                                    v93 = v92;
                                    break;
                                }
                                v93 = v94;
                            }
                        }
                        v95 = (uint64_t)v92 * 9;
                        v96 = (uint64_t)(v93 >> 4) * 144 + ((uint64_t)(v93 & 0xf) << 3);
                        if (v96 == v95) goto continue_b91;
                        v97 = *(uint64_u *)v88;
                        v98 = v95 + 16;
                        v99 = v96 + 16;
                        while (*(uint64_u *)(v13 + v99) != v97) {
                            if (v93 == v92) {
                                v100 = v92;
                                goto continue_b68;
                            }
                            v100 = v93 + 1;
                            for (;;) {
                                v101 = v100 == v92;
                                if (v100 >= v92) {
                                    if (v101) break;
                                } else if (!sub_overflow_s8(0, *(uint8_t *)((v100 & 0xf) + ((uint64_t)(v100 >> 4) * 144 + v13)))) goto continue_b68;
                                v100 = v100 + 1;
                            }
                            v100 = v92;
                        continue_b68:
                            v99 = (uint64_t)(v100 >> 4) * 144 + ((uint64_t)(v100 & 0xf) << 3) + 16;
                            if (v99 == v98) goto continue_b91;
                            v93 = v100;
                        }
                        if (v99 == v98) goto continue_b91;
                        if (v93 == v92) {
                            v102 = v92;
                        } else {
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)((v93 & 0xf) + ((uint64_t)(v93 >> 4) * 144 + v13)))) {
                                    v102 = v93;
                                    goto L_b76;
                                }
                                v103 = v93 + 1;
                                v93 = v103;
                            } while (v92 != v93);
                            v102 = v92;
                        }
                    L_b76:
                        *(uint64_u *)&local_118[40] = v88;
                        v104 = v102 >> 4;
                        v105 = v104;
                        v106 = v102 & 0xf;
                        for (;;) {
                            v107 = v104;
                            v108 = v107 * 144;
                            v109 = (void *)(v13 + v108);
                            v110 = *(uint128_t *)v109;
                            v111 = movemask8x16(v_select8x16(v110, v_neg8x16(v110), v110) & v_ne8x16(v110, 0));
                            v112 = v111 == 0 ? 16 : ctz32(v111);
                            if (v104 != v105) {
                                if (v112 == 0) break;
                                v113 = v90 - 1;
                                v114 = 0;
                                for (;;) {
                                    v115 = (uint64_t)v109 + (v114 << 3) + 16;
                                    v116 = (*(uint32_u *)v115 >> 7) & v113;
                                    if ((v105 < v116 ? (uint32_t)v90 : 0) + (v105 - v116) <= (v104 < v116 ? (uint32_t)v90 : 0) + (v104 - v116)) break;
                                    v114 = v114 + 1;
                                    if (__builtin_expect(!!(v112 == v114), 0)) {
                                        v117 = v112;
                                        v88 = *(uint64_u *)&local_118[40];
                                        goto L_b88;
                                    }
                                }
                                v118 = v106;
                                v88 = *(uint64_u *)&local_118[40];
                                v119 = (void *)(v13 + (uint64_t)v105 * 144);
                                *(uint8_t *)(((char *)(v119)) + v118) = *(uint8_t *)(((char *)(v109)) + v114);
                                *(uint64_u *)(((char *)(v119)) + (v118 << 3) + 16) = *(uint64_u *)v115;
                                v13 = *(uint64_u *)&local_128[8];
                                v109 = (void *)(v13 + v108);
                                v120 = *(uint128_t *)v109;
                                v121 = movemask8x16(v_select8x16(v120, v_neg8x16(v120), v120) & v_ne8x16(v120, 0));
                                v117 = v121 == 0 ? 16 : ctz32(v121);
                            } else {
                                v117 = v112;
                                v114 = v106;
                            }
                            v122 = v117 - 1;
                            if (v122 != (uint32_t)v114) {
                                v123 = (uint32_t)v114;
                                *(uint8_t *)(((char *)(v109)) + v123) = *(uint8_t *)(((char *)(v109)) + v122);
                                *(uint64_u *)(((char *)(v109)) + (v123 << 3) + 16) = *(uint64_u *)(((char *)(v109)) + ((uint64_t)v122 << 3) + 16);
                                v13 = *(uint64_u *)&local_128[8];
                                v105 = v107;
                                v106 = v122;
                            } else {
                                v105 = v107;
                                v106 = v114;
                            }
                        L_b88:
                            if ((uint32_t)v117 != 16) break;
                            v124 = *(uint32_u *)local_128;
                            v104 = (v104 + 1) & (v124 - 1);
                            v90 = v124;
                        }
                        *(uint8_t *)(v106 + ((uint64_t)v105 * 144 + v13)) = 128;
                        *(uint32_u *)&local_128[4] = *(uint32_u *)&local_128[4] - 1;
                        v91 = *(uint32_u *)&local_138[4];
                        v11 = *(uint64_u *)&local_138[8];
                        v90 = *(uint32_u *)local_128;
                        v13 = *(uint64_u *)&local_128[8];
                    continue_b91:
                        v88 = v88 + 8;
                    } while (v88 != v11 + ((uint64_t)v91 << 3));
                }
                if (v11 != v88) {
                    v125 = v11;
                    for (;;) {
                    continue_b122:
                        v126 = *(uint32_u *)local_118;
                        if (__builtin_expect(!!(v126 == 0), 0)) {
                            v127 = 0;
                            sub_141c72780(((struct s_1400598b0_0 *)(local_118)), v127 << 1);
                        } else {
                            v128 = *(uint64_u *)v125;
                            v129 = *(ptr_u *)&local_118[8];
                            v130 = v126 - 1;
                            v131 = (uint8_t)v128 & 0x7f;
                            v132 = (uint32_t)v128 >> 7;
                            for (;;) {
                                v133 = v132 & v130;
                                v134 = ((char *)(v129)) + (uint64_t)v133 * 144;
                                v135 = *(uint128_t *)v134;
                                v136 = movemask8x16(v_eq8x16(v135, v_shuffle8x16((uint128_t)v131, (uint128_t)v131, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                if (v136 != 0) {
                                    v137 = (uint16_t)v136;
                                    for (;;) {
                                        if (*(uint64_u *)(((char *)(v134)) + ((uint64_t)ctz32(v137) << 3) + 16) == v128) {
                                            v13 = v133;
                                            goto break_b137;
                                        }
                                        v138 = (v137 - 1) & v137;
                                        if (v138 == 0) break;
                                        v137 = v138;
                                    }
                                }
                                v139 = movemask8x16(v_select8x16(v135, v_neg8x16(v135), v135) & v_ne8x16(v135, 0));
                                if (v139 == 0) goto continue_142287615;
                                v140 = *(uint32_u *)&local_118[4];
                                if (__builtin_expect(!!(v140 == v126 * 1392 / 100), 0)) {
                                    v141 = v140;
                                    sub_141c72780(((struct s_1400598b0_0 *)(local_118)), v141 << 1);
                                    goto continue_b122;
                                }
                                v142 = ctz32(v139);
                                v143 = v126 << 4;
                                v144 = (v133 << 4) | v142;
                                *(uint8_t *)(((char *)(v134)) + v142) = v131;
                                *(uint32_u *)&local_118[4] = v140 + 1;
                                if (__builtin_expect(!!(v144 == v143), 1)) {
                                    v145 = v144;
                                } else {
                                    v145 = v144;
                                    for (;;) {
                                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v129)) + (uint64_t)(v145 >> 4) * 144 + (v145 & 0xf)))) break;
                                        v146 = v145 + 1;
                                        if (v143 == v146) {
                                            v145 = v143;
                                            break;
                                        }
                                        v145 = v146;
                                    }
                                }
                                v13 = v145 & 0xf;
                                *(uint64_u *)(((char *)(v129)) + (uint64_t)(v145 >> 4) * 144 + (v13 << 3) + 16) = *(uint64_u *)v125;
                                break;
                            continue_142287615:
                                v132 = v133 + 1;
                            }
                        break_b137:
                            v125 = v125 + 8;
                            if (v125 == v88) break;
                        }
                    }
                }
                if (__builtin_expect(!!(v11 != 0), 0)) {
                    ((void (*)(FD_ANYARGS))sub_144d9c130)(v11,   &v13);
                    v11 = __clobbered_rcx;
                }
            }
            v14 = *(uint32_u *)&local_118[28];
            v15 = *(uint32_u *)&local_118[24] + 1;
            v16 = *(uint64_u *)&local_118[64];
        continue_b145:
            v147 = (uint32_t)v14 < v16;
            v11 = (v11 & 0xffffffffffffff00) | (uint8_t)v147;
            v148 = v15 < *(uint32_u *)&local_118[60];
            v13 = (v13 & 0xffffffffffffff00) | (uint8_t)v148;
        } while (v148 || v147);
        v149 = *(uint32_u *)local_128;
        v150 = *(ptr_u *)&local_128[8];
        *(ptr_u *)local_c8 = v150;
        *(ptr_u *)local_a0 = v150;
        v151 = v149 << 4;
        *(uint32_u *)&local_c8[8] = v151;
        *(uint32_u *)&local_c8[12] = v151;
        *(uint32_u *)&local_a0[8] = v151;
        if (v151 == 0) {
            v152 = v149;
            v153 = 0;
        } else {
            v153 = 0;
            for (;;) {
                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v150)) + (uint64_t)(v153 >> 4) * 144 + (v153 & 0xf)))) {
                    v152 = v149;
                    break;
                }
                v154 = v153 + 1;
                if (v151 == v154) {
                    v153 = v151;
                    v152 = v149;
                    break;
                }
                v153 = v154;
            }
        }
    } else {
        *(uint64_u *)local_a0 = 0;
        *(uint32_u *)&local_a0[8] = 0;
        *(uint128_t *)local_c8 = 0;
        v152 = 0;
        v150 = NULL;
        v153 = 0;
    }
    *(uint32_u *)&local_a0[12] = v153;
    sub_142287b60(((struct s_140070be0_0 *)(local_138)), ((struct s_140003fc0_36 *)(local_a0)), ((struct s_140057810_32 *)(local_c8)));
    v155 = *(uint32_u *)local_118;
    v156 = *(ptr_u *)&local_118[8];
    *(ptr_u *)local_88 = v156;
    *(ptr_u *)local_78 = v156;
    v157 = v155 << 4;
    *(uint32_u *)&local_88[8] = v157;
    *(uint32_u *)&local_88[12] = v157;
    *(uint32_u *)&local_78[8] = v157;
    if (v157 == 0) {
        v158 = 0;
    } else {
        v158 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v156)) + (uint64_t)(v158 >> 4) * 144 + (v158 & 0xf)))) break;
            v159 = v158 + 1;
            if (v157 == v159) {
                v158 = v157;
                break;
            }
            v158 = v159;
        }
    }
    *(uint32_u *)&local_78[12] = v158;
    sub_142287b60(((struct s_140070be0_0 *)(local_b0)), ((struct s_140003fc0_36 *)(local_78)), ((struct s_140057810_32 *)(local_88)));
    v160 = *(uint32_u *)&local_138[4];
    if (v160 == 0) {
        sub_14227fc60(((struct class_14619b6d0 *)(*(uint64_u *)&local_118[16])), *(uint64_u *)&local_118[48]);
    } else {
        v161 = ((struct class_14619ba30 *)(*(ptr_u *)&local_118[16]));
        v162 = *(uint64_u *)&local_118[48];
        sub_142287d90(v161->f0x10_32, ((void *)(v161->f0x18_64)), ((void *)(v162)), v160);
        v163 = *(uint32_u *)&local_138[4];
        v164 = ((struct s_142287dc0_3 *)(*(ptr_u *)&local_118[32]));
        *(uint64_u *)local_68 = *(uint64_u *)&local_138[8];
        *(uint32_u *)&local_68[8] = v163;
        sub_142287dc0(((struct class_14619b6d0 *)(v161)), local_68, ((void *)(v162)), v164);
    }
    v165 = *(uint32_u *)&local_b0[4];
    if (v165 == 0) {
        sub_14227fd00(((struct class_14619b6d0 *)(*(uint64_u *)&local_118[16])), *(uint64_u *)&local_118[48]);
    } else {
        sub_142288540(((struct class_14619ba30 *)(*(uint64_u *)&local_118[16])), ((void *)(*(uint64_u *)&local_b0[8])), v165, ((void *)(*(uint64_u *)&local_118[48])), *(uint64_u *)&local_118[32]);
    }
    *(uint32_u *)&local_b0[4] = 0;
    v166 = *(uint64_u *)&local_b0[8];
    if (v166 != 0) {
        sub_144d9c130(v166);
    }
    *(uint32_u *)&local_138[4] = 0;
    v167 = *(uint64_u *)&local_138[8];
    if (v167 != 0) {
        sub_144d9c130(v167);
    }
    if (v152 != 0) {
        v168 = v152;
        v169 = (v168 << 4) + (v168 << 7);
        v170 = 0;
        do {
            v171 = ((char *)(v150)) + v170;
            if (!sub_overflow_s8(0, *(uint8_t *)v171)) {
                *(uint8_t *)v171 = 128;
            }
            v172 = ((char *)(v171)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v172)) {
                *(uint8_t *)v172 = 128;
            }
            v173 = ((char *)(v171)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v173)) {
                *(uint8_t *)v173 = 128;
            }
            v174 = ((char *)(v171)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v174)) {
                *(uint8_t *)v174 = 128;
            }
            v175 = ((char *)(v171)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v175)) {
                *(uint8_t *)v175 = 128;
            }
            v176 = ((char *)(v171)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v176)) {
                *(uint8_t *)v176 = 128;
            }
            v177 = ((char *)(v171)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v177)) {
                *(uint8_t *)v177 = 128;
            }
            v178 = ((char *)(v171)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v178)) {
                *(uint8_t *)v178 = 128;
            }
            v179 = ((char *)(v171)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v179)) {
                *(uint8_t *)v179 = 128;
            }
            v180 = ((char *)(v171)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v180)) {
                *(uint8_t *)v180 = 128;
            }
            v181 = ((char *)(v171)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v181)) {
                *(uint8_t *)v181 = 128;
            }
            v182 = ((char *)(v171)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v182)) {
                *(uint8_t *)v182 = 128;
            }
            v183 = ((char *)(v171)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v183)) {
                *(uint8_t *)v183 = 128;
            }
            v184 = ((char *)(v171)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v184)) {
                *(uint8_t *)v184 = 128;
            }
            v185 = ((char *)(v171)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v185)) {
                *(uint8_t *)v185 = 128;
            }
            v186 = ((char *)(v171)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v186)) {
                *(uint8_t *)v186 = 128;
            }
            v170 = v170 + 144;
        } while (v169 != v170);
    }
    if (v150 != NULL) {
        sub_144d9c130(((uint64_t)(v150)));
    }
    if (v155 != 0) {
        v187 = ((uint64_t)v155 << 4) + ((uint64_t)v155 << 7);
        v188 = 0;
        do {
            v189 = ((char *)(v156)) + v188;
            if (!sub_overflow_s8(0, *(uint8_t *)v189)) {
                *(uint8_t *)v189 = 128;
            }
            v190 = ((char *)(v189)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v190)) {
                *(uint8_t *)v190 = 128;
            }
            v191 = ((char *)(v189)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v191)) {
                *(uint8_t *)v191 = 128;
            }
            v192 = ((char *)(v189)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v192)) {
                *(uint8_t *)v192 = 128;
            }
            v193 = ((char *)(v189)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v193)) {
                *(uint8_t *)v193 = 128;
            }
            v194 = ((char *)(v189)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v194)) {
                *(uint8_t *)v194 = 128;
            }
            v195 = ((char *)(v189)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v195)) {
                *(uint8_t *)v195 = 128;
            }
            v196 = ((char *)(v189)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v196)) {
                *(uint8_t *)v196 = 128;
            }
            v197 = ((char *)(v189)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v197)) {
                *(uint8_t *)v197 = 128;
            }
            v198 = ((char *)(v189)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v198)) {
                *(uint8_t *)v198 = 128;
            }
            v199 = ((char *)(v189)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v199)) {
                *(uint8_t *)v199 = 128;
            }
            v200 = ((char *)(v189)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v200)) {
                *(uint8_t *)v200 = 128;
            }
            v201 = ((char *)(v189)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v201)) {
                *(uint8_t *)v201 = 128;
            }
            v202 = ((char *)(v189)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v202)) {
                *(uint8_t *)v202 = 128;
            }
            v203 = ((char *)(v189)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v203)) {
                *(uint8_t *)v203 = 128;
            }
            v204 = ((char *)(v189)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v204)) {
                *(uint8_t *)v204 = 128;
            }
            v188 = v188 + 144;
        } while (v187 != v188);
    }
    if (v156 != NULL) {
        sub_144d9c130(((uint64_t)(v156)));
    }
    return;
}

void sub_142287b20(uint64_t a1, uint64_t a2, uint32_t a3, uint8_t a4)
{
    sub_142289c60((a4 & 1) != 0 ? a3 : 1, a1, a2); return;
}

void sub_142287b40(uint64_t a1, struct s_142289390_2 *a2, uint32_t a3, uint8_t a4)
{
    sub_142289390((a4 & 1) != 0 ? a3 : 1, a1, a2); return;
}

struct s_142287b60_0 *sub_142287b60(struct s_142287b60_0 *a1, struct s_142287b60_1 *a2, struct s_142287b60_2 *a3)
{
    void *v1, *v4, *v21;
    uint32_t v2, v3, v10, v13, v15, v16, v18, v19, v22, v23, v24, v26;
    uint64_t v5, v6, v7, v8, v9, v11, v12, v14, v20, v25;
    bool v17;

    *(uint128_u *)a1 = 0;
    v1 = (void *)a3->f0x0_64;
    v2 = a2->f0xc_32;
    v3 = a3->f0xc_32;
    v4 = (void *)a2->f0x0_64;
    v5 = v3 & 0xf;
    v6 = v3 >> 4;
    v7 = v2 >> 4;
    v8 = v2 & 0xf;
    v9 = v6 * 144 + (uint64_t)v1 + (v5 << 3);
    if (v7 * 144 + (uint64_t)v4 + (v8 << 3) == v9) {
        v10 = v2;
        v11 = 0;
        v12 = 0;
    } else {
        v13 = a2->f0x8_32;
        v14 = v9 + 16;
        v15 = v2;
        v12 = 0;
        do {
            if (v15 == v13) {
                v16 = v13;
                goto continue_b10;
            }
            v16 = v15 + 1;
            for (;;) {
                v17 = v16 == v13;
                if (v16 >= v13) {
                    if (v17) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v4)) + (uint64_t)(v16 >> 4) * 144 + (v16 & 0xf)))) goto continue_b10;
                v16 = v16 + 1;
            }
            v16 = v13;
        continue_b10:
            v12 = v12 + 1;
            v15 = v16;
        } while ((uint64_t)(v15 >> 4) * 144 + (uint64_t)v4 + ((uint64_t)(v15 & 0xf) << 3) + 16 != v14);
        if (__builtin_expect(!!((uint32_t)v12 == 0), 1)) {
            v10 = v2;
            v11 = 0;
            v12 = 0;
        } else {
            v11 = sub_144d9c140(8, (uint64_t)(uint32_t)v12 << 3);
            a1->f0x8_64 = v11;
            if (v11 == 0) {
                __trap("bp");
            }
            a1->f0x0_32 = v12;
            v18 = a2->f0xc_32;
            v19 = a3->f0xc_32;
            v7 = v18 >> 4;
            v6 = v19 >> 4;
            v4 = (void *)a2->f0x0_64;
            v1 = (void *)a3->f0x0_64;
            v8 = v18 & 0xf;
            v5 = v19 & 0xf;
            v10 = v18;
        }
    }
    v20 = v7 * 144 + (uint64_t)v4 + (v8 << 3);
    if (v20 == v6 * 144 + (uint64_t)v1 + (v5 << 3)) {
        a1->f0x4_32 = v12;
        return a1;
    }
    v21 = (void *)(v20 + 16);
    do {
        v22 = a2->f0x8_32;
        if (v10 == v22) goto continue_142287d12;
        for (;;) {
            v23 = v10 + 1;
            a2->f0xc_32 = v23;
            if (!(v23 >= v22)) {
                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v4)) + (uint64_t)(v23 >> 4) * 144 + (v23 & 0xf)))) break;
                v10 = v23;
            } else {
                if (v23 == v22) break;
                v10 = v23;
            }
        }
    continue_142287d12:
        *(uint64_u *)v11 = *(uint64_u *)v21;
        v24 = a2->f0xc_32;
        v4 = (void *)a2->f0x0_64;
        v25 = (uint64_t)(v24 >> 4) * 144 + (uint64_t)v4 + ((uint64_t)(v24 & 0xf) << 3);
        v26 = a3->f0xc_32;
        v10 = v24;
        v21 = (void *)(v25 + 16);
        v11 = v11 + 8;
    } while (v25 != (uint64_t)(v26 >> 4) * 144 + a3->f0x0_64 + ((uint64_t)(v26 & 0xf) << 3));
    a1->f0x4_32 = v12;
    return a1;
}

void sub_142287d90(uint32_t a1, void *a2, void *a3, uint32_t a4)
{
    struct s_142287d90_32 *v1;

    v1 = (struct s_142287d90_32 *)sub_14227f370(a1, a2, ((uint64_t)(a3)));
    if (v1->f0x4_32 != a4) {
        v1->f0x4_32 = a4;
        v1->f0x0_32 = 0;
        v1->f0xe_8 = 0;
    }
    return;
}

void sub_142287dc0(struct s_142287dc0_0 *a1, void *a2, void *a3, struct s_142287dc0_3 *a4)
{
    struct s_142287dc0_32 *v1;
    uint32_t v2, v3, v4, v7, v10, v11, v12, v13, v15, v16, v17, v19, v20, v23, v25, v26, v27, v28, v29,
        v30, v31, v35, v36, v38, v40, v41, v44, v45, v46, v47, v48, v49, v50, v56, v57, v58, v61, v66,
        v67, v70, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v88, v89, v91, v92, v95, v96,
        v102, v103;
    uint64_t v5, v6, v8, v32, v33, v51, v52, v53, v59, v60, v62, v63, v64, v68, v69, v71, v83, v85, v94,
        v97, v98, v100, v104, v107, v108, v109, v112;
    void *v9, *v14, *v21, *v24, *v34, *v37, *v42, *v54, *v84, *v86, *v93, *v99, *v105, *v106, *v110, *v111;
    uint128_t v18, v22, v39, v43, v55, v65, v87, v101;
    struct s_142287dc0_33 *v90;
    uint8_t local_c8[8];
    uint32_t local_bc;
    uint64_t local_b8;
    uint8_t local_b0[8];
    uint8_t local_a4[76];

    v1 = (struct s_142287dc0_32 *)sub_14227f370(a1->f0x10_32, ((void *)(a1->f0x18_64)), ((uint64_t)(a3)));
    QueryPerformanceCounter(local_b0);
    v2 = v1->f0x0_32;
    v3 = v1->f0x4_32;
    if (__builtin_expect(!!(v2 >= v3), 0)) {
        v4 = v2;
        v5 = v3;
        v1->f0xe_8 = v4 == (uint32_t)v5;
        return;
    }
    *(uint64_u *)&local_a4[28] = 0;
    *(ptr_u *)&local_a4[12] = a2;
    local_b8 = (uint64_t)a1;
    *(ptr_u *)&local_a4[44] = v1;
    *(ptr_u *)&local_a4[36] = a4;
    *(uint64_u *)&local_a4[60] = *(uint64_u *)local_b0;
    v6 = v2;
    do {
        if (a4->f0x7f_8 == 1) {
            if ((uint8_t)sub_144f862f0() == 0) {
                QueryPerformanceCounter(local_b0);
                *(uint64_u *)&local_a4[28] = *(uint64_u *)&local_a4[28] - *(uint64_u *)&local_a4[60] + *(uint64_u *)local_b0;
            }
        }
        v7 = v1->f0x0_32;
        if ((float)*(int64_u *)&local_a4[28] * *(float_u *)&g_149e4f5c4 > 500.0f) {
            v4 = v7;
            v5 = v1->f0x4_32;
            v1->f0xe_8 = v4 == (uint32_t)v5;
            return;
        }
        v1->f0x0_32 = v7 + 1;
        v8 = *(uint64_u *)(*(uint64_u *)a2 + (v6 << 3));
        v9 = (void *)a1->f0x0_64;
        *(uint64_u *)&local_a4[68] = v8;
        VTCALL(v9, 11)(a1, local_b0, v8, 1);
        v10 = *(uint32_u *)local_b0;
        if ((~v10 & 0x3fffff) == 0) goto continue_b74;
        VCALL(a1, 14)(a1, local_a4, v10);
        v11 = *(uint32_u *)local_a4;
        v12 = v11 & 0xfffffff;
        if (v12 == 0xfffffff) goto continue_b74;
        v13 = a1->f0x20_32;
        v14 = (void *)a1->f0x28_64;
        if (v13 == 0) {
            v15 = v13 << 4;
            v16 = v15;
        } else {
            v17 = v13 - 1;
            v18 = (uint8_t)v11 & 0x7f;
            v19 = v12 >> 7;
            for (;;) {
                v20 = v19 & v17;
                v21 = ((char *)(v14)) + (uint64_t)v20 * 528;
                v22 = *(uint128_t *)v21;
                v23 = movemask8x16(v_eq8x16(v22, v_shuffle8x16(v18, v18, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v23 != 0) {
                    v24 = ((char *)(v21)) + 16;
                    v25 = (uint16_t)v23;
                    do {
                        v26 = ctz32(v25);
                        v27 = *(uint32_u *)(((char *)(v24)) + (v26 << 5)) & 0xfffffff;
                        if (((v27 != 0xfffffff) & (v12 == v27)) == 0) goto continue_142287f69;
                        a2 = *(ptr_u *)&local_a4[12];
                        v28 = v26 | (v20 << 4);
                        if (__builtin_expect(!!(v28 == -1), 0)) {
                            v15 = v13 << 4;
                            v16 = v15;
                            goto L_b24;
                        }
                        v29 = v13 << 4;
                        if (v28 == v29) {
                            v16 = v28;
                            v15 = v28;
                            goto L_b24;
                        }
                        v16 = v28;
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v14)) + (uint64_t)(v16 >> 4) * 528 + (v16 & 0xf)))) {
                                v15 = v29;
                                goto L_b24;
                            }
                            v30 = v16 + 1;
                            if (v29 == v30) {
                                v15 = v29;
                                v16 = v15;
                                goto L_b24;
                            }
                            v16 = v30;
                        }
                    continue_142287f69:
                        v31 = (v25 - 1) & v25;
                        v25 = v31;
                    } while (v25 != 0);
                }
                if (movemask8x16(v_select8x16(v22, v_neg8x16(v22), v22) & v_ne8x16(v22, 0)) != 0) {
                    a2 = *(ptr_u *)&local_a4[12];
                    break;
                }
                v19 = v20 + 1;
            }
            v15 = v13 << 4;
            v16 = v15;
        }
    L_b24:
        v32 = (uint64_t)(v16 >> 4) * 528 + ((v16 & 0xf) << 5);
        if (v32 == (uint64_t)(v13 & 0xfffffff) * 528) goto continue_b74;
        v33 = v32 + 16;
        local_bc = v15;
        *(uint64_u *)&local_a4[20] = v6;
        v34 = ((char *)(v14)) + v33;
        v35 = *(uint32_u *)(((char *)(v34)) + 8);
        if (v35 != 0) {
            v36 = a4->f0x4_32;
            v37 = *(ptr_u *)(((char *)(v34)) + 16);
            v38 = v35 - 1;
            *(ptr_u *)local_c8 = v14;
            v39 = (uint8_t)v36 & 0x7f;
            v40 = v36 >> 7;
            for (;;) {
                v41 = v40 & v38;
                v42 = ((char *)(v37)) + (uint64_t)v41 * 80;
                v43 = *(uint128_t *)v42;
                v44 = movemask8x16(v_eq8x16(v43, v_shuffle8x16(v39, v39, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (__builtin_expect(!!(v44 != 0), 1)) {
                    v45 = (uint16_t)v44;
                    do {
                        v46 = ctz32(v45);
                        if (*(uint32_u *)(((char *)(v42)) + ((uint64_t)v46 << 2) + 16) != v36) goto continue_142288097;
                        a1 = (struct s_142287dc0_0 *)local_b8;
                        v47 = (v41 << 4) | v46;
                        if (v47 == -1) {
                            v14 = *(ptr_u *)local_c8;
                            goto break_b49;
                        }
                        v48 = v47 >> 4;
                        *(uint64_u *)&local_a4[4] = v33;
                        v49 = v48;
                        v50 = v46 & 0xf;
                        v51 = v35;
                        for (;;) {
                            v52 = v48;
                            v53 = v52 * 80;
                            v54 = ((char *)(v37)) + v53;
                            v55 = *(uint128_t *)v54;
                            v56 = movemask8x16(v_select8x16(v55, v_neg8x16(v55), v55) & v_ne8x16(v55, 0));
                            v57 = v56 == 0 ? 16 : ctz32(v56);
                            if (v48 != v49) {
                                if (v57 == 0) break;
                                v58 = v51 + 0x1ffffff;
                                *(ptr_u *)&local_a4[52] = v37;
                                v59 = 0;
                                for (;;) {
                                    v60 = (uint64_t)v54 + (v59 << 2) + 16;
                                    v61 = (*(uint32_u *)v60 >> 7) & v58;
                                    if (v49 - v61 + (v49 < v61 ? (uint32_t)v51 : 0) <= (v48 < v61 ? (uint32_t)v51 : 0) + (v48 - v61)) break;
                                    v59 = v59 + 1;
                                    if (__builtin_expect(!!(v57 == v59), 1)) {
                                        v62 = v57;
                                        v33 = *(uint64_u *)&local_a4[4];
                                        v37 = *(ptr_u *)&local_a4[52];
                                        a1 = (struct s_142287dc0_0 *)local_b8;
                                        v6 = *(uint64_u *)&local_a4[20];
                                        goto L_b46;
                                    }
                                }
                                v63 = v50;
                                a1 = (struct s_142287dc0_0 *)local_b8;
                                v6 = *(uint64_u *)&local_a4[20];
                                v64 = *(uint64_u *)&local_a4[52] + (uint64_t)v49 * 80;
                                *(uint8_t *)(v63 + v64) = *(uint8_t *)(((char *)(v54)) + v59);
                                *(uint32_u *)(v64 + (v63 << 2) + 16) = *(uint32_u *)v60;
                                v33 = *(uint64_u *)&local_a4[4];
                                v37 = *(ptr_u *)(*(uint64_u *)local_c8 + v33 + 16);
                                v54 = ((char *)(v37)) + v53;
                                v65 = *(uint128_t *)v54;
                                v66 = movemask8x16(v_select8x16(v65, v_neg8x16(v65), v65) & v_ne8x16(v65, 0));
                                v62 = v66 == 0 ? 16 : ctz32(v66);
                            } else {
                                v62 = v57;
                                v59 = v50;
                            }
                            v67 = v62 - 1;
                            if (v67 != (uint32_t)v59) {
                                v68 = (uint32_t)v59;
                                *(uint8_t *)(((char *)(v54)) + v68) = *(uint8_t *)(((char *)(v54)) + v67);
                                v69 = *(uint64_u *)local_c8;
                                *(uint32_u *)(((char *)(v54)) + (v68 << 2) + 16) = *(uint32_u *)(((char *)(v54)) + ((uint64_t)v67 << 2) + 16);
                                v33 = *(uint64_u *)&local_a4[4];
                                v37 = *(ptr_u *)(v69 + v33 + 16);
                                v49 = v52;
                                v50 = v67;
                            } else {
                                v49 = v52;
                                v50 = v59;
                            }
                        L_b46:
                            if ((uint32_t)v62 != 16) break;
                            v70 = *(uint32_u *)(*(uint64_u *)local_c8 + v33 + 8);
                            v48 = (v48 + 1) & (v70 - 1);
                            v51 = v70;
                        }
                        v14 = *(ptr_u *)local_c8;
                        v1 = ((struct s_142287d90_16 *)(*(ptr_u *)&local_a4[44]));
                        a4 = ((struct s_142287dc0_3 *)(*(ptr_u *)&local_a4[36]));
                        *(uint8_t *)(((char *)(v37)) + (uint64_t)v49 * 80 + v50) = 128;
                        v71 = (uint64_t)v14 + v33 + 12;
                        *(uint32_u *)v71 = *(uint32_u *)v71 - 1;
                        goto break_b49;
                    continue_142288097:
                        v72 = (v45 - 1) & v45;
                        v45 = v72;
                    } while (v45 != 0);
                }
                if (movemask8x16(v_select8x16(v43, v_neg8x16(v43), v43) & v_ne8x16(v43, 0)) != 0) {
                    v14 = *(ptr_u *)local_c8;
                    a1 = (struct s_142287dc0_0 *)local_b8;
                    break;
                }
                v40 = v41 + 1;
            }
        }
    break_b49:
        v73 = *(uint32_u *)(((char *)(v14)) + v33 + 12);
        if (v73 != 0) {
            v74 = v73;
        } else {
            v75 = local_bc;
            *(uint32_u *)local_c8 = v73;
            if (v16 == v75) {
                v76 = v75;
                v77 = v76 >> 4;
                v78 = v77;
                v79 = v76 & 0xf;
            } else {
                do {
                    if (sub_overflow_s8(0, *(uint8_t *)(((char *)(v14)) + (uint64_t)(v16 >> 4) * 528 + (v16 & 0xf)))) goto continue_1422882b3;
                    v80 = v16;
                    v77 = v80 >> 4;
                    v78 = v77;
                    v79 = v80 & 0xf;
                    goto L_b56;
                continue_1422882b3:
                    v81 = v16 + 1;
                    v16 = v81;
                } while (v75 != v16);
                v82 = v75;
                v77 = v82 >> 4;
                v78 = v77;
                v79 = v82 & 0xf;
            }
            for (;;) {
            L_b56:
                v83 = v77;
                v84 = (void *)a1->f0x28_64;
                v85 = v83 * 528;
                v86 = ((char *)(v84)) + v85;
                v87 = *(uint128_t *)v86;
                v88 = movemask8x16(v_select8x16(v87, v_neg8x16(v87), v87) & v_ne8x16(v87, 0));
                v89 = v88 == 0 ? 16 : ctz32(v88);
                if (__builtin_expect(!!(v77 != v78), 0)) {
                    if (v89 == 0) break;
                    v90 = (struct s_142287dc0_33 *)local_b8;
                    local_bc = v79;
                    v91 = v90->f0x20_32;
                    v92 = v91 - 1;
                    v93 = ((char *)(v86)) + 16;
                    v94 = 0;
                    for (;;) {
                        v95 = *(uint32_u *)v93 & 0xfffffff;
                        v96 = (v95 == 0xfffffff ? 0x1ffffff : v95 >> 7) & v92;
                        if (v78 - v96 + (v78 < v96 ? v91 : 0) <= (v77 < v96 ? v91 : 0) + (v77 - v96)) break;
                        v94 = v94 + 1;
                        if (v89 == v94) {
                            v97 = v89;
                            a1 = (struct s_142287dc0_0 *)local_b8;
                            v79 = local_bc;
                            goto L_b67;
                        }
                        v93 = ((char *)(v93)) + 32;
                    }
                    v98 = local_bc;
                    v99 = ((char *)(v84)) + (uint64_t)v78 * 528;
                    *(uint8_t *)(((char *)(v99)) + v98) = *(uint8_t *)(((char *)(v86)) + v94);
                    v100 = (v98 << 5) + (uint64_t)v99;
                    *(uint32_u *)(v100 + 16) = *(uint32_u *)v93;
                    sub_141c9ae40(((struct s_14016dd30_0 *)(v100 + 24)), ((struct s_140003fc0_0 *)(((char *)(v93)) + 8)));
                    sub_144fefc00(((void *)(v100 + 40)), ((char *)(v93)) + 24);
                    a1 = (struct s_142287dc0_0 *)local_b8;
                    v86 = (void *)(a1->f0x28_64 + v85);
                    v101 = *(uint128_t *)v86;
                    v102 = movemask8x16(v_select8x16(v101, v_neg8x16(v101), v101) & v_ne8x16(v101, 0));
                    v97 = v102 == 0 ? 16 : ctz32(v102);
                } else {
                    v97 = v89;
                    v94 = v79;
                }
                v103 = v97 - 1;
                if (v103 != (uint32_t)v94) {
                    v104 = (uint32_t)v94;
                    v105 = ((char *)(v86)) + ((uint64_t)v103 << 5);
                    *(uint8_t *)(((char *)(v86)) + v104) = *(uint8_t *)(((char *)(v86)) + v103);
                    v106 = ((char *)(v86)) + (v104 << 5);
                    *(uint32_u *)(((char *)(v106)) + 16) = *(uint32_u *)(((char *)(v105)) + 16);
                    sub_141c9ae40(((struct s_14016dd30_0 *)(((char *)(v106)) + 24)), ((struct s_140003fc0_0 *)(((char *)(v105)) + 24)));
                    sub_144fefc00(((char *)(v106)) + 40, ((char *)(v105)) + 40);
                    v78 = v83;
                    v79 = v103;
                } else {
                    v78 = v83;
                    v79 = v94;
                }
            L_b67:
                v6 = *(uint64_u *)&local_a4[20];
                if ((uint32_t)v97 != 16) {
                    v84 = (void *)a1->f0x28_64;
                    break;
                }
                v77 = (v77 + 1) & (a1->f0x20_32 - 1);
            }
            v108 = (uint64_t)v78 * 528 + (uint64_t)v84;
            v107 = v79;
            *(uint8_t *)(v107 + v108) = 128;
            v109 = (v107 << 5) + v108;
            v110 = (void *)(v109 + 24);
            sub_144fefc30(((void *)(v109 + 40)));
            sub_140c99be0(((struct s_14016dd30_0 *)(v110)));
            v111 = (void *)(v109 + 32);
            v112 = *(uint64_u *)v111;
            if (v112 != 0) {
                sub_144d9c130(v112);
            }
            a1 = (struct s_142287dc0_0 *)local_b8;
            v1 = ((struct s_142287d90_16 *)(*(ptr_u *)&local_a4[44]));
            a4 = ((struct s_142287dc0_3 *)(*(ptr_u *)&local_a4[36]));
            *(uint64_u *)v111 = 0;
            v74 = *(uint32_u *)local_c8;
            a1->f0x24_32 = a1->f0x24_32 - 1;
        }
        VCALL(a1, 16)(a1, *(uint64_u *)&local_a4[68], *(uint32_u *)local_a4, v74 == 0, a4);
        a2 = *(ptr_u *)&local_a4[12];
    continue_b74:
        v5 = v1->f0x4_32;
        v6 = v6 + 1;
    } while (v6 < v5);
    v4 = v1->f0x0_32;
    v1->f0xe_8 = v4 == (uint32_t)v5;
    return;
}

void sub_142288540(struct s_142288540_0 *a1, void *a2, uint32_t a3, void *a4, uint64_t a5)
{
    struct s_142288540_32 *v1, *v11;
    void *v2, *v5, *v7, *v12, *v19, *v23, *v34, *v37, *v46, *v56, *v73, *v75, *v76, *v77, *v82, *v91,
        *v92, *v95, *v96, *v107, *v110, *v113, *v116, *v121, *v125, *v126, *v127, *v131, *v132, *v133,
        *v134, *v135, *v136, *v137, *v138, *v139, *v140, *v141, *v142, *v143, *v144, *v145, *v146, *v154,
        *v157;
    uint32_t v3, v4, v8, v9, v10, v14, v18, v22, v24, v25, v26, v27, v28, v30, v33, v36, v38, v39, v40,
        v41, v42, v43, v45, v47, v48, v49, v50, v51, v52, v53, v54, v55, v57, v58, v59, v60, v61, v63,
        v78, v79, v80, v81, v83, v87, v90, v93, v94, v97, v109, v115, v117, v118, v123, v128, v149, v150,
        v151, v156;
    uint64_t v6, v13, v15, v20, v21, v44, v62, v64, v65, v66, v67, v68, v69, v70, v71, v72, v74, v84,
        v85, v98, v99, v100, v101, v102, v103, v104, v105, v106, v108, v111, v112, v114, v119, v120, v124,
        v129, v130, v147, v148, v152, v153;
    uint8_t v16, v17, v32, v89, v155, v158, v159;
    bool v29, v31;
    uint128_t v35, v86, v122;
    uint16_t v88;
    uint8_t local_14d;
    uint8_t local_14c[28];
    uint8_t local_12c[32];
    uint32_t local_10c;
    uint8_t local_108[128];
    uint8_t local_88[12];
    uint8_t local_78[12];

    v1 = (struct s_142288540_32 *)sub_14227f370(a1->f0x10_32, ((void *)(a1->f0x18_64)), ((uint64_t)(a4)));
    if (__builtin_expect(!!(a3 != 0), 1)) {
        *(ptr_u *)&local_12c[12] = a1;
        *(ptr_u *)&local_108[40] = v1;
        *(ptr_u *)&local_12c[4] = v1;
        *(ptr_u *)&local_108[72] = ((char *)(a2)) + ((uint64_t)a3 << 3);
        v2 = ((char *)((void *)a1)) + 48;
        *(ptr_u *)&local_108[48] = v2;
        *(uint32_u *)&local_14c[4] = ((uint64_t)v2 & 0xffffffffffffff00) | 1;
        v3 = 0;
        v4 = 0;
        v5 = NULL;
        do {
            v6 = *(uint64_u *)a2;
            v7 = (void *)a1->f0x0_64;
            *(uint64_u *)&local_14c[20] = v6;
            VTCALL(v7, 11)(a1, &local_10c, v6, 0);
            v8 = local_10c;
            v9 = ~v8;
            if ((v9 & 0x3fffff) != 0) {
                VCALL(a1, 14)(a1, local_14c, v8);
                v10 = *(uint32_u *)local_14c;
                if (__builtin_expect(!!((~v10 & 0xfffffff) == 0), 1)) {
                    v11 = (struct s_142288540_32 *)(uint64_t)v4;
                } else {
                    if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 13))(a1, v10)   != 0) {
                        if (v3 != v4) {
                            *(uint64_u *)&local_108[24] = v4;
                            v12 = v5;
                        } else {
                            v13 = (v4 < 2 ? 1 : v4 >> 1) + v4;
                            *(uint64_u *)&local_108[24] = v13;
                            v12 = (void *)sub_144d9c140(4, v13 << 2);
                            if (v4 != 0) {
                                memcpy(v12, v5, (uint64_t)v4 << 2);
                            }
                            if (__builtin_expect(!!(v5 != NULL), 0)) {
                                sub_144d9c130(((uint64_t)(v5)));
                            }
                        }
                        v14 = *(uint32_u *)local_14c;
                        v15 = *(uint64_u *)&local_14c[20];
                        *(ptr_u *)&local_108[56] = v12;
                        *(ptr_u *)&local_108[64] = a2;
                        *(uint32_u *)(((char *)(v12)) + ((uint64_t)v3 << 2)) = v14;
                        v16 = ((uint8_t (*)(FD_ANYARGS))VCALL(a1, 12))(a1, v14, v15, v1);
                        local_14d = v16;
                        if (v16 == 0) {
                            v17 = *(uint8_t *)(a5 + 118);
                            sub_142289050(((struct s_140003fc0_0 *)(*(uint64_u *)&local_108[48])), ((struct s_1400155c0_1 *)(local_108)), local_14c);
                            v18 = *(uint32_u *)&local_108[12];
                            v19 = *(ptr_u *)local_108;
                            v21 = v18 >> 4;
                            v20 = v18 & 0xf;
                            if (__builtin_expect(!!(*(uint8_t *)&local_108[16] == 1), 0)) {
                                *(uint32_u *)(((char *)(v19)) + v21 * 144 + (v20 << 3) + 16) = *(uint32_u *)local_14c;
                            }
                            *(uint8_t *)(((char *)(v19)) + v21 * 144 + (v20 << 3) + 20) = v17;
                            v22 = 0;
                        } else {
                            *(uint32_u *)&local_14c[8] = v3;
                            for (;;) {
                                v23 = (void *)a1->f0x28_64;
                                v24 = a1->f0x20_32;
                                *(ptr_u *)&local_14c[12] = v23;
                                if (v24 == 0) {
                                    v25 = 0;
                                    v26 = 0;
                                } else {
                                    v27 = v24 - 1;
                                    v28 = *(uint32_u *)local_14c & 0xfffffff;
                                    v29 = v28 == 0xfffffff;
                                    v30 = v29 ? 0xffffffff : v28;
                                    v31 = v28 != 0xfffffff;
                                    v32 = (uint8_t)v30 & 0x7f;
                                    v33 = (v30 >> 7) & v27;
                                    for (;;) {
                                        v34 = ((char *)(v23)) + (uint64_t)v33 * 528;
                                        v35 = *(uint128_t *)v34;
                                        v36 = movemask8x16(v_eq8x16(v35, v_shuffle8x16((uint128_t)v32, (uint128_t)v32, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                        if (v36 != 0) {
                                            v37 = ((char *)(v34)) + 16;
                                            v38 = (uint16_t)v36;
                                            do {
                                                v39 = ctz32(v38);
                                                v40 = *(uint32_u *)(((char *)(v37)) + (v39 << 5)) & 0xfffffff;
                                                if ((uint8_t)(v40 != 0xfffffff ? (uint32_t)((v28 == v40) & v31) : (uint32_t)v29) != 1) goto continue_1422887a4;
                                                v41 = v24 << 4;
                                                v42 = v39 | (v33 << 4);
                                                if (v42 == v41) {
                                                    v43 = v41;
                                                    a1 = ((struct class_14619ba30 *)(*(ptr_u *)&local_12c[12]));
                                                    v3 = *(uint32_u *)&local_14c[8];
                                                    v1 = ((struct s_1403e3a00_34 *)(*(ptr_u *)&local_12c[4]));
                                                    v44 = v43 >> 4;
                                                    v45 = v43 & 0xf;
                                                    goto break_b109;
                                                }
                                                v1 = ((struct s_1403e3a00_34 *)(*(ptr_u *)&local_12c[4]));
                                                a1 = ((struct class_14619ba30 *)(*(ptr_u *)&local_12c[12]));
                                                v46 = *(ptr_u *)&local_14c[12];
                                                v3 = *(uint32_u *)&local_14c[8];
                                                v47 = v42;
                                                do {
                                                    if (sub_overflow_s8(0, *(uint8_t *)(((char *)(v46)) + (uint64_t)(v47 >> 4) * 528 + (v47 & 0xf)))) goto continue_142288d8d;
                                                    v48 = v47;
                                                    v44 = v48 >> 4;
                                                    v45 = v48 & 0xf;
                                                    goto break_b109;
                                                continue_142288d8d:
                                                    v49 = v47 + 1;
                                                    v47 = v49;
                                                } while (v41 != v47);
                                                v50 = v41;
                                                v44 = v50 >> 4;
                                                v45 = v50 & 0xf;
                                                goto break_b109;
                                            continue_1422887a4:
                                                v51 = (v38 - 1) & v38;
                                                v38 = v51;
                                            } while (v38 != 0);
                                        }
                                        v52 = movemask8x16(v_select8x16(v35, v_neg8x16(v35), v35) & v_ne8x16(v35, 0));
                                        if (v52 != 0) break;
                                        v33 = (v33 + 1) & v27;
                                        v23 = *(ptr_u *)&local_14c[12];
                                    }
                                    a1 = ((struct class_14619ba30 *)(*(ptr_u *)&local_12c[12]));
                                    v3 = *(uint32_u *)&local_14c[8];
                                    v53 = a1->f0x24_32;
                                    if (v53 != v24 * 1392 / 100) {
                                        v54 = ctz32(v52);
                                        *(uint8_t *)(((char *)(v34)) + v54) = v32;
                                        a1->f0x24_32 = a1->f0x24_32 + 1;
                                        v55 = (v33 << 4) | v54;
                                        v56 = (void *)a1->f0x28_64;
                                        v57 = a1->f0x20_32 << 4;
                                        if (v55 != v57) {
                                            v1 = ((struct s_1403e3a00_34 *)(*(ptr_u *)&local_12c[4]));
                                            v58 = v55;
                                            for (;;) {
                                                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v56)) + (uint64_t)(v58 >> 4) * 528 + (v58 & 0xf)))) break;
                                                v59 = v58 + 1;
                                                if (v57 == v59) {
                                                    v58 = v57;
                                                    break;
                                                }
                                                v58 = v59;
                                            }
                                        } else {
                                            v58 = v55;
                                            v1 = ((struct s_1403e3a00_34 *)(*(ptr_u *)&local_12c[4]));
                                        }
                                        v60 = *(uint32_u *)local_14c;
                                        v61 = v58 & 0xf;
                                        *(ptr_u *)&local_14c[12] = v56;
                                        v44 = v58 >> 4;
                                        v62 = (v61 << 5) + (v44 * 528 + (uint64_t)v56);
                                        *(uint32_u *)(v62 + 16) = v60;
                                        *(uint128_u *)(v62 + 24) = 0;
                                        *(uint32_u *)(v62 + 40) = 0xfffffff;
                                        v45 = v61;
                                        break;
                                    }
                                    v25 = v53;
                                    v26 = v24;
                                }
                                v63 = v25 << 1;
                                v64 = mulhi_u64((uint64_t)(v63 < 17 ? 16 : v63) * 100 + 86, 0x2f149902f149903) - 1;
                                v65 = (v64 >> 1) | v64;
                                v66 = (v65 >> 2) | v65;
                                v67 = (v66 >> 4) | v66;
                                v68 = (v67 >> 8) | v67;
                                v69 = ((v68 >> 16) | v68) + 1;
                                v70 = (v69 >> 4) * 528;
                                v71 = sub_144d9c140(16, v70);
                                a1->f0x28_64 = v71;
                                a1->f0x20_32 = (uint32_t)(v69 >> 4);
                                v72 = 0;
                                do {
                                    *(uint64_u *)(v71 + v72) = 0x8080808080808080;
                                    *(uint64_u *)(((char *)((void *)(v71 + v72))) + 8) = 0x8080808080808080;
                                    v72 = v72 + 528;
                                } while (v70 != v72);
                                if (v26 != 0) {
                                    v73 = *(ptr_u *)&local_14c[12];
                                    *(ptr_u *)&local_108[80] = ((char *)(v73)) + (uint64_t)v26 * 528;
                                    do {
                                        *(ptr_u *)&local_108[96] = v73;
                                        *(ptr_u *)&local_108[88] = ((char *)(v73)) + 16;
                                        v74 = 0;
                                        do {
                                            if (sub_overflow_s8(0, *(uint8_t *)(((char *)(v73)) + v74))) goto continue_b32;
                                            v75 = *(ptr_u *)&local_108[88];
                                            *(uint64_u *)&local_108[120] = v74;
                                            v76 = ((char *)(v75)) + (v74 << 5);
                                            v77 = ((char *)(v76)) + 8;
                                            v78 = *(uint32_u *)v76;
                                            *(ptr_u *)&local_108[104] = v77;
                                            v79 = v78 & 0xfffffff;
                                            v81 = v79 == 0xfffffff ? 0xffffffff : v79;
                                            v80 = a1->f0x20_32;
                                            *(uint32_u *)&local_12c[24] = ((uint64_t)v81 & 0xffffffffffffff00) | ((uint8_t)v81 & 0x7f);
                                            v82 = ((char *)(v76)) + 12;
                                            *(ptr_u *)&local_108[32] = v82;
                                            *(ptr_u *)&local_108[112] = ((char *)(v76)) + 24;
                                            v83 = (v80 - 1) & (v81 >> 7);
                                            v84 = v80;
                                            do {
                                                v85 = a1->f0x28_64 + (uint64_t)v83 * 528;
                                                v86 = *(uint128_t *)v85;
                                                v87 = movemask8x16(v_select8x16(v86, v_neg8x16(v86), v86) & v_ne8x16(v86, 0));
                                                if (__builtin_expect(!!(v87 == 0), 0)) {
                                                    v88 = v87;
                                                    goto continue_b93;
                                                }
                                                v89 = *(uint32_u *)&local_12c[24];
                                                v90 = ctz32(v87);
                                                *(uint32_u *)&local_12c[28] = v87;
                                                *(uint8_t *)(v85 + v90) = v89;
                                                v91 = (void *)(v85 + (v90 << 5));
                                                *(uint32_u *)(((char *)(v91)) + 16) = *(uint32_u *)v76;
                                                v92 = ((char *)(v91)) + 24;
                                                *(uint128_u *)v92 = 0;
                                                v93 = *(uint32_u *)v82;
                                                v94 = *(uint32_u *)v77;
                                                if ((((v94 & 0xfffffff) == 0) & (v93 != 0)) != 1) {
                                                    *(uint32_u *)v92 = v94;
                                                    *(uint32_u *)(((char *)(v91)) + 28) = v93;
                                                    *(uint32_u *)v82 = 0;
                                                    v95 = ((char *)(v76)) + 16;
                                                    *(uint64_u *)(((char *)(v91)) + 32) = *(uint64_u *)v95;
                                                    v96 = *(ptr_u *)&local_108[104];
                                                    *(uint64_u *)v95 = 0;
                                                } else {
                                                    if (v93 < 14) {
                                                        v97 = 1;
                                                    } else {
                                                        v98 = mulhi_u64((uint64_t)v93 * 100 + 86, 0x2f149902f149903) - 1;
                                                        v99 = (v98 >> 1) | v98;
                                                        v100 = (v99 >> 2) | v99;
                                                        v101 = (v100 >> 4) | v100;
                                                        v102 = (v101 >> 8) | v101;
                                                        v103 = (v102 >> 16) | v102;
                                                        v97 = (((v103 >> 32) | v103) + 1) >> 4;
                                                    }
                                                    v104 = v97;
                                                    v105 = (v104 << 4) + (v104 << 6);
                                                    v106 = sub_144d9c140(16, v105);
                                                    v107 = ((char *)(v91)) + 32;
                                                    *(uint64_u *)v107 = v106;
                                                    if (v106 == 0) {
                                                        __trap("bp");
                                                    }
                                                    *(uint32_u *)v92 = v97;
                                                    v108 = 0;
                                                    do {
                                                        *(uint64_u *)(v106 + v108) = 0x8080808080808080;
                                                        *(uint64_u *)(((char *)((void *)(v106 + v108))) + 8) = 0x8080808080808080;
                                                        v108 = v108 + 80;
                                                    } while (v105 != v108);
                                                    v109 = *(uint32_u *)v77;
                                                    a1 = ((struct class_14619ba30 *)(*(ptr_u *)&local_12c[12]));
                                                    v73 = *(ptr_u *)&local_108[96];
                                                    if (v109 != 0) {
                                                        v110 = *(ptr_u *)(((char *)(v76)) + 16);
                                                        v111 = (uint64_t)v109 * 80 + (uint64_t)v110;
                                                        do {
                                                            v112 = 0;
                                                            do {
                                                                v113 = ((char *)(v110)) + v112;
                                                                if (sub_overflow_s8(0, *(uint8_t *)v113)) goto continue_b50;
                                                                v114 = (uint64_t)v110 + (v112 << 2) + 16;
                                                                v115 = *(uint32_u *)v114;
                                                                v117 = *(uint32_u *)v92 - 1;
                                                                v116 = *(ptr_u *)v107;
                                                                v118 = (v115 >> 7) & v117;
                                                                v119 = v118 * 80;
                                                                v120 = v118;
                                                                for (;;) {
                                                                    v121 = ((char *)(v116)) + v119;
                                                                    v122 = *(uint128_t *)v121;
                                                                    v123 = movemask8x16(v_select8x16(v122, v_neg8x16(v122), v122) & v_ne8x16(v122, 0));
                                                                    if (v123 != 0) break;
                                                                    v120 = ((uint32_t)v120 + 1) & v117;
                                                                    v119 = v120 * 80;
                                                                }
                                                                v124 = ctz32(v123);
                                                                *(uint8_t *)(((char *)(v121)) + v124) = (uint8_t)v115 & 0x7f;
                                                                *(uint32_u *)(((char *)(v121)) + (v124 << 2) + 16) = *(uint32_u *)v114;
                                                                *(uint8_t *)v113 = 128;
                                                            continue_b50:
                                                                v112 = v112 + 1;
                                                            } while (v112 != 16);
                                                            v110 = ((char *)(v110)) + 80;
                                                        } while ((uint64_t)v110 != v111);
                                                    }
                                                    v96 = *(ptr_u *)&local_108[32];
                                                    *(uint32_u *)(((char *)(v91)) + 28) = *(uint32_u *)v96;
                                                }
                                                *(uint32_u *)v96 = 0;
                                                v125 = *(ptr_u *)&local_108[112];
                                                sub_1451fb610(((char *)(v91)) + 40, v125);
                                                v74 = *(uint64_u *)&local_108[120];
                                                *(uint8_t *)(((char *)(v73)) + v74) = 128;
                                                sub_144fefc30(v125);
                                                v126 = ((char *)(v76)) + 16;
                                                v127 = *(ptr_u *)v126;
                                                v128 = *(uint32_u *)v77;
                                                if (v128 != 0) {
                                                    v129 = ((uint64_t)v128 << 4) + ((uint64_t)v128 << 6);
                                                    v130 = 0;
                                                    do {
                                                        v131 = ((char *)(v127)) + v130;
                                                        if (!sub_overflow_s8(0, *(uint8_t *)v131)) {
                                                            *(uint8_t *)v131 = 128;
                                                        }
                                                        v132 = ((char *)(v131)) + 1;
                                                        if (!sub_overflow_s8(0, *(uint8_t *)v132)) {
                                                            *(uint8_t *)v132 = 128;
                                                        }
                                                        v133 = ((char *)(v131)) + 2;
                                                        if (!sub_overflow_s8(0, *(uint8_t *)v133)) {
                                                            *(uint8_t *)v133 = 128;
                                                        }
                                                        v134 = ((char *)(v131)) + 3;
                                                        if (!sub_overflow_s8(0, *(uint8_t *)v134)) {
                                                            *(uint8_t *)v134 = 128;
                                                        }
                                                        v135 = ((char *)(v131)) + 4;
                                                        if (!sub_overflow_s8(0, *(uint8_t *)v135)) {
                                                            *(uint8_t *)v135 = 128;
                                                        }
                                                        v136 = ((char *)(v131)) + 5;
                                                        if (!sub_overflow_s8(0, *(uint8_t *)v136)) {
                                                            *(uint8_t *)v136 = 128;
                                                        }
                                                        v137 = ((char *)(v131)) + 6;
                                                        if (!sub_overflow_s8(0, *(uint8_t *)v137)) {
                                                            *(uint8_t *)v137 = 128;
                                                        }
                                                        v138 = ((char *)(v131)) + 7;
                                                        if (!sub_overflow_s8(0, *(uint8_t *)v138)) {
                                                            *(uint8_t *)v138 = 128;
                                                        }
                                                        v139 = ((char *)(v131)) + 8;
                                                        if (!sub_overflow_s8(0, *(uint8_t *)v139)) {
                                                            *(uint8_t *)v139 = 128;
                                                        }
                                                        v140 = ((char *)(v131)) + 9;
                                                        if (!sub_overflow_s8(0, *(uint8_t *)v140)) {
                                                            *(uint8_t *)v140 = 128;
                                                        }
                                                        v141 = ((char *)(v131)) + 10;
                                                        if (!sub_overflow_s8(0, *(uint8_t *)v141)) {
                                                            *(uint8_t *)v141 = 128;
                                                        }
                                                        v142 = ((char *)(v131)) + 11;
                                                        if (!sub_overflow_s8(0, *(uint8_t *)v142)) {
                                                            *(uint8_t *)v142 = 128;
                                                        }
                                                        v143 = ((char *)(v131)) + 12;
                                                        if (!sub_overflow_s8(0, *(uint8_t *)v143)) {
                                                            *(uint8_t *)v143 = 128;
                                                        }
                                                        v144 = ((char *)(v131)) + 13;
                                                        if (!sub_overflow_s8(0, *(uint8_t *)v144)) {
                                                            *(uint8_t *)v144 = 128;
                                                        }
                                                        v145 = ((char *)(v131)) + 14;
                                                        if (!sub_overflow_s8(0, *(uint8_t *)v145)) {
                                                            *(uint8_t *)v145 = 128;
                                                        }
                                                        v146 = ((char *)(v131)) + 15;
                                                        if (!sub_overflow_s8(0, *(uint8_t *)v146)) {
                                                            *(uint8_t *)v146 = 128;
                                                        }
                                                        v130 = v130 + 80;
                                                    } while (v129 != v130);
                                                    v127 = *(ptr_u *)v126;
                                                }
                                                *(uint32_u *)*(uint64_u *)&local_108[32] = 0;
                                                if (v127 != NULL) {
                                                    sub_144d9c130(((uint64_t)(v127)));
                                                }
                                                *(uint32_u *)v77 = 0;
                                                *(uint64_u *)v126 = 0;
                                                v84 = a1->f0x20_32;
                                                v88 = *(uint32_u *)&local_12c[28];
                                            continue_b93:
                                                v83 = (v83 + 1) & (uint32_t)(v84 - 1);
                                            } while (v88 == 0);
                                        continue_b32:
                                            v74 = v74 + 1;
                                        } while (v74 != 16);
                                        v73 = ((char *)(v73)) + 528;
                                    } while ((uint64_t)v73 != *(uint64_u *)&local_108[80]);
                                }
                                v147 = *(uint64_u *)&local_14c[12];
                                if (v147 != 0) {
                                    sub_144d9c130(v147);
                                }
                            }
                        break_b109:
                            v148 = (v45 << 5) + (v44 * 528 + *(uint64_u *)&local_14c[12]);
                            v149 = *(uint32_u *)(v148 + 28);
                            *(uint32_u *)local_12c = *(uint32_u *)(a5 + 4);
                            sub_1406d25e0(((struct s_14016dd30_0 *)(v148 + 24)), ((struct s_1400155c0_1 *)(local_108)), local_12c);
                            if (*(uint8_t *)&local_108[16] == 1) {
                                v150 = *(uint32_u *)&local_108[12];
                                *(uint32_u *)((uint64_t)(v150 >> 4) * 80 + *(uint64_u *)local_108 + ((uint64_t)(v150 & 0xf) << 2) + 16) = *(uint32_u *)local_12c;
                            }
                            if (__builtin_expect(!!(v149 == 0), 1)) {
                                v22 = ((uint64_t)v149 & 0xffffffffffffff00) | 1;
                                if (a1->f0x49_8 == 1) {
                                    sub_144fefc40(((void *)(v148 + 40)), *(uint32_u *)local_14c, (__clobbered_r8 & 0xffffffffffff0000) | 10);
                                }
                            } else {
                                v22 = 0;
                            }
                            v15 = *(uint64_u *)&local_14c[20];
                        }
                        v151 = *(uint32_u *)&local_14c[4];
                        v152 = *(uint32_u *)local_14c;
                        v3 = v3 + 1;
                        v153 = a5;
                        *(uint32_u *)&local_14c[4] = ((uint64_t)v151 & 0xffffffffffffff00) | ((uint8_t)v151 & local_14d);
                        VCALL(a1, 15)(a1, v15, v152, v22, v153);
                        v11 = ((struct s_1403e3a00_34 *)(*(ptr_u *)&local_108[24]));
                        a2 = *(ptr_u *)&local_108[64];
                        v5 = *(ptr_u *)&local_108[56];
                        v4 = (uint32_t)(uint64_t)v11;
                        goto continue_b118;
                    }
                    v11 = (struct s_142288540_32 *)(uint64_t)v4;
                }
                v4 = (uint32_t)(uint64_t)v11;
            } else {
                *(uint32_u *)&local_14c[4] = 0;
                v11 = (struct s_142288540_32 *)(uint64_t)v9;
            }
        continue_b118:
            a2 = ((char *)(a2)) + 8;
        } while ((uint64_t)a2 != *(uint64_u *)&local_108[72]);
        v154 = (void *)(*(uint64_u *)&local_108[40] + 13);
        if (v1->f0xd_8 == 0) {
            if ((*(uint8_t *)&local_14c[4] & 1) != 0) {
                v155 = v1->f0xc_8;
                v156 = 2;
                goto L_b144;
            }
        } else {
            *(ptr_u *)local_88 = v5;
            *(uint32_u *)&local_88[8] = v3;
            v11 = (struct s_142288540_32 *)sub_142596850(((struct s_140004ce0_1 *)(local_88)));
            if (__builtin_expect(!!((*(uint8_t *)&local_14c[4] & 1) != 0), 1)) {
                if ((uint8_t)(uint64_t)v11 == 0) goto L_b132;
                v155 = v1->f0xc_8;
                v156 = 2;
                goto L_b144;
            }
        }
        if (a1->f0x48_8 == 1) {
            v157 = (void *)sub_144d9eda0();
            *(ptr_u *)local_78 = v5;
            *(uint32_u *)&local_78[8] = v3;
            ((void (*)(FD_ANYARGS))sub_140004ce0)(v157, local_78, 10, 0,   &v11);
        }
        if (*(uint8_t *)v154 == 0) {
            v155 = v1->f0xc_8;
            v1->f0xd_8 = 1;
        } else {
            v158 = v1->f0xc_8 + 1;
            v1->f0xc_8 = v158;
            v155 = v158;
        }
        v156 = 0;
        goto L_b144;
    }
    if (__builtin_expect(!!(v1->f0xd_8 != 1), 1)) {
        v5 = NULL;
        v155 = v1->f0xc_8;
        v156 = 2;
        goto L_b144;
    }
    *(uint64_u *)local_88 = 0;
    *(uint32_u *)&local_88[8] = 0;
    v11 = (struct s_142288540_32 *)sub_142596850(((struct s_140004ce0_1 *)(local_88)));
    if ((uint8_t)(uint64_t)v11 != 0) {
        v5 = NULL;
        v155 = v1->f0xc_8;
        v156 = 2;
        goto L_b144;
    }
    v154 = ((char *)((void *)v1)) + 13;
    v5 = NULL;
L_b132:
    if (*(uint8_t *)v154 != 1) {
        v1->f0xd_8 = 1;
        v155 = v1->f0xc_8;
        v156 = 1;
    } else {
        v159 = v1->f0xc_8 + 1;
        v1->f0xc_8 = v159;
        v155 = v159;
        v156 = 1;
    }
L_b144:
    v1->f0x8_32 = v155 < 180 ? v156 : 2;
    if (v5 != NULL) {
        sub_144d9c130(((uint64_t)(v5)));
    }
    return;
}

void sub_142289050(struct s_142289050_0 *a1, struct s_142289050_1 *a2, void *a3)
{
    uint32_t v1, v3, v4, v5, v6, v8, v11, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25,
        v26, v27, v29, v30, v31, v32, v48, v49, v50, v54;
    void *v2, *v12, *v28, *v43, *v45, *v47, *v52;
    bool v7, v9;
    uint8_t v10;
    uint128_t v13, v53;
    uint64_t v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v44, v46, v51, v55;
    uint64_t local_78;
    uint32_t local_6c;

    for (;;) {
        v1 = a1->f0x0_32;
        v2 = (void *)a1->f0x8_64;
        if (v1 == 0) {
            v3 = 0;
            v4 = 0;
        } else {
            v5 = v1 - 1;
            local_78 = (uint64_t)v2;
            local_6c = v5;
            v6 = *(uint32_u *)a3 & 0xfffffff;
            v7 = v6 == 0xfffffff;
            v8 = v7 ? 0xffffffff : v6;
            v9 = v6 != 0xfffffff;
            v10 = (uint8_t)v8 & 0x7f;
            v11 = (v8 >> 7) & v5;
            for (;;) {
                v12 = ((char *)(v2)) + (uint64_t)v11 * 144;
                v13 = *(uint128_t *)v12;
                v14 = movemask8x16(v_eq8x16(v13, v_shuffle8x16((uint128_t)v10, (uint128_t)v10, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v14 != 0) {
                    v15 = (uint16_t)v14;
                    do {
                        v16 = ctz32(v15);
                        v17 = *(uint32_u *)(((char *)(v12)) + ((uint64_t)v16 << 3) + 16) & 0xfffffff;
                        if ((uint8_t)(v17 != 0xfffffff ? (uint32_t)((v6 == v17) & v9) : (uint32_t)v7) != 1) goto continue_14228913a;
                        v18 = v1 << 4;
                        v19 = v16 | (v11 << 4);
                        if (v19 == v18) {
                            v20 = v18;
                        } else {
                            v21 = v19;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v21 >> 4) * 144 + (v21 & 0xf)))) {
                                    v20 = v21;
                                    goto L_b30;
                                }
                                v22 = v21 + 1;
                                v21 = v22;
                            } while (v18 != v21);
                            v20 = v18;
                        }
                    L_b30:
                        a2->f0x8_32 = v18;
                        a2->f0xc_32 = v20;
                        a2->f0x10_8 = 0;
                        a2->f0x0_64 = (uint64_t)v2;
                        return;
                    continue_14228913a:
                        v23 = (v15 - 1) & v15;
                        v15 = v23;
                    } while (v15 != 0);
                }
                v24 = movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0));
                if (v24 != 0) break;
                v11 = (v11 + 1) & v5;
            }
            v25 = a1->f0x4_32;
            if (__builtin_expect(!!(v25 != v1 * 1392 / 100), 0)) {
                v26 = ctz32(v24);
                *(uint8_t *)(((char *)(v12)) + v26) = v10;
                a1->f0x4_32 = a1->f0x4_32 + 1;
                v27 = (v11 << 4) | v26;
                v29 = a1->f0x0_32 << 4;
                v28 = (void *)a1->f0x8_64;
                if (v27 == v29) {
                    v30 = v27;
                } else {
                    v30 = v27;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v28)) + (uint64_t)(v30 >> 4) * 144 + (v30 & 0xf)))) break;
                        v31 = v30 + 1;
                        if (v29 == v31) {
                            v30 = v29;
                            break;
                        }
                        v30 = v31;
                    }
                }
                a2->f0x0_64 = (uint64_t)v28;
                a2->f0x8_32 = v29;
                a2->f0xc_32 = v30;
                a2->f0x10_8 = 1;
                break;
            }
            v3 = v25;
            v4 = v1;
        }
        v32 = v3 << 1;
        v33 = mulhi_u64((uint64_t)(v32 < 17 ? 16 : v32) * 100 + 86, 0x2f149902f149903) - 1;
        v34 = (v33 >> 1) | v33;
        v35 = (v34 >> 2) | v34;
        v36 = (v35 >> 4) | v35;
        v37 = (v36 >> 8) | v36;
        v38 = ((v37 >> 16) | v37) + 1;
        v39 = (v38 & 0xfffffffffffffff0) * 9;
        v40 = sub_144d9c140(16, v39);
        a1->f0x8_64 = v40;
        a1->f0x0_32 = (uint32_t)(v38 >> 4);
        v41 = 0;
        do {
            *(uint64_u *)(v40 + v41) = 0x8080808080808080;
            *(uint64_u *)(((char *)((void *)(v40 + v41))) + 8) = 0x8080808080808080;
            v41 = v41 + 144;
        } while (v39 != v41);
        if (v4 != 0) {
            v42 = (uint64_t)v4 * 144 + (uint64_t)v2;
            v43 = v2;
            do {
                v44 = 0;
                do {
                    v45 = ((char *)(v43)) + v44;
                    if (sub_overflow_s8(0, *(uint8_t *)v45)) goto continue_b20;
                    v46 = (uint64_t)v43 + (v44 << 3) + 16;
                    v48 = *(uint32_u *)v46 & 0xfffffff;
                    v47 = (void *)a1->f0x8_64;
                    v49 = v48 == 0xfffffff ? 0xffffffff : v48;
                    v50 = a1->f0x0_32 - 1;
                    v51 = (v49 >> 7) & v50;
                    for (;;) {
                        v52 = ((char *)(v47)) + v51 * 144;
                        v53 = *(uint128_t *)v52;
                        v54 = movemask8x16(v_select8x16(v53, v_neg8x16(v53), v53) & v_ne8x16(v53, 0));
                        if (v54 != 0) break;
                        v51 = ((uint32_t)v51 + 1) & v50;
                    }
                    v55 = ctz32(v54);
                    *(uint8_t *)(((char *)(v52)) + v55) = (uint8_t)v49 & 0x7f;
                    *(uint64_u *)(((char *)(v52)) + (v55 << 3) + 16) = *(uint64_u *)v46;
                    *(uint8_t *)v45 = 128;
                continue_b20:
                    v44 = v44 + 1;
                } while (v44 != 16);
                v43 = ((char *)(v43)) + 144;
            } while ((uint64_t)v43 != v42);
        }
        if (v2 != NULL) {
            sub_144d9c130(((uint64_t)(v2)));
        }
    }
    return;
}

void sub_142289390(uint32_t a1, uint64_t a2, struct s_142289390_2 *a3)
{
    struct s_142289390_32 *v1;
    struct s_142289390_33 *v2;
    void *v3, *v6, *v9, *v12, *v15, *v24, *v25, *v28, *v33, *v36, *v42, *v45, *v51, *v54, *v60, *v63,
        *v69, *v72, *v82, *v83, *v84, *v85, *v86, *v87, *v88, *v89, *v90, *v91, *v92, *v93, *v94, *v95,
        *v96, *v97;
    struct s_142289390_34 *v4;
    struct s_142289390_35 *v5;
    struct s_142289390_36 *v7;
    struct s_142289390_37 *v8;
    struct s_142289390_38 *v10;
    struct s_142289390_39 *v11;
    struct s_142286900_0 *v13;
    uint32_t v14, v16, v17, v18, v23, v26, v27, v29, v31, v32, v35, v37, v38, v44, v46, v53, v55, v62,
        v64, v71, v73, v75, v76, v77;
    uint64_t v19, v20, v21, v43, v47, v52, v56, v61, v65, v70, v74, v79, v80, v81;
    struct s_142289390_40 *v22;
    uint128_t v30, v34;
    struct s_142289390_41 *v39;
    uint16_t v40, v49, v58, v67;
    struct s_142289390_42 *v41;
    struct s_142289390_44 *v48;
    struct s_142289390_45 *v50;
    struct s_142289390_47 *v57;
    struct s_142289390_48 *v59;
    struct s_142289390_50 *v66;
    struct s_142289390_51 *v68;
    bool v78;
    uint64_t local_90;
    uint8_t local_84[4];
    uint64_t local_80;
    uint64_t local_78;
    uint32_t local_6c;
    uint64_t local_68;
    uint64_t local_60;
    uint8_t local_58[16];

    local_90 = a2;
    *(uint32_u *)local_84 = a1;
    if (((uint8_t)a1 & 1) != 0) {
        v1 = (struct s_142289390_32 *)sub_1422837f0(a3, 0);
        v2 = (struct s_142289390_33 *)local_90;
        v3 = (void *)v1->f0x0_64;
        sub_142289af0(v2, ((void *)(((uint64_t)v2->f0x4_32 << 3) + v2->f0x8_64)), v3, ((char *)(v3)) + ((uint64_t)v1->f0x8_16 << 3));
    }
    if ((*(uint32_u *)local_84 >> 8) & 1) {
        v4 = (struct s_142289390_34 *)sub_1422837f0(a3, 1);
        v5 = (struct s_142289390_35 *)local_90;
        v6 = (void *)v4->f0x0_64;
        sub_142289af0(v5, ((void *)(((uint64_t)v5->f0x4_32 << 3) + v5->f0x8_64)), v6, ((char *)(v6)) + ((uint64_t)v4->f0x8_16 << 3));
    }
    if ((*(uint32_u *)local_84 >> 16) & 1) {
        v7 = (struct s_142289390_36 *)sub_1422837f0(a3, 2);
        v8 = (struct s_142289390_37 *)local_90;
        v9 = (void *)v7->f0x0_64;
        sub_142289af0(v8, ((void *)(((uint64_t)v8->f0x4_32 << 3) + v8->f0x8_64)), v9, ((char *)(v9)) + ((uint64_t)v7->f0x8_16 << 3));
    }
    if ((*(uint32_u *)local_84 >> 24) & 1) {
        v10 = (struct s_142289390_38 *)sub_1422837f0(a3, 3);
        v11 = (struct s_142289390_39 *)local_90;
        v12 = (void *)v10->f0x0_64;
        sub_142289af0(v11, ((void *)(((uint64_t)v11->f0x4_32 << 3) + v11->f0x8_64)), v12, ((char *)(v12)) + ((uint64_t)v10->f0x8_16 << 3));
    }
    v13 = ((struct s_14031c590_0 *)(*(ptr_u *)&g_1485644f8));
    *(uint128_t *)local_58 = 0;
    sub_142286900(((struct class_14619b820 *)(v13)), ((void *)(a3->f0x160_64)), a3->f0x168_16, ((struct s_140003fc0_0 *)(local_58)));
    v14 = *(uint32_u *)local_58;
    v15 = *(ptr_u *)&local_58[8];
    v16 = v14 << 4;
    if (v16 == 0) {
        v17 = 0;
    } else {
        v17 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v15)) + (uint64_t)(v17 >> 4) * 144 + (v17 & 0xf)))) break;
            v18 = v17 + 1;
            if (v16 == v18) {
                v17 = v16;
                break;
            }
            v17 = v18;
        }
    }
    local_68 = v14;
    v19 = (uint64_t)v16 * 9;
    v20 = (uint64_t)(v17 >> 4) * 144 + ((uint64_t)(v17 & 0xf) << 3);
    if (v20 != v19) {
        local_60 = v19 + 16;
        v21 = v20 + 16;
        do {
            v22 = ((struct s_1402d6d20_33 *)(*(ptr_u *)(((char *)(v15)) + v21)));
            local_6c = v17;
            v23 = v22->f0xfc_32;
            if (v23 != 0) {
                v24 = (void *)v22->f0x100_64;
                v25 = ((char *)(v24)) + (uint64_t)v23 * 24;
                do {
                    v26 = *(uint32_u *)v24;
                    if ((uint32_t)sub_141425530(v22->f0xfc_32, ((void *)(v22->f0x100_64)), v26) == -1) goto L_b68;
                    v27 = a3->f0x180_32;
                    if (v27 == 0) goto L_b68;
                    v28 = (void *)a3->f0x188_64;
                    v29 = v27 - 1;
                    v30 = (uint8_t)v26 & 0x7f;
                    v31 = v26 >> 7;
                    for (;;) {
                        v32 = v31 & v29;
                        v33 = ((char *)(v28)) + (uint64_t)v32 * 1168;
                        v34 = *(uint128_t *)v33;
                        v35 = movemask8x16(v_eq8x16(v34, v_shuffle8x16(v30, v30, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v35 != 0) {
                            v36 = ((char *)(v33)) + 16;
                            v37 = (uint16_t)v35;
                            do {
                                v38 = ctz32(v37);
                                if (*(uint32_u *)(((char *)(v36)) + (uint64_t)v38 * 72) != v26) goto continue_1422895d5;
                                if ((v38 | (v32 << 4)) == -1) goto L_b68;
                                if (__builtin_expect(!!((*(uint8_t *)local_84 & 1) != 0), 0)) {
                                    v39 = (struct s_142289390_41 *)sub_142283830(v27, v28, v26, 0);
                                    v40 = v39->f0x8_16;
                                    if (v40 != 0) {
                                        v41 = (struct s_142289390_42 *)local_90;
                                        v43 = v41->f0x4_32;
                                        v42 = (void *)v39->f0x0_64;
                                        v44 = v43 + v40;
                                        if (__builtin_expect(!!(v44 <= v41->f0x0_32), 1)) {
                                            v45 = (void *)v41->f0x8_64;
                                        } else {
                                            local_78 = (uint64_t)v42;
                                            v45 = (void *)sub_144d9c140(8, (uint64_t)v44 << 3);
                                            v41 = (struct s_142289390_42 *)local_90;
                                            local_80 = (uint64_t)v45;
                                            v46 = v41->f0x4_32;
                                            if (v46 != 0) {
                                                memcpy(v45, ((void *)(*(uint64_u *)(local_90 + 8))), (uint64_t)v46 << 3);
                                                v41 = (struct s_142289390_42 *)local_90;
                                                v45 = (void *)local_80;
                                            }
                                            v47 = v41->f0x8_64;
                                            if (v47 != 0) {
                                                sub_144d9c130(v47);
                                                v45 = (void *)local_80;
                                                v41 = (struct s_142289390_42 *)local_90;
                                            }
                                            v41->f0x8_64 = (uint64_t)v45;
                                            v41->f0x0_32 = v44;
                                            v43 = v41->f0x4_32;
                                            v42 = (void *)local_78;
                                        }
                                        memcpy(((char *)(v45)) + ((uint64_t)(uint32_t)v43 << 3), v42, (uint64_t)v40 << 3);
                                        v41->f0x4_32 = v41->f0x4_32 + v40;
                                    }
                                }
                                if ((*(uint32_u *)local_84 >> 8) & 1) {
                                    v48 = (struct s_142289390_44 *)sub_142283830(a3->f0x180_32, ((void *)(a3->f0x188_64)), *(uint32_u *)v24, 1);
                                    v49 = v48->f0x8_16;
                                    if (v49 != 0) {
                                        v50 = (struct s_142289390_45 *)local_90;
                                        v51 = (void *)v48->f0x0_64;
                                        v52 = v50->f0x4_32;
                                        v53 = v52 + v49;
                                        if (v53 <= v50->f0x0_32) {
                                            v54 = (void *)v50->f0x8_64;
                                        } else {
                                            local_78 = (uint64_t)v51;
                                            v54 = (void *)sub_144d9c140(8, (uint64_t)v53 << 3);
                                            v50 = (struct s_142289390_45 *)local_90;
                                            local_80 = (uint64_t)v54;
                                            v55 = v50->f0x4_32;
                                            if (v55 != 0) {
                                                memcpy(v54, ((void *)(*(uint64_u *)(local_90 + 8))), (uint64_t)v55 << 3);
                                                v50 = (struct s_142289390_45 *)local_90;
                                                v54 = (void *)local_80;
                                            }
                                            v56 = v50->f0x8_64;
                                            if (v56 != 0) {
                                                sub_144d9c130(v56);
                                                v54 = (void *)local_80;
                                                v50 = (struct s_142289390_45 *)local_90;
                                            }
                                            v50->f0x8_64 = (uint64_t)v54;
                                            v50->f0x0_32 = v53;
                                            v52 = v50->f0x4_32;
                                            v51 = (void *)local_78;
                                        }
                                        memcpy(((char *)(v54)) + ((uint64_t)(uint32_t)v52 << 3), v51, (uint64_t)v49 << 3);
                                        v50->f0x4_32 = v50->f0x4_32 + v49;
                                    }
                                }
                                if ((*(uint32_u *)local_84 >> 16) & 1) {
                                    v57 = (struct s_142289390_47 *)sub_142283830(a3->f0x180_32, ((void *)(a3->f0x188_64)), *(uint32_u *)v24, 2);
                                    v58 = v57->f0x8_16;
                                    if (v58 != 0) {
                                        v59 = (struct s_142289390_48 *)local_90;
                                        v60 = (void *)v57->f0x0_64;
                                        v61 = v59->f0x4_32;
                                        v62 = v61 + v58;
                                        if (v62 <= v59->f0x0_32) {
                                            v63 = (void *)v59->f0x8_64;
                                        } else {
                                            local_78 = (uint64_t)v60;
                                            v63 = (void *)sub_144d9c140(8, (uint64_t)v62 << 3);
                                            v59 = (struct s_142289390_48 *)local_90;
                                            local_80 = (uint64_t)v63;
                                            v64 = v59->f0x4_32;
                                            if (v64 != 0) {
                                                memcpy(v63, ((void *)(*(uint64_u *)(local_90 + 8))), (uint64_t)v64 << 3);
                                                v59 = (struct s_142289390_48 *)local_90;
                                                v63 = (void *)local_80;
                                            }
                                            v65 = v59->f0x8_64;
                                            if (v65 != 0) {
                                                sub_144d9c130(v65);
                                                v63 = (void *)local_80;
                                                v59 = (struct s_142289390_48 *)local_90;
                                            }
                                            v59->f0x8_64 = (uint64_t)v63;
                                            v59->f0x0_32 = v62;
                                            v61 = v59->f0x4_32;
                                            v60 = (void *)local_78;
                                        }
                                        memcpy(((char *)(v63)) + ((uint64_t)(uint32_t)v61 << 3), v60, (uint64_t)v58 << 3);
                                        v59->f0x4_32 = v59->f0x4_32 + v58;
                                    }
                                }
                                if (!((*(uint32_u *)local_84 >> 24) & 1)) goto L_b68;
                                v66 = (struct s_142289390_50 *)sub_142283830(a3->f0x180_32, ((void *)(a3->f0x188_64)), *(uint32_u *)v24, 3);
                                v67 = v66->f0x8_16;
                                if (v67 == 0) goto L_b68;
                                v68 = (struct s_142289390_51 *)local_90;
                                v69 = (void *)v66->f0x0_64;
                                v70 = v68->f0x4_32;
                                v71 = v70 + v67;
                                if (v71 <= v68->f0x0_32) {
                                    v72 = (void *)v68->f0x8_64;
                                } else {
                                    local_78 = (uint64_t)v69;
                                    v72 = (void *)sub_144d9c140(8, (uint64_t)v71 << 3);
                                    v68 = (struct s_142289390_51 *)local_90;
                                    local_80 = (uint64_t)v72;
                                    v73 = v68->f0x4_32;
                                    if (v73 != 0) {
                                        memcpy(v72, ((void *)(*(uint64_u *)(local_90 + 8))), (uint64_t)v73 << 3);
                                        v68 = (struct s_142289390_51 *)local_90;
                                        v72 = (void *)local_80;
                                    }
                                    v74 = v68->f0x8_64;
                                    if (v74 != 0) {
                                        sub_144d9c130(v74);
                                        v72 = (void *)local_80;
                                        v68 = (struct s_142289390_51 *)local_90;
                                    }
                                    v68->f0x8_64 = (uint64_t)v72;
                                    v68->f0x0_32 = v71;
                                    v70 = v68->f0x4_32;
                                    v69 = (void *)local_78;
                                }
                                memcpy(((char *)(v72)) + ((uint64_t)(uint32_t)v70 << 3), v69, (uint64_t)v67 << 3);
                                v68->f0x4_32 = v68->f0x4_32 + v67;
                                goto L_b68;
                            continue_1422895d5:
                                v75 = (v37 - 1) & v37;
                                v37 = v75;
                            } while (v37 != 0);
                        }
                        if (movemask8x16(v_select8x16(v34, v_neg8x16(v34), v34) & v_ne8x16(v34, 0)) != 0) break;
                        v31 = v32 + 1;
                    }
                L_b68:
                    v24 = ((char *)(v24)) + 24;
                } while (v24 != v25);
            }
            v76 = local_6c;
            if (v76 == v16) {
                v77 = v16;
                goto continue_b77;
            }
            v77 = v76 + 1;
            for (;;) {
                v78 = v77 == v16;
                if (v77 >= v16) {
                    if (v78) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v15)) + (uint64_t)(v77 >> 4) * 144 + (v77 & 0xf)))) goto continue_b77;
                v77 = v77 + 1;
            }
            v77 = v16;
        continue_b77:
            v21 = (uint64_t)(v77 >> 4) * 144 + ((uint64_t)(v77 & 0xf) << 3) + 16;
            v17 = v77;
        } while (v21 != local_60);
    }
    v79 = local_68;
    if (v79 == 0) {
        if (v15 == NULL) {
            return;
        }
        sub_144d9c130(((uint64_t)(v15))); return;
    }
    v80 = (v79 << 4) + (v79 << 7);
    v81 = 0;
    do {
        v82 = ((char *)(v15)) + v81;
        if (!sub_overflow_s8(0, *(uint8_t *)v82)) {
            *(uint8_t *)v82 = 128;
        }
        v83 = ((char *)(v82)) + 1;
        if (!sub_overflow_s8(0, *(uint8_t *)v83)) {
            *(uint8_t *)v83 = 128;
        }
        v84 = ((char *)(v82)) + 2;
        if (!sub_overflow_s8(0, *(uint8_t *)v84)) {
            *(uint8_t *)v84 = 128;
        }
        v85 = ((char *)(v82)) + 3;
        if (!sub_overflow_s8(0, *(uint8_t *)v85)) {
            *(uint8_t *)v85 = 128;
        }
        v86 = ((char *)(v82)) + 4;
        if (!sub_overflow_s8(0, *(uint8_t *)v86)) {
            *(uint8_t *)v86 = 128;
        }
        v87 = ((char *)(v82)) + 5;
        if (!sub_overflow_s8(0, *(uint8_t *)v87)) {
            *(uint8_t *)v87 = 128;
        }
        v88 = ((char *)(v82)) + 6;
        if (!sub_overflow_s8(0, *(uint8_t *)v88)) {
            *(uint8_t *)v88 = 128;
        }
        v89 = ((char *)(v82)) + 7;
        if (!sub_overflow_s8(0, *(uint8_t *)v89)) {
            *(uint8_t *)v89 = 128;
        }
        v90 = ((char *)(v82)) + 8;
        if (!sub_overflow_s8(0, *(uint8_t *)v90)) {
            *(uint8_t *)v90 = 128;
        }
        v91 = ((char *)(v82)) + 9;
        if (!sub_overflow_s8(0, *(uint8_t *)v91)) {
            *(uint8_t *)v91 = 128;
        }
        v92 = ((char *)(v82)) + 10;
        if (!sub_overflow_s8(0, *(uint8_t *)v92)) {
            *(uint8_t *)v92 = 128;
        }
        v93 = ((char *)(v82)) + 11;
        if (!sub_overflow_s8(0, *(uint8_t *)v93)) {
            *(uint8_t *)v93 = 128;
        }
        v94 = ((char *)(v82)) + 12;
        if (!sub_overflow_s8(0, *(uint8_t *)v94)) {
            *(uint8_t *)v94 = 128;
        }
        v95 = ((char *)(v82)) + 13;
        if (!sub_overflow_s8(0, *(uint8_t *)v95)) {
            *(uint8_t *)v95 = 128;
        }
        v96 = ((char *)(v82)) + 14;
        if (!sub_overflow_s8(0, *(uint8_t *)v96)) {
            *(uint8_t *)v96 = 128;
        }
        v97 = ((char *)(v82)) + 15;
        if (!sub_overflow_s8(0, *(uint8_t *)v97)) {
            *(uint8_t *)v97 = 128;
        }
        v81 = v81 + 144;
    } while (v80 != v81);
    if (v15 == NULL) {
        return;
    }
    sub_144d9c130(((uint64_t)(v15))); return;
}

void sub_142289af0(struct s_142289af0_0 *a1, void *a2, void *a3, void *a4)
{
    uint64_t v1, v2, v4, v10, v13, v14, v15, v17, v19, v20, v22, v23;
    void *v3, *v6, *v7, *v11, *v12, *v16, *v21;
    uint32_t v5, v8, v9, v18;
    uint64_t local_50;
    uint64_t local_48;

    v1 = (uint64_t)a4 - (uint64_t)a3;
    v2 = (int64_t)v1 >> 3;
    if ((uint32_t)(v1 >> 3) == 0) {
        return;
    }
    v3 = (void *)a1->f0x8_64;
    v4 = a1->f0x4_32;
    v5 = v4 + v2;
    v6 = ((char *)(v3)) + (v4 << 3);
    if (v5 <= a1->f0x0_32) {
        v7 = v3;
        v8 = v4;
    } else {
        local_48 = (uint64_t)a2;
        local_50 = (uint64_t)v6;
        v7 = (void *)sub_144d9c140(8, (uint64_t)v5 << 3);
        v9 = a1->f0x4_32;
        if (v9 != 0) {
            memcpy(v7, ((void *)(a1->f0x8_64)), (uint64_t)v9 << 3);
        }
        v10 = a1->f0x8_64;
        if (v10 != 0) {
            sub_144d9c130(v10);
        }
        a1->f0x8_64 = (uint64_t)v7;
        a1->f0x0_32 = v5;
        v4 = a1->f0x4_32;
        v8 = v4;
    }
    if (v6 == a2) {
        v11 = ((char *)(v7)) + (v4 << 3);
        v12 = a3;
        v13 = v1;
    } else {
        v14 = (uint64_t)a2 - (uint64_t)v3;
        v15 = v4 << 3;
        v16 = ((char *)(v7)) + v15;
        v17 = v14 & 0x7fffffff8;
        v11 = ((char *)(v7)) + v17;
        v18 = v8 - (uint32_t)(v14 >> 3);
        v19 = (uint32_t)(v1 >> 3);
        if (v18 >= (uint32_t)(v1 >> 3)) {
            v20 = v19 << 3;
            v21 = ((char *)(v16)) - v20;
            memcpy(v16, v21, v20);
            v22 = (uint64_t)v21 - (uint64_t)v11;
            memmove(((char *)(v16)) - v22, v11, v22);
            v12 = a3;
            v13 = v1;
        } else {
            v23 = (uint64_t)v18 << 3;
            memcpy(((char *)(v16)) + (v19 << 3) - v23, v11, v15 - v17);
            v12 = ((char *)(a3)) + v23;
            memcpy(v11, a3, v23);
            v11 = ((char *)(v11)) + v23;
            v13 = (uint64_t)a4 - (uint64_t)v12;
        }
    }
    memcpy(v11, v12, v13);
    a1->f0x4_32 = a1->f0x4_32 + (uint32_t)(v1 >> 3);
    return;
}

void sub_142289c60(uint32_t a1, uint64_t a2, uint64_t a3)
{
    uint64_t v1, v2, v3, v4, v12, v36, v37, v52, v53, v54, v55, v62, v82, v105, v118, v119, v120, v137,
        v141, v149, v162, v163, v164;
    struct s_142289c60_32 *v5;
    struct s_142289c60_33 *v6;
    void *v7, *v10, *v11, *v13, *v18, *v40, *v46, *v49, *v56, *v59, *v61, *v64, *v68, *v72, *v75, *v80,
        *v81, *v87, *v101, *v102, *v104, *v109, *v114, *v121, *v122, *v123, *v124, *v125, *v126, *v127,
        *v128, *v129, *v130, *v131, *v132, *v133, *v134, *v135, *v136, *v143, *v145, *v146, *v148, *v153,
        *v158, *v165, *v166, *v167, *v168, *v169, *v170, *v171, *v172, *v173, *v174, *v175, *v176, *v177,
        *v178, *v179, *v180;
    struct s_142289c60_34 *v8;
    uint16_t v9, v58, v79;
    uint32_t v14, v16, v17, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v32, v33, v34, v35,
        v38, v39, v41, v42, v44, v45, v48, v50, v51, v60, v63, v65, v66, v67, v70, v71, v74, v76, v77,
        v83, v85, v86, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98, v99, v100, v103, v107, v108,
        v111, v112, v113, v115, v116, v138, v139, v142, v144, v147, v151, v152, v155, v156, v157, v160,
        v161;
    uint8_t v15, v84;
    uint128_t v19, v43, v47, v69, v73, v88, v106, v110, v150, v154;
    struct s_142289c60_35 *v31;
    struct s_142289c60_36 *v57;
    struct s_142289c60_37 *v78;
    struct s_142289c60_38 *v117;
    bool v140;
    struct s_142289c60_41 *v159;
    uint8_t local_108[112];
    uint8_t local_98[32];
    uint8_t local_78[32];

    *(uint64_u *)&local_98[24] = a3;
    *(uint64_u *)&local_108[72] = a2;
    *(uint32_u *)&local_108[100] = a1;
    *(uint128_t *)local_98 = 0;
    v1 = 0;
    v2 = 0;
    v3 = 0;
    do {
        if (*(uint8_t *)(local_108 + v1 + 100) != 1) goto continue_b23;
        v4 = *(uint64_u *)&local_98[24];
        v5 = (struct s_142289c60_32 *)sub_142283810(v4, (uint32_t)v1);
        v6 = ((struct s_140003fc0_0 *)(*(ptr_u *)&local_108[72]));
        v7 = (void *)v5->f0x0_64;
        sub_142289af0(v6, ((void *)(((uint64_t)v6->f0x4_32 << 3) + v6->f0x8_64)), v7, ((char *)(v7)) + ((uint64_t)v5->f0x8_16 << 3));
        v8 = (struct s_142289c60_34 *)sub_1422837f0(((void *)(v4)), (uint32_t)v1);
        v9 = v8->f0x8_16;
        if (v9 == 0) goto continue_b23;
        v10 = (void *)v8->f0x0_64;
        v11 = ((char *)(v10)) + ((uint64_t)v9 << 3);
        for (;;) {
            if ((uint32_t)v2 != 0) {
                v12 = *(uint64_u *)v10;
                v13 = *(ptr_u *)&local_98[8];
                v14 = v2 - 1;
                v15 = (uint8_t)v12 & 0x7f;
                v16 = (uint32_t)v12 >> 7;
                for (;;) {
                    v17 = v16 & v14;
                    v18 = ((char *)(v13)) + (uint64_t)v17 * 144;
                    v19 = *(uint128_t *)v18;
                    v20 = movemask8x16(v_eq8x16(v19, v_shuffle8x16((uint128_t)v15, (uint128_t)v15, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (__builtin_expect(!!(v20 != 0), 0)) {
                        v21 = (uint16_t)v20;
                        for (;;) {
                            if (*(uint64_u *)(((char *)(v18)) + ((uint64_t)ctz32(v21) << 3) + 16) == v12) goto break_b19;
                            v22 = (v21 - 1) & v21;
                            if (v22 == 0) break;
                            v21 = v22;
                        }
                    }
                    v23 = movemask8x16(v_select8x16(v19, v_neg8x16(v19), v19) & v_ne8x16(v19, 0));
                    if (v23 == 0) goto continue_142289d5d;
                    v24 = *(uint32_u *)&local_98[4];
                    if (v24 == (uint32_t)v2 * 1392 / 100) {
                        v25 = v24;
                        goto L_b22;
                    }
                    v26 = ctz32(v23);
                    *(uint8_t *)(((char *)(v18)) + v26) = v15;
                    *(uint32_u *)&local_98[4] = v24 + 1;
                    v27 = (v17 << 4) | v26;
                    v28 = (uint32_t)v3 << 4;
                    if (v27 == v28) {
                        v29 = v27;
                    } else {
                        v29 = v27;
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v13)) + (uint64_t)(v29 >> 4) * 144 + (v29 & 0xf)))) break;
                            v30 = v29 + 1;
                            if (v28 == v30) {
                                v29 = v28;
                                break;
                            }
                            v29 = v30;
                        }
                    }
                    *(uint64_u *)(((char *)(v13)) + (uint64_t)(v29 >> 4) * 144 + ((uint64_t)(v29 & 0xf) << 3) + 16) = *(uint64_u *)v10;
                    v2 = (uint32_t)v3;
                    break;
                continue_142289d5d:
                    v16 = v17 + 1;
                }
            break_b19:
                v10 = ((char *)(v10)) + 8;
                if (v10 != v11) continue;
                break;
            }
            v25 = 0;
        L_b22:
            sub_141c72780(((struct s_1400598b0_0 *)(local_98)), v25 << 1);
            v2 = *(uint32_u *)local_98;
            v3 = v2;
        }
    continue_b23:
        v1 = v1 + 1;
    } while (v1 != 4);
    v31 = ((struct s_142289c60_35 *)(*(ptr_u *)&local_98[24]));
    v32 = v31->f0x190_32;
    *(uint64_u *)&local_108[88] = v31->f0x198_64;
    v33 = v32 << 4;
    if (v33 == 0) {
        v34 = 0;
    } else {
        v34 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)((v34 & 0xf) + ((uint64_t)(v34 >> 4) * 1168 + *(uint64_u *)&local_108[88])))) break;
            v35 = v34 + 1;
            if (v33 == v35) {
                v34 = v33;
                break;
            }
            v34 = v35;
        }
    }
    v36 = (uint64_t)(v32 & 0xfffffff) * 1168;
    v37 = (uint64_t)(v34 >> 4) * 1168 + (v34 & 0xf) * 72;
    if (v37 != v36) {
        *(uint64_u *)&local_108[104] = v37 + 16;
        *(uint32_u *)&local_108[96] = v33;
        *(uint64_u *)&local_78[24] = v36 + 16;
        v38 = v33;
        do {
            *(uint128_t *)local_78 = 0;
            v39 = v31->f0x190_32;
            if (v39 != 0) {
                *(uint32_u *)&local_108[44] = v34;
                v41 = v39 - 1;
                v40 = (void *)v31->f0x198_64;
                v42 = *(uint32_u *)(*(uint64_u *)&local_108[88] + *(uint64_u *)&local_108[104]);
                v43 = (uint8_t)v42 & 0x7f;
                v44 = v42 >> 7;
                for (;;) {
                    v45 = v44 & v41;
                    v46 = ((char *)(v40)) + (uint64_t)v45 * 1168;
                    v47 = *(uint128_t *)v46;
                    v48 = movemask8x16(v_eq8x16(v47, v_shuffle8x16(v43, v43, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v48 != 0) {
                        v49 = ((char *)(v46)) + 16;
                        v50 = (uint16_t)v48;
                        do {
                            v51 = ctz32(v50);
                            if (*(uint32_u *)(((char *)(v49)) + (uint64_t)v51 * 72) != v42) goto continue_142289f50;
                            if ((v51 | (v45 << 4)) == -1) goto break_b89;
                            *(uint32_u *)&local_108[60] = 0;
                            *(uint64_u *)&local_108[64] = 0;
                            v52 = 0;
                            v53 = 0;
                            v54 = 0;
                            v55 = 0;
                            v56 = NULL;
                            do {
                                if (*(uint8_t *)(local_108 + v52 + 100) != 1) goto continue_b87;
                                *(uint64_u *)&local_108[80] = v53;
                                v57 = (struct s_142289c60_36 *)sub_142283830(v31->f0x190_32, ((void *)(v31->f0x198_64)), *(uint32_u *)(*(uint64_u *)&local_108[88] + *(uint64_u *)&local_108[104]), (uint32_t)v52);
                                v58 = v57->f0x8_16;
                                if (v58 == 0) {
                                    v59 = *(ptr_u *)&local_108[64];
                                    v60 = v54;
                                } else {
                                    v61 = (void *)v57->f0x0_64;
                                    v62 = (uint32_t)v54;
                                    v63 = v54 + v58;
                                    if (v63 <= *(uint32_u *)&local_108[60]) {
                                        v59 = *(ptr_u *)&local_108[64];
                                        v60 = v63;
                                    } else {
                                        *(uint64_u *)&local_108[48] = v62;
                                        *(ptr_u *)&local_78[16] = v61;
                                        v59 = (void *)sub_144d9c140(8, (uint64_t)v63 << 3);
                                        v64 = *(ptr_u *)&local_108[64];
                                        if ((uint32_t)v54 != 0) {
                                            memcpy(v59, v64, *(uint64_u *)&local_108[48] << 3);
                                        }
                                        if (v64 != NULL) {
                                            sub_144d9c130(((uint64_t)(v64)));
                                        }
                                        *(uint32_u *)&local_108[60] = v63;
                                        v62 = *(uint64_u *)&local_108[48];
                                        v61 = *(ptr_u *)&local_78[16];
                                        v60 = v63;
                                    }
                                    memcpy(((char *)(v59)) + (v62 << 3), v61, (uint32_t)v58 << 3);
                                }
                                v31 = ((struct s_142289c60_35 *)(*(ptr_u *)&local_98[24]));
                                *(ptr_u *)&local_108[64] = v59;
                                v65 = v31->f0x180_32;
                                if (__builtin_expect(!!(v65 == 0), 0)) {
                                    v54 = v60;
                                } else {
                                    *(uint32_u *)&local_108[48] = v60;
                                    v66 = v65 - 1;
                                    v67 = *(uint32_u *)(*(uint64_u *)&local_108[88] + *(uint64_u *)&local_108[104]);
                                    v68 = (void *)v31->f0x188_64;
                                    v69 = (uint8_t)v67 & 0x7f;
                                    v70 = v67 >> 7;
                                    for (;;) {
                                        v71 = v70 & v66;
                                        v72 = ((char *)(v68)) + (uint64_t)v71 * 1168;
                                        v73 = *(uint128_t *)v72;
                                        v74 = movemask8x16(v_eq8x16(v73, v_shuffle8x16(v69, v69, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                        if (v74 != 0) {
                                            v75 = ((char *)(v72)) + 16;
                                            v76 = (uint16_t)v74;
                                            do {
                                                v77 = ctz32(v76);
                                                if (*(uint32_u *)(((char *)(v75)) + (uint64_t)v77 * 72) != v67) goto continue_14228a0f3;
                                                if ((v77 | (v71 << 4)) == -1) goto break_b85;
                                                v78 = (struct s_142289c60_37 *)sub_142283830(v65, v68, v67, (uint32_t)v52);
                                                v79 = v78->f0x8_16;
                                                if (v79 == 0) goto break_b85;
                                                v80 = (void *)v78->f0x0_64;
                                                v81 = ((char *)(v80)) + ((uint64_t)v79 << 3);
                                                v53 = *(uint64_u *)&local_108[80];
                                                for (;;) {
                                                    if ((uint32_t)v55 != 0) {
                                                        v82 = *(uint64_u *)v80;
                                                        v56 = *(ptr_u *)&local_78[8];
                                                        v83 = v55 - 1;
                                                        v84 = (uint8_t)v82 & 0x7f;
                                                        v85 = (uint32_t)v82 >> 7;
                                                        for (;;) {
                                                            v86 = v85 & v83;
                                                            v87 = ((char *)(v56)) + (uint64_t)v86 * 144;
                                                            v88 = *(uint128_t *)v87;
                                                            v89 = movemask8x16(v_eq8x16(v88, v_shuffle8x16((uint128_t)v84, (uint128_t)v84, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                                            if (v89 != 0) {
                                                                v90 = (uint16_t)v89;
                                                                for (;;) {
                                                                    if (*(uint64_u *)(((char *)(v87)) + ((uint64_t)ctz32(v90) << 3) + 16) == v82) goto break_b80;
                                                                    v91 = (v90 - 1) & v90;
                                                                    if (v91 == 0) break;
                                                                    v90 = v91;
                                                                }
                                                            }
                                                            v92 = movemask8x16(v_select8x16(v88, v_neg8x16(v88), v88) & v_ne8x16(v88, 0));
                                                            if (v92 == 0) goto continue_14228a19f;
                                                            v93 = *(uint32_u *)&local_78[4];
                                                            if (v93 == (uint32_t)v55 * 1392 / 100) {
                                                                v94 = v93;
                                                                goto L_b83;
                                                            }
                                                            v95 = ctz32(v92);
                                                            *(uint8_t *)(((char *)(v87)) + v95) = v84;
                                                            v96 = (v86 << 4) | v95;
                                                            *(uint32_u *)&local_78[4] = v93 + 1;
                                                            v97 = (uint32_t)v53 << 4;
                                                            if (v96 == v97) {
                                                                v98 = v96;
                                                            } else {
                                                                v98 = v96;
                                                                for (;;) {
                                                                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v56)) + (uint64_t)(v98 >> 4) * 144 + (v98 & 0xf)))) break;
                                                                    v99 = v98 + 1;
                                                                    if (v97 == v99) {
                                                                        v98 = v97;
                                                                        break;
                                                                    }
                                                                    v98 = v99;
                                                                }
                                                            }
                                                            *(uint64_u *)(((char *)(v56)) + (uint64_t)(v98 >> 4) * 144 + ((uint64_t)(v98 & 0xf) << 3) + 16) = *(uint64_u *)v80;
                                                            v55 = (uint32_t)v53;
                                                            break;
                                                        continue_14228a19f:
                                                            v85 = v86 + 1;
                                                        }
                                                    break_b80:
                                                        v80 = ((char *)(v80)) + 8;
                                                        if (v80 != v81) continue;
                                                        break;
                                                    }
                                                    v94 = 0;
                                                L_b83:
                                                    sub_141c72780(((struct s_1400598b0_0 *)(local_78)), v94 << 1);
                                                    v55 = *(uint32_u *)local_78;
                                                    v53 = v55;
                                                }
                                                v54 = *(uint32_u *)&local_108[48];
                                                goto continue_b87;
                                            continue_14228a0f3:
                                                v100 = (v76 - 1) & v76;
                                                v76 = v100;
                                            } while (v76 != 0);
                                        }
                                        if (movemask8x16(v_select8x16(v73, v_neg8x16(v73), v73) & v_ne8x16(v73, 0)) != 0) break;
                                        v70 = v71 + 1;
                                    }
                                break_b85:
                                    v54 = *(uint32_u *)&local_108[48];
                                }
                                v53 = *(uint64_u *)&local_108[80];
                            continue_b87:
                                v52 = v52 + 1;
                            } while (v52 != 4);
                            v101 = *(ptr_u *)&local_108[64];
                            v102 = ((char *)(v101)) + ((uint64_t)(uint32_t)v54 << 3);
                            if ((((uint32_t)v53 == 0) | ((uint32_t)v54 == 0)) == 0) {
                                v103 = v53 - 1;
                                v104 = v101;
                                do {
                                    v105 = *(uint64_u *)v101;
                                    v106 = (uint8_t)v105 & 0x7f;
                                    v107 = (uint32_t)v105 >> 7;
                                    for (;;) {
                                        v108 = v107 & v103;
                                        v109 = ((char *)(v56)) + (uint64_t)v108 * 144;
                                        v110 = *(uint128_t *)v109;
                                        v111 = movemask8x16(v_eq8x16(v110, v_shuffle8x16(v106, v106, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                        if (v111 != 0) {
                                            v112 = (uint16_t)v111;
                                            do {
                                                v113 = ctz32(v112);
                                                if (*(uint64_u *)(((char *)(v109)) + ((uint64_t)v113 << 3) + 16) != v105) goto continue_14228a4c6;
                                                if ((v113 | (v108 << 4)) == -1) goto break_b151;
                                                v114 = ((char *)(v101)) + 8;
                                                memmove(v101, v114, ((uint64_t)(((char *)(v102)) - (uint64_t)v114)));
                                                v54 = (uint32_t)v54 - 1;
                                                v104 = *(ptr_u *)&local_108[64];
                                                goto continue_b152;
                                            continue_14228a4c6:
                                                v115 = (v112 - 1) & v112;
                                                v112 = v115;
                                            } while (v112 != 0);
                                        }
                                        if (movemask8x16(v_select8x16(v110, v_neg8x16(v110), v110) & v_ne8x16(v110, 0)) != 0) break;
                                        v107 = v108 + 1;
                                    }
                                break_b151:
                                    v101 = ((char *)(v101)) + 8;
                                continue_b152:
                                    v102 = ((char *)(v104)) + ((uint64_t)(uint32_t)v54 << 3);
                                } while (v101 != v102);
                                v101 = v104;
                            }
                            v38 = *(uint32_u *)&local_108[96];
                            v34 = *(uint32_u *)&local_108[44];
                            goto L_b91;
                        continue_142289f50:
                            v116 = (v50 - 1) & v50;
                            v50 = v116;
                        } while (v50 != 0);
                    }
                    if (movemask8x16(v_select8x16(v47, v_neg8x16(v47), v47) & v_ne8x16(v47, 0)) != 0) break;
                    v44 = v45 + 1;
                }
            break_b89:
                v34 = *(uint32_u *)&local_108[44];
            }
            v101 = NULL;
            v102 = NULL;
            v53 = 0;
            v56 = NULL;
        L_b91:
            v117 = ((struct s_140003fc0_0 *)(*(ptr_u *)&local_108[72]));
            sub_142289af0(v117, ((void *)(((uint64_t)v117->f0x4_32 << 3) + v117->f0x8_64)), v101, v102);
            if (v101 != NULL) {
                sub_144d9c130(((uint64_t)(v101)));
            }
            if ((uint32_t)v53 != 0) {
                v118 = (uint32_t)v53;
                v119 = (v118 << 4) + (v118 << 7);
                v120 = 0;
                do {
                    v121 = ((char *)(v56)) + v120;
                    if (!sub_overflow_s8(0, *(uint8_t *)v121)) {
                        *(uint8_t *)v121 = 128;
                    }
                    v122 = ((char *)(v121)) + 1;
                    if (!sub_overflow_s8(0, *(uint8_t *)v122)) {
                        *(uint8_t *)v122 = 128;
                    }
                    v123 = ((char *)(v121)) + 2;
                    if (!sub_overflow_s8(0, *(uint8_t *)v123)) {
                        *(uint8_t *)v123 = 128;
                    }
                    v124 = ((char *)(v121)) + 3;
                    if (!sub_overflow_s8(0, *(uint8_t *)v124)) {
                        *(uint8_t *)v124 = 128;
                    }
                    v125 = ((char *)(v121)) + 4;
                    if (!sub_overflow_s8(0, *(uint8_t *)v125)) {
                        *(uint8_t *)v125 = 128;
                    }
                    v126 = ((char *)(v121)) + 5;
                    if (!sub_overflow_s8(0, *(uint8_t *)v126)) {
                        *(uint8_t *)v126 = 128;
                    }
                    v127 = ((char *)(v121)) + 6;
                    if (!sub_overflow_s8(0, *(uint8_t *)v127)) {
                        *(uint8_t *)v127 = 128;
                    }
                    v128 = ((char *)(v121)) + 7;
                    if (!sub_overflow_s8(0, *(uint8_t *)v128)) {
                        *(uint8_t *)v128 = 128;
                    }
                    v129 = ((char *)(v121)) + 8;
                    if (!sub_overflow_s8(0, *(uint8_t *)v129)) {
                        *(uint8_t *)v129 = 128;
                    }
                    v130 = ((char *)(v121)) + 9;
                    if (!sub_overflow_s8(0, *(uint8_t *)v130)) {
                        *(uint8_t *)v130 = 128;
                    }
                    v131 = ((char *)(v121)) + 10;
                    if (!sub_overflow_s8(0, *(uint8_t *)v131)) {
                        *(uint8_t *)v131 = 128;
                    }
                    v132 = ((char *)(v121)) + 11;
                    if (!sub_overflow_s8(0, *(uint8_t *)v132)) {
                        *(uint8_t *)v132 = 128;
                    }
                    v133 = ((char *)(v121)) + 12;
                    if (!sub_overflow_s8(0, *(uint8_t *)v133)) {
                        *(uint8_t *)v133 = 128;
                    }
                    v134 = ((char *)(v121)) + 13;
                    if (!sub_overflow_s8(0, *(uint8_t *)v134)) {
                        *(uint8_t *)v134 = 128;
                    }
                    v135 = ((char *)(v121)) + 14;
                    if (!sub_overflow_s8(0, *(uint8_t *)v135)) {
                        *(uint8_t *)v135 = 128;
                    }
                    v136 = ((char *)(v121)) + 15;
                    if (!sub_overflow_s8(0, *(uint8_t *)v136)) {
                        *(uint8_t *)v136 = 128;
                    }
                    v120 = v120 + 144;
                } while (v119 != v120);
                v56 = *(ptr_u *)&local_78[8];
            }
            if (v56 != NULL) {
                sub_144d9c130(((uint64_t)(v56)));
            }
            v137 = *(uint64_u *)&local_78[24];
            v138 = v38;
            if (v34 == v38) goto continue_b139;
            v139 = v34 + 1;
            for (;;) {
                v140 = v139 == v38;
                if (v139 >= v38) {
                    if (v140) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)((v139 & 0xf) + ((uint64_t)(v139 >> 4) * 1168 + *(uint64_u *)&local_108[88])))) {
                    v138 = v139;
                    goto continue_b139;
                }
                v139 = v139 + 1;
            }
        continue_b139:
            v141 = (uint64_t)(v138 >> 4) * 1168 + (v138 & 0xf) * 72 + 16;
            *(uint64_u *)&local_108[104] = v141;
            v34 = v138;
        } while (v141 != v137);
        v3 = *(uint32_u *)local_98;
    }
    v142 = *(uint32_u *)(*(uint64_u *)&local_108[72] + 4);
    if (v142 == 0) {
        v143 = *(ptr_u *)&local_98[8];
    } else {
        if ((uint32_t)v3 == 0) {
            v143 = *(ptr_u *)&local_98[8];
            if (v143 == NULL) {
                return;
            }
            sub_144d9c130(((uint64_t)(v143))); return;
        }
        v144 = v3 - 1;
        v143 = *(ptr_u *)&local_98[8];
        v145 = *(ptr_u *)(*(uint64_u *)&local_108[72] + 8);
        v146 = ((char *)(v145)) + ((uint64_t)v142 << 3);
        v147 = v142;
        v148 = v145;
        do {
            v149 = *(uint64_u *)v145;
            v150 = (uint8_t)v149 & 0x7f;
            v151 = (uint32_t)v149 >> 7;
            for (;;) {
                v152 = v151 & v144;
                v153 = ((char *)(v143)) + (uint64_t)v152 * 144;
                v154 = *(uint128_t *)v153;
                v155 = movemask8x16(v_eq8x16(v154, v_shuffle8x16(v150, v150, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v155 != 0) {
                    v156 = (uint16_t)v155;
                    do {
                        v157 = ctz32(v156);
                        if (*(uint64_u *)(((char *)(v153)) + ((uint64_t)v157 << 3) + 16) != v149) goto continue_14228a5aa;
                        if ((v157 | (v152 << 4)) == -1) goto break_b166;
                        v158 = ((char *)(v145)) + 8;
                        memmove(v145, v158, ((uint64_t)(((char *)(v146)) - (uint64_t)v158)));
                        v159 = ((struct s_1400095e0_32 *)(*(ptr_u *)&local_108[72]));
                        v160 = v159->f0x4_32 - 1;
                        v159->f0x4_32 = v160;
                        v147 = v160;
                        v148 = (void *)v159->f0x8_64;
                        goto continue_b167;
                    continue_14228a5aa:
                        v161 = (v156 - 1) & v156;
                        v156 = v161;
                    } while (v156 != 0);
                }
                if (movemask8x16(v_select8x16(v154, v_neg8x16(v154), v154) & v_ne8x16(v154, 0)) != 0) break;
                v151 = v152 + 1;
            }
        break_b166:
            v145 = ((char *)(v145)) + 8;
        continue_b167:
            v146 = ((char *)(v148)) + ((uint64_t)v147 << 3);
        } while (v145 != v146);
    }
    if ((uint32_t)v3 == 0) {
        if (v143 == NULL) {
            return;
        }
        sub_144d9c130(((uint64_t)(v143))); return;
    }
    v162 = (uint32_t)v3;
    v163 = (v162 << 4) + (v162 << 7);
    v164 = 0;
    do {
        v165 = ((char *)(v143)) + v164;
        if (!sub_overflow_s8(0, *(uint8_t *)v165)) {
            *(uint8_t *)v165 = 128;
        }
        v166 = ((char *)(v165)) + 1;
        if (!sub_overflow_s8(0, *(uint8_t *)v166)) {
            *(uint8_t *)v166 = 128;
        }
        v167 = ((char *)(v165)) + 2;
        if (!sub_overflow_s8(0, *(uint8_t *)v167)) {
            *(uint8_t *)v167 = 128;
        }
        v168 = ((char *)(v165)) + 3;
        if (!sub_overflow_s8(0, *(uint8_t *)v168)) {
            *(uint8_t *)v168 = 128;
        }
        v169 = ((char *)(v165)) + 4;
        if (!sub_overflow_s8(0, *(uint8_t *)v169)) {
            *(uint8_t *)v169 = 128;
        }
        v170 = ((char *)(v165)) + 5;
        if (!sub_overflow_s8(0, *(uint8_t *)v170)) {
            *(uint8_t *)v170 = 128;
        }
        v171 = ((char *)(v165)) + 6;
        if (!sub_overflow_s8(0, *(uint8_t *)v171)) {
            *(uint8_t *)v171 = 128;
        }
        v172 = ((char *)(v165)) + 7;
        if (!sub_overflow_s8(0, *(uint8_t *)v172)) {
            *(uint8_t *)v172 = 128;
        }
        v173 = ((char *)(v165)) + 8;
        if (!sub_overflow_s8(0, *(uint8_t *)v173)) {
            *(uint8_t *)v173 = 128;
        }
        v174 = ((char *)(v165)) + 9;
        if (!sub_overflow_s8(0, *(uint8_t *)v174)) {
            *(uint8_t *)v174 = 128;
        }
        v175 = ((char *)(v165)) + 10;
        if (!sub_overflow_s8(0, *(uint8_t *)v175)) {
            *(uint8_t *)v175 = 128;
        }
        v176 = ((char *)(v165)) + 11;
        if (!sub_overflow_s8(0, *(uint8_t *)v176)) {
            *(uint8_t *)v176 = 128;
        }
        v177 = ((char *)(v165)) + 12;
        if (!sub_overflow_s8(0, *(uint8_t *)v177)) {
            *(uint8_t *)v177 = 128;
        }
        v178 = ((char *)(v165)) + 13;
        if (!sub_overflow_s8(0, *(uint8_t *)v178)) {
            *(uint8_t *)v178 = 128;
        }
        v179 = ((char *)(v165)) + 14;
        if (!sub_overflow_s8(0, *(uint8_t *)v179)) {
            *(uint8_t *)v179 = 128;
        }
        v180 = ((char *)(v165)) + 15;
        if (!sub_overflow_s8(0, *(uint8_t *)v180)) {
            *(uint8_t *)v180 = 128;
        }
        v164 = v164 + 144;
    } while (v163 != v164);
    if (v143 == NULL) {
        return;
    }
    sub_144d9c130(((uint64_t)(v143))); return;
}

void sub_14228a730(struct s_14228a730_0 *a1)
{
    uint32_t v1, v11;
    void *v2, *v4, *v6, *v7, *v8, *v9, *v10, *v14, *v15, *v16, *v17, *v18, *v19, *v20, *v21, *v22, *v23,
        *v24, *v25, *v26, *v27, *v28, *v29;
    uint64_t v3, v5, v12, v13;

    v1 = a1->f0x0_32;
    if (v1 == 0) {
        a1->f0x4_32 = 0;
        return;
    }
    v2 = (void *)a1->f0x8_64;
    v3 = (uint64_t)v1 * 400 + (uint64_t)v2;
    do {
        v4 = ((char *)(v2)) + 16;
        v5 = 0;
        do {
            v6 = ((char *)(v2)) + v5;
            if (sub_overflow_s8(0, *(uint8_t *)v6)) goto continue_b43;
            *(uint8_t *)v6 = 128;
            v7 = ((char *)(v4)) + v5 * 24;
            v8 = ((char *)(v7)) + 16;
            v9 = *(ptr_u *)v8;
            v10 = ((char *)(v7)) + 8;
            v11 = *(uint32_u *)v10;
            if (v11 != 0) {
                v12 = ((uint64_t)v11 << 4) + ((uint64_t)v11 << 6);
                v13 = 0;
                do {
                    v14 = ((char *)(v9)) + v13;
                    if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                        *(uint8_t *)v14 = 128;
                    }
                    v15 = ((char *)(v14)) + 1;
                    if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                        *(uint8_t *)v15 = 128;
                    }
                    v16 = ((char *)(v14)) + 2;
                    if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                        *(uint8_t *)v16 = 128;
                    }
                    v17 = ((char *)(v14)) + 3;
                    if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                        *(uint8_t *)v17 = 128;
                    }
                    v18 = ((char *)(v14)) + 4;
                    if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                        *(uint8_t *)v18 = 128;
                    }
                    v19 = ((char *)(v14)) + 5;
                    if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                        *(uint8_t *)v19 = 128;
                    }
                    v20 = ((char *)(v14)) + 6;
                    if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                        *(uint8_t *)v20 = 128;
                    }
                    v21 = ((char *)(v14)) + 7;
                    if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
                        *(uint8_t *)v21 = 128;
                    }
                    v22 = ((char *)(v14)) + 8;
                    if (!sub_overflow_s8(0, *(uint8_t *)v22)) {
                        *(uint8_t *)v22 = 128;
                    }
                    v23 = ((char *)(v14)) + 9;
                    if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
                        *(uint8_t *)v23 = 128;
                    }
                    v24 = ((char *)(v14)) + 10;
                    if (!sub_overflow_s8(0, *(uint8_t *)v24)) {
                        *(uint8_t *)v24 = 128;
                    }
                    v25 = ((char *)(v14)) + 11;
                    if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
                        *(uint8_t *)v25 = 128;
                    }
                    v26 = ((char *)(v14)) + 12;
                    if (!sub_overflow_s8(0, *(uint8_t *)v26)) {
                        *(uint8_t *)v26 = 128;
                    }
                    v27 = ((char *)(v14)) + 13;
                    if (!sub_overflow_s8(0, *(uint8_t *)v27)) {
                        *(uint8_t *)v27 = 128;
                    }
                    v28 = ((char *)(v14)) + 14;
                    if (!sub_overflow_s8(0, *(uint8_t *)v28)) {
                        *(uint8_t *)v28 = 128;
                    }
                    v29 = ((char *)(v14)) + 15;
                    if (!sub_overflow_s8(0, *(uint8_t *)v29)) {
                        *(uint8_t *)v29 = 128;
                    }
                    v13 = v13 + 80;
                } while (v12 != v13);
                v9 = *(ptr_u *)v8;
            }
            *(uint32_u *)(((char *)(v7)) + 12) = 0;
            if (v9 != NULL) {
                sub_144d9c130(((uint64_t)(v9)));
            }
            *(uint32_u *)v10 = 0;
            *(uint64_u *)v8 = 0;
        continue_b43:
            v5 = v5 + 1;
        } while (v5 != 16);
        v2 = ((char *)(v2)) + 400;
    } while ((uint64_t)v2 != v3);
    a1->f0x4_32 = 0;
    return;
}

void sub_14228a8c0(struct s_14228a8c0_0 *a1)
{
    uint32_t v1, v11;
    void *v2, *v4, *v6, *v7, *v8, *v9, *v10, *v14, *v15, *v16, *v17, *v18, *v19, *v20, *v21, *v22, *v23,
        *v24, *v25, *v26, *v27, *v28, *v29;
    uint64_t v3, v5, v12, v13;

    v1 = a1->f0x0_32;
    if (v1 == 0) {
        a1->f0x4_32 = 0;
        return;
    }
    v2 = (void *)a1->f0x8_64;
    v3 = (uint64_t)v1 * 528 + (uint64_t)v2;
    do {
        v4 = ((char *)(v2)) + 16;
        v5 = 0;
        do {
            v6 = ((char *)(v2)) + v5;
            if (sub_overflow_s8(0, *(uint8_t *)v6)) goto continue_b43;
            *(uint8_t *)v6 = 128;
            v7 = ((char *)(v4)) + (v5 << 5);
            sub_144fefc30(((char *)(v7)) + 24);
            v8 = ((char *)(v7)) + 16;
            v9 = *(ptr_u *)v8;
            v10 = ((char *)(v7)) + 8;
            v11 = *(uint32_u *)v10;
            if (v11 != 0) {
                v12 = ((uint64_t)v11 << 4) + ((uint64_t)v11 << 6);
                v13 = 0;
                do {
                    v14 = ((char *)(v9)) + v13;
                    if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                        *(uint8_t *)v14 = 128;
                    }
                    v15 = ((char *)(v14)) + 1;
                    if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                        *(uint8_t *)v15 = 128;
                    }
                    v16 = ((char *)(v14)) + 2;
                    if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                        *(uint8_t *)v16 = 128;
                    }
                    v17 = ((char *)(v14)) + 3;
                    if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                        *(uint8_t *)v17 = 128;
                    }
                    v18 = ((char *)(v14)) + 4;
                    if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                        *(uint8_t *)v18 = 128;
                    }
                    v19 = ((char *)(v14)) + 5;
                    if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                        *(uint8_t *)v19 = 128;
                    }
                    v20 = ((char *)(v14)) + 6;
                    if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                        *(uint8_t *)v20 = 128;
                    }
                    v21 = ((char *)(v14)) + 7;
                    if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
                        *(uint8_t *)v21 = 128;
                    }
                    v22 = ((char *)(v14)) + 8;
                    if (!sub_overflow_s8(0, *(uint8_t *)v22)) {
                        *(uint8_t *)v22 = 128;
                    }
                    v23 = ((char *)(v14)) + 9;
                    if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
                        *(uint8_t *)v23 = 128;
                    }
                    v24 = ((char *)(v14)) + 10;
                    if (!sub_overflow_s8(0, *(uint8_t *)v24)) {
                        *(uint8_t *)v24 = 128;
                    }
                    v25 = ((char *)(v14)) + 11;
                    if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
                        *(uint8_t *)v25 = 128;
                    }
                    v26 = ((char *)(v14)) + 12;
                    if (!sub_overflow_s8(0, *(uint8_t *)v26)) {
                        *(uint8_t *)v26 = 128;
                    }
                    v27 = ((char *)(v14)) + 13;
                    if (!sub_overflow_s8(0, *(uint8_t *)v27)) {
                        *(uint8_t *)v27 = 128;
                    }
                    v28 = ((char *)(v14)) + 14;
                    if (!sub_overflow_s8(0, *(uint8_t *)v28)) {
                        *(uint8_t *)v28 = 128;
                    }
                    v29 = ((char *)(v14)) + 15;
                    if (!sub_overflow_s8(0, *(uint8_t *)v29)) {
                        *(uint8_t *)v29 = 128;
                    }
                    v13 = v13 + 80;
                } while (v12 != v13);
                v9 = *(ptr_u *)v8;
            }
            *(uint32_u *)(((char *)(v7)) + 12) = 0;
            if (v9 != NULL) {
                sub_144d9c130(((uint64_t)(v9)));
            }
            *(uint32_u *)v10 = 0;
            *(uint64_u *)v8 = 0;
        continue_b43:
            v5 = v5 + 1;
        } while (v5 != 16);
        v2 = ((char *)(v2)) + 528;
    } while ((uint64_t)v2 != v3);
    a1->f0x4_32 = 0;
    return;
}

struct class_14619ba30 *class_14619ba30::deleting_dtor(uint32_t a2)
{
    uint64_t v1, v2, v3;

    this->vt = ((struct class_14619ba30_vtbl *)((void *)&g_14619ba30));
    sub_14087d240(((struct s_1400598b0_0 *)(((char *)((void *)this)) + 48)));
    v1 = this->f0x38_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x38_64 = 0;
    sub_14228a8c0(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 32)));
    v2 = this->f0x28_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    this->f0x20_32 = 0;
    this->f0x28_64 = 0;
    this->vt = ((struct class_14619ba30_vtbl *)((void *)&g_14619b760));
    sub_140005570(((struct s_140005570_0 *)(((char *)((void *)this)) + 16)));
    v3 = this->f0x18_64;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    this->f0x18_64 = 0;
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 80);
    }
    return this;
}

uint64_t sub_14228ab00(struct s_14228ab00_0 *a1, uint64_t a2, uint64_t a3)
{
    void *v1;
    uint8_t local_18[16];

    v1 = (void *)a1->f0x40_64;
    *(uint32_u *)local_18 = 4;
    *(uint64_u *)&local_18[8] = a3;
    VCALL(v1, 2)(v1, a2, local_18);
    return a2;
}

uint64_t sub_14228ab30(uint64_t a1, uint32_t a2)
{
    return sub_144e51f40(a2);
}

int8_t sub_14228ab40(struct s_14228ab40_0 *a1, uint32_t a2)
{
    struct s_14228ab40_32 *v1;
    uint32_t v2, v3, v4;

    v1 = (struct s_14228ab40_32 *)a1->f0x40_64;
    v2 = a2 & 0xfffffff;
    v3 = v2 != 0xfffffff ? v2 : 0xffffffff;
    v4 = v1->f0x8_32;
    return (v3 - v4 < v1->f0x10_32) & (v3 >= v4);
}

struct class_14619b910 *class_14619b910::vf0(uint32_t a2)
{
    uint64_t v1, v2, v3;

    this->vt = ((struct class_14619b910_vtbl *)((void *)&g_14619b910));
    sub_14087d240(((struct s_1400598b0_0 *)(((char *)((void *)this)) + 48)));
    v1 = this->f0x38_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x38_64 = 0;
    sub_14228a8c0(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 32)));
    v2 = this->f0x28_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    this->f0x20_32 = 0;
    this->f0x28_64 = 0;
    this->vt = ((struct class_14619b910_vtbl *)((void *)&g_14619b760));
    sub_140005570(((struct s_140005570_0 *)(((char *)((void *)this)) + 16)));
    v3 = this->f0x18_64;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    this->f0x18_64 = 0;
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 80);
    }
    return this;
}

void class_14619b910::vf1(struct s_14109e3c0_0 *a2, struct s_140001550_33 *a3)
{
    void *v1;
    uint8_t local_38[16];

    *(uint128_t *)local_38 = 0;
    sub_14228c030(((struct s_140003fc0_0 *)(local_38)), a2, a3);
    v1 = *(ptr_u *)&local_38[8];
    sub_14228c3a0(this, v1, *(uint32_u *)&local_38[4], a2, ((uint64_t)(a3)));
    if (v1 == NULL) {
        return;
    }
    sub_144d9c130(((uint64_t)(v1))); return;
}

void class_14619b910::vf2(struct s_14228ac80_1 *a2, struct s_142287dc0_3 *a3)
{
    uint32_t v1;
    uint64_t v2;
    uint8_t local_48[16];
    uint8_t local_38[12];

    *(uint128_t *)local_48 = 0;
    sub_14228bde0(((struct s_140003fc0_0 *)(local_48)), ((void *)(a2->f0x150_64)), a2->f0x158_16, a3);
    v1 = *(uint32_u *)&local_48[4];
    sub_142287d90(this->f0x10_32, ((void *)(this->f0x18_64)), a2, v1);
    v2 = *(uint64_u *)&local_48[8];
    *(uint64_u *)local_38 = v2;
    *(uint32_u *)&local_38[8] = v1;
    sub_142287dc0(((struct class_14619b6d0 *)(this)), local_38, a2, a3);
    if (v2 == 0) {
        return;
    }
    sub_144d9c130(v2); return;
}

void class_14619b910::vf3(struct s_140032130_34 *a2, void *a3, uint64_t a4)
{
    sub_14228ad40(this, a2, a3, a4); return;
}

int8_t class_14619b880__vf9(uint64_t a1, struct s_14228ad20_1 *a2)
{
    return a2->f0x148_16 != 0;
}

int8_t class_14619b880__vf10(uint64_t a1, struct s_14228ad30_1 *a2)
{
    return a2->f0x158_16 != 0;
}

void sub_14228ad40(struct class_14619b910 *a1, struct s_14228ad40_1 *a2, void *a3, uint64_t a4)
{
    uint32_t v1, v2, v4, v6, v7, v8, v9, v10, v19, v20, v25, v26, v27, v29, v30, v31, v34, v36, v37, v38,
        v39, v40, v44, v45, v48, v49, v54, v55, v59, v61, v63, v64, v67, v68, v69, v70, v71, v72, v73,
        v74, v75, v76, v77, v88, v94, v95, v96, v99, v105, v106, v107, v109, v110, v111, v115, v117, v118,
        v119, v120, v121, v125, v126, v129, v130, v135, v136, v140, v142, v144, v145, v148, v149, v150,
        v151, v152, v153, v154, v155, v156, v157, v158, v169, v175, v176, v177, v180, v182, v183, v187,
        v188, v189, v190, v191, v192, v193, v195, v196;
    uint64_t v3, v15, v16, v24, v28, v32, v33, v41, v46, v47, v50, v51, v52, v56, v57, v60, v78, v79,
        v80, v81, v82, v83, v84, v85, v87, v89, v91, v93, v100, v104, v108, v112, v113, v122, v127, v128,
        v131, v132, v133, v137, v138, v141, v159, v160, v161, v162, v163, v164, v165, v166, v168, v170,
        v172, v174, v181, v185, v197, v198, v199, v200, v201, v218, v219, v220;
    void *v5, *v17, *v18, *v22, *v42, *v65, *v86, *v90, *v92, *v97, *v102, *v114, *v123, *v146, *v167,
        *v171, *v173, *v178, *v202, *v203, *v204, *v205, *v206, *v207, *v208, *v209, *v210, *v211, *v212,
        *v213, *v214, *v215, *v216, *v217, *v221, *v222, *v223, *v224, *v225, *v226, *v227, *v228, *v229,
        *v230, *v231, *v232, *v233, *v234, *v235, *v236;
    bool v11, v13, v35, v58, v116, v139, v184;
    uint8_t v12, v14, v62, v143;
    struct s_14228c030_2 *v21;
    struct class_14619b910 *v23;
    uint128_t v43, v53, v66, v98, v124, v134, v147, v179;
    struct s_14228bde0_3 *v101;
    struct class_14619b910 *v103;
    struct s_142287dc0_3 *v186;
    struct class_14619b910 *v194;
    uint64_t local_158;
    uint32_t local_14c;
    uint8_t local_148[112];
    uint8_t local_d8[32];
    uint8_t local_b8[16];
    uint8_t local_a8[16];
    uint8_t local_98[16];
    uint8_t local_88[16];
    uint8_t local_78[12];

    *(ptr_u *)&local_148[88] = a2;
    v1 = a2->f0x8_16;
    v2 = *(uint32_u *)(((char *)(a3)) + 108);
    *(ptr_u *)&local_148[32] = a1;
    v3 = (int32_t)a1->f0x8_32;
    *(uint64_u *)&local_d8[16] = a4;
    v4 = *(uint32_u *)(((char *)(a3)) + 92);
    *(ptr_u *)&local_148[72] = a3;
    v5 = ((char *)(a3)) + (v3 << 2);
    v6 = v2 / 1000;
    v7 = v1 < v6 ? v1 : v6;
    v8 = *(uint32_u *)(((char *)(v5)) + 40) + v7;
    v9 = v1 < v8 ? v1 : v8;
    v10 = *(uint32_u *)(((char *)(v5)) + 16);
    v11 = v4 < v7;
    v12 = v11;
    *(uint32_u *)&local_148[84] = v9;
    *(uint32_u *)&local_148[20] = v10;
    v13 = v10 < v9;
    v14 = v13;
    if (__builtin_expect(!!(v13 || v11), 1)) {
        *(uint64_u *)&local_148[96] = v7;
        local_14c = v4;
        *(uint32_u *)&local_148[52] = 0;
        *(uint32_u *)&local_148[48] = 0;
        v15 = 0;
        v16 = 0;
        v17 = NULL;
        v18 = NULL;
        do {
            *(uint64_u *)&local_148[40] = v15;
            *(uint64_u *)&local_148[24] = v16;
            *(ptr_u *)&local_148[64] = v17;
            v19 = local_14c;
            if ((v12 & 1) == 0 || v19 >= *(uint32_u *)&local_148[20]) {
                if ((v14 & 1) == 0) {
                    v20 = v19;
                    goto continue_b171;
                }
                v21 = ((struct s_140001550_33 *)(*(ptr_u *)&local_148[72]));
                v22 = (void *)((uint64_t)*(uint32_u *)&local_148[20] * 496 + *(uint64_u *)*(uint64_u *)&local_148[88]);
                v23 = ((struct class_14619b910 *)(*(ptr_u *)&local_148[32]));
                if (((uint8_t (*)(FD_ANYARGS))v23->vt->vf9)(v23, v22, v21)   != 0) {
                    *(uint128_t *)local_148 = 0;
                    sub_14228c030(((struct s_140003fc0_0 *)(local_148)), ((struct s_14109e3c0_0 *)(v22)), v21);
                    v24 = *(uint64_u *)&local_148[8];
                    v25 = *(uint32_u *)&local_148[4];
                    if (v25 == 0) {
                        local_158 = v24 + ((uint64_t)v25 << 3);
                    } else {
                        v26 = v16 - 1;
                        local_158 = v24;
                        v27 = (uint32_t)v16 << 4;
                        v28 = (uint64_t)((uint32_t)v16 & 0xfffffff) * 144 + 16;
                        *(uint64_u *)&local_148[56] = v28;
                        v29 = v25;
                        do {
                            if (v27 == 0) {
                                v30 = 0;
                            } else {
                                v30 = 0;
                                for (;;) {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v18)) + (uint64_t)(v30 >> 4) * 144 + (v30 & 0xf)))) break;
                                    v31 = v30 + 1;
                                    if (v27 == v31) {
                                        v30 = v27;
                                        break;
                                    }
                                    v30 = v31;
                                }
                            }
                            v32 = (uint64_t)(v30 >> 4) * 144 + ((uint64_t)(v30 & 0xf) << 3) + 16;
                            if (v32 == v28) goto continue_b91;
                            v33 = *(uint64_u *)local_158;
                            while (*(uint64_u *)(((char *)(v18)) + v32) != v33) {
                                if (v30 == v27) {
                                    v34 = v27;
                                    goto continue_b68;
                                }
                                v34 = v30 + 1;
                                for (;;) {
                                    v35 = v34 == v27;
                                    if (v34 >= v27) {
                                        if (v35) break;
                                    } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v18)) + (uint64_t)(v34 >> 4) * 144 + (v34 & 0xf)))) goto continue_b68;
                                    v34 = v34 + 1;
                                }
                                v34 = v27;
                            continue_b68:
                                v32 = (uint64_t)(v34 >> 4) * 144 + ((uint64_t)(v34 & 0xf) << 3) + 16;
                                if (v32 == v28) goto continue_b91;
                                v30 = v34;
                            }
                            if (v32 == v28) goto continue_b91;
                            if (v30 == v27) {
                                v36 = v27;
                            } else {
                                do {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v18)) + (uint64_t)(v30 >> 4) * 144 + (v30 & 0xf)))) {
                                        v36 = v30;
                                        goto L_b76;
                                    }
                                    v37 = v30 + 1;
                                    v30 = v37;
                                } while (v27 != v30);
                                v36 = v27;
                            }
                        L_b76:
                            v38 = v36 >> 4;
                            v39 = v38;
                            v40 = v36 & 0xf;
                            for (;;) {
                                v41 = v38;
                                v42 = ((char *)(v18)) + v41 * 144;
                                v43 = *(uint128_t *)v42;
                                v44 = movemask8x16(v_select8x16(v43, v_neg8x16(v43), v43) & v_ne8x16(v43, 0));
                                v45 = v44 == 0 ? 16 : ctz32(v44);
                                if (v38 != v39) {
                                    if (v45 == 0) break;
                                    v46 = 0;
                                    for (;;) {
                                        v47 = (uint64_t)v42 + (v46 << 3) + 16;
                                        v48 = (*(uint32_u *)v47 >> 7) & v26;
                                        v49 = *(uint64_u *)&local_148[24];
                                        if ((v39 < v48 ? v49 : 0) + (v39 - v48) <= (v38 < v48 ? v49 : 0) + (v38 - v48)) break;
                                        v46 = v46 + 1;
                                        if (v45 == v46) {
                                            v50 = v45;
                                            v40 = v40;
                                            v28 = *(uint64_u *)&local_148[56];
                                            v17 = *(ptr_u *)&local_148[64];
                                            v15 = *(uint64_u *)&local_148[40];
                                            v16 = *(uint64_u *)&local_148[24];
                                            goto L_b88;
                                        }
                                    }
                                    v51 = v40;
                                    v16 = *(uint64_u *)&local_148[24];
                                    v17 = *(ptr_u *)&local_148[64];
                                    v28 = *(uint64_u *)&local_148[56];
                                    v52 = (uint64_t)v39 * 144 + (uint64_t)v18;
                                    *(uint8_t *)(v51 + v52) = *(uint8_t *)(((char *)(v42)) + v46);
                                    v15 = *(uint64_u *)&local_148[40];
                                    *(uint64_u *)(v52 + (v51 << 3) + 16) = *(uint64_u *)v47;
                                    v53 = *(uint128_t *)v42;
                                    v54 = movemask8x16(v_select8x16(v53, v_neg8x16(v53), v53) & v_ne8x16(v53, 0));
                                    v50 = v54 == 0 ? 16 : ctz32(v54);
                                } else {
                                    v50 = v45;
                                    v46 = v40;
                                }
                                v55 = v50 - 1;
                                if (v55 != (uint32_t)v46) {
                                    v56 = (uint32_t)v46;
                                    *(uint8_t *)(((char *)(v42)) + v56) = *(uint8_t *)(((char *)(v42)) + v55);
                                    *(uint64_u *)(((char *)(v42)) + (v56 << 3) + 16) = *(uint64_u *)(((char *)(v42)) + ((uint64_t)v55 << 3) + 16);
                                    v39 = v41;
                                    v40 = v55;
                                    v15 = *(uint64_u *)&local_148[40];
                                } else {
                                    v39 = v41;
                                    v40 = v46;
                                }
                            L_b88:
                                if ((uint32_t)v50 != 16) break;
                                v38 = (v38 + 1) & v26;
                            }
                            *(uint32_u *)&local_148[52] = *(uint32_u *)&local_148[52] - 1;
                            *(uint8_t *)(((char *)(v18)) + (uint64_t)v39 * 144 + v40) = 128;
                            v29 = *(uint32_u *)&local_148[4];
                            v24 = *(uint64_u *)&local_148[8];
                        continue_b91:
                            v57 = local_158 + 8;
                            local_158 = v57;
                        } while (v57 != v24 + ((uint64_t)v29 << 3));
                    }
                    if (v24 != local_158) {
                        do {
                            for (;;) {
                                v58 = (uint32_t)v15 == 0;
                                if (v58) {
                                    v59 = 0;
                                } else {
                                    v60 = *(uint64_u *)v24;
                                    v16 = *(uint64_u *)&local_148[24];
                                    v61 = v15 - 1;
                                    v62 = (uint8_t)v60 & 0x7f;
                                    v63 = (uint32_t)v60 >> 7;
                                    for (;;) {
                                        v64 = v63 & v61;
                                        v65 = ((char *)(v17)) + (uint64_t)v64 * 144;
                                        v66 = *(uint128_t *)v65;
                                        v67 = movemask8x16(v_eq8x16(v66, v_shuffle8x16((uint128_t)v62, (uint128_t)v62, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                        if (v67 != 0) {
                                            v68 = (uint16_t)v67;
                                            do {
                                                if (*(uint64_u *)(((char *)(v65)) + ((uint64_t)ctz32(v68) << 3) + 16) == v60) goto break_b166;
                                                v69 = (v68 - 1) & v68;
                                                v68 = v69;
                                            } while (v68 != 0);
                                        }
                                        v70 = movemask8x16(v_select8x16(v66, v_neg8x16(v66), v66) & v_ne8x16(v66, 0));
                                        if (v70 != 0) break;
                                        v63 = v64 + 1;
                                    }
                                    v71 = *(uint32_u *)&local_148[48];
                                    if (v71 != (uint32_t)v15 * 1392 / 100) {
                                        v72 = ctz32(v70);
                                        *(uint8_t *)(((char *)(v65)) + v72) = v62;
                                        v73 = (v64 << 4) | v72;
                                        v74 = (uint32_t)v15 << 4;
                                        if (v73 != v74) {
                                            v16 = *(uint64_u *)&local_148[24];
                                            v75 = v73;
                                            for (;;) {
                                                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v17)) + (uint64_t)(v75 >> 4) * 144 + (v75 & 0xf)))) break;
                                                v76 = v75 + 1;
                                                if (v74 == v76) {
                                                    v75 = v74;
                                                    break;
                                                }
                                                v75 = v76;
                                            }
                                        } else {
                                            v75 = v73;
                                            v16 = *(uint64_u *)&local_148[24];
                                        }
                                        *(uint32_u *)&local_148[48] = *(uint32_u *)&local_148[48] + 1;
                                        *(uint64_u *)(((char *)(v17)) + (uint64_t)(v75 >> 4) * 144 + ((uint64_t)(v75 & 0xf) << 3) + 16) = *(uint64_u *)v24;
                                        break;
                                    }
                                    v59 = v71;
                                }
                                v77 = v59 << 1;
                                v78 = mulhi_u64((uint64_t)(v77 < 17 ? 16 : v77) * 100 + 86, 0x2f149902f149903) - 1;
                                v79 = (v78 >> 1) | v78;
                                v80 = (v79 >> 2) | v79;
                                v81 = (v80 >> 4) | v80;
                                v82 = (v81 >> 8) | v81;
                                v83 = ((v82 >> 16) | v82) + 1;
                                v84 = (v83 & 0xfffffffffffffff0) * 9;
                                v85 = v83 >> 4;
                                v86 = (void *)sub_144d9c140(16, v84);
                                v87 = 0;
                                do {
                                    *(uint64_u *)(((char *)(v86)) + v87) = 0x8080808080808080;
                                    *(uint64_u *)(((char *)(v86)) + v87 + 8) = 0x8080808080808080;
                                    v87 = v87 + 144;
                                } while (v84 != v87);
                                if (!v58) {
                                    v88 = v85 - 1;
                                    v89 = (uint64_t)(uint32_t)v15 * 144 + (uint64_t)v17;
                                    v90 = v17;
                                    do {
                                        v91 = 0;
                                        do {
                                            v92 = ((char *)(v90)) + v91;
                                            if (sub_overflow_s8(0, *(uint8_t *)v92)) goto continue_b156;
                                            v93 = (uint64_t)v90 + (v91 << 3) + 16;
                                            v94 = *(uint64_u *)v93;
                                            v95 = v94 >> 7;
                                            for (;;) {
                                                v96 = v95 & v88;
                                                v97 = ((char *)(v86)) + (uint64_t)v96 * 144;
                                                v98 = *(uint128_t *)v97;
                                                v99 = movemask8x16(v_select8x16(v98, v_neg8x16(v98), v98) & v_ne8x16(v98, 0));
                                                if (v99 != 0) break;
                                                v95 = v96 + 1;
                                            }
                                            v100 = ctz32(v99);
                                            *(uint8_t *)(((char *)(v97)) + v100) = (uint8_t)v94 & 0x7f;
                                            *(uint64_u *)(((char *)(v97)) + (v100 << 3) + 16) = *(uint64_u *)v93;
                                            *(uint8_t *)v92 = 128;
                                        continue_b156:
                                            v91 = v91 + 1;
                                        } while (v91 != 16);
                                        v90 = ((char *)(v90)) + 144;
                                    } while ((uint64_t)v90 != v89);
                                }
                                v15 = (uint32_t)(v83 >> 4);
                                if (v17 == NULL) {
                                    v17 = v86;
                                } else {
                                    sub_144d9c130(((uint64_t)(v17)));
                                    v17 = v86;
                                }
                            }
                        break_b166:
                            v24 = v24 + 8;
                        } while (v24 != local_158);
                        v24 = *(uint64_u *)&local_148[8];
                    }
                    if (v24 != 0) {
                        sub_144d9c130(v24);
                    }
                }
                *(uint32_u *)&local_148[20] = *(uint32_u *)&local_148[20] + 1;
                v20 = local_14c;
            } else {
                v101 = ((struct s_142287dc0_3 *)(*(ptr_u *)&local_148[72]));
                v102 = (void *)((uint64_t)v19 * 496 + *(uint64_u *)*(uint64_u *)&local_148[88]);
                v103 = ((struct class_14619b910 *)(*(ptr_u *)&local_148[32]));
                if (((uint8_t (*)(FD_ANYARGS))v103->vt->vf10)(v103, v102, v101)   != 0) {
                    *(uint128_t *)local_148 = 0;
                    *(ptr_u *)&local_d8[24] = v102;
                    sub_14228bde0(((struct s_140003fc0_0 *)(local_148)), ((void *)(*(uint64_u *)(((char *)(v102)) + 336))), *(uint16_u *)(((char *)(v102)) + 344), v101);
                    v104 = *(uint64_u *)&local_148[8];
                    v105 = *(uint32_u *)&local_148[4];
                    if (v105 == 0) {
                        local_158 = v104 + ((uint64_t)v105 << 3);
                    } else {
                        v106 = v15 - 1;
                        local_158 = v104;
                        *(ptr_u *)&local_148[104] = v18;
                        v107 = (uint32_t)v15 << 4;
                        v108 = (uint64_t)((uint32_t)v15 & 0xfffffff) * 144 + 16;
                        *(uint64_u *)&local_148[56] = v108;
                        v109 = v105;
                        do {
                            if (v107 == 0) {
                                v110 = 0;
                            } else {
                                v110 = 0;
                                for (;;) {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v17)) + (uint64_t)(v110 >> 4) * 144 + (v110 & 0xf)))) break;
                                    v111 = v110 + 1;
                                    if (v107 == v111) {
                                        v110 = v107;
                                        break;
                                    }
                                    v110 = v111;
                                }
                            }
                            v112 = (uint64_t)(v110 >> 4) * 144 + ((uint64_t)(v110 & 0xf) << 3) + 16;
                            if (v112 == v108) goto continue_b47;
                            v113 = *(uint64_u *)local_158;
                            v114 = *(ptr_u *)&local_148[56];
                            while (*(uint64_u *)(((char *)(v17)) + v112) != v113) {
                                if (v110 == v107) {
                                    v115 = v107;
                                    goto continue_b24;
                                }
                                v115 = v110 + 1;
                                for (;;) {
                                    v116 = v115 == v107;
                                    if (v115 >= v107) {
                                        if (v116) break;
                                    } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v17)) + (uint64_t)(v115 >> 4) * 144 + (v115 & 0xf)))) goto continue_b24;
                                    v115 = v115 + 1;
                                }
                                v115 = v107;
                            continue_b24:
                                v112 = (uint64_t)(v115 >> 4) * 144 + ((uint64_t)(v115 & 0xf) << 3) + 16;
                                if (v112 == (uint64_t)v114) goto continue_b47;
                                v110 = v115;
                            }
                            if (v112 == (uint64_t)v114) goto continue_b47;
                            if (v110 == v107) {
                                v117 = v107;
                            } else {
                                do {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v17)) + (uint64_t)(v110 >> 4) * 144 + (v110 & 0xf)))) {
                                        v117 = v110;
                                        goto L_b32;
                                    }
                                    v118 = v110 + 1;
                                    v110 = v118;
                                } while (v107 != v110);
                                v117 = v107;
                            }
                        L_b32:
                            v119 = v117 >> 4;
                            v120 = v119;
                            v121 = v117 & 0xf;
                            for (;;) {
                                v122 = v119;
                                v123 = ((char *)(v17)) + v122 * 144;
                                v124 = *(uint128_t *)v123;
                                v125 = movemask8x16(v_select8x16(v124, v_neg8x16(v124), v124) & v_ne8x16(v124, 0));
                                v126 = v125 == 0 ? 16 : ctz32(v125);
                                if (v119 != v120) {
                                    if (v126 == 0) break;
                                    v127 = 0;
                                    for (;;) {
                                        v128 = (uint64_t)v123 + (v127 << 3) + 16;
                                        v129 = (*(uint32_u *)v128 >> 7) & v106;
                                        v130 = *(uint64_u *)&local_148[40];
                                        if (v120 - v129 + (v120 < v129 ? v130 : 0) <= v119 - v129 + (v119 < v129 ? v130 : 0)) break;
                                        v127 = v127 + 1;
                                        if (v126 == v127) {
                                            v131 = v126;
                                            v17 = *(ptr_u *)&local_148[64];
                                            v18 = *(ptr_u *)&local_148[104];
                                            v16 = *(uint64_u *)&local_148[24];
                                            v15 = *(uint64_u *)&local_148[40];
                                            goto L_b44;
                                        }
                                    }
                                    v17 = *(ptr_u *)&local_148[64];
                                    v132 = v121;
                                    v15 = *(uint64_u *)&local_148[40];
                                    v18 = *(ptr_u *)&local_148[104];
                                    v16 = *(uint64_u *)&local_148[24];
                                    v133 = (uint64_t)v120 * 144 + (uint64_t)v17;
                                    *(uint8_t *)(v132 + v133) = *(uint8_t *)(((char *)(v123)) + v127);
                                    *(uint64_u *)(v133 + (v132 << 3) + 16) = *(uint64_u *)v128;
                                    v134 = *(uint128_t *)v123;
                                    v135 = movemask8x16(v_select8x16(v134, v_neg8x16(v134), v134) & v_ne8x16(v134, 0));
                                    v131 = v135 == 0 ? 16 : ctz32(v135);
                                } else {
                                    v131 = v126;
                                    v127 = v121;
                                }
                                v136 = v131 - 1;
                                if (v136 != (uint32_t)v127) {
                                    v137 = (uint32_t)v127;
                                    *(uint8_t *)(((char *)(v123)) + v137) = *(uint8_t *)(((char *)(v123)) + v136);
                                    *(uint64_u *)(((char *)(v123)) + (v137 << 3) + 16) = *(uint64_u *)(((char *)(v123)) + ((uint64_t)v136 << 3) + 16);
                                    v120 = v122;
                                    v121 = v136;
                                    v15 = *(uint64_u *)&local_148[40];
                                } else {
                                    v120 = v122;
                                    v121 = v127;
                                }
                            L_b44:
                                if ((uint32_t)v131 != 16) break;
                                v119 = (v119 + 1) & v106;
                            }
                            *(uint32_u *)&local_148[48] = *(uint32_u *)&local_148[48] - 1;
                            *(uint8_t *)(((char *)(v17)) + (uint64_t)v120 * 144 + v121) = 128;
                            v109 = *(uint32_u *)&local_148[4];
                            v104 = *(uint64_u *)&local_148[8];
                        continue_b47:
                            v138 = local_158 + 8;
                            local_158 = v138;
                            v108 = *(uint64_u *)&local_148[56];
                        } while (v138 != v104 + ((uint64_t)v109 << 3));
                    }
                    if (v104 != local_158) {
                        do {
                            for (;;) {
                                v139 = (uint32_t)v16 == 0;
                                if (v139) {
                                    v140 = 0;
                                } else {
                                    v141 = *(uint64_u *)v104;
                                    v142 = v16 - 1;
                                    v143 = (uint8_t)v141 & 0x7f;
                                    v144 = (uint32_t)v141 >> 7;
                                    for (;;) {
                                        v145 = v144 & v142;
                                        v146 = ((char *)(v18)) + (uint64_t)v145 * 144;
                                        v147 = *(uint128_t *)v146;
                                        v148 = movemask8x16(v_eq8x16(v147, v_shuffle8x16((uint128_t)v143, (uint128_t)v143, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                        if (v148 != 0) {
                                            v149 = (uint16_t)v148;
                                            do {
                                                if (*(uint64_u *)(((char *)(v146)) + ((uint64_t)ctz32(v149) << 3) + 16) == v141) goto break_b126;
                                                v150 = (v149 - 1) & v149;
                                                v149 = v150;
                                            } while (v149 != 0);
                                        }
                                        v151 = movemask8x16(v_select8x16(v147, v_neg8x16(v147), v147) & v_ne8x16(v147, 0));
                                        if (v151 != 0) break;
                                        v144 = v145 + 1;
                                    }
                                    v152 = *(uint32_u *)&local_148[52];
                                    if (v152 != (uint32_t)v16 * 1392 / 100) {
                                        v153 = ctz32(v151);
                                        *(uint8_t *)(((char *)(v146)) + v153) = v143;
                                        v154 = (v145 << 4) | v153;
                                        v155 = (uint32_t)v16 << 4;
                                        if (v154 == v155) {
                                            v156 = v154;
                                        } else {
                                            v156 = v154;
                                            for (;;) {
                                                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v18)) + (uint64_t)(v156 >> 4) * 144 + (v156 & 0xf)))) break;
                                                v157 = v156 + 1;
                                                if (v155 == v157) {
                                                    v156 = v155;
                                                    break;
                                                }
                                                v156 = v157;
                                            }
                                        }
                                        *(uint32_u *)&local_148[52] = *(uint32_u *)&local_148[52] + 1;
                                        *(uint64_u *)(((char *)(v18)) + (uint64_t)(v156 >> 4) * 144 + ((uint64_t)(v156 & 0xf) << 3) + 16) = *(uint64_u *)v104;
                                        break;
                                    }
                                    v140 = v152;
                                }
                                v158 = v140 << 1;
                                v159 = mulhi_u64((uint64_t)(v158 < 17 ? 16 : v158) * 100 + 86, 0x2f149902f149903) - 1;
                                v160 = (v159 >> 1) | v159;
                                v161 = (v160 >> 2) | v160;
                                v162 = (v161 >> 4) | v161;
                                v163 = (v162 >> 8) | v162;
                                v164 = ((v163 >> 16) | v163) + 1;
                                v165 = (v164 & 0xfffffffffffffff0) * 9;
                                v166 = v164 >> 4;
                                v167 = (void *)sub_144d9c140(16, v165);
                                v168 = 0;
                                do {
                                    *(uint64_u *)(((char *)(v167)) + v168) = 0x8080808080808080;
                                    *(uint64_u *)(((char *)(v167)) + v168 + 8) = 0x8080808080808080;
                                    v168 = v168 + 144;
                                } while (v165 != v168);
                                v17 = *(ptr_u *)&local_148[64];
                                if (!v139) {
                                    v169 = v166 - 1;
                                    v170 = (uint64_t)(uint32_t)v16 * 144 + (uint64_t)v18;
                                    v171 = v18;
                                    do {
                                        v172 = 0;
                                        do {
                                            v173 = ((char *)(v171)) + v172;
                                            if (sub_overflow_s8(0, *(uint8_t *)v173)) goto continue_b118;
                                            v174 = (uint64_t)v171 + (v172 << 3) + 16;
                                            v175 = *(uint64_u *)v174;
                                            v176 = v175 >> 7;
                                            for (;;) {
                                                v177 = v176 & v169;
                                                v178 = ((char *)(v167)) + (uint64_t)v177 * 144;
                                                v179 = *(uint128_t *)v178;
                                                v180 = movemask8x16(v_select8x16(v179, v_neg8x16(v179), v179) & v_ne8x16(v179, 0));
                                                if (v180 != 0) break;
                                                v176 = v177 + 1;
                                            }
                                            v181 = ctz32(v180);
                                            *(uint8_t *)(((char *)(v178)) + v181) = (uint8_t)v175 & 0x7f;
                                            *(uint64_u *)(((char *)(v178)) + (v181 << 3) + 16) = *(uint64_u *)v174;
                                            *(uint8_t *)v173 = 128;
                                        continue_b118:
                                            v172 = v172 + 1;
                                        } while (v172 != 16);
                                        v171 = ((char *)(v171)) + 144;
                                    } while ((uint64_t)v171 != v170);
                                }
                                v16 = (uint32_t)(v164 >> 4);
                                if (v18 == NULL) {
                                    v18 = v167;
                                } else {
                                    sub_144d9c130(((uint64_t)(v18)));
                                    v18 = v167;
                                }
                            }
                        break_b126:
                            v104 = v104 + 8;
                        } while (v104 != local_158);
                        v104 = *(uint64_u *)&local_148[8];
                    }
                    if (v104 != 0) {
                        sub_144d9c130(v104);
                    }
                    v102 = *(ptr_u *)&local_d8[24];
                }
                ((struct class_14619b760 *)(*(uint64_u *)&local_148[32]))->sub_14227f0b0(((uint64_t)(v102)));
                v20 = local_14c + 1;
            }
        continue_b171:
            v182 = *(uint32_u *)&local_148[96];
            local_14c = v20;
            v183 = *(uint32_u *)&local_148[20];
            v12 = v20 < v182;
            v184 = v183 < *(uint32_u *)&local_148[84];
            v14 = v184;
        } while (v184 || local_14c < (uint32_t)*(uint64_u *)&local_148[96]);
    } else {
        v17 = NULL;
        v16 = 0;
        v18 = NULL;
        v15 = 0;
    }
    v185 = *(uint64_u *)&local_d8[16];
    v186 = ((struct s_142287dc0_3 *)(*(ptr_u *)&local_148[72]));
    *(ptr_u *)local_a8 = v18;
    *(ptr_u *)local_88 = v18;
    v187 = (uint32_t)v16 << 4;
    *(uint32_u *)&local_a8[8] = v187;
    *(uint32_u *)&local_a8[12] = v187;
    *(uint32_u *)&local_88[8] = v187;
    if (v187 == 0) {
        v188 = 0;
    } else {
        v188 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v18)) + (uint64_t)(v188 >> 4) * 144 + (v188 & 0xf)))) break;
            v189 = v188 + 1;
            if (v187 == v189) {
                v188 = v187;
                break;
            }
            v188 = v189;
        }
    }
    *(uint32_u *)&local_88[12] = v188;
    sub_142287b60(((struct s_140070be0_0 *)(local_148)), ((struct s_140003fc0_36 *)(local_88)), ((struct s_140057810_32 *)(local_a8)));
    *(ptr_u *)local_b8 = v17;
    *(ptr_u *)local_98 = v17;
    v190 = (uint32_t)v15 << 4;
    *(uint32_u *)&local_b8[8] = v190;
    *(uint32_u *)&local_b8[12] = v190;
    *(uint32_u *)&local_98[8] = v190;
    if (v190 == 0) {
        v191 = 0;
    } else {
        v191 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v17)) + (uint64_t)(v191 >> 4) * 144 + (v191 & 0xf)))) break;
            v192 = v191 + 1;
            if (v190 == v192) {
                v191 = v190;
                break;
            }
            v191 = v192;
        }
    }
    *(uint32_u *)&local_98[12] = v191;
    sub_142287b60(((struct s_140070be0_0 *)(local_d8)), ((struct s_140003fc0_36 *)(local_98)), ((struct s_140057810_32 *)(local_b8)));
    v193 = *(uint32_u *)&local_148[4];
    if (v193 == 0) {
        sub_14227fc60(((struct class_14619b6d0 *)(*(uint64_u *)&local_148[32])), v185);
    } else {
        v194 = ((struct class_14619b910 *)(*(ptr_u *)&local_148[32]));
        sub_142287d90(v194->f0x10_32, ((void *)(v194->f0x18_64)), ((void *)(v185)), v193);
        v195 = *(uint32_u *)&local_148[4];
        *(uint64_u *)local_78 = *(uint64_u *)&local_148[8];
        *(uint32_u *)&local_78[8] = v195;
        sub_142287dc0(((struct class_14619b6d0 *)(v194)), local_78, ((void *)(v185)), v186);
    }
    v196 = *(uint32_u *)&local_d8[4];
    if (v196 == 0) {
        sub_14227fd00(((struct class_14619b6d0 *)(*(uint64_u *)&local_148[32])), v185);
    } else {
        sub_14228c3a0(((struct class_14619b910 *)(*(uint64_u *)&local_148[32])), ((void *)(*(uint64_u *)&local_d8[8])), v196, ((void *)(v185)), ((uint64_t)(v186)));
    }
    *(uint32_u *)&local_d8[4] = 0;
    v197 = *(uint64_u *)&local_d8[8];
    if (v197 != 0) {
        sub_144d9c130(v197);
    }
    *(uint32_u *)&local_148[4] = 0;
    v198 = *(uint64_u *)&local_148[8];
    if (v198 != 0) {
        sub_144d9c130(v198);
    }
    if ((uint32_t)v16 != 0) {
        v199 = (uint32_t)v16;
        v200 = (v199 << 4) + (v199 << 7);
        v201 = 0;
        do {
            v202 = ((char *)(v18)) + v201;
            if (!sub_overflow_s8(0, *(uint8_t *)v202)) {
                *(uint8_t *)v202 = 128;
            }
            v203 = ((char *)(v202)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v203)) {
                *(uint8_t *)v203 = 128;
            }
            v204 = ((char *)(v202)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v204)) {
                *(uint8_t *)v204 = 128;
            }
            v205 = ((char *)(v202)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v205)) {
                *(uint8_t *)v205 = 128;
            }
            v206 = ((char *)(v202)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v206)) {
                *(uint8_t *)v206 = 128;
            }
            v207 = ((char *)(v202)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v207)) {
                *(uint8_t *)v207 = 128;
            }
            v208 = ((char *)(v202)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v208)) {
                *(uint8_t *)v208 = 128;
            }
            v209 = ((char *)(v202)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v209)) {
                *(uint8_t *)v209 = 128;
            }
            v210 = ((char *)(v202)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v210)) {
                *(uint8_t *)v210 = 128;
            }
            v211 = ((char *)(v202)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v211)) {
                *(uint8_t *)v211 = 128;
            }
            v212 = ((char *)(v202)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v212)) {
                *(uint8_t *)v212 = 128;
            }
            v213 = ((char *)(v202)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v213)) {
                *(uint8_t *)v213 = 128;
            }
            v214 = ((char *)(v202)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v214)) {
                *(uint8_t *)v214 = 128;
            }
            v215 = ((char *)(v202)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v215)) {
                *(uint8_t *)v215 = 128;
            }
            v216 = ((char *)(v202)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v216)) {
                *(uint8_t *)v216 = 128;
            }
            v217 = ((char *)(v202)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v217)) {
                *(uint8_t *)v217 = 128;
            }
            v201 = v201 + 144;
        } while (v200 != v201);
    }
    if (v18 != NULL) {
        sub_144d9c130(((uint64_t)(v18)));
    }
    if ((uint32_t)v15 != 0) {
        v218 = (uint32_t)v15;
        v219 = (v218 << 4) + (v218 << 7);
        v220 = 0;
        do {
            v221 = ((char *)(v17)) + v220;
            if (!sub_overflow_s8(0, *(uint8_t *)v221)) {
                *(uint8_t *)v221 = 128;
            }
            v222 = ((char *)(v221)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v222)) {
                *(uint8_t *)v222 = 128;
            }
            v223 = ((char *)(v221)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v223)) {
                *(uint8_t *)v223 = 128;
            }
            v224 = ((char *)(v221)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v224)) {
                *(uint8_t *)v224 = 128;
            }
            v225 = ((char *)(v221)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v225)) {
                *(uint8_t *)v225 = 128;
            }
            v226 = ((char *)(v221)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v226)) {
                *(uint8_t *)v226 = 128;
            }
            v227 = ((char *)(v221)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v227)) {
                *(uint8_t *)v227 = 128;
            }
            v228 = ((char *)(v221)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v228)) {
                *(uint8_t *)v228 = 128;
            }
            v229 = ((char *)(v221)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v229)) {
                *(uint8_t *)v229 = 128;
            }
            v230 = ((char *)(v221)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v230)) {
                *(uint8_t *)v230 = 128;
            }
            v231 = ((char *)(v221)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v231)) {
                *(uint8_t *)v231 = 128;
            }
            v232 = ((char *)(v221)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v232)) {
                *(uint8_t *)v232 = 128;
            }
            v233 = ((char *)(v221)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v233)) {
                *(uint8_t *)v233 = 128;
            }
            v234 = ((char *)(v221)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v234)) {
                *(uint8_t *)v234 = 128;
            }
            v235 = ((char *)(v221)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v235)) {
                *(uint8_t *)v235 = 128;
            }
            v236 = ((char *)(v221)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v236)) {
                *(uint8_t *)v236 = 128;
            }
            v220 = v220 + 144;
        } while (v219 != v220);
    }
    if (v17 != NULL) {
        sub_144d9c130(((uint64_t)(v17)));
    }
    return;
}

void sub_14228bde0(struct s_14228bde0_0 *a1, void *a2, uint16_t a3, struct s_14228bde0_3 *a4)
{
    uint32_t v1, v2, v4, v6, v7, v10, v12, v13, v14, v15, v16, v17, v23, v24, v25, v28, v33, v34, v36,
        v37;
    void *v3, *v8, *v11, *v21, *v26, *v31;
    uint128_t v5, v9, v22, v32;
    uint64_t v18, v19, v20, v27, v29, v30, v35;

    sub_142289af0(a1, ((void *)(((uint64_t)a1->f0x4_32 << 3) + a1->f0x8_64)), a2, ((char *)(a2)) + ((uint64_t)a3 << 3));
    if (a4->f0x5c_32 != a4->f0x68_32 - 1) {
        return;
    }
    v1 = *(uint32_u *)&g_147455e50;
    if (v1 == 0) {
        return;
    }
    v2 = a4->f0x4_32;
    v3 = *(ptr_u *)&g_147455e58;
    v4 = v1 - 1;
    v5 = (uint8_t)v2 & 0x7f;
    v6 = v2 >> 7;
    for (;;) {
        v7 = v6 & v4;
        v8 = ((char *)(v3)) + (uint64_t)v7 * 528;
        v9 = *(uint128_t *)v8;
        v10 = movemask8x16(v_eq8x16(v9, v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v10 != 0) {
            v11 = ((char *)(v8)) + 16;
            v12 = (uint16_t)v10;
            do {
                v13 = ctz32(v12);
                if (*(uint32_u *)(((char *)(v11)) + (v13 << 5)) != v2) goto continue_14228be88;
                v14 = (v7 << 4) | v13;
                if (v14 == -1) {
                    return;
                }
                v15 = v14 >> 4;
                v16 = v15;
                v17 = v13 & 0xf;
                v18 = v1;
                for (;;) {
                    v19 = v15;
                    v20 = v19 * 528;
                    v21 = ((char *)(v3)) + v20;
                    v22 = *(uint128_t *)v21;
                    v23 = movemask8x16(v_select8x16(v22, v_neg8x16(v22), v22) & v_ne8x16(v22, 0));
                    v24 = v23 == 0 ? 16 : ctz32(v23);
                    if (__builtin_expect(!!(v15 != v16), 1)) {
                        if (v24 == 0) break;
                        v25 = v18 + 0x1ffffff;
                        v26 = ((char *)(v21)) + 16;
                        v27 = 0;
                        while ((v28 = (*(uint32_u *)v26 >> 7) & v25, (v16 < v28 ? (uint32_t)v18 : 0) + (v16 - v28) > (v15 < v28 ? (uint32_t)v18 : 0) + (v15 - v28))) {
                            v27 = v27 + 1;
                            if (v24 == v27) {
                                v29 = v24;
                                goto L_b22;
                            }
                            v26 = ((char *)(v26)) + 32;
                        }
                        v30 = v17;
                        v31 = ((char *)(v3)) + (uint64_t)v16 * 528;
                        *(uint8_t *)(((char *)(v31)) + v30) = *(uint8_t *)(((char *)(v21)) + v27);
                        *(v256_u *)(((char *)(v31)) + (v30 << 5) + 16) = *(v256_u *)v26;
                        v3 = *(ptr_u *)&g_147455e58;
                        v21 = ((char *)(v3)) + v20;
                        v32 = *(uint128_t *)v21;
                        v33 = movemask8x16(v_select8x16(v32, v_neg8x16(v32), v32) & v_ne8x16(v32, 0));
                        v29 = v33 == 0 ? 16 : ctz32(v33);
                    } else {
                        v29 = v24;
                        v27 = v17;
                    }
                    v34 = v29 - 1;
                    if (v34 != (uint32_t)v27) {
                        v35 = (uint32_t)v27;
                        *(uint8_t *)(((char *)(v21)) + v35) = *(uint8_t *)(((char *)(v21)) + v34);
                        *(v256_u *)(((char *)(v21)) + (v35 << 5) + 16) = *(v256_u *)(((char *)(v21)) + ((uint64_t)v34 << 5) + 16);
                        v3 = *(ptr_u *)&g_147455e58;
                        v16 = v19;
                        v17 = v34;
                    } else {
                        v16 = v19;
                        v17 = v27;
                    }
                L_b22:
                    if ((uint32_t)v29 != 16) break;
                    v36 = *(uint32_u *)&g_147455e50;
                    v15 = (v15 + 1) & (v36 - 1);
                    v18 = v36;
                }
                *(uint8_t *)(((char *)(v3)) + (uint64_t)v16 * 528 + v17) = 128;
                *(uint32_u *)&g_147455e54 = *(uint32_u *)&g_147455e54 - 1;
                return;
            continue_14228be88:
                v37 = (v12 - 1) & v12;
                v12 = v37;
            } while (v12 != 0);
        }
        if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) break;
        v6 = v7 + 1;
    }
    return;
}

void sub_14228c030(struct s_14228c030_0 *a1, struct s_14228c030_1 *a2, struct s_14228c030_2 *a3)
{
    void *v1, *v4, *v11, *v14, *v44, *v45, *v47, *v48, *v49, *v53;
    uint128_t v2, v12, v54;
    uint32_t v3, v5, v6, v7, v8, v10, v13, v15, v16, v17, v18, v19, v21, v22, v23, v24, v25, v26, v27,
        v28, v29, v30, v31, v32, v33, v50, v51, v55, v56;
    uint8_t v9;
    uint64_t v20, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v46, v52;

    v1 = (void *)a2->f0x140_64;
    sub_142289af0(a1, ((void *)(((uint64_t)a1->f0x4_32 << 3) + a1->f0x8_64)), v1, ((char *)(v1)) + ((uint64_t)a2->f0x148_16 << 3));
    v2 = *(uint128_t *)(((char *)((void *)a2)) + 448);
    for (;;) {
        v3 = *(uint32_u *)&g_147455e50;
        v4 = *(ptr_u *)&g_147455e58;
        if (__builtin_expect(!!(v3 == 0), 0)) {
            v5 = 0;
            v6 = 0;
        } else {
            v7 = a3->f0x4_32;
            v8 = v3 - 1;
            v9 = (uint8_t)v7 & 0x7f;
            v10 = (v7 >> 7) & v8;
            for (;;) {
                v11 = ((char *)(v4)) + (uint64_t)v10 * 528;
                v12 = *(uint128_t *)v11;
                v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16((uint128_t)v9, (uint128_t)v9, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v13 != 0) {
                    v14 = ((char *)(v11)) + 16;
                    v15 = (uint16_t)v13;
                    do {
                        v16 = ctz32(v15);
                        if (*(uint32_u *)(((char *)(v14)) + (v16 << 5)) != v7) goto continue_14228c112;
                        v18 = v16 | (v10 << 4);
                        v17 = v3 << 4;
                        if (v18 == v17) {
                            v19 = v17;
                            v20 = v19 >> 4;
                            v21 = v19 & 0xf;
                            *(uint128_t *)(((char *)(v4)) + v20 * 528 + (v21 << 5) + 32) = v2;
                            return;
                        }
                        v22 = v18;
                        do {
                            if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)(((char *)(v4)) + (uint64_t)(v22 >> 4) * 528 + (v22 & 0xf)))), 1)) {
                                v19 = v22;
                                v20 = v19 >> 4;
                                v21 = v19 & 0xf;
                                *(uint128_t *)(((char *)(v4)) + v20 * 528 + (v21 << 5) + 32) = v2;
                                return;
                            }
                            v23 = v22 + 1;
                            v22 = v23;
                        } while (v17 != v22);
                        v19 = v17;
                        v20 = v19 >> 4;
                        v21 = v19 & 0xf;
                        *(uint128_t *)(((char *)(v4)) + v20 * 528 + (v21 << 5) + 32) = v2;
                        return;
                    continue_14228c112:
                        v24 = (v15 - 1) & v15;
                        v15 = v24;
                    } while (v15 != 0);
                }
                v25 = movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0));
                if (v25 != 0) break;
                v10 = (v10 + 1) & v8;
            }
            v26 = *(uint32_u *)&g_147455e54;
            if (__builtin_expect(!!(v26 != v3 * 1392 / 100), 1)) {
                v27 = ctz32(v25);
                *(uint8_t *)(((char *)(v11)) + v27) = v9;
                *(uint32_u *)&g_147455e54 = *(uint32_u *)&g_147455e54 + 1;
                v28 = (v10 << 4) | v27;
                v4 = *(ptr_u *)&g_147455e58;
                v29 = *(uint32_u *)&g_147455e50 << 4;
                if (v28 == v29) {
                    v30 = v28;
                } else {
                    v30 = v28;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v4)) + (uint64_t)(v30 >> 4) * 528 + (v30 & 0xf)))) break;
                        v31 = v30 + 1;
                        if (v29 == v31) {
                            v30 = v29;
                            break;
                        }
                        v30 = v31;
                    }
                }
                v32 = v30 & 0xf;
                v20 = v30 >> 4;
                *(uint32_u *)(((char *)(v4)) + v20 * 528 + (v32 << 5) + 16) = a3->f0x4_32;
                v21 = v32;
                break;
            }
            v5 = v26;
            v6 = v3;
        }
        v33 = v5 << 1;
        v34 = mulhi_u64((uint64_t)(v33 < 17 ? 16 : v33) * 100 + 86, 0x2f149902f149903) - 1;
        v35 = (v34 >> 1) | v34;
        v36 = (v35 >> 2) | v35;
        v37 = (v36 >> 4) | v36;
        v38 = (v37 >> 8) | v37;
        v39 = ((v38 >> 16) | v38) + 1;
        v40 = (v39 >> 4) * 528;
        v41 = sub_144d9c140(16, v40);
        *(uint64_u *)&g_147455e58 = v41;
        *(uint32_u *)&g_147455e50 = (uint32_t)(v39 >> 4);
        v42 = 0;
        do {
            *(uint64_u *)(v41 + v42) = 0x8080808080808080;
            *(uint64_u *)(((char *)((void *)(v41 + v42))) + 8) = 0x8080808080808080;
            v42 = v42 + 528;
        } while (v40 != v42);
        if (__builtin_expect(!!(v6 != 0), 0)) {
            v43 = (uint64_t)v6 * 528 + (uint64_t)v4;
            v44 = v4;
            do {
                v45 = ((char *)(v44)) + 16;
                v46 = 0;
                do {
                    v47 = ((char *)(v44)) + v46;
                    if (sub_overflow_s8(0, *(uint8_t *)v47)) goto continue_b20;
                    v48 = *(ptr_u *)&g_147455e58;
                    v49 = ((char *)(v45)) + (v46 << 5);
                    v50 = *(uint32_u *)v49;
                    v51 = *(uint32_u *)&g_147455e50 - 1;
                    v52 = (v50 >> 7) & v51;
                    for (;;) {
                        v53 = ((char *)(v48)) + v52 * 528;
                        v54 = *(uint128_t *)v53;
                        v55 = movemask8x16(v_select8x16(v54, v_neg8x16(v54), v54) & v_ne8x16(v54, 0));
                        if (v55 != 0) break;
                        v52 = ((uint32_t)v52 + 1) & v51;
                    }
                    v56 = ctz32(v55);
                    *(uint8_t *)(((char *)(v53)) + v56) = (uint8_t)v50 & 0x7f;
                    *(v256_u *)(((char *)(v53)) + (v56 << 5) + 16) = *(v256_u *)v49;
                    *(uint8_t *)v47 = 128;
                continue_b20:
                    v46 = v46 + 1;
                } while (v46 != 16);
                v44 = ((char *)(v44)) + 528;
            } while ((uint64_t)v44 != v43);
        }
        if (v4 != NULL) {
            sub_144d9c130(((uint64_t)(v4)));
        }
    }
    *(uint128_t *)(((char *)(v4)) + v20 * 528 + (v21 << 5) + 32) = v2;
    return;
}

void sub_14228c3a0(struct s_14228c3a0_0 *a1, void *a2, uint32_t a3, void *a4, uint64_t a5)
{
    struct s_14228c3a0_32 *v1, *v11;
    void *v2, *v5, *v7, *v12, *v19, *v23, *v34, *v37, *v46, *v56, *v73, *v75, *v76, *v77, *v82, *v91,
        *v92, *v95, *v96, *v107, *v110, *v113, *v116, *v121, *v125, *v126, *v127, *v131, *v132, *v133,
        *v134, *v135, *v136, *v137, *v138, *v139, *v140, *v141, *v142, *v143, *v144, *v145, *v146, *v154,
        *v157;
    uint32_t v3, v4, v8, v9, v10, v14, v18, v22, v24, v25, v26, v27, v28, v30, v33, v36, v38, v39, v40,
        v41, v42, v43, v45, v47, v48, v49, v50, v51, v52, v53, v54, v55, v57, v58, v59, v60, v61, v63,
        v78, v79, v80, v81, v83, v87, v90, v93, v94, v97, v109, v115, v117, v118, v123, v128, v149, v150,
        v151, v156;
    uint64_t v6, v13, v15, v20, v21, v44, v62, v64, v65, v66, v67, v68, v69, v70, v71, v72, v74, v84,
        v85, v98, v99, v100, v101, v102, v103, v104, v105, v106, v108, v111, v112, v114, v119, v120, v124,
        v129, v130, v147, v148, v152, v153;
    uint8_t v16, v17, v32, v89, v155, v158, v159;
    bool v29, v31;
    uint128_t v35, v86, v122;
    uint16_t v88;
    uint8_t local_14d;
    uint8_t local_14c[28];
    uint8_t local_12c[32];
    uint32_t local_10c;
    uint8_t local_108[128];
    uint8_t local_88[12];
    uint8_t local_78[12];

    v1 = (struct s_14228c3a0_32 *)sub_14227f370(a1->f0x10_32, ((void *)(a1->f0x18_64)), ((uint64_t)(a4)));
    if (__builtin_expect(!!(a3 != 0), 1)) {
        *(ptr_u *)&local_12c[12] = a1;
        *(ptr_u *)&local_108[40] = v1;
        *(ptr_u *)&local_12c[4] = v1;
        *(ptr_u *)&local_108[72] = ((char *)(a2)) + ((uint64_t)a3 << 3);
        v2 = ((char *)((void *)a1)) + 48;
        *(ptr_u *)&local_108[48] = v2;
        *(uint32_u *)&local_14c[4] = ((uint64_t)v2 & 0xffffffffffffff00) | 1;
        v3 = 0;
        v4 = 0;
        v5 = NULL;
        do {
            v6 = *(uint64_u *)a2;
            v7 = (void *)a1->f0x0_64;
            *(uint64_u *)&local_14c[20] = v6;
            VTCALL(v7, 11)(a1, &local_10c, v6, 0);
            v8 = local_10c;
            v9 = ~v8;
            if ((v9 & 0x3fffff) != 0) {
                VCALL(a1, 14)(a1, local_14c, v8);
                v10 = *(uint32_u *)local_14c;
                if (__builtin_expect(!!((~v10 & 0xfffffff) == 0), 1)) {
                    v11 = (struct s_14228c3a0_32 *)(uint64_t)v4;
                } else {
                    if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 13))(a1, v10)   != 0) {
                        if (v3 != v4) {
                            *(uint64_u *)&local_108[24] = v4;
                            v12 = v5;
                        } else {
                            v13 = (v4 < 2 ? 1 : v4 >> 1) + v4;
                            *(uint64_u *)&local_108[24] = v13;
                            v12 = (void *)sub_144d9c140(4, v13 << 2);
                            if (v4 != 0) {
                                memcpy(v12, v5, (uint64_t)v4 << 2);
                            }
                            if (__builtin_expect(!!(v5 != NULL), 0)) {
                                sub_144d9c130(((uint64_t)(v5)));
                            }
                        }
                        v14 = *(uint32_u *)local_14c;
                        v15 = *(uint64_u *)&local_14c[20];
                        *(ptr_u *)&local_108[56] = v12;
                        *(ptr_u *)&local_108[64] = a2;
                        *(uint32_u *)(((char *)(v12)) + ((uint64_t)v3 << 2)) = v14;
                        v16 = ((uint8_t (*)(FD_ANYARGS))VCALL(a1, 12))(a1, v14, v15, v1);
                        local_14d = v16;
                        if (v16 == 0) {
                            v17 = *(uint8_t *)(a5 + 118);
                            sub_142289050(((struct s_140003fc0_0 *)(*(uint64_u *)&local_108[48])), ((struct s_1400155c0_1 *)(local_108)), local_14c);
                            v18 = *(uint32_u *)&local_108[12];
                            v19 = *(ptr_u *)local_108;
                            v21 = v18 >> 4;
                            v20 = v18 & 0xf;
                            if (__builtin_expect(!!(*(uint8_t *)&local_108[16] == 1), 0)) {
                                *(uint32_u *)(((char *)(v19)) + v21 * 144 + (v20 << 3) + 16) = *(uint32_u *)local_14c;
                            }
                            *(uint8_t *)(((char *)(v19)) + v21 * 144 + (v20 << 3) + 20) = v17;
                            v22 = 0;
                        } else {
                            *(uint32_u *)&local_14c[8] = v3;
                            for (;;) {
                                v23 = (void *)a1->f0x28_64;
                                v24 = a1->f0x20_32;
                                *(ptr_u *)&local_14c[12] = v23;
                                if (v24 == 0) {
                                    v25 = 0;
                                    v26 = 0;
                                } else {
                                    v27 = v24 - 1;
                                    v28 = *(uint32_u *)local_14c & 0xfffffff;
                                    v29 = v28 == 0xfffffff;
                                    v30 = v29 ? 0xffffffff : v28;
                                    v31 = v28 != 0xfffffff;
                                    v32 = (uint8_t)v30 & 0x7f;
                                    v33 = (v30 >> 7) & v27;
                                    for (;;) {
                                        v34 = ((char *)(v23)) + (uint64_t)v33 * 528;
                                        v35 = *(uint128_t *)v34;
                                        v36 = movemask8x16(v_eq8x16(v35, v_shuffle8x16((uint128_t)v32, (uint128_t)v32, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                        if (v36 != 0) {
                                            v37 = ((char *)(v34)) + 16;
                                            v38 = (uint16_t)v36;
                                            do {
                                                v39 = ctz32(v38);
                                                v40 = *(uint32_u *)(((char *)(v37)) + (v39 << 5)) & 0xfffffff;
                                                if ((uint8_t)(v40 != 0xfffffff ? (uint32_t)((v28 == v40) & v31) : (uint32_t)v29) != 1) goto continue_14228c604;
                                                v41 = v24 << 4;
                                                v42 = v39 | (v33 << 4);
                                                if (v42 == v41) {
                                                    v43 = v41;
                                                    a1 = ((struct class_14619b910 *)(*(ptr_u *)&local_12c[12]));
                                                    v3 = *(uint32_u *)&local_14c[8];
                                                    v1 = ((struct s_1403e3a00_34 *)(*(ptr_u *)&local_12c[4]));
                                                    v44 = v43 >> 4;
                                                    v45 = v43 & 0xf;
                                                    goto break_b109;
                                                }
                                                v1 = ((struct s_1403e3a00_34 *)(*(ptr_u *)&local_12c[4]));
                                                a1 = ((struct class_14619b910 *)(*(ptr_u *)&local_12c[12]));
                                                v46 = *(ptr_u *)&local_14c[12];
                                                v3 = *(uint32_u *)&local_14c[8];
                                                v47 = v42;
                                                do {
                                                    if (sub_overflow_s8(0, *(uint8_t *)(((char *)(v46)) + (uint64_t)(v47 >> 4) * 528 + (v47 & 0xf)))) goto continue_14228cbed;
                                                    v48 = v47;
                                                    v44 = v48 >> 4;
                                                    v45 = v48 & 0xf;
                                                    goto break_b109;
                                                continue_14228cbed:
                                                    v49 = v47 + 1;
                                                    v47 = v49;
                                                } while (v41 != v47);
                                                v50 = v41;
                                                v44 = v50 >> 4;
                                                v45 = v50 & 0xf;
                                                goto break_b109;
                                            continue_14228c604:
                                                v51 = (v38 - 1) & v38;
                                                v38 = v51;
                                            } while (v38 != 0);
                                        }
                                        v52 = movemask8x16(v_select8x16(v35, v_neg8x16(v35), v35) & v_ne8x16(v35, 0));
                                        if (v52 != 0) break;
                                        v33 = (v33 + 1) & v27;
                                        v23 = *(ptr_u *)&local_14c[12];
                                    }
                                    a1 = ((struct class_14619b910 *)(*(ptr_u *)&local_12c[12]));
                                    v3 = *(uint32_u *)&local_14c[8];
                                    v53 = a1->f0x24_32;
                                    if (v53 != v24 * 1392 / 100) {
                                        v54 = ctz32(v52);
                                        *(uint8_t *)(((char *)(v34)) + v54) = v32;
                                        a1->f0x24_32 = a1->f0x24_32 + 1;
                                        v55 = (v33 << 4) | v54;
                                        v56 = (void *)a1->f0x28_64;
                                        v57 = a1->f0x20_32 << 4;
                                        if (v55 != v57) {
                                            v1 = ((struct s_1403e3a00_34 *)(*(ptr_u *)&local_12c[4]));
                                            v58 = v55;
                                            for (;;) {
                                                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v56)) + (uint64_t)(v58 >> 4) * 528 + (v58 & 0xf)))) break;
                                                v59 = v58 + 1;
                                                if (v57 == v59) {
                                                    v58 = v57;
                                                    break;
                                                }
                                                v58 = v59;
                                            }
                                        } else {
                                            v58 = v55;
                                            v1 = ((struct s_1403e3a00_34 *)(*(ptr_u *)&local_12c[4]));
                                        }
                                        v60 = *(uint32_u *)local_14c;
                                        v61 = v58 & 0xf;
                                        *(ptr_u *)&local_14c[12] = v56;
                                        v44 = v58 >> 4;
                                        v62 = (v61 << 5) + (v44 * 528 + (uint64_t)v56);
                                        *(uint32_u *)(v62 + 16) = v60;
                                        *(uint128_u *)(v62 + 24) = 0;
                                        *(uint32_u *)(v62 + 40) = 0xfffffff;
                                        v45 = v61;
                                        break;
                                    }
                                    v25 = v53;
                                    v26 = v24;
                                }
                                v63 = v25 << 1;
                                v64 = mulhi_u64((uint64_t)(v63 < 17 ? 16 : v63) * 100 + 86, 0x2f149902f149903) - 1;
                                v65 = (v64 >> 1) | v64;
                                v66 = (v65 >> 2) | v65;
                                v67 = (v66 >> 4) | v66;
                                v68 = (v67 >> 8) | v67;
                                v69 = ((v68 >> 16) | v68) + 1;
                                v70 = (v69 >> 4) * 528;
                                v71 = sub_144d9c140(16, v70);
                                a1->f0x28_64 = v71;
                                a1->f0x20_32 = (uint32_t)(v69 >> 4);
                                v72 = 0;
                                do {
                                    *(uint64_u *)(v71 + v72) = 0x8080808080808080;
                                    *(uint64_u *)(((char *)((void *)(v71 + v72))) + 8) = 0x8080808080808080;
                                    v72 = v72 + 528;
                                } while (v70 != v72);
                                if (v26 != 0) {
                                    v73 = *(ptr_u *)&local_14c[12];
                                    *(ptr_u *)&local_108[80] = ((char *)(v73)) + (uint64_t)v26 * 528;
                                    do {
                                        *(ptr_u *)&local_108[96] = v73;
                                        *(ptr_u *)&local_108[88] = ((char *)(v73)) + 16;
                                        v74 = 0;
                                        do {
                                            if (sub_overflow_s8(0, *(uint8_t *)(((char *)(v73)) + v74))) goto continue_b32;
                                            v75 = *(ptr_u *)&local_108[88];
                                            *(uint64_u *)&local_108[120] = v74;
                                            v76 = ((char *)(v75)) + (v74 << 5);
                                            v77 = ((char *)(v76)) + 8;
                                            v78 = *(uint32_u *)v76;
                                            *(ptr_u *)&local_108[104] = v77;
                                            v79 = v78 & 0xfffffff;
                                            v81 = v79 == 0xfffffff ? 0xffffffff : v79;
                                            v80 = a1->f0x20_32;
                                            *(uint32_u *)&local_12c[24] = ((uint64_t)v81 & 0xffffffffffffff00) | ((uint8_t)v81 & 0x7f);
                                            v82 = ((char *)(v76)) + 12;
                                            *(ptr_u *)&local_108[32] = v82;
                                            *(ptr_u *)&local_108[112] = ((char *)(v76)) + 24;
                                            v83 = (v80 - 1) & (v81 >> 7);
                                            v84 = v80;
                                            do {
                                                v85 = a1->f0x28_64 + (uint64_t)v83 * 528;
                                                v86 = *(uint128_t *)v85;
                                                v87 = movemask8x16(v_select8x16(v86, v_neg8x16(v86), v86) & v_ne8x16(v86, 0));
                                                if (__builtin_expect(!!(v87 == 0), 0)) {
                                                    v88 = v87;
                                                    goto continue_b93;
                                                }
                                                v89 = *(uint32_u *)&local_12c[24];
                                                v90 = ctz32(v87);
                                                *(uint32_u *)&local_12c[28] = v87;
                                                *(uint8_t *)(v85 + v90) = v89;
                                                v91 = (void *)(v85 + (v90 << 5));
                                                *(uint32_u *)(((char *)(v91)) + 16) = *(uint32_u *)v76;
                                                v92 = ((char *)(v91)) + 24;
                                                *(uint128_u *)v92 = 0;
                                                v93 = *(uint32_u *)v82;
                                                v94 = *(uint32_u *)v77;
                                                if ((((v94 & 0xfffffff) == 0) & (v93 != 0)) != 1) {
                                                    *(uint32_u *)v92 = v94;
                                                    *(uint32_u *)(((char *)(v91)) + 28) = v93;
                                                    *(uint32_u *)v82 = 0;
                                                    v95 = ((char *)(v76)) + 16;
                                                    *(uint64_u *)(((char *)(v91)) + 32) = *(uint64_u *)v95;
                                                    v96 = *(ptr_u *)&local_108[104];
                                                    *(uint64_u *)v95 = 0;
                                                } else {
                                                    if (v93 < 14) {
                                                        v97 = 1;
                                                    } else {
                                                        v98 = mulhi_u64((uint64_t)v93 * 100 + 86, 0x2f149902f149903) - 1;
                                                        v99 = (v98 >> 1) | v98;
                                                        v100 = (v99 >> 2) | v99;
                                                        v101 = (v100 >> 4) | v100;
                                                        v102 = (v101 >> 8) | v101;
                                                        v103 = (v102 >> 16) | v102;
                                                        v97 = (((v103 >> 32) | v103) + 1) >> 4;
                                                    }
                                                    v104 = v97;
                                                    v105 = (v104 << 4) + (v104 << 6);
                                                    v106 = sub_144d9c140(16, v105);
                                                    v107 = ((char *)(v91)) + 32;
                                                    *(uint64_u *)v107 = v106;
                                                    if (v106 == 0) {
                                                        __trap("bp");
                                                    }
                                                    *(uint32_u *)v92 = v97;
                                                    v108 = 0;
                                                    do {
                                                        *(uint64_u *)(v106 + v108) = 0x8080808080808080;
                                                        *(uint64_u *)(((char *)((void *)(v106 + v108))) + 8) = 0x8080808080808080;
                                                        v108 = v108 + 80;
                                                    } while (v105 != v108);
                                                    v109 = *(uint32_u *)v77;
                                                    a1 = ((struct class_14619b910 *)(*(ptr_u *)&local_12c[12]));
                                                    v73 = *(ptr_u *)&local_108[96];
                                                    if (v109 != 0) {
                                                        v110 = *(ptr_u *)(((char *)(v76)) + 16);
                                                        v111 = (uint64_t)v109 * 80 + (uint64_t)v110;
                                                        do {
                                                            v112 = 0;
                                                            do {
                                                                v113 = ((char *)(v110)) + v112;
                                                                if (sub_overflow_s8(0, *(uint8_t *)v113)) goto continue_b50;
                                                                v114 = (uint64_t)v110 + (v112 << 2) + 16;
                                                                v115 = *(uint32_u *)v114;
                                                                v117 = *(uint32_u *)v92 - 1;
                                                                v116 = *(ptr_u *)v107;
                                                                v118 = (v115 >> 7) & v117;
                                                                v119 = v118 * 80;
                                                                v120 = v118;
                                                                for (;;) {
                                                                    v121 = ((char *)(v116)) + v119;
                                                                    v122 = *(uint128_t *)v121;
                                                                    v123 = movemask8x16(v_select8x16(v122, v_neg8x16(v122), v122) & v_ne8x16(v122, 0));
                                                                    if (v123 != 0) break;
                                                                    v120 = ((uint32_t)v120 + 1) & v117;
                                                                    v119 = v120 * 80;
                                                                }
                                                                v124 = ctz32(v123);
                                                                *(uint8_t *)(((char *)(v121)) + v124) = (uint8_t)v115 & 0x7f;
                                                                *(uint32_u *)(((char *)(v121)) + (v124 << 2) + 16) = *(uint32_u *)v114;
                                                                *(uint8_t *)v113 = 128;
                                                            continue_b50:
                                                                v112 = v112 + 1;
                                                            } while (v112 != 16);
                                                            v110 = ((char *)(v110)) + 80;
                                                        } while ((uint64_t)v110 != v111);
                                                    }
                                                    v96 = *(ptr_u *)&local_108[32];
                                                    *(uint32_u *)(((char *)(v91)) + 28) = *(uint32_u *)v96;
                                                }
                                                *(uint32_u *)v96 = 0;
                                                v125 = *(ptr_u *)&local_108[112];
                                                sub_1451fb610(((char *)(v91)) + 40, v125);
                                                v74 = *(uint64_u *)&local_108[120];
                                                *(uint8_t *)(((char *)(v73)) + v74) = 128;
                                                sub_144fefc30(v125);
                                                v126 = ((char *)(v76)) + 16;
                                                v127 = *(ptr_u *)v126;
                                                v128 = *(uint32_u *)v77;
                                                if (v128 != 0) {
                                                    v129 = ((uint64_t)v128 << 4) + ((uint64_t)v128 << 6);
                                                    v130 = 0;
                                                    do {
                                                        v131 = ((char *)(v127)) + v130;
                                                        if (!sub_overflow_s8(0, *(uint8_t *)v131)) {
                                                            *(uint8_t *)v131 = 128;
                                                        }
                                                        v132 = ((char *)(v131)) + 1;
                                                        if (!sub_overflow_s8(0, *(uint8_t *)v132)) {
                                                            *(uint8_t *)v132 = 128;
                                                        }
                                                        v133 = ((char *)(v131)) + 2;
                                                        if (!sub_overflow_s8(0, *(uint8_t *)v133)) {
                                                            *(uint8_t *)v133 = 128;
                                                        }
                                                        v134 = ((char *)(v131)) + 3;
                                                        if (!sub_overflow_s8(0, *(uint8_t *)v134)) {
                                                            *(uint8_t *)v134 = 128;
                                                        }
                                                        v135 = ((char *)(v131)) + 4;
                                                        if (!sub_overflow_s8(0, *(uint8_t *)v135)) {
                                                            *(uint8_t *)v135 = 128;
                                                        }
                                                        v136 = ((char *)(v131)) + 5;
                                                        if (!sub_overflow_s8(0, *(uint8_t *)v136)) {
                                                            *(uint8_t *)v136 = 128;
                                                        }
                                                        v137 = ((char *)(v131)) + 6;
                                                        if (!sub_overflow_s8(0, *(uint8_t *)v137)) {
                                                            *(uint8_t *)v137 = 128;
                                                        }
                                                        v138 = ((char *)(v131)) + 7;
                                                        if (!sub_overflow_s8(0, *(uint8_t *)v138)) {
                                                            *(uint8_t *)v138 = 128;
                                                        }
                                                        v139 = ((char *)(v131)) + 8;
                                                        if (!sub_overflow_s8(0, *(uint8_t *)v139)) {
                                                            *(uint8_t *)v139 = 128;
                                                        }
                                                        v140 = ((char *)(v131)) + 9;
                                                        if (!sub_overflow_s8(0, *(uint8_t *)v140)) {
                                                            *(uint8_t *)v140 = 128;
                                                        }
                                                        v141 = ((char *)(v131)) + 10;
                                                        if (!sub_overflow_s8(0, *(uint8_t *)v141)) {
                                                            *(uint8_t *)v141 = 128;
                                                        }
                                                        v142 = ((char *)(v131)) + 11;
                                                        if (!sub_overflow_s8(0, *(uint8_t *)v142)) {
                                                            *(uint8_t *)v142 = 128;
                                                        }
                                                        v143 = ((char *)(v131)) + 12;
                                                        if (!sub_overflow_s8(0, *(uint8_t *)v143)) {
                                                            *(uint8_t *)v143 = 128;
                                                        }
                                                        v144 = ((char *)(v131)) + 13;
                                                        if (!sub_overflow_s8(0, *(uint8_t *)v144)) {
                                                            *(uint8_t *)v144 = 128;
                                                        }
                                                        v145 = ((char *)(v131)) + 14;
                                                        if (!sub_overflow_s8(0, *(uint8_t *)v145)) {
                                                            *(uint8_t *)v145 = 128;
                                                        }
                                                        v146 = ((char *)(v131)) + 15;
                                                        if (!sub_overflow_s8(0, *(uint8_t *)v146)) {
                                                            *(uint8_t *)v146 = 128;
                                                        }
                                                        v130 = v130 + 80;
                                                    } while (v129 != v130);
                                                    v127 = *(ptr_u *)v126;
                                                }
                                                *(uint32_u *)*(uint64_u *)&local_108[32] = 0;
                                                if (v127 != NULL) {
                                                    sub_144d9c130(((uint64_t)(v127)));
                                                }
                                                *(uint32_u *)v77 = 0;
                                                *(uint64_u *)v126 = 0;
                                                v84 = a1->f0x20_32;
                                                v88 = *(uint32_u *)&local_12c[28];
                                            continue_b93:
                                                v83 = (v83 + 1) & (uint32_t)(v84 - 1);
                                            } while (v88 == 0);
                                        continue_b32:
                                            v74 = v74 + 1;
                                        } while (v74 != 16);
                                        v73 = ((char *)(v73)) + 528;
                                    } while ((uint64_t)v73 != *(uint64_u *)&local_108[80]);
                                }
                                v147 = *(uint64_u *)&local_14c[12];
                                if (v147 != 0) {
                                    sub_144d9c130(v147);
                                }
                            }
                        break_b109:
                            v148 = (v45 << 5) + (v44 * 528 + *(uint64_u *)&local_14c[12]);
                            v149 = *(uint32_u *)(v148 + 28);
                            *(uint32_u *)local_12c = *(uint32_u *)(a5 + 4);
                            sub_1406d25e0(((struct s_14016dd30_0 *)(v148 + 24)), ((struct s_1400155c0_1 *)(local_108)), local_12c);
                            if (*(uint8_t *)&local_108[16] == 1) {
                                v150 = *(uint32_u *)&local_108[12];
                                *(uint32_u *)((uint64_t)(v150 >> 4) * 80 + *(uint64_u *)local_108 + ((uint64_t)(v150 & 0xf) << 2) + 16) = *(uint32_u *)local_12c;
                            }
                            if (__builtin_expect(!!(v149 == 0), 1)) {
                                v22 = ((uint64_t)v149 & 0xffffffffffffff00) | 1;
                                if (a1->f0x49_8 == 1) {
                                    sub_144fefc40(((void *)(v148 + 40)), *(uint32_u *)local_14c, (__clobbered_r8 & 0xffffffffffff0000) | 10);
                                }
                            } else {
                                v22 = 0;
                            }
                            v15 = *(uint64_u *)&local_14c[20];
                        }
                        v151 = *(uint32_u *)&local_14c[4];
                        v152 = *(uint32_u *)local_14c;
                        v3 = v3 + 1;
                        v153 = a5;
                        *(uint32_u *)&local_14c[4] = ((uint64_t)v151 & 0xffffffffffffff00) | ((uint8_t)v151 & local_14d);
                        VCALL(a1, 15)(a1, v15, v152, v22, v153);
                        v11 = ((struct s_1403e3a00_34 *)(*(ptr_u *)&local_108[24]));
                        a2 = *(ptr_u *)&local_108[64];
                        v5 = *(ptr_u *)&local_108[56];
                        v4 = (uint32_t)(uint64_t)v11;
                        goto continue_b118;
                    }
                    v11 = (struct s_14228c3a0_32 *)(uint64_t)v4;
                }
                v4 = (uint32_t)(uint64_t)v11;
            } else {
                *(uint32_u *)&local_14c[4] = 0;
                v11 = (struct s_14228c3a0_32 *)(uint64_t)v9;
            }
        continue_b118:
            a2 = ((char *)(a2)) + 8;
        } while ((uint64_t)a2 != *(uint64_u *)&local_108[72]);
        v154 = (void *)(*(uint64_u *)&local_108[40] + 13);
        if (v1->f0xd_8 == 0) {
            if ((*(uint8_t *)&local_14c[4] & 1) != 0) {
                v155 = v1->f0xc_8;
                v156 = 2;
                goto L_b144;
            }
        } else {
            *(ptr_u *)local_88 = v5;
            *(uint32_u *)&local_88[8] = v3;
            v11 = (struct s_14228c3a0_32 *)sub_142596850(((struct s_140004ce0_1 *)(local_88)));
            if (__builtin_expect(!!((*(uint8_t *)&local_14c[4] & 1) != 0), 1)) {
                if ((uint8_t)(uint64_t)v11 == 0) goto L_b132;
                v155 = v1->f0xc_8;
                v156 = 2;
                goto L_b144;
            }
        }
        if (a1->f0x48_8 == 1) {
            v157 = (void *)sub_144d9eda0();
            *(ptr_u *)local_78 = v5;
            *(uint32_u *)&local_78[8] = v3;
            ((void (*)(FD_ANYARGS))sub_140004ce0)(v157, local_78, 10, 0,   &v11);
        }
        if (*(uint8_t *)v154 == 0) {
            v155 = v1->f0xc_8;
            v1->f0xd_8 = 1;
        } else {
            v158 = v1->f0xc_8 + 1;
            v1->f0xc_8 = v158;
            v155 = v158;
        }
        v156 = 0;
        goto L_b144;
    }
    if (__builtin_expect(!!(v1->f0xd_8 != 1), 1)) {
        v5 = NULL;
        v155 = v1->f0xc_8;
        v156 = 2;
        goto L_b144;
    }
    *(uint64_u *)local_88 = 0;
    *(uint32_u *)&local_88[8] = 0;
    v11 = (struct s_14228c3a0_32 *)sub_142596850(((struct s_140004ce0_1 *)(local_88)));
    if ((uint8_t)(uint64_t)v11 != 0) {
        v5 = NULL;
        v155 = v1->f0xc_8;
        v156 = 2;
        goto L_b144;
    }
    v154 = ((char *)((void *)v1)) + 13;
    v5 = NULL;
L_b132:
    if (*(uint8_t *)v154 != 1) {
        v1->f0xd_8 = 1;
        v155 = v1->f0xc_8;
        v156 = 1;
    } else {
        v159 = v1->f0xc_8 + 1;
        v1->f0xc_8 = v159;
        v155 = v159;
        v156 = 1;
    }
L_b144:
    v1->f0x8_32 = v155 < 180 ? v156 : 2;
    if (v5 != NULL) {
        sub_144d9c130(((uint64_t)(v5)));
    }
    return;
}

struct class_14619b820 *class_14619b820::deleting_dtor(uint32_t a2)
{
    uint64_t v1, v4, v6, v13, v14, v31;
    void *v2, *v5, *v7, *v8, *v9, *v10, *v11, *v15, *v16, *v17, *v18, *v19, *v20, *v21, *v22, *v23, *v24,
        *v25, *v26, *v27, *v28, *v29, *v30;
    uint32_t v3, v12;

    this->vt = ((struct class_14619b820_vtbl *)((void *)&g_14619b820));
    this->f0x34_32 = 0;
    v1 = this->f0x38_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x30_32 = 0;
    this->f0x38_64 = 0;
    v2 = (void *)this->f0x28_64;
    v3 = this->f0x20_32;
    if (v3 != 0) {
        v4 = (uint64_t)v3 * 528 + (uint64_t)v2;
        do {
            v5 = ((char *)(v2)) + 16;
            v6 = 0;
            do {
                v7 = ((char *)(v2)) + v6;
                if (sub_overflow_s8(0, *(uint8_t *)v7)) goto continue_b45;
                *(uint8_t *)v7 = 128;
                v8 = ((char *)(v5)) + (v6 << 5);
                v9 = ((char *)(v8)) + 24;
                v10 = *(ptr_u *)v9;
                v11 = ((char *)(v8)) + 16;
                v12 = *(uint32_u *)v11;
                if (v12 != 0) {
                    v13 = ((uint64_t)v12 << 4) + ((uint64_t)v12 << 6);
                    v14 = 0;
                    do {
                        v15 = ((char *)(v10)) + v14;
                        if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                            *(uint8_t *)v15 = 128;
                        }
                        v16 = ((char *)(v15)) + 1;
                        if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                            *(uint8_t *)v16 = 128;
                        }
                        v17 = ((char *)(v15)) + 2;
                        if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                            *(uint8_t *)v17 = 128;
                        }
                        v18 = ((char *)(v15)) + 3;
                        if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                            *(uint8_t *)v18 = 128;
                        }
                        v19 = ((char *)(v15)) + 4;
                        if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                            *(uint8_t *)v19 = 128;
                        }
                        v20 = ((char *)(v15)) + 5;
                        if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                            *(uint8_t *)v20 = 128;
                        }
                        v21 = ((char *)(v15)) + 6;
                        if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
                            *(uint8_t *)v21 = 128;
                        }
                        v22 = ((char *)(v15)) + 7;
                        if (!sub_overflow_s8(0, *(uint8_t *)v22)) {
                            *(uint8_t *)v22 = 128;
                        }
                        v23 = ((char *)(v15)) + 8;
                        if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
                            *(uint8_t *)v23 = 128;
                        }
                        v24 = ((char *)(v15)) + 9;
                        if (!sub_overflow_s8(0, *(uint8_t *)v24)) {
                            *(uint8_t *)v24 = 128;
                        }
                        v25 = ((char *)(v15)) + 10;
                        if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
                            *(uint8_t *)v25 = 128;
                        }
                        v26 = ((char *)(v15)) + 11;
                        if (!sub_overflow_s8(0, *(uint8_t *)v26)) {
                            *(uint8_t *)v26 = 128;
                        }
                        v27 = ((char *)(v15)) + 12;
                        if (!sub_overflow_s8(0, *(uint8_t *)v27)) {
                            *(uint8_t *)v27 = 128;
                        }
                        v28 = ((char *)(v15)) + 13;
                        if (!sub_overflow_s8(0, *(uint8_t *)v28)) {
                            *(uint8_t *)v28 = 128;
                        }
                        v29 = ((char *)(v15)) + 14;
                        if (!sub_overflow_s8(0, *(uint8_t *)v29)) {
                            *(uint8_t *)v29 = 128;
                        }
                        v30 = ((char *)(v15)) + 15;
                        if (!sub_overflow_s8(0, *(uint8_t *)v30)) {
                            *(uint8_t *)v30 = 128;
                        }
                        v14 = v14 + 80;
                    } while (v13 != v14);
                    v10 = *(ptr_u *)v9;
                }
                *(uint32_u *)(((char *)(v8)) + 20) = 0;
                if (v10 != NULL) {
                    sub_144d9c130(((uint64_t)(v10)));
                }
                *(uint32_u *)v11 = 0;
                *(uint64_u *)v9 = 0;
                sub_144fefc30(((char *)(v8)) + 8);
            continue_b45:
                v6 = v6 + 1;
            } while (v6 != 16);
            v2 = ((char *)(v2)) + 528;
        } while ((uint64_t)v2 != v4);
        v2 = (void *)this->f0x28_64;
    }
    this->f0x24_32 = 0;
    if (v2 != NULL) {
        sub_144d9c130(((uint64_t)(v2)));
    }
    this->f0x20_32 = 0;
    this->f0x28_64 = 0;
    this->vt = ((struct class_14619b820_vtbl *)((void *)&g_14619b760));
    sub_140005570(((struct s_140005570_0 *)(((char *)((void *)this)) + 16)));
    v31 = this->f0x18_64;
    if (v31 != 0) {
        sub_144d9c130(v31);
    }
    this->f0x18_64 = 0;
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 64);
    }
    return this;
}

int32_t class_14619b820::vf1(struct s_1404a9530_32 *a2, uint64_t a3)
{
    return sub_14228e760(this, ((void *)(a2->f0x160_64)), a2->f0x168_16, a2, a3);
}

uint64_t class_14619b820::vf2(struct s_140e05580_33 *a2, uint64_t a3)
{
    return sub_14228e6f0(this, ((void *)(a2->f0x170_64)), a2->f0x178_16, a2, a3);
}

void class_14619b820::vf3(struct s_140032130_34 *a2, void *a3, uint64_t a4)
{
    sub_14228d300(this, a2, a3, a4); return;
}

uint64_t class_14619b820::vf4()
{
    return sub_14228d180(this);
}

int8_t class_14619b820__vf9(uint64_t a1, struct s_14228d160_1 *a2)
{
    return a2->f0x168_16 != 0;
}

int8_t class_14619b820__vf10(uint64_t a1, struct s_14228d170_1 *a2)
{
    return a2->f0x178_16 != 0;
}

uint64_t sub_14228d180(struct class_14619b820 *a1)
{
    uint32_t v1, v3, v4, v5, v12, v15, v16;
    void *v2, *v14;
    uint64_t v6, v7, v8, v9, v10, v11, v13, v17;
    bool v18;

    a1->f0x34_32 = 0;
    v1 = a1->f0x20_32;
    v3 = v1 << 4;
    v2 = (void *)a1->f0x28_64;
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
    v7 = (uint64_t)(v4 >> 4) * 528;
    v8 = v7 + ((v4 & 0xf) << 5);
    if (v8 == v6) {
        return v7;
    }
    v9 = v6 + 16;
    v10 = v8 + 16;
    do {
        v11 = *(uint64_u *)(((char *)(v2)) + v10);
        if (v11 != 0) {
            v12 = a1->f0x34_32;
            if (v12 != a1->f0x30_32) {
                v13 = v12;
                v14 = (void *)a1->f0x38_64;
            } else {
                v15 = (v12 < 2 ? 1 : v12 >> 1) + v12;
                v14 = (void *)sub_144d9c140(8, (uint64_t)v15 << 3);
                v16 = a1->f0x34_32;
                if (v16 != 0) {
                    memcpy(v14, ((void *)(a1->f0x38_64)), (uint64_t)v16 << 3);
                }
                v17 = a1->f0x38_64;
                if (v17 != 0) {
                    sub_144d9c130(v17);
                }
                a1->f0x38_64 = (uint64_t)v14;
                a1->f0x30_32 = v15;
                v13 = a1->f0x34_32;
            }
            a1->f0x34_32 = v13 + 1;
            *(uint64_u *)(((char *)(v14)) + ((uint64_t)(uint32_t)v13 << 3)) = v11;
        }
        if (v4 == v3) {
            v7 = v3;
            goto continue_b25;
        }
        v7 = v4 + 1;
        for (;;) {
            v18 = (uint32_t)v7 == v3;
            if ((uint32_t)v7 >= v3) {
                if (v18) break;
            } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)((uint32_t)v7 >> 4) * 528 + ((uint32_t)v7 & 0xf)))) goto continue_b25;
            v7 = (uint32_t)v7 + 1;
        }
        v7 = v3;
    continue_b25:
        v10 = (uint64_t)((uint32_t)v7 >> 4) * 528 + (((uint32_t)v7 & 0xf) << 5) + 16;
        v4 = v7;
    } while (v10 != v9);
    return v7;
}

void sub_14228d300(struct class_14619b820 *a1, struct s_14228d300_1 *a2, void *a3, uint64_t a4)
{
    uint32_t v1, v2, v4, v6, v7, v8, v9, v10, v19, v20, v24, v26, v27, v29, v30, v31, v34, v36, v37, v38,
        v39, v40, v45, v46, v49, v50, v56, v57, v60, v61, v64, v65, v68, v70, v73, v74, v75, v76, v77,
        v78, v79, v80, v81, v92, v99, v100, v101, v104, v105, v109, v111, v112, v114, v115, v116, v119,
        v121, v122, v123, v124, v125, v130, v131, v134, v135, v141, v142, v145, v146, v149, v150, v153,
        v155, v158, v159, v160, v161, v162, v163, v164, v165, v166, v177, v184, v185, v186, v189, v190,
        v191, v192, v195, v196, v197, v198, v199, v200, v201, v203;
    uint64_t v3, v16, v17, v28, v32, v33, v41, v42, v48, v51, v52, v54, v58, v62, v82, v83, v84, v85,
        v86, v87, v88, v89, v91, v93, v96, v113, v117, v118, v126, v127, v133, v136, v138, v139, v143,
        v147, v167, v168, v169, v170, v171, v172, v173, v174, v176, v178, v181, v194, v204, v205, v206,
        v207, v224, v225;
    void *v5, *v15, *v18, *v21, *v23, *v25, *v43, *v47, *v53, *v66, *v69, *v71, *v72, *v90, *v94, *v95,
        *v97, *v98, *v102, *v106, *v108, *v110, *v128, *v132, *v137, *v151, *v154, *v156, *v157, *v175,
        *v179, *v180, *v182, *v183, *v187, *v208, *v209, *v210, *v211, *v212, *v213, *v214, *v215, *v216,
        *v217, *v218, *v219, *v220, *v221, *v222, *v223, *v226, *v227, *v228, *v229, *v230, *v231, *v232,
        *v233, *v234, *v235, *v236, *v237, *v238, *v239, *v240, *v241;
    bool v11, v13, v35, v59, v120, v144, v193;
    uint8_t v12, v14, v63, v148;
    struct class_14619b820 *v22;
    uint128_t v44, v55, v67, v103, v129, v140, v152, v188;
    struct class_14619b820 *v107;
    struct class_14619b820 *v202;
    uint64_t local_160;
    uint32_t local_154;
    uint64_t local_150;
    uint8_t local_148[136];
    uint8_t local_c0[24];
    uint8_t local_a8[16];
    uint8_t local_98[16];
    uint8_t local_88[16];
    uint8_t local_78[16];

    *(ptr_u *)&local_148[112] = a2;
    v1 = a2->f0x8_16;
    v2 = *(uint32_u *)(((char *)(a3)) + 108);
    *(ptr_u *)&local_148[32] = a1;
    v3 = (int32_t)a1->f0x8_32;
    *(uint64_u *)&local_c0[16] = a4;
    v4 = *(uint32_u *)(((char *)(a3)) + 92);
    *(ptr_u *)&local_148[64] = a3;
    v5 = ((char *)(a3)) + (v3 << 2);
    v6 = v2 / 1000;
    v7 = v1 < v6 ? v1 : v6;
    v8 = *(uint32_u *)(((char *)(v5)) + 40) + v7;
    v9 = v1 < v8 ? v1 : v8;
    v10 = *(uint32_u *)(((char *)(v5)) + 16);
    v11 = v4 < v7;
    v12 = v11;
    *(uint32_u *)&local_148[108] = v9;
    *(uint32_u *)&local_148[28] = v10;
    v13 = v10 < v9;
    v14 = v13;
    if (v13 || v11) {
        *(uint64_u *)&local_148[120] = v7;
        local_154 = v4;
        *(uint32_u *)&local_148[60] = 0;
        *(uint32_u *)&local_148[56] = 0;
        v15 = NULL;
        v16 = 0;
        v17 = 0;
        v18 = NULL;
        do {
            *(ptr_u *)&local_148[96] = v15;
            local_160 = v16;
            local_150 = v17;
            v19 = local_154;
            if (!((v12 & 1) == 0 || v19 >= *(uint32_u *)&local_148[28])) {
                v106 = (void *)((uint64_t)v19 * 496 + *(uint64_u *)*(uint64_u *)&local_148[112]);
                v107 = ((struct class_14619b820 *)(*(ptr_u *)&local_148[32]));
                if (((uint8_t (*)(FD_ANYARGS))v107->vt->vf10)(v107, v106, *(uint64_u *)&local_148[64])   != 0) {
                    *(uint128_t *)local_148 = 0;
                    *(ptr_u *)&local_148[40] = v106;
                    sub_14228e480(((struct s_140003fc0_0 *)(local_148)), ((void *)(*(uint64_u *)(((char *)(v106)) + 368))), *(uint16_u *)(((char *)(v106)) + 376));
                    v108 = *(ptr_u *)&local_148[8];
                    v109 = *(uint32_u *)&local_148[4];
                    if (v109 == 0) {
                        v110 = v108;
                        v108 = ((char *)(v108)) + ((uint64_t)v109 << 4);
                    } else {
                        v111 = v16 - 1;
                        *(ptr_u *)&local_148[128] = v18;
                        v112 = (uint32_t)v16 << 4;
                        *(ptr_u *)&local_148[72] = ((char *)(v18)) + 24;
                        v113 = (uint64_t)((uint32_t)v16 & 0xfffffff) * 272 + 16;
                        *(uint64_u *)&local_148[80] = v113;
                        v114 = v109;
                        v110 = v108;
                        do {
                            if (v112 == 0) {
                                v115 = 0;
                            } else {
                                v115 = 0;
                                for (;;) {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v18)) + (uint64_t)(v115 >> 4) * 272 + (v115 & 0xf)))) break;
                                    v116 = v115 + 1;
                                    if (v112 == v116) {
                                        v115 = v112;
                                        break;
                                    }
                                    v115 = v116;
                                }
                            }
                            v117 = (uint64_t)(v115 >> 4) * 272 + (uint8_t)(v115 << 4) + 16;
                            if (v117 == v113) goto continue_b47;
                            v118 = *(uint64_u *)(((char *)(v108)) + 8);
                            while (*(uint64_u *)(((char *)(v18)) + v117 + 8) != v118) {
                                if (v115 == v112) {
                                    v119 = v112;
                                    goto continue_b24;
                                }
                                v119 = v115 + 1;
                                for (;;) {
                                    v120 = v119 == v112;
                                    if (v119 >= v112) {
                                        if (v120) break;
                                    } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v18)) + (uint64_t)(v119 >> 4) * 272 + (v119 & 0xf)))) goto continue_b24;
                                    v119 = v119 + 1;
                                }
                                v119 = v112;
                            continue_b24:
                                v117 = (uint64_t)(v119 >> 4) * 272 + (uint8_t)(v119 << 4) + 16;
                                if (v117 == v113) goto continue_b47;
                                v115 = v119;
                            }
                            if (v117 == v113) goto continue_b47;
                            if (v115 == v112) {
                                v121 = v112;
                            } else {
                                do {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v18)) + (uint64_t)(v115 >> 4) * 272 + (v115 & 0xf)))) {
                                        v121 = v115;
                                        goto L_b32;
                                    }
                                    v122 = v115 + 1;
                                    v115 = v122;
                                } while (v112 != v115);
                                v121 = v112;
                            }
                        L_b32:
                            *(ptr_u *)&local_148[48] = v108;
                            v123 = v121 >> 4;
                            v124 = v123;
                            v125 = v121 & 0xf;
                            for (;;) {
                                v126 = v123;
                                v127 = v126 * 272;
                                v128 = ((char *)(v18)) + v127;
                                v129 = *(uint128_t *)v128;
                                v130 = movemask8x16(v_select8x16(v129, v_neg8x16(v129), v129) & v_ne8x16(v129, 0));
                                v131 = v130 == 0 ? 16 : ctz32(v130);
                                if (v123 != v124) {
                                    if (v131 == 0) break;
                                    v132 = (void *)(v127 + *(uint64_u *)&local_148[72]);
                                    *(ptr_u *)&local_148[88] = ((char *)(v128)) + 16;
                                    v133 = 0;
                                    while ((v134 = (*(uint32_u *)v132 >> 7) & v111, v135 = local_160, (v124 < v134 ? v135 : 0) + (v124 - v134) > v123 - v134 + (v123 < v134 ? v135 : 0))) {
                                        v133 = v133 + 1;
                                        if (v131 == v133) {
                                            v136 = v131;
                                            v18 = *(ptr_u *)&local_148[128];
                                            v113 = *(uint64_u *)&local_148[80];
                                            v15 = *(ptr_u *)&local_148[96];
                                            goto L_b44;
                                        }
                                        v132 = ((char *)(v132)) + 16;
                                    }
                                    v18 = *(ptr_u *)&local_148[128];
                                    v137 = *(ptr_u *)&local_148[88];
                                    v138 = v125;
                                    v15 = *(ptr_u *)&local_148[96];
                                    v113 = *(uint64_u *)&local_148[80];
                                    v139 = (uint64_t)v124 * 272 + (uint64_t)v18;
                                    *(uint8_t *)(v138 + v139) = *(uint8_t *)(((char *)(v128)) + v133);
                                    *(uint128_u *)((v138 << 4) + v139 + 16) = *(uint128_u *)(((char *)(v137)) + (v133 << 4));
                                    v140 = *(uint128_t *)v128;
                                    v141 = movemask8x16(v_select8x16(v140, v_neg8x16(v140), v140) & v_ne8x16(v140, 0));
                                    v136 = v141 == 0 ? 16 : ctz32(v141);
                                } else {
                                    v136 = v131;
                                    v133 = v125;
                                }
                                v142 = v136 - 1;
                                if (v142 != (uint32_t)v133) {
                                    v143 = (uint32_t)v133;
                                    *(uint8_t *)(((char *)(v128)) + v143) = *(uint8_t *)(((char *)(v128)) + v142);
                                    *(uint128_u *)(((char *)(v128)) + (v143 << 4) + 16) = *(uint128_u *)(((char *)(v128)) + ((uint64_t)v142 << 4) + 16);
                                    v124 = v126;
                                    v125 = v142;
                                } else {
                                    v124 = v126;
                                    v125 = v133;
                                }
                            L_b44:
                                v17 = local_150;
                                if ((uint32_t)v136 != 16) break;
                                v123 = (v123 + 1) & v111;
                            }
                            v16 = local_160;
                            *(uint32_u *)&local_148[56] = *(uint32_u *)&local_148[56] - 1;
                            v108 = *(ptr_u *)&local_148[48];
                            *(uint8_t *)(((char *)(v18)) + (uint64_t)v124 * 272 + v125) = 128;
                            v114 = *(uint32_u *)&local_148[4];
                            v110 = *(ptr_u *)&local_148[8];
                        continue_b47:
                            v108 = ((char *)(v108)) + 16;
                        } while ((uint64_t)v108 != ((uint64_t)v114 << 4) + (uint64_t)v110);
                    }
                    if (v110 != v108) {
                        *(ptr_u *)&local_148[48] = v108;
                    if (__builtin_expect(!!(v25 != v23), 0)) {
                            local_150 = (uint64_t)v110;
                            for (;;) {
                                v144 = (uint32_t)v17 == 0;
                                if (v144) {
                                    v145 = 0;
                                } else {
                                    v16 = local_160;
                                    v146 = v17 - 1;
                                    v147 = *(uint64_u *)(local_150 + 8);
                                    v148 = (uint8_t)v147 & 0x7f;
                                    v149 = (uint32_t)v147 >> 7;
                                    for (;;) {
                                        v150 = v149 & v146;
                                        v151 = ((char *)(v15)) + (uint64_t)v150 * 272;
                                        v152 = *(uint128_t *)v151;
                                        v153 = movemask8x16(v_eq8x16(v152, v_shuffle8x16((uint128_t)v148, (uint128_t)v148, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                        if (v153 != 0) {
                                            v154 = ((char *)(v151)) + 16;
                                            v155 = (uint16_t)v153;
                                            do {
                                                if (*(uint64_u *)(((char *)(v154)) + (ctz32(v155) << 4) + 8) == v147) {
                                                    v156 = (void *)local_150;
                                                    v157 = *(ptr_u *)&local_148[48];
                                                    goto break_b124;
                                                }
                                                v158 = (v155 - 1) & v155;
                                                v155 = v158;
                                            } while (v155 != 0);
                                        }
                                        v159 = movemask8x16(v_select8x16(v152, v_neg8x16(v152), v152) & v_ne8x16(v152, 0));
                                        if (v159 != 0) break;
                                        v149 = v150 + 1;
                                    }
                                    v160 = *(uint32_u *)&local_148[60];
                                    if (v160 != (uint32_t)v17 * 1392 / 100) {
                                        v161 = ctz32(v159);
                                        *(uint8_t *)(((char *)(v151)) + v161) = v148;
                                        v162 = (v150 << 4) | v161;
                                        v163 = (uint32_t)v17 << 4;
                                        if (v162 != v163) {
                                            v16 = local_160;
                                            v157 = *(ptr_u *)&local_148[48];
                                            v164 = v162;
                                            for (;;) {
                                                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v15)) + (uint64_t)(v164 >> 4) * 272 + (v164 & 0xf)))) break;
                                                v165 = v164 + 1;
                                                if (v163 == v165) {
                                                    v164 = v163;
                                                    break;
                                                }
                                                v164 = v165;
                                            }
                                        } else {
                                            v164 = v162;
                                            v157 = *(ptr_u *)&local_148[48];
                                            v16 = local_160;
                                        }
                                        *(uint32_u *)&local_148[60] = *(uint32_u *)&local_148[60] + 1;
                                        v156 = (void *)local_150;
                                        *(uint128_u *)(((char *)(v15)) + (uint64_t)(v164 >> 4) * 272 + ((v164 & 0xf) << 4) + 16) = *(uint128_u *)v156;
                                        break;
                                    }
                                    v145 = v160;
                                }
                                v166 = v145 << 1;
                                v167 = mulhi_u64((uint64_t)(v166 < 17 ? 16 : v166) * 100 + 86, 0x2f149902f149903) - 1;
                                v168 = (v167 >> 1) | v167;
                                v169 = (v168 >> 2) | v168;
                                v170 = (v169 >> 4) | v169;
                                v171 = (v170 >> 8) | v170;
                                v172 = ((v171 >> 16) | v171) + 1;
                                v173 = v172 >> 4;
                                v174 = v173 * 272;
                                v175 = (void *)sub_144d9c140(16, v174);
                                v176 = 0;
                                do {
                                    *(uint64_u *)(((char *)(v175)) + v176) = 0x8080808080808080;
                                    *(uint64_u *)(((char *)(v175)) + v176 + 8) = 0x8080808080808080;
                                    v176 = v176 + 272;
                                } while (v174 != v176);
                                if (!v144) {
                                    v177 = v173 - 1;
                                    v178 = (uint64_t)(uint32_t)v17 * 272 + (uint64_t)v15;
                                    v179 = v15;
                                    do {
                                        v180 = ((char *)(v179)) + 16;
                                        v181 = 0;
                                        do {
                                            v182 = ((char *)(v179)) + v181;
                                            if (sub_overflow_s8(0, *(uint8_t *)v182)) goto continue_b119;
                                            v183 = ((char *)(v180)) + (v181 << 4);
                                            v184 = *(uint64_u *)(((char *)(v183)) + 8);
                                            v185 = v184 >> 7;
                                            for (;;) {
                                                v186 = v185 & v177;
                                                v187 = ((char *)(v175)) + (uint64_t)v186 * 272;
                                                v188 = *(uint128_t *)v187;
                                                v189 = movemask8x16(v_select8x16(v188, v_neg8x16(v188), v188) & v_ne8x16(v188, 0));
                                                if (v189 != 0) break;
                                                v185 = v186 + 1;
                                            }
                                            v190 = ctz32(v189);
                                            *(uint8_t *)(((char *)(v187)) + v190) = (uint8_t)v184 & 0x7f;
                                            *(uint128_u *)(((char *)(v187)) + (v190 << 4) + 16) = *(uint128_u *)v183;
                                            *(uint8_t *)v182 = 128;
                                        continue_b119:
                                            v181 = v181 + 1;
                                        } while (v181 != 16);
                                        v179 = ((char *)(v179)) + 272;
                                    } while ((uint64_t)v179 != v178);
                                }
                                v17 = (uint32_t)(v172 >> 4);
                                if (v15 == NULL) {
                                    v15 = v175;
                                } else {
                                    sub_144d9c130(((uint64_t)(v15)));
                                    v15 = v175;
                                }
                            }
                        break_b124:
                            v110 = ((char *)(v156)) + 16;
                        } while (v110 != v157);
                        v110 = *(ptr_u *)&local_148[8];
                    }
                    if (v110 != NULL) {
                        sub_144d9c130(((uint64_t)(v110)));
                    }
                    v106 = *(ptr_u *)&local_148[40];
                }
                ((struct class_14619b760 *)(*(uint64_u *)&local_148[32]))->sub_14227f0b0(((uint64_t)(v106)));
                v20 = local_154 + 1;
            } else {
                if ((v14 & 1) == 0) {
                    v20 = v19;
                    goto continue_b177;
                }
                v21 = (void *)((uint64_t)*(uint32_u *)&local_148[28] * 496 + *(uint64_u *)*(uint64_u *)&local_148[112]);
                v22 = ((struct class_14619b820 *)(*(ptr_u *)&local_148[32]));
                if (((uint8_t (*)(FD_ANYARGS))v22->vt->vf9)(v22, v21, *(uint64_u *)&local_148[64])   != 0) {
                    *(uint128_t *)local_148 = 0;
                    sub_14228e480(((struct s_140003fc0_0 *)(local_148)), ((void *)(*(uint64_u *)(((char *)(v21)) + 352))), *(uint16_u *)(((char *)(v21)) + 360));
                    v23 = *(ptr_u *)&local_148[8];
                    v24 = *(uint32_u *)&local_148[4];
                    if (v24 == 0) {
                        v25 = v23;
                        v23 = ((char *)(v23)) + ((uint64_t)v24 << 4);
                    } else {
                        v26 = v17 - 1;
                        v27 = (uint32_t)v17 << 4;
                        *(ptr_u *)&local_148[48] = ((char *)(v15)) + 24;
                        v28 = (uint64_t)((uint32_t)v17 & 0xfffffff) * 272 + 16;
                        *(uint64_u *)&local_148[72] = v28;
                        v29 = v24;
                        v25 = v23;
                        do {
                            if (v27 == 0) {
                                v30 = 0;
                            } else {
                                v30 = 0;
                                for (;;) {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v15)) + (uint64_t)(v30 >> 4) * 272 + (v30 & 0xf)))) break;
                                    v31 = v30 + 1;
                                    if (v27 == v31) {
                                        v30 = v27;
                                        break;
                                    }
                                    v30 = v31;
                                }
                            }
                            v32 = (uint64_t)(v30 >> 4) * 272 + (uint8_t)(v30 << 4) + 16;
                            if (v32 == v28) goto continue_b91;
                            v33 = *(uint64_u *)(((char *)(v23)) + 8);
                            while (*(uint64_u *)(((char *)(v15)) + v32 + 8) != v33) {
                                if (v30 == v27) {
                                    v34 = v27;
                                    goto continue_b68;
                                }
                                v34 = v30 + 1;
                                for (;;) {
                                    v35 = v34 == v27;
                                    if (v34 >= v27) {
                                        if (v35) break;
                                    } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v15)) + (uint64_t)(v34 >> 4) * 272 + (v34 & 0xf)))) goto continue_b68;
                                    v34 = v34 + 1;
                                }
                                v34 = v27;
                            continue_b68:
                                v32 = (uint64_t)(v34 >> 4) * 272 + (uint8_t)(v34 << 4) + 16;
                                if (v32 == v28) goto continue_b91;
                                v30 = v34;
                            }
                            if (v32 == v28) goto continue_b91;
                            if (v30 == v27) {
                                v36 = v27;
                            } else {
                                do {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v15)) + (uint64_t)(v30 >> 4) * 272 + (v30 & 0xf)))) {
                                        v36 = v30;
                                        goto L_b76;
                                    }
                                    v37 = v30 + 1;
                                    v30 = v37;
                                } while (v27 != v30);
                                v36 = v27;
                            }
                        L_b76:
                            *(ptr_u *)&local_148[40] = v23;
                            v38 = v36 >> 4;
                            v39 = v38;
                            v40 = v36 & 0xf;
                            for (;;) {
                                v41 = v38;
                                v42 = v41 * 272;
                                v43 = ((char *)(v15)) + v42;
                                v44 = *(uint128_t *)v43;
                                v45 = movemask8x16(v_select8x16(v44, v_neg8x16(v44), v44) & v_ne8x16(v44, 0));
                                v46 = v45 == 0 ? 16 : ctz32(v45);
                                if (v38 != v39) {
                                    if (v46 == 0) break;
                                    v47 = (void *)(v42 + *(uint64_u *)&local_148[48]);
                                    *(uint32_u *)&local_148[88] = v40;
                                    *(ptr_u *)&local_148[80] = ((char *)(v43)) + 16;
                                    v48 = 0;
                                    while ((v49 = (*(uint32_u *)v47 >> 7) & v26, v50 = local_150, (v39 < v49 ? v50 : 0) + (v39 - v49) > (v38 < v49 ? v50 : 0) + (v38 - v49))) {
                                        v48 = v48 + 1;
                                        if (v46 == v48) {
                                            v51 = v46;
                                            v15 = *(ptr_u *)&local_148[96];
                                            v40 = *(uint32_u *)&local_148[88];
                                            v28 = *(uint64_u *)&local_148[72];
                                            goto L_b88;
                                        }
                                        v47 = ((char *)(v47)) + 16;
                                    }
                                    v15 = *(ptr_u *)&local_148[96];
                                    v52 = *(uint32_u *)&local_148[88];
                                    v53 = *(ptr_u *)&local_148[80];
                                    v28 = *(uint64_u *)&local_148[72];
                                    v54 = (uint64_t)v39 * 272 + (uint64_t)v15;
                                    *(uint8_t *)(v52 + v54) = *(uint8_t *)(((char *)(v43)) + v48);
                                    *(uint128_u *)((v52 << 4) + v54 + 16) = *(uint128_u *)(((char *)(v53)) + (v48 << 4));
                                    v55 = *(uint128_t *)v43;
                                    v56 = movemask8x16(v_select8x16(v55, v_neg8x16(v55), v55) & v_ne8x16(v55, 0));
                                    v51 = v56 == 0 ? 16 : ctz32(v56);
                                } else {
                                    v51 = v46;
                                    v48 = v40;
                                }
                                v57 = v51 - 1;
                                if (v57 != (uint32_t)v48) {
                                    v58 = (uint32_t)v48;
                                    *(uint8_t *)(((char *)(v43)) + v58) = *(uint8_t *)(((char *)(v43)) + v57);
                                    *(uint128_u *)(((char *)(v43)) + (v58 << 4) + 16) = *(uint128_u *)(((char *)(v43)) + ((uint64_t)v57 << 4) + 16);
                                    v39 = v41;
                                    v40 = v57;
                                } else {
                                    v39 = v41;
                                    v40 = v48;
                                }
                            L_b88:
                                v17 = local_150;
                                if ((uint32_t)v51 != 16) break;
                                v38 = (v38 + 1) & v26;
                            }
                            v16 = local_160;
                            *(uint32_u *)&local_148[60] = *(uint32_u *)&local_148[60] - 1;
                            v23 = *(ptr_u *)&local_148[40];
                            *(uint8_t *)(((char *)(v15)) + (uint64_t)v39 * 272 + v40) = 128;
                            v29 = *(uint32_u *)&local_148[4];
                            v25 = *(ptr_u *)&local_148[8];
                        continue_b91:
                            v23 = ((char *)(v23)) + 16;
                        } while ((uint64_t)v23 != ((uint64_t)v29 << 4) + (uint64_t)v25);
                    }
                    if (v25 != v23) {
                        *(ptr_u *)&local_148[40] = v23;
                        do {
                            local_160 = (uint64_t)v25;
                            for (;;) {
                                v59 = (uint32_t)v16 == 0;
                                if (v59) {
                                    v60 = 0;
                                } else {
                                    v17 = local_150;
                                    v61 = v16 - 1;
                                    v62 = *(uint64_u *)(local_160 + 8);
                                    v63 = (uint8_t)v62 & 0x7f;
                                    v64 = (uint32_t)v62 >> 7;
                                    for (;;) {
                                        v65 = v64 & v61;
                                        v66 = ((char *)(v18)) + (uint64_t)v65 * 272;
                                        v67 = *(uint128_t *)v66;
                                        v68 = movemask8x16(v_eq8x16(v67, v_shuffle8x16((uint128_t)v63, (uint128_t)v63, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                        if (v68 != 0) {
                                            v69 = ((char *)(v66)) + 16;
                                            v70 = (uint16_t)v68;
                                            do {
                                                if (*(uint64_u *)(((char *)(v69)) + (ctz32(v70) << 4) + 8) == v62) {
                                                    v71 = (void *)local_160;
                                                    v72 = *(ptr_u *)&local_148[40];
                                                    goto break_b166;
                                                }
                                                v73 = (v70 - 1) & v70;
                                                v70 = v73;
                                            } while (v70 != 0);
                                        }
                                        v74 = movemask8x16(v_select8x16(v67, v_neg8x16(v67), v67) & v_ne8x16(v67, 0));
                                        if (v74 != 0) break;
                                        v64 = v65 + 1;
                                    }
                                    v75 = *(uint32_u *)&local_148[56];
                                    if (v75 != (uint32_t)v16 * 1392 / 100) {
                                        v76 = ctz32(v74);
                                        *(uint8_t *)(((char *)(v66)) + v76) = v63;
                                        v77 = (v65 << 4) | v76;
                                        v78 = (uint32_t)v16 << 4;
                                        if (v77 != v78) {
                                            v17 = local_150;
                                            v72 = *(ptr_u *)&local_148[40];
                                            v79 = v77;
                                            for (;;) {
                                                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v18)) + (uint64_t)(v79 >> 4) * 272 + (v79 & 0xf)))) break;
                                                v80 = v79 + 1;
                                                if (v78 == v80) {
                                                    v79 = v78;
                                                    break;
                                                }
                                                v79 = v80;
                                            }
                                        } else {
                                            v79 = v77;
                                            v72 = *(ptr_u *)&local_148[40];
                                            v17 = local_150;
                                        }
                                        *(uint32_u *)&local_148[56] = *(uint32_u *)&local_148[56] + 1;
                                        v71 = (void *)local_160;
                                        *(uint128_u *)(((char *)(v18)) + (uint64_t)(v79 >> 4) * 272 + ((v79 & 0xf) << 4) + 16) = *(uint128_u *)v71;
                                        break;
                                    }
                                    v60 = v75;
                                }
                                v81 = v60 << 1;
                                v82 = mulhi_u64((uint64_t)(v81 < 17 ? 16 : v81) * 100 + 86, 0x2f149902f149903) - 1;
                                v83 = (v82 >> 1) | v82;
                                v84 = (v83 >> 2) | v83;
                                v85 = (v84 >> 4) | v84;
                                v86 = (v85 >> 8) | v85;
                                v87 = ((v86 >> 16) | v86) + 1;
                                v88 = v87 >> 4;
                                v89 = v88 * 272;
                                v90 = (void *)sub_144d9c140(16, v89);
                                v91 = 0;
                                do {
                                    *(uint64_u *)(((char *)(v90)) + v91) = 0x8080808080808080;
                                    *(uint64_u *)(((char *)(v90)) + v91 + 8) = 0x8080808080808080;
                                    v91 = v91 + 272;
                                } while (v89 != v91);
                                if (!v59) {
                                    v92 = v88 - 1;
                                    v93 = (uint64_t)(uint32_t)v16 * 272 + (uint64_t)v18;
                                    v94 = v18;
                                    do {
                                        v95 = ((char *)(v94)) + 16;
                                        v96 = 0;
                                        do {
                                            v97 = ((char *)(v94)) + v96;
                                            if (sub_overflow_s8(0, *(uint8_t *)v97)) goto continue_b161;
                                            v98 = ((char *)(v95)) + (v96 << 4);
                                            v99 = *(uint64_u *)(((char *)(v98)) + 8);
                                            v100 = v99 >> 7;
                                            for (;;) {
                                                v101 = v100 & v92;
                                                v102 = ((char *)(v90)) + (uint64_t)v101 * 272;
                                                v103 = *(uint128_t *)v102;
                                                v104 = movemask8x16(v_select8x16(v103, v_neg8x16(v103), v103) & v_ne8x16(v103, 0));
                                                if (v104 != 0) break;
                                                v100 = v101 + 1;
                                            }
                                            v105 = ctz32(v104);
                                            *(uint8_t *)(((char *)(v102)) + v105) = (uint8_t)v99 & 0x7f;
                                            *(uint128_u *)(((char *)(v102)) + (v105 << 4) + 16) = *(uint128_u *)v98;
                                            *(uint8_t *)v97 = 128;
                                        continue_b161:
                                            v96 = v96 + 1;
                                        } while (v96 != 16);
                                        v94 = ((char *)(v94)) + 272;
                                    } while ((uint64_t)v94 != v93);
                                }
                                v16 = (uint32_t)(v87 >> 4);
                                if (v18 == NULL) {
                                    v18 = v90;
                                } else {
                                    sub_144d9c130(((uint64_t)(v18)));
                                    v18 = v90;
                                }
                            }
                        break_b166:
                            v25 = ((char *)(v71)) + 16;
                        } while (v25 != v72);
                        v25 = *(ptr_u *)&local_148[8];
                    }
                    if (v25 != NULL) {
                        sub_144d9c130(((uint64_t)(v25)));
                    }
                }
                *(uint32_u *)&local_148[28] = *(uint32_u *)&local_148[28] + 1;
                v20 = local_154;
            }
        continue_b177:
            v191 = *(uint32_u *)&local_148[120];
            local_154 = v20;
            v192 = *(uint32_u *)&local_148[28];
            v12 = v20 < v191;
            v193 = v192 < *(uint32_u *)&local_148[108];
            v14 = v193;
        } while (v193 || local_154 < (uint32_t)*(uint64_u *)&local_148[120]);
    } else {
        v17 = 0;
        v16 = 0;
        v15 = NULL;
        v18 = NULL;
    }
    v194 = *(uint64_u *)&local_c0[16];
    *(ptr_u *)local_98 = v15;
    *(ptr_u *)local_78 = v15;
    v195 = (uint32_t)v17 << 4;
    *(uint32_u *)&local_98[8] = v195;
    *(uint32_u *)&local_98[12] = v195;
    *(uint32_u *)&local_78[8] = v195;
    if (v195 == 0) {
        v196 = 0;
    } else {
        v196 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v15)) + (uint64_t)(v196 >> 4) * 272 + (v196 & 0xf)))) break;
            v197 = v196 + 1;
            if (v195 == v197) {
                v196 = v195;
                break;
            }
            v196 = v197;
        }
    }
    *(uint32_u *)&local_78[12] = v196;
    sub_14228e4b0(((struct s_140070be0_0 *)(local_148)), ((struct s_140003fc0_36 *)(local_78)), ((struct s_140057810_32 *)(local_98)));
    *(ptr_u *)local_a8 = v18;
    *(ptr_u *)local_88 = v18;
    v198 = (uint32_t)v16 << 4;
    *(uint32_u *)&local_a8[8] = v198;
    *(uint32_u *)&local_a8[12] = v198;
    *(uint32_u *)&local_88[8] = v198;
    if (v198 == 0) {
        v199 = 0;
    } else {
        v199 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v18)) + (uint64_t)(v199 >> 4) * 272 + (v199 & 0xf)))) break;
            v200 = v199 + 1;
            if (v198 == v200) {
                v199 = v198;
                break;
            }
            v199 = v200;
        }
    }
    *(uint32_u *)&local_88[12] = v199;
    sub_14228e4b0(((struct s_140070be0_0 *)(local_c0)), ((struct s_140003fc0_36 *)(local_88)), ((struct s_140057810_32 *)(local_a8)));
    v201 = *(uint32_u *)&local_148[4];
    if (v201 == 0) {
        sub_14227fc60(((struct class_14619b6d0 *)(*(uint64_u *)&local_148[32])), v194);
    } else {
        v202 = ((struct class_14619b820 *)(*(ptr_u *)&local_148[32]));
        sub_142287d90(v202->f0x10_32, ((void *)(v202->f0x18_64)), ((void *)(v194)), v201);
        sub_14228e6f0(v202, ((void *)(*(uint64_u *)&local_148[8])), *(uint32_u *)&local_148[4], ((void *)(v194)), *(uint64_u *)&local_148[64]);
    }
    v203 = *(uint32_u *)&local_c0[4];
    if (v203 == 0) {
        sub_14227fd00(((struct class_14619b6d0 *)(*(uint64_u *)&local_148[32])), v194);
    } else {
        sub_14228e760(((struct class_14619b820 *)(*(uint64_u *)&local_148[32])), ((void *)(*(uint64_u *)&local_c0[8])), v203, ((void *)(v194)), *(uint64_u *)&local_148[64]);
    }
    *(uint32_u *)&local_c0[4] = 0;
    v204 = *(uint64_u *)&local_c0[8];
    if (v204 != 0) {
        sub_144d9c130(v204);
    }
    *(uint32_u *)&local_148[4] = 0;
    v205 = *(uint64_u *)&local_148[8];
    if (v205 != 0) {
        sub_144d9c130(v205);
    }
    if ((uint32_t)v17 != 0) {
        v206 = (uint64_t)(uint32_t)v17 * 272;
        v207 = 0;
        do {
            v208 = ((char *)(v15)) + v207;
            if (!sub_overflow_s8(0, *(uint8_t *)v208)) {
                *(uint8_t *)v208 = 128;
            }
            v209 = ((char *)(v208)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v209)) {
                *(uint8_t *)v209 = 128;
            }
            v210 = ((char *)(v208)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v210)) {
                *(uint8_t *)v210 = 128;
            }
            v211 = ((char *)(v208)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v211)) {
                *(uint8_t *)v211 = 128;
            }
            v212 = ((char *)(v208)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v212)) {
                *(uint8_t *)v212 = 128;
            }
            v213 = ((char *)(v208)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v213)) {
                *(uint8_t *)v213 = 128;
            }
            v214 = ((char *)(v208)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v214)) {
                *(uint8_t *)v214 = 128;
            }
            v215 = ((char *)(v208)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v215)) {
                *(uint8_t *)v215 = 128;
            }
            v216 = ((char *)(v208)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v216)) {
                *(uint8_t *)v216 = 128;
            }
            v217 = ((char *)(v208)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v217)) {
                *(uint8_t *)v217 = 128;
            }
            v218 = ((char *)(v208)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v218)) {
                *(uint8_t *)v218 = 128;
            }
            v219 = ((char *)(v208)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v219)) {
                *(uint8_t *)v219 = 128;
            }
            v220 = ((char *)(v208)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v220)) {
                *(uint8_t *)v220 = 128;
            }
            v221 = ((char *)(v208)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v221)) {
                *(uint8_t *)v221 = 128;
            }
            v222 = ((char *)(v208)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v222)) {
                *(uint8_t *)v222 = 128;
            }
            v223 = ((char *)(v208)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v223)) {
                *(uint8_t *)v223 = 128;
            }
            v207 = v207 + 272;
        } while (v206 != v207);
    }
    if (v15 != NULL) {
        sub_144d9c130(((uint64_t)(v15)));
    }
    if ((uint32_t)v16 != 0) {
        v224 = (uint64_t)(uint32_t)v16 * 272;
        v225 = 0;
        do {
            v226 = ((char *)(v18)) + v225;
            if (!sub_overflow_s8(0, *(uint8_t *)v226)) {
                *(uint8_t *)v226 = 128;
            }
            v227 = ((char *)(v226)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v227)) {
                *(uint8_t *)v227 = 128;
            }
            v228 = ((char *)(v226)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v228)) {
                *(uint8_t *)v228 = 128;
            }
            v229 = ((char *)(v226)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v229)) {
                *(uint8_t *)v229 = 128;
            }
            v230 = ((char *)(v226)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v230)) {
                *(uint8_t *)v230 = 128;
            }
            v231 = ((char *)(v226)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v231)) {
                *(uint8_t *)v231 = 128;
            }
            v232 = ((char *)(v226)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v232)) {
                *(uint8_t *)v232 = 128;
            }
            v233 = ((char *)(v226)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v233)) {
                *(uint8_t *)v233 = 128;
            }
            v234 = ((char *)(v226)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v234)) {
                *(uint8_t *)v234 = 128;
            }
            v235 = ((char *)(v226)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v235)) {
                *(uint8_t *)v235 = 128;
            }
            v236 = ((char *)(v226)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v236)) {
                *(uint8_t *)v236 = 128;
            }
            v237 = ((char *)(v226)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v237)) {
                *(uint8_t *)v237 = 128;
            }
            v238 = ((char *)(v226)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v238)) {
                *(uint8_t *)v238 = 128;
            }
            v239 = ((char *)(v226)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v239)) {
                *(uint8_t *)v239 = 128;
            }
            v240 = ((char *)(v226)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v240)) {
                *(uint8_t *)v240 = 128;
            }
            v241 = ((char *)(v226)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v241)) {
                *(uint8_t *)v241 = 128;
            }
            v225 = v225 + 272;
        } while (v224 != v225);
    }
    if (v18 != NULL) {
        sub_144d9c130(((uint64_t)(v18)));
    }
    return;
}

void sub_14228e480(struct s_14228e480_0 *a1, void *a2, uint16_t a3)
{
    sub_14228fc10(a1, ((void *)(((uint64_t)a1->f0x4_32 << 4) + a1->f0x8_64)), a2, ((char *)(a2)) + ((uint32_t)a3 << 4)); return;
}

struct s_14228e4b0_0 *sub_14228e4b0(struct s_14228e4b0_0 *a1, struct s_14228e4b0_1 *a2, struct s_14228e4b0_2 *a3)
{
    void *v1, *v4, *v23;
    uint32_t v2, v3, v5, v8, v10, v11, v12, v15, v17, v18, v20, v21, v24, v25, v26, v28;
    uint64_t v6, v7, v9, v13, v14, v16, v22, v27;
    bool v19;

    *(uint128_u *)a1 = 0;
    v1 = (void *)a3->f0x0_64;
    v2 = a3->f0xc_32;
    v3 = a2->f0xc_32;
    v4 = (void *)a2->f0x0_64;
    v5 = v2 & 0xf;
    v6 = v2 >> 4;
    v7 = v3 >> 4;
    v8 = v3 & 0xf;
    v9 = v6 * 272 + (uint64_t)v1 + (v5 << 4);
    if ((v8 << 4) + (uint64_t)v4 + v7 * 272 == v9) {
        v10 = v5;
        v11 = v8;
        v12 = v3;
        v13 = 0;
        v14 = 0;
    } else {
        v15 = a2->f0x8_32;
        v16 = v9 + 16;
        v17 = v3;
        v14 = 0;
        do {
            if (v17 == v15) {
                v18 = v15;
                goto continue_b10;
            }
            v18 = v17 + 1;
            for (;;) {
                v19 = v18 == v15;
                if (v18 >= v15) {
                    if (v19) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v4)) + (uint64_t)(v18 >> 4) * 272 + (v18 & 0xf)))) goto continue_b10;
                v18 = v18 + 1;
            }
            v18 = v15;
        continue_b10:
            v14 = v14 + 1;
            v17 = v18;
        } while (((v17 & 0xf) << 4) + ((uint64_t)(v17 >> 4) * 272 + (uint64_t)v4) + 16 != v16);
        if ((uint32_t)v14 == 0) {
            v10 = v5;
            v11 = v8;
            v12 = v3;
            v13 = 0;
            v14 = 0;
        } else {
            v13 = sub_144d9c140(8, (uint64_t)(uint32_t)v14 << 4);
            a1->f0x8_64 = v13;
            if (v13 == 0) {
                __trap("bp");
            }
            a1->f0x0_32 = v14;
            v20 = a2->f0xc_32;
            v21 = a3->f0xc_32;
            v7 = v20 >> 4;
            v6 = v21 >> 4;
            v10 = v21 & 0xf;
            v11 = v20 & 0xf;
            v1 = (void *)a3->f0x0_64;
            v4 = (void *)a2->f0x0_64;
            v12 = v20;
        }
    }
    v22 = v7 * 272 + (uint64_t)v4 + (v11 << 4);
    if (v22 == (v10 << 4) + (uint64_t)v1 + v6 * 272) {
        a1->f0x4_32 = v14;
        return a1;
    }
    v23 = (void *)(v22 + 16);
    do {
        v24 = a2->f0x8_32;
        if (v12 == v24) goto continue_14228e66c;
        for (;;) {
            v25 = v12 + 1;
            a2->f0xc_32 = v25;
            if (!(v25 >= v24)) {
                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v4)) + (uint64_t)(v25 >> 4) * 272 + (v25 & 0xf)))) break;
                v12 = v25;
            } else {
                if (v25 == v24) break;
                v12 = v25;
            }
        }
    continue_14228e66c:
        v26 = a2->f0xc_32;
        *(uint128_u *)v13 = *(uint128_u *)v23;
        v4 = (void *)a2->f0x0_64;
        v27 = ((v26 & 0xf) << 4) + ((uint64_t)(v26 >> 4) * 272 + (uint64_t)v4);
        v28 = a3->f0xc_32;
        v12 = v26;
        v23 = (void *)(v27 + 16);
        v13 = v13 + 16;
    } while (v27 != ((v28 & 0xf) << 4) + ((uint64_t)(v28 >> 4) * 272 + a3->f0x0_64));
    a1->f0x4_32 = v14;
    return a1;
}

uint64_t sub_14228e6f0(struct class_14619b820 *a1, void *a2, uint32_t a3, void *a4, uint64_t a5)
{
    struct s_14228e6f0_32 *v1;
    uint64_t v2, v3, v4;

    v1 = (struct s_14228e6f0_32 *)a5;
    if (a3 == 0) {
        return sub_14227fc60(((struct class_14619b6d0 *)(a1)), ((uint64_t)(a4)));
    }
    v2 = (uint64_t)a3 << 4;
    v3 = 0;
    do {
        v4 = ((uint64_t)(sub_145464e40(*(uint64_u *)(((char *)(a2)) + v3 + 8))));
        if (v4 != 0) {
            sub_14228f430(a1, v4, v1->f0x4_32);
        }
        v3 = v3 + 16;
    } while (v2 != v3);
    return sub_14227fc60(((struct class_14619b6d0 *)(a1)), ((uint64_t)(a4)));
}

int32_t sub_14228e760(struct class_14619b820 *a1, void *a2, uint32_t a3, void *a4, uint64_t a5)
{
    struct s_14228e760_33 *v1;
    uint64_t v2, v6, v7, v9;
    struct s_14228e760_32 *v3;
    uint32_t v4, v5;
    uint8_t v8;

    v1 = (struct s_14228e760_33 *)a5;
    v2 = a3;
    v3 = (struct s_14228e760_32 *)sub_14227f370(a1->f0x10_32, ((void *)(a1->f0x18_64)), ((uint64_t)(a4)));
    if (a3 == 0) {
        v4 = 2;
        v5 = v3->f0xc_8 > 179 ? 2 : v4;
        v3->f0x8_32 = v5;
        return v5;
    }
    v6 = v2 << 4;
    v7 = 0;
    v8 = 1;
    do {
        v9 = ((uint64_t)(sub_145464e40(*(uint64_u *)(((char *)(a2)) + v7 + 8))));
        if (v9 != 0 && (v1->f0x70_8 & 4) == 0) {
            v8 = v8 & (uint8_t)sub_14228e820(a1, v9, v1->f0x4_32);
        }
        v7 = v7 + 16;
    } while (v6 != v7);
    if ((v8 & 1) != 0) {
        v4 = 2;
        v5 = v3->f0xc_8 > 179 ? 2 : v4;
        v3->f0x8_32 = v5;
        return v5;
    }
    if (v3->f0xd_8 != 1) {
        v3->f0xd_8 = 1;
    } else {
        v3->f0xc_8 = v3->f0xc_8 + 1;
    }
    v4 = 0;
    v5 = v3->f0xc_8 > 179 ? 2 : v4;
    v3->f0x8_32 = v5;
    return v5;
}

int8_t sub_14228e820(struct class_14619b820 *a1, uint64_t a2, uint32_t a3)
{
    uint32_t v1, v3, v6, v8, v9, v12, v14, v15, v16, v18, v20, v24, v25, v26, v28, v30, v33, v52, v54,
        v56, v58, v59, v61, v64, v69;
    void *v2, *v10, *v13, *v19, *v29, *v32, *v36, *v37, *v38, *v39, *v40, *v41, *v42, *v43, *v44, *v45,
        *v46, *v47, *v48, *v49, *v50, *v51, *v55, *v62, *v66;
    uint64_t v4, v5, v17, v21, v22, v23, v27, v31, v34, v35, v53, v57, v60, v65;
    uint128_t v7, v11;
    struct s_14228e820_32 *v63;
    struct s_14228e820_33 *v67;
    uint8_t v68, v70;
    struct s_14228e820_34 *v71;
    uint32_t local_5c;
    uint64_t local_58;
    uint8_t local_50[17];
    uint8_t local_38[16];

    local_5c = a3;
    local_58 = a2;
    v1 = a1->f0x20_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x28_64;
        v3 = v1 - 1;
        v4 = ((a2 >> 33) ^ a2) * 0xff51afd7ed558ccd;
        v5 = ((v4 >> 33) ^ v4) * 0xc4ceb9fe1a85ec53;
        v6 = (v5 >> 33) ^ v5;
        v7 = (uint8_t)v6 & 0x7f;
        v8 = v6 >> 7;
        for (;;) {
            v9 = v8 & v3;
            v10 = ((char *)(v2)) + (uint64_t)v9 * 528;
            v11 = *(uint128_t *)v10;
            v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (__builtin_expect(!!(v12 != 0), 0)) {
                v13 = ((char *)(v10)) + 16;
                v14 = (uint16_t)v12;
                do {
                    v15 = ctz32(v14);
                    if (*(uint64_u *)(((char *)(v13)) + (v15 << 5)) != a2) goto continue_14228e8d6;
                    if ((v15 | (v9 << 4)) == -1) goto break_b11;
                    sub_14228ed10(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 32)), ((struct s_1400155c0_1 *)(local_50)), &local_58);
                    v16 = *(uint32_u *)&local_50[12];
                    if (*(uint8_t *)&local_50[16] == 0) {
                        v17 = v16 >> 4;
                        v18 = v16 & 0xf;
                        v19 = *(ptr_u *)local_50;
                    } else {
                        v19 = *(ptr_u *)local_50;
                        v20 = v16 & 0xf;
                        v17 = v16 >> 4;
                        v21 = (v20 << 5) + (v17 * 528 + (uint64_t)v19);
                        *(uint64_u *)(v21 + 16) = a2;
                        *(uint32_u *)(v21 + 24) = 0xfffffff;
                        *(uint128_u *)(v21 + 32) = 0;
                        v18 = v20;
                    }
                    ((int32_t (*)(FD_ANYARGS))sub_1406d25e0)(((char *)(v19)) + v17 * 528 + (v18 << 5) + 32, local_50, &local_5c,   &v22);
                    if (*(uint8_t *)&local_50[16] != 1) {
                        v23 = __clobbered_rcx;
                        goto L_b61;
                    }
                    v24 = *(uint32_u *)&local_50[12];
                    v22 = v24 & 0xf;
                    v23 = (uint64_t)(v24 >> 4) * 80 + *(uint64_u *)local_50;
                    *(uint32_u *)(v23 + (v22 << 2) + 16) = local_5c;
                    goto L_b61;
                continue_14228e8d6:
                    v25 = (v14 - 1) & v14;
                    v14 = v25;
                } while (v14 != 0);
            }
            if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) break;
            v8 = v9 + 1;
        }
    }
break_b11:
    *(uint128_t *)local_38 = 0;
    sub_14228ed10(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 32)), ((struct s_1400155c0_1 *)(local_50)), &local_58);
    v26 = *(uint32_u *)&local_50[12];
    if (*(uint8_t *)&local_50[16] == 0) {
        v27 = v26 >> 4;
        v28 = v26 & 0xf;
        v29 = *(ptr_u *)local_50;
    } else {
        v29 = *(ptr_u *)local_50;
        v30 = v26 & 0xf;
        v27 = v26 >> 4;
        v31 = (v30 << 5) + (v27 * 528 + (uint64_t)v29);
        *(uint64_u *)(v31 + 16) = a2;
        *(uint32_u *)(v31 + 24) = 0xfffffff;
        *(uint128_u *)(v31 + 32) = 0;
        v28 = v30;
    }
    sub_141c9ae40(((struct s_14016dd30_0 *)(((char *)(v29)) + v27 * 528 + (v28 << 5) + 32)), ((struct s_140003fc0_0 *)(local_38)));
    v32 = *(ptr_u *)&local_38[8];
    v33 = *(uint32_u *)local_38;
    if (v33 != 0) {
        v34 = ((uint64_t)v33 << 4) + ((uint64_t)v33 << 6);
        v35 = 0;
        do {
            v36 = ((char *)(v32)) + v35;
            if (!sub_overflow_s8(0, *(uint8_t *)v36)) {
                *(uint8_t *)v36 = 128;
            }
            v37 = ((char *)(v36)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v37)) {
                *(uint8_t *)v37 = 128;
            }
            v38 = ((char *)(v36)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v38)) {
                *(uint8_t *)v38 = 128;
            }
            v39 = ((char *)(v36)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v39)) {
                *(uint8_t *)v39 = 128;
            }
            v40 = ((char *)(v36)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v40)) {
                *(uint8_t *)v40 = 128;
            }
            v41 = ((char *)(v36)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v41)) {
                *(uint8_t *)v41 = 128;
            }
            v42 = ((char *)(v36)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v42)) {
                *(uint8_t *)v42 = 128;
            }
            v43 = ((char *)(v36)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v43)) {
                *(uint8_t *)v43 = 128;
            }
            v44 = ((char *)(v36)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v44)) {
                *(uint8_t *)v44 = 128;
            }
            v45 = ((char *)(v36)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v45)) {
                *(uint8_t *)v45 = 128;
            }
            v46 = ((char *)(v36)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v46)) {
                *(uint8_t *)v46 = 128;
            }
            v47 = ((char *)(v36)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v47)) {
                *(uint8_t *)v47 = 128;
            }
            v48 = ((char *)(v36)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v48)) {
                *(uint8_t *)v48 = 128;
            }
            v49 = ((char *)(v36)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v49)) {
                *(uint8_t *)v49 = 128;
            }
            v50 = ((char *)(v36)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v50)) {
                *(uint8_t *)v50 = 128;
            }
            v51 = ((char *)(v36)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v51)) {
                *(uint8_t *)v51 = 128;
            }
            v35 = v35 + 80;
        } while (v34 != v35);
        v32 = *(ptr_u *)&local_38[8];
    }
    *(uint32_u *)&local_38[4] = 0;
    if (v32 != NULL) {
        sub_144d9c130(((uint64_t)(v32)));
    }
    sub_14228ed10(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 32)), ((struct s_1400155c0_1 *)(local_50)), &local_58);
    v52 = *(uint32_u *)&local_50[12];
    if (*(uint8_t *)&local_50[16] == 0) {
        v53 = v52 >> 4;
        v54 = v52 & 0xf;
        v55 = *(ptr_u *)local_50;
    } else {
        v55 = *(ptr_u *)local_50;
        v56 = v52 & 0xf;
        v53 = v52 >> 4;
        v57 = (v56 << 5) + (v53 * 528 + (uint64_t)v55);
        *(uint64_u *)(v57 + 16) = local_58;
        *(uint32_u *)(v57 + 24) = 0xfffffff;
        *(uint128_u *)(v57 + 32) = 0;
        v54 = v56;
    }
    sub_1406d25e0(((struct s_14016dd30_0 *)(((char *)(v55)) + v53 * 528 + (v54 << 5) + 32)), ((struct s_1400155c0_1 *)(local_50)), &local_5c);
    if (*(uint8_t *)&local_50[16] == 1) {
        v58 = *(uint32_u *)&local_50[12];
        *(uint32_u *)((uint64_t)(v58 >> 4) * 80 + *(uint64_u *)local_50 + ((uint64_t)(v58 & 0xf) << 2) + 16) = local_5c;
    }
    sub_14228ed10(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 32)), ((struct s_1400155c0_1 *)(local_50)), &local_58);
    v59 = *(uint32_u *)&local_50[12];
    if (*(uint8_t *)&local_50[16] == 0) {
        v60 = v59 >> 4;
        v61 = v59 & 0xf;
        v62 = *(ptr_u *)local_50;
        v63 = (struct s_14228e820_32 *)local_58;
    } else {
        v63 = (struct s_14228e820_32 *)local_58;
        v62 = *(ptr_u *)local_50;
        v64 = v59 & 0xf;
        v60 = v59 >> 4;
        v65 = (v64 << 5) + (v60 * 528 + (uint64_t)v62);
        *(ptr_u *)(v65 + 16) = v63;
        *(uint32_u *)(v65 + 24) = 0xfffffff;
        *(uint128_u *)(v65 + 32) = 0;
        v61 = v64;
    }
    v66 = ((char *)(v62)) + v60 * 528 + (v61 << 5) + 24;
    sub_1451d0a60(local_50, v63->f0xa0_32, *(uint32_u *)&g_14a02423c);
    ((int32_t (*)(FD_ANYARGS))sub_144fefc40)(v66, *(uint32_u *)local_50, (__clobbered_r8 & 0xffffffffffff0000) | 10,   &v22);
    v23 = __clobbered_rcx;
L_b61:
    v67 = (struct s_14228e820_33 *)local_58;
    v68 = v67->f0xb7_8;
    v69 = (v22 & 0xffffffffffffff00) | v68;
    if (v68 == 16) {
        v70 = 16;
    } else {
        v71 = (struct s_14228e820_34 *)v67->f0xc8_64;
        if (v71 != NULL) {
            if ((v71->f0x3fc_8 & 2) != 0) {
                return (uint8_t)v69 == 16;
            }
        }
        sub_145483220(((struct s_1407c0290_34 *)(v67)), 5, 4, 0);
        v70 = v67->f0xb7_8;
    }
    return v70 == 16;
}

void sub_14228ed10(struct s_14228ed10_0 *a1, struct s_14228ed10_1 *a2, void *a3)
{
    uint32_t v1, v3, v4, v5, v9, v11, v14, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27,
        v29, v30, v31, v32, v52, v53, v57, v61, v62, v65, v66, v69, v81, v87, v89, v90, v95, v99;
    void *v2, *v12, *v15, *v28, *v43, *v44, *v46, *v47, *v48, *v55, *v56, *v63, *v64, *v67, *v68, *v79,
        *v82, *v85, *v88, *v93, *v97, *v98, *v102, *v103, *v104, *v105, *v106, *v107, *v108, *v109, *v110,
        *v111, *v112, *v113, *v114, *v115, *v116, *v117;
    uint64_t v6, v7, v8, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v45, v49, v50, v51, v58, v59,
        v70, v71, v72, v73, v74, v75, v76, v77, v78, v80, v83, v84, v86, v91, v92, v96, v100, v101;
    uint8_t v10, v54;
    uint128_t v13, v60, v94;

    for (;;) {
        v1 = a1->f0x0_32;
        v2 = (void *)a1->f0x8_64;
        if (__builtin_expect(!!(v1 == 0), 0)) {
            v3 = 0;
            v4 = 0;
        } else {
            v5 = v1 - 1;
            v6 = *(uint64_u *)a3;
            v7 = ((v6 >> 33) ^ v6) * 0xff51afd7ed558ccd;
            v8 = ((v7 >> 33) ^ v7) * 0xc4ceb9fe1a85ec53;
            v9 = (v8 >> 33) ^ v8;
            v11 = (v9 >> 7) & v5;
            v10 = (uint8_t)v9 & 0x7f;
            for (;;) {
                v12 = ((char *)(v2)) + (uint64_t)v11 * 528;
                v13 = *(uint128_t *)v12;
                v14 = movemask8x16(v_eq8x16(v13, v_shuffle8x16((uint128_t)v10, (uint128_t)v10, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v14 != 0) {
                    v15 = ((char *)(v12)) + 16;
                    v16 = (uint16_t)v14;
                    do {
                        v17 = ctz32(v16);
                        if (*(uint64_u *)(((char *)(v15)) + (v17 << 5)) != v6) goto continue_14228ee0c;
                        v18 = v1 << 4;
                        v19 = v17 | (v11 << 4);
                        if (v19 == v18) {
                            v20 = v18;
                        } else {
                            v21 = v19;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v21 >> 4) * 528 + (v21 & 0xf)))) {
                                    v20 = v21;
                                    goto L_b88;
                                }
                                v22 = v21 + 1;
                                v21 = v22;
                            } while (v18 != v21);
                            v20 = v18;
                        }
                    L_b88:
                        a2->f0x8_32 = v18;
                        a2->f0xc_32 = v20;
                        a2->f0x10_8 = 0;
                        a2->f0x0_64 = (uint64_t)v2;
                        return;
                    continue_14228ee0c:
                        v23 = (v16 - 1) & v16;
                        v16 = v23;
                    } while (v16 != 0);
                }
                v24 = movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0));
                if (v24 != 0) break;
                v11 = (v11 + 1) & v5;
            }
            v25 = a1->f0x4_32;
            if (v25 != v1 * 1392 / 100) {
                v26 = ctz32(v24);
                *(uint8_t *)(((char *)(v12)) + v26) = v10;
                a1->f0x4_32 = a1->f0x4_32 + 1;
                v27 = (v11 << 4) | v26;
                v29 = a1->f0x0_32 << 4;
                v28 = (void *)a1->f0x8_64;
                if (v27 != v29) {
                    v30 = v27;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v28)) + (uint64_t)(v30 >> 4) * 528 + (v30 & 0xf)))) break;
                        v31 = v30 + 1;
                        if (v29 == v31) {
                            v30 = v29;
                            break;
                        }
                        v30 = v31;
                    }
                } else {
                    v30 = v27;
                }
                a2->f0x0_64 = (uint64_t)v28;
                a2->f0x8_32 = v29;
                a2->f0xc_32 = v30;
                a2->f0x10_8 = 1;
                break;
            }
            v3 = v25;
            v4 = v1;
        }
        v32 = v3 << 1;
        v33 = mulhi_u64((uint64_t)(v32 < 17 ? 16 : v32) * 100 + 86, 0x2f149902f149903) - 1;
        v34 = (v33 >> 1) | v33;
        v35 = (v34 >> 2) | v34;
        v36 = (v35 >> 4) | v35;
        v37 = (v36 >> 8) | v36;
        v38 = ((v37 >> 16) | v37) + 1;
        v39 = (v38 >> 4) * 528;
        v40 = sub_144d9c140(16, v39);
        a1->f0x8_64 = v40;
        a1->f0x0_32 = (uint32_t)(v38 >> 4);
        v41 = 0;
        do {
            *(uint64_u *)(v40 + v41) = 0x8080808080808080;
            *(uint64_u *)(((char *)((void *)(v40 + v41))) + 8) = 0x8080808080808080;
            v41 = v41 + 528;
        } while (v39 != v41);
        if (v4 != 0) {
            v42 = (uint64_t)v4 * 528 + (uint64_t)v2;
            v43 = v2;
            do {
                v44 = ((char *)(v43)) + 16;
                v45 = 0;
                do {
                    v46 = ((char *)(v43)) + v45;
                    if (sub_overflow_s8(0, *(uint8_t *)v46)) goto continue_b16;
                    v47 = ((char *)(v44)) + (v45 << 5);
                    v48 = ((char *)(v47)) + 8;
                    v49 = *(uint64_u *)v47;
                    v50 = ((v49 >> 33) ^ v49) * 0xff51afd7ed558ccd;
                    v51 = ((v50 >> 33) ^ v50) * 0xc4ceb9fe1a85ec53;
                    v52 = (v51 >> 33) ^ v51;
                    v53 = a1->f0x0_32;
                    v54 = (uint8_t)v52 & 0x7f;
                    v55 = ((char *)(v47)) + 16;
                    v56 = ((char *)(v47)) + 20;
                    v57 = (v53 - 1) & (v52 >> 7);
                    v58 = v53;
                    do {
                        v59 = a1->f0x8_64 + (uint64_t)v57 * 528;
                        v60 = *(uint128_t *)v59;
                        v61 = movemask8x16(v_select8x16(v60, v_neg8x16(v60), v60) & v_ne8x16(v60, 0));
                        if (v61 == 0) goto continue_b77;
                        v62 = ctz32(v61);
                        *(uint8_t *)(v59 + v62) = v54;
                        v63 = (void *)(v59 + (v62 << 5));
                        *(uint64_u *)(((char *)(v63)) + 16) = *(uint64_u *)v47;
                        sub_1451fb610(((char *)(v63)) + 24, v48);
                        v64 = ((char *)(v63)) + 32;
                        *(uint128_u *)v64 = 0;
                        v65 = *(uint32_u *)v56;
                        v66 = *(uint32_u *)v55;
                        if ((((v66 & 0xfffffff) == 0) & (v65 != 0)) != 1) {
                            *(uint32_u *)v64 = v66;
                            *(uint32_u *)(((char *)(v63)) + 36) = v65;
                            *(uint32_u *)v56 = 0;
                            v67 = ((char *)(v47)) + 24;
                            *(uint64_u *)(((char *)(v63)) + 40) = *(uint64_u *)v67;
                            *(uint64_u *)v67 = 0;
                            v68 = v55;
                        } else {
                            if (__builtin_expect(!!(v65 < 14), 0)) {
                                v69 = 1;
                            } else {
                                v70 = mulhi_u64((uint64_t)v65 * 100 + 86, 0x2f149902f149903) - 1;
                                v71 = (v70 >> 1) | v70;
                                v72 = (v71 >> 2) | v71;
                                v73 = (v72 >> 4) | v72;
                                v74 = (v73 >> 8) | v73;
                                v75 = (v74 >> 16) | v74;
                                v69 = (((v75 >> 32) | v75) + 1) >> 4;
                            }
                            v76 = v69;
                            v77 = (v76 << 4) + (v76 << 6);
                            v78 = sub_144d9c140(16, v77);
                            v79 = ((char *)(v63)) + 40;
                            *(uint64_u *)v79 = v78;
                            if (v78 == 0) {
                                __trap("bp");
                            }
                            *(uint32_u *)v64 = v69;
                            v80 = 0;
                            do {
                                *(uint64_u *)(v78 + v80) = 0x8080808080808080;
                                *(uint64_u *)(((char *)((void *)(v78 + v80))) + 8) = 0x8080808080808080;
                                v80 = v80 + 80;
                            } while (v77 != v80);
                            v81 = *(uint32_u *)v55;
                            if (v81 != 0) {
                                v82 = *(ptr_u *)(((char *)(v47)) + 24);
                                v83 = (uint64_t)v81 * 80 + (uint64_t)v82;
                                do {
                                    v84 = 0;
                                    do {
                                        v85 = ((char *)(v82)) + v84;
                                        if (sub_overflow_s8(0, *(uint8_t *)v85)) goto continue_b34;
                                        v86 = (uint64_t)v82 + (v84 << 2) + 16;
                                        v87 = *(uint32_u *)v86;
                                        v89 = *(uint32_u *)v64 - 1;
                                        v88 = *(ptr_u *)v79;
                                        v90 = (v87 >> 7) & v89;
                                        v91 = v90 * 80;
                                        v92 = v90;
                                        for (;;) {
                                            v93 = ((char *)(v88)) + v91;
                                            v94 = *(uint128_t *)v93;
                                            v95 = movemask8x16(v_select8x16(v94, v_neg8x16(v94), v94) & v_ne8x16(v94, 0));
                                            if (v95 != 0) break;
                                            v92 = ((uint32_t)v92 + 1) & v89;
                                            v91 = v92 * 80;
                                        }
                                        v96 = ctz32(v95);
                                        *(uint8_t *)(((char *)(v93)) + v96) = (uint8_t)v87 & 0x7f;
                                        *(uint32_u *)(((char *)(v93)) + (v96 << 2) + 16) = *(uint32_u *)v86;
                                        *(uint8_t *)v85 = 128;
                                    continue_b34:
                                        v84 = v84 + 1;
                                    } while (v84 != 16);
                                    v82 = ((char *)(v82)) + 80;
                                } while ((uint64_t)v82 != v83);
                            }
                            *(uint32_u *)(((char *)(v63)) + 36) = *(uint32_u *)v56;
                            v68 = v56;
                        }
                        *(uint32_u *)v68 = 0;
                        *(uint8_t *)v46 = 128;
                        v97 = ((char *)(v47)) + 24;
                        v98 = *(ptr_u *)v97;
                        v99 = *(uint32_u *)v55;
                        if (v99 != 0) {
                            v100 = ((uint64_t)v99 << 4) + ((uint64_t)v99 << 6);
                            v101 = 0;
                            do {
                                v102 = ((char *)(v98)) + v101;
                                if (!sub_overflow_s8(0, *(uint8_t *)v102)) {
                                    *(uint8_t *)v102 = 128;
                                }
                                v103 = ((char *)(v102)) + 1;
                                if (!sub_overflow_s8(0, *(uint8_t *)v103)) {
                                    *(uint8_t *)v103 = 128;
                                }
                                v104 = ((char *)(v102)) + 2;
                                if (!sub_overflow_s8(0, *(uint8_t *)v104)) {
                                    *(uint8_t *)v104 = 128;
                                }
                                v105 = ((char *)(v102)) + 3;
                                if (!sub_overflow_s8(0, *(uint8_t *)v105)) {
                                    *(uint8_t *)v105 = 128;
                                }
                                v106 = ((char *)(v102)) + 4;
                                if (!sub_overflow_s8(0, *(uint8_t *)v106)) {
                                    *(uint8_t *)v106 = 128;
                                }
                                v107 = ((char *)(v102)) + 5;
                                if (!sub_overflow_s8(0, *(uint8_t *)v107)) {
                                    *(uint8_t *)v107 = 128;
                                }
                                v108 = ((char *)(v102)) + 6;
                                if (!sub_overflow_s8(0, *(uint8_t *)v108)) {
                                    *(uint8_t *)v108 = 128;
                                }
                                v109 = ((char *)(v102)) + 7;
                                if (!sub_overflow_s8(0, *(uint8_t *)v109)) {
                                    *(uint8_t *)v109 = 128;
                                }
                                v110 = ((char *)(v102)) + 8;
                                if (!sub_overflow_s8(0, *(uint8_t *)v110)) {
                                    *(uint8_t *)v110 = 128;
                                }
                                v111 = ((char *)(v102)) + 9;
                                if (!sub_overflow_s8(0, *(uint8_t *)v111)) {
                                    *(uint8_t *)v111 = 128;
                                }
                                v112 = ((char *)(v102)) + 10;
                                if (!sub_overflow_s8(0, *(uint8_t *)v112)) {
                                    *(uint8_t *)v112 = 128;
                                }
                                v113 = ((char *)(v102)) + 11;
                                if (!sub_overflow_s8(0, *(uint8_t *)v113)) {
                                    *(uint8_t *)v113 = 128;
                                }
                                v114 = ((char *)(v102)) + 12;
                                if (!sub_overflow_s8(0, *(uint8_t *)v114)) {
                                    *(uint8_t *)v114 = 128;
                                }
                                v115 = ((char *)(v102)) + 13;
                                if (!sub_overflow_s8(0, *(uint8_t *)v115)) {
                                    *(uint8_t *)v115 = 128;
                                }
                                v116 = ((char *)(v102)) + 14;
                                if (!sub_overflow_s8(0, *(uint8_t *)v116)) {
                                    *(uint8_t *)v116 = 128;
                                }
                                v117 = ((char *)(v102)) + 15;
                                if (!sub_overflow_s8(0, *(uint8_t *)v117)) {
                                    *(uint8_t *)v117 = 128;
                                }
                                v101 = v101 + 80;
                            } while (v100 != v101);
                            v98 = *(ptr_u *)v97;
                        }
                        *(uint32_u *)v56 = 0;
                        if (v98 != NULL) {
                            sub_144d9c130(((uint64_t)(v98)));
                        }
                        *(uint32_u *)v55 = 0;
                        *(uint64_u *)v97 = 0;
                        sub_144fefc30(v48);
                        v58 = a1->f0x0_32;
                    continue_b77:
                        v57 = (v57 + 1) & (uint32_t)(v58 - 1);
                    } while ((uint16_t)v61 == 0);
                continue_b16:
                    v45 = v45 + 1;
                } while (v45 != 16);
                v43 = ((char *)(v43)) + 528;
            } while ((uint64_t)v43 != v42);
        }
        if (v2 != NULL) {
            sub_144d9c130(((uint64_t)(v2)));
        }
    }
    return;
}

void sub_14228f430(struct class_14619b820 *a1, uint64_t a2, uint32_t a3)
{
    uint32_t v1, v2, v5, v8, v9, v12, v14, v15, v16, v18, v20, v23, v25, v27, v30, v31, v34, v35, v36,
        v37, v39, v41, v45, v46, v49, v52, v53, v54, v55, v56, v57, v58, v64, v65, v66, v69, v74, v75,
        v77, v79, v80, v81, v83, v85, v88, v93, v94, v96, v97, v100, v102, v103, v104, v105, v106, v107,
        v113, v114, v115, v121, v127, v128, v132, v139, v140;
    uint64_t v3, v4, v17, v21, v22, v38, v42, v43, v59, v60, v61, v67, v68, v70, v71, v76, v82, v86, v91,
        v92, v108, v109, v110, v117, v118, v119, v120, v122, v123, v125, v129, v133, v134, v135, v137,
        v138;
    void *v6, *v10, *v13, *v19, *v26, *v32, *v40, *v44, *v47, *v48, *v50, *v62, *v72, *v78, *v84, *v90,
        *v98, *v101, *v111, *v116, *v124, *v130, *v131, *v136;
    uint128_t v7, v11, v28, v29, v33, v51, v63, v73, v95, v99, v112, v126;
    struct s_14228f430_32 *v24;
    struct class_14619b820 *v87;
    struct s_14228f430_33 *v89;
    uint8_t local_88[24];
    uint8_t local_70[17];

    *(uint64_u *)local_88 = a2;
    v1 = a1->f0x20_32;
    if (v1 == 0) {
        return;
    }
    v3 = ((a2 >> 33) ^ a2) * 0xff51afd7ed558ccd;
    v2 = v1 - 1;
    v4 = ((v3 >> 33) ^ v3) * 0xc4ceb9fe1a85ec53;
    v5 = (v4 >> 33) ^ v4;
    v6 = (void *)a1->f0x28_64;
    v7 = (uint8_t)v5 & 0x7f;
    v8 = v5 >> 7;
    for (;;) {
        v9 = v8 & v2;
        v10 = ((char *)(v6)) + (uint64_t)v9 * 528;
        v11 = *(uint128_t *)v10;
        v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v12 != 0) {
            v13 = ((char *)(v10)) + 16;
            v14 = (uint16_t)v12;
            do {
                v15 = ctz32(v14);
                if (*(uint64_u *)(((char *)(v13)) + (v15 << 5)) != a2) goto continue_14228f4e4;
                if ((v15 | (v9 << 4)) == -1) {
                    return;
                }
                *(ptr_u *)&local_88[8] = a1;
                sub_14228ed10(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 32)), ((struct s_1400155c0_1 *)(local_70)), local_88);
                v16 = *(uint32_u *)&local_70[12];
                if (*(uint8_t *)&local_70[16] == 0) {
                    v17 = v16 >> 4;
                    v18 = v16 & 0xf;
                    v19 = *(ptr_u *)local_70;
                } else {
                    v19 = *(ptr_u *)local_70;
                    v20 = v16 & 0xf;
                    v17 = v16 >> 4;
                    v21 = (v20 << 5) + (v17 * 528 + (uint64_t)v19);
                    *(uint64_u *)(v21 + 16) = a2;
                    *(uint32_u *)(v21 + 24) = 0xfffffff;
                    *(uint128_u *)(v21 + 32) = 0;
                    v18 = v20;
                }
                v22 = (v18 << 5) + (v17 * 528 + (uint64_t)v19);
                v23 = *(uint32_u *)(v22 + 32);
                if (v23 == 0) {
                    v24 = ((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 32));
                } else {
                    v25 = v23 - 1;
                    v26 = *(ptr_u *)(v22 + 40);
                    v27 = a3 >> 7;
                    v28 = (uint8_t)a3 & 0x7f;
                    v29 = v_shuffle8x16(v28, v28, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
                    v30 = v27;
                    for (;;) {
                        v31 = v30 & v25;
                        v32 = ((char *)(v26)) + (uint64_t)v31 * 80;
                        v33 = *(uint128_t *)v32;
                        v34 = movemask8x16(v_eq8x16(v33, v29));
                        if (__builtin_expect(!!(v34 != 0), 0)) {
                            v35 = (uint16_t)v34;
                            do {
                                v36 = ctz32(v35);
                                if (*(uint32_u *)(((char *)(v32)) + ((uint64_t)v36 << 2) + 16) != a3) goto continue_14228f5f3;
                                if ((v36 | (v31 << 4)) == -1) {
                                    v24 = ((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 32));
                                    goto break_b48;
                                }
                                sub_14228ed10(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 32)), ((struct s_1400155c0_1 *)(local_70)), local_88);
                                v37 = *(uint32_u *)&local_70[12];
                                if (*(uint8_t *)&local_70[16] == 0) {
                                    v38 = v37 >> 4;
                                    v39 = v37 & 0xf;
                                    v40 = *(ptr_u *)local_70;
                                } else {
                                    v40 = *(ptr_u *)local_70;
                                    v41 = v37 & 0xf;
                                    v38 = v37 >> 4;
                                    v42 = (v41 << 5) + (v38 * 528 + (uint64_t)v40);
                                    *(uint64_u *)(v42 + 16) = a2;
                                    *(uint32_u *)(v42 + 24) = 0xfffffff;
                                    *(uint128_u *)(v42 + 32) = 0;
                                    v39 = v41;
                                }
                                v43 = (v39 << 5) + (v38 * 528 + (uint64_t)v40);
                                v44 = (void *)(v43 + 32);
                                v45 = *(uint32_u *)v44;
                                if (v45 == 0) {
                                    v24 = ((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 32));
                                    goto break_b48;
                                }
                                v46 = v45 - 1;
                                v47 = (void *)(v43 + 40);
                                v48 = *(ptr_u *)v47;
                                for (;;) {
                                    v49 = v27 & v46;
                                    v50 = ((char *)(v48)) + (uint64_t)v49 * 80;
                                    v51 = *(uint128_t *)v50;
                                    v52 = movemask8x16(v_eq8x16(v51, v29));
                                    if (__builtin_expect(!!(v52 != 0), 0)) {
                                        v53 = (uint16_t)v52;
                                        do {
                                            v54 = ctz32(v53);
                                            if (*(uint32_u *)(((char *)(v50)) + ((uint64_t)v54 << 2) + 16) != a3) goto continue_14228f6dc;
                                            v55 = (v49 << 4) | v54;
                                            if (v55 == -1) {
                                                v24 = ((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 32));
                                                goto break_b48;
                                            }
                                            v56 = v55 >> 4;
                                            *(ptr_u *)&local_88[16] = ((char *)((void *)a1)) + 32;
                                            v57 = v56;
                                            v58 = v54 & 0xf;
                                            v59 = v45;
                                            v24 = ((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 32));
                                            for (;;) {
                                                v60 = v56;
                                                v61 = v60 * 80;
                                                v62 = ((char *)(v48)) + v61;
                                                v63 = *(uint128_t *)v62;
                                                v64 = movemask8x16(v_select8x16(v63, v_neg8x16(v63), v63) & v_ne8x16(v63, 0));
                                                v65 = v64 == 0 ? 16 : ctz32(v64);
                                                if (v56 != v57) {
                                                    if (v65 == 0) break;
                                                    v66 = v59 + 0x1ffffff;
                                                    v67 = 0;
                                                    for (;;) {
                                                        v68 = (uint64_t)v62 + (v67 << 2) + 16;
                                                        v69 = (*(uint32_u *)v68 >> 7) & v66;
                                                        if ((v57 < v69 ? (uint32_t)v59 : 0) + (v57 - v69) <= (v56 < v69 ? (uint32_t)v59 : 0) + (v56 - v69)) break;
                                                        v67 = v67 + 1;
                                                        if (v65 == v67) {
                                                            v70 = v65;
                                                            v24 = ((struct s_140003fc0_0 *)(*(ptr_u *)&local_88[16]));
                                                            goto L_b45;
                                                        }
                                                    }
                                                    v71 = v58;
                                                    v24 = ((struct s_140003fc0_0 *)(*(ptr_u *)&local_88[16]));
                                                    v72 = ((char *)(v48)) + (uint64_t)v57 * 80;
                                                    *(uint8_t *)(((char *)(v72)) + v71) = *(uint8_t *)(((char *)(v62)) + v67);
                                                    *(uint32_u *)(((char *)(v72)) + (v71 << 2) + 16) = *(uint32_u *)v68;
                                                    v48 = *(ptr_u *)v47;
                                                    v62 = ((char *)(v48)) + v61;
                                                    v73 = *(uint128_t *)v62;
                                                    v74 = movemask8x16(v_select8x16(v73, v_neg8x16(v73), v73) & v_ne8x16(v73, 0));
                                                    v70 = v74 == 0 ? 16 : ctz32(v74);
                                                } else {
                                                    v70 = v65;
                                                    v67 = v58;
                                                }
                                                v75 = v70 - 1;
                                                if (v75 != (uint32_t)v67) {
                                                    v76 = (uint32_t)v67;
                                                    *(uint8_t *)(((char *)(v62)) + v76) = *(uint8_t *)(((char *)(v62)) + v75);
                                                    *(uint32_u *)(((char *)(v62)) + (v76 << 2) + 16) = *(uint32_u *)(((char *)(v62)) + ((uint64_t)v75 << 2) + 16);
                                                    v48 = *(ptr_u *)v47;
                                                    v57 = v60;
                                                    v58 = v75;
                                                } else {
                                                    v57 = v60;
                                                    v58 = v67;
                                                }
                                            L_b45:
                                                if ((uint32_t)v70 != 16) break;
                                                v77 = *(uint32_u *)v44;
                                                v56 = (v56 + 1) & (v77 - 1);
                                                v59 = v77;
                                            }
                                            *(uint8_t *)(((char *)(v48)) + (uint64_t)v57 * 80 + v58) = 128;
                                            v78 = (void *)(v43 + 36);
                                            *(uint32_u *)v78 = *(uint32_u *)v78 - 1;
                                            goto break_b48;
                                        continue_14228f6dc:
                                            v79 = (v53 - 1) & v53;
                                            v53 = v79;
                                        } while (v53 != 0);
                                    }
                                    if (movemask8x16(v_select8x16(v51, v_neg8x16(v51), v51) & v_ne8x16(v51, 0)) != 0) {
                                        v24 = ((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 32));
                                        goto break_b48;
                                    }
                                    v27 = v49 + 1;
                                }
                            continue_14228f5f3:
                                v80 = (v35 - 1) & v35;
                                v35 = v80;
                            } while (v35 != 0);
                        }
                        if (movemask8x16(v_select8x16(v33, v_neg8x16(v33), v33) & v_ne8x16(v33, 0)) != 0) {
                            v24 = ((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 32));
                            break;
                        }
                        v30 = v31 + 1;
                    }
                }
            break_b48:
                sub_14228ed10(v24, ((struct s_1400155c0_1 *)(local_70)), local_88);
                v81 = *(uint32_u *)&local_70[12];
                if (*(uint8_t *)&local_70[16] == 0) {
                    v82 = v81 >> 4;
                    v83 = v81 & 0xf;
                    v84 = *(ptr_u *)local_70;
                } else {
                    v84 = *(ptr_u *)local_70;
                    v85 = v81 & 0xf;
                    v82 = v81 >> 4;
                    v86 = (v85 << 5) + (v82 * 528 + (uint64_t)v84);
                    *(uint64_u *)(v86 + 16) = *(uint64_u *)local_88;
                    *(uint32_u *)(v86 + 24) = 0xfffffff;
                    *(uint128_u *)(v86 + 32) = 0;
                    v83 = v85;
                }
                v87 = ((struct class_14619b820 *)(*(ptr_u *)&local_88[8]));
                if (__builtin_expect(!!(*(uint32_u *)(((char *)(v84)) + v82 * 528 + (v83 << 5) + 36) != 0), 0)) {
                    return;
                }
                v88 = v24->f0x0_32;
                v89 = ((struct s_14228f430_33 *)(*(ptr_u *)local_88));
                if (v88 == 0) {
                    if (v89->f0xb7_8 != 1) {
                        sub_145483220(((struct s_1407c0290_34 *)(v89)), 5, 0, 0); return;
                    }
                    return;
                }
                v90 = (void *)v87->f0x28_64;
                v91 = (((uint64_t)v89 >> 33) ^ (uint64_t)v89) * 0xff51afd7ed558ccd;
                v92 = ((v91 >> 33) ^ v91) * 0xc4ceb9fe1a85ec53;
                v94 = (v92 >> 33) ^ v92;
                v93 = v88 - 1;
                v95 = (uint8_t)v94 & 0x7f;
                v96 = v94 >> 7;
                for (;;) {
                    v97 = v96 & v93;
                    v98 = ((char *)(v90)) + (uint64_t)v97 * 528;
                    v99 = *(uint128_t *)v98;
                    v100 = movemask8x16(v_eq8x16(v99, v_shuffle8x16(v95, v95, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (__builtin_expect(!!(v100 != 0), 0)) {
                        v101 = ((char *)(v98)) + 16;
                        v102 = (uint16_t)v100;
                        do {
                            v103 = ctz32(v102);
                            if (*(uint64_u *)(((char *)(v101)) + (v103 << 5)) != (uint64_t)v89) goto continue_14228f988;
                            v104 = (v97 << 4) | v103;
                            if (v104 == -1) {
                                if (__builtin_expect(!!(v89->f0xb7_8 != 1), 1)) {
                                    sub_145483220(((struct s_1407c0290_34 *)(v89)), 5, 0, 0); return;
                                }
                                return;
                            }
                            v105 = v104 >> 4;
                            *(ptr_u *)&local_88[16] = v24;
                            v106 = v105;
                            v107 = v103 & 0xf;
                            v108 = v88;
                            for (;;) {
                                v109 = v105;
                                v110 = v109 * 528;
                                v111 = ((char *)(v90)) + v110;
                                v112 = *(uint128_t *)v111;
                                v113 = movemask8x16(v_select8x16(v112, v_neg8x16(v112), v112) & v_ne8x16(v112, 0));
                                v114 = v113 == 0 ? 16 : ctz32(v113);
                                if (__builtin_expect(!!(v105 != v106), 1)) {
                                    if (v114 == 0) break;
                                    v115 = v108 - 1;
                                    v116 = ((char *)(v111)) + 16;
                                    v117 = 0;
                                    for (;;) {
                                        v118 = *(uint64_u *)v116;
                                        v119 = ((v118 >> 33) ^ v118) * 0xff51afd7ed558ccd;
                                        v120 = ((v119 >> 33) ^ v119) * 0xc4ceb9fe1a85ec53;
                                        v121 = (((uint32_t)(v120 >> 33) ^ (uint32_t)v120) >> 7) & v115;
                                        if (v106 - v121 + (v106 < v121 ? (uint32_t)v108 : 0) <= (v105 < v121 ? (uint32_t)v108 : 0) + (v105 - v121)) break;
                                        v117 = v117 + 1;
                                        if (v114 == v117) {
                                            v122 = v114;
                                            goto L_b73;
                                        }
                                        v116 = ((char *)(v116)) + 32;
                                    }
                                    v123 = v107;
                                    v124 = ((char *)(v90)) + (uint64_t)v106 * 528;
                                    *(uint8_t *)(((char *)(v124)) + v123) = *(uint8_t *)(((char *)(v111)) + v117);
                                    v125 = (v123 << 5) + (uint64_t)v124;
                                    *(uint64_u *)(v125 + 16) = *(uint64_u *)v116;
                                    sub_144fefc00(((void *)(v125 + 24)), ((char *)(v116)) + 8);
                                    sub_141c9ae40(((struct s_14016dd30_0 *)(v125 + 32)), ((struct s_140003fc0_0 *)(((char *)(v116)) + 16)));
                                    v90 = *(ptr_u *)(*(uint64_u *)&local_88[8] + 40);
                                    v111 = ((char *)(v90)) + v110;
                                    v126 = *(uint128_t *)v111;
                                    v127 = movemask8x16(v_select8x16(v126, v_neg8x16(v126), v126) & v_ne8x16(v126, 0));
                                    v122 = v127 == 0 ? 16 : ctz32(v127);
                                } else {
                                    v122 = v114;
                                    v117 = v107;
                                }
                                v128 = v122 - 1;
                                if (v128 != (uint32_t)v117) {
                                    v129 = (uint32_t)v117;
                                    v130 = ((char *)(v111)) + ((uint64_t)v128 << 5);
                                    *(uint8_t *)(((char *)(v111)) + v129) = *(uint8_t *)(((char *)(v111)) + v128);
                                    v131 = ((char *)(v111)) + (v129 << 5);
                                    *(uint64_u *)(((char *)(v131)) + 16) = *(uint64_u *)(((char *)(v130)) + 16);
                                    sub_144fefc00(((char *)(v131)) + 24, ((char *)(v130)) + 24);
                                    sub_141c9ae40(((struct s_14016dd30_0 *)(((char *)(v131)) + 32)), ((struct s_140003fc0_0 *)(((char *)(v130)) + 32)));
                                    v90 = *(ptr_u *)(*(uint64_u *)&local_88[8] + 40);
                                    v106 = v109;
                                    v107 = v128;
                                } else {
                                    v106 = v109;
                                    v107 = v117;
                                }
                            L_b73:
                                if ((uint32_t)v122 != 16) break;
                                v132 = *(uint32_u *)*(uint64_u *)&local_88[16];
                                v105 = (v105 + 1) & (v132 - 1);
                                v108 = v132;
                            }
                            v133 = v107;
                            v134 = (uint64_t)v106 * 528 + (uint64_t)v90;
                            *(uint8_t *)(v133 + v134) = 128;
                            v135 = (v133 << 5) + v134;
                            sub_140c99be0(((struct s_14016dd30_0 *)(v135 + 32)));
                            v136 = (void *)(v135 + 40);
                            v137 = *(uint64_u *)v136;
                            if (v137 != 0) {
                                sub_144d9c130(v137);
                            }
                            *(uint64_u *)v136 = 0;
                            sub_144fefc30(((void *)(v135 + 24)));
                            v138 = *(uint64_u *)&local_88[8] + 36;
                            *(uint32_u *)v138 = *(uint32_u *)v138 - 1;
                            v89 = ((struct s_14228f430_33 *)(*(ptr_u *)local_88));
                            if (v89->f0xb7_8 != 1) {
                                sub_145483220(((struct s_1407c0290_34 *)(v89)), 5, 0, 0); return;
                            }
                            return;
                        continue_14228f988:
                            v139 = (v102 - 1) & v102;
                            v102 = v139;
                        } while (v102 != 0);
                    }
                    if (movemask8x16(v_select8x16(v99, v_neg8x16(v99), v99) & v_ne8x16(v99, 0)) != 0) break;
                    v96 = v97 + 1;
                }
                if (__builtin_expect(!!(v89->f0xb7_8 != 1), 0)) {
                    sub_145483220(((struct s_1407c0290_34 *)(v89)), 5, 0, 0); return;
                }
                return;
            continue_14228f4e4:
                v140 = (v14 - 1) & v14;
                v14 = v140;
            } while (v14 != 0);
        }
        if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) break;
        v8 = v9 + 1;
    }
    return;
}

void sub_14228fc10(struct s_14228fc10_0 *a1, void *a2, void *a3, void *a4)
{
    uint64_t v1, v2, v3, v6, v10, v13, v14, v15, v16, v19, v21, v22;
    void *v4, *v7, *v11, *v12, *v17, *v20;
    uint32_t v5, v8, v9, v18;
    uint64_t local_50;
    uint64_t local_48;

    v1 = (uint64_t)a4 - (uint64_t)a3;
    v2 = (int64_t)v1 >> 4;
    if ((uint32_t)(v1 >> 4) == 0) {
        return;
    }
    local_50 = (uint64_t)a3;
    v3 = a1->f0x4_32;
    v4 = (void *)a1->f0x8_64;
    v5 = v3 + v2;
    v6 = (v3 << 4) + (uint64_t)v4;
    if (v5 <= a1->f0x0_32) {
        v7 = v4;
        v8 = v3;
    } else {
        local_48 = (uint64_t)a2;
        v7 = (void *)sub_144d9c140(8, (uint64_t)v5 << 4);
        v9 = a1->f0x4_32;
        if (v9 != 0) {
            memcpy(v7, ((void *)(a1->f0x8_64)), (uint64_t)v9 << 4);
        }
        v10 = a1->f0x8_64;
        if (v10 != 0) {
            sub_144d9c130(v10);
        }
        a1->f0x8_64 = (uint64_t)v7;
        a1->f0x0_32 = v5;
        v3 = a1->f0x4_32;
        v8 = v3;
    }
    if (!(v6 == (uint64_t)a2)) {
        v15 = v3 << 4;
        v14 = (uint64_t)a2 - (uint64_t)v4;
        v16 = v14 & 0xffffffff0;
        v17 = ((char *)(v7)) + v15;
        v11 = ((char *)(v7)) + v16;
        v18 = v8 - (uint32_t)(v14 >> 4);
        v19 = (uint64_t)(uint32_t)(v1 >> 4) << 4;
        if (v18 >= (uint32_t)(v1 >> 4)) {
            v20 = ((char *)(v17)) - v19;
            memcpy(v17, v20, v19);
            v21 = (uint64_t)v20 - (uint64_t)v11;
            memmove(((char *)(v17)) - v21, v11, v21);
            v12 = a3;
            v13 = v1;
        } else {
            v22 = (uint64_t)v18 << 4;
            memcpy(((char *)(v17)) + v19 - v22, v11, v15 - v16);
            v12 = ((char *)(a3)) + v22;
            memcpy(v11, a3, v22);
            v11 = ((char *)(v11)) + v22;
            v13 = (uint64_t)a4 - (uint64_t)v12;
        }
    } else {
        v11 = ((char *)(v7)) + (v3 << 4);
        v12 = a3;
        v13 = v1;
    }
    memcpy(v11, v12, v13);
    a1->f0x4_32 = a1->f0x4_32 + (uint32_t)(v1 >> 4);
    return;
}

struct class_14619b7c0 *class_14619b7c0::deleting_dtor(uint32_t a2)
{
    uint64_t v1, v2, v3;

    this->vt = ((struct class_14619b7c0_vtbl *)((void *)&g_14619b7c0));
    sub_142294020(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 48)));
    v1 = this->f0x38_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x30_32 = 0;
    this->f0x38_64 = 0;
    sub_142294020(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 32)));
    v2 = this->f0x28_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    this->f0x20_32 = 0;
    this->f0x28_64 = 0;
    this->vt = ((struct class_14619b7c0_vtbl *)((void *)&g_14619b760));
    sub_140005570(((struct s_140005570_0 *)(((char *)((void *)this)) + 16)));
    v3 = this->f0x18_64;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    this->f0x18_64 = 0;
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 64);
    }
    return this;
}

void class_14619b7c0::vf1(struct s_14228fff0_1 *a2, uint64_t a3)
{
    void *v1, *v6, *v7;
    uint32_t v2;
    struct s_14228fe30_32 *v3;
    uint64_t v4, v5, v8;
    uint8_t local_38[16];

    *(uint128_t *)local_38 = 0;
    sub_142292080(((struct s_142290d70_0 *)(local_38)), a2);
    v1 = *(ptr_u *)&local_38[8];
    v2 = *(uint32_u *)&local_38[4];
    sub_142292600(this, v1, v2, a2, a3);
    if (v2 == 0) {
        if (v1 == NULL) {
            return;
        }
        sub_144d9c130(((uint64_t)(v1))); return;
    }
    v3 = ((struct s_1410c2ea0_0 *)(((char *)(v1)) + 40));
    v4 = (uint64_t)v2 * 56;
    do {
        sub_1410c2ea0(v3);
        v5 = v3->f0x8_64;
        if (v5 != 0) {
            sub_144d9c130(v5);
        }
        v6 = ((char *)((void *)v3)) - 24;
        v3->f0x0_32 = 0;
        v3->f0x8_64 = 0;
        sub_1410c2ea0(((struct s_1410c2ea0_0 *)(v6)));
        v7 = ((char *)((void *)v3)) - 16;
        v8 = *(uint64_u *)v7;
        if (v8 != 0) {
            sub_144d9c130(v8);
        }
        *(uint32_u *)v6 = 0;
        *(uint64_u *)v7 = 0;
        v3 = ((struct s_1410c2ea0_0 *)(((char *)((void *)v3)) + 56));
        v4 = v4 - 56;
    } while (v4 != 0);
    if (v1 == NULL) {
        return;
    }
    sub_144d9c130(((uint64_t)(v1))); return;
}

void class_14619b7c0::vf2(struct s_142290000_1 *a2)
{
    uint32_t v1;
    void *v2, *v6, *v7;
    struct s_14228ff00_32 *v3;
    uint64_t v4, v5, v8;
    uint8_t local_38[16];

    *(uint128_t *)local_38 = 0;
    sub_142290d70(((struct s_142290d70_0 *)(local_38)), a2);
    v1 = *(uint32_u *)&local_38[4];
    sub_142287d90(this->f0x10_32, ((void *)(this->f0x18_64)), a2, v1);
    v2 = *(ptr_u *)&local_38[8];
    sub_142292480(this, v2, v1, a2);
    if (v1 == 0) {
        if (v2 == NULL) {
            return;
        }
        sub_144d9c130(((uint64_t)(v2))); return;
    }
    v3 = ((struct s_1410c2ea0_0 *)(((char *)(v2)) + 40));
    v4 = (uint64_t)v1 * 56;
    do {
        sub_1410c2ea0(v3);
        v5 = v3->f0x8_64;
        if (v5 != 0) {
            sub_144d9c130(v5);
        }
        v6 = ((char *)((void *)v3)) - 24;
        v3->f0x0_32 = 0;
        v3->f0x8_64 = 0;
        sub_1410c2ea0(((struct s_1410c2ea0_0 *)(v6)));
        v7 = ((char *)((void *)v3)) - 16;
        v8 = *(uint64_u *)v7;
        if (v8 != 0) {
            sub_144d9c130(v8);
        }
        *(uint32_u *)v6 = 0;
        *(uint64_u *)v7 = 0;
        v3 = ((struct s_1410c2ea0_0 *)(((char *)((void *)v3)) + 56));
        v4 = v4 - 56;
    } while (v4 != 0);
    if (v2 == NULL) {
        return;
    }
    sub_144d9c130(((uint64_t)(v2))); return;
}

void class_14619b7c0::vf3(struct s_140032130_34 *a2, void *a3, uint64_t a4)
{
    sub_142290010(this, a2, a3, a4); return;
}

int8_t class_14619b7c0__vf9(uint64_t a1, struct s_14228fff0_1 *a2)
{
    return (a2->f0xb0_32 | a2->f0x80_32) != 0;
}

int8_t class_14619b7c0__vf10(uint64_t a1, struct s_142290000_1 *a2)
{
    return (a2->f0xc8_32 | a2->f0x98_32) != 0;
}

void sub_142290010(struct class_14619b7c0 *a1, struct s_142290010_1 *a2, void *a3, uint64_t a4)
{
    uint16_t v1;
    uint64_t v2, v11, v20, v27, v31, v32, v34, v35, v38, v39, v41, v64, v66, v67, v72, v75, v84, v85,
        v87, v88, v115, v117, v118, v123, v126, v142, v143, v146, v150, v151, v154, v157, v159, v162,
        v163, v166, v168, v171, v172;
    uint32_t v3, v5, v6, v7, v8, v9, v14, v15, v16, v21, v26, v28, v29, v30, v33, v36, v40, v44, v45,
        v47, v48, v51, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v65, v70, v79, v80, v82,
        v83, v86, v89, v92, v93, v95, v96, v98, v99, v102, v104, v105, v106, v107, v108, v109, v110, v111,
        v112, v113, v114, v116, v121, v129, v130, v131, v132, v133, v134, v135, v136, v138, v140, v148,
        v156, v165;
    void *v4, *v17, *v19, *v22, *v25, *v43, *v49, *v52, *v68, *v69, *v73, *v74, *v76, *v77, *v94, *v100,
        *v103, *v119, *v120, *v124, *v125, *v139, *v144, *v145, *v147, *v152, *v153, *v155, *v161, *v164,
        *v170;
    bool v10, v12, v37, v42, v81, v90, v127, v128;
    struct s_142290010_32 *v13, *v18, *v91, *v122;
    struct s_142290d70_1 *v23;
    struct class_14619b7c0 *v24;
    uint8_t v46, v97;
    uint128_t v50, v101;
    struct s_142290010_33 *v71;
    struct class_14619b7c0 *v78;
    struct class_14619b7c0 *v137;
    struct s_142290010_34 *v141;
    struct s_142290010_35 *v149;
    struct s_142290010_36 *v158, *v160;
    struct s_142290010_37 *v167, *v169;
    uint32_t local_14c;
    uint32_t local_148;
    uint32_t local_144;
    uint8_t local_140[8];
    uint32_t local_134;
    uint64_t local_130;
    uint8_t local_128[48];
    uint8_t local_f8[16];
    uint8_t local_e8[40];
    uint8_t local_c0[24];
    uint8_t local_a8[16];
    uint8_t local_90[24];
    uint8_t local_78[16];
    uint8_t local_68[16];

    *(ptr_u *)&local_c0[16] = a2;
    *(ptr_u *)&local_128[24] = a1;
    *(ptr_u *)&local_e8[24] = a3;
    *(uint128_t *)local_e8 = 0;
    *(uint128_t *)local_f8 = 0;
    v1 = a2->f0x8_16;
    v2 = (int32_t)a1->f0x8_32;
    v3 = *(uint32_u *)(((char *)(a3)) + 92);
    v4 = ((char *)(a3)) + (v2 << 2);
    v5 = *(uint32_u *)(((char *)(v4)) + 16);
    v6 = *(uint32_u *)(((char *)(a3)) + 108) / 1000;
    v7 = v1 < v6 ? (uint32_t)v1 : v6;
    v8 = *(uint32_u *)(((char *)(v4)) + 40) + v7;
    v9 = v1 < v8 ? (uint32_t)v1 : v8;
    v10 = v3 < v7;
    v11 = (v2 & 0xffffffffffffff00) | (uint8_t)v10;
    *(uint32_u *)&local_e8[36] = v9;
    v12 = v5 < v9;
    v13 = (struct s_142290010_32 *)(((uint64_t)v1 & 0xffffffffffffff00) | (uint8_t)v12);
    if (v12 || v10) {
        *(uint64_u *)&local_e8[16] = a4;
        local_144 = 0;
        *(uint32_u *)local_140 = 0;
        local_134 = 0;
        *(uint64_u *)&local_128[40] = v7;
        v14 = v3;
        v15 = v5;
        v16 = 0;
        v17 = NULL;
        v18 = NULL;
        v19 = NULL;
        v20 = 0;
        v21 = v7;
        do {
            if (((uint8_t)v11 & 1) != 0) {
                if (v14 < v15) {
                    v22 = *(ptr_u *)&local_c0[16];
                    local_14c = v15;
                    v23 = (struct s_142290d70_1 *)((uint64_t)v14 * 496 + *(uint64_u *)v22);
                    v24 = ((struct class_14619b7c0 *)(*(ptr_u *)&local_128[24]));
                    if (((uint8_t (*)(FD_ANYARGS))v24->vt->vf10)(v24, v23, *(uint64_u *)&local_e8[24])   != 0) {
                        *(uint128_t *)local_128 = 0;
                        sub_142290d70(((struct s_142290d70_0 *)(local_128)), v23);
                        v25 = *(ptr_u *)&local_128[8];
                        v26 = *(uint32_u *)&local_128[4];
                        if (v26 != 0) {
                            local_148 = v14;
                            *(uint64_u *)local_140 = v26;
                            local_130 = (uint64_t)v25;
                            v27 = (uint64_t)v26 * 56 + (uint64_t)v25;
                            do {
                                v28 = v16 << 4;
                                if (v28 == 0) {
                                    v29 = 0;
                                } else {
                                    v29 = 0;
                                    for (;;) {
                                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v17)) + (uint64_t)(v29 >> 4) * 912 + (v29 & 0xf)))) break;
                                        v30 = v29 + 1;
                                        if (v28 == v30) {
                                            v29 = v28;
                                            break;
                                        }
                                        v29 = v30;
                                    }
                                }
                                v31 = (uint64_t)(v16 & 0xfffffff) * 912;
                                v32 = (uint64_t)(v29 >> 4) * 912 + (v29 & 0xf) * 56;
                                if (v32 == v31) goto continue_b33;
                                v33 = *(uint32_u *)v25;
                                v34 = v31 + 16;
                                v35 = v32 + 16;
                                while (*(uint32_u *)(((char *)(v17)) + v35) != v33) {
                                    if (v29 == v28) {
                                        v36 = v28;
                                        goto continue_b24;
                                    }
                                    v36 = v29 + 1;
                                    for (;;) {
                                        v37 = v36 == v28;
                                        if (v36 >= v28) {
                                            if (v37) break;
                                        } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v17)) + (uint64_t)(v36 >> 4) * 912 + (v36 & 0xf)))) goto continue_b24;
                                        v36 = v36 + 1;
                                    }
                                    v36 = v28;
                                continue_b24:
                                    v35 = (uint64_t)(v36 >> 4) * 912 + (v36 & 0xf) * 56 + 16;
                                    if (v35 == v34) goto continue_b33;
                                    v29 = v36;
                                }
                                if (v35 == v34) goto continue_b33;
                                if (v29 == v28) {
                                    v38 = v28;
                                    sub_142291580(((struct s_140003fc0_0 *)(local_e8)), v38);
                                    v16 = *(uint32_u *)local_e8;
                                    v17 = *(ptr_u *)&local_e8[8];
                                } else {
                                    do {
                                        if (sub_overflow_s8(0, *(uint8_t *)(((char *)(v17)) + (uint64_t)(v29 >> 4) * 912 + (v29 & 0xf)))) goto continue_142290293;
                                        v39 = v29;
                                        sub_142291580(((struct s_140003fc0_0 *)(local_e8)), v39);
                                        v17 = *(ptr_u *)&local_e8[8];
                                        v16 = *(uint32_u *)local_e8;
                                        goto continue_b33;
                                    continue_142290293:
                                        v40 = v29 + 1;
                                        v29 = v40;
                                    } while (v28 != v29);
                                    v41 = v28;
                                    sub_142291580(((struct s_140003fc0_0 *)(local_e8)), v41);
                                    v16 = *(uint32_u *)local_e8;
                                    v17 = *(ptr_u *)&local_e8[8];
                                }
                            continue_b33:
                                v25 = ((char *)(v25)) + 56;
                            } while ((uint64_t)v25 != v27);
                            v42 = *(uint64_u *)local_140 == 0;
                            if (v42) {
                                v25 = (void *)local_130;
                                if (v42) {
                                    v14 = local_148;
                                    *(uint32_u *)local_140 = v16;
                                    v20 = v16;
                                    goto L_b112;
                                }
                            } else {
                                *(ptr_u *)&local_128[32] = v23;
                                v43 = (void *)local_130;
                                for (;;) {
                                    if (__builtin_expect(!!((uint32_t)(uint64_t)v18 != 0), 1)) {
                                        v44 = *(uint32_u *)v43;
                                        v19 = *(ptr_u *)&local_f8[8];
                                        v45 = (uint64_t)v18 - 1;
                                        v46 = (uint8_t)v44 & 0x7f;
                                        v47 = v44 >> 7;
                                        for (;;) {
                                            v48 = v47 & v45;
                                            v49 = ((char *)(v19)) + (uint64_t)v48 * 912;
                                            v50 = *(uint128_t *)v49;
                                            v51 = movemask8x16(v_eq8x16(v50, v_shuffle8x16((uint128_t)v46, (uint128_t)v46, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                            if (v51 != 0) {
                                                v52 = ((char *)(v49)) + 16;
                                                v53 = (uint16_t)v51;
                                                do {
                                                    if (*(uint32_u *)(((char *)(v52)) + (uint64_t)ctz32(v53) * 56) == v44) goto break_b50;
                                                    v54 = (v53 - 1) & v53;
                                                    v53 = v54;
                                                } while (v53 != 0);
                                            }
                                            v55 = movemask8x16(v_select8x16(v50, v_neg8x16(v50), v50) & v_ne8x16(v50, 0));
                                            if (v55 == 0) goto continue_142290357;
                                            v56 = *(uint32_u *)&local_f8[4];
                                            if (__builtin_expect(!!(v56 == (uint32_t)(uint64_t)v18 * 1392 / 100), 0)) {
                                                v57 = v56;
                                                goto L_b53;
                                            }
                                            v58 = ctz32(v55);
                                            *(uint8_t *)(((char *)(v49)) + v58) = v46;
                                            v59 = local_144;
                                            v60 = (v48 << 4) | v58;
                                            *(uint32_u *)&local_f8[4] = v56 + 1;
                                            v61 = v59 << 4;
                                            if (v60 == v61) {
                                                v62 = v60;
                                            } else {
                                                v62 = v60;
                                                for (;;) {
                                                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v19)) + (uint64_t)(v62 >> 4) * 912 + (v62 & 0xf)))) break;
                                                    v63 = v62 + 1;
                                                    if (v61 == v63) {
                                                        v62 = v61;
                                                        break;
                                                    }
                                                    v62 = v63;
                                                }
                                            }
                                            v64 = (uint64_t)(v62 & 0xf) * 56;
                                            v65 = *(uint32_u *)v43;
                                            v66 = (uint64_t)(v62 >> 4) * 912 + (uint64_t)v19;
                                            *(uint64_u *)local_140 = v64;
                                            v67 = v64 + v66;
                                            v68 = (void *)(v67 + 32);
                                            *(uint32_u *)(v67 + 16) = v65;
                                            *(uint32_u *)(v67 + 24) = *(uint32_u *)(((char *)(v43)) + 8);
                                            *(uint128_u *)v68 = 0;
                                            sub_1422817b0(((struct s_1410c2ea0_0 *)(v68)), ((struct s_1400095e0_32 *)(((char *)(v43)) + 16)));
                                            v69 = (void *)(*(uint64_u *)local_140 + v66 + 56);
                                            *(uint32_u *)(v67 + 48) = *(uint32_u *)(((char *)(v43)) + 32);
                                            *(uint128_u *)v69 = 0;
                                            sub_1422817b0(((struct s_1410c2ea0_0 *)(v69)), ((struct s_1400095e0_32 *)(((char *)(v43)) + 40)));
                                            v18 = (struct s_142290010_32 *)(uint64_t)local_144;
                                            break;
                                        continue_142290357:
                                            v47 = v48 + 1;
                                        }
                                    break_b50:
                                        v43 = ((char *)(v43)) + 56;
                                        if ((uint64_t)v43 != v27) continue;
                                        break;
                                    }
                                    v57 = 0;
                                L_b53:
                                    sub_142290ed0(((struct s_1400262f0_0 *)(local_f8)), v57 << 1);
                                    v70 = *(uint32_u *)local_f8;
                                    local_144 = v70;
                                    v18 = (struct s_142290010_32 *)(uint64_t)v70;
                                }
                                v23 = ((struct s_142290000_1 *)(*(ptr_u *)&local_128[32]));
                                v25 = (void *)local_130;
                                local_134 = (uint32_t)(uint64_t)v18;
                            }
                            v71 = ((struct s_1410c2ea0_0 *)(((char *)(v25)) + 40));
                            for (;;) {
                                sub_1410c2ea0(v71);
                                v72 = v71->f0x8_64;
                                if (v72 != 0) {
                                    sub_144d9c130(v72);
                                }
                                v73 = ((char *)((void *)v71)) - 24;
                                v71->f0x0_32 = 0;
                                v71->f0x8_64 = 0;
                                sub_1410c2ea0(((struct s_1410c2ea0_0 *)(v73)));
                                v74 = ((char *)((void *)v71)) - 16;
                                v75 = *(uint64_u *)v74;
                                if (v75 != 0) {
                                    sub_144d9c130(v75);
                                }
                                *(uint32_u *)v73 = 0;
                                *(uint64_u *)v74 = 0;
                                if (__builtin_expect(!!((uint64_t)v71 + 16 != v27), 1)) {
                                    v71 = ((struct s_1410c2ea0_0 *)(((char *)((void *)v71)) + 56));
                                } else {
                                    break;
                                }
                            }
                            v14 = local_148;
                            v25 = (void *)local_130;
                            *(uint32_u *)local_140 = v16;
                            v20 = v16;
                        }
                    L_b112:
                        if (v25 != NULL) {
                            sub_144d9c130(((uint64_t)(v25)));
                        }
                    }
                    ((struct class_14619b760 *)(*(uint64_u *)&local_128[24]))->sub_14227f0b0(((uint64_t)(v23)), (uint64_t)(&v13));
                    v14 = v14 + 1;
                    v21 = *(uint64_u *)&local_128[40];
                    v11 = __clobbered_rcx;
                    v15 = local_14c;
                    goto continue_b127;
                }
            }
            if (((uint8_t)(uint64_t)v13 & 1) == 0) goto continue_b127;
            v76 = *(ptr_u *)&local_c0[16];
            local_148 = v14;
            local_14c = v15;
            v77 = (void *)((uint64_t)v15 * 496 + *(uint64_u *)v76);
            v78 = ((struct class_14619b7c0 *)(*(ptr_u *)&local_128[24]));
            v13 = (struct s_142290010_32 *)v78->vt->vf9(v78, v77, *(uint64_u *)&local_e8[24]);
            if ((uint8_t)(uint64_t)v13 == 0) {
                v79 = local_14c;
                v14 = local_148;
                v21 = *(uint64_u *)&local_128[40];
                v11 = __clobbered_rcx;
            } else {
                *(uint128_t *)local_128 = 0;
                ((void (*)(FD_ANYARGS))sub_142292080)(local_128, v77,   &v13);
                v11 = *(uint64_u *)&local_128[8];
                v80 = *(uint32_u *)&local_128[4];
                v81 = v80 == 0;
                if (v81) {
                    v21 = *(uint64_u *)&local_128[40];
                    v79 = local_14c;
                } else {
                    *(uint64_u *)&local_128[32] = v11;
                    local_130 = (uint64_t)v80 * 56 + v11;
                    do {
                        v82 = local_134 << 4;
                        if (__builtin_expect(!!(v82 == 0), 0)) {
                            v13 = NULL;
                        } else {
                            v13 = NULL;
                            for (;;) {
                                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v19)) + (uint64_t)((uint32_t)(uint64_t)v13 >> 4) * 912 + ((uint32_t)(uint64_t)v13 & 0xf)))) break;
                                v83 = (uint32_t)(uint64_t)v13 + 1;
                                if (__builtin_expect(!!(v82 == v83), 1)) {
                                    v13 = (struct s_142290010_32 *)(uint64_t)v82;
                                    break;
                                }
                                v13 = (struct s_142290010_32 *)(uint64_t)v83;
                            }
                        }
                        v84 = (uint64_t)(local_134 & 0xfffffff) * 912;
                        v85 = (uint64_t)((uint32_t)(uint64_t)v13 >> 4) * 912 + ((uint32_t)(uint64_t)v13 & 0xf) * 56;
                        if (v85 == v84) goto continue_b82;
                        v86 = *(uint32_u *)v11;
                        v87 = v84 + 16;
                        v88 = v85 + 16;
                        while (*(uint32_u *)(((char *)(v19)) + v88) != v86) {
                            if ((uint32_t)(uint64_t)v13 == v82) {
                                v89 = v82;
                                goto continue_b73;
                            }
                            v89 = (uint32_t)(uint64_t)v13 + 1;
                            for (;;) {
                                v90 = v89 == v82;
                                if (v89 >= v82) {
                                    if (v90) break;
                                } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v19)) + (uint64_t)(v89 >> 4) * 912 + (v89 & 0xf)))) goto continue_b73;
                                v89 = v89 + 1;
                            }
                            v89 = v82;
                        continue_b73:
                            v88 = (uint64_t)(v89 >> 4) * 912 + (v89 & 0xf) * 56 + 16;
                            v13 = (struct s_142290010_32 *)(uint64_t)v89;
                            if (v88 == v87) goto continue_b82;
                        }
                        if (v88 == v87) goto continue_b82;
                        if ((uint32_t)(uint64_t)v13 == v82) {
                            v91 = (struct s_142290010_32 *)(uint64_t)v82;
                        } else {
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v19)) + (uint64_t)((uint32_t)(uint64_t)v13 >> 4) * 912 + ((uint32_t)(uint64_t)v13 & 0xf)))) {
                                    v91 = (struct s_142290010_32 *)(uint64_t)(uint32_t)(uint64_t)v13;
                                    goto L_b81;
                                }
                                v92 = (uint32_t)(uint64_t)v13 + 1;
                                v13 = (struct s_142290010_32 *)(uint64_t)v92;
                            } while (v82 != v92);
                            v91 = (struct s_142290010_32 *)(uint64_t)v82;
                        }
                    L_b81:
                        sub_142291580(((struct s_140003fc0_0 *)(local_f8)), ((uint32_t)(v91)));
                        v93 = *(uint32_u *)local_f8;
                        v19 = *(ptr_u *)&local_f8[8];
                        local_144 = v93;
                        local_134 = v93;
                        v13 = (struct s_142290010_32 *)(uint64_t)v93;
                        v18 = (struct s_142290010_32 *)(uint64_t)v93;
                    continue_b82:
                        v11 = v11 + 56;
                    } while (v11 != local_130);
                    if (v81) {
                        v11 = *(uint64_u *)&local_128[32];
                        if (v81) {
                            v21 = *(uint64_u *)&local_128[40];
                            v79 = local_14c;
                            goto L_b124;
                        }
                    } else {
                        v94 = *(ptr_u *)&local_128[32];
                        for (;;) {
                            if ((uint32_t)v20 != 0) {
                                v95 = *(uint32_u *)v94;
                                v17 = *(ptr_u *)&local_e8[8];
                                v96 = v20 - 1;
                                v97 = (uint8_t)v95 & 0x7f;
                                v98 = v95 >> 7;
                                for (;;) {
                                    v99 = v98 & v96;
                                    v100 = ((char *)(v17)) + (uint64_t)v99 * 912;
                                    v101 = *(uint128_t *)v100;
                                    v102 = movemask8x16(v_eq8x16(v101, v_shuffle8x16((uint128_t)v97, (uint128_t)v97, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                    if (v102 != 0) {
                                        v103 = ((char *)(v100)) + 16;
                                        v104 = (uint16_t)v102;
                                        do {
                                            if (*(uint32_u *)(((char *)(v103)) + (uint64_t)ctz32(v104) * 56) == v95) goto break_b99;
                                            v105 = (v104 - 1) & v104;
                                            v104 = v105;
                                        } while (v104 != 0);
                                    }
                                    v106 = movemask8x16(v_select8x16(v101, v_neg8x16(v101), v101) & v_ne8x16(v101, 0));
                                    if (v106 == 0) goto continue_14229069e;
                                    v107 = *(uint32_u *)&local_e8[4];
                                    if (__builtin_expect(!!(v107 == (uint32_t)v20 * 1392 / 100), 0)) {
                                        v108 = v107;
                                        goto L_b102;
                                    }
                                    v109 = ctz32(v106);
                                    *(uint8_t *)(((char *)(v100)) + v109) = v97;
                                    v110 = *(uint32_u *)local_140;
                                    v111 = (v99 << 4) | v109;
                                    *(uint32_u *)&local_e8[4] = v107 + 1;
                                    v112 = v110 << 4;
                                    if (v111 == v112) {
                                        v113 = v111;
                                    } else {
                                        v113 = v111;
                                        for (;;) {
                                            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v17)) + (uint64_t)(v113 >> 4) * 912 + (v113 & 0xf)))) break;
                                            v114 = v113 + 1;
                                            if (v112 == v114) {
                                                v113 = v112;
                                                break;
                                            }
                                            v113 = v114;
                                        }
                                    }
                                    v115 = (uint64_t)(v113 & 0xf) * 56;
                                    v116 = *(uint32_u *)v94;
                                    v117 = (uint64_t)(v113 >> 4) * 912 + (uint64_t)v17;
                                    *(uint64_u *)&local_90[16] = v115;
                                    v118 = v115 + v117;
                                    v119 = (void *)(v118 + 32);
                                    *(uint32_u *)(v118 + 16) = v116;
                                    *(uint32_u *)(v118 + 24) = *(uint32_u *)(((char *)(v94)) + 8);
                                    *(uint128_u *)v119 = 0;
                                    sub_1422817b0(((struct s_1410c2ea0_0 *)(v119)), ((struct s_1400095e0_32 *)(((char *)(v94)) + 16)));
                                    v120 = (void *)(*(uint64_u *)&local_90[16] + v117 + 56);
                                    *(uint32_u *)(v118 + 48) = *(uint32_u *)(((char *)(v94)) + 32);
                                    *(uint128_u *)v120 = 0;
                                    sub_1422817b0(((struct s_1410c2ea0_0 *)(v120)), ((struct s_1400095e0_32 *)(((char *)(v94)) + 40)));
                                    v20 = *(uint32_u *)local_140;
                                    break;
                                continue_14229069e:
                                    v98 = v99 + 1;
                                }
                            break_b99:
                                v94 = ((char *)(v94)) + 56;
                                if ((uint64_t)v94 != local_130) continue;
                                break;
                            }
                            v108 = 0;
                        L_b102:
                            sub_142290ed0(((struct s_1400262f0_0 *)(local_e8)), v108 << 1);
                            v121 = *(uint32_u *)local_e8;
                            *(uint32_u *)local_140 = v121;
                            v20 = v121;
                            v16 = v121;
                        }
                        v11 = *(uint64_u *)&local_128[32];
                    }
                    v122 = (struct s_142290010_32 *)(v11 + 40);
                    for (;;) {
                        sub_1410c2ea0(v122);
                        v123 = v122->f0x8_64;
                        if (v123 != 0) {
                            sub_144d9c130(v123);
                        }
                        v124 = ((char *)((void *)v122)) - 24;
                        v122->f0x0_32 = 0;
                        v122->f0x8_64 = 0;
                        sub_1410c2ea0(((struct s_1410c2ea0_0 *)(v124)));
                        v125 = ((char *)((void *)v122)) - 16;
                        v126 = *(uint64_u *)v125;
                        if (v126 != 0) {
                            sub_144d9c130(v126);
                        }
                        v13 = ((struct s_1410c2ea0_0 *)(((char *)((void *)v122)) + 56));
                        *(uint32_u *)v124 = 0;
                        *(uint64_u *)v125 = 0;
                        if ((uint64_t)v122 + 16 != local_130) {
                            v122 = v13;
                        } else {
                            break;
                        }
                    }
                    v11 = *(uint64_u *)&local_128[32];
                    v21 = *(uint64_u *)&local_128[40];
                    v79 = local_14c;
                }
            L_b124:
                v14 = local_148;
                if (__builtin_expect(!!(v11 != 0), 1)) {
                    ((void (*)(FD_ANYARGS))sub_144d9c130)(v11,   &v13);
                    v79 = local_14c;
                    v21 = *(uint64_u *)&local_128[40];
                    v11 = __clobbered_rcx;
                }
            }
            v15 = v79 + 1;
        continue_b127:
            v127 = v14 < v21;
            v11 = (v11 & 0xffffffffffffff00) | (uint8_t)v127;
            v128 = v15 < *(uint32_u *)&local_e8[36];
            v13 = (struct s_142290010_32 *)(((uint64_t)v13 & 0xffffffffffffff00) | (uint8_t)v128);
        } while (v128 || v127);
        v129 = local_144;
        *(ptr_u *)local_a8 = v19;
        *(ptr_u *)local_90 = v19;
        v130 = v129 << 4;
        *(uint32_u *)&local_a8[8] = v130;
        *(uint32_u *)&local_a8[12] = v130;
        *(uint32_u *)&local_90[8] = v130;
        if (v130 == 0) {
            v131 = 0;
        } else {
            v131 = 0;
            for (;;) {
                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v19)) + (uint64_t)(v131 >> 4) * 912 + (v131 & 0xf)))) break;
                v132 = v131 + 1;
                if (__builtin_expect(!!(v130 == v132), 1)) {
                    v131 = v130;
                    break;
                }
                v131 = v132;
            }
        }
        a4 = *(uint64_u *)&local_e8[16];
    } else {
        *(uint64_u *)local_90 = 0;
        *(uint32_u *)&local_90[8] = 0;
        *(uint128_t *)local_a8 = 0;
        v131 = 0;
        v16 = 0;
        v17 = NULL;
    }
    *(uint32_u *)&local_90[12] = v131;
    sub_1422921e0(((struct s_140003fc0_0 *)(local_128)), ((struct s_140003fc0_36 *)(local_90)), ((struct s_140057810_32 *)(local_a8)));
    v133 = v16 << 4;
    *(ptr_u *)local_78 = v17;
    *(ptr_u *)local_68 = v17;
    *(uint32_u *)&local_78[8] = v133;
    *(uint32_u *)&local_78[12] = v133;
    *(uint32_u *)&local_68[8] = v133;
    if (v133 == 0) {
        v134 = 0;
    } else {
        v134 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v17)) + (uint64_t)(v134 >> 4) * 912 + (v134 & 0xf)))) break;
            v135 = v134 + 1;
            if (v133 == v135) {
                v134 = v133;
                break;
            }
            v134 = v135;
        }
    }
    *(uint32_u *)&local_68[12] = v134;
    sub_1422921e0(((struct s_140003fc0_0 *)(local_c0)), ((struct s_140003fc0_36 *)(local_68)), ((struct s_140057810_32 *)(local_78)));
    v136 = *(uint32_u *)&local_128[4];
    if (v136 == 0) {
        sub_14227fc60(((struct class_14619b6d0 *)(*(uint64_u *)&local_128[24])), a4);
    } else {
        v137 = ((struct class_14619b7c0 *)(*(ptr_u *)&local_128[24]));
        sub_142287d90(v137->f0x10_32, ((void *)(v137->f0x18_64)), ((void *)(a4)), v136);
        sub_142292480(v137, ((void *)(*(uint64_u *)&local_128[8])), *(uint32_u *)&local_128[4], ((void *)(a4)));
    }
    v138 = *(uint32_u *)&local_c0[4];
    if (v138 == 0) {
        sub_14227fd00(((struct class_14619b6d0 *)(*(uint64_u *)&local_128[24])), a4);
    } else {
        sub_142292600(((struct class_14619b7c0 *)(*(uint64_u *)&local_128[24])), ((void *)(*(uint64_u *)&local_c0[8])), v138, ((void *)(a4)), *(uint64_u *)&local_e8[24]);
    }
    v139 = *(ptr_u *)&local_c0[8];
    v140 = *(uint32_u *)&local_c0[4];
    if (v140 != 0) {
        v141 = ((struct s_1410c2ea0_0 *)(((char *)(v139)) + 40));
        v142 = (uint64_t)v140 * 56;
        do {
            sub_1410c2ea0(v141);
            v143 = v141->f0x8_64;
            if (v143 != 0) {
                sub_144d9c130(v143);
            }
            v144 = ((char *)((void *)v141)) - 24;
            v141->f0x0_32 = 0;
            v141->f0x8_64 = 0;
            sub_1410c2ea0(((struct s_1410c2ea0_0 *)(v144)));
            v145 = ((char *)((void *)v141)) - 16;
            v146 = *(uint64_u *)v145;
            if (v146 != 0) {
                sub_144d9c130(v146);
            }
            *(uint32_u *)v144 = 0;
            *(uint64_u *)v145 = 0;
            v141 = ((struct s_1410c2ea0_0 *)(((char *)((void *)v141)) + 56));
            v142 = v142 - 56;
        } while (v142 != 0);
        v139 = *(ptr_u *)&local_c0[8];
    }
    *(uint32_u *)&local_c0[4] = 0;
    if (v139 != NULL) {
        sub_144d9c130(((uint64_t)(v139)));
    }
    v147 = *(ptr_u *)&local_128[8];
    v148 = *(uint32_u *)&local_128[4];
    if (v148 != 0) {
        v149 = ((struct s_1410c2ea0_0 *)(((char *)(v147)) + 40));
        v150 = (uint64_t)v148 * 56;
        do {
            sub_1410c2ea0(v149);
            v151 = v149->f0x8_64;
            if (v151 != 0) {
                sub_144d9c130(v151);
            }
            v152 = ((char *)((void *)v149)) - 24;
            v149->f0x0_32 = 0;
            v149->f0x8_64 = 0;
            sub_1410c2ea0(((struct s_1410c2ea0_0 *)(v152)));
            v153 = ((char *)((void *)v149)) - 16;
            v154 = *(uint64_u *)v153;
            if (v154 != 0) {
                sub_144d9c130(v154);
            }
            *(uint32_u *)v152 = 0;
            *(uint64_u *)v153 = 0;
            v149 = ((struct s_1410c2ea0_0 *)(((char *)((void *)v149)) + 56));
            v150 = v150 - 56;
        } while (v150 != 0);
        v147 = *(ptr_u *)&local_128[8];
    }
    *(uint32_u *)&local_128[4] = 0;
    if (v147 != NULL) {
        sub_144d9c130(((uint64_t)(v147)));
    }
    v155 = *(ptr_u *)&local_f8[8];
    v156 = *(uint32_u *)local_f8;
    if (v156 != 0) {
        v157 = (uint64_t)v156 * 912 + (uint64_t)v155;
        v158 = ((struct s_142290010_36 *)(((char *)(v155)) + 32));
        do {
            v159 = 0;
            v160 = v158;
            do {
                v161 = ((char *)(v155)) + v159;
                if (sub_overflow_s8(0, *(uint8_t *)v161)) goto continue_b178;
                *(uint8_t *)v161 = 128;
                sub_1410c2ea0(((struct s_1410c2ea0_0 *)(((char *)((void *)v160)) + 24)));
                v162 = v160->f0x20_64;
                if (v162 != 0) {
                    sub_144d9c130(v162);
                }
                v160->f0x18_32 = 0;
                v160->f0x20_64 = 0;
                sub_1410c2ea0(((struct s_1410c2ea0_0 *)(v160)));
                v163 = v160->f0x8_64;
                if (v163 != 0) {
                    sub_144d9c130(v163);
                }
                v160->f0x0_32 = 0;
                v160->f0x8_64 = 0;
            continue_b178:
                v159 = v159 + 1;
                v160 = ((struct s_142290010_36 *)(((char *)((void *)v160)) + 56));
            } while (v159 != 16);
            v155 = ((char *)(v155)) + 912;
            v158 = ((struct s_142290010_36 *)(((char *)((void *)v158)) + 912));
        } while ((uint64_t)v155 != v157);
        v155 = *(ptr_u *)&local_f8[8];
    }
    if (v155 != NULL) {
        sub_144d9c130(((uint64_t)(v155)));
    }
    v164 = *(ptr_u *)&local_e8[8];
    v165 = *(uint32_u *)local_e8;
    if (v165 != 0) {
        v166 = (uint64_t)v165 * 912 + (uint64_t)v164;
        v167 = ((struct s_142290010_36 *)(((char *)(v164)) + 32));
        do {
            v168 = 0;
            v169 = v167;
            do {
                v170 = ((char *)(v164)) + v168;
                if (sub_overflow_s8(0, *(uint8_t *)v170)) goto continue_b192;
                *(uint8_t *)v170 = 128;
                sub_1410c2ea0(((struct s_1410c2ea0_0 *)(((char *)((void *)v169)) + 24)));
                v171 = v169->f0x20_64;
                if (v171 != 0) {
                    sub_144d9c130(v171);
                }
                v169->f0x18_32 = 0;
                v169->f0x20_64 = 0;
                sub_1410c2ea0(((struct s_1410c2ea0_0 *)(v169)));
                v172 = v169->f0x8_64;
                if (v172 != 0) {
                    sub_144d9c130(v172);
                }
                v169->f0x0_32 = 0;
                v169->f0x8_64 = 0;
            continue_b192:
                v168 = v168 + 1;
                v169 = ((struct s_142290010_36 *)(((char *)((void *)v169)) + 56));
            } while (v168 != 16);
            v164 = ((char *)(v164)) + 912;
            v167 = ((struct s_142290010_36 *)(((char *)((void *)v167)) + 912));
        } while ((uint64_t)v164 != v166);
        v164 = *(ptr_u *)&local_e8[8];
    }
    if (v164 != NULL) {
        sub_144d9c130(((uint64_t)(v164)));
    }
    return;
}

void sub_142290d70(struct s_142290d70_0 *a1, struct s_142290d70_1 *a2)
{
    uint32_t v1, v4;
    void *v2, *v3, *v6, *v7, *v8, *v9;
    uint64_t v5, v10, v11;
    uint32_t local_70;
    uint32_t local_68;
    uint8_t local_64[44];

    v1 = a2->f0x98_32;
    v2 = ((char *)((void *)a2)) + 160;
    local_70 = v1;
    *(v256_u *)local_64 = v256(0, 0, 0, 0);
    *(v256_u *)&local_64[12] = v256(0, 0, 0, 0);
    local_68 = v1;
    sub_1410c2ea0(((struct s_1410c2ea0_0 *)(&local_64[4])));
    sub_1422817b0(((struct s_1410c2ea0_0 *)(&local_64[4])), ((struct s_1400095e0_32 *)(v2)));
    v3 = ((char *)((void *)a2)) + 208;
    *(uint32_u *)&local_64[20] = a2->f0xc8_32;
    sub_1410c2ea0(((struct s_1410c2ea0_0 *)(&local_64[28])));
    sub_1422817b0(((struct s_1410c2ea0_0 *)(&local_64[28])), ((struct s_1400095e0_32 *)(v3)));
    v4 = a1->f0x4_32;
    if (v4 != a1->f0x0_32) {
        v5 = v4;
    } else {
        sub_142293ae0(a1, (v4 > 1 ? v4 >> 1 : 1) + v4);
        v5 = a1->f0x4_32;
    }
    v6 = (void *)a1->f0x8_64;
    a1->f0x4_32 = v5 + 1;
    if (v6 != NULL) {
        v7 = ((char *)(v6)) + (uint64_t)(uint32_t)v5 * 56;
        v8 = ((char *)(v7)) + 16;
        *(uint32_u *)v7 = local_70;
        *(uint32_u *)(((char *)(v7)) + 8) = local_68;
        *(uint128_u *)v8 = 0;
        sub_1422817b0(((struct s_1410c2ea0_0 *)(v8)), ((struct s_1400095e0_32 *)(&local_64[4])));
        v9 = ((char *)(v7)) + 40;
        *(uint32_u *)(((char *)(v7)) + 32) = *(uint32_u *)&local_64[20];
        *(uint128_u *)v9 = 0;
        sub_1422817b0(((struct s_1410c2ea0_0 *)(v9)), ((struct s_1400095e0_32 *)(&local_64[28])));
    }
    sub_1410c2ea0(((struct s_1410c2ea0_0 *)(&local_64[28])));
    v10 = *(uint64_u *)&local_64[36];
    if (v10 != 0) {
        sub_144d9c130(v10);
    }
    *(uint32_u *)&local_64[28] = 0;
    *(uint64_u *)&local_64[36] = 0;
    sub_1410c2ea0(((struct s_1410c2ea0_0 *)(&local_64[4])));
    v11 = *(uint64_u *)&local_64[12];
    if (v11 == 0) {
        return;
    }
    sub_144d9c130(v11); return;
}

void sub_142290ed0(struct s_142290ed0_0 *a1, uint32_t a2)
{
    void *v1, *v13, *v14, *v16, *v17, *v31, *v32, *v35, *v46, *v49, *v51, *v53, *v54, *v59, *v61, *v65,
        *v66, *v67, *v68, *v71, *v82, *v85, *v87, *v89, *v90, *v95, *v97, *v101, *v102, *v103, *v104,
        *v106;
    uint32_t v2, v20, v21, v25, v29, v33, v34, v37, v48, v55, v56, v57, v58, v63, v69, v70, v73, v84,
        v91, v92, v93, v94, v99;
    uint64_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v15, v26, v27, v30, v38, v39, v40, v41, v42, v43,
        v44, v45, v47, v50, v52, v60, v64, v74, v75, v76, v77, v78, v79, v80, v81, v83, v86, v88, v96,
        v100, v105, v107;
    struct s_142290ed0_32 *v18, *v19, *v36;
    uint8_t v22;
    struct s_142290ed0_33 *v23, *v24, *v72;
    uint128_t v28, v62, v98;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x0_32;
    v3 = mulhi_u64((uint64_t)(a2 > 16 ? a2 : 16) * 100 + 86, 0x2f149902f149903) - 1;
    v4 = (v3 >> 1) | v3;
    v5 = (v4 >> 2) | v4;
    v6 = (v5 >> 4) | v5;
    v7 = (v6 >> 8) | v6;
    v8 = ((v7 >> 16) | v7) + 1;
    v9 = (v8 >> 4) * 912;
    v10 = sub_144d9c140(16, v9);
    a1->f0x8_64 = v10;
    a1->f0x0_32 = (uint32_t)(v8 >> 4);
    v11 = 0;
    do {
        *(uint64_u *)(v10 + v11) = 0x8080808080808080;
        *(uint64_u *)(((char *)((void *)(v10 + v11))) + 8) = 0x8080808080808080;
        v11 = v11 + 912;
    } while (v9 != v11);
    if (v2 == 0) {
        if (v1 == NULL) {
            return;
        }
        sub_144d9c130(((uint64_t)(v1))); return;
    }
    v12 = (uint64_t)v2 * 912 + (uint64_t)v1;
    v13 = v1;
    do {
        v14 = ((char *)(v13)) + 16;
        v15 = 0;
        do {
            v16 = ((char *)(v13)) + v15;
            if (sub_overflow_s8(0, *(uint8_t *)v16)) goto continue_b6;
            v17 = ((char *)(v14)) + v15 * 56;
            v18 = ((struct s_1410c2ea0_0 *)(((char *)(v17)) + 16));
            v19 = ((struct s_1410c2ea0_0 *)(((char *)(v17)) + 20));
            v20 = *(uint32_u *)v17;
            v21 = a1->f0x0_32;
            v22 = (uint8_t)v20 & 0x7f;
            v23 = ((struct s_1410c2ea0_0 *)(((char *)(v17)) + 40));
            v24 = ((struct s_1410c2ea0_0 *)(((char *)(v17)) + 44));
            v25 = (v21 - 1) & (v20 >> 7);
            v26 = v21;
            do {
                v27 = a1->f0x8_64 + (uint64_t)v25 * 912;
                v28 = *(uint128_t *)v27;
                v29 = movemask8x16(v_select8x16(v28, v_neg8x16(v28), v28) & v_ne8x16(v28, 0));
                if (v29 == 0) goto continue_b51;
                v30 = ctz32(v29);
                *(uint8_t *)(v27 + v30) = v22;
                v31 = (void *)(v27 + v30 * 56);
                *(uint32_u *)(((char *)(v31)) + 16) = *(uint32_u *)v17;
                *(uint32_u *)(((char *)(v31)) + 24) = *(uint32_u *)(((char *)(v17)) + 8);
                v32 = ((char *)(v31)) + 32;
                *(uint128_u *)v32 = 0;
                v33 = v19->f0x0_32;
                v34 = v18->f0x0_32;
                if ((((v34 & 0xfffffff) == 0) & (v33 != 0)) != 1) {
                    *(uint32_u *)v32 = v34;
                    *(uint32_u *)(((char *)(v31)) + 36) = v33;
                    v19->f0x0_32 = 0;
                    v35 = ((char *)(v17)) + 24;
                    *(uint64_u *)(((char *)(v31)) + 40) = *(uint64_u *)v35;
                    *(uint64_u *)v35 = 0;
                    v36 = v18;
                } else {
                    if (v33 < 14) {
                        v37 = 1;
                    } else {
                        v38 = mulhi_u64((uint64_t)v33 * 100 + 86, 0x2f149902f149903) - 1;
                        v39 = (v38 >> 1) | v38;
                        v40 = (v39 >> 2) | v39;
                        v41 = (v40 >> 4) | v40;
                        v42 = (v41 >> 8) | v41;
                        v43 = (v42 >> 16) | v42;
                        v37 = (((v43 >> 32) | v43) + 1) >> 4;
                    }
                    v44 = (uint64_t)v37 * 400;
                    v45 = sub_144d9c140(16, v44);
                    v46 = ((char *)(v31)) + 40;
                    *(uint64_u *)v46 = v45;
                    if (__builtin_expect(!!(v45 == 0), 0)) {
                        __trap("bp");
                    }
                    *(uint32_u *)v32 = v37;
                    v47 = 0;
                    do {
                        *(uint64_u *)(v45 + v47) = 0x8080808080808080;
                        *(uint64_u *)(((char *)((void *)(v45 + v47))) + 8) = 0x8080808080808080;
                        v47 = v47 + 400;
                    } while (v44 != v47);
                    v48 = v18->f0x0_32;
                    if (v48 != 0) {
                        v49 = *(ptr_u *)(((char *)(v17)) + 24);
                        v50 = (uint64_t)v48 * 400 + (uint64_t)v49;
                        do {
                            v51 = ((char *)(v49)) + 16;
                            v52 = 0;
                            do {
                                v53 = ((char *)(v49)) + v52;
                                if (sub_overflow_s8(0, *(uint8_t *)v53)) goto continue_b24;
                                v54 = ((char *)(v51)) + v52 * 24;
                                v55 = *(uint32_u *)v32 - 1;
                                v59 = *(ptr_u *)v46;
                                v56 = (uint32_t)*(uint8_t *)v54 * 0x85ebca6b;
                                v57 = ((v56 >> 13) ^ v56) * 0xc2b2ae35;
                                v58 = (v57 >> 16) ^ v57;
                                v60 = (v58 >> 7) & v55;
                                for (;;) {
                                    v61 = ((char *)(v59)) + v60 * 400;
                                    v62 = *(uint128_t *)v61;
                                    v63 = movemask8x16(v_select8x16(v62, v_neg8x16(v62), v62) & v_ne8x16(v62, 0));
                                    if (v63 != 0) break;
                                    v60 = ((uint32_t)v60 + 1) & v55;
                                }
                                v64 = ctz32(v63);
                                *(uint8_t *)(((char *)(v61)) + v64) = (uint8_t)v58 & 0x7f;
                                v65 = ((char *)(v61)) + v64 * 24;
                                *(uint8_t *)(((char *)(v65)) + 16) = *(uint8_t *)v54;
                                v66 = ((char *)(v54)) + 8;
                                *(uint64_u *)(((char *)(v65)) + 24) = *(uint64_u *)v66;
                                v67 = ((char *)(v54)) + 16;
                                *(uint32_u *)(((char *)(v65)) + 32) = *(uint32_u *)v67;
                                *(uint64_u *)v66 = 0;
                                *(uint32_u *)v67 = 0;
                                *(uint8_t *)v53 = 128;
                            continue_b24:
                                v52 = v52 + 1;
                            } while (v52 != 16);
                            v49 = ((char *)(v49)) + 400;
                        } while ((uint64_t)v49 != v50);
                    }
                    *(uint32_u *)(((char *)(v31)) + 36) = v19->f0x0_32;
                    v36 = v19;
                }
                v36->f0x0_32 = 0;
                *(uint32_u *)(((char *)(v31)) + 48) = *(uint32_u *)(((char *)(v17)) + 32);
                v68 = ((char *)(v31)) + 56;
                *(uint128_u *)v68 = 0;
                v69 = v24->f0x0_32;
                v70 = v23->f0x0_32;
                if (__builtin_expect(!!(((v69 != 0) & ((v70 & 0xfffffff) == 0)) == 0), 0)) {
                    *(uint32_u *)v68 = v70;
                    *(uint32_u *)(((char *)(v31)) + 60) = v69;
                    v24->f0x0_32 = 0;
                    v71 = ((char *)(v17)) + 48;
                    *(uint64_u *)(((char *)(v31)) + 64) = *(uint64_u *)v71;
                    *(uint64_u *)v71 = 0;
                    v72 = v23;
                } else {
                    if (v69 < 14) {
                        v73 = 1;
                    } else {
                        v74 = mulhi_u64((uint64_t)v69 * 100 + 86, 0x2f149902f149903) - 1;
                        v75 = (v74 >> 1) | v74;
                        v76 = (v75 >> 2) | v75;
                        v77 = (v76 >> 4) | v76;
                        v78 = (v77 >> 8) | v77;
                        v79 = (v78 >> 16) | v78;
                        v73 = (((v79 >> 32) | v79) + 1) >> 4;
                    }
                    v80 = (uint64_t)v73 * 400;
                    v81 = sub_144d9c140(16, v80);
                    v82 = ((char *)(v31)) + 64;
                    *(uint64_u *)v82 = v81;
                    if (v81 == 0) {
                        __trap("bp");
                    }
                    *(uint32_u *)v68 = v73;
                    v83 = 0;
                    do {
                        *(uint64_u *)(v81 + v83) = 0x8080808080808080;
                        *(uint64_u *)(((char *)((void *)(v81 + v83))) + 8) = 0x8080808080808080;
                        v83 = v83 + 400;
                    } while (v80 != v83);
                    v84 = v23->f0x0_32;
                    if (v84 != 0) {
                        v85 = *(ptr_u *)(((char *)(v17)) + 48);
                        v86 = (uint64_t)v84 * 400 + (uint64_t)v85;
                        do {
                            v87 = ((char *)(v85)) + 16;
                            v88 = 0;
                            do {
                                v89 = ((char *)(v85)) + v88;
                                if (sub_overflow_s8(0, *(uint8_t *)v89)) goto continue_b42;
                                v90 = ((char *)(v87)) + v88 * 24;
                                v91 = *(uint32_u *)v68 - 1;
                                v95 = *(ptr_u *)v82;
                                v92 = (uint32_t)*(uint8_t *)v90 * 0x85ebca6b;
                                v93 = ((v92 >> 13) ^ v92) * 0xc2b2ae35;
                                v94 = (v93 >> 16) ^ v93;
                                v96 = (v94 >> 7) & v91;
                                for (;;) {
                                    v97 = ((char *)(v95)) + v96 * 400;
                                    v98 = *(uint128_t *)v97;
                                    v99 = movemask8x16(v_select8x16(v98, v_neg8x16(v98), v98) & v_ne8x16(v98, 0));
                                    if (v99 != 0) break;
                                    v96 = ((uint32_t)v96 + 1) & v91;
                                }
                                v100 = ctz32(v99);
                                *(uint8_t *)(((char *)(v97)) + v100) = (uint8_t)v94 & 0x7f;
                                v101 = ((char *)(v97)) + v100 * 24;
                                *(uint8_t *)(((char *)(v101)) + 16) = *(uint8_t *)v90;
                                v102 = ((char *)(v90)) + 8;
                                *(uint64_u *)(((char *)(v101)) + 24) = *(uint64_u *)v102;
                                v103 = ((char *)(v90)) + 16;
                                *(uint32_u *)(((char *)(v101)) + 32) = *(uint32_u *)v103;
                                *(uint64_u *)v102 = 0;
                                *(uint32_u *)v103 = 0;
                                *(uint8_t *)v89 = 128;
                            continue_b42:
                                v88 = v88 + 1;
                            } while (v88 != 16);
                            v85 = ((char *)(v85)) + 400;
                        } while ((uint64_t)v85 != v86);
                    }
                    *(uint32_u *)(((char *)(v31)) + 60) = v24->f0x0_32;
                    v72 = v24;
                }
                v72->f0x0_32 = 0;
                *(uint8_t *)v16 = 128;
                sub_1410c2ea0(v23);
                v104 = ((char *)(v17)) + 48;
                v105 = *(uint64_u *)v104;
                if (v105 != 0) {
                    sub_144d9c130(v105);
                }
                v23->f0x0_32 = 0;
                *(uint64_u *)v104 = 0;
                sub_1410c2ea0(v18);
                v106 = ((char *)(v17)) + 24;
                v107 = *(uint64_u *)v106;
                if (v107 != 0) {
                    sub_144d9c130(v107);
                }
                v18->f0x0_32 = 0;
                *(uint64_u *)v106 = 0;
                v26 = a1->f0x0_32;
            continue_b51:
                v25 = (v25 + 1) & (uint32_t)(v26 - 1);
            } while ((uint16_t)v29 == 0);
        continue_b6:
            v15 = v15 + 1;
        } while (v15 != 16);
        v13 = ((char *)(v13)) + 912;
    } while ((uint64_t)v13 != v12);
    if (v1 == NULL) {
        return;
    }
    sub_144d9c130(((uint64_t)(v1))); return;
}

struct s_142291580_0 *sub_142291580(struct s_142291580_0 *a1, uint32_t a2)
{
    uint32_t v1, v2, v8, v9, v10, v11, v14, v23, v24, v26, v36, v44, v45, v46, v47, v51, v59, v60, v62,
        v72, v79, v80, v81, v82, v87, v93, v94, v102, v104, v106, v116, v124, v125, v126, v127, v131,
        v140, v142, v144, v154, v161, v162, v163, v164, v169;
    uint64_t v3, v5, v13, v15, v16, v18, v22, v27, v28, v29, v30, v31, v32, v33, v34, v35, v38, v40, v48,
        v52, v58, v63, v64, v65, v66, v67, v68, v69, v70, v71, v74, v76, v84, v88, v95, v100, v107, v108,
        v109, v110, v111, v112, v113, v114, v115, v118, v120, v128, v132, v138, v145, v146, v147, v148,
        v149, v150, v151, v152, v153, v156, v158, v166, v170, v174, v175, v176, v179, v182;
    void *v4, *v6, *v17, *v19, *v20, *v21, *v25, *v37, *v39, *v41, *v42, *v43, *v49, *v53, *v54, *v55,
        *v56, *v57, *v61, *v73, *v75, *v77, *v78, *v83, *v85, *v89, *v90, *v91, *v96, *v97, *v98, *v99,
        *v101, *v103, *v105, *v117, *v119, *v121, *v122, *v123, *v129, *v133, *v134, *v135, *v136, *v137,
        *v139, *v141, *v143, *v155, *v157, *v159, *v160, *v165, *v167, *v171, *v172, *v173, *v177, *v178,
        *v180, *v181;
    uint128_t v7, v50, v86, v92, v130, v168;
    struct s_142291580_32 *v12;
    uint32_t local_74;
    uint8_t local_70[8];

    v1 = a2 >> 4;
    *(uint32_u *)local_70 = a2 & 0xf;
    v2 = v1;
    for (;;) {
        v3 = v1;
        v4 = (void *)a1->f0x8_64;
        local_74 = v1;
        v5 = v3 * 912;
        v6 = ((char *)(v4)) + v5;
        v7 = *(uint128_t *)v6;
        v8 = movemask8x16(v_select8x16(v7, v_neg8x16(v7), v7) & v_ne8x16(v7, 0));
        v9 = v8 == 0 ? 16 : ctz32(v8);
        if (__builtin_expect(!!(v1 != v2), 1)) {
            if (v9 == 0) break;
            v10 = a1->f0x0_32;
            v11 = v10 + 0x1ffffff;
            v12 = ((struct s_142291580_32 *)(((char *)(v6)) + 16));
            v13 = 0;
            for (;;) {
                v14 = (v12->f0x0_32 >> 7) & v11;
                if (v2 - v14 + (v2 < v14 ? v10 : 0) <= (v1 < v14 ? v10 : 0) + (v1 - v14)) break;
                v13 = v13 + 1;
                if (__builtin_expect(!!(v9 == v13), 0)) {
                    v15 = v9;
                    goto L_b94;
                }
                v12 = ((struct s_142291580_32 *)(((char *)((void *)v12)) + 56));
            }
            v16 = *(uint32_u *)local_70;
            v17 = ((char *)(v4)) + (uint64_t)v2 * 912;
            *(uint8_t *)(((char *)(v17)) + v16) = *(uint8_t *)(((char *)(v6)) + v13);
            v18 = v16 * 56 + (uint64_t)v17;
            v19 = (void *)(v18 + 16);
            *(uint32_u *)v19 = v12->f0x0_32;
            *(uint32_u *)(v18 + 24) = v12->f0x8_32;
            if (v12 != v19) {
                v20 = (void *)(v18 + 32);
                sub_1410c2ea0(((struct s_1410c2ea0_0 *)(v20)));
                v21 = (void *)(v18 + 40);
                v22 = *(uint64_u *)v21;
                if (v22 != 0) {
                    sub_144d9c130(v22);
                }
                *(uint32_u *)v20 = 0;
                v23 = v12->f0x14_32;
                v24 = v12->f0x10_32;
                if ((((v24 & 0xfffffff) == 0) & (v23 != 0)) != 1) {
                    *(uint32_u *)v20 = v24;
                    *(uint32_u *)(v18 + 36) = v23;
                    v12->f0x14_32 = 0;
                    *(uint64_u *)v21 = 0;
                    *(uint64_u *)v21 = v12->f0x18_64;
                    v12->f0x18_64 = 0;
                    v25 = ((char *)((void *)v12)) + 16;
                } else {
                    if (v23 < 14) {
                        v26 = 1;
                    } else {
                        v27 = mulhi_u64((uint64_t)v23 * 100 + 86, 0x2f149902f149903) - 1;
                        v28 = (v27 >> 1) | v27;
                        v29 = (v28 >> 2) | v28;
                        v30 = (v29 >> 4) | v29;
                        v31 = (v30 >> 8) | v30;
                        v32 = (v31 >> 16) | v31;
                        v26 = (((v32 >> 32) | v32) + 1) >> 4;
                    }
                    *(uint32_u *)v20 = 0;
                    *(uint64_u *)v21 = 0;
                    v33 = (uint64_t)v26 * 400;
                    v34 = sub_144d9c140(16, v33);
                    *(uint64_u *)v21 = v34;
                    if (__builtin_expect(!!(v34 == 0), 0)) {
                        __trap("bp");
                    }
                    *(uint32_u *)v20 = v26;
                    *(ptr_u *)local_70 = ((char *)((void *)v12)) + 20;
                    v35 = 0;
                    do {
                        *(uint64_u *)(v34 + v35) = 0x8080808080808080;
                        *(uint64_u *)(((char *)((void *)(v34 + v35))) + 8) = 0x8080808080808080;
                        v35 = v35 + 400;
                    } while (v33 != v35);
                    v36 = v12->f0x10_32;
                    if (v36 != 0) {
                        v37 = (void *)v12->f0x18_64;
                        v38 = (uint64_t)v36 * 400 + (uint64_t)v37;
                        do {
                            v39 = ((char *)(v37)) + 16;
                            v40 = 0;
                            do {
                                v41 = ((char *)(v37)) + v40;
                                if (sub_overflow_s8(0, *(uint8_t *)v41)) goto continue_b25;
                                v42 = *(ptr_u *)v21;
                                v43 = ((char *)(v39)) + v40 * 24;
                                v44 = (uint32_t)*(uint8_t *)v43 * 0x85ebca6b;
                                v45 = ((v44 >> 13) ^ v44) * 0xc2b2ae35;
                                v46 = (v45 >> 16) ^ v45;
                                v47 = *(uint32_u *)v20 - 1;
                                v48 = (v46 >> 7) & v47;
                                for (;;) {
                                    v49 = ((char *)(v42)) + v48 * 400;
                                    v50 = *(uint128_t *)v49;
                                    v51 = movemask8x16(v_select8x16(v50, v_neg8x16(v50), v50) & v_ne8x16(v50, 0));
                                    if (v51 != 0) break;
                                    v48 = ((uint32_t)v48 + 1) & v47;
                                }
                                v52 = ctz32(v51);
                                *(uint8_t *)(((char *)(v49)) + v52) = (uint8_t)v46 & 0x7f;
                                v53 = ((char *)(v49)) + v52 * 24;
                                *(uint8_t *)(((char *)(v53)) + 16) = *(uint8_t *)v43;
                                v54 = ((char *)(v43)) + 8;
                                *(uint64_u *)(((char *)(v53)) + 24) = *(uint64_u *)v54;
                                v55 = ((char *)(v43)) + 16;
                                *(uint32_u *)(((char *)(v53)) + 32) = *(uint32_u *)v55;
                                *(uint64_u *)v54 = 0;
                                *(uint32_u *)v55 = 0;
                                *(uint8_t *)v41 = 128;
                            continue_b25:
                                v40 = v40 + 1;
                            } while (v40 != 16);
                            v37 = ((char *)(v37)) + 400;
                        } while ((uint64_t)v37 != v38);
                    }
                    v25 = *(ptr_u *)local_70;
                    *(uint32_u *)(v18 + 36) = *(uint32_u *)v25;
                }
                *(uint32_u *)v25 = 0;
                v56 = (void *)(v18 + 56);
                *(uint32_u *)(v18 + 48) = v12->f0x20_32;
                sub_1410c2ea0(((struct s_1410c2ea0_0 *)(v56)));
                v57 = (void *)(v18 + 64);
                v58 = *(uint64_u *)v57;
                if (v58 != 0) {
                    sub_144d9c130(v58);
                }
                *(uint32_u *)v56 = 0;
                v59 = v12->f0x2c_32;
                v60 = v12->f0x28_32;
                if (((v59 != 0) & ((v60 & 0xfffffff) == 0)) == 0) {
                    *(uint32_u *)v56 = v60;
                    *(uint32_u *)(v18 + 60) = v59;
                    v12->f0x2c_32 = 0;
                    *(uint64_u *)v57 = v12->f0x30_64;
                    *(uint64_u *)v57 = 0;
                    v12->f0x30_64 = 0;
                    v61 = ((char *)((void *)v12)) + 40;
                } else {
                    if (v59 < 14) {
                        v62 = 1;
                    } else {
                        v63 = mulhi_u64((uint64_t)v59 * 100 + 86, 0x2f149902f149903) - 1;
                        v64 = (v63 >> 1) | v63;
                        v65 = (v64 >> 2) | v64;
                        v66 = (v65 >> 4) | v65;
                        v67 = (v66 >> 8) | v66;
                        v68 = (v67 >> 16) | v67;
                        v62 = (((v68 >> 32) | v68) + 1) >> 4;
                    }
                    *(uint32_u *)v56 = 0;
                    *(uint64_u *)v57 = 0;
                    v69 = (uint64_t)v62 * 400;
                    v70 = sub_144d9c140(16, v69);
                    *(uint64_u *)v57 = v70;
                    if (v70 == 0) {
                        __trap("bp");
                    }
                    *(uint32_u *)v56 = v62;
                    v71 = 0;
                    do {
                        *(uint64_u *)(v70 + v71) = 0x8080808080808080;
                        *(uint64_u *)(((char *)((void *)(v70 + v71))) + 8) = 0x8080808080808080;
                        v71 = v71 + 400;
                    } while (v69 != v71);
                    v72 = v12->f0x28_32;
                    if (v72 != 0) {
                        v73 = (void *)v12->f0x30_64;
                        v74 = (uint64_t)v72 * 400 + (uint64_t)v73;
                        do {
                            v75 = ((char *)(v73)) + 16;
                            v76 = 0;
                            do {
                                v77 = ((char *)(v73)) + v76;
                                if (sub_overflow_s8(0, *(uint8_t *)v77)) goto continue_142291a9a;
                                v78 = ((char *)(v75)) + v76 * 24;
                                v79 = *(uint32_u *)v56 - 1;
                                v80 = (uint32_t)*(uint8_t *)v78 * 0x85ebca6b;
                                v83 = *(ptr_u *)v57;
                                v81 = ((v80 >> 13) ^ v80) * 0xc2b2ae35;
                                v82 = (v81 >> 16) ^ v81;
                                v84 = (v82 >> 7) & v79;
                                for (;;) {
                                    v85 = ((char *)(v83)) + v84 * 400;
                                    v86 = *(uint128_t *)v85;
                                    v87 = movemask8x16(v_select8x16(v86, v_neg8x16(v86), v86) & v_ne8x16(v86, 0));
                                    if (v87 != 0) break;
                                    v84 = ((uint32_t)v84 + 1) & v79;
                                }
                                v88 = ctz32(v87);
                                *(uint8_t *)(((char *)(v85)) + v88) = (uint8_t)v82 & 0x7f;
                                v89 = ((char *)(v85)) + v88 * 24;
                                *(uint8_t *)(((char *)(v89)) + 16) = *(uint8_t *)v78;
                                v90 = ((char *)(v78)) + 8;
                                *(uint64_u *)(((char *)(v89)) + 24) = *(uint64_u *)v90;
                                v91 = ((char *)(v78)) + 16;
                                *(uint32_u *)(((char *)(v89)) + 32) = *(uint32_u *)v91;
                                *(uint64_u *)v90 = 0;
                                *(uint32_u *)v91 = 0;
                                *(uint8_t *)v77 = 128;
                            continue_142291a9a:
                                v76 = v76 + 1;
                            } while (v76 != 16);
                            v73 = ((char *)(v73)) + 400;
                        } while ((uint64_t)v73 != v74);
                    }
                    *(uint32_u *)(v18 + 60) = v12->f0x2c_32;
                    v61 = ((char *)((void *)v12)) + 44;
                }
                *(uint32_u *)v61 = 0;
            }
            v6 = (void *)(a1->f0x8_64 + v5);
            v92 = *(uint128_t *)v6;
            v93 = movemask8x16(v_select8x16(v92, v_neg8x16(v92), v92) & v_ne8x16(v92, 0));
            v15 = v93 == 0 ? 16 : ctz32(v93);
        } else {
            v15 = v9;
            v13 = *(uint32_u *)local_70;
        }
        v94 = v15 - 1;
        if (v94 != (uint32_t)v13) {
            v95 = (uint32_t)v13;
            *(uint32_u *)local_70 = v94;
            *(uint8_t *)(((char *)(v6)) + v95) = *(uint8_t *)(((char *)(v6)) + v94);
            v96 = ((char *)(v6)) + v95 * 56;
            v97 = ((char *)(v96)) + 32;
            v98 = ((char *)(v6)) + (uint64_t)v94 * 56;
            *(uint32_u *)(((char *)(v96)) + 16) = *(uint32_u *)(((char *)(v98)) + 16);
            *(uint32_u *)(((char *)(v96)) + 24) = *(uint32_u *)(((char *)(v98)) + 24);
            sub_1410c2ea0(((struct s_1410c2ea0_0 *)(v97)));
            v99 = ((char *)(v96)) + 40;
            v100 = *(uint64_u *)v99;
            if (v100 != 0) {
                sub_144d9c130(v100);
            }
            *(uint32_u *)v97 = 0;
            v101 = ((char *)(v98)) + 36;
            v102 = *(uint32_u *)v101;
            v103 = ((char *)(v98)) + 32;
            v104 = *(uint32_u *)v103;
            if ((((v104 & 0xfffffff) == 0) & (v102 != 0)) != 1) {
                *(uint32_u *)v97 = v104;
                *(uint32_u *)(((char *)(v96)) + 36) = v102;
                *(uint32_u *)v101 = 0;
                *(uint64_u *)v99 = 0;
                v105 = ((char *)(v98)) + 40;
                *(uint64_u *)v99 = *(uint64_u *)v105;
                *(uint64_u *)v105 = 0;
                v101 = v103;
            } else {
                if (v102 < 14) {
                    v106 = 1;
                } else {
                    v107 = mulhi_u64((uint64_t)v102 * 100 + 86, 0x2f149902f149903) - 1;
                    v108 = (v107 >> 1) | v107;
                    v109 = (v108 >> 2) | v108;
                    v110 = (v109 >> 4) | v109;
                    v111 = (v110 >> 8) | v110;
                    v112 = (v111 >> 16) | v111;
                    v106 = (((v112 >> 32) | v112) + 1) >> 4;
                }
                *(uint32_u *)v97 = 0;
                *(uint64_u *)v99 = 0;
                v113 = (uint64_t)v106 * 400;
                v114 = sub_144d9c140(16, v113);
                *(uint64_u *)v99 = v114;
                if (v114 == 0) {
                    __trap("bp");
                }
                *(uint32_u *)v97 = v106;
                v115 = 0;
                do {
                    *(uint64_u *)(v114 + v115) = 0x8080808080808080;
                    *(uint64_u *)(((char *)((void *)(v114 + v115))) + 8) = 0x8080808080808080;
                    v115 = v115 + 400;
                } while (v113 != v115);
                v116 = *(uint32_u *)v103;
                if (v116 != 0) {
                    v117 = *(ptr_u *)(((char *)(v98)) + 40);
                    v118 = (uint64_t)v116 * 400 + (uint64_t)v117;
                    do {
                        v119 = ((char *)(v117)) + 16;
                        v120 = 0;
                        do {
                            v121 = ((char *)(v117)) + v120;
                            if (sub_overflow_s8(0, *(uint8_t *)v121)) goto continue_b69;
                            v122 = *(ptr_u *)v99;
                            v123 = ((char *)(v119)) + v120 * 24;
                            v124 = *(uint32_u *)v97 - 1;
                            v125 = (uint32_t)*(uint8_t *)v123 * 0x85ebca6b;
                            v126 = ((v125 >> 13) ^ v125) * 0xc2b2ae35;
                            v127 = (v126 >> 16) ^ v126;
                            v128 = (v127 >> 7) & v124;
                            for (;;) {
                                v129 = ((char *)(v122)) + v128 * 400;
                                v130 = *(uint128_t *)v129;
                                v131 = movemask8x16(v_select8x16(v130, v_neg8x16(v130), v130) & v_ne8x16(v130, 0));
                                if (v131 != 0) break;
                                v128 = ((uint32_t)v128 + 1) & v124;
                            }
                            v132 = ctz32(v131);
                            *(uint8_t *)(((char *)(v129)) + v132) = (uint8_t)v127 & 0x7f;
                            v133 = ((char *)(v129)) + v132 * 24;
                            *(uint8_t *)(((char *)(v133)) + 16) = *(uint8_t *)v123;
                            v134 = ((char *)(v123)) + 8;
                            *(uint64_u *)(((char *)(v133)) + 24) = *(uint64_u *)v134;
                            v135 = ((char *)(v123)) + 16;
                            *(uint32_u *)(((char *)(v133)) + 32) = *(uint32_u *)v135;
                            *(uint64_u *)v134 = 0;
                            *(uint32_u *)v135 = 0;
                            *(uint8_t *)v121 = 128;
                        continue_b69:
                            v120 = v120 + 1;
                        } while (v120 != 16);
                        v117 = ((char *)(v117)) + 400;
                    } while ((uint64_t)v117 != v118);
                }
                *(uint32_u *)(((char *)(v96)) + 36) = *(uint32_u *)v101;
            }
            *(uint32_u *)v101 = 0;
            v136 = ((char *)(v96)) + 56;
            *(uint32_u *)(((char *)(v96)) + 48) = *(uint32_u *)(((char *)(v98)) + 48);
            sub_1410c2ea0(((struct s_1410c2ea0_0 *)(v136)));
            v137 = ((char *)(v96)) + 64;
            v138 = *(uint64_u *)v137;
            if (v138 != 0) {
                sub_144d9c130(v138);
            }
            *(uint32_u *)v136 = 0;
            v139 = ((char *)(v98)) + 60;
            v140 = *(uint32_u *)v139;
            v141 = ((char *)(v98)) + 56;
            v142 = *(uint32_u *)v141;
            if (((v140 != 0) & ((v142 & 0xfffffff) == 0)) == 0) {
                *(uint32_u *)v136 = v142;
                *(uint32_u *)(((char *)(v96)) + 60) = v140;
                *(uint32_u *)v139 = 0;
                *(uint64_u *)v137 = 0;
                v143 = ((char *)(v98)) + 64;
                *(uint64_u *)v143 = 0;
                *(uint64_u *)v137 = *(uint64_u *)v143;
                v139 = v141;
            } else {
                if (v140 < 14) {
                    v144 = 1;
                } else {
                    v145 = mulhi_u64((uint64_t)v140 * 100 + 86, 0x2f149902f149903) - 1;
                    v146 = (v145 >> 1) | v145;
                    v147 = (v146 >> 2) | v146;
                    v148 = (v147 >> 4) | v147;
                    v149 = (v148 >> 8) | v148;
                    v150 = (v149 >> 16) | v149;
                    v144 = (((v150 >> 32) | v150) + 1) >> 4;
                }
                *(uint32_u *)v136 = 0;
                *(uint64_u *)v137 = 0;
                v151 = (uint64_t)v144 * 400;
                v152 = sub_144d9c140(16, v151);
                *(uint64_u *)v137 = v152;
                if (v152 == 0) {
                    __trap("bp");
                }
                *(uint32_u *)v136 = v144;
                v153 = 0;
                do {
                    *(uint64_u *)(v152 + v153) = 0x8080808080808080;
                    *(uint64_u *)(((char *)((void *)(v152 + v153))) + 8) = 0x8080808080808080;
                    v153 = v153 + 400;
                } while (v151 != v153);
                v154 = *(uint32_u *)v141;
                if (v154 != 0) {
                    v155 = *(ptr_u *)(((char *)(v98)) + 64);
                    v156 = (uint64_t)v154 * 400 + (uint64_t)v155;
                    do {
                        v157 = ((char *)(v155)) + 16;
                        v158 = 0;
                        do {
                            v159 = ((char *)(v155)) + v158;
                            if (sub_overflow_s8(0, *(uint8_t *)v159)) goto continue_b89;
                            v160 = ((char *)(v157)) + v158 * 24;
                            v161 = *(uint32_u *)v136 - 1;
                            v162 = (uint32_t)*(uint8_t *)v160 * 0x85ebca6b;
                            v165 = *(ptr_u *)v137;
                            v163 = ((v162 >> 13) ^ v162) * 0xc2b2ae35;
                            v164 = (v163 >> 16) ^ v163;
                            v166 = (v164 >> 7) & v161;
                            for (;;) {
                                v167 = ((char *)(v165)) + v166 * 400;
                                v168 = *(uint128_t *)v167;
                                v169 = movemask8x16(v_select8x16(v168, v_neg8x16(v168), v168) & v_ne8x16(v168, 0));
                                if (v169 != 0) break;
                                v166 = ((uint32_t)v166 + 1) & v161;
                            }
                            v170 = ctz32(v169);
                            *(uint8_t *)(((char *)(v167)) + v170) = (uint8_t)v164 & 0x7f;
                            v171 = ((char *)(v167)) + v170 * 24;
                            *(uint8_t *)(((char *)(v171)) + 16) = *(uint8_t *)v160;
                            v172 = ((char *)(v160)) + 8;
                            *(uint64_u *)(((char *)(v171)) + 24) = *(uint64_u *)v172;
                            v173 = ((char *)(v160)) + 16;
                            *(uint32_u *)(((char *)(v171)) + 32) = *(uint32_u *)v173;
                            *(uint64_u *)v172 = 0;
                            *(uint32_u *)v173 = 0;
                            *(uint8_t *)v159 = 128;
                        continue_b89:
                            v158 = v158 + 1;
                        } while (v158 != 16);
                        v155 = ((char *)(v155)) + 400;
                    } while ((uint64_t)v155 != v156);
                }
                *(uint32_u *)(((char *)(v96)) + 60) = *(uint32_u *)v139;
            }
            *(uint32_u *)v139 = 0;
            v2 = v3;
        } else {
            *(uint32_u *)local_70 = v13;
            v2 = v3;
        }
    L_b94:
        if ((uint32_t)v15 != 16) {
            v4 = (void *)a1->f0x8_64;
            break;
        }
        v1 = (v1 + 1) & (a1->f0x0_32 - 1);
    }
    v175 = (uint64_t)v2 * 912 + (uint64_t)v4;
    v174 = *(uint32_u *)local_70;
    *(uint8_t *)(v174 + v175) = 128;
    v176 = v174 * 56 + v175;
    v177 = (void *)(v176 + 56);
    sub_1410c2ea0(((struct s_1410c2ea0_0 *)(v177)));
    v178 = (void *)(v176 + 64);
    v179 = *(uint64_u *)v178;
    if (v179 != 0) {
        sub_144d9c130(v179);
    }
    v180 = (void *)(v176 + 32);
    *(uint32_u *)v177 = 0;
    *(uint64_u *)v178 = 0;
    sub_1410c2ea0(((struct s_1410c2ea0_0 *)(v180)));
    v181 = (void *)(v176 + 40);
    v182 = *(uint64_u *)v181;
    if (v182 != 0) {
        sub_144d9c130(v182);
    }
    *(uint32_u *)v180 = 0;
    *(uint64_u *)v181 = 0;
    a1->f0x4_32 = a1->f0x4_32 - 1;
    return a1;
}

void sub_142292080(struct s_142292080_0 *a1, struct s_142292080_1 *a2)
{
    uint32_t v1, v4;
    void *v2, *v3, *v6, *v7, *v8, *v9;
    uint64_t v5, v10, v11;
    uint32_t local_70;
    uint32_t local_68;
    uint8_t local_64[44];

    v1 = a2->f0x80_32;
    v2 = ((char *)((void *)a2)) + 136;
    local_70 = v1;
    *(v256_u *)local_64 = v256(0, 0, 0, 0);
    *(v256_u *)&local_64[12] = v256(0, 0, 0, 0);
    local_68 = v1;
    sub_1410c2ea0(((struct s_1410c2ea0_0 *)(&local_64[4])));
    sub_1422817b0(((struct s_1410c2ea0_0 *)(&local_64[4])), ((struct s_1400095e0_32 *)(v2)));
    v3 = ((char *)((void *)a2)) + 184;
    *(uint32_u *)&local_64[20] = a2->f0xb0_32;
    sub_1410c2ea0(((struct s_1410c2ea0_0 *)(&local_64[28])));
    sub_1422817b0(((struct s_1410c2ea0_0 *)(&local_64[28])), ((struct s_1400095e0_32 *)(v3)));
    v4 = a1->f0x4_32;
    if (v4 != a1->f0x0_32) {
        v5 = v4;
    } else {
        sub_142293ae0(a1, (v4 > 1 ? v4 >> 1 : 1) + v4);
        v5 = a1->f0x4_32;
    }
    v6 = (void *)a1->f0x8_64;
    a1->f0x4_32 = v5 + 1;
    if (v6 != NULL) {
        v7 = ((char *)(v6)) + (uint64_t)(uint32_t)v5 * 56;
        v8 = ((char *)(v7)) + 16;
        *(uint32_u *)v7 = local_70;
        *(uint32_u *)(((char *)(v7)) + 8) = local_68;
        *(uint128_u *)v8 = 0;
        sub_1422817b0(((struct s_1410c2ea0_0 *)(v8)), ((struct s_1400095e0_32 *)(&local_64[4])));
        v9 = ((char *)(v7)) + 40;
        *(uint32_u *)(((char *)(v7)) + 32) = *(uint32_u *)&local_64[20];
        *(uint128_u *)v9 = 0;
        sub_1422817b0(((struct s_1410c2ea0_0 *)(v9)), ((struct s_1400095e0_32 *)(&local_64[28])));
    }
    sub_1410c2ea0(((struct s_1410c2ea0_0 *)(&local_64[28])));
    v10 = *(uint64_u *)&local_64[36];
    if (v10 != 0) {
        sub_144d9c130(v10);
    }
    *(uint32_u *)&local_64[28] = 0;
    *(uint64_u *)&local_64[36] = 0;
    sub_1410c2ea0(((struct s_1410c2ea0_0 *)(&local_64[4])));
    v11 = *(uint64_u *)&local_64[12];
    if (v11 == 0) {
        return;
    }
    sub_144d9c130(v11); return;
}

struct s_1422921e0_0 *sub_1422921e0(struct s_1422921e0_0 *a1, struct s_1422921e0_1 *a2, struct s_1422921e0_2 *a3)
{
    uint32_t v1, v3, v10, v13, v15, v16, v18, v19, v22, v23, v27;
    void *v2, *v4, *v11, *v24, *v25;
    uint64_t v5, v6, v7, v8, v9, v12, v14, v20, v26;
    bool v17;
    struct s_1422921e0_32 *v21;
    uint64_t local_68;
    uint64_t local_60;

    local_68 = (uint64_t)a1;
    *(uint128_u *)a1 = 0;
    v1 = a2->f0xc_32;
    v3 = a3->f0xc_32;
    v2 = (void *)a3->f0x0_64;
    v4 = (void *)a2->f0x0_64;
    v5 = v3 & 0xf;
    v6 = v3 >> 4;
    v7 = v1 >> 4;
    v8 = v1 & 0xf;
    v9 = v6 * 912 + (uint64_t)v2 + v5 * 56;
    if (v8 * 56 + (v7 * 912 + (uint64_t)v4) == v9) {
        v10 = v1;
        v11 = NULL;
        v12 = 0;
    } else {
        local_60 = v6;
        v13 = a2->f0x8_32;
        v14 = v9 + 16;
        v15 = v1;
        v12 = 0;
        do {
            if (v15 == v13) {
                v16 = v13;
                goto continue_b10;
            }
            v16 = v15 + 1;
            for (;;) {
                v17 = v16 == v13;
                if (v16 >= v13) {
                    if (v17) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v4)) + (uint64_t)(v16 >> 4) * 912 + (v16 & 0xf)))) goto continue_b10;
                v16 = v16 + 1;
            }
            v16 = v13;
        continue_b10:
            v12 = v12 + 1;
            v15 = v16;
        } while ((uint64_t)(v15 & 0xf) * 56 + ((uint64_t)(v15 >> 4) * 912 + (uint64_t)v4) + 16 != v14);
        if ((uint32_t)v12 == 0) {
            v10 = v1;
            v11 = NULL;
            v12 = 0;
        } else {
            v11 = (void *)sub_144d9c140(8, (uint64_t)(uint32_t)v12 * 56);
            a1->f0x8_64 = (uint64_t)v11;
            if (v11 == NULL) {
                __trap("bp");
            }
            a1->f0x0_32 = v12;
            v18 = a2->f0xc_32;
            v19 = a3->f0xc_32;
            v6 = v19 >> 4;
            v7 = v18 >> 4;
            v8 = v18 & 0xf;
            v5 = v19 & 0xf;
            v4 = (void *)a2->f0x0_64;
            v2 = (void *)a3->f0x0_64;
            v10 = v18;
        }
    }
    v20 = v7 * 912 + (uint64_t)v4 + v8 * 56;
    if (v20 == v5 * 56 + (v6 * 912 + (uint64_t)v2)) {
        a1->f0x4_32 = v12;
        return a1;
    }
    v21 = (struct s_1422921e0_32 *)(v20 + 16);
    do {
        v22 = a2->f0x8_32;
        if (v10 != v22) {
            for (;;) {
                v23 = v10 + 1;
                a2->f0xc_32 = v23;
                if (v23 >= v22) {
                    if (v23 == v22) break;
                    v10 = v23;
                } else {
                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v4)) + (uint64_t)(v23 >> 4) * 912 + (v23 & 0xf)))) {
                        v10 = v23;
                        goto L_b24;
                    }
                    v10 = v23;
                }
            }
            v10 = v22;
        }
    L_b24:
        if (v11 != NULL) {
            v24 = ((char *)(v11)) + 16;
            *(uint32_u *)v11 = v21->f0x0_32;
            *(uint32_u *)(((char *)(v11)) + 8) = v21->f0x8_32;
            *(uint128_u *)v24 = 0;
            sub_1422817b0(((struct s_1410c2ea0_0 *)(v24)), ((struct s_1400095e0_32 *)(((char *)((void *)v21)) + 16)));
            v25 = ((char *)(v11)) + 40;
            *(uint32_u *)(((char *)(v11)) + 32) = v21->f0x20_32;
            *(uint128_u *)v25 = 0;
            sub_1422817b0(((struct s_1410c2ea0_0 *)(v25)), ((struct s_1400095e0_32 *)(((char *)((void *)v21)) + 40)));
            v10 = a2->f0xc_32;
            v4 = (void *)a2->f0x0_64;
            v2 = (void *)a3->f0x0_64;
        }
        v26 = (uint64_t)(v10 & 0xf) * 56 + ((uint64_t)(v10 >> 4) * 912 + (uint64_t)v4);
        v27 = a3->f0xc_32;
        v11 = ((char *)(v11)) + 56;
        v21 = (struct s_1422921e0_32 *)(v26 + 16);
    } while (v26 != (uint64_t)(v27 & 0xf) * 56 + ((uint64_t)(v27 >> 4) * 912 + (uint64_t)v2));
    a1->f0x4_32 = v12;
    return a1;
}

void sub_142292480(struct class_14619b7c0 *a1, void *a2, uint32_t a3, void *a4)
{
    uint64_t v1;
    uint32_t v2, v3, v5, v7, v8, v11, v13, v14, v15, v16, v17, v18, v20, v22, v23, v26, v28, v29, v30,
        v31;
    void *v4, *v9, *v12, *v19, *v24, *v27;
    uint128_t v6, v10, v21, v25;

    if (a3 == 0) {
        sub_14227fc60(((struct class_14619b6d0 *)(a1)), ((uint64_t)(a4))); return;
    }
    v1 = (uint64_t)a3 * 56 + (uint64_t)a2;
    do {
        v2 = *(uint32_u *)(((char *)(a2)) + 8);
        if (v2 != 0) {
            v3 = a1->f0x20_32;
            if (v3 != 0) {
                v4 = (void *)a1->f0x28_64;
                v5 = v3 - 1;
                v6 = (uint8_t)v2 & 0x7f;
                v7 = v2 >> 7;
                for (;;) {
                    v8 = v7 & v5;
                    v9 = ((char *)(v4)) + (uint64_t)v8 * 400;
                    v10 = *(uint128_t *)v9;
                    v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v11 != 0) {
                        v12 = ((char *)(v9)) + 16;
                        v13 = (uint16_t)v11;
                        do {
                            v14 = ctz32(v13);
                            if (*(uint32_u *)(((char *)(v12)) + (uint64_t)v14 * 24) != v2) goto continue_142292516;
                            v15 = v14 | (v8 << 4);
                            if (v15 == -1) goto break_b13;
                            sub_142293530(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 32)), v15);
                            goto break_b13;
                        continue_142292516:
                            v16 = (v13 - 1) & v13;
                            v13 = v16;
                        } while (v13 != 0);
                    }
                    if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) break;
                    v7 = v8 + 1;
                }
            }
        }
    break_b13:
        v17 = *(uint32_u *)(((char *)(a2)) + 32);
        if (v17 == 0) goto L_b24;
        v18 = a1->f0x30_32;
        if (v18 == 0) goto L_b24;
        v19 = (void *)a1->f0x38_64;
        v20 = v18 - 1;
        v21 = (uint8_t)v17 & 0x7f;
        v22 = v17 >> 7;
        for (;;) {
            v23 = v22 & v20;
            v24 = ((char *)(v19)) + (uint64_t)v23 * 400;
            v25 = *(uint128_t *)v24;
            v26 = movemask8x16(v_eq8x16(v25, v_shuffle8x16(v21, v21, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v26 != 0) {
                v27 = ((char *)(v24)) + 16;
                v28 = (uint16_t)v26;
                do {
                    v29 = ctz32(v28);
                    if (*(uint32_u *)(((char *)(v27)) + (uint64_t)v29 * 24) != v17) goto continue_1422925a6;
                    v30 = v29 | (v23 << 4);
                    if (v30 == -1) goto L_b24;
                    sub_142293530(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 48)), v30);
                    goto L_b24;
                continue_1422925a6:
                    v31 = (v28 - 1) & v28;
                    v28 = v31;
                } while (v28 != 0);
            }
            if (movemask8x16(v_select8x16(v25, v_neg8x16(v25), v25) & v_ne8x16(v25, 0)) != 0) break;
            v22 = v23 + 1;
        }
    L_b24:
        a2 = ((char *)(a2)) + 56;
    } while ((uint64_t)a2 != v1);
    sub_14227fc60(((struct class_14619b6d0 *)(a1)), ((uint64_t)(a4))); return;
}

void sub_142292600(struct class_14619b7c0 *a1, void *a2, uint32_t a3, void *a4, uint64_t a5)
{
    struct s_142292600_32 *v1;
    uint32_t v2, v8, v12, v13, v14, v15, v16, v18, v19, v22, v24, v25, v26, v27, v29, v30, v31, v34, v35,
        v36, v42, v44, v45, v46, v47, v60, v62, v63, v67, v73, v74, v77, v89, v97, v98, v99, v100, v105,
        v112, v113, v115, v116, v117, v121, v123, v124, v125, v130, v135, v143, v144, v145, v149, v151,
        v152, v153, v156, v157, v158, v159, v161, v162, v179, v180, v181, v182, v187, v193, v194, v196,
        v197, v198, v202, v203;
    struct s_142292600_33 *v3;
    uint64_t v4, v5, v7, v32, v37, v38, v39, v40, v41, v48, v49, v50, v51, v52, v53, v54, v55, v56, v58,
        v64, v65, v70, v78, v79, v80, v81, v82, v83, v84, v85, v86, v88, v91, v93, v95, v102, v106, v110,
        v111, v119, v126, v127, v128, v129, v136, v137, v140, v141, v154, v163, v164, v165, v166, v167,
        v168, v169, v170, v171, v173, v175, v177, v184, v188, v192, v199;
    void *v6, *v9, *v11, *v20, *v23, *v28, *v33, *v57, *v59, *v71, *v72, *v87, *v90, *v92, *v94, *v96,
        *v101, *v103, *v107, *v108, *v109, *v114, *v120, *v122, *v131, *v134, *v138, *v139, *v142, *v148,
        *v160, *v172, *v174, *v176, *v178, *v183, *v185, *v189, *v190, *v191, *v195, *v200, *v205, *v206,
        *v207;
    struct s_142292600_34 *v10;
    int8_t v17, v69, v132, v146, v147;
    uint128_t v21, v66, v104, v155, v186;
    bool v43, v150, v201, v204;
    struct s_142292600_35 *v61;
    uint16_t v68, v133;
    struct s_142292600_38 *v75, *v76;
    struct s_142292600_39 *v118;
    uint32_t local_128;
    uint8_t local_124[4];
    uint8_t local_120[152];
    uint8_t local_88[12];

    v1 = (struct s_142292600_32 *)sub_14227f370(a1->f0x10_32, ((void *)(a1->f0x18_64)), ((uint64_t)(a4)));
    v1->f0x8_32 = 2;
    if (__builtin_expect(!!(a3 == 0), 1)) {
        v2 = 2;
        v1->f0x8_32 = v1->f0xc_8 > 179 ? 2 : v2;
        return;
    }
    *(ptr_u *)&local_120[96] = v1;
    v3 = (struct s_142292600_33 *)a5;
    *(uint32_u *)local_124 = 0;
    *(ptr_u *)&local_120[128] = ((char *)((void *)a1)) + 32;
    v4 = (uint64_t)a3 * 56 + (uint64_t)a2;
    *(uint64_u *)&local_120[112] = v4;
    *(uint32_u *)&local_120[4] = (v4 & 0xffffffffffffff00) | 1;
    v5 = __clobbered_r11;
    do {
        v6 = ((char *)(a2)) + 8;
        *(ptr_u *)&local_120[120] = a2;
        *(ptr_u *)&local_120[16] = v6;
        v7 = 0;
        v8 = (v5 & 0xffffffffffffff00) | 1;
        for (;;) {
            if ((v3->f0x70_8 & 1) != 0) goto continue_b78;
            v9 = ((char *)(v6)) + v7 * 24;
            if (*(uint32_u *)v9 == 0) goto continue_b78;
            local_128 = v8;
            *(uint64_u *)&local_120[136] = v7;
            v10 = (struct s_142292600_34 *)((v7 << 4) + *(uint64_u *)&local_120[128]);
            *(ptr_u *)&local_120[104] = v9;
            *(ptr_u *)&local_120[32] = v10;
            for (;;) {
                v11 = (void *)v10->f0x8_64;
                v12 = v10->f0x0_32;
                *(ptr_u *)&local_120[24] = v11;
                if (v12 == 0) {
                    v13 = 0;
                    v14 = 0;
                } else {
                    v15 = v12 - 1;
                    v16 = *(uint32_u *)*(uint64_u *)&local_120[104];
                    v17 = (uint8_t)v16 & 0x7f;
                    v18 = v16 >> 7;
                    for (;;) {
                        v19 = v18 & v15;
                        v20 = ((char *)(v11)) + (uint64_t)v19 * 400;
                        v21 = *(uint128_t *)v20;
                        v22 = movemask8x16(v_eq8x16(v21, v_shuffle8x16((uint128_t)v17, (uint128_t)v17, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v22 != 0) {
                            v23 = ((char *)(v20)) + 16;
                            v24 = (uint16_t)v22;
                            do {
                                v25 = ctz32(v24);
                                if (*(uint32_u *)(((char *)(v23)) + (uint64_t)v25 * 24) != v16) goto continue_142292783;
                                v26 = v12 << 4;
                                v27 = v25 | (v19 << 4);
                                if (v27 != v26) {
                                    v28 = *(ptr_u *)&local_120[24];
                                    v29 = v27;
                                    do {
                                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v28)) + (uint64_t)(v29 >> 4) * 400 + (v29 & 0xf)))) {
                                            v30 = v29;
                                            goto L_b60;
                                        }
                                        v31 = v29 + 1;
                                        v29 = v31;
                                    } while (v26 != v29);
                                    v30 = v26;
                                } else {
                                    v30 = v26;
                                    v28 = *(ptr_u *)&local_120[24];
                                }
                            L_b60:
                                v32 = (uint64_t)v28 + (uint64_t)(v30 >> 4) * 400 + (uint64_t)(v30 & 0xf) * 24;
                                v33 = *(ptr_u *)(v32 + 32);
                                v34 = *(uint32_u *)(v32 + 24) << 4;
                                if (v34 == 0) {
                                    v35 = 0;
                                } else {
                                    v35 = 0;
                                    for (;;) {
                                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v33)) + (uint64_t)(v35 >> 4) * 144 + (v35 & 0xf)))) break;
                                        v36 = v35 + 1;
                                        if (v34 == v36) {
                                            v35 = v34;
                                            break;
                                        }
                                        v35 = v36;
                                    }
                                }
                                v37 = (uint64_t)v34 * 9;
                                v38 = (uint64_t)(v35 >> 4) * 144 + ((uint64_t)(v35 & 0xf) << 3);
                                if (v38 == v37) {
                                    v8 = local_128;
                                    v3 = (struct s_142292600_33 *)a5;
                                    v6 = *(ptr_u *)&local_120[16];
                                    goto continue_b78;
                                }
                                v39 = v37 + 16;
                                v40 = v38 + 16;
                                do {
                                    v41 = sub_144e3ee00(*(uint32_u *)(((char *)(v33)) + v40 + 4));
                                    *(uint32_u *)local_124 = (uint8_t)v41 == 0 ? 1 : (uint32_t)(uint8_t)*(uint32_u *)local_124;
                                    if (v35 == v34) {
                                        v42 = v34;
                                        goto continue_b76;
                                    }
                                    v42 = v35 + 1;
                                    for (;;) {
                                        v43 = v42 == v34;
                                        if (v42 >= v34) {
                                            if (v43) break;
                                        } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v33)) + (uint64_t)(v42 >> 4) * 144 + (v42 & 0xf)))) goto continue_b76;
                                        v42 = v42 + 1;
                                    }
                                    v42 = v34;
                                continue_b76:
                                    v40 = (uint64_t)(v42 >> 4) * 144 + ((uint64_t)(v42 & 0xf) << 3) + 16;
                                    v35 = v42;
                                } while (v40 != v39);
                                v8 = local_128;
                                v3 = (struct s_142292600_33 *)a5;
                                v6 = *(ptr_u *)&local_120[16];
                                goto continue_b78;
                            continue_142292783:
                                v44 = (v24 - 1) & v24;
                                v24 = v44;
                            } while (v24 != 0);
                        }
                        v45 = movemask8x16(v_select8x16(v21, v_neg8x16(v21), v21) & v_ne8x16(v21, 0));
                        if (v45 != 0) break;
                        v18 = v19 + 1;
                        v11 = *(ptr_u *)&local_120[24];
                    }
                    v46 = v10->f0x4_32;
                    if (v46 != v12 * 1392 / 100) break;
                    v13 = v46;
                    v14 = v12;
                }
                v47 = v13 << 1;
                v48 = mulhi_u64((uint64_t)(v47 < 17 ? 16 : v47) * 100 + 86, 0x2f149902f149903) - 1;
                v49 = (v48 >> 1) | v48;
                v50 = (v49 >> 2) | v49;
                v51 = (v50 >> 4) | v50;
                v52 = (v51 >> 8) | v51;
                v53 = ((v52 >> 16) | v52) + 1;
                v54 = (v53 >> 4) * 400;
                v55 = sub_144d9c140(16, v54);
                v10->f0x8_64 = v55;
                v10->f0x0_32 = (uint32_t)(v53 >> 4);
                v56 = 0;
                do {
                    *(uint64_u *)(v55 + v56) = 0x8080808080808080;
                    *(uint64_u *)(((char *)((void *)(v55 + v56))) + 8) = 0x8080808080808080;
                    v56 = v56 + 400;
                } while (v54 != v56);
                if (v14 != 0) {
                    v57 = *(ptr_u *)&local_120[24];
                    *(ptr_u *)&local_120[144] = ((char *)(v57)) + (uint64_t)v14 * 400;
                    do {
                        *(ptr_u *)&local_120[56] = v57;
                        *(ptr_u *)&local_120[72] = ((char *)(v57)) + 16;
                        v58 = 0;
                        do {
                            if (sub_overflow_s8(0, *(uint8_t *)(((char *)(v57)) + v58))) goto continue_b23;
                            v59 = *(ptr_u *)&local_120[72];
                            v60 = v10->f0x0_32;
                            *(uint64_u *)&local_120[88] = v58;
                            v61 = ((struct s_140d88730_38 *)(((char *)(v59)) + v58 * 24));
                            v62 = v61->f0x0_32;
                            *(ptr_u *)&local_120[80] = ((char *)((void *)v61)) + 12;
                            *(ptr_u *)&local_120[8] = v61;
                            *(ptr_u *)&local_120[64] = ((char *)((void *)v61)) + 8;
                            *(uint32_u *)&local_120[40] = ((uint64_t)v62 & 0xffffffffffffff00) | ((uint8_t)v62 & 0x7f);
                            v63 = (v60 - 1) & (v62 >> 7);
                            v64 = v60;
                            do {
                                v65 = v10->f0x8_64 + (uint64_t)v63 * 400;
                                v66 = *(uint128_t *)v65;
                                v67 = movemask8x16(v_select8x16(v66, v_neg8x16(v66), v66) & v_ne8x16(v66, 0));
                                if (__builtin_expect(!!(v67 == 0), 0)) {
                                    v68 = v67;
                                    goto continue_b48;
                                }
                                v69 = *(uint32_u *)&local_120[40];
                                v70 = ctz32(v67);
                                *(uint32_u *)&local_120[48] = v67;
                                v71 = (void *)(v65 + v70 * 24);
                                *(uint8_t *)(v65 + v70) = v69;
                                *(uint32_u *)(((char *)(v71)) + 16) = v61->f0x0_32;
                                v72 = ((char *)(v71)) + 24;
                                *(uint128_u *)v72 = 0;
                                v73 = v61->f0xc_32;
                                v74 = v61->f0x8_32;
                                if ((((v74 & 0xfffffff) == 0) & (v73 != 0)) != 1) {
                                    *(uint32_u *)v72 = v74;
                                    *(uint32_u *)(((char *)(v71)) + 28) = v73;
                                    v61->f0xc_32 = 0;
                                    *(uint64_u *)(((char *)(v71)) + 32) = v61->f0x10_64;
                                    v75 = ((struct s_14086c990_1 *)(*(ptr_u *)&local_120[64]));
                                    v61->f0x10_64 = 0;
                                    v76 = v75;
                                } else {
                                    if (v73 < 14) {
                                        v77 = 1;
                                    } else {
                                        v78 = mulhi_u64((uint64_t)v73 * 100 + 86, 0x2f149902f149903) - 1;
                                        v79 = (v78 >> 1) | v78;
                                        v80 = (v79 >> 2) | v79;
                                        v81 = (v80 >> 4) | v80;
                                        v82 = (v81 >> 8) | v81;
                                        v83 = (v82 >> 16) | v82;
                                        v77 = (((v83 >> 32) | v83) + 1) >> 4;
                                    }
                                    v84 = v77;
                                    v85 = (v84 << 4) + (v84 << 7);
                                    v86 = sub_144d9c140(16, v85);
                                    v87 = ((char *)(v71)) + 32;
                                    *(uint64_u *)v87 = v86;
                                    if (v86 == 0) {
                                        __trap("bp");
                                    }
                                    *(uint32_u *)v72 = v77;
                                    v88 = 0;
                                    do {
                                        *(uint64_u *)(v86 + v88) = 0x8080808080808080;
                                        *(uint64_u *)(((char *)((void *)(v86 + v88))) + 8) = 0x8080808080808080;
                                        v88 = v88 + 144;
                                    } while (v85 != v88);
                                    v89 = *(uint32_u *)(*(uint64_u *)&local_120[8] + 8);
                                    if (v89 != 0) {
                                        v90 = *(ptr_u *)(*(uint64_u *)&local_120[8] + 16);
                                        v91 = (uint64_t)v89 * 144 + (uint64_t)v90;
                                        do {
                                            v92 = ((char *)(v90)) + 16;
                                            v93 = 0;
                                            do {
                                                v94 = ((char *)(v90)) + v93;
                                                if (sub_overflow_s8(0, *(uint8_t *)v94)) goto continue_b41;
                                                v95 = v93 << 3;
                                                v96 = ((char *)(v92)) + v95;
                                                v97 = (uint32_t)*(uint8_t *)v96 * 0x85ebca6b;
                                                v98 = *(uint32_u *)v72 - 1;
                                                v99 = ((v97 >> 13) ^ v97) * 0xc2b2ae35;
                                                v100 = (v99 >> 16) ^ v99;
                                                v101 = *(ptr_u *)v87;
                                                v102 = (v100 >> 7) & v98;
                                                for (;;) {
                                                    v103 = ((char *)(v101)) + v102 * 144;
                                                    v104 = *(uint128_t *)v103;
                                                    v105 = movemask8x16(v_select8x16(v104, v_neg8x16(v104), v104) & v_ne8x16(v104, 0));
                                                    if (v105 != 0) break;
                                                    v102 = ((uint32_t)v102 + 1) & v98;
                                                }
                                                v106 = ctz32(v105);
                                                v107 = ((char *)(v96)) + 4;
                                                *(uint8_t *)(((char *)(v103)) + v106) = (uint8_t)v100 & 0x7f;
                                                v108 = ((char *)(v103)) + (v106 << 3);
                                                v109 = ((char *)(v108)) + 20;
                                                *(uint8_t *)(((char *)(v108)) + 16) = *(uint8_t *)(((char *)(v90)) + v95 + 16);
                                                *(uint32_u *)v109 = 0x80000000;
                                                sub_1450c0820(v109, v107);
                                                *(uint8_t *)v94 = 128;
                                                sub_144e3af50(v107);
                                            continue_b41:
                                                v93 = v93 + 1;
                                            } while (v93 != 16);
                                            v90 = ((char *)(v90)) + 144;
                                        } while ((uint64_t)v90 != v91);
                                    }
                                    v76 = ((struct s_14086c990_1 *)(*(ptr_u *)&local_120[80]));
                                    v10 = ((struct s_142292600_34 *)(*(ptr_u *)&local_120[32]));
                                    v57 = *(ptr_u *)&local_120[56];
                                    v58 = *(uint64_u *)&local_120[88];
                                    v61 = ((struct s_140d88730_38 *)(*(ptr_u *)&local_120[8]));
                                    *(uint32_u *)(((char *)(v71)) + 28) = v76->f0x0_32;
                                    v75 = ((struct s_14086c990_1 *)(*(ptr_u *)&local_120[64]));
                                }
                                v76->f0x0_32 = 0;
                                *(uint8_t *)(((char *)(v57)) + v58) = 128;
                                sub_142293360(((struct s_140256540_0 *)(v75)));
                                v110 = v61->f0x10_64;
                                if (v110 != 0) {
                                    sub_144d9c130(v110);
                                }
                                v61->f0x10_64 = 0;
                                v64 = v10->f0x0_32;
                                v68 = *(uint32_u *)&local_120[48];
                            continue_b48:
                                v63 = (v63 + 1) & (uint32_t)(v64 - 1);
                            } while (v68 == 0);
                        continue_b23:
                            v58 = v58 + 1;
                        } while (v58 != 16);
                        v57 = ((char *)(v57)) + 400;
                    } while ((uint64_t)v57 != *(uint64_u *)&local_120[144]);
                }
                v111 = *(uint64_u *)&local_120[24];
                if (v111 != 0) {
                    sub_144d9c130(v111);
                }
            }
            v112 = ctz32(v45);
            *(uint8_t *)(((char *)(v20)) + v112) = v17;
            v10->f0x4_32 = v10->f0x4_32 + 1;
            v113 = (v19 << 4) | v112;
            v114 = (void *)v10->f0x8_64;
            v115 = v10->f0x0_32 << 4;
            if (v113 != v115) {
                v6 = *(ptr_u *)&local_120[16];
                v8 = local_128;
                v116 = v113;
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v114)) + (uint64_t)(v116 >> 4) * 400 + (v116 & 0xf)))) break;
                    v117 = v116 + 1;
                    if (v115 == v117) {
                        v116 = v115;
                        break;
                    }
                    v116 = v117;
                }
            } else {
                v116 = v113;
                v8 = local_128;
                v6 = *(ptr_u *)&local_120[16];
            }
            v118 = ((struct s_14086c990_1 *)(*(ptr_u *)&local_120[104]));
            v119 = (uint64_t)v114 + (uint64_t)(v116 >> 4) * 400 + (uint64_t)(v116 & 0xf) * 24;
            *(uint32_u *)(v119 + 16) = v118->f0x0_32;
            v120 = (void *)(v119 + 24);
            *(uint128_u *)v120 = 0;
            v121 = v118->f0x8_32;
            v123 = v121 << 4;
            v122 = (void *)v118->f0x10_64;
            if (v123 == 0) {
                v124 = 0;
            } else {
                v124 = 0;
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v122)) + (uint64_t)(v124 >> 4) * 400 + (v124 & 0xf)))) break;
                    v125 = v124 + 1;
                    if (v123 == v125) {
                        v124 = v123;
                        break;
                    }
                    v124 = v125;
                }
            }
            v126 = (uint64_t)(v121 & 0xfffffff) * 400;
            v127 = (uint64_t)(v124 >> 4) * 400 + (v124 & 0xf) * 24;
            if (v127 != v126) {
                *(uint32_u *)&local_120[32] = v123;
                *(ptr_u *)&local_120[80] = v122;
                v128 = v126 + 16;
                *(uint64_u *)&local_120[56] = v128;
                v129 = v127 + 16;
                v130 = v123;
                do {
                    v131 = ((char *)(v122)) + v129;
                    v132 = *(uint8_t *)v131;
                    if (v132 >= 2) {
                        v133 = *(uint16_u *)(((char *)(v131)) + 16);
                        *(uint32_u *)&local_120[8] = v124;
                        *(uint64_u *)&local_120[40] = v133;
                        if (v133 == 0) {
                            v134 = NULL;
                            v135 = v133;
                        } else {
                            v136 = (uint64_t)v133 << 3;
                            v134 = (void *)sub_144d9c140(8, v136);
                            v137 = 0;
                            do {
                                v138 = ((char *)(v134)) + v137;
                                if (v138 != NULL) {
                                    *(uint64_u *)v138 = 0;
                                }
                                v137 = v137 + 8;
                            } while (v136 != v137);
                            v139 = *(ptr_u *)(((char *)(v131)) + 8);
                            v140 = (uint32_t)(*(uint64_u *)&local_120[40] << 3);
                            v141 = 0;
                            do {
                                *(uint64_u *)(((char *)(v134)) + v141) = *(uint64_u *)(((char *)(v139)) + v141);
                                v141 = v141 + 8;
                            } while (v140 != v141);
                            v135 = *(uint64_u *)&local_120[40];
                            v128 = __clobbered_r9;
                            v124 = *(uint32_u *)&local_120[8];
                        }
                        v142 = *(ptr_u *)&local_120[136];
                        *(ptr_u *)local_88 = v134;
                        *(uint32_u *)&local_88[8] = v135;
                        *(uint32_u *)local_120 = 0x80000000;
                        sub_1402eaeb0(local_120, ((struct s_14001b020_1 *)(local_88)), v132, (v128 & 0xffffffffffffff00) | *(uint8_t *)(g_14619b5a8 + (uint64_t)v142), 0);
                        if (__builtin_expect(!!((*(uint32_u *)local_120 & 0x1fffffff) == 0), 0)) {
                            *(uint32_u *)&local_120[4] = 0;
                        } else {
                            v143 = (uint32_t)v132 * 0x85ebca6b;
                            *(uint32_u *)&local_120[64] = v132;
                            v144 = ((v143 >> 13) ^ v143) * 0xc2b2ae35;
                            v145 = (v144 >> 16) ^ v144;
                            v146 = (uint8_t)v145 & 0x7f;
                            *(uint32_u *)&local_120[72] = ((uint64_t)v145 & 0xffffffffffffff00) | v146;
                            *(uint32_u *)&local_120[88] = v145 >> 7;
                            v147 = v132;
                            for (;;) {
                                v148 = (void *)(v119 + 32);
                                v149 = *(uint32_u *)v120;
                                *(uint64_u *)&local_120[48] = *(uint64_u *)v148;
                                v150 = v149 == 0;
                                if (v150) {
                                    v151 = 0;
                                } else {
                                    v152 = v149 - 1;
                                    v153 = v152 & *(uint32_u *)&local_120[88];
                                    for (;;) {
                                        v154 = *(uint64_u *)&local_120[48] + (uint64_t)v153 * 144;
                                        v155 = *(uint128_t *)v154;
                                        v156 = movemask8x16(v_eq8x16(v_shuffle8x16((uint128_t)v146, (uint128_t)v146, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0), v155));
                                        if (v156 != 0) {
                                            v157 = (uint16_t)v156;
                                            do {
                                                if (__builtin_expect(!!(*(uint8_t *)(v154 + ((uint64_t)ctz32(v157) << 3) + 16) == v147), 1)) {
                                                    v130 = *(uint32_u *)&local_120[32];
                                                    goto L_b133;
                                                }
                                                v158 = (v157 - 1) & v157;
                                                v157 = v158;
                                            } while (v157 != 0);
                                        }
                                        v159 = movemask8x16(v_select8x16(v155, v_neg8x16(v155), v155) & v_ne8x16(v155, 0));
                                        if (v159 != 0) break;
                                        v153 = (v153 + 1) & v152;
                                    }
                                    v160 = (void *)(v119 + 28);
                                    v161 = *(uint32_u *)v160;
                                    if (v161 != v149 * 1392 / 100) break;
                                    v151 = v161;
                                }
                                v162 = v151 << 1;
                                v163 = mulhi_u64((uint64_t)(v162 < 17 ? 16 : v162) * 100 + 86, 0x2f149902f149903) - 1;
                                v164 = (v163 >> 1) | v163;
                                v165 = (v164 >> 2) | v164;
                                v166 = (v165 >> 4) | v165;
                                v167 = (v166 >> 8) | v166;
                                v168 = ((v167 >> 16) | v167) + 1;
                                v169 = (v168 & 0xfffffffffffffff0) * 9;
                                v170 = sub_144d9c140(16, v169);
                                *(uint64_u *)v148 = v170;
                                *(uint32_u *)v120 = (uint32_t)(v168 >> 4);
                                v171 = 0;
                                do {
                                    *(uint64_u *)(v170 + v171) = 0x8080808080808080;
                                    *(uint64_u *)(((char *)((void *)(v170 + v171))) + 8) = 0x8080808080808080;
                                    v171 = v171 + 144;
                                } while (v169 != v171);
                                if (!v150) {
                                    v172 = *(ptr_u *)&local_120[48];
                                    v173 = (uint64_t)v149 * 144 + (uint64_t)v172;
                                    do {
                                        v174 = ((char *)(v172)) + 16;
                                        v175 = 0;
                                        do {
                                            v176 = ((char *)(v172)) + v175;
                                            if (sub_overflow_s8(0, *(uint8_t *)v176)) goto continue_b127;
                                            v177 = v175 << 3;
                                            v178 = ((char *)(v174)) + v177;
                                            v179 = (uint32_t)*(uint8_t *)v178 * 0x85ebca6b;
                                            v180 = *(uint32_u *)v120 - 1;
                                            v181 = ((v179 >> 13) ^ v179) * 0xc2b2ae35;
                                            v182 = (v181 >> 16) ^ v181;
                                            v183 = *(ptr_u *)v148;
                                            v184 = (v182 >> 7) & v180;
                                            for (;;) {
                                                v185 = ((char *)(v183)) + v184 * 144;
                                                v186 = *(uint128_t *)v185;
                                                v187 = movemask8x16(v_select8x16(v186, v_neg8x16(v186), v186) & v_ne8x16(v186, 0));
                                                if (v187 != 0) break;
                                                v184 = ((uint32_t)v184 + 1) & v180;
                                            }
                                            v188 = ctz32(v187);
                                            v189 = ((char *)(v178)) + 4;
                                            *(uint8_t *)(((char *)(v185)) + v188) = (uint8_t)v182 & 0x7f;
                                            v190 = ((char *)(v185)) + (v188 << 3);
                                            v191 = ((char *)(v190)) + 20;
                                            *(uint8_t *)(((char *)(v190)) + 16) = *(uint8_t *)(((char *)(v172)) + v177 + 16);
                                            *(uint32_u *)v191 = 0x80000000;
                                            sub_1450c0820(v191, v189);
                                            *(uint8_t *)v176 = 128;
                                            sub_144e3af50(v189);
                                        continue_b127:
                                            v175 = v175 + 1;
                                        } while (v175 != 16);
                                        v172 = ((char *)(v172)) + 144;
                                    } while ((uint64_t)v172 != v173);
                                }
                                v192 = *(uint64_u *)&local_120[48];
                                v122 = *(ptr_u *)&local_120[80];
                                v124 = *(uint32_u *)&local_120[8];
                                v147 = *(uint32_u *)&local_120[64];
                                if (v192 != 0) {
                                    sub_144d9c130(v192);
                                }
                            }
                            v193 = ctz32(v159);
                            v194 = (v153 << 4) | v193;
                            *(uint8_t *)(v154 + v193) = *(uint32_u *)&local_120[72];
                            *(uint32_u *)v160 = *(uint32_u *)v160 + 1;
                            v195 = *(ptr_u *)v148;
                            v196 = *(uint32_u *)v120 << 4;
                            if (v194 != v196) {
                                v130 = *(uint32_u *)&local_120[32];
                                v197 = v194;
                                for (;;) {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v195)) + (uint64_t)(v197 >> 4) * 144 + (v197 & 0xf)))) break;
                                    v198 = v197 + 1;
                                    if (v196 == v198) {
                                        v197 = v196;
                                        break;
                                    }
                                    v197 = v198;
                                }
                            } else {
                                v197 = v194;
                                v130 = *(uint32_u *)&local_120[32];
                            }
                            v199 = (uint64_t)v195 + (uint64_t)(v197 >> 4) * 144 + ((uint64_t)(v197 & 0xf) << 3);
                            v200 = (void *)(v199 + 20);
                            *(uint8_t *)(v199 + 16) = v147;
                            *(uint32_u *)v200 = 0x80000000;
                            sub_1450c0820(v200, local_120);
                        }
                    L_b133:
                        v201 = *(uint64_u *)&local_120[40] == 0;
                        sub_144e3af50(local_120);
                        if (((v134 == NULL) | v201) == 0) {
                            sub_144d9c130(((uint64_t)(v134)));
                        }
                        v128 = *(uint64_u *)&local_120[56];
                    }
                    v202 = v130;
                    if (v124 == v130) goto continue_b144;
                    v203 = v124 + 1;
                    for (;;) {
                        v204 = v203 == v130;
                        if (v203 >= v130) {
                            if (v204) break;
                        } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v122)) + (uint64_t)(v203 >> 4) * 400 + (v203 & 0xf)))) {
                            v202 = v203;
                            goto continue_b144;
                        }
                        v203 = v203 + 1;
                    }
                continue_b144:
                    v129 = (uint64_t)(v202 >> 4) * 400 + (v202 & 0xf) * 24 + 16;
                    v124 = v202;
                } while (v129 != v128);
                v8 = local_128;
                v3 = (struct s_142292600_33 *)a5;
                v6 = *(ptr_u *)&local_120[16];
            } else {
                v3 = (struct s_142292600_33 *)a5;
            }
        continue_b78:
            if (((uint8_t)v8 & 1) != 0) {
                v7 = 1;
                v8 = 0;
            } else {
                break;
            }
        }
        if ((*(uint8_t *)&local_120[4] & 1) != 0 && (*(uint8_t *)local_124 & 1) == 0) goto continue_1422932dc;
        v205 = *(ptr_u *)&local_120[96];
        v206 = ((char *)(v205)) + 13;
        if (*(uint8_t *)v206 != 1) {
            *(uint8_t *)v206 = 1;
        } else {
            v207 = ((char *)(v205)) + 12;
            *(uint8_t *)v207 = *(uint8_t *)v207 + 1;
        }
    continue_1422932dc:
        a2 = (void *)(*(uint64_u *)&local_120[120] + 56);
        v5 = 0;
    } while ((uint64_t)a2 != *(uint64_u *)&local_120[112]);
    v1 = ((struct s_142292600_32 *)(*(ptr_u *)&local_120[96]));
    v2 = (*(uint8_t *)&local_120[4] & 1) != 0 ? 2 - ((uint32_t)*(uint8_t *)local_124 & 1) : 0;
    v1->f0x8_32 = v1->f0xc_8 > 179 ? 2 : v2;
    return;
}

void sub_142293360(struct s_142293360_0 *a1)
{
    void *v1, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20;
    uint32_t v2;
    uint64_t v3, v4;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x0_32;
    if (v2 != 0) {
        v3 = ((uint64_t)v2 << 4) + ((uint64_t)v2 << 7);
        v4 = 0;
        do {
            v5 = ((char *)(v1)) + v4;
            if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
                *(uint8_t *)v5 = 128;
                sub_144e3af50(((char *)(v5)) + 20);
            }
            v6 = ((char *)(v5)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
                *(uint8_t *)v6 = 128;
                sub_144e3af50(((char *)(v5)) + 28);
            }
            v7 = ((char *)(v5)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
                sub_144e3af50(((char *)(v5)) + 36);
            }
            v8 = ((char *)(v5)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
                sub_144e3af50(((char *)(v5)) + 44);
            }
            v9 = ((char *)(v5)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
                sub_144e3af50(((char *)(v5)) + 52);
            }
            v10 = ((char *)(v5)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
                sub_144e3af50(((char *)(v5)) + 60);
            }
            v11 = ((char *)(v5)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
                sub_144e3af50(((char *)(v5)) + 68);
            }
            v12 = ((char *)(v5)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
                sub_144e3af50(((char *)(v5)) + 76);
            }
            v13 = ((char *)(v5)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
                sub_144e3af50(((char *)(v5)) + 84);
            }
            v14 = ((char *)(v5)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
                sub_144e3af50(((char *)(v5)) + 92);
            }
            v15 = ((char *)(v5)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
                sub_144e3af50(((char *)(v5)) + 100);
            }
            v16 = ((char *)(v5)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
                sub_144e3af50(((char *)(v5)) + 108);
            }
            v17 = ((char *)(v5)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
                sub_144e3af50(((char *)(v5)) + 116);
            }
            v18 = ((char *)(v5)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
                sub_144e3af50(((char *)(v5)) + 124);
            }
            v19 = ((char *)(v5)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
                sub_144e3af50(((char *)(v5)) + 132);
            }
            v20 = ((char *)(v5)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
                sub_144e3af50(((char *)(v5)) + 140);
            }
            v4 = v4 + 144;
        } while (v3 != v4);
        v1 = (void *)a1->f0x8_64;
    }
    a1->f0x4_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    a1->f0x8_64 = 0;
    a1->f0x0_32 = 0;
    return;
}

struct s_142293530_0 *sub_142293530(struct s_142293530_0 *a1, uint32_t a2)
{
    int32_t v1, v2, v3, v9, v10, v11, v12, v15, v17, v23, v24, v27, v34, v43, v44, v50, v52, v56, v63;
    uint64_t v4, v6, v14, v16, v18, v26, v28, v29, v30, v31, v32, v33, v35, v37, v38, v40, v41, v45, v54,
        v57, v58, v59, v60, v61, v62, v64, v66, v67, v69, v70, v71, v72, v75;
    void *v5, *v7, *v19, *v20, *v21, *v22, *v25, *v36, *v39, *v46, *v47, *v48, *v49, *v51, *v53, *v55,
        *v65, *v68, *v73, *v74;
    uint128_t v8, v42;
    struct s_142293530_32 *v13;
    uint32_t local_64;

    v1 = a2 >> 4;
    v2 = v1;
    v3 = a2 & 0xf;
    for (;;) {
        v4 = v1;
        v5 = (void *)a1->f0x8_64;
        v6 = v4 * 400;
        v7 = ((char *)(v5)) + v6;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0));
        v10 = v9 == 0 ? 16 : ctz32(v9);
        if (__builtin_expect(!!(v1 != v2), 0)) {
            if (v10 == 0) break;
            v11 = a1->f0x0_32;
            local_64 = v3;
            v12 = v11 + 0x1ffffff;
            v13 = ((struct s_140d88730_38 *)(((char *)(v7)) + 16));
            v14 = 0;
            for (;;) {
                v15 = (v13->f0x0_32 >> 7) & v12;
                if (v2 - v15 + (v2 < v15 ? v11 : 0) <= (v1 < v15 ? v11 : 0) + (v1 - v15)) break;
                v14 = v14 + 1;
                if (v10 == v14) {
                    v16 = v10;
                    v17 = v3;
                    v3 = v17;
                    goto L_b41;
                }
                v13 = ((struct s_140d88730_38 *)(((char *)((void *)v13)) + 24));
            }
            v18 = v3;
            v19 = ((char *)(v5)) + (uint64_t)v2 * 400;
            *(uint8_t *)(((char *)(v19)) + v18) = *(uint8_t *)(((char *)(v7)) + v14);
            v20 = ((char *)(v19)) + v18 * 24;
            v21 = ((char *)(v20)) + 16;
            *(uint32_u *)v21 = v13->f0x0_32;
            if (v13 != v21) {
                v22 = ((char *)(v20)) + 24;
                sub_142293360(((struct s_140256540_0 *)(v22)));
                v23 = v13->f0xc_32;
                v24 = v13->f0x8_32;
                if ((((v24 & 0xfffffff) == 0) & (v23 != 0)) != 1) {
                    *(uint32_u *)v22 = v24;
                    v13->f0x8_32 = 0;
                    *(uint32_u *)(((char *)(v20)) + 28) = v23;
                    v13->f0xc_32 = 0;
                    v25 = ((char *)(v20)) + 32;
                    v26 = *(uint64_u *)v25;
                    if (v26 != 0) {
                        sub_144d9c130(v26);
                    }
                    *(uint64_u *)v25 = 0;
                    *(uint64_u *)v25 = v13->f0x10_64;
                    v13->f0x10_64 = 0;
                    v13->f0x8_32 = 0;
                } else {
                    if (v23 < 14) {
                        v27 = 1;
                    } else {
                        v28 = mulhi_u64((uint64_t)v23 * 100 + 86, 0x2f149902f149903) - 1;
                        v29 = (v28 >> 1) | v28;
                        v30 = (v29 >> 2) | v29;
                        v31 = (v30 >> 4) | v30;
                        v32 = (v31 >> 8) | v31;
                        v33 = (v32 >> 16) | v32;
                        v27 = (((v33 >> 32) | v33) + 1) >> 4;
                    }
                    v34 = *(uint32_u *)v22;
                    if (__builtin_expect(!!(v34 >= v27), 0)) {
                        v35 = v34;
                    } else {
                        v36 = ((char *)(v20)) + 32;
                        v37 = *(uint64_u *)v36;
                        if (v37 != 0) {
                            sub_144d9c130(v37);
                        }
                        v35 = v27;
                        *(uint64_u *)v36 = 0;
                        *(uint32_u *)v22 = 0;
                        v38 = sub_144d9c140(16, (v35 << 4) + (v35 << 7));
                        *(uint64_u *)v36 = v38;
                        if (v38 == 0) {
                            __trap("bp");
                        }
                        *(uint32_u *)v22 = v27;
                    }
                    v39 = *(ptr_u *)(((char *)(v20)) + 32);
                    v40 = (v35 << 4) + (v35 << 7);
                    v41 = 0;
                    do {
                        *(uint64_u *)(((char *)(v39)) + v41) = 0x8080808080808080;
                        *(uint64_u *)(((char *)(v39)) + v41 + 8) = 0x8080808080808080;
                        v41 = v41 + 144;
                    } while (v40 != v41);
                    sub_1422939c0(((struct s_140003fc0_0 *)(v22)), ((struct s_140003fc0_0 *)(((char *)((void *)v13)) + 8)));
                }
            }
            v7 = (void *)(a1->f0x8_64 + v6);
            v42 = *(uint128_t *)v7;
            v43 = movemask8x16(v_select8x16(v42, v_neg8x16(v42), v42) & v_ne8x16(v42, 0));
            v16 = v43 == 0 ? 16 : ctz32(v43);
        } else {
            v16 = v10;
            v14 = v3;
        }
        v44 = v16 - 1;
        if (__builtin_expect(!!(v44 != (uint32_t)v14), 1)) {
            v45 = (uint32_t)v14;
            v46 = ((char *)(v7)) + v45 * 24;
            v47 = ((char *)(v46)) + 24;
            *(uint8_t *)(((char *)(v7)) + v45) = *(uint8_t *)(((char *)(v7)) + v44);
            v48 = ((char *)(v7)) + (uint64_t)v44 * 24;
            *(uint32_u *)(((char *)(v46)) + 16) = *(uint32_u *)(((char *)(v48)) + 16);
            sub_142293360(((struct s_140256540_0 *)(v47)));
            v49 = ((char *)(v48)) + 28;
            v50 = *(uint32_u *)v49;
            v51 = ((char *)(v48)) + 24;
            v52 = *(uint32_u *)v51;
            if ((((v52 & 0xfffffff) == 0) & (v50 != 0)) != 1) {
                *(uint32_u *)v47 = v52;
                *(uint32_u *)v51 = 0;
                *(uint32_u *)(((char *)(v46)) + 28) = v50;
                *(uint32_u *)v49 = 0;
                v53 = ((char *)(v46)) + 32;
                v54 = *(uint64_u *)v53;
                if (v54 != 0) {
                    sub_144d9c130(v54);
                }
                *(uint64_u *)v53 = 0;
                v55 = ((char *)(v48)) + 32;
                *(uint64_u *)v55 = 0;
                *(uint64_u *)v53 = *(uint64_u *)v55;
                *(uint32_u *)v51 = 0;
                v2 = v4;
                v3 = v44;
            } else {
                local_64 = v44;
                if (v50 < 14) {
                    v56 = 1;
                } else {
                    v57 = mulhi_u64((uint64_t)v50 * 100 + 86, 0x2f149902f149903) - 1;
                    v58 = (v57 >> 1) | v57;
                    v59 = (v58 >> 2) | v58;
                    v60 = (v59 >> 4) | v59;
                    v61 = (v60 >> 8) | v60;
                    v62 = (v61 >> 16) | v61;
                    v56 = (((v62 >> 32) | v62) + 1) >> 4;
                }
                v63 = *(uint32_u *)v47;
                if (__builtin_expect(!!(v63 >= v56), 0)) {
                    v64 = v63;
                } else {
                    v65 = ((char *)(v46)) + 32;
                    v66 = *(uint64_u *)v65;
                    if (v66 != 0) {
                        sub_144d9c130(v66);
                    }
                    v64 = v56;
                    *(uint64_u *)v65 = 0;
                    *(uint32_u *)v47 = 0;
                    v67 = sub_144d9c140(16, (v64 << 4) + (v64 << 7));
                    *(uint64_u *)v65 = v67;
                    if (v67 == 0) {
                        __trap("bp");
                    }
                    *(uint32_u *)v47 = v56;
                }
                v68 = *(ptr_u *)(((char *)(v46)) + 32);
                v69 = (v64 << 4) + (v64 << 7);
                v70 = 0;
                do {
                    *(uint64_u *)(((char *)(v68)) + v70) = 0x8080808080808080;
                    *(uint64_u *)(((char *)(v68)) + v70 + 8) = 0x8080808080808080;
                    v70 = v70 + 144;
                } while (v69 != v70);
                sub_1422939c0(((struct s_140003fc0_0 *)(v47)), ((struct s_140003fc0_0 *)(v51)));
                v2 = v4;
                v3 = v44;
            }
        } else {
            v2 = v4;
            v3 = v14;
        }
    L_b41:
        if ((uint32_t)v16 != 16) {
            v5 = (void *)a1->f0x8_64;
            break;
        }
        v1 = (v1 + 1) & (a1->f0x0_32 - 1);
    }
    v72 = (uint64_t)v2 * 400 + (uint64_t)v5;
    v71 = v3;
    *(uint8_t *)(v71 + v72) = 128;
    v73 = (void *)(v72 + v71 * 24);
    sub_142293360(((struct s_140256540_0 *)(((char *)(v73)) + 24)));
    v74 = ((char *)(v73)) + 32;
    v75 = *(uint64_u *)v74;
    if (v75 != 0) {
        sub_144d9c130(v75);
    }
    *(uint64_u *)v74 = 0;
    a1->f0x4_32 = a1->f0x4_32 - 1;
    return a1;
}

void sub_1422939c0(struct s_1422939c0_0 *a1, struct s_1422939c0_1 *a2)
{
    uint32_t v1, v9, v10, v11, v12, v17;
    void *v2, *v4, *v6, *v8, *v13, *v15, *v19, *v20, *v21;
    uint64_t v3, v5, v7, v14, v18;
    uint128_t v16;

    v1 = a2->f0x0_32;
    if (v1 != 0) {
        v2 = (void *)a2->f0x8_64;
        v3 = (uint64_t)v1 * 144 + (uint64_t)v2;
        do {
            v4 = ((char *)(v2)) + 16;
            v5 = 0;
            do {
                v6 = ((char *)(v2)) + v5;
                if (sub_overflow_s8(0, *(uint8_t *)v6)) goto continue_b8;
                v7 = v5 << 3;
                v8 = ((char *)(v4)) + v7;
                v9 = (uint32_t)*(uint8_t *)v8 * 0x85ebca6b;
                v10 = a1->f0x0_32 - 1;
                v11 = ((v9 >> 13) ^ v9) * 0xc2b2ae35;
                v12 = (v11 >> 16) ^ v11;
                v13 = (void *)a1->f0x8_64;
                v14 = (v12 >> 7) & v10;
                for (;;) {
                    v15 = ((char *)(v13)) + v14 * 144;
                    v16 = *(uint128_t *)v15;
                    v17 = movemask8x16(v_select8x16(v16, v_neg8x16(v16), v16) & v_ne8x16(v16, 0));
                    if (v17 != 0) break;
                    v14 = ((uint32_t)v14 + 1) & v10;
                }
                v18 = ctz32(v17);
                v19 = ((char *)(v8)) + 4;
                *(uint8_t *)(((char *)(v15)) + v18) = (uint8_t)v12 & 0x7f;
                v20 = ((char *)(v15)) + (v18 << 3);
                v21 = ((char *)(v20)) + 20;
                *(uint8_t *)(((char *)(v20)) + 16) = *(uint8_t *)(((char *)(v2)) + v7 + 16);
                *(uint32_u *)v21 = 0x80000000;
                sub_1450c0820(v21, v19);
                *(uint8_t *)v6 = 128;
                sub_144e3af50(v19);
            continue_b8:
                v5 = v5 + 1;
            } while (v5 != 16);
            v2 = ((char *)(v2)) + 144;
        } while ((uint64_t)v2 != v3);
    }
    a1->f0x4_32 = a2->f0x4_32;
    a2->f0x4_32 = 0;
    return;
}

void sub_142293ae0(struct s_142293ae0_0 *a1, uint32_t a2)
{
    struct s_142293ae0_32 *v1, *v3, *v6, *v7;
    uint32_t v2, v8, v9, v11, v21, v29, v30, v31, v32, v36, v41, v42, v44, v54, v62, v63, v64, v65, v69;
    uint64_t v4, v5, v12, v13, v14, v15, v16, v17, v18, v19, v20, v23, v25, v33, v37, v45, v46, v47, v48,
        v49, v50, v51, v52, v53, v56, v58, v66, v70, v75, v78, v79;
    void *v10, *v22, *v24, *v26, *v27, *v28, *v34, *v38, *v39, *v40, *v43, *v55, *v57, *v59, *v60, *v61,
        *v67, *v71, *v72, *v73, *v76, *v77;
    uint128_t v35, v68;
    struct s_142293ae0_33 *v74;
    uint64_t local_98;
    uint32_t local_8c;
    uint64_t local_88;
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_70;

    v1 = (struct s_142293ae0_32 *)sub_144d9c140(8, (uint64_t)a2 * 56);
    v2 = a1->f0x4_32;
    if (v2 != 0) {
        v3 = (struct s_142293ae0_32 *)a1->f0x8_64;
        v4 = (uint64_t)v2 * 56;
        local_78 = (uint64_t)a1;
        local_8c = a2;
        local_80 = (uint64_t)v1;
        local_88 = v4;
        v5 = v4 + (uint64_t)v3;
        local_70 = v5;
        v6 = v1;
        v7 = v3;
        do {
            if (v6 == NULL) goto continue_b40;
            v6->f0x0_32 = v7->f0x0_32;
            v6->f0x8_32 = v7->f0x8_32;
            *(uint128_u *)&v6->f0x10_32 = 0;
            v8 = v7->f0x14_32;
            v9 = v7->f0x10_32;
            if ((((v9 & 0xfffffff) == 0) & (v8 != 0)) != 1) {
                v6->f0x10_32 = v9;
                v6->f0x14_32 = v8;
                v7->f0x14_32 = 0;
                v6->f0x18_64 = v7->f0x18_64;
                v7->f0x18_64 = 0;
                v10 = ((char *)((void *)v7)) + 16;
            } else {
                if (v8 < 14) {
                    v11 = 1;
                } else {
                    v12 = mulhi_u64((uint64_t)v8 * 100 + 86, 0x2f149902f149903) - 1;
                    v13 = (v12 >> 1) | v12;
                    v14 = (v13 >> 2) | v13;
                    v15 = (v14 >> 4) | v14;
                    v16 = (v15 >> 8) | v15;
                    v17 = (v16 >> 16) | v16;
                    v11 = (((v17 >> 32) | v17) + 1) >> 4;
                }
                v18 = (uint64_t)v11 * 400;
                v19 = sub_144d9c140(16, v18);
                v6->f0x18_64 = v19;
                if (v19 == 0) {
                    __trap("bp");
                }
                v6->f0x10_32 = v11;
                local_98 = (uint64_t)&v7->f0x14_32;
                v20 = 0;
                do {
                    *(uint64_u *)(v19 + v20) = 0x8080808080808080;
                    *(uint64_u *)(((char *)((void *)(v19 + v20))) + 8) = 0x8080808080808080;
                    v20 = v20 + 400;
                } while (v18 != v20);
                v21 = v7->f0x10_32;
                if (v21 != 0) {
                    v22 = (void *)v7->f0x18_64;
                    v23 = (uint64_t)v21 * 400 + (uint64_t)v22;
                    do {
                        v24 = ((char *)(v22)) + 16;
                        v25 = 0;
                        do {
                            v26 = ((char *)(v22)) + v25;
                            if (sub_overflow_s8(0, *(uint8_t *)v26)) goto continue_b17;
                            v27 = (void *)v6->f0x18_64;
                            v28 = ((char *)(v24)) + v25 * 24;
                            v29 = v6->f0x10_32 - 1;
                            v30 = (uint32_t)*(uint8_t *)v28 * 0x85ebca6b;
                            v31 = ((v30 >> 13) ^ v30) * 0xc2b2ae35;
                            v32 = (v31 >> 16) ^ v31;
                            v33 = (v32 >> 7) & v29;
                            for (;;) {
                                v34 = ((char *)(v27)) + v33 * 400;
                                v35 = *(uint128_t *)v34;
                                v36 = movemask8x16(v_select8x16(v35, v_neg8x16(v35), v35) & v_ne8x16(v35, 0));
                                if (v36 != 0) break;
                                v33 = ((uint32_t)v33 + 1) & v29;
                            }
                            v37 = ctz32(v36);
                            *(uint8_t *)(((char *)(v34)) + v37) = (uint8_t)v32 & 0x7f;
                            v38 = ((char *)(v34)) + v37 * 24;
                            *(uint8_t *)(((char *)(v38)) + 16) = *(uint8_t *)v28;
                            v39 = ((char *)(v28)) + 8;
                            *(uint64_u *)(((char *)(v38)) + 24) = *(uint64_u *)v39;
                            v40 = ((char *)(v28)) + 16;
                            *(uint32_u *)(((char *)(v38)) + 32) = *(uint32_u *)v40;
                            *(uint64_u *)v39 = 0;
                            *(uint32_u *)v40 = 0;
                            *(uint8_t *)v26 = 128;
                        continue_b17:
                            v25 = v25 + 1;
                        } while (v25 != 16);
                        v22 = ((char *)(v22)) + 400;
                    } while ((uint64_t)v22 != v23);
                }
                v6->f0x14_32 = v7->f0x14_32;
                v10 = ((char *)((void *)v7)) + 20;
            }
            *(uint32_u *)v10 = 0;
            v6->f0x20_32 = v7->f0x20_32;
            *(uint128_u *)&v6->f0x28_32 = 0;
            v41 = v7->f0x2c_32;
            v42 = v7->f0x28_32;
            if (((v41 != 0) & ((v42 & 0xfffffff) == 0)) == 0) {
                v6->f0x28_32 = v42;
                v6->f0x2c_32 = v41;
                v7->f0x2c_32 = 0;
                v7->f0x30_64 = 0;
                v6->f0x30_64 = v7->f0x30_64;
                v43 = ((char *)((void *)v7)) + 40;
            } else {
                if (v41 < 14) {
                    v44 = 1;
                } else {
                    v45 = mulhi_u64((uint64_t)v41 * 100 + 86, 0x2f149902f149903) - 1;
                    v46 = (v45 >> 1) | v45;
                    v47 = (v46 >> 2) | v46;
                    v48 = (v47 >> 4) | v47;
                    v49 = (v48 >> 8) | v48;
                    v50 = (v49 >> 16) | v49;
                    v44 = (((v50 >> 32) | v50) + 1) >> 4;
                }
                v51 = (uint64_t)v44 * 400;
                v52 = sub_144d9c140(16, v51);
                v6->f0x30_64 = v52;
                if (v52 == 0) {
                    __trap("bp");
                }
                v6->f0x28_32 = v44;
                local_98 = (uint64_t)&v7->f0x2c_32;
                v53 = 0;
                do {
                    *(uint64_u *)(v52 + v53) = 0x8080808080808080;
                    *(uint64_u *)(((char *)((void *)(v52 + v53))) + 8) = 0x8080808080808080;
                    v53 = v53 + 400;
                } while (v51 != v53);
                v54 = v7->f0x28_32;
                if (v54 != 0) {
                    v55 = (void *)v7->f0x30_64;
                    v56 = (uint64_t)v54 * 400 + (uint64_t)v55;
                    do {
                        v57 = ((char *)(v55)) + 16;
                        v58 = 0;
                        do {
                            v59 = ((char *)(v55)) + v58;
                            if (sub_overflow_s8(0, *(uint8_t *)v59)) goto continue_b35;
                            v60 = (void *)v6->f0x30_64;
                            v61 = ((char *)(v57)) + v58 * 24;
                            v62 = v6->f0x28_32 - 1;
                            v63 = (uint32_t)*(uint8_t *)v61 * 0x85ebca6b;
                            v64 = ((v63 >> 13) ^ v63) * 0xc2b2ae35;
                            v65 = (v64 >> 16) ^ v64;
                            v66 = (v65 >> 7) & v62;
                            for (;;) {
                                v67 = ((char *)(v60)) + v66 * 400;
                                v68 = *(uint128_t *)v67;
                                v69 = movemask8x16(v_select8x16(v68, v_neg8x16(v68), v68) & v_ne8x16(v68, 0));
                                if (v69 != 0) break;
                                v66 = ((uint32_t)v66 + 1) & v62;
                            }
                            v70 = ctz32(v69);
                            *(uint8_t *)(((char *)(v67)) + v70) = (uint8_t)v65 & 0x7f;
                            v71 = ((char *)(v67)) + v70 * 24;
                            *(uint8_t *)(((char *)(v71)) + 16) = *(uint8_t *)v61;
                            v72 = ((char *)(v61)) + 8;
                            *(uint64_u *)(((char *)(v71)) + 24) = *(uint64_u *)v72;
                            v73 = ((char *)(v61)) + 16;
                            *(uint32_u *)(((char *)(v71)) + 32) = *(uint32_u *)v73;
                            *(uint64_u *)v72 = 0;
                            *(uint32_u *)v73 = 0;
                            *(uint8_t *)v59 = 128;
                        continue_b35:
                            v58 = v58 + 1;
                        } while (v58 != 16);
                        v55 = ((char *)(v55)) + 400;
                    } while ((uint64_t)v55 != v56);
                }
                v6->f0x2c_32 = v7->f0x2c_32;
                v43 = ((char *)((void *)v7)) + 44;
            }
            *(uint32_u *)v43 = 0;
        continue_b40:
            v7 = ((struct s_142291580_32 *)(((char *)((void *)v7)) + 56));
            v6 = ((struct s_142291580_32 *)(((char *)((void *)v6)) + 56));
        } while ((uint64_t)v7 != v5);
        v74 = ((struct s_1410c2ea0_0 *)(((char *)((void *)v3)) + 40));
        do {
            sub_1410c2ea0(v74);
            v75 = v74->f0x8_64;
            if (v75 != 0) {
                sub_144d9c130(v75);
            }
            v76 = ((char *)((void *)v74)) - 24;
            v74->f0x0_32 = 0;
            v74->f0x8_64 = 0;
            sub_1410c2ea0(((struct s_1410c2ea0_0 *)(v76)));
            v77 = ((char *)((void *)v74)) - 16;
            v78 = *(uint64_u *)v77;
            if (v78 != 0) {
                sub_144d9c130(v78);
            }
            *(uint32_u *)v76 = 0;
            *(uint64_u *)v77 = 0;
            v74 = ((struct s_1410c2ea0_0 *)(((char *)((void *)v74)) + 56));
            v4 = v4 - 56;
        } while (v4 != 0);
    }
    v79 = a1->f0x8_64;
    if (v79 != 0) {
        sub_144d9c130(v79);
    }
    a1->f0x8_64 = (uint64_t)v1;
    a1->f0x0_32 = a2;
    return;
}

void sub_142294020(struct s_142294020_0 *a1)
{
    uint32_t v1;
    void *v2, *v5, *v6, *v8, *v9, *v11, *v12, *v14, *v15, *v17, *v18, *v20, *v21, *v23, *v24, *v26, *v27,
        *v29, *v30, *v32, *v33, *v35, *v36, *v38, *v39, *v41, *v42, *v44, *v45, *v47, *v48, *v50, *v51;
    uint64_t v3, v4, v7, v10, v13, v16, v19, v22, v25, v28, v31, v34, v37, v40, v43, v46, v49, v52;

    v1 = a1->f0x0_32;
    if (v1 == 0) {
        a1->f0x4_32 = 0;
        return;
    }
    v2 = (void *)a1->f0x8_64;
    v3 = (uint64_t)v1 * 400;
    v4 = 0;
    do {
        v5 = ((char *)(v2)) + v4;
        if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
            *(uint8_t *)v5 = 128;
            sub_142293360(((struct s_140256540_0 *)(((char *)(v5)) + 24)));
            v6 = ((char *)(v5)) + 32;
            v7 = *(uint64_u *)v6;
            if (v7 != 0) {
                sub_144d9c130(v7);
            }
            *(uint64_u *)v6 = 0;
        }
        v8 = ((char *)(v5)) + 1;
        if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
            *(uint8_t *)v8 = 128;
            sub_142293360(((struct s_140256540_0 *)(((char *)(v5)) + 48)));
            v9 = ((char *)(v5)) + 56;
            v10 = *(uint64_u *)v9;
            if (v10 != 0) {
                sub_144d9c130(v10);
            }
            *(uint64_u *)v9 = 0;
        }
        v11 = ((char *)(v5)) + 2;
        if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
            *(uint8_t *)v11 = 128;
            sub_142293360(((struct s_140256540_0 *)(((char *)(v5)) + 72)));
            v12 = ((char *)(v5)) + 80;
            v13 = *(uint64_u *)v12;
            if (v13 != 0) {
                sub_144d9c130(v13);
            }
            *(uint64_u *)v12 = 0;
        }
        v14 = ((char *)(v5)) + 3;
        if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
            *(uint8_t *)v14 = 128;
            sub_142293360(((struct s_140256540_0 *)(((char *)(v5)) + 96)));
            v15 = ((char *)(v5)) + 104;
            v16 = *(uint64_u *)v15;
            if (v16 != 0) {
                sub_144d9c130(v16);
            }
            *(uint64_u *)v15 = 0;
        }
        v17 = ((char *)(v5)) + 4;
        if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
            *(uint8_t *)v17 = 128;
            sub_142293360(((struct s_140256540_0 *)(((char *)(v5)) + 120)));
            v18 = ((char *)(v5)) + 128;
            v19 = *(uint64_u *)v18;
            if (v19 != 0) {
                sub_144d9c130(v19);
            }
            *(uint64_u *)v18 = 0;
        }
        v20 = ((char *)(v5)) + 5;
        if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
            *(uint8_t *)v20 = 128;
            sub_142293360(((struct s_140256540_0 *)(((char *)(v5)) + 144)));
            v21 = ((char *)(v5)) + 152;
            v22 = *(uint64_u *)v21;
            if (v22 != 0) {
                sub_144d9c130(v22);
            }
            *(uint64_u *)v21 = 0;
        }
        v23 = ((char *)(v5)) + 6;
        if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
            *(uint8_t *)v23 = 128;
            sub_142293360(((struct s_140256540_0 *)(((char *)(v5)) + 168)));
            v24 = ((char *)(v5)) + 176;
            v25 = *(uint64_u *)v24;
            if (v25 != 0) {
                sub_144d9c130(v25);
            }
            *(uint64_u *)v24 = 0;
        }
        v26 = ((char *)(v5)) + 7;
        if (!sub_overflow_s8(0, *(uint8_t *)v26)) {
            *(uint8_t *)v26 = 128;
            sub_142293360(((struct s_140256540_0 *)(((char *)(v5)) + 192)));
            v27 = ((char *)(v5)) + 200;
            v28 = *(uint64_u *)v27;
            if (v28 != 0) {
                sub_144d9c130(v28);
            }
            *(uint64_u *)v27 = 0;
        }
        v29 = ((char *)(v5)) + 8;
        if (!sub_overflow_s8(0, *(uint8_t *)v29)) {
            *(uint8_t *)v29 = 128;
            sub_142293360(((struct s_140256540_0 *)(((char *)(v5)) + 216)));
            v30 = ((char *)(v5)) + 224;
            v31 = *(uint64_u *)v30;
            if (v31 != 0) {
                sub_144d9c130(v31);
            }
            *(uint64_u *)v30 = 0;
        }
        v32 = ((char *)(v5)) + 9;
        if (!sub_overflow_s8(0, *(uint8_t *)v32)) {
            *(uint8_t *)v32 = 128;
            sub_142293360(((struct s_140256540_0 *)(((char *)(v5)) + 240)));
            v33 = ((char *)(v5)) + 248;
            v34 = *(uint64_u *)v33;
            if (v34 != 0) {
                sub_144d9c130(v34);
            }
            *(uint64_u *)v33 = 0;
        }
        v35 = ((char *)(v5)) + 10;
        if (!sub_overflow_s8(0, *(uint8_t *)v35)) {
            *(uint8_t *)v35 = 128;
            sub_142293360(((struct s_140256540_0 *)(((char *)(v5)) + 264)));
            v36 = ((char *)(v5)) + 272;
            v37 = *(uint64_u *)v36;
            if (v37 != 0) {
                sub_144d9c130(v37);
            }
            *(uint64_u *)v36 = 0;
        }
        v38 = ((char *)(v5)) + 11;
        if (!sub_overflow_s8(0, *(uint8_t *)v38)) {
            *(uint8_t *)v38 = 128;
            sub_142293360(((struct s_140256540_0 *)(((char *)(v5)) + 288)));
            v39 = ((char *)(v5)) + 296;
            v40 = *(uint64_u *)v39;
            if (v40 != 0) {
                sub_144d9c130(v40);
            }
            *(uint64_u *)v39 = 0;
        }
        v41 = ((char *)(v5)) + 12;
        if (!sub_overflow_s8(0, *(uint8_t *)v41)) {
            *(uint8_t *)v41 = 128;
            sub_142293360(((struct s_140256540_0 *)(((char *)(v5)) + 312)));
            v42 = ((char *)(v5)) + 320;
            v43 = *(uint64_u *)v42;
            if (v43 != 0) {
                sub_144d9c130(v43);
            }
            *(uint64_u *)v42 = 0;
        }
        v44 = ((char *)(v5)) + 13;
        if (!sub_overflow_s8(0, *(uint8_t *)v44)) {
            *(uint8_t *)v44 = 128;
            sub_142293360(((struct s_140256540_0 *)(((char *)(v5)) + 336)));
            v45 = ((char *)(v5)) + 344;
            v46 = *(uint64_u *)v45;
            if (v46 != 0) {
                sub_144d9c130(v46);
            }
            *(uint64_u *)v45 = 0;
        }
        v47 = ((char *)(v5)) + 14;
        if (!sub_overflow_s8(0, *(uint8_t *)v47)) {
            *(uint8_t *)v47 = 128;
            sub_142293360(((struct s_140256540_0 *)(((char *)(v5)) + 360)));
            v48 = ((char *)(v5)) + 368;
            v49 = *(uint64_u *)v48;
            if (v49 != 0) {
                sub_144d9c130(v49);
            }
            *(uint64_u *)v48 = 0;
        }
        v50 = ((char *)(v5)) + 15;
        if (sub_overflow_s8(0, *(uint8_t *)v50)) goto continue_b66;
        *(uint8_t *)v50 = 128;
        sub_142293360(((struct s_140256540_0 *)(((char *)(v5)) + 384)));
        v51 = ((char *)(v5)) + 392;
        v52 = *(uint64_u *)v51;
        if (v52 != 0) {
            sub_144d9c130(v52);
        }
        *(uint64_u *)v51 = 0;
    continue_b66:
        v4 = v4 + 400;
    } while (v3 != v4);
    a1->f0x4_32 = 0;
    return;
}

struct class_14619b520 *class_14619b520::deleting_dtor(uint32_t a2)
{
    uint64_t v1, v2, v3;

    this->vt = ((struct class_14619b520_vtbl *)((void *)&g_14619bb80));
    sub_14087d240(((struct s_1400598b0_0 *)(((char *)((void *)this)) + 48)));
    v1 = this->f0x38_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x38_64 = 0;
    sub_14228a8c0(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 32)));
    v2 = this->f0x28_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    this->f0x20_32 = 0;
    this->f0x28_64 = 0;
    this->vt = ((struct class_14619b520_vtbl *)((void *)&g_14619b760));
    sub_140005570(((struct s_140005570_0 *)(((char *)((void *)this)) + 16)));
    v3 = this->f0x18_64;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    this->f0x18_64 = 0;
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 96);
    }
    return this;
}

void class_14619bb80::vf1(uint64_t a2, struct s_1400bf940_16 *a3)
{
    void *v1;
    uint8_t local_38[16];

    *(uint128_t *)local_38 = 0;
    sub_142295f40(((struct s_140003fc0_0 *)(local_38)), a2, a3->f0x58_32);
    v1 = *(ptr_u *)&local_38[8];
    sub_142296000(this, v1, *(uint32_u *)&local_38[4], a2, ((uint64_t)(a3)));
    if (v1 == NULL) {
        return;
    }
    sub_144d9c130(((uint64_t)(v1))); return;
}

void class_14619bb80::vf2(uint64_t a2, struct s_1400bf940_16 *a3)
{
    uint32_t v1;
    uint64_t v2;
    uint8_t local_48[16];
    uint8_t local_38[12];

    *(uint128_t *)local_48 = 0;
    sub_142295a70(((uint64_t)(local_48)), a2, a3->f0x58_32);
    v1 = *(uint32_u *)&local_48[4];
    sub_142287d90(this->f0x10_32, ((void *)(this->f0x18_64)), ((void *)(a2)), v1);
    v2 = *(uint64_u *)&local_48[8];
    *(uint64_u *)local_38 = v2;
    *(uint32_u *)&local_38[8] = v1;
    sub_142287dc0(((struct class_14619b6d0 *)(this)), local_38, ((void *)(a2)), ((struct s_142287dc0_3 *)(a3)));
    if (v2 == 0) {
        return;
    }
    sub_144d9c130(v2); return;
}

void class_14619bb80::vf3(struct s_140032130_34 *a2, void *a3, uint64_t a4)
{
    sub_1422949d0(this, a2, a3, a4); return;
}

uint64_t class_14619b520::vf4()
{
    uint64_t v1;

    v1 = sub_142294980(this);
    if ((*(uint8_t *)&g_14ab44324 & 2) != 0) {
        *(ptr_u *)&g_14a0244e8 = (void *)sub_142294990;
        v1 = (uint64_t)sub_142294990;
    }
    return v1;
}

uint64_t class_14619b520::vf8()
{
    return sub_142294750(this);
}

int8_t class_14619b520__vf9(uint64_t a1, uint64_t a2, struct s_1422945c0_2 *a3)
{
    uint32_t v1;
    struct s_1422945c0_32 *v2;
    struct s_1422945c0_33 *v3;
    struct s_1422945c0_34 *v4;

    v1 = a3->f0x58_32;
    if ((v1 >> 8) & 1) {
        v2 = (struct s_1422945c0_32 *)sub_142283bd0(a2, 1);
        if (v2->f0x8_16 != 0) {
            return 1;
        }
    }
    if ((v1 >> 16) & 1) {
        v3 = (struct s_1422945c0_33 *)sub_142283bd0(a2, 2);
        if (v3->f0x8_16 != 0) {
            return 1;
        }
    }
    if ((v1 >> 24) & 1) {
        v4 = (struct s_1422945c0_34 *)sub_142283bd0(a2, 3);
        if (v4->f0x8_16 != 0) {
            return 1;
        }
    }
    return 0;
}

int8_t class_14619b520__vf10(uint64_t a1, uint64_t a2, struct s_142294640_2 *a3)
{
    uint32_t v1;
    struct s_142294640_32 *v2;
    struct s_142294640_33 *v3;
    struct s_142294640_34 *v4;

    v1 = a3->f0x58_32;
    if ((v1 >> 8) & 1) {
        v2 = (struct s_142294640_32 *)sub_142283c00(a2, 1);
        if (v2->f0x8_16 != 0) {
            return 1;
        }
    }
    if ((v1 >> 16) & 1) {
        v3 = (struct s_142294640_33 *)sub_142283c00(a2, 2);
        if (v3->f0x8_16 != 0) {
            return 1;
        }
    }
    if ((v1 >> 24) & 1) {
        v4 = (struct s_142294640_34 *)sub_142283c00(a2, 3);
        if (v4->f0x8_16 != 0) {
            return 1;
        }
    }
    return 0;
}

int8_t class_14619b520__vf12(uint64_t a1, uint32_t a2)
{
    return (~a2 & 0xfffffff) != 0;
}

void class_14619b520__vf15(uint64_t a1, uint64_t a2, uint32_t a3, uint8_t a4)
{
    uint32_t local_c;

    if (a4 != 0) {
        sub_144da2470(*(uint32_u *)&g_14a024238, *(uint32_u *)&g_14a02423c, &local_c, a3);
        sub_1423d70d0(local_c, (__clobbered_rdx & 0xffffffffffffff00) | 1);
    }
    return;
}

void class_14619b520__vf16(uint64_t a1, uint64_t a2, uint32_t a3, uint8_t a4)
{
    uint32_t local_c;

    if (a4 != 0) {
        sub_144da2470(*(uint32_u *)&g_14a024238, *(uint32_u *)&g_14a02423c, &local_c, a3);
        sub_1423d70d0(local_c, 0);
    }
    return;
}

uint64_t sub_142294750(struct class_14619b520 *a1)
{
    int32_t v1, v4, v5, v6, v7, v8;
    struct s_142596830_16 *v2;
    struct s_142294750_33 *v3;
    struct s_142294750_32 *v9;

    a1->f0x50_32 = 0;
    v1 = *(uint32_u *)&g_14ab44324;
    if (((uint8_t)~v1 & 6) != 0) {
        v2 = (struct s_142596830_16 *)(uint64_t)v1;
    } else {
        sub_142596810(((uint64_t)(sub_142294860)));
        sub_142596830(((uint64_t)(sub_1422948f0)));
        v2 = (struct s_142596830_16 *)(uint64_t)*(uint32_u *)&g_14ab44324;
    }
    if (((uint8_t)(uint64_t)v2 & 2) != 0) {
        v3 = ((struct s_1400ca040_32 *)(*(ptr_u *)&g_14ab44328));
        if (v3 == NULL) {
            v4 = 0;
        } else {
            v4 = (uint32_t)f32_to_i64_trunc(v3->f0x78_f32 * 1000000.0f) / 0x8235;
        }
        v5 = v4 + (v4 == 0);
        if (__builtin_expect(!!(a1->f0x54_32 != 0 || a1->f0x58_32 != 0), 1)) {
            v6 = (a1->f0x54_32 * 96 + (a1->f0x58_32 << 6)) / v5;
        } else {
            v6 = a1->f0x50_32;
        }
        v7 = v6 < 1250 ? v6 : 1250;
        v8 = v7 > 250 ? v7 : 250;
        a1->f0x50_32 = v8;
        v2 = (struct s_142596830_16 *)((void * (*)(FD_ANYARGS))sub_144d9eda0)(__noarg);
        *(uint32_u *)(((char *)((void *)v2)) + 0x166c8) = v8;
    } else {
        if (((uint8_t)(uint64_t)v2 & 4) == 0) {
            return (uint64_t)v2;
        }
        v9 = (struct s_142294750_32 *)sub_144d9eda0();
        v9->f0x166c8_32 = a1->f0x50_32;
        sub_142596810(0);
        v2 = (struct s_142596830_16 *)sub_142596830(0);
    }
    *(uint64_u *)&g_14a0244e8 = 0;
    return (uint64_t)v2;
}

int32_t sub_142294860(uint64_t a1, uint32_t a2)
{
    uint32_t v1, v2, v3, v4, v5, v7;
    struct s_142294860_32 *v6;
    uint32_t local_14;

    v1 = a2 & 0xfffffff;
    v2 = v1 != 0xfffffff ? v1 : 0xffffffff;
    v3 = *(uint32_u *)&g_14a024238;
    v4 = v2 - v3;
    if (v2 < v3 || v4 >= *(uint32_u *)&g_14a024240) {
        v5 = 0;
    } else {
        sub_144da2470(v3, *(uint32_u *)&g_14a02423c, &local_14, a2);
        v6 = ((struct s_140003340_34 *)(*(ptr_u *)sub_144da24a0(((struct class_1461ced80 *)(&g_14a024230)), local_14)));
        if (v6 == NULL) {
            v7 = 0;
        } else {
            v7 = v6->f0x10_32;
        }
        sub_142294970(((struct class_14619b520 *)(*(uint64_u *)&g_1485644e8)), v7);
        v5 = v7 + (v7 == 0);
    }
    return v5;
}

int8_t sub_1422948f0(uint32_t a1)
{
    uint32_t v1, v2, v3, v4;
    struct s_1422948f0_32 *v5;
    uint8_t v6;
    struct s_1422948f0_33 *v7;
    uint32_t local_14;

    v1 = *(uint32_u *)&g_14a024238;
    v2 = a1 & 0xfffffff;
    v3 = v2 != 0xfffffff ? v2 : 0xffffffff;
    v4 = v3 - v1;
    if (v3 < v1 || v4 >= *(uint32_u *)&g_14a024240) {
        return 0;
    }
    sub_144da2470(v1, *(uint32_u *)&g_14a02423c, &local_14, a1);
    v5 = (struct s_1422948f0_32 *)sub_144da24a0(((struct class_1461ced80 *)(&g_14a024230)), local_14);
    if ((v5->f0x28_8 & 0x20) != 0 || (v5->f0x27_8 & 8) != 0) {
        v6 = 0;
    } else {
        v7 = (struct s_1422948f0_33 *)v5->f0x0_64;
        v6 = v7->f0xc4_32 == 0;
    }
    return v6;
}

void sub_142294970(struct class_14619b520 *a1, uint32_t a2)
{
    uint32_t v1, v2;

    v1 = atomic_add32((uint64_t)&a1->f0x54_32, 1);
    v2 = atomic_add32((uint64_t)&a1->f0x58_32, a2);
    return;
}

int32_t sub_142294980(struct class_14619b520 *a1)
{
    a1->f0x54_32 = 0;
    return atomic_xchg32((uint64_t)&a1->f0x58_32, 0);
}

uint64_t sub_142294990(void *a1)
{
    struct s_1422949c0_0 *v1;
    struct s_142294990_32 *v2;

    v1 = ((struct s_1404f7fd0_16 *)(*(ptr_u *)&g_1485644e8));
    v2 = ((struct s_140003340_34 *)(*(ptr_u *)a1));
    if (v2 == NULL) {
        return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_1422949c0)(((struct class_14619b520 *)(v1)), 0)));
    }
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_1422949c0)(((struct class_14619b520 *)(v1)), v2->f0x10_32)));
}

void sub_1422949c0(struct class_14619b520 *a1, uint32_t a2)
{
    uint32_t v1, v2;

    v1 = atomic_add32((uint64_t)&a1->f0x54_32, 0xffffffff);
    v2 = atomic_sub32((uint64_t)&a1->f0x58_32, a2);
    return;
}

void sub_1422949d0(struct class_14619bb80 *a1, struct s_1422949d0_1 *a2, void *a3, uint64_t a4)
{
    uint32_t v1, v2, v4, v6, v7, v8, v9, v10, v19, v20, v25, v26, v27, v29, v30, v31, v34, v36, v37, v38,
        v39, v40, v44, v45, v48, v49, v54, v55, v59, v61, v63, v64, v67, v68, v69, v70, v71, v72, v73,
        v74, v75, v76, v77, v88, v94, v95, v96, v99, v105, v106, v107, v109, v110, v111, v115, v117, v118,
        v119, v120, v121, v125, v126, v129, v130, v135, v136, v140, v142, v144, v145, v148, v149, v150,
        v151, v152, v153, v154, v155, v156, v157, v158, v169, v175, v176, v177, v180, v182, v183, v187,
        v188, v189, v190, v191, v192, v193, v195, v196;
    uint64_t v3, v15, v16, v22, v24, v28, v32, v33, v41, v46, v47, v50, v51, v52, v56, v57, v60, v78,
        v79, v80, v81, v82, v83, v84, v85, v87, v89, v91, v93, v100, v102, v104, v108, v112, v113, v122,
        v127, v128, v131, v132, v133, v137, v138, v141, v159, v160, v161, v162, v163, v164, v165, v166,
        v168, v170, v172, v174, v181, v185, v197, v198, v199, v200, v201, v218, v219, v220;
    void *v5, *v17, *v18, *v42, *v65, *v86, *v90, *v92, *v97, *v114, *v123, *v146, *v167, *v171, *v173,
        *v178, *v202, *v203, *v204, *v205, *v206, *v207, *v208, *v209, *v210, *v211, *v212, *v213, *v214,
        *v215, *v216, *v217, *v221, *v222, *v223, *v224, *v225, *v226, *v227, *v228, *v229, *v230, *v231,
        *v232, *v233, *v234, *v235, *v236;
    bool v11, v13, v35, v58, v116, v139, v184;
    uint8_t v12, v14, v62, v143;
    struct s_1422949d0_33 *v21;
    struct class_14619bb80 *v23;
    uint128_t v43, v53, v66, v98, v124, v134, v147, v179;
    struct s_1422949d0_32 *v101;
    struct class_14619bb80 *v103;
    struct s_142287dc0_3 *v186;
    struct class_14619bb80 *v194;
    uint64_t local_158;
    uint32_t local_14c;
    uint8_t local_148[112];
    uint8_t local_d8[32];
    uint8_t local_b8[16];
    uint8_t local_a8[16];
    uint8_t local_98[16];
    uint8_t local_88[16];
    uint8_t local_78[12];

    *(ptr_u *)&local_148[88] = a2;
    v1 = a2->f0x8_16;
    v2 = *(uint32_u *)(((char *)(a3)) + 108);
    *(ptr_u *)&local_148[32] = a1;
    v3 = (int32_t)a1->f0x8_32;
    *(uint64_u *)&local_d8[16] = a4;
    v4 = *(uint32_u *)(((char *)(a3)) + 92);
    *(ptr_u *)&local_148[72] = a3;
    v5 = ((char *)(a3)) + (v3 << 2);
    v6 = v2 / 1000;
    v7 = v1 < v6 ? v1 : v6;
    v8 = *(uint32_u *)(((char *)(v5)) + 40) + v7;
    v9 = v1 < v8 ? v1 : v8;
    v10 = *(uint32_u *)(((char *)(v5)) + 16);
    v11 = v4 < v7;
    v12 = v11;
    *(uint32_u *)&local_148[84] = v9;
    v13 = v10 < v9;
    *(uint32_u *)&local_148[20] = v10;
    v14 = v13;
    if (__builtin_expect(!!(v13 || v11), 1)) {
        *(uint64_u *)&local_148[96] = v7;
        local_14c = v4;
        *(uint32_u *)&local_148[52] = 0;
        *(uint32_u *)&local_148[48] = 0;
        v15 = 0;
        v16 = 0;
        v17 = NULL;
        v18 = NULL;
        do {
            *(uint64_u *)&local_148[40] = v15;
            *(uint64_u *)&local_148[24] = v16;
            *(ptr_u *)&local_148[64] = v17;
            v19 = local_14c;
            if ((v12 & 1) == 0 || v19 >= *(uint32_u *)&local_148[20]) {
                if ((v14 & 1) == 0) {
                    v20 = v19;
                    goto continue_b171;
                }
                v21 = ((struct s_1400bf940_16 *)(*(ptr_u *)&local_148[72]));
                v22 = (uint64_t)*(uint32_u *)&local_148[20] * 496 + *(uint64_u *)*(uint64_u *)&local_148[88];
                v23 = ((struct class_14619bb80 *)(*(ptr_u *)&local_148[32]));
                if (((uint8_t (*)(FD_ANYARGS))v23->vt->vf9)(v23, v22, v21)   != 0) {
                    *(uint128_t *)local_148 = 0;
                    sub_142295f40(((struct s_140003fc0_0 *)(local_148)), v22, v21->f0x58_32);
                    v24 = *(uint64_u *)&local_148[8];
                    v25 = *(uint32_u *)&local_148[4];
                    if (v25 == 0) {
                        local_158 = v24 + ((uint64_t)v25 << 3);
                    } else {
                        v26 = v16 - 1;
                        local_158 = v24;
                        v27 = (uint32_t)v16 << 4;
                        v28 = (uint64_t)((uint32_t)v16 & 0xfffffff) * 144 + 16;
                        *(uint64_u *)&local_148[56] = v28;
                        v29 = v25;
                        do {
                            if (v27 == 0) {
                                v30 = 0;
                            } else {
                                v30 = 0;
                                for (;;) {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v18)) + (uint64_t)(v30 >> 4) * 144 + (v30 & 0xf)))) break;
                                    v31 = v30 + 1;
                                    if (v27 == v31) {
                                        v30 = v27;
                                        break;
                                    }
                                    v30 = v31;
                                }
                            }
                            v32 = (uint64_t)(v30 >> 4) * 144 + ((uint64_t)(v30 & 0xf) << 3) + 16;
                            if (v32 == v28) goto continue_b91;
                            v33 = *(uint64_u *)local_158;
                            while (*(uint64_u *)(((char *)(v18)) + v32) != v33) {
                                if (v30 == v27) {
                                    v34 = v27;
                                    goto continue_b68;
                                }
                                v34 = v30 + 1;
                                for (;;) {
                                    v35 = v34 == v27;
                                    if (v34 >= v27) {
                                        if (v35) break;
                                    } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v18)) + (uint64_t)(v34 >> 4) * 144 + (v34 & 0xf)))) goto continue_b68;
                                    v34 = v34 + 1;
                                }
                                v34 = v27;
                            continue_b68:
                                v32 = (uint64_t)(v34 >> 4) * 144 + ((uint64_t)(v34 & 0xf) << 3) + 16;
                                if (v32 == v28) goto continue_b91;
                                v30 = v34;
                            }
                            if (v32 == v28) goto continue_b91;
                            if (v30 == v27) {
                                v36 = v27;
                            } else {
                                do {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v18)) + (uint64_t)(v30 >> 4) * 144 + (v30 & 0xf)))) {
                                        v36 = v30;
                                        goto L_b76;
                                    }
                                    v37 = v30 + 1;
                                    v30 = v37;
                                } while (v27 != v30);
                                v36 = v27;
                            }
                        L_b76:
                            v38 = v36 >> 4;
                            v39 = v38;
                            v40 = v36 & 0xf;
                            for (;;) {
                                v41 = v38;
                                v42 = ((char *)(v18)) + v41 * 144;
                                v43 = *(uint128_t *)v42;
                                v44 = movemask8x16(v_select8x16(v43, v_neg8x16(v43), v43) & v_ne8x16(v43, 0));
                                v45 = v44 == 0 ? 16 : ctz32(v44);
                                if (v38 != v39) {
                                    if (v45 == 0) break;
                                    v46 = 0;
                                    for (;;) {
                                        v47 = (uint64_t)v42 + (v46 << 3) + 16;
                                        v48 = (*(uint32_u *)v47 >> 7) & v26;
                                        v49 = *(uint64_u *)&local_148[24];
                                        if ((v39 < v48 ? v49 : 0) + (v39 - v48) <= (v38 < v48 ? v49 : 0) + (v38 - v48)) break;
                                        v46 = v46 + 1;
                                        if (__builtin_expect(!!(v45 == v46), 0)) {
                                            v50 = v45;
                                            v40 = v40;
                                            v28 = *(uint64_u *)&local_148[56];
                                            v17 = *(ptr_u *)&local_148[64];
                                            v15 = *(uint64_u *)&local_148[40];
                                            v16 = *(uint64_u *)&local_148[24];
                                            goto L_b88;
                                        }
                                    }
                                    v51 = v40;
                                    v16 = *(uint64_u *)&local_148[24];
                                    v17 = *(ptr_u *)&local_148[64];
                                    v28 = *(uint64_u *)&local_148[56];
                                    v52 = (uint64_t)v39 * 144 + (uint64_t)v18;
                                    *(uint8_t *)(v51 + v52) = *(uint8_t *)(((char *)(v42)) + v46);
                                    v15 = *(uint64_u *)&local_148[40];
                                    *(uint64_u *)(v52 + (v51 << 3) + 16) = *(uint64_u *)v47;
                                    v53 = *(uint128_t *)v42;
                                    v54 = movemask8x16(v_select8x16(v53, v_neg8x16(v53), v53) & v_ne8x16(v53, 0));
                                    v50 = v54 == 0 ? 16 : ctz32(v54);
                                } else {
                                    v50 = v45;
                                    v46 = v40;
                                }
                                v55 = v50 - 1;
                                if (v55 != (uint32_t)v46) {
                                    v56 = (uint32_t)v46;
                                    *(uint8_t *)(((char *)(v42)) + v56) = *(uint8_t *)(((char *)(v42)) + v55);
                                    *(uint64_u *)(((char *)(v42)) + (v56 << 3) + 16) = *(uint64_u *)(((char *)(v42)) + ((uint64_t)v55 << 3) + 16);
                                    v39 = v41;
                                    v40 = v55;
                                    v15 = *(uint64_u *)&local_148[40];
                                } else {
                                    v39 = v41;
                                    v40 = v46;
                                }
                            L_b88:
                                if ((uint32_t)v50 != 16) break;
                                v38 = (v38 + 1) & v26;
                            }
                            *(uint32_u *)&local_148[52] = *(uint32_u *)&local_148[52] - 1;
                            *(uint8_t *)(((char *)(v18)) + (uint64_t)v39 * 144 + v40) = 128;
                            v29 = *(uint32_u *)&local_148[4];
                            v24 = *(uint64_u *)&local_148[8];
                        continue_b91:
                            v57 = local_158 + 8;
                            local_158 = v57;
                        } while (v57 != v24 + ((uint64_t)v29 << 3));
                    }
                    if (__builtin_expect(!!(v24 != local_158), 1)) {
                        do {
                            for (;;) {
                                v58 = (uint32_t)v15 == 0;
                                if (v58) {
                                    v59 = 0;
                                } else {
                                    v60 = *(uint64_u *)v24;
                                    v16 = *(uint64_u *)&local_148[24];
                                    v61 = v15 - 1;
                                    v62 = (uint8_t)v60 & 0x7f;
                                    v63 = (uint32_t)v60 >> 7;
                                    for (;;) {
                                        v64 = v63 & v61;
                                        v65 = ((char *)(v17)) + (uint64_t)v64 * 144;
                                        v66 = *(uint128_t *)v65;
                                        v67 = movemask8x16(v_eq8x16(v66, v_shuffle8x16((uint128_t)v62, (uint128_t)v62, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                        if (v67 != 0) {
                                            v68 = (uint16_t)v67;
                                            do {
                                                if (*(uint64_u *)(((char *)(v65)) + ((uint64_t)ctz32(v68) << 3) + 16) == v60) goto break_b166;
                                                v69 = (v68 - 1) & v68;
                                                v68 = v69;
                                            } while (v68 != 0);
                                        }
                                        v70 = movemask8x16(v_select8x16(v66, v_neg8x16(v66), v66) & v_ne8x16(v66, 0));
                                        if (v70 != 0) break;
                                        v63 = v64 + 1;
                                    }
                                    v71 = *(uint32_u *)&local_148[48];
                                    if (v71 != (uint32_t)v15 * 1392 / 100) {
                                        v72 = ctz32(v70);
                                        *(uint8_t *)(((char *)(v65)) + v72) = v62;
                                        v73 = (v64 << 4) | v72;
                                        v74 = (uint32_t)v15 << 4;
                                        if (v73 != v74) {
                                            v16 = *(uint64_u *)&local_148[24];
                                            v75 = v73;
                                            for (;;) {
                                                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v17)) + (uint64_t)(v75 >> 4) * 144 + (v75 & 0xf)))) break;
                                                v76 = v75 + 1;
                                                if (v74 == v76) {
                                                    v75 = v74;
                                                    break;
                                                }
                                                v75 = v76;
                                            }
                                        } else {
                                            v75 = v73;
                                            v16 = *(uint64_u *)&local_148[24];
                                        }
                                        *(uint32_u *)&local_148[48] = *(uint32_u *)&local_148[48] + 1;
                                        *(uint64_u *)(((char *)(v17)) + (uint64_t)(v75 >> 4) * 144 + ((uint64_t)(v75 & 0xf) << 3) + 16) = *(uint64_u *)v24;
                                        break;
                                    }
                                    v59 = v71;
                                }
                                v77 = v59 << 1;
                                v78 = mulhi_u64((uint64_t)(v77 < 17 ? 16 : v77) * 100 + 86, 0x2f149902f149903) - 1;
                                v79 = (v78 >> 1) | v78;
                                v80 = (v79 >> 2) | v79;
                                v81 = (v80 >> 4) | v80;
                                v82 = (v81 >> 8) | v81;
                                v83 = ((v82 >> 16) | v82) + 1;
                                v84 = (v83 & 0xfffffffffffffff0) * 9;
                                v85 = v83 >> 4;
                                v86 = (void *)sub_144d9c140(16, v84);
                                v87 = 0;
                                do {
                                    *(uint64_u *)(((char *)(v86)) + v87) = 0x8080808080808080;
                                    *(uint64_u *)(((char *)(v86)) + v87 + 8) = 0x8080808080808080;
                                    v87 = v87 + 144;
                                } while (v84 != v87);
                                if (!v58) {
                                    v88 = v85 - 1;
                                    v89 = (uint64_t)(uint32_t)v15 * 144 + (uint64_t)v17;
                                    v90 = v17;
                                    do {
                                        v91 = 0;
                                        do {
                                            v92 = ((char *)(v90)) + v91;
                                            if (sub_overflow_s8(0, *(uint8_t *)v92)) goto continue_b156;
                                            v93 = (uint64_t)v90 + (v91 << 3) + 16;
                                            v94 = *(uint64_u *)v93;
                                            v95 = v94 >> 7;
                                            for (;;) {
                                                v96 = v95 & v88;
                                                v97 = ((char *)(v86)) + (uint64_t)v96 * 144;
                                                v98 = *(uint128_t *)v97;
                                                v99 = movemask8x16(v_select8x16(v98, v_neg8x16(v98), v98) & v_ne8x16(v98, 0));
                                                if (v99 != 0) break;
                                                v95 = v96 + 1;
                                            }
                                            v100 = ctz32(v99);
                                            *(uint8_t *)(((char *)(v97)) + v100) = (uint8_t)v94 & 0x7f;
                                            *(uint64_u *)(((char *)(v97)) + (v100 << 3) + 16) = *(uint64_u *)v93;
                                            *(uint8_t *)v92 = 128;
                                        continue_b156:
                                            v91 = v91 + 1;
                                        } while (v91 != 16);
                                        v90 = ((char *)(v90)) + 144;
                                    } while ((uint64_t)v90 != v89);
                                }
                                v15 = (uint32_t)(v83 >> 4);
                                if (v17 == NULL) {
                                    v17 = v86;
                                } else {
                                    sub_144d9c130(((uint64_t)(v17)));
                                    v17 = v86;
                                }
                            }
                        break_b166:
                            v24 = v24 + 8;
                        } while (v24 != local_158);
                        v24 = *(uint64_u *)&local_148[8];
                    }
                    if (v24 != 0) {
                        sub_144d9c130(v24);
                    }
                }
                *(uint32_u *)&local_148[20] = *(uint32_u *)&local_148[20] + 1;
                v20 = local_14c;
            } else {
                v101 = ((struct s_1400bf940_16 *)(*(ptr_u *)&local_148[72]));
                v102 = (uint64_t)v19 * 496 + *(uint64_u *)*(uint64_u *)&local_148[88];
                v103 = ((struct class_14619bb80 *)(*(ptr_u *)&local_148[32]));
                if (((uint8_t (*)(FD_ANYARGS))v103->vt->vf10)(v103, v102, v101)   != 0) {
                    *(uint128_t *)local_148 = 0;
                    *(uint64_u *)&local_d8[24] = v102;
                    sub_142295a70(((uint64_t)(local_148)), v102, v101->f0x58_32);
                    v104 = *(uint64_u *)&local_148[8];
                    v105 = *(uint32_u *)&local_148[4];
                    if (v105 == 0) {
                        local_158 = v104 + ((uint64_t)v105 << 3);
                    } else {
                        v106 = v15 - 1;
                        local_158 = v104;
                        *(ptr_u *)&local_148[104] = v18;
                        v107 = (uint32_t)v15 << 4;
                        v108 = (uint64_t)((uint32_t)v15 & 0xfffffff) * 144 + 16;
                        *(uint64_u *)&local_148[56] = v108;
                        v109 = v105;
                        do {
                            if (__builtin_expect(!!(v107 == 0), 0)) {
                                v110 = 0;
                            } else {
                                v110 = 0;
                                for (;;) {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v17)) + (uint64_t)(v110 >> 4) * 144 + (v110 & 0xf)))) break;
                                    v111 = v110 + 1;
                                    if (v107 == v111) {
                                        v110 = v107;
                                        break;
                                    }
                                    v110 = v111;
                                }
                            }
                            v112 = (uint64_t)(v110 >> 4) * 144 + ((uint64_t)(v110 & 0xf) << 3) + 16;
                            if (v112 == v108) goto continue_b47;
                            v113 = *(uint64_u *)local_158;
                            v114 = *(ptr_u *)&local_148[56];
                            while (*(uint64_u *)(((char *)(v17)) + v112) != v113) {
                                if (v110 == v107) {
                                    v115 = v107;
                                    goto continue_b24;
                                }
                                v115 = v110 + 1;
                                for (;;) {
                                    v116 = v115 == v107;
                                    if (v115 >= v107) {
                                        if (v116) break;
                                    } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v17)) + (uint64_t)(v115 >> 4) * 144 + (v115 & 0xf)))) goto continue_b24;
                                    v115 = v115 + 1;
                                }
                                v115 = v107;
                            continue_b24:
                                v112 = (uint64_t)(v115 >> 4) * 144 + ((uint64_t)(v115 & 0xf) << 3) + 16;
                                if (v112 == (uint64_t)v114) goto continue_b47;
                                v110 = v115;
                            }
                            if (v112 == (uint64_t)v114) goto continue_b47;
                            if (v110 == v107) {
                                v117 = v107;
                            } else {
                                do {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v17)) + (uint64_t)(v110 >> 4) * 144 + (v110 & 0xf)))) {
                                        v117 = v110;
                                        goto L_b32;
                                    }
                                    v118 = v110 + 1;
                                    v110 = v118;
                                } while (v107 != v110);
                                v117 = v107;
                            }
                        L_b32:
                            v119 = v117 >> 4;
                            v120 = v119;
                            v121 = v117 & 0xf;
                            for (;;) {
                                v122 = v119;
                                v123 = ((char *)(v17)) + v122 * 144;
                                v124 = *(uint128_t *)v123;
                                v125 = movemask8x16(v_select8x16(v124, v_neg8x16(v124), v124) & v_ne8x16(v124, 0));
                                v126 = v125 == 0 ? 16 : ctz32(v125);
                                if (v119 != v120) {
                                    if (v126 == 0) break;
                                    v127 = 0;
                                    for (;;) {
                                        v128 = (uint64_t)v123 + (v127 << 3) + 16;
                                        v129 = (*(uint32_u *)v128 >> 7) & v106;
                                        v130 = *(uint64_u *)&local_148[40];
                                        if (v120 - v129 + (v120 < v129 ? v130 : 0) <= v119 - v129 + (v119 < v129 ? v130 : 0)) break;
                                        v127 = v127 + 1;
                                        if (v126 == v127) {
                                            v131 = v126;
                                            v17 = *(ptr_u *)&local_148[64];
                                            v18 = *(ptr_u *)&local_148[104];
                                            v16 = *(uint64_u *)&local_148[24];
                                            v15 = *(uint64_u *)&local_148[40];
                                            goto L_b44;
                                        }
                                    }
                                    v17 = *(ptr_u *)&local_148[64];
                                    v132 = v121;
                                    v15 = *(uint64_u *)&local_148[40];
                                    v18 = *(ptr_u *)&local_148[104];
                                    v16 = *(uint64_u *)&local_148[24];
                                    v133 = (uint64_t)v120 * 144 + (uint64_t)v17;
                                    *(uint8_t *)(v132 + v133) = *(uint8_t *)(((char *)(v123)) + v127);
                                    *(uint64_u *)(v133 + (v132 << 3) + 16) = *(uint64_u *)v128;
                                    v134 = *(uint128_t *)v123;
                                    v135 = movemask8x16(v_select8x16(v134, v_neg8x16(v134), v134) & v_ne8x16(v134, 0));
                                    v131 = v135 == 0 ? 16 : ctz32(v135);
                                } else {
                                    v131 = v126;
                                    v127 = v121;
                                }
                                v136 = v131 - 1;
                                if (v136 != (uint32_t)v127) {
                                    v137 = (uint32_t)v127;
                                    *(uint8_t *)(((char *)(v123)) + v137) = *(uint8_t *)(((char *)(v123)) + v136);
                                    *(uint64_u *)(((char *)(v123)) + (v137 << 3) + 16) = *(uint64_u *)(((char *)(v123)) + ((uint64_t)v136 << 3) + 16);
                                    v120 = v122;
                                    v121 = v136;
                                    v15 = *(uint64_u *)&local_148[40];
                                } else {
                                    v120 = v122;
                                    v121 = v127;
                                }
                            L_b44:
                                if ((uint32_t)v131 != 16) break;
                                v119 = (v119 + 1) & v106;
                            }
                            *(uint32_u *)&local_148[48] = *(uint32_u *)&local_148[48] - 1;
                            *(uint8_t *)(((char *)(v17)) + (uint64_t)v120 * 144 + v121) = 128;
                            v109 = *(uint32_u *)&local_148[4];
                            v104 = *(uint64_u *)&local_148[8];
                        continue_b47:
                            v138 = local_158 + 8;
                            local_158 = v138;
                            v108 = *(uint64_u *)&local_148[56];
                        } while (v138 != v104 + ((uint64_t)v109 << 3));
                    }
                    if (v104 != local_158) {
                        do {
                            for (;;) {
                                v139 = (uint32_t)v16 == 0;
                                if (v139) {
                                    v140 = 0;
                                } else {
                                    v142 = v16 - 1;
                                    v141 = *(uint64_u *)v104;
                                    v143 = (uint8_t)v141 & 0x7f;
                                    v144 = (uint32_t)v141 >> 7;
                                    for (;;) {
                                        v145 = v144 & v142;
                                        v146 = ((char *)(v18)) + (uint64_t)v145 * 144;
                                        v147 = *(uint128_t *)v146;
                                        v148 = movemask8x16(v_eq8x16(v147, v_shuffle8x16((uint128_t)v143, (uint128_t)v143, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                        if (v148 != 0) {
                                            v149 = (uint16_t)v148;
                                            do {
                                                if (*(uint64_u *)(((char *)(v146)) + ((uint64_t)ctz32(v149) << 3) + 16) == v141) goto break_b126;
                                                v150 = (v149 - 1) & v149;
                                                v149 = v150;
                                            } while (v149 != 0);
                                        }
                                        v151 = movemask8x16(v_select8x16(v147, v_neg8x16(v147), v147) & v_ne8x16(v147, 0));
                                        if (v151 != 0) break;
                                        v144 = v145 + 1;
                                    }
                                    v152 = *(uint32_u *)&local_148[52];
                                    if (v152 != (uint32_t)v16 * 1392 / 100) {
                                        v153 = ctz32(v151);
                                        *(uint8_t *)(((char *)(v146)) + v153) = v143;
                                        v154 = (v145 << 4) | v153;
                                        v155 = (uint32_t)v16 << 4;
                                        if (v154 == v155) {
                                            v156 = v154;
                                        } else {
                                            v156 = v154;
                                            for (;;) {
                                                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v18)) + (uint64_t)(v156 >> 4) * 144 + (v156 & 0xf)))) break;
                                                v157 = v156 + 1;
                                                if (v155 == v157) {
                                                    v156 = v155;
                                                    break;
                                                }
                                                v156 = v157;
                                            }
                                        }
                                        *(uint32_u *)&local_148[52] = *(uint32_u *)&local_148[52] + 1;
                                        *(uint64_u *)(((char *)(v18)) + (uint64_t)(v156 >> 4) * 144 + ((uint64_t)(v156 & 0xf) << 3) + 16) = *(uint64_u *)v104;
                                        break;
                                    }
                                    v140 = v152;
                                }
                                v158 = v140 << 1;
                                v159 = mulhi_u64((uint64_t)(v158 < 17 ? 16 : v158) * 100 + 86, 0x2f149902f149903) - 1;
                                v160 = (v159 >> 1) | v159;
                                v161 = (v160 >> 2) | v160;
                                v162 = (v161 >> 4) | v161;
                                v163 = (v162 >> 8) | v162;
                                v164 = ((v163 >> 16) | v163) + 1;
                                v165 = (v164 & 0xfffffffffffffff0) * 9;
                                v166 = v164 >> 4;
                                v167 = (void *)sub_144d9c140(16, v165);
                                v168 = 0;
                                do {
                                    *(uint64_u *)(((char *)(v167)) + v168) = 0x8080808080808080;
                                    *(uint64_u *)(((char *)(v167)) + v168 + 8) = 0x8080808080808080;
                                    v168 = v168 + 144;
                                } while (v165 != v168);
                                v17 = *(ptr_u *)&local_148[64];
                                if (!v139) {
                                    v169 = v166 - 1;
                                    v170 = (uint64_t)(uint32_t)v16 * 144 + (uint64_t)v18;
                                    v171 = v18;
                                    do {
                                        v172 = 0;
                                        do {
                                            v173 = ((char *)(v171)) + v172;
                                            if (sub_overflow_s8(0, *(uint8_t *)v173)) goto continue_b118;
                                            v174 = (uint64_t)v171 + (v172 << 3) + 16;
                                            v175 = *(uint64_u *)v174;
                                            v176 = v175 >> 7;
                                            for (;;) {
                                                v177 = v176 & v169;
                                                v178 = ((char *)(v167)) + (uint64_t)v177 * 144;
                                                v179 = *(uint128_t *)v178;
                                                v180 = movemask8x16(v_select8x16(v179, v_neg8x16(v179), v179) & v_ne8x16(v179, 0));
                                                if (v180 != 0) break;
                                                v176 = v177 + 1;
                                            }
                                            v181 = ctz32(v180);
                                            *(uint8_t *)(((char *)(v178)) + v181) = (uint8_t)v175 & 0x7f;
                                            *(uint64_u *)(((char *)(v178)) + (v181 << 3) + 16) = *(uint64_u *)v174;
                                            *(uint8_t *)v173 = 128;
                                        continue_b118:
                                            v172 = v172 + 1;
                                        } while (v172 != 16);
                                        v171 = ((char *)(v171)) + 144;
                                    } while ((uint64_t)v171 != v170);
                                }
                                v16 = (uint32_t)(v164 >> 4);
                                if (v18 == NULL) {
                                    v18 = v167;
                                } else {
                                    sub_144d9c130(((uint64_t)(v18)));
                                    v18 = v167;
                                }
                            }
                        break_b126:
                            v104 = v104 + 8;
                        } while (v104 != local_158);
                        v104 = *(uint64_u *)&local_148[8];
                    }
                    if (v104 != 0) {
                        sub_144d9c130(v104);
                    }
                    v102 = *(uint64_u *)&local_d8[24];
                }
                ((struct class_14619b760 *)(*(uint64_u *)&local_148[32]))->sub_14227f0b0(v102);
                v20 = local_14c + 1;
            }
        continue_b171:
            v182 = *(uint32_u *)&local_148[96];
            local_14c = v20;
            v183 = *(uint32_u *)&local_148[20];
            v12 = v20 < v182;
            v184 = v183 < *(uint32_u *)&local_148[84];
            v14 = v184;
        } while (v184 || local_14c < (uint32_t)*(uint64_u *)&local_148[96]);
    } else {
        v17 = NULL;
        v16 = 0;
        v18 = NULL;
        v15 = 0;
    }
    v185 = *(uint64_u *)&local_d8[16];
    v186 = ((struct s_142287dc0_3 *)(*(ptr_u *)&local_148[72]));
    *(ptr_u *)local_a8 = v18;
    *(ptr_u *)local_88 = v18;
    v187 = (uint32_t)v16 << 4;
    *(uint32_u *)&local_a8[8] = v187;
    *(uint32_u *)&local_a8[12] = v187;
    *(uint32_u *)&local_88[8] = v187;
    if (v187 == 0) {
        v188 = 0;
    } else {
        v188 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v18)) + (uint64_t)(v188 >> 4) * 144 + (v188 & 0xf)))) break;
            v189 = v188 + 1;
            if (v187 == v189) {
                v188 = v187;
                break;
            }
            v188 = v189;
        }
    }
    *(uint32_u *)&local_88[12] = v188;
    sub_142287b60(((struct s_140070be0_0 *)(local_148)), ((struct s_140003fc0_36 *)(local_88)), ((struct s_140057810_32 *)(local_a8)));
    *(ptr_u *)local_b8 = v17;
    *(ptr_u *)local_98 = v17;
    v190 = (uint32_t)v15 << 4;
    *(uint32_u *)&local_b8[8] = v190;
    *(uint32_u *)&local_b8[12] = v190;
    *(uint32_u *)&local_98[8] = v190;
    if (v190 == 0) {
        v191 = 0;
    } else {
        v191 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v17)) + (uint64_t)(v191 >> 4) * 144 + (v191 & 0xf)))) break;
            v192 = v191 + 1;
            if (v190 == v192) {
                v191 = v190;
                break;
            }
            v191 = v192;
        }
    }
    *(uint32_u *)&local_98[12] = v191;
    sub_142287b60(((struct s_140070be0_0 *)(local_d8)), ((struct s_140003fc0_36 *)(local_98)), ((struct s_140057810_32 *)(local_b8)));
    v193 = *(uint32_u *)&local_148[4];
    if (v193 == 0) {
        sub_14227fc60(((struct class_14619b6d0 *)(*(uint64_u *)&local_148[32])), v185);
    } else {
        v194 = ((struct class_14619bb80 *)(*(ptr_u *)&local_148[32]));
        sub_142287d90(v194->f0x10_32, ((void *)(v194->f0x18_64)), ((void *)(v185)), v193);
        *(uint64_u *)local_78 = *(uint64_u *)&local_148[8];
        v195 = *(uint32_u *)&local_148[4];
        *(uint32_u *)&local_78[8] = v195;
        sub_142287dc0(((struct class_14619b6d0 *)(v194)), local_78, ((void *)(v185)), v186);
    }
    v196 = *(uint32_u *)&local_d8[4];
    if (v196 == 0) {
        sub_14227fd00(((struct class_14619b6d0 *)(*(uint64_u *)&local_148[32])), v185);
    } else {
        sub_142296000(((struct class_14619bb80 *)(*(uint64_u *)&local_148[32])), ((void *)(*(uint64_u *)&local_d8[8])), v196, v185, ((uint64_t)(v186)));
    }
    *(uint32_u *)&local_d8[4] = 0;
    v197 = *(uint64_u *)&local_d8[8];
    if (v197 != 0) {
        sub_144d9c130(v197);
    }
    *(uint32_u *)&local_148[4] = 0;
    v198 = *(uint64_u *)&local_148[8];
    if (v198 != 0) {
        sub_144d9c130(v198);
    }
    if ((uint32_t)v16 != 0) {
        v199 = (uint32_t)v16;
        v200 = (v199 << 4) + (v199 << 7);
        v201 = 0;
        do {
            v202 = ((char *)(v18)) + v201;
            if (!sub_overflow_s8(0, *(uint8_t *)v202)) {
                *(uint8_t *)v202 = 128;
            }
            v203 = ((char *)(v202)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v203)) {
                *(uint8_t *)v203 = 128;
            }
            v204 = ((char *)(v202)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v204)) {
                *(uint8_t *)v204 = 128;
            }
            v205 = ((char *)(v202)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v205)) {
                *(uint8_t *)v205 = 128;
            }
            v206 = ((char *)(v202)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v206)) {
                *(uint8_t *)v206 = 128;
            }
            v207 = ((char *)(v202)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v207)) {
                *(uint8_t *)v207 = 128;
            }
            v208 = ((char *)(v202)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v208)) {
                *(uint8_t *)v208 = 128;
            }
            v209 = ((char *)(v202)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v209)) {
                *(uint8_t *)v209 = 128;
            }
            v210 = ((char *)(v202)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v210)) {
                *(uint8_t *)v210 = 128;
            }
            v211 = ((char *)(v202)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v211)) {
                *(uint8_t *)v211 = 128;
            }
            v212 = ((char *)(v202)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v212)) {
                *(uint8_t *)v212 = 128;
            }
            v213 = ((char *)(v202)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v213)) {
                *(uint8_t *)v213 = 128;
            }
            v214 = ((char *)(v202)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v214)) {
                *(uint8_t *)v214 = 128;
            }
            v215 = ((char *)(v202)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v215)) {
                *(uint8_t *)v215 = 128;
            }
            v216 = ((char *)(v202)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v216)) {
                *(uint8_t *)v216 = 128;
            }
            v217 = ((char *)(v202)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v217)) {
                *(uint8_t *)v217 = 128;
            }
            v201 = v201 + 144;
        } while (v200 != v201);
    }
    if (v18 != NULL) {
        sub_144d9c130(((uint64_t)(v18)));
    }
    if ((uint32_t)v15 != 0) {
        v218 = (uint32_t)v15;
        v219 = (v218 << 4) + (v218 << 7);
        v220 = 0;
        do {
            v221 = ((char *)(v17)) + v220;
            if (!sub_overflow_s8(0, *(uint8_t *)v221)) {
                *(uint8_t *)v221 = 128;
            }
            v222 = ((char *)(v221)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v222)) {
                *(uint8_t *)v222 = 128;
            }
            v223 = ((char *)(v221)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v223)) {
                *(uint8_t *)v223 = 128;
            }
            v224 = ((char *)(v221)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v224)) {
                *(uint8_t *)v224 = 128;
            }
            v225 = ((char *)(v221)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v225)) {
                *(uint8_t *)v225 = 128;
            }
            v226 = ((char *)(v221)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v226)) {
                *(uint8_t *)v226 = 128;
            }
            v227 = ((char *)(v221)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v227)) {
                *(uint8_t *)v227 = 128;
            }
            v228 = ((char *)(v221)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v228)) {
                *(uint8_t *)v228 = 128;
            }
            v229 = ((char *)(v221)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v229)) {
                *(uint8_t *)v229 = 128;
            }
            v230 = ((char *)(v221)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v230)) {
                *(uint8_t *)v230 = 128;
            }
            v231 = ((char *)(v221)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v231)) {
                *(uint8_t *)v231 = 128;
            }
            v232 = ((char *)(v221)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v232)) {
                *(uint8_t *)v232 = 128;
            }
            v233 = ((char *)(v221)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v233)) {
                *(uint8_t *)v233 = 128;
            }
            v234 = ((char *)(v221)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v234)) {
                *(uint8_t *)v234 = 128;
            }
            v235 = ((char *)(v221)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v235)) {
                *(uint8_t *)v235 = 128;
            }
            v236 = ((char *)(v221)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v236)) {
                *(uint8_t *)v236 = 128;
            }
            v220 = v220 + 144;
        } while (v219 != v220);
    }
    if (v17 != NULL) {
        sub_144d9c130(((uint64_t)(v17)));
    }
    return;
}

void sub_142295a70(uint64_t a1, uint64_t a2, uint32_t a3)
{
    uint64_t v1, v3, v6, v15, v32, v33, v34, v35, v36, v37, v38, v39, v41, v43, v45, v47, v54, v55, v62,
        v75, v76, v77;
    void *v2, *v9, *v12, *v20, *v40, *v44, *v46, *v51, *v58, *v59, *v61, *v66, *v71, *v78, *v79, *v80,
        *v81, *v82, *v83, *v84, *v85, *v86, *v87, *v88, *v89, *v90, *v91, *v92, *v93;
    uint32_t v4, v14, v16, v18, v19, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v42, v48, v49,
        v50, v53, v56, v57, v60, v64, v65, v68, v69, v70, v73, v74;
    uint8_t v5, v17;
    struct s_142295a70_32 *v7;
    struct s_142295a70_33 *v8;
    struct s_142295a70_34 *v10;
    uint16_t v11;
    bool v13;
    uint128_t v21, v52, v63, v67;
    struct s_142295a70_37 *v72;
    uint8_t local_a8[80];

    *(uint64_u *)&local_a8[56] = a2;
    *(uint32_u *)&local_a8[44] = a3;
    *(uint64_u *)&local_a8[48] = a1;
    *(uint8_t *)&local_a8[44] = 0;
    v1 = 0;
    v2 = NULL;
    v3 = 0;
    v4 = 0;
    do {
        v5 = *(uint8_t *)(local_a8 + v1 + 44);
        *(uint64_u *)&local_a8[64] = v1;
        if (v5 != 1) goto continue_b35;
        v6 = *(uint64_u *)&local_a8[56];
        v7 = (struct s_142295a70_32 *)sub_142283c00(v6, (uint32_t)v1);
        v8 = ((struct s_140003fc0_0 *)(*(ptr_u *)&local_a8[48]));
        v9 = (void *)v7->f0x0_64;
        sub_142289af0(v8, ((void *)(((uint64_t)v8->f0x4_32 << 3) + v8->f0x8_64)), v9, ((char *)(v9)) + ((uint64_t)v7->f0x8_16 << 3));
        v10 = (struct s_142295a70_34 *)sub_142283bd0(v6, (uint32_t)v1);
        v11 = v10->f0x8_16;
        if (v11 == 0) goto continue_b35;
        v12 = (void *)v10->f0x0_64;
        *(ptr_u *)&local_a8[72] = ((char *)(v12)) + ((uint64_t)v11 << 3);
        do {
            for (;;) {
                v13 = (uint32_t)v3 == 0;
                if (__builtin_expect(!!(v13), 0)) {
                    v14 = 0;
                } else {
                    v16 = v3 - 1;
                    v15 = *(uint64_u *)v12;
                    v17 = (uint8_t)v15 & 0x7f;
                    v18 = (uint32_t)v15 >> 7;
                    for (;;) {
                        v19 = v18 & v16;
                        v20 = ((char *)(v2)) + (uint64_t)v19 * 144;
                        v21 = *(uint128_t *)v20;
                        v22 = movemask8x16(v_eq8x16(v21, v_shuffle8x16((uint128_t)v17, (uint128_t)v17, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v22 != 0) {
                            v23 = (uint16_t)v22;
                            do {
                                if (*(uint64_u *)(((char *)(v20)) + ((uint64_t)ctz32(v23) << 3) + 16) == v15) goto break_b34;
                                v24 = (v23 - 1) & v23;
                                v23 = v24;
                            } while (v23 != 0);
                        }
                        v25 = movemask8x16(v_select8x16(v21, v_neg8x16(v21), v21) & v_ne8x16(v21, 0));
                        if (v25 != 0) break;
                        v18 = v19 + 1;
                    }
                    if (v4 != (uint32_t)v3 * 1392 / 100) {
                        v26 = ctz32(v25);
                        *(uint8_t *)(((char *)(v20)) + v26) = v17;
                        v27 = (v19 << 4) | v26;
                        v28 = (uint32_t)v3 << 4;
                        if (v27 == v28) {
                            v29 = v27;
                        } else {
                            v29 = v27;
                            for (;;) {
                                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v29 >> 4) * 144 + (v29 & 0xf)))) break;
                                v30 = v29 + 1;
                                if (v28 == v30) {
                                    v29 = v28;
                                    break;
                                }
                                v29 = v30;
                            }
                        }
                        *(uint64_u *)(((char *)(v2)) + (uint64_t)(v29 >> 4) * 144 + ((uint64_t)(v29 & 0xf) << 3) + 16) = *(uint64_u *)v12;
                        v4 = v4 + 1;
                        break;
                    }
                    v14 = v4;
                }
                v31 = v14 << 1;
                v32 = mulhi_u64((uint64_t)(v31 < 17 ? 16 : v31) * 100 + 86, 0x2f149902f149903) - 1;
                v33 = (v32 >> 1) | v32;
                v34 = (v33 >> 2) | v33;
                v35 = (v34 >> 4) | v34;
                v36 = (v35 >> 8) | v35;
                v37 = ((v36 >> 16) | v36) + 1;
                v38 = (v37 & 0xfffffffffffffff0) * 9;
                v39 = v37 >> 4;
                v40 = (void *)sub_144d9c140(16, v38);
                v41 = 0;
                do {
                    *(uint64_u *)(((char *)(v40)) + v41) = 0x8080808080808080;
                    *(uint64_u *)(((char *)(v40)) + v41 + 8) = 0x8080808080808080;
                    v41 = v41 + 144;
                } while (v38 != v41);
                if (!v13) {
                    v42 = v39 - 1;
                    v43 = (uint64_t)(uint32_t)v3 * 144 + (uint64_t)v2;
                    v44 = v2;
                    do {
                        v45 = 0;
                        do {
                            v46 = ((char *)(v44)) + v45;
                            if (sub_overflow_s8(0, *(uint8_t *)v46)) goto continue_b26;
                            v47 = (uint64_t)v44 + (v45 << 3) + 16;
                            v48 = *(uint64_u *)v47;
                            v49 = v48 >> 7;
                            for (;;) {
                                v50 = v49 & v42;
                                v51 = ((char *)(v40)) + (uint64_t)v50 * 144;
                                v52 = *(uint128_t *)v51;
                                v53 = movemask8x16(v_select8x16(v52, v_neg8x16(v52), v52) & v_ne8x16(v52, 0));
                                if (v53 != 0) break;
                                v49 = v50 + 1;
                            }
                            v54 = ctz32(v53);
                            *(uint8_t *)(((char *)(v51)) + v54) = (uint8_t)v48 & 0x7f;
                            *(uint64_u *)(((char *)(v51)) + (v54 << 3) + 16) = *(uint64_u *)v47;
                            *(uint8_t *)v46 = 128;
                        continue_b26:
                            v45 = v45 + 1;
                        } while (v45 != 16);
                        v44 = ((char *)(v44)) + 144;
                    } while ((uint64_t)v44 != v43);
                }
                v3 = (uint32_t)(v37 >> 4);
                if (v2 == NULL) {
                    v2 = v40;
                } else {
                    sub_144d9c130(((uint64_t)(v2)));
                    v2 = v40;
                }
            }
        break_b34:
            v12 = ((char *)(v12)) + 8;
        } while ((uint64_t)v12 != *(uint64_u *)&local_a8[72]);
    continue_b35:
        v55 = *(uint64_u *)&local_a8[64];
        v1 = v55 + 1;
    } while (v55 != 3);
    v56 = *(uint32_u *)(*(uint64_u *)&local_a8[48] + 4);
    if (v56 != 0) {
        v57 = (uint32_t)v3 - 1;
        if ((uint32_t)v3 == 0) {
            if (v2 == NULL) {
                return;
            }
            sub_144d9c130(((uint64_t)(v2))); return;
        }
        v58 = *(ptr_u *)(*(uint64_u *)&local_a8[48] + 8);
        v59 = ((char *)(v58)) + ((uint64_t)v56 << 3);
        v60 = v56;
        v61 = v58;
        do {
            v62 = *(uint64_u *)v58;
            v63 = (uint8_t)v62 & 0x7f;
            v64 = (uint32_t)v62 >> 7;
            for (;;) {
                v65 = v64 & v57;
                v66 = ((char *)(v2)) + (uint64_t)v65 * 144;
                v67 = *(uint128_t *)v66;
                v68 = movemask8x16(v_eq8x16(v67, v_shuffle8x16(v63, v63, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v68 != 0) {
                    v69 = (uint16_t)v68;
                    do {
                        v70 = ctz32(v69);
                        if (*(uint64_u *)(((char *)(v66)) + ((uint64_t)v70 << 3) + 16) != v62) goto continue_142295dce;
                        if ((v70 | (v65 << 4)) == -1) {
                            v58 = ((char *)(v58)) + 8;
                            goto break_b49;
                        }
                        v71 = ((char *)(v58)) + 8;
                        memmove(v58, v71, ((uint64_t)(((char *)(v59)) - (uint64_t)v71)));
                        v72 = ((struct s_1400095e0_32 *)(*(ptr_u *)&local_a8[48]));
                        v73 = v72->f0x4_32 - 1;
                        v72->f0x4_32 = v73;
                        v60 = v73;
                        v61 = (void *)v72->f0x8_64;
                        goto break_b49;
                    continue_142295dce:
                        v74 = (v69 - 1) & v69;
                        v69 = v74;
                    } while (v69 != 0);
                }
                if (movemask8x16(v_select8x16(v67, v_neg8x16(v67), v67) & v_ne8x16(v67, 0)) != 0) {
                    v58 = ((char *)(v58)) + 8;
                    break;
                }
                v64 = v65 + 1;
            }
        break_b49:
            v59 = ((char *)(v61)) + ((uint64_t)v60 << 3);
        } while (v58 != v59);
    }
    if ((uint32_t)v3 == 0) {
        if (v2 == NULL) {
            return;
        }
        sub_144d9c130(((uint64_t)(v2))); return;
    }
    v75 = (uint32_t)v3;
    v76 = (v75 << 4) + (v75 << 7);
    v77 = 0;
    for (;;) {
        v78 = ((char *)(v2)) + v77;
        if (!sub_overflow_s8(0, *(uint8_t *)v78)) {
            *(uint8_t *)v78 = 128;
        }
        v79 = ((char *)(v78)) + 1;
        if (!sub_overflow_s8(0, *(uint8_t *)v79)) {
            *(uint8_t *)v79 = 128;
        }
        v80 = ((char *)(v78)) + 2;
        if (!sub_overflow_s8(0, *(uint8_t *)v80)) {
            *(uint8_t *)v80 = 128;
        }
        v81 = ((char *)(v78)) + 3;
        if (!sub_overflow_s8(0, *(uint8_t *)v81)) {
            *(uint8_t *)v81 = 128;
        }
        v82 = ((char *)(v78)) + 4;
        if (!sub_overflow_s8(0, *(uint8_t *)v82)) {
            *(uint8_t *)v82 = 128;
        }
        v83 = ((char *)(v78)) + 5;
        if (!sub_overflow_s8(0, *(uint8_t *)v83)) {
            *(uint8_t *)v83 = 128;
        }
        v84 = ((char *)(v78)) + 6;
        if (!sub_overflow_s8(0, *(uint8_t *)v84)) {
            *(uint8_t *)v84 = 128;
        }
        v85 = ((char *)(v78)) + 7;
        if (!sub_overflow_s8(0, *(uint8_t *)v85)) {
            *(uint8_t *)v85 = 128;
        }
        v86 = ((char *)(v78)) + 8;
        if (!sub_overflow_s8(0, *(uint8_t *)v86)) {
            *(uint8_t *)v86 = 128;
        }
        v87 = ((char *)(v78)) + 9;
        if (!sub_overflow_s8(0, *(uint8_t *)v87)) {
            *(uint8_t *)v87 = 128;
        }
        v88 = ((char *)(v78)) + 10;
        if (!sub_overflow_s8(0, *(uint8_t *)v88)) {
            *(uint8_t *)v88 = 128;
        }
        v89 = ((char *)(v78)) + 11;
        if (!sub_overflow_s8(0, *(uint8_t *)v89)) {
            *(uint8_t *)v89 = 128;
        }
        v90 = ((char *)(v78)) + 12;
        if (!sub_overflow_s8(0, *(uint8_t *)v90)) {
            *(uint8_t *)v90 = 128;
        }
        v91 = ((char *)(v78)) + 13;
        if (!sub_overflow_s8(0, *(uint8_t *)v91)) {
            *(uint8_t *)v91 = 128;
        }
        v92 = ((char *)(v78)) + 14;
        if (!sub_overflow_s8(0, *(uint8_t *)v92)) {
            *(uint8_t *)v92 = 128;
        }
        v93 = ((char *)(v78)) + 15;
        if (!sub_overflow_s8(0, *(uint8_t *)v93)) {
            *(uint8_t *)v93 = 128;
        }
        v77 = v77 + 144;
        if (v76 == v77) {
            if (v2 == NULL) {
                return;
            }
            sub_144d9c130(((uint64_t)(v2))); return;
        }
    }
}

void sub_142295f40(struct s_142295f40_0 *a1, uint64_t a2, uint32_t a3)
{
    struct s_142295f40_32 *v1;
    void *v2, *v4, *v6;
    struct s_142295f40_33 *v3;
    struct s_142295f40_34 *v5;

    if ((a3 >> 8) & 1) {
        v1 = (struct s_142295f40_32 *)sub_142283bd0(a2, 1);
        v2 = (void *)v1->f0x0_64;
        sub_142289af0(a1, ((void *)(((uint64_t)a1->f0x4_32 << 3) + a1->f0x8_64)), v2, ((char *)(v2)) + ((uint64_t)v1->f0x8_16 << 3));
    }
    if ((a3 >> 16) & 1) {
        v3 = (struct s_142295f40_33 *)sub_142283bd0(a2, 2);
        v4 = (void *)v3->f0x0_64;
        sub_142289af0(a1, ((void *)(((uint64_t)a1->f0x4_32 << 3) + a1->f0x8_64)), v4, ((char *)(v4)) + ((uint64_t)v3->f0x8_16 << 3));
    }
    if ((a3 >> 24) & 1) {
        v5 = (struct s_142295f40_34 *)sub_142283bd0(a2, 3);
        v6 = (void *)v5->f0x0_64;
        sub_142289af0(a1, ((void *)(((uint64_t)a1->f0x4_32 << 3) + a1->f0x8_64)), v6, ((char *)(v6)) + ((uint64_t)v5->f0x8_16 << 3)); return;
    }
    return;
}

void sub_142296000(struct s_142296000_0 *a1, void *a2, uint32_t a3, uint64_t a4, uint64_t a5)
{
    struct s_142296000_32 *v1, *v11;
    void *v2, *v5, *v7, *v12, *v19, *v23, *v34, *v37, *v46, *v56, *v73, *v75, *v76, *v77, *v82, *v91,
        *v92, *v95, *v96, *v107, *v110, *v113, *v116, *v121, *v125, *v126, *v127, *v131, *v132, *v133,
        *v134, *v135, *v136, *v137, *v138, *v139, *v140, *v141, *v142, *v143, *v144, *v145, *v146, *v154,
        *v157;
    uint32_t v3, v4, v8, v9, v10, v14, v18, v22, v24, v25, v26, v27, v28, v30, v33, v36, v38, v39, v40,
        v41, v42, v43, v45, v47, v48, v49, v50, v51, v52, v53, v54, v55, v57, v58, v59, v60, v61, v63,
        v78, v79, v80, v81, v83, v87, v90, v93, v94, v97, v109, v115, v117, v118, v123, v128, v149, v150,
        v151, v156;
    uint64_t v6, v13, v15, v20, v21, v44, v62, v64, v65, v66, v67, v68, v69, v70, v71, v72, v74, v84,
        v85, v98, v99, v100, v101, v102, v103, v104, v105, v106, v108, v111, v112, v114, v119, v120, v124,
        v129, v130, v147, v148, v152, v153;
    uint8_t v16, v17, v32, v89, v155, v158, v159;
    bool v29, v31;
    uint128_t v35, v86, v122;
    uint16_t v88;
    uint8_t local_14d;
    uint8_t local_14c[28];
    uint8_t local_12c[32];
    uint32_t local_10c;
    uint8_t local_108[128];
    uint8_t local_88[12];
    uint8_t local_78[12];

    v1 = (struct s_142296000_32 *)sub_14227f370(a1->f0x10_32, ((void *)(a1->f0x18_64)), a4);
    if (__builtin_expect(!!(a3 != 0), 1)) {
        *(ptr_u *)&local_12c[12] = a1;
        *(ptr_u *)&local_108[40] = v1;
        *(ptr_u *)&local_12c[4] = v1;
        *(ptr_u *)&local_108[72] = ((char *)(a2)) + ((uint64_t)a3 << 3);
        v2 = ((char *)((void *)a1)) + 48;
        *(ptr_u *)&local_108[48] = v2;
        *(uint32_u *)&local_14c[4] = ((uint64_t)v2 & 0xffffffffffffff00) | 1;
        v3 = 0;
        v4 = 0;
        v5 = NULL;
        do {
            v6 = *(uint64_u *)a2;
            v7 = (void *)a1->f0x0_64;
            *(uint64_u *)&local_14c[20] = v6;
            VTCALL(v7, 11)(a1, &local_10c, v6, 0);
            v8 = local_10c;
            v9 = ~v8;
            if ((v9 & 0x3fffff) != 0) {
                VCALL(a1, 14)(a1, local_14c, v8);
                v10 = *(uint32_u *)local_14c;
                if (__builtin_expect(!!((~v10 & 0xfffffff) == 0), 1)) {
                    v11 = (struct s_142296000_32 *)(uint64_t)v4;
                } else {
                    if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 13))(a1, v10)   != 0) {
                        if (v3 != v4) {
                            *(uint64_u *)&local_108[24] = v4;
                            v12 = v5;
                        } else {
                            v13 = (v4 < 2 ? 1 : v4 >> 1) + v4;
                            *(uint64_u *)&local_108[24] = v13;
                            v12 = (void *)sub_144d9c140(4, v13 << 2);
                            if (v4 != 0) {
                                memcpy(v12, v5, (uint64_t)v4 << 2);
                            }
                            if (__builtin_expect(!!(v5 != NULL), 0)) {
                                sub_144d9c130(((uint64_t)(v5)));
                            }
                        }
                        v14 = *(uint32_u *)local_14c;
                        v15 = *(uint64_u *)&local_14c[20];
                        *(ptr_u *)&local_108[56] = v12;
                        *(ptr_u *)&local_108[64] = a2;
                        *(uint32_u *)(((char *)(v12)) + ((uint64_t)v3 << 2)) = v14;
                        v16 = ((uint8_t (*)(FD_ANYARGS))VCALL(a1, 12))(a1, v14, v15, v1);
                        local_14d = v16;
                        if (v16 == 0) {
                            v17 = *(uint8_t *)(a5 + 118);
                            sub_142289050(((struct s_140003fc0_0 *)(*(uint64_u *)&local_108[48])), ((struct s_1400155c0_1 *)(local_108)), local_14c);
                            v18 = *(uint32_u *)&local_108[12];
                            v19 = *(ptr_u *)local_108;
                            v21 = v18 >> 4;
                            v20 = v18 & 0xf;
                            if (__builtin_expect(!!(*(uint8_t *)&local_108[16] == 1), 0)) {
                                *(uint32_u *)(((char *)(v19)) + v21 * 144 + (v20 << 3) + 16) = *(uint32_u *)local_14c;
                            }
                            *(uint8_t *)(((char *)(v19)) + v21 * 144 + (v20 << 3) + 20) = v17;
                            v22 = 0;
                        } else {
                            *(uint32_u *)&local_14c[8] = v3;
                            for (;;) {
                                v23 = (void *)a1->f0x28_64;
                                v24 = a1->f0x20_32;
                                *(ptr_u *)&local_14c[12] = v23;
                                if (v24 == 0) {
                                    v25 = 0;
                                    v26 = 0;
                                } else {
                                    v27 = v24 - 1;
                                    v28 = *(uint32_u *)local_14c & 0xfffffff;
                                    v29 = v28 == 0xfffffff;
                                    v30 = v29 ? 0xffffffff : v28;
                                    v31 = v28 != 0xfffffff;
                                    v32 = (uint8_t)v30 & 0x7f;
                                    v33 = (v30 >> 7) & v27;
                                    for (;;) {
                                        v34 = ((char *)(v23)) + (uint64_t)v33 * 528;
                                        v35 = *(uint128_t *)v34;
                                        v36 = movemask8x16(v_eq8x16(v35, v_shuffle8x16((uint128_t)v32, (uint128_t)v32, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                        if (v36 != 0) {
                                            v37 = ((char *)(v34)) + 16;
                                            v38 = (uint16_t)v36;
                                            do {
                                                v39 = ctz32(v38);
                                                v40 = *(uint32_u *)(((char *)(v37)) + (v39 << 5)) & 0xfffffff;
                                                if ((uint8_t)(v40 != 0xfffffff ? (uint32_t)((v28 == v40) & v31) : (uint32_t)v29) != 1) goto continue_142296264;
                                                v41 = v24 << 4;
                                                v42 = v39 | (v33 << 4);
                                                if (v42 == v41) {
                                                    v43 = v41;
                                                    a1 = ((struct class_14619bb80 *)(*(ptr_u *)&local_12c[12]));
                                                    v3 = *(uint32_u *)&local_14c[8];
                                                    v1 = ((struct s_1403e3a00_34 *)(*(ptr_u *)&local_12c[4]));
                                                    v44 = v43 >> 4;
                                                    v45 = v43 & 0xf;
                                                    goto break_b109;
                                                }
                                                v1 = ((struct s_1403e3a00_34 *)(*(ptr_u *)&local_12c[4]));
                                                a1 = ((struct class_14619bb80 *)(*(ptr_u *)&local_12c[12]));
                                                v46 = *(ptr_u *)&local_14c[12];
                                                v3 = *(uint32_u *)&local_14c[8];
                                                v47 = v42;
                                                do {
                                                    if (sub_overflow_s8(0, *(uint8_t *)(((char *)(v46)) + (uint64_t)(v47 >> 4) * 528 + (v47 & 0xf)))) goto continue_14229684d;
                                                    v48 = v47;
                                                    v44 = v48 >> 4;
                                                    v45 = v48 & 0xf;
                                                    goto break_b109;
                                                continue_14229684d:
                                                    v49 = v47 + 1;
                                                    v47 = v49;
                                                } while (v41 != v47);
                                                v50 = v41;
                                                v44 = v50 >> 4;
                                                v45 = v50 & 0xf;
                                                goto break_b109;
                                            continue_142296264:
                                                v51 = (v38 - 1) & v38;
                                                v38 = v51;
                                            } while (v38 != 0);
                                        }
                                        v52 = movemask8x16(v_select8x16(v35, v_neg8x16(v35), v35) & v_ne8x16(v35, 0));
                                        if (v52 != 0) break;
                                        v33 = (v33 + 1) & v27;
                                        v23 = *(ptr_u *)&local_14c[12];
                                    }
                                    a1 = ((struct class_14619bb80 *)(*(ptr_u *)&local_12c[12]));
                                    v3 = *(uint32_u *)&local_14c[8];
                                    v53 = a1->f0x24_32;
                                    if (v53 != v24 * 1392 / 100) {
                                        v54 = ctz32(v52);
                                        *(uint8_t *)(((char *)(v34)) + v54) = v32;
                                        a1->f0x24_32 = a1->f0x24_32 + 1;
                                        v55 = (v33 << 4) | v54;
                                        v56 = (void *)a1->f0x28_64;
                                        v57 = a1->f0x20_32 << 4;
                                        if (v55 != v57) {
                                            v1 = ((struct s_1403e3a00_34 *)(*(ptr_u *)&local_12c[4]));
                                            v58 = v55;
                                            for (;;) {
                                                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v56)) + (uint64_t)(v58 >> 4) * 528 + (v58 & 0xf)))) break;
                                                v59 = v58 + 1;
                                                if (v57 == v59) {
                                                    v58 = v57;
                                                    break;
                                                }
                                                v58 = v59;
                                            }
                                        } else {
                                            v58 = v55;
                                            v1 = ((struct s_1403e3a00_34 *)(*(ptr_u *)&local_12c[4]));
                                        }
                                        v60 = *(uint32_u *)local_14c;
                                        v61 = v58 & 0xf;
                                        *(ptr_u *)&local_14c[12] = v56;
                                        v44 = v58 >> 4;
                                        v62 = (v61 << 5) + (v44 * 528 + (uint64_t)v56);
                                        *(uint32_u *)(v62 + 16) = v60;
                                        *(uint128_u *)(v62 + 24) = 0;
                                        *(uint32_u *)(v62 + 40) = 0xfffffff;
                                        v45 = v61;
                                        break;
                                    }
                                    v25 = v53;
                                    v26 = v24;
                                }
                                v63 = v25 << 1;
                                v64 = mulhi_u64((uint64_t)(v63 < 17 ? 16 : v63) * 100 + 86, 0x2f149902f149903) - 1;
                                v65 = (v64 >> 1) | v64;
                                v66 = (v65 >> 2) | v65;
                                v67 = (v66 >> 4) | v66;
                                v68 = (v67 >> 8) | v67;
                                v69 = ((v68 >> 16) | v68) + 1;
                                v70 = (v69 >> 4) * 528;
                                v71 = sub_144d9c140(16, v70);
                                a1->f0x28_64 = v71;
                                a1->f0x20_32 = (uint32_t)(v69 >> 4);
                                v72 = 0;
                                do {
                                    *(uint64_u *)(v71 + v72) = 0x8080808080808080;
                                    *(uint64_u *)(((char *)((void *)(v71 + v72))) + 8) = 0x8080808080808080;
                                    v72 = v72 + 528;
                                } while (v70 != v72);
                                if (v26 != 0) {
                                    v73 = *(ptr_u *)&local_14c[12];
                                    *(ptr_u *)&local_108[80] = ((char *)(v73)) + (uint64_t)v26 * 528;
                                    do {
                                        *(ptr_u *)&local_108[96] = v73;
                                        *(ptr_u *)&local_108[88] = ((char *)(v73)) + 16;
                                        v74 = 0;
                                        do {
                                            if (sub_overflow_s8(0, *(uint8_t *)(((char *)(v73)) + v74))) goto continue_b32;
                                            v75 = *(ptr_u *)&local_108[88];
                                            *(uint64_u *)&local_108[120] = v74;
                                            v76 = ((char *)(v75)) + (v74 << 5);
                                            v77 = ((char *)(v76)) + 8;
                                            v78 = *(uint32_u *)v76;
                                            *(ptr_u *)&local_108[104] = v77;
                                            v79 = v78 & 0xfffffff;
                                            v81 = v79 == 0xfffffff ? 0xffffffff : v79;
                                            v80 = a1->f0x20_32;
                                            *(uint32_u *)&local_12c[24] = ((uint64_t)v81 & 0xffffffffffffff00) | ((uint8_t)v81 & 0x7f);
                                            v82 = ((char *)(v76)) + 12;
                                            *(ptr_u *)&local_108[32] = v82;
                                            *(ptr_u *)&local_108[112] = ((char *)(v76)) + 24;
                                            v83 = (v80 - 1) & (v81 >> 7);
                                            v84 = v80;
                                            do {
                                                v85 = a1->f0x28_64 + (uint64_t)v83 * 528;
                                                v86 = *(uint128_t *)v85;
                                                v87 = movemask8x16(v_select8x16(v86, v_neg8x16(v86), v86) & v_ne8x16(v86, 0));
                                                if (__builtin_expect(!!(v87 == 0), 0)) {
                                                    v88 = v87;
                                                    goto continue_b93;
                                                }
                                                v89 = *(uint32_u *)&local_12c[24];
                                                v90 = ctz32(v87);
                                                *(uint32_u *)&local_12c[28] = v87;
                                                *(uint8_t *)(v85 + v90) = v89;
                                                v91 = (void *)(v85 + (v90 << 5));
                                                *(uint32_u *)(((char *)(v91)) + 16) = *(uint32_u *)v76;
                                                v92 = ((char *)(v91)) + 24;
                                                *(uint128_u *)v92 = 0;
                                                v93 = *(uint32_u *)v82;
                                                v94 = *(uint32_u *)v77;
                                                if ((((v94 & 0xfffffff) == 0) & (v93 != 0)) != 1) {
                                                    *(uint32_u *)v92 = v94;
                                                    *(uint32_u *)(((char *)(v91)) + 28) = v93;
                                                    *(uint32_u *)v82 = 0;
                                                    v95 = ((char *)(v76)) + 16;
                                                    *(uint64_u *)(((char *)(v91)) + 32) = *(uint64_u *)v95;
                                                    v96 = *(ptr_u *)&local_108[104];
                                                    *(uint64_u *)v95 = 0;
                                                } else {
                                                    if (v93 < 14) {
                                                        v97 = 1;
                                                    } else {
                                                        v98 = mulhi_u64((uint64_t)v93 * 100 + 86, 0x2f149902f149903) - 1;
                                                        v99 = (v98 >> 1) | v98;
                                                        v100 = (v99 >> 2) | v99;
                                                        v101 = (v100 >> 4) | v100;
                                                        v102 = (v101 >> 8) | v101;
                                                        v103 = (v102 >> 16) | v102;
                                                        v97 = (((v103 >> 32) | v103) + 1) >> 4;
                                                    }
                                                    v104 = v97;
                                                    v105 = (v104 << 4) + (v104 << 6);
                                                    v106 = sub_144d9c140(16, v105);
                                                    v107 = ((char *)(v91)) + 32;
                                                    *(uint64_u *)v107 = v106;
                                                    if (v106 == 0) {
                                                        __trap("bp");
                                                    }
                                                    *(uint32_u *)v92 = v97;
                                                    v108 = 0;
                                                    do {
                                                        *(uint64_u *)(v106 + v108) = 0x8080808080808080;
                                                        *(uint64_u *)(((char *)((void *)(v106 + v108))) + 8) = 0x8080808080808080;
                                                        v108 = v108 + 80;
                                                    } while (v105 != v108);
                                                    v109 = *(uint32_u *)v77;
                                                    a1 = ((struct class_14619bb80 *)(*(ptr_u *)&local_12c[12]));
                                                    v73 = *(ptr_u *)&local_108[96];
                                                    if (v109 != 0) {
                                                        v110 = *(ptr_u *)(((char *)(v76)) + 16);
                                                        v111 = (uint64_t)v109 * 80 + (uint64_t)v110;
                                                        do {
                                                            v112 = 0;
                                                            do {
                                                                v113 = ((char *)(v110)) + v112;
                                                                if (sub_overflow_s8(0, *(uint8_t *)v113)) goto continue_b50;
                                                                v114 = (uint64_t)v110 + (v112 << 2) + 16;
                                                                v115 = *(uint32_u *)v114;
                                                                v117 = *(uint32_u *)v92 - 1;
                                                                v116 = *(ptr_u *)v107;
                                                                v118 = (v115 >> 7) & v117;
                                                                v119 = v118 * 80;
                                                                v120 = v118;
                                                                for (;;) {
                                                                    v121 = ((char *)(v116)) + v119;
                                                                    v122 = *(uint128_t *)v121;
                                                                    v123 = movemask8x16(v_select8x16(v122, v_neg8x16(v122), v122) & v_ne8x16(v122, 0));
                                                                    if (v123 != 0) break;
                                                                    v120 = ((uint32_t)v120 + 1) & v117;
                                                                    v119 = v120 * 80;
                                                                }
                                                                v124 = ctz32(v123);
                                                                *(uint8_t *)(((char *)(v121)) + v124) = (uint8_t)v115 & 0x7f;
                                                                *(uint32_u *)(((char *)(v121)) + (v124 << 2) + 16) = *(uint32_u *)v114;
                                                                *(uint8_t *)v113 = 128;
                                                            continue_b50:
                                                                v112 = v112 + 1;
                                                            } while (v112 != 16);
                                                            v110 = ((char *)(v110)) + 80;
                                                        } while ((uint64_t)v110 != v111);
                                                    }
                                                    v96 = *(ptr_u *)&local_108[32];
                                                    *(uint32_u *)(((char *)(v91)) + 28) = *(uint32_u *)v96;
                                                }
                                                *(uint32_u *)v96 = 0;
                                                v125 = *(ptr_u *)&local_108[112];
                                                sub_1451fb610(((char *)(v91)) + 40, v125);
                                                v74 = *(uint64_u *)&local_108[120];
                                                *(uint8_t *)(((char *)(v73)) + v74) = 128;
                                                sub_144fefc30(v125);
                                                v126 = ((char *)(v76)) + 16;
                                                v127 = *(ptr_u *)v126;
                                                v128 = *(uint32_u *)v77;
                                                if (v128 != 0) {
                                                    v129 = ((uint64_t)v128 << 4) + ((uint64_t)v128 << 6);
                                                    v130 = 0;
                                                    do {
                                                        v131 = ((char *)(v127)) + v130;
                                                        if (!sub_overflow_s8(0, *(uint8_t *)v131)) {
                                                            *(uint8_t *)v131 = 128;
                                                        }
                                                        v132 = ((char *)(v131)) + 1;
                                                        if (!sub_overflow_s8(0, *(uint8_t *)v132)) {
                                                            *(uint8_t *)v132 = 128;
                                                        }
                                                        v133 = ((char *)(v131)) + 2;
                                                        if (!sub_overflow_s8(0, *(uint8_t *)v133)) {
                                                            *(uint8_t *)v133 = 128;
                                                        }
                                                        v134 = ((char *)(v131)) + 3;
                                                        if (!sub_overflow_s8(0, *(uint8_t *)v134)) {
                                                            *(uint8_t *)v134 = 128;
                                                        }
                                                        v135 = ((char *)(v131)) + 4;
                                                        if (!sub_overflow_s8(0, *(uint8_t *)v135)) {
                                                            *(uint8_t *)v135 = 128;
                                                        }
                                                        v136 = ((char *)(v131)) + 5;
                                                        if (!sub_overflow_s8(0, *(uint8_t *)v136)) {
                                                            *(uint8_t *)v136 = 128;
                                                        }
                                                        v137 = ((char *)(v131)) + 6;
                                                        if (!sub_overflow_s8(0, *(uint8_t *)v137)) {
                                                            *(uint8_t *)v137 = 128;
                                                        }
                                                        v138 = ((char *)(v131)) + 7;
                                                        if (!sub_overflow_s8(0, *(uint8_t *)v138)) {
                                                            *(uint8_t *)v138 = 128;
                                                        }
                                                        v139 = ((char *)(v131)) + 8;
                                                        if (!sub_overflow_s8(0, *(uint8_t *)v139)) {
                                                            *(uint8_t *)v139 = 128;
                                                        }
                                                        v140 = ((char *)(v131)) + 9;
                                                        if (!sub_overflow_s8(0, *(uint8_t *)v140)) {
                                                            *(uint8_t *)v140 = 128;
                                                        }
                                                        v141 = ((char *)(v131)) + 10;
                                                        if (!sub_overflow_s8(0, *(uint8_t *)v141)) {
                                                            *(uint8_t *)v141 = 128;
                                                        }
                                                        v142 = ((char *)(v131)) + 11;
                                                        if (!sub_overflow_s8(0, *(uint8_t *)v142)) {
                                                            *(uint8_t *)v142 = 128;
                                                        }
                                                        v143 = ((char *)(v131)) + 12;
                                                        if (!sub_overflow_s8(0, *(uint8_t *)v143)) {
                                                            *(uint8_t *)v143 = 128;
                                                        }
                                                        v144 = ((char *)(v131)) + 13;
                                                        if (!sub_overflow_s8(0, *(uint8_t *)v144)) {
                                                            *(uint8_t *)v144 = 128;
                                                        }
                                                        v145 = ((char *)(v131)) + 14;
                                                        if (!sub_overflow_s8(0, *(uint8_t *)v145)) {
                                                            *(uint8_t *)v145 = 128;
                                                        }
                                                        v146 = ((char *)(v131)) + 15;
                                                        if (!sub_overflow_s8(0, *(uint8_t *)v146)) {
                                                            *(uint8_t *)v146 = 128;
                                                        }
                                                        v130 = v130 + 80;
                                                    } while (v129 != v130);
                                                    v127 = *(ptr_u *)v126;
                                                }
                                                *(uint32_u *)*(uint64_u *)&local_108[32] = 0;
                                                if (v127 != NULL) {
                                                    sub_144d9c130(((uint64_t)(v127)));
                                                }
                                                *(uint32_u *)v77 = 0;
                                                *(uint64_u *)v126 = 0;
                                                v84 = a1->f0x20_32;
                                                v88 = *(uint32_u *)&local_12c[28];
                                            continue_b93:
                                                v83 = (v83 + 1) & (uint32_t)(v84 - 1);
                                            } while (v88 == 0);
                                        continue_b32:
                                            v74 = v74 + 1;
                                        } while (v74 != 16);
                                        v73 = ((char *)(v73)) + 528;
                                    } while ((uint64_t)v73 != *(uint64_u *)&local_108[80]);
                                }
                                v147 = *(uint64_u *)&local_14c[12];
                                if (v147 != 0) {
                                    sub_144d9c130(v147);
                                }
                            }
                        break_b109:
                            v148 = (v45 << 5) + (v44 * 528 + *(uint64_u *)&local_14c[12]);
                            v149 = *(uint32_u *)(v148 + 28);
                            *(uint32_u *)local_12c = *(uint32_u *)(a5 + 4);
                            sub_1406d25e0(((struct s_14016dd30_0 *)(v148 + 24)), ((struct s_1400155c0_1 *)(local_108)), local_12c);
                            if (*(uint8_t *)&local_108[16] == 1) {
                                v150 = *(uint32_u *)&local_108[12];
                                *(uint32_u *)((uint64_t)(v150 >> 4) * 80 + *(uint64_u *)local_108 + ((uint64_t)(v150 & 0xf) << 2) + 16) = *(uint32_u *)local_12c;
                            }
                            if (__builtin_expect(!!(v149 == 0), 1)) {
                                v22 = ((uint64_t)v149 & 0xffffffffffffff00) | 1;
                                if (a1->f0x49_8 == 1) {
                                    sub_144fefc40(((void *)(v148 + 40)), *(uint32_u *)local_14c, (__clobbered_r8 & 0xffffffffffff0000) | 10);
                                }
                            } else {
                                v22 = 0;
                            }
                            v15 = *(uint64_u *)&local_14c[20];
                        }
                        v151 = *(uint32_u *)&local_14c[4];
                        v152 = *(uint32_u *)local_14c;
                        v3 = v3 + 1;
                        v153 = a5;
                        *(uint32_u *)&local_14c[4] = ((uint64_t)v151 & 0xffffffffffffff00) | ((uint8_t)v151 & local_14d);
                        VCALL(a1, 15)(a1, v15, v152, v22, v153);
                        v11 = ((struct s_1403e3a00_34 *)(*(ptr_u *)&local_108[24]));
                        a2 = *(ptr_u *)&local_108[64];
                        v5 = *(ptr_u *)&local_108[56];
                        v4 = (uint32_t)(uint64_t)v11;
                        goto continue_b118;
                    }
                    v11 = (struct s_142296000_32 *)(uint64_t)v4;
                }
                v4 = (uint32_t)(uint64_t)v11;
            } else {
                *(uint32_u *)&local_14c[4] = 0;
                v11 = (struct s_142296000_32 *)(uint64_t)v9;
            }
        continue_b118:
            a2 = ((char *)(a2)) + 8;
        } while ((uint64_t)a2 != *(uint64_u *)&local_108[72]);
        v154 = (void *)(*(uint64_u *)&local_108[40] + 13);
        if (v1->f0xd_8 == 0) {
            if ((*(uint8_t *)&local_14c[4] & 1) != 0) {
                v155 = v1->f0xc_8;
                v156 = 2;
                goto L_b144;
            }
        } else {
            *(ptr_u *)local_88 = v5;
            *(uint32_u *)&local_88[8] = v3;
            v11 = (struct s_142296000_32 *)sub_142596850(((struct s_140004ce0_1 *)(local_88)));
            if (__builtin_expect(!!((*(uint8_t *)&local_14c[4] & 1) != 0), 1)) {
                if ((uint8_t)(uint64_t)v11 == 0) goto L_b132;
                v155 = v1->f0xc_8;
                v156 = 2;
                goto L_b144;
            }
        }
        if (a1->f0x48_8 == 1) {
            v157 = (void *)sub_144d9eda0();
            *(ptr_u *)local_78 = v5;
            *(uint32_u *)&local_78[8] = v3;
            ((void (*)(FD_ANYARGS))sub_140004ce0)(v157, local_78, 10, 0,   &v11);
        }
        if (*(uint8_t *)v154 == 0) {
            v155 = v1->f0xc_8;
            v1->f0xd_8 = 1;
        } else {
            v158 = v1->f0xc_8 + 1;
            v1->f0xc_8 = v158;
            v155 = v158;
        }
        v156 = 0;
        goto L_b144;
    }
    if (__builtin_expect(!!(v1->f0xd_8 != 1), 1)) {
        v5 = NULL;
        v155 = v1->f0xc_8;
        v156 = 2;
        goto L_b144;
    }
    *(uint64_u *)local_88 = 0;
    *(uint32_u *)&local_88[8] = 0;
    v11 = (struct s_142296000_32 *)sub_142596850(((struct s_140004ce0_1 *)(local_88)));
    if ((uint8_t)(uint64_t)v11 != 0) {
        v5 = NULL;
        v155 = v1->f0xc_8;
        v156 = 2;
        goto L_b144;
    }
    v154 = ((char *)((void *)v1)) + 13;
    v5 = NULL;
L_b132:
    if (*(uint8_t *)v154 != 1) {
        v1->f0xd_8 = 1;
        v155 = v1->f0xc_8;
        v156 = 1;
    } else {
        v159 = v1->f0xc_8 + 1;
        v1->f0xc_8 = v159;
        v155 = v159;
        v156 = 1;
    }
L_b144:
    v1->f0x8_32 = v155 < 180 ? v156 : 2;
    if (v5 != NULL) {
        sub_144d9c130(((uint64_t)(v5)));
    }
    return;
}

struct class_14619bb80 *class_14619bb80::deleting_dtor(uint32_t a2)
{
    uint64_t v1, v2, v3;

    this->vt = ((struct class_14619bb80_vtbl *)((void *)&g_14619bb80));
    sub_14087d240(((struct s_1400598b0_0 *)(((char *)((void *)this)) + 48)));
    v1 = this->f0x38_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x38_64 = 0;
    sub_14228a8c0(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 32)));
    v2 = this->f0x28_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    this->f0x20_32 = 0;
    this->f0x28_64 = 0;
    this->vt = ((struct class_14619bb80_vtbl *)((void *)&g_14619b760));
    sub_140005570(((struct s_140005570_0 *)(((char *)((void *)this)) + 16)));
    v3 = this->f0x18_64;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    this->f0x18_64 = 0;
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 80);
    }
    return this;
}

struct class_14619b640 *class_14619b640::deleting_dtor(uint32_t a2)
{
    uint64_t v1, v2, v3, v4;

    this->vt = ((struct class_14619b640_vtbl *)((void *)&g_14619b640));
    sub_14228a730(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 80)));
    v1 = this->f0x58_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x50_32 = 0;
    this->f0x58_64 = 0;
    this->vt = ((struct class_14619b640_vtbl *)((void *)&g_14619b6d0));
    sub_14087d240(((struct s_1400598b0_0 *)(((char *)((void *)this)) + 48)));
    v2 = this->f0x38_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    this->f0x38_64 = 0;
    sub_14228a8c0(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 32)));
    v3 = this->f0x28_64;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    this->f0x20_32 = 0;
    this->f0x28_64 = 0;
    this->vt = ((struct class_14619b640_vtbl *)((void *)&g_14619b760));
    sub_140005570(((struct s_140005570_0 *)(((char *)((void *)this)) + 16)));
    v4 = this->f0x18_64;
    if (v4 != 0) {
        sub_144d9c130(v4);
    }
    this->f0x18_64 = 0;
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 96);
    }
    return this;
}

void class_14619b6d0::vf1(struct s_142286090_2 *a2, struct s_1400bf940_16 *a3)
{
    void *v1;
    uint8_t local_38[16];

    *(uint128_t *)local_38 = 0;
    sub_142297c90(((uint64_t)(local_38)), a2, a3->f0x58_32);
    v1 = *(ptr_u *)&local_38[8];
    sub_142297cb0(this, v1, *(uint32_u *)&local_38[4], a2, ((uint64_t)(a3)));
    if (v1 == NULL) {
        return;
    }
    sub_144d9c130(((uint64_t)(v1))); return;
}

void class_14619b6d0::vf2(uint64_t a2, struct s_1400bf940_16 *a3)
{
    uint32_t v1;
    uint64_t v2;
    uint8_t local_48[16];
    uint8_t local_38[12];

    *(uint128_t *)local_48 = 0;
    sub_142297c70(((uint64_t)(local_48)), a2, a3->f0x58_32);
    v1 = *(uint32_u *)&local_48[4];
    sub_142287d90(this->f0x10_32, ((void *)(this->f0x18_64)), ((void *)(a2)), v1);
    v2 = *(uint64_u *)&local_48[8];
    *(uint64_u *)local_38 = v2;
    *(uint32_u *)&local_38[8] = v1;
    sub_142287dc0(this, local_38, ((void *)(a2)), ((struct s_142287dc0_3 *)(a3)));
    if (v2 == 0) {
        return;
    }
    sub_144d9c130(v2); return;
}

void class_14619b6d0::vf3(struct s_140032130_34 *a2, void *a3, uint64_t a4)
{
    sub_142296ea0(this, a2, a3, a4); return;
}

int8_t class_14619b640::vf9(struct s_142286090_2 *a2, struct s_1400bf940_16 *a3)
{
    return sub_142286090(a3->f0x58_32, ((uint64_t)(((char *)((void *)this)) + 80)), a2, a3);
}

int32_t class_14619b640::vf10(uint64_t a2, struct s_1400bf940_16 *a3)
{
    return sub_1422852a0(a3->f0x58_32, ((struct s_1400262f0_0 *)(((char *)((void *)this)) + 80)), a2, ((struct s_1422852a0_3 *)(a3)));
}

void *class_14619b640__vf11(uint64_t a1, void *a2, uint64_t a3)
{
    struct s_142296dd0_32 *v1;
    uint32_t v2;
    uint32_t local_c;

    local_c = 0x3fffff;
    v1 = (struct s_142296dd0_32 *)sub_1400bf810(a3, &local_c, 0);
    if (__builtin_expect(!!(v1 == NULL || (v1->f0x84_8 & 3) == 0), 0)) {
        v2 = 0x3fffff;
    } else {
        v2 = local_c;
    }
    *(uint32_u *)a2 = v2;
    return a2;
}

void class_14619b640__vf15(uint64_t a1, uint64_t a2, uint64_t a3, uint8_t a4)
{
    uint32_t local_c;

    if (a4 != 0) {
        local_c = 0x3fffff;
        sub_1400bf810(a2, &local_c, 0);
        sub_14261eff0(local_c);
    }
    return;
}

void class_14619b640__vf16(uint64_t a1, uint64_t a2, uint64_t a3, uint8_t a4)
{
    uint32_t local_c;

    if (a4 != 0) {
        local_c = 0x3fffff;
        sub_1400bf810(a2, &local_c, 0);
        sub_14261f020(local_c);
    }
    return;
}

void sub_142296ea0(struct class_14619b6d0 *a1, struct s_142296ea0_1 *a2, void *a3, uint64_t a4)
{
    uint16_t v1;
    uint64_t v2, v11, v13, v14, v18, v19, v25, v31, v32, v33, v34, v35, v43, v44, v50, v51, v53, v54,
        v59, v64, v84, v88, v90, v95, v96, v97, v98, v99, v107, v108, v114, v115, v117, v118, v123, v125,
        v128, v162, v166, v167, v168, v169, v170, v187, v188;
    uint32_t v3, v5, v6, v7, v8, v9, v15, v16, v23, v27, v28, v29, v30, v36, v38, v39, v40, v41, v42,
        v47, v48, v49, v52, v57, v58, v60, v62, v63, v66, v68, v69, v72, v73, v74, v75, v76, v77, v78,
        v79, v80, v81, v82, v89, v91, v92, v93, v94, v100, v102, v103, v104, v105, v106, v111, v112, v113,
        v116, v121, v122, v124, v126, v127, v130, v132, v133, v136, v137, v138, v139, v140, v141, v142,
        v143, v144, v145, v146, v149, v151, v152, v153, v154, v155, v157, v158, v159, v160, v163, v165;
    void *v4, *v17, *v22, *v24, *v26, *v45, *v55, *v61, *v65, *v70, *v83, *v85, *v109, *v119, *v129, *v134,
        *v150, *v156, *v171, *v172, *v173, *v174, *v175, *v176, *v177, *v178, *v179, *v180, *v181, *v182,
        *v183, *v184, *v185, *v186, *v189, *v190, *v191, *v192, *v193, *v194, *v195, *v196, *v197, *v198,
        *v199, *v200, *v201, *v202, *v203, *v204;
    bool v10, v12, v37, v101, v147, v148;
    struct class_14619b6d0 *v20;
    struct s_142296ea0_32 *v21;
    uint128_t v46, v56, v71, v110, v120, v135;
    uint8_t v67, v131;
    struct class_14619b6d0 *v86;
    struct s_142296ea0_33 *v87;
    struct class_14619b6d0 *v161;
    struct s_142287dc0_3 *v164;
    uint8_t local_138[16];
    uint8_t local_128[16];
    uint8_t local_118[80];
    uint8_t local_c8[16];
    uint8_t local_b0[16];
    uint8_t local_a0[24];
    uint8_t local_88[16];
    uint8_t local_78[16];
    uint8_t local_68[12];

    *(ptr_u *)&local_118[72] = a2;
    *(ptr_u *)&local_118[16] = a1;
    *(uint64_u *)&local_118[48] = a4;
    *(ptr_u *)&local_118[32] = a3;
    *(uint128_t *)local_118 = 0;
    *(uint128_t *)local_128 = 0;
    v1 = a2->f0x8_16;
    v2 = (int32_t)a1->f0x8_32;
    v3 = *(uint32_u *)(((char *)(a3)) + 92);
    v4 = ((char *)(a3)) + (v2 << 2);
    v5 = *(uint32_u *)(((char *)(v4)) + 16);
    v6 = *(uint32_u *)(((char *)(a3)) + 108) / 1000;
    v7 = v1 < v6 ? (uint32_t)v1 : v6;
    v8 = *(uint32_u *)(((char *)(v4)) + 40) + v7;
    v9 = v1 < v8 ? (uint32_t)v1 : v8;
    v10 = v3 < v7;
    v11 = (v2 & 0xffffffffffffff00) | (uint8_t)v10;
    *(uint32_u *)&local_118[60] = v9;
    v12 = v5 < v9;
    v13 = ((uint64_t)v1 & 0xffffffffffffff00) | (uint8_t)v12;
    if (v12 || v10) {
        *(uint64_u *)&local_118[64] = v7;
        v14 = v3;
        v15 = v5;
        v16 = v7;
        do {
            if (((uint8_t)v11 & 1) != 0) {
                if ((uint32_t)v14 < v15) {
                    v17 = *(ptr_u *)&local_118[72];
                    *(uint32_u *)&local_118[24] = v15;
                    v18 = *(uint64_u *)&local_118[32];
                    *(uint32_u *)&local_118[28] = v14;
                    v19 = (uint64_t)(uint32_t)v14 * 496 + *(uint64_u *)v17;
                    v20 = ((struct class_14619b6d0 *)(*(ptr_u *)&local_118[16]));
                    if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))v20->vt->vf10)(v20, v19, v18, v14)   != 0), 1)) {
                        v21 = ((struct s_1400bf940_16 *)(*(ptr_u *)&local_118[32]));
                        *(uint128_t *)local_138 = 0;
                        *(uint64_u *)&local_a0[16] = v19;
                        sub_142297c70(((uint64_t)(local_138)), v19, v21->f0x58_32);
                        v22 = *(ptr_u *)&local_138[8];
                        v23 = *(uint32_u *)&local_138[4];
                        if (v23 == 0) {
                            v24 = v22;
                            v22 = ((char *)(v22)) + ((uint64_t)v23 << 3);
                        } else {
                            v25 = *(uint32_u *)local_118;
                            v26 = *(ptr_u *)&local_118[8];
                            v27 = v23;
                            v24 = v22;
                            do {
                                v28 = (uint32_t)v25 << 4;
                                if (__builtin_expect(!!(v28 == 0), 1)) {
                                    v29 = 0;
                                } else {
                                    v29 = 0;
                                    for (;;) {
                                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v26)) + (uint64_t)(v29 >> 4) * 144 + (v29 & 0xf)))) break;
                                        v30 = v29 + 1;
                                        if (v28 == v30) {
                                            v29 = v28;
                                            break;
                                        }
                                        v29 = v30;
                                    }
                                }
                                v31 = (uint64_t)v28 * 9;
                                v32 = (uint64_t)(v29 >> 4) * 144 + ((uint64_t)(v29 & 0xf) << 3);
                                if (v32 == v31) goto continue_b47;
                                v33 = *(uint64_u *)v22;
                                v34 = v31 + 16;
                                v35 = v32 + 16;
                                while (*(uint64_u *)(((char *)(v26)) + v35) != v33) {
                                    if (v29 == v28) {
                                        v36 = v28;
                                        goto continue_b24;
                                    }
                                    v36 = v29 + 1;
                                    for (;;) {
                                        v37 = v36 == v28;
                                        if (v36 >= v28) {
                                            if (v37) break;
                                        } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v26)) + (uint64_t)(v36 >> 4) * 144 + (v36 & 0xf)))) goto continue_b24;
                                        v36 = v36 + 1;
                                    }
                                    v36 = v28;
                                continue_b24:
                                    v35 = (uint64_t)(v36 >> 4) * 144 + ((uint64_t)(v36 & 0xf) << 3) + 16;
                                    if (v35 == v34) goto continue_b47;
                                    v29 = v36;
                                }
                                if (v35 == v34) goto continue_b47;
                                if (v29 == v28) {
                                    v38 = v28;
                                } else {
                                    do {
                                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v26)) + (uint64_t)(v29 >> 4) * 144 + (v29 & 0xf)))) {
                                            v38 = v29;
                                            goto L_b32;
                                        }
                                        v39 = v29 + 1;
                                        v29 = v39;
                                    } while (v28 != v29);
                                    v38 = v28;
                                }
                            L_b32:
                                *(ptr_u *)&local_118[40] = v22;
                                v40 = v38 >> 4;
                                v41 = v40;
                                v42 = v38 & 0xf;
                                for (;;) {
                                    v43 = v40;
                                    v44 = v43 * 144;
                                    v45 = ((char *)(v26)) + v44;
                                    v46 = *(uint128_t *)v45;
                                    v47 = movemask8x16(v_select8x16(v46, v_neg8x16(v46), v46) & v_ne8x16(v46, 0));
                                    v48 = v47 == 0 ? 16 : ctz32(v47);
                                    if (__builtin_expect(!!(v40 != v41), 1)) {
                                        if (v48 == 0) break;
                                        v49 = v25 - 1;
                                        v50 = 0;
                                        for (;;) {
                                            v51 = (uint64_t)v45 + (v50 << 3) + 16;
                                            v52 = (*(uint32_u *)v51 >> 7) & v49;
                                            if (v41 - v52 + (v41 < v52 ? (uint32_t)v25 : 0) <= (v40 < v52 ? (uint32_t)v25 : 0) + (v40 - v52)) break;
                                            v50 = v50 + 1;
                                            if (v48 == v50) {
                                                v53 = v48;
                                                v22 = *(ptr_u *)&local_118[40];
                                                goto L_b44;
                                            }
                                        }
                                        v54 = v42;
                                        v22 = *(ptr_u *)&local_118[40];
                                        v55 = ((char *)(v26)) + (uint64_t)v41 * 144;
                                        *(uint8_t *)(((char *)(v55)) + v54) = *(uint8_t *)(((char *)(v45)) + v50);
                                        *(uint64_u *)(((char *)(v55)) + (v54 << 3) + 16) = *(uint64_u *)v51;
                                        v26 = *(ptr_u *)&local_118[8];
                                        v45 = ((char *)(v26)) + v44;
                                        v56 = *(uint128_t *)v45;
                                        v57 = movemask8x16(v_select8x16(v56, v_neg8x16(v56), v56) & v_ne8x16(v56, 0));
                                        v53 = v57 == 0 ? 16 : ctz32(v57);
                                    } else {
                                        v53 = v48;
                                        v50 = v42;
                                    }
                                    v58 = v53 - 1;
                                    if (v58 != (uint32_t)v50) {
                                        v59 = (uint32_t)v50;
                                        *(uint8_t *)(((char *)(v45)) + v59) = *(uint8_t *)(((char *)(v45)) + v58);
                                        *(uint64_u *)(((char *)(v45)) + (v59 << 3) + 16) = *(uint64_u *)(((char *)(v45)) + ((uint64_t)v58 << 3) + 16);
                                        v26 = *(ptr_u *)&local_118[8];
                                        v41 = v43;
                                        v42 = v58;
                                    } else {
                                        v41 = v43;
                                        v42 = v50;
                                    }
                                L_b44:
                                    if ((uint32_t)v53 != 16) break;
                                    v60 = *(uint32_u *)local_118;
                                    v40 = (v40 + 1) & (v60 - 1);
                                    v25 = v60;
                                }
                                *(uint8_t *)(((char *)(v26)) + (uint64_t)v41 * 144 + v42) = 128;
                                *(uint32_u *)&local_118[4] = *(uint32_u *)&local_118[4] - 1;
                                v27 = *(uint32_u *)&local_138[4];
                                v24 = *(ptr_u *)&local_138[8];
                                v25 = *(uint32_u *)local_118;
                                v26 = *(ptr_u *)&local_118[8];
                            continue_b47:
                                v22 = ((char *)(v22)) + 8;
                            } while ((uint64_t)v22 != (uint64_t)v24 + ((uint64_t)v27 << 3));
                        }
                        if (v24 != v22) {
                            v61 = v24;
                            for (;;) {
                            continue_b96:
                                v62 = *(uint32_u *)local_128;
                                if (__builtin_expect(!!(v62 == 0), 1)) {
                                    v63 = 0;
                                    sub_141c72780(((struct s_1400598b0_0 *)(local_128)), v63 << 1);
                                } else {
                                    v64 = *(uint64_u *)v61;
                                    v65 = *(ptr_u *)&local_128[8];
                                    v66 = v62 - 1;
                                    v67 = (uint8_t)v64 & 0x7f;
                                    v68 = (uint32_t)v64 >> 7;
                                    for (;;) {
                                        v69 = v68 & v66;
                                        v70 = ((char *)(v65)) + (uint64_t)v69 * 144;
                                        v71 = *(uint128_t *)v70;
                                        v72 = movemask8x16(v_eq8x16(v71, v_shuffle8x16((uint128_t)v67, (uint128_t)v67, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                        if (__builtin_expect(!!(v72 != 0), 0)) {
                                            v73 = (uint16_t)v72;
                                            for (;;) {
                                                if (*(uint64_u *)(((char *)(v70)) + ((uint64_t)ctz32(v73) << 3) + 16) == v64) goto break_b111;
                                                v74 = (v73 - 1) & v73;
                                                if (v74 == 0) break;
                                                v73 = v74;
                                            }
                                        }
                                        v75 = movemask8x16(v_select8x16(v71, v_neg8x16(v71), v71) & v_ne8x16(v71, 0));
                                        if (v75 == 0) goto continue_1422975f2;
                                        v76 = *(uint32_u *)&local_128[4];
                                        if (__builtin_expect(!!(v76 == v62 * 1392 / 100), 0)) {
                                            v77 = v76;
                                            sub_141c72780(((struct s_1400598b0_0 *)(local_128)), v77 << 1);
                                            goto continue_b96;
                                        }
                                        v78 = ctz32(v75);
                                        v80 = (v69 << 4) | v78;
                                        v79 = v62 << 4;
                                        *(uint8_t *)(((char *)(v70)) + v78) = v67;
                                        *(uint32_u *)&local_128[4] = v76 + 1;
                                        if (v80 == v79) {
                                            v81 = v80;
                                        } else {
                                            v81 = v80;
                                            for (;;) {
                                                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v65)) + (uint64_t)(v81 >> 4) * 144 + (v81 & 0xf)))) break;
                                                v82 = v81 + 1;
                                                if (v79 == v82) {
                                                    v81 = v79;
                                                    break;
                                                }
                                                v81 = v82;
                                            }
                                        }
                                        *(uint64_u *)(((char *)(v65)) + (uint64_t)(v81 >> 4) * 144 + ((uint64_t)(v81 & 0xf) << 3) + 16) = *(uint64_u *)v61;
                                        break;
                                    continue_1422975f2:
                                        v68 = v69 + 1;
                                    }
                                break_b111:
                                    v61 = ((char *)(v61)) + 8;
                                    if (v61 == v22) break;
                                }
                            }
                        }
                        if (v24 != NULL) {
                            sub_144d9c130(((uint64_t)(v24)));
                        }
                        v19 = *(uint64_u *)&local_a0[16];
                    }
                    ((struct class_14619b760 *)(*(uint64_u *)&local_118[16]))->sub_14227f0b0(v19, (uint64_t)(&v13));
                    v14 = *(uint32_u *)&local_118[28] + 1;
                    v16 = *(uint64_u *)&local_118[64];
                    v11 = __clobbered_rcx;
                    v15 = *(uint32_u *)&local_118[24];
                    goto continue_b145;
                }
            }
            if (((uint8_t)v13 & 1) == 0) goto continue_b145;
            v83 = *(ptr_u *)&local_118[72];
            *(uint32_u *)&local_118[24] = v15;
            v84 = *(uint64_u *)&local_118[32];
            *(uint32_u *)&local_118[28] = v14;
            v85 = (void *)((uint64_t)v15 * 496 + *(uint64_u *)v83);
            v86 = ((struct class_14619b6d0 *)(*(ptr_u *)&local_118[16]));
            v13 = v86->vt->vf9(v86, v85, v84, v14);
            if ((uint8_t)v13 == 0) {
                v11 = __clobbered_rcx;
            } else {
                v87 = ((struct s_1400bf940_16 *)(*(ptr_u *)&local_118[32]));
                *(uint128_t *)local_138 = 0;
                ((void (*)(FD_ANYARGS))sub_142297c90)(local_138, v85, v87->f0x58_32,   &v13);
                v88 = *(uint64_u *)&local_138[8];
                v89 = *(uint32_u *)&local_138[4];
                if (v89 == 0) {
                    v11 = v88;
                    v88 = v88 + ((uint64_t)v89 << 3);
                } else {
                    v90 = *(uint32_u *)local_128;
                    v13 = *(uint64_u *)&local_128[8];
                    v91 = v89;
                    v11 = v88;
                    do {
                        v92 = (uint32_t)v90 << 4;
                        if (v92 == 0) {
                            v93 = 0;
                        } else {
                            v93 = 0;
                            for (;;) {
                                if (!sub_overflow_s8(0, *(uint8_t *)((v93 & 0xf) + ((uint64_t)(v93 >> 4) * 144 + v13)))) break;
                                v94 = v93 + 1;
                                if (v92 == v94) {
                                    v93 = v92;
                                    break;
                                }
                                v93 = v94;
                            }
                        }
                        v95 = (uint64_t)v92 * 9;
                        v96 = (uint64_t)(v93 >> 4) * 144 + ((uint64_t)(v93 & 0xf) << 3);
                        if (v96 == v95) goto continue_b91;
                        v97 = *(uint64_u *)v88;
                        v98 = v95 + 16;
                        v99 = v96 + 16;
                        while (*(uint64_u *)(v13 + v99) != v97) {
                            if (v93 == v92) {
                                v100 = v92;
                                goto continue_b68;
                            }
                            v100 = v93 + 1;
                            for (;;) {
                                v101 = v100 == v92;
                                if (v100 >= v92) {
                                    if (v101) break;
                                } else if (!sub_overflow_s8(0, *(uint8_t *)((v100 & 0xf) + ((uint64_t)(v100 >> 4) * 144 + v13)))) goto continue_b68;
                                v100 = v100 + 1;
                            }
                            v100 = v92;
                        continue_b68:
                            v99 = (uint64_t)(v100 >> 4) * 144 + ((uint64_t)(v100 & 0xf) << 3) + 16;
                            if (v99 == v98) goto continue_b91;
                            v93 = v100;
                        }
                        if (v99 == v98) goto continue_b91;
                        if (v93 == v92) {
                            v102 = v92;
                        } else {
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)((v93 & 0xf) + ((uint64_t)(v93 >> 4) * 144 + v13)))) {
                                    v102 = v93;
                                    goto L_b76;
                                }
                                v103 = v93 + 1;
                                v93 = v103;
                            } while (v92 != v93);
                            v102 = v92;
                        }
                    L_b76:
                        *(uint64_u *)&local_118[40] = v88;
                        v104 = v102 >> 4;
                        v105 = v104;
                        v106 = v102 & 0xf;
                        for (;;) {
                            v107 = v104;
                            v108 = v107 * 144;
                            v109 = (void *)(v13 + v108);
                            v110 = *(uint128_t *)v109;
                            v111 = movemask8x16(v_select8x16(v110, v_neg8x16(v110), v110) & v_ne8x16(v110, 0));
                            v112 = v111 == 0 ? 16 : ctz32(v111);
                            if (v104 != v105) {
                                if (v112 == 0) break;
                                v113 = v90 - 1;
                                v114 = 0;
                                for (;;) {
                                    v115 = (uint64_t)v109 + (v114 << 3) + 16;
                                    v116 = (*(uint32_u *)v115 >> 7) & v113;
                                    if ((v105 < v116 ? (uint32_t)v90 : 0) + (v105 - v116) <= (v104 < v116 ? (uint32_t)v90 : 0) + (v104 - v116)) break;
                                    v114 = v114 + 1;
                                    if (__builtin_expect(!!(v112 == v114), 0)) {
                                        v117 = v112;
                                        v88 = *(uint64_u *)&local_118[40];
                                        goto L_b88;
                                    }
                                }
                                v118 = v106;
                                v88 = *(uint64_u *)&local_118[40];
                                v119 = (void *)(v13 + (uint64_t)v105 * 144);
                                *(uint8_t *)(((char *)(v119)) + v118) = *(uint8_t *)(((char *)(v109)) + v114);
                                *(uint64_u *)(((char *)(v119)) + (v118 << 3) + 16) = *(uint64_u *)v115;
                                v13 = *(uint64_u *)&local_128[8];
                                v109 = (void *)(v13 + v108);
                                v120 = *(uint128_t *)v109;
                                v121 = movemask8x16(v_select8x16(v120, v_neg8x16(v120), v120) & v_ne8x16(v120, 0));
                                v117 = v121 == 0 ? 16 : ctz32(v121);
                            } else {
                                v117 = v112;
                                v114 = v106;
                            }
                            v122 = v117 - 1;
                            if (v122 != (uint32_t)v114) {
                                v123 = (uint32_t)v114;
                                *(uint8_t *)(((char *)(v109)) + v123) = *(uint8_t *)(((char *)(v109)) + v122);
                                *(uint64_u *)(((char *)(v109)) + (v123 << 3) + 16) = *(uint64_u *)(((char *)(v109)) + ((uint64_t)v122 << 3) + 16);
                                v13 = *(uint64_u *)&local_128[8];
                                v105 = v107;
                                v106 = v122;
                            } else {
                                v105 = v107;
                                v106 = v114;
                            }
                        L_b88:
                            if ((uint32_t)v117 != 16) break;
                            v124 = *(uint32_u *)local_128;
                            v104 = (v104 + 1) & (v124 - 1);
                            v90 = v124;
                        }
                        *(uint8_t *)(v106 + ((uint64_t)v105 * 144 + v13)) = 128;
                        *(uint32_u *)&local_128[4] = *(uint32_u *)&local_128[4] - 1;
                        v91 = *(uint32_u *)&local_138[4];
                        v11 = *(uint64_u *)&local_138[8];
                        v90 = *(uint32_u *)local_128;
                        v13 = *(uint64_u *)&local_128[8];
                    continue_b91:
                        v88 = v88 + 8;
                    } while (v88 != v11 + ((uint64_t)v91 << 3));
                }
                if (v11 != v88) {
                    v125 = v11;
                    for (;;) {
                    continue_b122:
                        v126 = *(uint32_u *)local_118;
                        if (__builtin_expect(!!(v126 == 0), 0)) {
                            v127 = 0;
                            sub_141c72780(((struct s_1400598b0_0 *)(local_118)), v127 << 1);
                        } else {
                            v128 = *(uint64_u *)v125;
                            v129 = *(ptr_u *)&local_118[8];
                            v130 = v126 - 1;
                            v131 = (uint8_t)v128 & 0x7f;
                            v132 = (uint32_t)v128 >> 7;
                            for (;;) {
                                v133 = v132 & v130;
                                v134 = ((char *)(v129)) + (uint64_t)v133 * 144;
                                v135 = *(uint128_t *)v134;
                                v136 = movemask8x16(v_eq8x16(v135, v_shuffle8x16((uint128_t)v131, (uint128_t)v131, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                if (v136 != 0) {
                                    v137 = (uint16_t)v136;
                                    for (;;) {
                                        if (*(uint64_u *)(((char *)(v134)) + ((uint64_t)ctz32(v137) << 3) + 16) == v128) {
                                            v13 = v133;
                                            goto break_b137;
                                        }
                                        v138 = (v137 - 1) & v137;
                                        if (v138 == 0) break;
                                        v137 = v138;
                                    }
                                }
                                v139 = movemask8x16(v_select8x16(v135, v_neg8x16(v135), v135) & v_ne8x16(v135, 0));
                                if (v139 == 0) goto continue_142297760;
                                v140 = *(uint32_u *)&local_118[4];
                                if (__builtin_expect(!!(v140 == v126 * 1392 / 100), 0)) {
                                    v141 = v140;
                                    sub_141c72780(((struct s_1400598b0_0 *)(local_118)), v141 << 1);
                                    goto continue_b122;
                                }
                                v142 = ctz32(v139);
                                v143 = v126 << 4;
                                v144 = (v133 << 4) | v142;
                                *(uint8_t *)(((char *)(v134)) + v142) = v131;
                                *(uint32_u *)&local_118[4] = v140 + 1;
                                if (__builtin_expect(!!(v144 == v143), 1)) {
                                    v145 = v144;
                                } else {
                                    v145 = v144;
                                    for (;;) {
                                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v129)) + (uint64_t)(v145 >> 4) * 144 + (v145 & 0xf)))) break;
                                        v146 = v145 + 1;
                                        if (v143 == v146) {
                                            v145 = v143;
                                            break;
                                        }
                                        v145 = v146;
                                    }
                                }
                                v13 = v145 & 0xf;
                                *(uint64_u *)(((char *)(v129)) + (uint64_t)(v145 >> 4) * 144 + (v13 << 3) + 16) = *(uint64_u *)v125;
                                break;
                            continue_142297760:
                                v132 = v133 + 1;
                            }
                        break_b137:
                            v125 = v125 + 8;
                            if (v125 == v88) break;
                        }
                    }
                }
                if (__builtin_expect(!!(v11 != 0), 0)) {
                    ((void (*)(FD_ANYARGS))sub_144d9c130)(v11,   &v13);
                    v11 = __clobbered_rcx;
                }
            }
            v14 = *(uint32_u *)&local_118[28];
            v15 = *(uint32_u *)&local_118[24] + 1;
            v16 = *(uint64_u *)&local_118[64];
        continue_b145:
            v147 = (uint32_t)v14 < v16;
            v11 = (v11 & 0xffffffffffffff00) | (uint8_t)v147;
            v148 = v15 < *(uint32_u *)&local_118[60];
            v13 = (v13 & 0xffffffffffffff00) | (uint8_t)v148;
        } while (v148 || v147);
        v149 = *(uint32_u *)local_128;
        v150 = *(ptr_u *)&local_128[8];
        *(ptr_u *)local_c8 = v150;
        *(ptr_u *)local_a0 = v150;
        v151 = v149 << 4;
        *(uint32_u *)&local_c8[8] = v151;
        *(uint32_u *)&local_c8[12] = v151;
        *(uint32_u *)&local_a0[8] = v151;
        if (v151 == 0) {
            v152 = v149;
            v153 = 0;
        } else {
            v153 = 0;
            for (;;) {
                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v150)) + (uint64_t)(v153 >> 4) * 144 + (v153 & 0xf)))) {
                    v152 = v149;
                    break;
                }
                v154 = v153 + 1;
                if (v151 == v154) {
                    v153 = v151;
                    v152 = v149;
                    break;
                }
                v153 = v154;
            }
        }
    } else {
        *(uint64_u *)local_a0 = 0;
        *(uint32_u *)&local_a0[8] = 0;
        *(uint128_t *)local_c8 = 0;
        v152 = 0;
        v150 = NULL;
        v153 = 0;
    }
    *(uint32_u *)&local_a0[12] = v153;
    sub_142287b60(((struct s_140070be0_0 *)(local_138)), ((struct s_140003fc0_36 *)(local_a0)), ((struct s_140057810_32 *)(local_c8)));
    v155 = *(uint32_u *)local_118;
    v156 = *(ptr_u *)&local_118[8];
    *(ptr_u *)local_88 = v156;
    *(ptr_u *)local_78 = v156;
    v157 = v155 << 4;
    *(uint32_u *)&local_88[8] = v157;
    *(uint32_u *)&local_88[12] = v157;
    *(uint32_u *)&local_78[8] = v157;
    if (v157 == 0) {
        v158 = 0;
    } else {
        v158 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v156)) + (uint64_t)(v158 >> 4) * 144 + (v158 & 0xf)))) break;
            v159 = v158 + 1;
            if (v157 == v159) {
                v158 = v157;
                break;
            }
            v158 = v159;
        }
    }
    *(uint32_u *)&local_78[12] = v158;
    sub_142287b60(((struct s_140070be0_0 *)(local_b0)), ((struct s_140003fc0_36 *)(local_78)), ((struct s_140057810_32 *)(local_88)));
    v160 = *(uint32_u *)&local_138[4];
    if (v160 == 0) {
        sub_14227fc60(((struct class_14619b6d0 *)(*(uint64_u *)&local_118[16])), *(uint64_u *)&local_118[48]);
    } else {
        v161 = ((struct class_14619b6d0 *)(*(ptr_u *)&local_118[16]));
        v162 = *(uint64_u *)&local_118[48];
        sub_142287d90(v161->f0x10_32, ((void *)(v161->f0x18_64)), ((void *)(v162)), v160);
        v163 = *(uint32_u *)&local_138[4];
        v164 = ((struct s_142287dc0_3 *)(*(ptr_u *)&local_118[32]));
        *(uint64_u *)local_68 = *(uint64_u *)&local_138[8];
        *(uint32_u *)&local_68[8] = v163;
        sub_142287dc0(v161, local_68, ((void *)(v162)), v164);
    }
    v165 = *(uint32_u *)&local_b0[4];
    if (v165 == 0) {
        sub_14227fd00(((struct class_14619b6d0 *)(*(uint64_u *)&local_118[16])), *(uint64_u *)&local_118[48]);
    } else {
        sub_142297cb0(((struct class_14619b6d0 *)(*(uint64_u *)&local_118[16])), ((void *)(*(uint64_u *)&local_b0[8])), v165, ((void *)(*(uint64_u *)&local_118[48])), *(uint64_u *)&local_118[32]);
    }
    *(uint32_u *)&local_b0[4] = 0;
    v166 = *(uint64_u *)&local_b0[8];
    if (v166 != 0) {
        sub_144d9c130(v166);
    }
    *(uint32_u *)&local_138[4] = 0;
    v167 = *(uint64_u *)&local_138[8];
    if (v167 != 0) {
        sub_144d9c130(v167);
    }
    if (v152 != 0) {
        v168 = v152;
        v169 = (v168 << 4) + (v168 << 7);
        v170 = 0;
        do {
            v171 = ((char *)(v150)) + v170;
            if (!sub_overflow_s8(0, *(uint8_t *)v171)) {
                *(uint8_t *)v171 = 128;
            }
            v172 = ((char *)(v171)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v172)) {
                *(uint8_t *)v172 = 128;
            }
            v173 = ((char *)(v171)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v173)) {
                *(uint8_t *)v173 = 128;
            }
            v174 = ((char *)(v171)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v174)) {
                *(uint8_t *)v174 = 128;
            }
            v175 = ((char *)(v171)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v175)) {
                *(uint8_t *)v175 = 128;
            }
            v176 = ((char *)(v171)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v176)) {
                *(uint8_t *)v176 = 128;
            }
            v177 = ((char *)(v171)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v177)) {
                *(uint8_t *)v177 = 128;
            }
            v178 = ((char *)(v171)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v178)) {
                *(uint8_t *)v178 = 128;
            }
            v179 = ((char *)(v171)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v179)) {
                *(uint8_t *)v179 = 128;
            }
            v180 = ((char *)(v171)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v180)) {
                *(uint8_t *)v180 = 128;
            }
            v181 = ((char *)(v171)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v181)) {
                *(uint8_t *)v181 = 128;
            }
            v182 = ((char *)(v171)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v182)) {
                *(uint8_t *)v182 = 128;
            }
            v183 = ((char *)(v171)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v183)) {
                *(uint8_t *)v183 = 128;
            }
            v184 = ((char *)(v171)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v184)) {
                *(uint8_t *)v184 = 128;
            }
            v185 = ((char *)(v171)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v185)) {
                *(uint8_t *)v185 = 128;
            }
            v186 = ((char *)(v171)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v186)) {
                *(uint8_t *)v186 = 128;
            }
            v170 = v170 + 144;
        } while (v169 != v170);
    }
    if (v150 != NULL) {
        sub_144d9c130(((uint64_t)(v150)));
    }
    if (v155 != 0) {
        v187 = ((uint64_t)v155 << 4) + ((uint64_t)v155 << 7);
        v188 = 0;
        do {
            v189 = ((char *)(v156)) + v188;
            if (!sub_overflow_s8(0, *(uint8_t *)v189)) {
                *(uint8_t *)v189 = 128;
            }
            v190 = ((char *)(v189)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v190)) {
                *(uint8_t *)v190 = 128;
            }
            v191 = ((char *)(v189)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v191)) {
                *(uint8_t *)v191 = 128;
            }
            v192 = ((char *)(v189)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v192)) {
                *(uint8_t *)v192 = 128;
            }
            v193 = ((char *)(v189)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v193)) {
                *(uint8_t *)v193 = 128;
            }
            v194 = ((char *)(v189)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v194)) {
                *(uint8_t *)v194 = 128;
            }
            v195 = ((char *)(v189)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v195)) {
                *(uint8_t *)v195 = 128;
            }
            v196 = ((char *)(v189)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v196)) {
                *(uint8_t *)v196 = 128;
            }
            v197 = ((char *)(v189)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v197)) {
                *(uint8_t *)v197 = 128;
            }
            v198 = ((char *)(v189)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v198)) {
                *(uint8_t *)v198 = 128;
            }
            v199 = ((char *)(v189)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v199)) {
                *(uint8_t *)v199 = 128;
            }
            v200 = ((char *)(v189)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v200)) {
                *(uint8_t *)v200 = 128;
            }
            v201 = ((char *)(v189)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v201)) {
                *(uint8_t *)v201 = 128;
            }
            v202 = ((char *)(v189)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v202)) {
                *(uint8_t *)v202 = 128;
            }
            v203 = ((char *)(v189)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v203)) {
                *(uint8_t *)v203 = 128;
            }
            v204 = ((char *)(v189)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v204)) {
                *(uint8_t *)v204 = 128;
            }
            v188 = v188 + 144;
        } while (v187 != v188);
    }
    if (v156 != NULL) {
        sub_144d9c130(((uint64_t)(v156)));
    }
    return;
}

void sub_142297c70(uint64_t a1, uint64_t a2, uint32_t a3)
{
    sub_142289c60(a3, a1, a2); return;
}

void sub_142297c90(uint64_t a1, struct s_142289390_2 *a2, uint32_t a3)
{
    sub_142289390(a3, a1, a2); return;
}

void sub_142297cb0(struct s_142297cb0_0 *a1, void *a2, uint32_t a3, void *a4, uint64_t a5)
{
    struct s_142297cb0_32 *v1, *v11;
    void *v2, *v5, *v7, *v12, *v19, *v23, *v34, *v37, *v46, *v56, *v73, *v75, *v76, *v77, *v82, *v91,
        *v92, *v95, *v96, *v107, *v110, *v113, *v116, *v121, *v125, *v126, *v127, *v131, *v132, *v133,
        *v134, *v135, *v136, *v137, *v138, *v139, *v140, *v141, *v142, *v143, *v144, *v145, *v146, *v154,
        *v157;
    uint32_t v3, v4, v8, v9, v10, v14, v18, v22, v24, v25, v26, v27, v28, v30, v33, v36, v38, v39, v40,
        v41, v42, v43, v45, v47, v48, v49, v50, v51, v52, v53, v54, v55, v57, v58, v59, v60, v61, v63,
        v78, v79, v80, v81, v83, v87, v90, v93, v94, v97, v109, v115, v117, v118, v123, v128, v149, v150,
        v151, v156;
    uint64_t v6, v13, v15, v20, v21, v44, v62, v64, v65, v66, v67, v68, v69, v70, v71, v72, v74, v84,
        v85, v98, v99, v100, v101, v102, v103, v104, v105, v106, v108, v111, v112, v114, v119, v120, v124,
        v129, v130, v147, v148, v152, v153;
    uint8_t v16, v17, v32, v89, v155, v158, v159;
    bool v29, v31;
    uint128_t v35, v86, v122;
    uint16_t v88;
    uint8_t local_14d;
    uint8_t local_14c[28];
    uint8_t local_12c[32];
    uint32_t local_10c;
    uint8_t local_108[128];
    uint8_t local_88[12];
    uint8_t local_78[12];

    v1 = (struct s_142297cb0_32 *)sub_14227f370(a1->f0x10_32, ((void *)(a1->f0x18_64)), ((uint64_t)(a4)));
    if (__builtin_expect(!!(a3 != 0), 1)) {
        *(ptr_u *)&local_12c[12] = a1;
        *(ptr_u *)&local_108[40] = v1;
        *(ptr_u *)&local_12c[4] = v1;
        *(ptr_u *)&local_108[72] = ((char *)(a2)) + ((uint64_t)a3 << 3);
        v2 = ((char *)((void *)a1)) + 48;
        *(ptr_u *)&local_108[48] = v2;
        *(uint32_u *)&local_14c[4] = ((uint64_t)v2 & 0xffffffffffffff00) | 1;
        v3 = 0;
        v4 = 0;
        v5 = NULL;
        do {
            v6 = *(uint64_u *)a2;
            v7 = (void *)a1->f0x0_64;
            *(uint64_u *)&local_14c[20] = v6;
            VTCALL(v7, 11)(a1, &local_10c, v6, 0);
            v8 = local_10c;
            v9 = ~v8;
            if ((v9 & 0x3fffff) != 0) {
                VCALL(a1, 14)(a1, local_14c, v8);
                v10 = *(uint32_u *)local_14c;
                if (__builtin_expect(!!((~v10 & 0xfffffff) == 0), 1)) {
                    v11 = (struct s_142297cb0_32 *)(uint64_t)v4;
                } else {
                    if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 13))(a1, v10)   != 0) {
                        if (v3 != v4) {
                            *(uint64_u *)&local_108[24] = v4;
                            v12 = v5;
                        } else {
                            v13 = (v4 < 2 ? 1 : v4 >> 1) + v4;
                            *(uint64_u *)&local_108[24] = v13;
                            v12 = (void *)sub_144d9c140(4, v13 << 2);
                            if (v4 != 0) {
                                memcpy(v12, v5, (uint64_t)v4 << 2);
                            }
                            if (__builtin_expect(!!(v5 != NULL), 0)) {
                                sub_144d9c130(((uint64_t)(v5)));
                            }
                        }
                        v14 = *(uint32_u *)local_14c;
                        v15 = *(uint64_u *)&local_14c[20];
                        *(ptr_u *)&local_108[56] = v12;
                        *(ptr_u *)&local_108[64] = a2;
                        *(uint32_u *)(((char *)(v12)) + ((uint64_t)v3 << 2)) = v14;
                        v16 = ((uint8_t (*)(FD_ANYARGS))VCALL(a1, 12))(a1, v14, v15, v1);
                        local_14d = v16;
                        if (v16 == 0) {
                            v17 = *(uint8_t *)(a5 + 118);
                            sub_142289050(((struct s_140003fc0_0 *)(*(uint64_u *)&local_108[48])), ((struct s_1400155c0_1 *)(local_108)), local_14c);
                            v18 = *(uint32_u *)&local_108[12];
                            v19 = *(ptr_u *)local_108;
                            v21 = v18 >> 4;
                            v20 = v18 & 0xf;
                            if (__builtin_expect(!!(*(uint8_t *)&local_108[16] == 1), 0)) {
                                *(uint32_u *)(((char *)(v19)) + v21 * 144 + (v20 << 3) + 16) = *(uint32_u *)local_14c;
                            }
                            *(uint8_t *)(((char *)(v19)) + v21 * 144 + (v20 << 3) + 20) = v17;
                            v22 = 0;
                        } else {
                            *(uint32_u *)&local_14c[8] = v3;
                            for (;;) {
                                v23 = (void *)a1->f0x28_64;
                                v24 = a1->f0x20_32;
                                *(ptr_u *)&local_14c[12] = v23;
                                if (v24 == 0) {
                                    v25 = 0;
                                    v26 = 0;
                                } else {
                                    v27 = v24 - 1;
                                    v28 = *(uint32_u *)local_14c & 0xfffffff;
                                    v29 = v28 == 0xfffffff;
                                    v30 = v29 ? 0xffffffff : v28;
                                    v31 = v28 != 0xfffffff;
                                    v32 = (uint8_t)v30 & 0x7f;
                                    v33 = (v30 >> 7) & v27;
                                    for (;;) {
                                        v34 = ((char *)(v23)) + (uint64_t)v33 * 528;
                                        v35 = *(uint128_t *)v34;
                                        v36 = movemask8x16(v_eq8x16(v35, v_shuffle8x16((uint128_t)v32, (uint128_t)v32, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                        if (v36 != 0) {
                                            v37 = ((char *)(v34)) + 16;
                                            v38 = (uint16_t)v36;
                                            do {
                                                v39 = ctz32(v38);
                                                v40 = *(uint32_u *)(((char *)(v37)) + (v39 << 5)) & 0xfffffff;
                                                if ((uint8_t)(v40 != 0xfffffff ? (uint32_t)((v28 == v40) & v31) : (uint32_t)v29) != 1) goto continue_142297f14;
                                                v41 = v24 << 4;
                                                v42 = v39 | (v33 << 4);
                                                if (v42 == v41) {
                                                    v43 = v41;
                                                    a1 = ((struct class_14619b6d0 *)(*(ptr_u *)&local_12c[12]));
                                                    v3 = *(uint32_u *)&local_14c[8];
                                                    v1 = ((struct s_1403e3a00_34 *)(*(ptr_u *)&local_12c[4]));
                                                    v44 = v43 >> 4;
                                                    v45 = v43 & 0xf;
                                                    goto break_b109;
                                                }
                                                v1 = ((struct s_1403e3a00_34 *)(*(ptr_u *)&local_12c[4]));
                                                a1 = ((struct class_14619b6d0 *)(*(ptr_u *)&local_12c[12]));
                                                v46 = *(ptr_u *)&local_14c[12];
                                                v3 = *(uint32_u *)&local_14c[8];
                                                v47 = v42;
                                                do {
                                                    if (sub_overflow_s8(0, *(uint8_t *)(((char *)(v46)) + (uint64_t)(v47 >> 4) * 528 + (v47 & 0xf)))) goto continue_1422984fd;
                                                    v48 = v47;
                                                    v44 = v48 >> 4;
                                                    v45 = v48 & 0xf;
                                                    goto break_b109;
                                                continue_1422984fd:
                                                    v49 = v47 + 1;
                                                    v47 = v49;
                                                } while (v41 != v47);
                                                v50 = v41;
                                                v44 = v50 >> 4;
                                                v45 = v50 & 0xf;
                                                goto break_b109;
                                            continue_142297f14:
                                                v51 = (v38 - 1) & v38;
                                                v38 = v51;
                                            } while (v38 != 0);
                                        }
                                        v52 = movemask8x16(v_select8x16(v35, v_neg8x16(v35), v35) & v_ne8x16(v35, 0));
                                        if (v52 != 0) break;
                                        v33 = (v33 + 1) & v27;
                                        v23 = *(ptr_u *)&local_14c[12];
                                    }
                                    a1 = ((struct class_14619b6d0 *)(*(ptr_u *)&local_12c[12]));
                                    v3 = *(uint32_u *)&local_14c[8];
                                    v53 = a1->f0x24_32;
                                    if (v53 != v24 * 1392 / 100) {
                                        v54 = ctz32(v52);
                                        *(uint8_t *)(((char *)(v34)) + v54) = v32;
                                        a1->f0x24_32 = a1->f0x24_32 + 1;
                                        v55 = (v33 << 4) | v54;
                                        v56 = (void *)a1->f0x28_64;
                                        v57 = a1->f0x20_32 << 4;
                                        if (v55 != v57) {
                                            v1 = ((struct s_1403e3a00_34 *)(*(ptr_u *)&local_12c[4]));
                                            v58 = v55;
                                            for (;;) {
                                                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v56)) + (uint64_t)(v58 >> 4) * 528 + (v58 & 0xf)))) break;
                                                v59 = v58 + 1;
                                                if (v57 == v59) {
                                                    v58 = v57;
                                                    break;
                                                }
                                                v58 = v59;
                                            }
                                        } else {
                                            v58 = v55;
                                            v1 = ((struct s_1403e3a00_34 *)(*(ptr_u *)&local_12c[4]));
                                        }
                                        v60 = *(uint32_u *)local_14c;
                                        v61 = v58 & 0xf;
                                        *(ptr_u *)&local_14c[12] = v56;
                                        v44 = v58 >> 4;
                                        v62 = (v61 << 5) + (v44 * 528 + (uint64_t)v56);
                                        *(uint32_u *)(v62 + 16) = v60;
                                        *(uint128_u *)(v62 + 24) = 0;
                                        *(uint32_u *)(v62 + 40) = 0xfffffff;
                                        v45 = v61;
                                        break;
                                    }
                                    v25 = v53;
                                    v26 = v24;
                                }
                                v63 = v25 << 1;
                                v64 = mulhi_u64((uint64_t)(v63 < 17 ? 16 : v63) * 100 + 86, 0x2f149902f149903) - 1;
                                v65 = (v64 >> 1) | v64;
                                v66 = (v65 >> 2) | v65;
                                v67 = (v66 >> 4) | v66;
                                v68 = (v67 >> 8) | v67;
                                v69 = ((v68 >> 16) | v68) + 1;
                                v70 = (v69 >> 4) * 528;
                                v71 = sub_144d9c140(16, v70);
                                a1->f0x28_64 = v71;
                                a1->f0x20_32 = (uint32_t)(v69 >> 4);
                                v72 = 0;
                                do {
                                    *(uint64_u *)(v71 + v72) = 0x8080808080808080;
                                    *(uint64_u *)(((char *)((void *)(v71 + v72))) + 8) = 0x8080808080808080;
                                    v72 = v72 + 528;
                                } while (v70 != v72);
                                if (v26 != 0) {
                                    v73 = *(ptr_u *)&local_14c[12];
                                    *(ptr_u *)&local_108[80] = ((char *)(v73)) + (uint64_t)v26 * 528;
                                    do {
                                        *(ptr_u *)&local_108[96] = v73;
                                        *(ptr_u *)&local_108[88] = ((char *)(v73)) + 16;
                                        v74 = 0;
                                        do {
                                            if (sub_overflow_s8(0, *(uint8_t *)(((char *)(v73)) + v74))) goto continue_b32;
                                            v75 = *(ptr_u *)&local_108[88];
                                            *(uint64_u *)&local_108[120] = v74;
                                            v76 = ((char *)(v75)) + (v74 << 5);
                                            v77 = ((char *)(v76)) + 8;
                                            v78 = *(uint32_u *)v76;
                                            *(ptr_u *)&local_108[104] = v77;
                                            v79 = v78 & 0xfffffff;
                                            v81 = v79 == 0xfffffff ? 0xffffffff : v79;
                                            v80 = a1->f0x20_32;
                                            *(uint32_u *)&local_12c[24] = ((uint64_t)v81 & 0xffffffffffffff00) | ((uint8_t)v81 & 0x7f);
                                            v82 = ((char *)(v76)) + 12;
                                            *(ptr_u *)&local_108[32] = v82;
                                            *(ptr_u *)&local_108[112] = ((char *)(v76)) + 24;
                                            v83 = (v80 - 1) & (v81 >> 7);
                                            v84 = v80;
                                            do {
                                                v85 = a1->f0x28_64 + (uint64_t)v83 * 528;
                                                v86 = *(uint128_t *)v85;
                                                v87 = movemask8x16(v_select8x16(v86, v_neg8x16(v86), v86) & v_ne8x16(v86, 0));
                                                if (__builtin_expect(!!(v87 == 0), 0)) {
                                                    v88 = v87;
                                                    goto continue_b93;
                                                }
                                                v89 = *(uint32_u *)&local_12c[24];
                                                v90 = ctz32(v87);
                                                *(uint32_u *)&local_12c[28] = v87;
                                                *(uint8_t *)(v85 + v90) = v89;
                                                v91 = (void *)(v85 + (v90 << 5));
                                                *(uint32_u *)(((char *)(v91)) + 16) = *(uint32_u *)v76;
                                                v92 = ((char *)(v91)) + 24;
                                                *(uint128_u *)v92 = 0;
                                                v93 = *(uint32_u *)v82;
                                                v94 = *(uint32_u *)v77;
                                                if ((((v94 & 0xfffffff) == 0) & (v93 != 0)) != 1) {
                                                    *(uint32_u *)v92 = v94;
                                                    *(uint32_u *)(((char *)(v91)) + 28) = v93;
                                                    *(uint32_u *)v82 = 0;
                                                    v95 = ((char *)(v76)) + 16;
                                                    *(uint64_u *)(((char *)(v91)) + 32) = *(uint64_u *)v95;
                                                    v96 = *(ptr_u *)&local_108[104];
                                                    *(uint64_u *)v95 = 0;
                                                } else {
                                                    if (v93 < 14) {
                                                        v97 = 1;
                                                    } else {
                                                        v98 = mulhi_u64((uint64_t)v93 * 100 + 86, 0x2f149902f149903) - 1;
                                                        v99 = (v98 >> 1) | v98;
                                                        v100 = (v99 >> 2) | v99;
                                                        v101 = (v100 >> 4) | v100;
                                                        v102 = (v101 >> 8) | v101;
                                                        v103 = (v102 >> 16) | v102;
                                                        v97 = (((v103 >> 32) | v103) + 1) >> 4;
                                                    }
                                                    v104 = v97;
                                                    v105 = (v104 << 4) + (v104 << 6);
                                                    v106 = sub_144d9c140(16, v105);
                                                    v107 = ((char *)(v91)) + 32;
                                                    *(uint64_u *)v107 = v106;
                                                    if (v106 == 0) {
                                                        __trap("bp");
                                                    }
                                                    *(uint32_u *)v92 = v97;
                                                    v108 = 0;
                                                    do {
                                                        *(uint64_u *)(v106 + v108) = 0x8080808080808080;
                                                        *(uint64_u *)(((char *)((void *)(v106 + v108))) + 8) = 0x8080808080808080;
                                                        v108 = v108 + 80;
                                                    } while (v105 != v108);
                                                    v109 = *(uint32_u *)v77;
                                                    a1 = ((struct class_14619b6d0 *)(*(ptr_u *)&local_12c[12]));
                                                    v73 = *(ptr_u *)&local_108[96];
                                                    if (v109 != 0) {
                                                        v110 = *(ptr_u *)(((char *)(v76)) + 16);
                                                        v111 = (uint64_t)v109 * 80 + (uint64_t)v110;
                                                        do {
                                                            v112 = 0;
                                                            do {
                                                                v113 = ((char *)(v110)) + v112;
                                                                if (sub_overflow_s8(0, *(uint8_t *)v113)) goto continue_b50;
                                                                v114 = (uint64_t)v110 + (v112 << 2) + 16;
                                                                v115 = *(uint32_u *)v114;
                                                                v117 = *(uint32_u *)v92 - 1;
                                                                v116 = *(ptr_u *)v107;
                                                                v118 = (v115 >> 7) & v117;
                                                                v119 = v118 * 80;
                                                                v120 = v118;
                                                                for (;;) {
                                                                    v121 = ((char *)(v116)) + v119;
                                                                    v122 = *(uint128_t *)v121;
                                                                    v123 = movemask8x16(v_select8x16(v122, v_neg8x16(v122), v122) & v_ne8x16(v122, 0));
                                                                    if (v123 != 0) break;
                                                                    v120 = ((uint32_t)v120 + 1) & v117;
                                                                    v119 = v120 * 80;
                                                                }
                                                                v124 = ctz32(v123);
                                                                *(uint8_t *)(((char *)(v121)) + v124) = (uint8_t)v115 & 0x7f;
                                                                *(uint32_u *)(((char *)(v121)) + (v124 << 2) + 16) = *(uint32_u *)v114;
                                                                *(uint8_t *)v113 = 128;
                                                            continue_b50:
                                                                v112 = v112 + 1;
                                                            } while (v112 != 16);
                                                            v110 = ((char *)(v110)) + 80;
                                                        } while ((uint64_t)v110 != v111);
                                                    }
                                                    v96 = *(ptr_u *)&local_108[32];
                                                    *(uint32_u *)(((char *)(v91)) + 28) = *(uint32_u *)v96;
                                                }
                                                *(uint32_u *)v96 = 0;
                                                v125 = *(ptr_u *)&local_108[112];
                                                sub_1451fb610(((char *)(v91)) + 40, v125);
                                                v74 = *(uint64_u *)&local_108[120];
                                                *(uint8_t *)(((char *)(v73)) + v74) = 128;
                                                sub_144fefc30(v125);
                                                v126 = ((char *)(v76)) + 16;
                                                v127 = *(ptr_u *)v126;
                                                v128 = *(uint32_u *)v77;
                                                if (v128 != 0) {
                                                    v129 = ((uint64_t)v128 << 4) + ((uint64_t)v128 << 6);
                                                    v130 = 0;
                                                    do {
                                                        v131 = ((char *)(v127)) + v130;
                                                        if (!sub_overflow_s8(0, *(uint8_t *)v131)) {
                                                            *(uint8_t *)v131 = 128;
                                                        }
                                                        v132 = ((char *)(v131)) + 1;
                                                        if (!sub_overflow_s8(0, *(uint8_t *)v132)) {
                                                            *(uint8_t *)v132 = 128;
                                                        }
                                                        v133 = ((char *)(v131)) + 2;
                                                        if (!sub_overflow_s8(0, *(uint8_t *)v133)) {
                                                            *(uint8_t *)v133 = 128;
                                                        }
                                                        v134 = ((char *)(v131)) + 3;
                                                        if (!sub_overflow_s8(0, *(uint8_t *)v134)) {
                                                            *(uint8_t *)v134 = 128;
                                                        }
                                                        v135 = ((char *)(v131)) + 4;
                                                        if (!sub_overflow_s8(0, *(uint8_t *)v135)) {
                                                            *(uint8_t *)v135 = 128;
                                                        }
                                                        v136 = ((char *)(v131)) + 5;
                                                        if (!sub_overflow_s8(0, *(uint8_t *)v136)) {
                                                            *(uint8_t *)v136 = 128;
                                                        }
                                                        v137 = ((char *)(v131)) + 6;
                                                        if (!sub_overflow_s8(0, *(uint8_t *)v137)) {
                                                            *(uint8_t *)v137 = 128;
                                                        }
                                                        v138 = ((char *)(v131)) + 7;
                                                        if (!sub_overflow_s8(0, *(uint8_t *)v138)) {
                                                            *(uint8_t *)v138 = 128;
                                                        }
                                                        v139 = ((char *)(v131)) + 8;
                                                        if (!sub_overflow_s8(0, *(uint8_t *)v139)) {
                                                            *(uint8_t *)v139 = 128;
                                                        }
                                                        v140 = ((char *)(v131)) + 9;
                                                        if (!sub_overflow_s8(0, *(uint8_t *)v140)) {
                                                            *(uint8_t *)v140 = 128;
                                                        }
                                                        v141 = ((char *)(v131)) + 10;
                                                        if (!sub_overflow_s8(0, *(uint8_t *)v141)) {
                                                            *(uint8_t *)v141 = 128;
                                                        }
                                                        v142 = ((char *)(v131)) + 11;
                                                        if (!sub_overflow_s8(0, *(uint8_t *)v142)) {
                                                            *(uint8_t *)v142 = 128;
                                                        }
                                                        v143 = ((char *)(v131)) + 12;
                                                        if (!sub_overflow_s8(0, *(uint8_t *)v143)) {
                                                            *(uint8_t *)v143 = 128;
                                                        }
                                                        v144 = ((char *)(v131)) + 13;
                                                        if (!sub_overflow_s8(0, *(uint8_t *)v144)) {
                                                            *(uint8_t *)v144 = 128;
                                                        }
                                                        v145 = ((char *)(v131)) + 14;
                                                        if (!sub_overflow_s8(0, *(uint8_t *)v145)) {
                                                            *(uint8_t *)v145 = 128;
                                                        }
                                                        v146 = ((char *)(v131)) + 15;
                                                        if (!sub_overflow_s8(0, *(uint8_t *)v146)) {
                                                            *(uint8_t *)v146 = 128;
                                                        }
                                                        v130 = v130 + 80;
                                                    } while (v129 != v130);
                                                    v127 = *(ptr_u *)v126;
                                                }
                                                *(uint32_u *)*(uint64_u *)&local_108[32] = 0;
                                                if (v127 != NULL) {
                                                    sub_144d9c130(((uint64_t)(v127)));
                                                }
                                                *(uint32_u *)v77 = 0;
                                                *(uint64_u *)v126 = 0;
                                                v84 = a1->f0x20_32;
                                                v88 = *(uint32_u *)&local_12c[28];
                                            continue_b93:
                                                v83 = (v83 + 1) & (uint32_t)(v84 - 1);
                                            } while (v88 == 0);
                                        continue_b32:
                                            v74 = v74 + 1;
                                        } while (v74 != 16);
                                        v73 = ((char *)(v73)) + 528;
                                    } while ((uint64_t)v73 != *(uint64_u *)&local_108[80]);
                                }
                                v147 = *(uint64_u *)&local_14c[12];
                                if (v147 != 0) {
                                    sub_144d9c130(v147);
                                }
                            }
                        break_b109:
                            v148 = (v45 << 5) + (v44 * 528 + *(uint64_u *)&local_14c[12]);
                            v149 = *(uint32_u *)(v148 + 28);
                            *(uint32_u *)local_12c = *(uint32_u *)(a5 + 4);
                            sub_1406d25e0(((struct s_14016dd30_0 *)(v148 + 24)), ((struct s_1400155c0_1 *)(local_108)), local_12c);
                            if (*(uint8_t *)&local_108[16] == 1) {
                                v150 = *(uint32_u *)&local_108[12];
                                *(uint32_u *)((uint64_t)(v150 >> 4) * 80 + *(uint64_u *)local_108 + ((uint64_t)(v150 & 0xf) << 2) + 16) = *(uint32_u *)local_12c;
                            }
                            if (__builtin_expect(!!(v149 == 0), 1)) {
                                v22 = ((uint64_t)v149 & 0xffffffffffffff00) | 1;
                                if (a1->f0x49_8 == 1) {
                                    sub_144fefc40(((void *)(v148 + 40)), *(uint32_u *)local_14c, (__clobbered_r8 & 0xffffffffffff0000) | 10);
                                }
                            } else {
                                v22 = 0;
                            }
                            v15 = *(uint64_u *)&local_14c[20];
                        }
                        v151 = *(uint32_u *)&local_14c[4];
                        v152 = *(uint32_u *)local_14c;
                        v3 = v3 + 1;
                        v153 = a5;
                        *(uint32_u *)&local_14c[4] = ((uint64_t)v151 & 0xffffffffffffff00) | ((uint8_t)v151 & local_14d);
                        VCALL(a1, 15)(a1, v15, v152, v22, v153);
                        v11 = ((struct s_1403e3a00_34 *)(*(ptr_u *)&local_108[24]));
                        a2 = *(ptr_u *)&local_108[64];
                        v5 = *(ptr_u *)&local_108[56];
                        v4 = (uint32_t)(uint64_t)v11;
                        goto continue_b118;
                    }
                    v11 = (struct s_142297cb0_32 *)(uint64_t)v4;
                }
                v4 = (uint32_t)(uint64_t)v11;
            } else {
                *(uint32_u *)&local_14c[4] = 0;
                v11 = (struct s_142297cb0_32 *)(uint64_t)v9;
            }
        continue_b118:
            a2 = ((char *)(a2)) + 8;
        } while ((uint64_t)a2 != *(uint64_u *)&local_108[72]);
        v154 = (void *)(*(uint64_u *)&local_108[40] + 13);
        if (v1->f0xd_8 == 0) {
            if ((*(uint8_t *)&local_14c[4] & 1) != 0) {
                v155 = v1->f0xc_8;
                v156 = 2;
                goto L_b144;
            }
        } else {
            *(ptr_u *)local_88 = v5;
            *(uint32_u *)&local_88[8] = v3;
            v11 = (struct s_142297cb0_32 *)sub_142596850(((struct s_140004ce0_1 *)(local_88)));
            if (__builtin_expect(!!((*(uint8_t *)&local_14c[4] & 1) != 0), 1)) {
                if ((uint8_t)(uint64_t)v11 == 0) goto L_b132;
                v155 = v1->f0xc_8;
                v156 = 2;
                goto L_b144;
            }
        }
        if (a1->f0x48_8 == 1) {
            v157 = (void *)sub_144d9eda0();
            *(ptr_u *)local_78 = v5;
            *(uint32_u *)&local_78[8] = v3;
            ((void (*)(FD_ANYARGS))sub_140004ce0)(v157, local_78, 10, 0,   &v11);
        }
        if (*(uint8_t *)v154 == 0) {
            v155 = v1->f0xc_8;
            v1->f0xd_8 = 1;
        } else {
            v158 = v1->f0xc_8 + 1;
            v1->f0xc_8 = v158;
            v155 = v158;
        }
        v156 = 0;
        goto L_b144;
    }
    if (__builtin_expect(!!(v1->f0xd_8 != 1), 1)) {
        v5 = NULL;
        v155 = v1->f0xc_8;
        v156 = 2;
        goto L_b144;
    }
    *(uint64_u *)local_88 = 0;
    *(uint32_u *)&local_88[8] = 0;
    v11 = (struct s_142297cb0_32 *)sub_142596850(((struct s_140004ce0_1 *)(local_88)));
    if ((uint8_t)(uint64_t)v11 != 0) {
        v5 = NULL;
        v155 = v1->f0xc_8;
        v156 = 2;
        goto L_b144;
    }
    v154 = ((char *)((void *)v1)) + 13;
    v5 = NULL;
L_b132:
    if (*(uint8_t *)v154 != 1) {
        v1->f0xd_8 = 1;
        v155 = v1->f0xc_8;
        v156 = 1;
    } else {
        v159 = v1->f0xc_8 + 1;
        v1->f0xc_8 = v159;
        v155 = v159;
        v156 = 1;
    }
L_b144:
    v1->f0x8_32 = v155 < 180 ? v156 : 2;
    if (v5 != NULL) {
        sub_144d9c130(((uint64_t)(v5)));
    }
    return;
}
