#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14575ef40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140013a90.h"
#include "americas/src/sub_story/game/renderer/renderer_140031a00.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/audio/audio_1400637d0.h"
#include "americas/src/sub_story/game/audio/audio_140091fc0.h"
#include "americas/src/sub_story/game/scene/scene_1400ff250.h"
#include "americas/src/sub_story/game/task/ai_14014ca70.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/task/ai_14040ae40.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/control/control_14060c7d0.h"
#include "americas/src/sub_story/game/network/network_1407a03d0.h"
#include "americas/src/sub_story/game/streaming/streaming_1408faca0.h"
#include "americas/src/sub_story/game/task/ai_1409ebb20.h"
#include "americas/src/sub_story/game/task/ai_140ece7b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141254790.h"
#include "americas/src/sub_story/game/network/network_1412be990.h"
#include "americas/src/sub_story/game/task/ai_141457d00.h"
#include "americas/src/sub_story/game/weapons/weapons_14150cd60.h"
#include "americas/src/sub_story/game/renderer/renderer_14176bba0.h"
#include "americas/src/sub_story/game/renderer/renderer_141773b30.h"
#include "americas/src/sub_story/game/renderer/renderer_1418175e0.h"
#include "americas/src/sub_story/game/task/ai_142d08b30.h"
#include "americas/src/sub_story/game/task/ai_1438b2ca0.h"
#include "americas/src/sub_story/game/physics/physics_144db7770.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/audio/audio_144e58940.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/task/ai_144f917a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f982f0.h"
#include "americas/src/sub_story/game/text/text_144fc0620.h"
#include "americas/src/sub_story/game/scene/scene_1451ab600.h"
#include "americas/src/sub_story/game/renderer/renderer_145206a40.h"
#include "americas/src/sub_story/game/network/network_14522b4e0.h"
#include "americas/src/sub_story/game/script/script_1453c60b0.h"
#include "americas/src/sub_story/game/physics/physics_1453e5f20.h"
#include "americas/src/sub_story/game/script/script_1459b0130.h"
#include "americas/src/sub_story/game/task/ai_145d0a640.h"

void sub_14575ef40(struct class_146519000 *a1)
{
    struct s_14575ef40_32 *v1;
    uint32_t v2, v20, v22, v23, v24, v31, v35, v39, v45;
    struct s_14575ef40_33 *v3;
    uint64_t v4, v5, v8, v10, v18, v19, v25, v32, v33, v44;
    uint16_t v6;
    struct s_142d08b30_0 *v7;
    void *v9, *v27, *v28, *v30;
    struct s_14575ef40_34 *v11;
    struct s_14575ef40_36 *v12;
    uint8_t v13, v14, v16, v17;
    struct s_14575ef40_35 *v15;
    struct s_14575ef40_37 *v21;
    uint128_t v26, v36;
    struct s_14522b9d0_1 *v29;
    int32_t v34;
    float v37, v40, v41;
    bool v38, v42;
    struct class_1466652d0 *v43;
    uint64_t local_360;
    uint128_t local_358;
    uint16_t local_33c;
    uint128_t local_338;
    uint128_t local_328;
    uint128_t local_318;
    uint128_t local_308;
    uint128_t local_2f8;
    uint128_t local_2e8;
    uint8_t local_2d8[16];
    uint8_t local_2c8[28];
    uint8_t local_2ac[20];
    uint8_t local_298[21];
    uint8_t local_280[32];
    uint8_t local_258[204];
    uint8_t local_178[21];
    uint8_t local_160[96];

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = (struct s_14575ef40_32 *)a1->f0x10_64;
    if ((uint8_t)sub_144f982f0(a1->f0x634_32) != 0) {
        sub_144ecf9b0();
        return;
    }
    sub_1408faca0(a1);
    if ((uint8_t)sub_1453e5f20(((struct class_1463ca1c0 *)(a1)), 2) == 0) {
        if (a1->f0x62c_32 != 0) {
            a1->f0x62c_32 = 0;
        }
    } else {
        v2 = v1->f0x9c_32;
        v3 = (struct s_14575ef40_33 *)((void * (*)(FD_ANYARGS))sub_144e58940)(v2, 2);
        if (v3 == NULL) {
            v3 = (struct s_14575ef40_33 *)((void * (*)(FD_ANYARGS))sub_1409ebe80)(v2, 2);
            if (v3 == NULL) {
                v4 = 0;
                sub_141459430(((struct class_1463ca1c0 *)(a1)), v4);
                sub_144ecf9b0();
                return;
            }
        }
        if (v3->f0x30_8 != 2) {
            v5 = 0;
            sub_141459430(((struct class_1463ca1c0 *)(a1)), v5);
        } else {
            local_308 = *(uint128_t *)(((char *)((void *)v3)) + 112);
            sub_144dc3790(&local_308, local_2c8);
            sub_145206a40(&local_33c, ((struct s_140025f40_2 *)(local_2c8)), 0);
            v6 = local_33c;
            if (v6 >= *(uint16_u *)&g_14a951d10) {
                local_360 = 0;
            } else {
                v7 = ((struct s_1400ff250_0 *)(*(ptr_u *)(*(uint64_u *)&g_14a951d08 + ((uint64_t)v6 << 3))));
                if (v7 == NULL) {
                    local_360 = 0;
                } else {
                    v8 = ((uint64_t)(sub_142d08b30(v7)));
                    local_360 = 0;
                    if (v8 != 0) {
                        v9 = (void *)(v8 + 416);
                        v10 = sub_1459b0180(((struct s_140031a00_38 *)(v9)), v3);
                        if ((uint8_t)v10 != 255) {
                            sub_145d0a640(((struct s_140031a00_38 *)(v9)), (uint32_t)v10, &local_360);
                        }
                    }
                }
            }
            v11 = (struct s_14575ef40_34 *)sub_144dd7540(v1->f0x9c_32);
            if (v11 == NULL) {
                v12 = (struct s_14575ef40_36 *)local_360;
                if (v12 == NULL) {
                    v13 = 0;
                    goto L_b30;
                }
                v14 = v12->f0x1_8;
            } else {
                v15 = (struct s_14575ef40_35 *)local_360;
                v16 = (v11->f0x898_64 != 0) & (v11->f0x10_8 >> 5);
                if (v15 == NULL) {
                    v13 = v16;
                    goto L_b30;
                }
                local_358 = 0;
                v17 = v15->f0x1_8;
                if (v16 != 0) {
                    v13 = 1;
                    if (v17 > 3) goto L_b30;
                    switch ((uint64_t)v17) {
                    case 0:
                        v18 = v15->f0x4_64;
                        if ((uint32_t)v18 == 0) goto L_b30;
                        a1->f0x62c_32 = 0;
                        sub_1438b2ca0(((struct class_1463ca1c0 *)(a1)), v18);
                        v19 = 28;
                        sub_141459430(((struct class_1463ca1c0 *)(a1)), v19);
                        sub_144ecf9b0();
                        return;
                    case 1:
                        v20 = a1->f0x1e8_32;
                        if (v20 != 0x1ffff) {
                            v21 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14ab7f648));
                            v22 = v20 & 0x1ffff;
                            v23 = *(uint32_u *)(v21->f0x28_64 + ((uint64_t)v22 << 2));
                            if ((v20 ^ v23) <= 0x1ffff) {
                                v24 = v21->f0x30_32;
                                if ((v23 & v24) == v24) {
                                    v25 = v21->f0x0_64;
                                    if (v25 != 0) {
                                        sub_144f92060(v25 + v22 * v21->f0x8_32, ((struct s_1401a1ca0_37 *)(&local_358)));
                                    }
                                }
                            }
                        }
                        break;
                    case 2:
                        v26 = *(uint32_u *)&g_14908fd20;
                        v27 = *(ptr_u *)&g_14ab7f678;
                        *(uint128_t *)local_258 = 0;
                        *(uint64_u *)&local_258[16] = 0;
                        *(uint32_u *)&local_258[24] = 1;
                        v28 = ((char *)((void *)v1)) + 112;
                        local_318 = *(uint128_t *)v28;
                        sub_144dc3790(&local_318, local_2d8);
                        v29 = (struct s_14522b9d0_1 *)sub_14150d210(v27, local_2d8, v26, local_258, 0xbf800000, 0);
                        if (v29 != NULL) {
                            v30 = *(ptr_u *)&g_14ab7f678;
                            local_328 = *(uint128_t *)v28;
                            sub_144dc3790(&local_328, &local_2e8);
                            local_338 = local_2e8;
                            sub_14522b9d0(v30, v29, &local_338, &local_358, 0x3e800000, 0x3dcccccd);
                        }
                        break;
                    case 3:
                        if (((struct class_146519000 *)(a1))->vf70(0) == 0) goto L_b30;
                        v31 = *(uint32_u *)&g_14a951bdc;
                        v32 = *(uint64_u *)&g_146df5b88;
                        v33 = (uint64_t)(uint32_t)v32 * 0x5cdcfaa7 + (v32 >> 32);
                        *(uint64_u *)&g_146df5b88 = v33;
                        v34 = f32_to_i32_trunc((float)(int64_t)(uint64_t)v31 * 0.3f);
                        a1->f0x62c_32 = f32_to_i32_trunc((float)(int32_t)(v31 - v34) * 3.0517578e-5f * (float)(int32_t)((uint32_t)v33 & 0x7fff)) + v34;
                        sub_14145f0e0(a1);
                        sub_144ecf9b0();
                        return;
                    default:
                        __unreachable();
                    }
                    ((struct class_14666b770 *)((struct class_14666b770 *)local_258))->ctor();
                    v35 = *(uint32_u *)&local_258[200];
                    if (!((v35 >> 12) & 1)) {
                        *(uint32_u *)&local_258[200] = v35 | 0x1000;
                    }
                    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, local_358)) & 7) != 0) {
                        local_2f8 = local_358;
                        sub_14060d1c0(((struct s_14060d1c0_0 *)(local_298)), &local_2f8);
                        if ((uint8_t)sub_1451ab600(((struct s_1401013c0_1 *)(local_298)), ((struct s_1401013c0_1 *)(local_178)), 1.1920929e-7f) == 0) {
                            v36 = *(uint128_t *)local_298;
                            *(uint64_u *)&local_178[13] = *(uint64_u *)&local_298[13];
                            *(uint128_t *)local_178 = v36;
                            sub_1453c60b0(((struct s_1400028d0_0 *)(local_160)), ((struct s_1400028d0_0 *)(local_280)));
                            *(uint64_u *)&local_160[24] = *(uint64_u *)&local_280[24];
                        }
                        v37 = *(float_u *)&local_160[88];
                        v38 = f32_unordered(v37, 0.0f);
                        if (f32_lessgreater(v37, 0.0f) || v38 || *(uint32_u *)&local_160[92] != 3) {
                            *(uint64_u *)&local_160[88] = 0x300000000;
                        }
                        v39 = *(uint32_u *)&local_258[184];
                        if (!((v39 >> 27) & 1)) {
                            *(uint32_u *)&local_258[184] = v39 | 0x8000000;
                        }
                        *(uint32_u *)&local_160[60] = 0x3f800000;
                    } else {
                        *(uint32_u *)local_298 = 0;
                        sub_140ece7b0(a1, local_298, 0, 0);
                        v40 = *(float_u *)local_298;
                        a1->f0x5f4_f32 = v40;
                        v41 = *(float_u *)&local_160[88];
                        v42 = f32_unordered(v40, v41);
                        if (f32_lessgreater(v40, v41) || v42 || *(uint32_u *)&local_160[92] != 2) {
                            *(float_u *)&local_160[88] = v40;
                            *(uint32_u *)&local_160[92] = 2;
                        }
                    }
                    v43 = (struct class_1466652d0 *)sub_141772960(((struct s_1417731a0_1 *)(local_258)));
                    if (v43 == NULL) {
                        sub_144ecf9b0();
                        return;
                    }
                    sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v43)), 0);
                    sub_144ecf9b0();
                    return;
                }
                v14 = v17;
            }
            a1->f0x638_32 = *(uint32_u *)&g_14a951c68 * 10 + *(uint32_u *)&g_14abbef40;
            if (sub_144fc0880(v1) == 0) {
                sub_14145ef90(((struct s_14145ef90_0 *)(local_2ac)), v1, v3);
                sub_1418175e0(((struct s_1418175e0_0 *)(local_2ac)));
            }
            a1->f0x641_8 = 1;
            if (v14 > 3) {
                v44 = 0;
                sub_141459430(((struct class_1463ca1c0 *)(a1)), v44);
                sub_144ecf9b0();
                return;
            }
            switch ((uint64_t)v14) {
            case 0:
                v13 = 0;
                break;
            case 1:
                sub_14145f0e0(a1);
                sub_144ecf9b0();
                return;
            case 2:
                sub_1414597e0(a1);
                sub_144ecf9b0();
                return;
            case 3:
                v13 = 0;
                break;
            default:
                __unreachable();
            }
        L_b30:
            v45 = a1->f0x62c_32;
            if (v45 == 0) {
                sub_144ecf9b0();
                return;
            }
            if ((uint8_t)sub_144db7770(v45) != 0) {
                a1->f0x62c_32 = 0;
                if (v13 == 0) {
                    sub_1414597e0(a1);
                } else {
                    sub_14145bb30(a1);
                }
            }
        }
    }
    sub_144ecf9b0();
    return;
}
