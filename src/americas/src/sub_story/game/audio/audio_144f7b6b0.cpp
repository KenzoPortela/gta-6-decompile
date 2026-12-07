#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144f7b6b0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/scene/scene_1400716e0.h"
#include "americas/src/sub_story/game/peds/peds_1400c7ff0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/scene/scene_1400efff0.h"
#include "americas/src/sub_story/game/scene/scene_1400f0070.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/task/ai_140140130.h"
#include "americas/src/sub_story/game/audio/audio_14027f120.h"
#include "americas/src/sub_story/game/peds/peds_1404b8f60.h"
#include "americas/src/sub_story/game/renderer/renderer_140643e70.h"
#include "americas/src/sub_story/game/peds/peds_140803420.h"
#include "americas/src/sub_story/game/control/control_1408cf400.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140abbee0.h"
#include "americas/src/sub_story/game/renderer/renderer_140caf880.h"
#include "americas/src/sub_story/game/renderer/renderer_140d1d400.h"
#include "americas/src/sub_story/game/peds/peds_140fd4780.h"
#include "americas/src/sub_story/game/peds/peds_143989750.h"
#include "americas/src/sub_story/game/peds/peds_143989760.h"
#include "americas/src/sub_story/game/peds/peds_1439897e0.h"
#include "americas/src/sub_story/game/peds/peds_143989860.h"
#include "americas/src/sub_story/game/task/ai_14483b370.h"
#include "americas/src/sub_story/game/audio/audio_144d9fa40.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144f64ca0.h"
#include "americas/src/sub_story/game/audio/audio_144f7bd40.h"
#include "americas/src/sub_story/game/scene/scene_144f82240.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/camera/camera_144ff9810.h"
#include "americas/src/sub_story/game/audio/audio_145026bd0.h"
#include "americas/src/sub_story/game/task/ai_14524b350.h"

uint64_t sub_144f7b6b0(struct s_144f7b6b0_0 *a1, uint8_t a2)
{
    uint64_t v1, v3, v4, v14, v15, v16, v18, v19, v20, v23, v26, v27, v28, v31, v32, v33, v37, v41, v44,
        v45, v46, v62;
    uint32_t v2, v25, v29, v34, v38, v42, v47, v49, v50, v52;
    void *v5, *v24, *v30, *v35, *v39, *v43, *v48;
    uint8_t v6, v7, v8, v9, v10, v11, v12, v21, v63;
    struct s_144f7b6b0_32 *v13;
    struct s_144f7b6b0_33 *v17;
    struct s_144f7b6b0_34 *v22;
    struct class_1465a4680 *v36;
    struct class_14651ff70 *v40;
    struct s_140140130_0 *v51;
    struct s_14027f120_0 *v53;
    uint128_t v54, v56, v59;
    struct s_1404b8f60_0 *v55;
    struct s_1408cf500_0 *v57, *v60;
    struct s_1404b8f60_0 *v58;
    struct s_14004d4a0_0 *v61;
    uint64_t local_2a8;
    uint64_t local_2a0;
    uint64_t local_298;
    uint64_t local_290;
    uint8_t local_288[16];
    uint8_t local_278[24];
    uint8_t local_260[15];
    uint8_t local_251[89];
    uint8_t local_1f8[15];
    uint8_t local_1e9[89];
    uint8_t local_190[15];
    uint8_t local_181[89];
    uint8_t local_128[15];
    uint8_t local_119[89];
    uint8_t local_c0[15];
    uint8_t local_b1[89];

    v1 = a1->f0x8_64 & 0xfffffffffffffff0;
    v2 = *(uint32_u *)(v1 + 156);
    *(uint64_u *)&local_278[16] = v1;
    v3 = sub_144d9fa40(v2);
    local_290 = ((uint64_t)(sub_144e6e9f0(a1)));
    v4 = (uint64_t)((uint32_t)*(uint8_t *)&g_149e40e50 << 1) * 3;
    v5 = (void *)(v3 + v4);
    v6 = *(uint8_t *)(((char *)(v5)) + 24);
    if (v6 == 30) {
        v7 = *(uint8_t *)(((char *)(v5)) + 25);
        if (v7 != 30) {
            v8 = v7;
        } else {
            v9 = *(uint8_t *)(((char *)(v5)) + 26);
            if (v9 != 30) {
                v8 = v9;
            } else {
                v10 = *(uint8_t *)(((char *)(v5)) + 27);
                if (v10 != 30) {
                    v8 = v10;
                } else {
                    v11 = *(uint8_t *)(((char *)(v5)) + 28);
                    if (v11 != 30) {
                        v8 = v11;
                    } else {
                        v12 = *(uint8_t *)(((char *)(v5)) + 29);
                        if (v12 == 30) {
                            return v4;
                        }
                        v8 = v12;
                    }
                }
            }
        }
    } else {
        v8 = v6;
    }
    v4 = v8;
    v13 = ((struct s_1408035a0_32 *)(*(ptr_u *)(v3 + (v4 << 3) + 160)));
    if (v13 == NULL) {
        return v4;
    }
    if (v13->f0xbc_32 == 0) {
        return v4;
    }
    v14 = 0;
    v15 = 0;
    for (;;) {
        v16 = v13->f0xc0_64 + v14;
        if (*(uint8_t *)(v16 + 16) != a2) goto continue_b10;
        v17 = ((struct s_140d1daf0_35 *)(*(ptr_u *)v16));
        v18 = v17->f0x4_8;
        v19 = v17->f0x0_32;
        v20 = ((uint64_t)(class_1462e6510__vf36((struct class_1462e6510 *)*(uint64_u *)&local_278[16])));
        v21 = *(uint8_t *)(v20 + *(uint8_t *)&g_14abc3ac0 + 192);
        if (v21 == 255) {
            v22 = NULL;
        } else {
            v22 = ((struct s_1400c82f0_32 *)(*(ptr_u *)(v20 + ((uint64_t)v21 << 3) + 16)));
        }
        v23 = v19 + 0xe6770dea00000000;
        if ((v17->f0xc_8 & 2) != 0) {
            v24 = (void *)(v16 + 24);
            if (*(uint64_u *)v24 == 0) {
                v25 = v17->f0x8_32;
                if (v25 <= 10) {
                    local_2a0 = v23;
                    local_298 = (uint64_t)v22;
                    switch ((uint64_t)v25) {
                    case 0:
                        v26 = sub_144f97130(136);
                        local_2a8 = v26;
                        if (v26 != 0) {
                            v27 = (uint64_t)local_b1 & 0xfffffffffffffff0;
                            if (v27 != 0) {
                                *(uint64_u *)v27 = v16;
                            }
                            *(ptr_u *)&local_b1[65] = (void *)sub_143989750;
                            *(ptr_u *)&local_b1[73] = (void *)sub_1401167b0;
                            *(ptr_u *)&local_b1[81] = (void *)sub_140004380;
                            ((struct class_14651fe30 *)((struct class_14651fe30 *)local_2a8))->ctor(((struct s_14006be10_32 *)(local_c0)));
                            v28 = local_2a8 + 8;
                            v29 = atomic_add32(v28, 1);
                        }
                        v30 = *(ptr_u *)v24;
                        *(uint64_u *)v24 = local_2a8;
                        if (v30 != NULL) {
                            VCALL(v30, 2)(v30);
                            local_2a8 = *(uint64_u *)v24;
                        }
                        v23 = local_2a0;
                        sub_140caf980(((struct s_140abbfe0_0 *)(*(uint64_u *)(local_298 + 32))), v23, ((struct class_14651ff70 *)(local_2a8)));
                        v22 = (struct s_144f7b6b0_34 *)local_298;
                        break;
                    case 1: case 2: case 4: case 6: case 7: case 9:
                        break;
                    case 3:
                        v31 = sub_144f97130(136);
                        local_2a8 = v31;
                        if (v31 != 0) {
                            v32 = (uint64_t)local_119 & 0xfffffffffffffff0;
                            if (v32 != 0) {
                                *(uint64_u *)v32 = v16;
                            }
                            *(ptr_u *)&local_119[65] = (void *)sub_143989750;
                            *(ptr_u *)&local_119[73] = (void *)sub_1401167b0;
                            *(ptr_u *)&local_119[81] = (void *)sub_140004380;
                            ((struct class_14651fed0 *)((struct class_14651fed0 *)local_2a8))->ctor(((struct s_14006be10_32 *)(local_128)));
                            v33 = local_2a8 + 8;
                            v34 = atomic_add32(v33, 1);
                        }
                        v35 = *(ptr_u *)v24;
                        *(uint64_u *)v24 = local_2a8;
                        if (v35 != NULL) {
                            VCALL(v35, 2)(v35);
                            local_2a8 = *(uint64_u *)v24;
                        }
                        v23 = local_2a0;
                        sub_14483b370(((struct s_1400716e0_0 *)(*(uint64_u *)(local_298 + 32))), v23, ((struct class_14651ff70 *)(local_2a8)));
                        v22 = (struct s_144f7b6b0_34 *)local_298;
                        break;
                    case 5:
                        v36 = (struct class_1465a4680 *)sub_144f97130(136);
                        if (v36 != NULL) {
                            v37 = (uint64_t)local_181 & 0xfffffffffffffff0;
                            if (v37 != 0) {
                                *(uint64_u *)v37 = v16;
                            }
                            local_2a8 = (uint64_t)v36;
                            *(ptr_u *)&local_181[65] = (void *)sub_143989750;
                            *(ptr_u *)&local_181[73] = (void *)sub_1401167b0;
                            *(ptr_u *)&local_181[81] = (void *)sub_140004380;
                            ((struct class_1465a4680 *)(v36))->ctor(((struct s_14006be10_32 *)(local_190)));
                            v36 = (struct class_1465a4680 *)local_2a8;
                            v38 = atomic_add32((uint64_t)&v36->f0x8_32, 1);
                        }
                        v39 = *(ptr_u *)v24;
                        *(ptr_u *)v24 = v36;
                        if (v39 != NULL) {
                            VCALL(v39, 2)(v39, __noarg, v36);
                            v36 = ((struct class_1465a4680 *)(*(ptr_u *)v24));
                        }
                        v22 = (struct s_144f7b6b0_34 *)local_298;
                        sub_14524b350(((struct s_1400716e0_0 *)(v22->f0x20_64)), local_2a0, v36);
                        v23 = local_2a0;
                        break;
                    case 8:
                        v40 = (struct class_14651ff70 *)sub_144f97130(136);
                        if (v40 != NULL) {
                            v41 = (uint64_t)local_1e9 & 0xfffffffffffffff0;
                            if (v41 != 0) {
                                *(uint64_u *)v41 = v16;
                            }
                            local_2a8 = (uint64_t)v40;
                            *(ptr_u *)&local_1e9[65] = (void *)sub_143989750;
                            *(ptr_u *)&local_1e9[73] = (void *)sub_1401167b0;
                            *(ptr_u *)&local_1e9[81] = (void *)sub_140004380;
                            ((struct class_14651ff70 *)(v40))->ctor(((struct s_14006be10_32 *)(local_1f8)));
                            v40 = (struct class_14651ff70 *)local_2a8;
                            v42 = atomic_add32((uint64_t)&v40->f0x8_32, 1);
                        }
                        v43 = *(ptr_u *)v24;
                        *(ptr_u *)v24 = v40;
                        if (v43 != NULL) {
                            VCALL(v43, 2)(v43, __noarg, v40);
                            v40 = ((struct class_14651ff70 *)(*(ptr_u *)v24));
                        }
                        v22 = (struct s_144f7b6b0_34 *)local_298;
                        sub_1408cf500(((struct s_1400716e0_0 *)(v22->f0x20_64)), local_2a0, v40);
                        v23 = local_2a0;
                        break;
                    case 10:
                        v44 = sub_144f97130(136);
                        local_2a8 = v44;
                        if (v44 != 0) {
                            v45 = (uint64_t)local_251 & 0xfffffffffffffff0;
                            if (v45 != 0) {
                                *(uint64_u *)v45 = v16;
                            }
                            *(ptr_u *)&local_251[65] = (void *)sub_143989750;
                            *(ptr_u *)&local_251[73] = (void *)sub_1401167b0;
                            *(ptr_u *)&local_251[81] = (void *)sub_140004380;
                            ((struct class_146520010 *)((struct class_146520010 *)local_2a8))->ctor(((struct s_14006be10_32 *)(local_260)));
                            v46 = local_2a8 + 8;
                            v47 = atomic_add32(v46, 1);
                        }
                        v48 = *(ptr_u *)v24;
                        *(uint64_u *)v24 = local_2a8;
                        if (v48 != NULL) {
                            VCALL(v48, 2)(v48);
                            local_2a8 = *(uint64_u *)v24;
                        }
                        v23 = local_2a0;
                        sub_140abbfe0(((struct s_140abbfe0_0 *)(*(uint64_u *)(local_298 + 32))), v23, ((struct class_14651ff70 *)(local_2a8)));
                        v22 = (struct s_144f7b6b0_34 *)local_298;
                        break;
                    default:
                        __unreachable();
                    }
                }
            }
        }
        if ((v17->f0xc_8 & 1) == 0) goto continue_b10;
        v49 = v17->f0x8_32;
        if (v49 != 0) {
            v50 = v49 - 3;
            if (v50 > 7) goto continue_b10;
            switch ((uint64_t)v50) {
            case 0:
                v51 = (struct s_140140130_0 *)local_290;
                local_2a0 = v23;
                *(uint32_u *)local_288 = 0;
                if ((uint8_t)sub_140140130(v51, (v18 << 32) | v19, local_288) == 0) {
                    v52 = 0;
                } else {
                    v52 = *(uint32_u *)local_288;
                }
                sub_140fd4780(((struct s_1400716e0_0 *)(v22->f0x20_64)), local_2a0, v52, 2);
                break;
            case 1: case 3: case 4: case 6:
                break;
            case 2:
                v53 = (struct s_14027f120_0 *)local_290;
                *(uint32_u *)local_288 = 0;
                if ((uint8_t)sub_14027f120(v53, (v18 << 32) | v19, local_288) != 0) {
                    v54 = *(uint32_u *)local_288;
                } else {
                    v54 = 0;
                }
                sub_144f82240(((struct s_1400716e0_0 *)(v22->f0x20_64)), v23, v54, 2);
                break;
            case 5:
                v55 = (struct s_1404b8f60_0 *)local_290;
                *(uint128_t *)local_278 = 0;
                if ((uint8_t)sub_1404b8f60(v55, (v18 << 32) | v19, local_278) == 0) {
                    v56 = 0;
                } else {
                    v56 = *(uint128_t *)local_278;
                }
                v57 = (struct s_1408cf500_0 *)v22->f0x20_64;
                *(uint128_t *)local_288 = v56;
                sub_144ff9810(v57, v23, local_288, 2);
                break;
            case 7:
                v58 = (struct s_1404b8f60_0 *)local_290;
                *(uint64_u *)local_278 = 0;
                *(uint64_u *)&local_278[8] = 0x3f80000000000000;
                if ((uint8_t)sub_1404b8f60(v58, (v18 << 32) | v19, local_278) != 0) {
                    v59 = *(uint128_t *)local_278;
                } else {
                    v59 = u128(0x3f80000000000000, 0x0);
                }
                v60 = (struct s_1408cf500_0 *)v22->f0x20_64;
                *(uint128_t *)local_288 = v59;
                sub_144f64ca0(v60, v23, local_288, 2);
                break;
            default:
                __unreachable();
            }
        } else {
            v61 = (struct s_14004d4a0_0 *)local_290;
            *(uint8_t *)local_288 = 0;
            v62 = sub_14004d4a0(v61, (v18 << 32) | v19, local_288);
            v63 = (uint8_t)v62 & *(uint8_t *)local_288;
            sub_144f7bd40(((struct s_1400716e0_0 *)(v22->f0x20_64)), v23, v63, 2);
        }
    continue_b10:
        v4 = v13->f0xbc_32;
        v15 = v15 + 1;
        if (v15 >= v4) {
            return v4;
        }
        v14 = v14 + 32;
    }
}
