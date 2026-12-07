#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_140531240.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_140007de0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/physics/physics_140057af0.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/scene/scene_140070be0.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/audio/audio_140074070.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/audio/audio_140087ad0.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/physics/physics_1400f2140.h"
#include "americas/src/sub_story/game/network/network_1400fb0d0.h"
#include "americas/src/sub_story/game/network/network_1400fb180.h"
#include "americas/src/sub_story/game/network/network_1400fb230.h"
#include "americas/src/sub_story/game/streaming/streaming_140100770.h"
#include "americas/src/sub_story/game/renderer/renderer_1401035a0.h"
#include "americas/src/sub_story/game/streaming/streaming_1401035c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401036c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140116260.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/network/network_14016d020.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/vfx/vfx_140196a10.h"
#include "americas/src/sub_story/game/script/script_140196dd0.h"
#include "americas/src/sub_story/game/physics/physics_1401d85a0.h"
#include "americas/src/sub_story/game/peds/peds_1401ea7d0.h"
#include "americas/src/sub_story/game/peds/peds_1401eb240.h"
#include "americas/src/sub_story/game/audio/audio_1401edbd0.h"
#include "americas/src/sub_story/game/peds/peds_140264ac0.h"
#include "americas/src/sub_story/game/script/script_1402ad250.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/stats/stats_1403504e0.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/network/network_1404dd080.h"
#include "americas/src/sub_story/game/camera/camera_1404dd290.h"
#include "americas/src/sub_story/game/stats/stats_1404e2ed0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140545e30.h"
#include "americas/src/sub_story/game/renderer/renderer_140651480.h"
#include "americas/src/sub_story/game/scene/scene_1406c0f80.h"
#include "americas/src/sub_story/game/scene/scene_140830720.h"
#include "americas/src/sub_story/game/script/script_140890530.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/task/ai_14099ada0.h"
#include "americas/src/sub_story/game/control/control_1409f27c0.h"
#include "americas/src/sub_story/game/audio/audio_140adf130.h"
#include "americas/src/sub_story/game/system/system_140b19020.h"
#include "americas/src/sub_story/game/renderer/renderer_140b79aa0.h"
#include "americas/src/sub_story/game/frontend/frontend_140b9be50.h"
#include "americas/src/sub_story/game/physics/physics_140bfe220.h"
#include "americas/src/sub_story/game/peds/peds_140c38280.h"
#include "americas/src/sub_story/game/control/control_140d11850.h"
#include "americas/src/sub_story/game/audio/audio_140d89780.h"
#include "americas/src/sub_story/game/stats/stats_140d943b0.h"
#include "americas/src/sub_story/game/frontend/frontend_140daac10.h"
#include "americas/src/sub_story/game/renderer/renderer_140df9f30.h"
#include "americas/src/sub_story/game/renderer/renderer_140e07f40.h"
#include "americas/src/sub_story/game/audio/audio_140e0cdc0.h"
#include "americas/src/sub_story/game/weapons/weapons_140fb9c70.h"
#include "americas/src/sub_story/game/physics/physics_140fd0e60.h"
#include "americas/src/sub_story/game/system/system_1410161a0.h"
#include "americas/src/sub_story/game/animation/animation_1410ff3c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141137480.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1411390a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1411396e0.h"
#include "americas/src/sub_story/game/audio/audio_14116b500.h"
#include "americas/src/sub_story/game/audio/audio_1411bc410.h"
#include "americas/src/sub_story/game/network/network_1411fc840.h"
#include "americas/src/sub_story/game/network/network_14120e120.h"
#include "americas/src/sub_story/game/audio/audio_1412e00a0.h"
#include "americas/src/sub_story/game/network/network_1412e8560.h"
#include "americas/src/sub_story/game/task/ai_1412f6600.h"
#include "americas/src/sub_story/game/renderer/renderer_14131f8f0.h"
#include "americas/src/sub_story/game/animation/animation_141345790.h"
#include "americas/src/sub_story/game/scene/scene_1413457c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1413457d0.h"
#include "americas/src/sub_story/game/stats/stats_141345a80.h"
#include "americas/src/sub_story/game/peds/peds_14143aaf0.h"
#include "americas/src/sub_story/game/system/system_141460120.h"
#include "americas/src/sub_story/game/streaming/streaming_1414f5660.h"
#include "americas/src/sub_story/game/peds/peds_14161fd80.h"
#include "americas/src/sub_story/game/peds/peds_14161fd90.h"
#include "americas/src/sub_story/game/peds/peds_14161fda0.h"
#include "americas/src/sub_story/game/audio/audio_141713940.h"
#include "americas/src/sub_story/game/script/script_141794cb0.h"
#include "americas/src/sub_story/game/script/script_141794d60.h"
#include "americas/src/sub_story/game/renderer/renderer_1419aa4c0.h"
#include "americas/src/sub_story/game/camera/camera_141a41f10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141a84900.h"
#include "americas/src/sub_story/game/network/network_141b3df70.h"
#include "americas/src/sub_story/game/renderer/renderer_141b7b630.h"
#include "americas/src/sub_story/game/animation/animation_141c475b0.h"
#include "americas/src/sub_story/game/weapons/weapons_141d86250.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141f83460.h"
#include "americas/src/sub_story/game/vfx/vfx_141f84270.h"
#include "americas/src/sub_story/game/physics/physics_141fdc010.h"
#include "americas/src/sub_story/game/camera/camera_142531760.h"
#include "americas/src/sub_story/game/camera/camera_142531860.h"
#include "americas/src/sub_story/game/system/system_142531880.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1425318f0.h"
#include "americas/src/sub_story/game/network/network_14255ca20.h"
#include "americas/src/sub_story/game/peds/peds_1428412b0.h"
#include "americas/src/sub_story/game/streaming/streaming_142ebd1a0.h"
#include "americas/src/sub_story/game/physics/physics_14300d280.h"
#include "americas/src/sub_story/game/task/ai_143af9ef0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/peds/peds_144eaa5a0.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/audio/audio_144ef66b0.h"
#include "americas/src/sub_story/game/task/ai_144efb270.h"
#include "americas/src/sub_story/game/audio/audio_144f20050.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97140.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97310.h"
#include "americas/src/sub_story/game/renderer/renderer_144fa9440.h"
#include "americas/src/sub_story/game/stats/stats_144fc2bb0.h"
#include "americas/src/sub_story/game/stats/stats_144fc2ca0.h"
#include "americas/src/sub_story/game/peds/peds_1450a9db0.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"
#include "americas/src/sub_story/game/peds/peds_1451a3890.h"
#include "americas/src/sub_story/game/camera/camera_1451cabb0.h"
#include "americas/src/sub_story/game/task/ai_145220b80.h"
#include "americas/src/sub_story/game/system/system_145220bc0.h"
#include "americas/src/sub_story/game/task/ai_145220ca0.h"
#include "americas/src/sub_story/game/system/system_145227370.h"
#include "americas/src/sub_story/game/peds/peds_14526f780.h"
#include "americas/src/sub_story/game/camera/camera_14529f910.h"
#include "americas/src/sub_story/game/peds/peds_145315c50.h"
#include "americas/src/sub_story/game/streaming/streaming_145416470.h"
#include "americas/src/sub_story/game/streaming/streaming_1454164a0.h"
#include "americas/src/sub_story/game/peds/peds_145478af0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/streaming/streaming_1456c7e30.h"
#include "americas/src/sub_story/game/peds/peds_1456c8380.h"
#include "americas/src/sub_story/game/system/system_145eb4c70.h"

void sub_140531240(struct s_140531240_0 *a1, struct s_140531240_1 *a2, void *a3, struct s_140531240_3 *a4)
{
    uint32_t v1, v5, v9, v13, v15, v16, v17, v23;
    struct s_1405354f0_1 *v2;
    uint64_t v3, v4, v7, v8, v11, v12, v18, v19, v20, v21, v26;
    struct s_1454164a0_2 *v6;
    struct s_1454164a0_2 *v10;
    void *v14, *v22;
    struct class_146393b60 *v24;
    struct class_146395130 *v25;
    struct s_140531790_0 *v27;

    v1 = a4->f0x24_32;
    if (v1 != 0) {
        v2 = (struct s_1405354f0_1 *)a4->f0x28_64;
        v3 = (uint64_t)v1 << 4;
        for (;;) {
            sub_1405341b0(a1, a2, v2);
            v2 = ((struct s_1401eb240_34 *)(((char *)((void *)v2)) + 16));
            v4 = v3 - 16;
            if (v3 == 16) break;
            v3 = v4;
        }
    }
    v5 = a4->f0x4_32;
    if (__builtin_expect(!!(v5 != 0), 0)) {
        v6 = (struct s_1454164a0_2 *)a4->f0x8_64;
        v7 = (uint64_t)v5 << 4;
        for (;;) {
            sub_140531b60(a1, a2, a3, v6, 1);
            v6 = ((struct s_1401eb240_34 *)(((char *)((void *)v6)) + 16));
            v8 = v7 - 16;
            if (v7 == 16) break;
            v7 = v8;
        }
    }
    v9 = a4->f0x44_32;
    if (__builtin_expect(!!(v9 != 0), 0)) {
        v10 = (struct s_1454164a0_2 *)a4->f0x48_64;
        v11 = (uint64_t)v9 << 4;
        for (;;) {
            sub_140531b60(a1, a2, a3, v10, 0);
            v10 = ((struct s_1401eb240_34 *)(((char *)((void *)v10)) + 16));
            v12 = v11 - 16;
            if (v11 == 16) break;
            v11 = v12;
        }
    }
    v13 = a4->f0x50_32;
    v14 = (void *)a4->f0x58_64;
    v15 = v13 << 4;
    if (__builtin_expect(!!(v15 == 0), 0)) {
        v16 = 0;
    } else {
        v16 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v14)) + (uint64_t)(v16 >> 4) * 0x2a10 + (v16 & 0xf)))) break;
            v17 = v16 + 1;
            if (__builtin_expect(!!(v15 == v17), 0)) {
                v16 = v15;
                break;
            }
            v16 = v17;
        }
    }
    v18 = (uint64_t)(v13 & 0xfffffff) * 0x2a10;
    v19 = (uint64_t)(v16 >> 4) * 0x2a10 + (v16 & 0xf) * 672;
    if (__builtin_expect(!!(v19 != v18), 0)) {
        v20 = v18 + 16;
        v21 = v19 + 16;
        for (;;) {
            v22 = ((char *)(v14)) + v21;
            sub_140531af0(((struct class_146393b60 *)(a1->f0x8_64)), a2, ((struct s_1401eb240_34 *)(v22)), ((struct s_141018570_1 *)(((char *)(v22)) + 16)));
            if (v16 == v15) {
                v23 = v15;
            } else {
                v23 = v16 + 1;
                for (;;) {
                    if (v23 >= v15) {
                        if (__builtin_expect(!!(v23 == v15), 1)) {
                            v23 = v15;
                            break;
                        }
                    } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v14)) + (uint64_t)(v23 >> 4) * 0x2a10 + (v23 & 0xf)))) break;
                    v23 = v23 + 1;
                }
            }
            v21 = (uint64_t)(v23 >> 4) * 0x2a10 + (v23 & 0xf) * 672 + 16;
            if (v21 == v20) break;
            v16 = v23;
        }
    }
    if (a4->f0x60_8 == 0) {
        if ((uint8_t)sub_140531490(a4) != 0) {
            sub_1405314b0(a1);
        }
    } else {
        sub_1405314b0(a1);
    }
    if (__builtin_expect(!!((uint8_t)sub_140531490(a4) != 0), 0)) {
        a1->f0x2be_8 = a1->f0x2be_8 | 0x18;
        v24 = (struct class_146393b60 *)a1->f0x8_64;
        v25 = ((struct class_146395130 *)(*(ptr_u *)&g_14a922bd8));
        v26 = v24->vt->vf1__purecall(v24);
        sub_140daacb0(v25, (uint32_t)v26);
    }
    if (a2 != NULL) {
        v27 = (struct s_140531790_0 *)sub_1451cada0(a2->f0x9c_32);
        if (v27 != NULL) {
            sub_140531790(v27); return;
        }
    }
    return;
}

int8_t sub_140531490(struct s_140531490_0 *a1)
{
    if (__builtin_expect(!!((a1->f0x44_32 | a1->f0x4_32) != 0), 0)) {
        return 1;
    }
    return a1->f0x24_32 != 0;
}

void sub_1405314b0(struct s_1405314b0_0 *a1)
{
    uint32_t v1, v11;
    struct s_1405314b0_41 *v2;
    uint64_t v3, v12, v13, v14;
    uint8_t v4;
    struct s_1405314b0_35 *v5;
    struct s_1405314b0_36 *v6;
    struct s_1405314b0_37 *v7;
    struct s_1405314b0_38 *v8;
    struct s_1405314b0_39 *v9;
    struct s_1405314b0_40 *v10;
    uint8_t local_218[16];
    uint8_t local_208[31];
    uint8_t local_1e9[89];
    uint8_t local_168[31];
    uint8_t local_149[89];
    uint8_t local_c8[31];
    uint8_t local_a9[89];

    a1->f0x340_32 = 0;
    if (VCALL(a1, 20)(a1)   == 0) {
        return;
    }
    v1 = *(uint32_u *)(VCALL(a1, 20)(a1)   + 156);
    if ((uint8_t)sub_144e72530(v1) != 0) {
        return;
    }
    *(uint32_u *)local_218 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
        *(uint32_u *)&local_218[4] = 0xffffffff;
        if (v2->f0x8_8 == 0) {
            sub_1455db994();
        }
    } else {
        *(uint32_u *)&local_218[4] = 0xffffffff;
    }
    *(uint64_u *)&local_218[8] = 0xffffffff;
    sub_144f97310(((struct s_1400fb0d0_1 *)(local_208)), a1->f0x8_64, ((struct s_141322e40_0 *)(local_218)), 0);
    sub_1400fb230(((struct s_1400fb230_0 *)(local_208)), ((struct s_1400fb230_1 *)(local_c8)));
    v3 = *(uint64_u *)&local_1e9[81];
    if (v3 != 0) {
        ((fn_t)v3)((uint64_t)local_1e9 & 0xfffffffffffffff0);
    }
    sub_1400fb180(((struct s_1400fb180_0 *)(local_c8)), ((struct s_1400fb0d0_1 *)(local_208)));
    sub_1400fb0d0(((struct s_1400fb0d0_0 *)(local_c8)), ((struct s_1400fb0d0_1 *)(local_168)));
    if ((uint8_t)sub_144f97150(((struct s_144f971b0_0 *)(local_208)), ((struct s_144f971b0_0 *)(local_168))) != 0) {
        v4 = 0;
        do {
            v5 = (struct s_1405314b0_35 *)sub_144f97140(((struct s_1400fb0d0_1 *)(local_208)));
            v6 = (struct s_1405314b0_36 *)v5->f0x78_64;
            if (v6 == NULL) {
                v7 = NULL;
            } else {
                v7 = (struct s_1405314b0_37 *)v6->f0x28_64;
            }
            v8 = (struct s_1405314b0_38 *)v7->f0x10_64;
            if ((int8_t)v8->f0x351_8 >= 0) {
                a1->f0x340_8 = a1->f0x340_8 | 1;
            }
            if ((v8->f0x348_8 & 0x10) != 0 && v7->f0x118_16 != 0) {
                v9 = ((struct s_1405314b0_39 *)(*(ptr_u *)v7->f0x110_64));
                if (v9 != NULL) {
                    v10 = (struct s_1405314b0_40 *)v9->f0x28_64;
                    if (v10 != NULL) {
                        v11 = a1->f0x340_32;
                        a1->f0x340_32 = v11 | 2;
                        if (v8->f0x30_32 == 2) {
                            a1->f0x340_32 = v11 | 0xa;
                        }
                        if ((v4 & 1) != 0) {
                            v4 = 1;
                        } else if ((uint8_t)sub_140531750(a1, v10->f0x20_32) != 0) {
                            v4 = 0;
                        } else {
                            a1->f0x340_8 = a1->f0x340_8 | 4;
                            v4 = 1;
                        }
                    }
                }
            }
            if (v5->f0xad_8 == 1) {
                a1->f0x340_8 = a1->f0x340_8 | 0x10;
            }
            sub_144f97160(((struct s_1400fb0d0_1 *)(local_208)));
        } while ((uint8_t)sub_144f97150(((struct s_144f971b0_0 *)(local_208)), ((struct s_144f971b0_0 *)(local_168))) != 0);
    }
    v12 = *(uint64_u *)&local_149[81];
    if (v12 != 0) {
        ((fn_t)v12)((uint64_t)local_149 & 0xfffffffffffffff0);
    }
    v13 = *(uint64_u *)&local_1e9[81];
    if (v13 != 0) {
        ((fn_t)v13)((uint64_t)local_1e9 & 0xfffffffffffffff0);
    }
    v14 = *(uint64_u *)&local_a9[81];
    if (v14 != 0) {
        ((fn_t)v14)((uint64_t)local_a9 & 0xfffffffffffffff0);
    }
    return;
}

int8_t sub_140531750(struct s_1401ea7d0_0 *a1, uint32_t a2)
{
    uint64_t v1;
    uint8_t v2;

    if (((a2 == 0) | (uint8_t)sub_1401ea7d0(a1, a2)) == 0) {
        v1 = sub_140d15860(a1, a2);
        v2 = (uint32_t)v1 == 0;
    } else {
        v2 = 0;
    }
    return v2;
}

void sub_140531790(struct s_140531790_0 *a1)
{
    void *v1, *v3, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20,
        *v21, *v23, *v26, *v27, *v28, *v29, *v30, *v31, *v32, *v33, *v34, *v35, *v36, *v37, *v38, *v39,
        *v40, *v41;
    uint32_t v2, v22;
    uint64_t v4, v5, v24, v25;

    v1 = ((char *)((void *)a1)) + 6392;
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    v2 = a1->f0x18d8_32;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        v3 = (void *)a1->f0x18e0_64;
        v4 = (uint64_t)v2 * 784;
        v5 = 0;
        for (;;) {
            v6 = ((char *)(v3)) + v5;
            if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v6)), 0)) {
                *(uint8_t *)v6 = 128;
            }
            v7 = ((char *)(v6)) + 1;
            if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v7)), 0)) {
                *(uint8_t *)v7 = 128;
            }
            v8 = ((char *)(v6)) + 2;
            if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v8)), 0)) {
                *(uint8_t *)v8 = 128;
            }
            v9 = ((char *)(v6)) + 3;
            if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v9)), 0)) {
                *(uint8_t *)v9 = 128;
            }
            v10 = ((char *)(v6)) + 4;
            if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v10)), 0)) {
                *(uint8_t *)v10 = 128;
            }
            v11 = ((char *)(v6)) + 5;
            if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v11)), 0)) {
                *(uint8_t *)v11 = 128;
            }
            v12 = ((char *)(v6)) + 6;
            if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v12)), 0)) {
                *(uint8_t *)v12 = 128;
            }
            v13 = ((char *)(v6)) + 7;
            if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v13)), 0)) {
                *(uint8_t *)v13 = 128;
            }
            v14 = ((char *)(v6)) + 8;
            if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v14)), 0)) {
                *(uint8_t *)v14 = 128;
            }
            v15 = ((char *)(v6)) + 9;
            if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v15)), 0)) {
                *(uint8_t *)v15 = 128;
            }
            v16 = ((char *)(v6)) + 10;
            if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v16)), 0)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = ((char *)(v6)) + 11;
            if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v17)), 0)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = ((char *)(v6)) + 12;
            if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v18)), 0)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = ((char *)(v6)) + 13;
            if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v19)), 0)) {
                *(uint8_t *)v19 = 128;
            }
            v20 = ((char *)(v6)) + 14;
            if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v20)), 0)) {
                *(uint8_t *)v20 = 128;
            }
            v21 = ((char *)(v6)) + 15;
            if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v21)), 0)) {
                *(uint8_t *)v21 = 128;
            }
            v5 = v5 + 784;
            if (v4 == v5) break;
        }
    }
    a1->f0x18dc_32 = 0;
    v22 = a1->f0x18e8_32;
    if (__builtin_expect(!!(v22 == 0), 1)) {
        a1->f0x18ec_32 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(v1))); return;
    }
    v23 = (void *)a1->f0x18f0_64;
    v24 = (uint64_t)v22 * 784;
    v25 = 0;
    for (;;) {
        v26 = ((char *)(v23)) + v25;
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
        v25 = v25 + 784;
        if (v24 == v25) break;
    }
    a1->f0x18ec_32 = 0;
    sub_144d9dab0(((struct s_140004b40_0 *)(v1))); return;
}

void sub_140531af0(struct class_146393b60 *a1, struct s_140531af0_1 *a2, struct s_1454164a0_2 *a3, struct s_141018570_1 *a4)
{
    struct s_140531af0_32 *v1;
    struct s_140532480_0 *v2;
    struct s_140531af0_33 *v3;

    if (a2 != NULL) {
        v1 = (struct s_140531af0_32 *)a1->f0x10_64;
        v2 = (struct s_140532480_0 *)sub_140dfa990(v1->f0x60_32, ((void *)(v1->f0x68_64)), a3);
        if (v2 != NULL) {
            sub_140532480(v2);
            v3 = (struct s_140531af0_33 *)sub_1450e1520(a2->f0x9c_32);
            if (v3 != NULL) {
                sub_140533d60(v3->f0x17c_32, ((void *)(v3->f0x180_64)), ((struct s_140007de0_32 *)(v2)), a4); return;
            }
        }
    }
    return;
}

void sub_140531b60(struct s_140531b60_0 *a1, void *a2, void *a3, struct s_1454164a0_2 *a4, uint8_t a5)
{
    uint64_t rbp;
    struct s_140531b60_32 *v1;
    uint8_t v2, v12;
    uint32_t v3, v11, v13, v16, v19, v20, v21, v22, v23, v24, v26, v29, v30, v33, v35, v36, v37, v38,
        v41, v43, v44, v45, v46, v47, v48, v54, v55, v57, v58, v59, v60, v61, v68, v69, v73, v74, v75,
        v77, v78;
    struct s_140531b60_33 *v4, *v14;
    struct s_140531b60_34 *v5;
    bool v6;
    struct s_140531b60_35 *v7;
    uint64_t v8, v17, v18, v49, v50, v51, v56, v62, v63, v70, v80, v81;
    struct s_140531b60_36 *v9;
    struct s_140531b60_38 *v10;
    void *v15, *v25, *v31, *v34, *v39, *v42, *v52, *v64, *v65, *v66, *v71, *v72, *v79;
    uint128_t v27, v28, v32, v40, v53, v67;
    struct s_140532120_0 *v76;
    struct s_1405343e0_0 *v82;
    uint8_t local_258[8];
    uint64_t local_250;
    uint64_t local_248;
    uint32_t local_23c;
    uint32_t local_238;
    uint8_t local_234[20];
    uint32_t local_220;
    uint32_t local_21c;
    uint8_t local_218[424];

    v1 = (struct s_140531b60_32 *)a1->f0x8_64;
    local_248 = (uint64_t)a2;
    v2 = a5;
    v3 = (rbp & 0xffffffffffffff00) | v2;
    *(ptr_u *)&local_234[4] = a4;
    v4 = (struct s_140531b60_33 *)v1->f0x10_64;
    v5 = (struct s_140531b60_34 *)sub_140dfa990(v4->f0x60_32, ((void *)(v4->f0x68_64)), a4);
    v6 = v5 == NULL;
    if (__builtin_expect(!!(!v6 && v2 != 0), 1)) {
        sub_140532480(v5);
        local_21c = *(uint32_u *)a3;
        sub_140fd0e60(a1, v5, &local_21c);
        v7 = (struct s_140531b60_35 *)v5->f0x78_64;
        if (v7 == NULL) {
            v8 = 5;
        } else {
            v9 = (struct s_140531b60_36 *)v7->f0x28_64;
            if (__builtin_expect(!!(v9 == NULL), 0)) {
                v8 = 5;
            } else {
                v8 = (*(uint32_u *)(v9->f0x10_64 + 864) >> 31) + 5;
            }
        }
        v10 = (struct s_140531b60_38 *)v5->f0x80_64;
        if (__builtin_expect(!!(v10 != NULL), 0)) {
            v11 = v10->f0x20_32;
            v12 = (v11 != 0) & (uint8_t)sub_140d15bf0(v11);
        } else {
            v12 = 0;
        }
        v13 = *(uint32_u *)a3;
        v14 = ((struct s_1404dd080_0 *)(*(ptr_u *)(a1->f0x8_64 + 16)));
        local_220 = v13;
        v15 = (void *)((void * (*)(FD_ANYARGS))sub_140c38280)(v14, &local_220, (uint8_t)v13);
        if (v15 == NULL) {
            v16 = 0;
        } else {
            v16 = *(uint32_u *)(VCALL(v15, 13)(v15)   + 16);
        }
        sub_140b7a090(((struct s_140b7a090_0 *)(local_218)), v5, 0);
        sub_1405320f0(((struct s_1403504e0_0 *)(local_218)), local_234);
        *(uint32_u *)&local_218[412] = 0;
        v17 = *(uint64_u *)&local_218[416];
        if (__builtin_expect(!!(v17 != 0), 0)) {
            sub_144d9c130(v17);
        }
        *(uint32_u *)&local_218[408] = 0;
        *(uint64_u *)&local_218[416] = 0;
        *(uint32_u *)&local_218[380] = 0;
        v18 = *(uint64_u *)&local_218[384];
        if (__builtin_expect(!!(v18 != 0), 0)) {
            sub_144d9c130(v18);
        }
        sub_1405321d0(a1, local_234, (uint32_t)v8, v16, v12);
        v3 = (v8 & 0xffffffffffffff00) | a5;
    }
    *(uint64_u *)&local_218[4] = 0x1ffff00000002;
    *(uint8_t *)&local_218[12] = 0;
    v19 = a1->f0x20_32;
    if (__builtin_expect(!!(v19 != 0), 0)) {
        v20 = *(uint32_u *)a3;
        v21 = v19 - 1;
        v22 = ((v20 >> 16) ^ v20) * 0x85ebca6b;
        v23 = ((v22 >> 13) ^ v22) * 0xc2b2ae35;
        v25 = (void *)a1->f0x28_64;
        v24 = (v23 >> 16) ^ v23;
        v26 = v24 >> 7;
        v27 = (uint8_t)v24 & 0x7f;
        v28 = v_shuffle8x16(v27, v27, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
        v29 = v26;
        for (;;) {
            v30 = v29 & v21;
            v31 = ((char *)(v25)) + (uint64_t)v30 * 336;
            v32 = *(uint128_t *)v31;
            v33 = movemask8x16(v_eq8x16(v32, v28));
            if (v33 != 0) {
                v34 = ((char *)(v31)) + 16;
                v35 = (uint16_t)v33;
                do {
                    v36 = ctz32(v35);
                    if (*(uint32_u *)(((char *)(v34)) + (uint64_t)v36 * 20) != v20) goto continue_140531f2f;
                    v37 = (v30 << 4) | v36;
                    if (v37 == -1) goto break_b12;
                    *(uint128_t *)local_218 = *(uint128_u *)(((char *)(v25)) + (uint64_t)(v37 >> 4) * 336 + (uint64_t)(v36 & 0xf) * 20 + 20);
                    for (;;) {
                        v38 = v26 & v21;
                        v39 = ((char *)(v25)) + (uint64_t)v38 * 336;
                        v40 = *(uint128_t *)v39;
                        v41 = movemask8x16(v_eq8x16(v40, v28));
                        if (v41 != 0) {
                            v42 = ((char *)(v39)) + 16;
                            v43 = (uint16_t)v41;
                            do {
                                v44 = ctz32(v43);
                                if (*(uint32_u *)(((char *)(v42)) + (uint64_t)v44 * 20) != v20) goto continue_140531f54;
                                v45 = (v38 << 4) | v44;
                                if (v45 == -1) goto break_b12;
                                v46 = v45 >> 4;
                                v47 = v46;
                                v48 = v44 & 0xf;
                                v49 = v19;
                                for (;;) {
                                    v50 = v46;
                                    v51 = v50 * 336;
                                    v52 = ((char *)(v25)) + v51;
                                    v53 = *(uint128_t *)v52;
                                    v54 = movemask8x16(v_select8x16(v53, v_neg8x16(v53), v53) & v_ne8x16(v53, 0));
                                    v55 = v54 == 0 ? 16 : ctz32(v54);
                                    if (__builtin_expect(!!(v46 != v47), 0)) {
                                        if (v55 == 0) break;
                                        local_250 = (uint64_t)v52 + 16;
                                        local_23c = v49 - 1;
                                        *(uint64_u *)&local_234[12] = v55;
                                        v56 = 0;
                                        for (;;) {
                                            v57 = *(uint32_u *)local_250;
                                            v58 = ((v57 >> 16) ^ v57) * 0x85ebca6b;
                                            v59 = ((v58 >> 13) ^ v58) * 0xc2b2ae35;
                                            v60 = ((v59 >> 7) ^ (v59 >> 23)) & local_23c;
                                            local_238 = v60;
                                            *(uint32_u *)local_258 = (v47 < v60 ? (uint32_t)v49 : 0) + (uint32_t)*(uint64_u *)local_258;
                                            *(uint64_u *)local_258 = v47 - v60;
                                            v61 = local_238;
                                            if (*(uint32_u *)local_258 <= (v46 < v61 ? (uint32_t)v49 : 0) + (v46 - v61)) break;
                                            local_250 = local_250 + 20;
                                            v56 = v56 + 1;
                                            if (*(uint64_u *)&local_234[12] == v56) {
                                                v62 = v55;
                                                goto L_b35;
                                            }
                                        }
                                        v63 = v48;
                                        v64 = ((char *)(v25)) + (uint64_t)v47 * 336;
                                        *(uint8_t *)(((char *)(v64)) + v63) = *(uint8_t *)(((char *)(v52)) + v56);
                                        v65 = (void *)local_250;
                                        v66 = ((char *)(v64)) + v63 * 20;
                                        *(uint32_u *)(((char *)(v66)) + 16) = *(uint32_u *)v65;
                                        *(uint128_u *)(((char *)(v66)) + 20) = *(uint128_u *)(((char *)(v65)) + 4);
                                        v25 = (void *)a1->f0x28_64;
                                        v52 = ((char *)(v25)) + v51;
                                        v67 = *(uint128_t *)v52;
                                        v68 = movemask8x16(v_select8x16(v67, v_neg8x16(v67), v67) & v_ne8x16(v67, 0));
                                        v62 = v68 != 0 ? ctz32(v68) : 16;
                                    } else {
                                        v62 = v55;
                                        v56 = v48;
                                    }
                                    v69 = v62 - 1;
                                    if (__builtin_expect(!!(v69 != (uint32_t)v56), 0)) {
                                        v70 = (uint32_t)v56;
                                        *(uint8_t *)(((char *)(v52)) + v70) = *(uint8_t *)(((char *)(v52)) + v69);
                                        v71 = ((char *)(v52)) + (uint64_t)v69 * 20;
                                        v72 = ((char *)(v52)) + v70 * 20;
                                        *(uint32_u *)(((char *)(v72)) + 16) = *(uint32_u *)(((char *)(v71)) + 16);
                                        *(uint128_u *)(((char *)(v72)) + 20) = *(uint128_u *)(((char *)(v71)) + 20);
                                        v25 = (void *)a1->f0x28_64;
                                        v47 = v50;
                                        v48 = v69;
                                    } else {
                                        v47 = v50;
                                        v48 = v56;
                                    }
                                L_b35:
                                    if ((uint32_t)v62 != 16) break;
                                    v73 = a1->f0x20_32;
                                    v46 = (v46 + 1) & (v73 - 1);
                                    v49 = v73;
                                }
                                *(uint8_t *)(((char *)(v25)) + (uint64_t)v47 * 336 + v48) = 128;
                                a1->f0x24_32 = a1->f0x24_32 - 1;
                                v3 = v3;
                                goto break_b12;
                            continue_140531f54:
                                v74 = (v43 - 1) & v43;
                                v43 = v74;
                            } while (v43 != 0);
                        }
                        if (movemask8x16(v_select8x16(v40, v_neg8x16(v40), v40) & v_ne8x16(v40, 0)) != 0) goto break_b12;
                        v26 = v38 + 1;
                    }
                continue_140531f2f:
                    v75 = (v35 - 1) & v35;
                    v35 = v75;
                } while (v35 != 0);
            }
            if (movemask8x16(v_select8x16(v32, v_neg8x16(v32), v32) & v_ne8x16(v32, 0)) != 0) break;
            v29 = v30 + 1;
        }
    }
break_b12:
    if (__builtin_expect(!!(!v6), 1)) {
        if (__builtin_expect(!!((uint8_t)sub_144fa9440(v5, ((struct class_146393b60 *)(a1->f0x8_64))) != 0), 1)) {
            v76 = (struct s_140532120_0 *)local_248;
            if (v76 == NULL) {
                return;
            }
            v77 = *(uint32_u *)a3;
            *(uint32_u *)local_218 = v77;
            v78 = a1->f0x25c_32;
            if (__builtin_expect(!!(v78 == 0), 1)) {
                sub_140532120(v76, v5, ((struct s_140005a50_0 *)(local_218)));
                return;
            }
            v79 = (void *)a1->f0x260_64;
            v80 = ((uint64_t)v78 << 3) + ((uint64_t)v78 << 4);
            for (; *(uint32_u *)(((char *)(v79)) + 16) != v77; v80 = v81) {
                v79 = ((char *)(v79)) + 24;
                v81 = v80 - 24;
                if (v80 == 24) {
                    sub_140532120(v76, v5, ((struct s_140005a50_0 *)(local_218)));
                    return;
                }
            }
            sub_1400f2140(v79, ((void *)(*(uint64_u *)&local_234[4])));
            v76 = (struct s_140532120_0 *)local_248;
            sub_140532120(v76, v5, ((struct s_140005a50_0 *)(local_218)));
            return;
        }
    }
    v82 = (struct s_1405343e0_0 *)local_248;
    if ((uint8_t)v3 != 0) {
        return;
    }
    sub_1405341b0(a1, v82, ((struct s_1401eb240_34 *)(*(uint64_u *)&local_234[4])));
    return;
}

void sub_1405320f0(struct s_1450e13c0_0 *a1, void *a2)
{
    struct s_1405320f0_32 *v1;
    uint32_t v2;

    v1 = (struct s_1405320f0_32 *)sub_1450e13c0(a1);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = v1->f0x20_32;
    }
    *(uint32_u *)a2 = v2;
    return;
}

void sub_140532120(struct s_140532120_0 *a1, struct s_1405322e0_1 *a2, struct s_1405322e0_2 *a3)
{
    uint32_t v1, v3;
    void *v2;
    uint64_t v4;

    v1 = a1->f0x9c_32;
    v2 = (void *)sub_1450e1520(v1);
    if (v2 == NULL) {
        v3 = v1;
    } else {
        sub_140532190(v2, a2, a3);
        v3 = a1->f0x9c_32;
    }
    v4 = ((uint64_t)(sub_1451cada0(v3)));
    if (__builtin_expect(!!(v4 != 0), 0)) {
        sub_140534fa0(((struct s_140534fa0_0 *)(v4 + 5136)), ((struct s_140534fa0_1 *)(a2)), a3); return;
    }
    return;
}

void sub_140532190(void *a1, struct s_1405322e0_1 *a2, struct s_1405322e0_2 *a3)
{
    sub_140532810(((char *)(a1)) + 16, ((struct s_140532810_1 *)(a2)), a3);
    sub_1405322e0(((struct s_1405322e0_0 *)(((char *)(a1)) + 88)), a2, a3); return;
}

void sub_1405321d0(struct s_1405321d0_0 *a1, void *a2, uint32_t a3, uint32_t a4, uint8_t a5)
{
    uint8_t v1;
    struct s_1405321d0_32 *v2;
    void *v3;
    uint64_t v4, v7;
    struct class_146393b60 *v5, *v6;
    struct s_14161fda0_0 *v8;
    uint32_t v9;

    v1 = a5;
    v2 = ((struct s_1400016d0_33 *)(*(ptr_u *)&g_14ab56e38));
    if (v2 == NULL) {
        return;
    }
    v3 = (void *)sub_1450ab0d0(v2->f0x9c_32);
    if (v3 == NULL) {
        return;
    }
    v4 = VCALL(v3, 1)(v3);
    v5 = (struct class_146393b60 *)a1->f0x8_64;
    if ((uint32_t)v4 != ((uint32_t (*)(FD_ANYARGS))v5->vt->vf1__purecall)(v5)) {
        v6 = (struct class_146393b60 *)a1->f0x8_64;
        v7 = v6->vt->vf1__purecall(v6);
        if ((uint32_t)v4 != (uint32_t)sub_1401036c0((uint32_t)v7)) {
            return;
        }
    }
    if (*(uint8_t *)&g_149e24f68 != 0) {
        return;
    }
    v8 = (struct s_14161fda0_0 *)sub_14161fd90();
    if (v8 == NULL) {
        return;
    }
    v9 = *(uint32_u *)a2;
    if (((v9 != 0) & (uint8_t)sub_141c475b0(v8, v9)) == 1) {
        if ((uint8_t)sub_14161fd80(v8, v9, a3) == 0) {
            sub_14161fda0(v8, v9, a3);
            if (((a4 == 0x5fc0cebb) | v1) == 0) {
                sub_142846870(v8, v2, *(uint32_u *)a2, a3); return;
            }
        }
    }
    return;
}

void sub_1405322e0(struct s_1405322e0_0 *a1, struct s_1405322e0_1 *a2, struct s_1405322e0_2 *a3)
{
    uint32_t v1, v6, v7, v9, v10;
    void *v2, *v11, *v13, *v14;
    uint64_t v3, v4;
    struct s_1405322e0_32 *v5;
    struct s_1405322e0_33 *v8;
    struct s_1405322e0_34 *v12;
    struct class_1462b03e0 *v15;
    struct s_1413457c0_0 *v16;
    uint8_t local_118[20];

    v1 = a1->f0x124_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x128_64;
        v3 = (uint64_t)v1 << 3;
        v4 = 0;
        do {
            v5 = ((struct s_1405322e0_32 *)(*(ptr_u *)(((char *)(v2)) + v4)));
            v6 = v5->f0x10_32;
            if ((uint8_t)sub_144fc2ca0(v6) != 0 || v6 != a3->f0x0_32) goto continue_140532329;
            v7 = v5->f0x18_32;
            if (v7 != 0x1ffff) {
                v8 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
                v9 = v7 & 0x1ffff;
                v10 = *(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2));
                if ((~v10 & v8->f0x30_32) == 0) {
                    if ((v10 & 0x7fe0000) == (v7 & 0xfffe0000)) {
                        v11 = (void *)v8->f0x0_64;
                        if (v11 != NULL) {
                            v12 = (struct s_1405322e0_34 *)sub_144f39fd0(*(uint32_u *)(((char *)(v11)) + v9 * v8->f0x8_32 + 156));
                            if (v12 != NULL) {
                                *(uint32_u *)local_118 = a2->f0x5c_32;
                                sub_141345a80(((struct s_141345a80_0 *)(v12)), a2, local_118);
                                v13 = (void *)v12->f0x1f08_64;
                                if (v13 != NULL) {
                                    *(uint128_u *)(((char *)(v13)) + 48) = *(uint128_u *)(((char *)((void *)a2)) + 32);
                                }
                            }
                        }
                    }
                }
            }
            v14 = ((char *)((void *)a2)) + 32;
            sub_1400f2140(v5, v14);
            if ((uint8_t)sub_14300d280(v5->f0x30_32) == 0) break;
            v15 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
            ((struct class_146241920 *)((struct class_146241920 *)local_118))->ctor(sub_140830a50(*(uint64_u *)(a1->f0x0_64 + 8)), ((struct s_1401eb240_34 *)(v14)), 1);
            v15->vt->vf1(v15, local_118, 0, 1);
            ((struct class_146209880 *)((struct class_146209880 *)local_118))->dtor();
            break;
        continue_140532329:
            v4 = v4 + 8;
        } while (v3 != v4);
    }
    if (__builtin_expect(!!(a3->f0x4_32 == 0), 0)) {
        *(uint128_t *)local_118 = *(uint128_u *)(((char *)((void *)a2)) + 32);
        *(uint32_u *)&local_118[16] = 0;
        v16 = (struct s_1413457c0_0 *)sub_1413457d0(a1, ((struct s_1401eb240_34 *)(local_118)));
        if (v16 != NULL) {
            sub_1413457c0(v16, 1);
        }
    }
    return;
}

void sub_140532480(struct s_140532480_0 *a1)
{
    uint32_t v1, v3, v4, v7, v13, v15, v16, v17, v18, v24, v25, v26, v32, v34, v35, v36;
    uint64_t v2, v5, v6, v10, v11, v12, v19, v21, v22, v29, v30, v31, v37, v38;
    struct s_140532480_32 *v8;
    struct s_140532480_33 *v9;
    struct s_140532480_34 *v14;
    struct s_140532480_36 *v20;
    struct s_145220bc0_0 *v23;
    struct s_140532480_37 *v27;
    struct s_140532480_38 *v28;
    struct s_140532480_39 *v33;
    uint8_t local_168[48];
    uint128_t local_138;
    uint8_t local_128[104];
    uint8_t local_c0[16];
    uint128_t local_b0;
    uint8_t local_91[89];

    a1->f0x80_64 = 0;
    sub_145220ca0(((struct s_145220ca0_0 *)(local_c0)), a1);
    v1 = *(uint32_u *)&local_c0[12];
    *(uint64_u *)&local_168[32] = 0xffffffff;
    *(uint64_u *)&local_168[40] = 2;
    if (v1 != 0) {
        if (v1 > 2) {
            *(uint32_u *)&local_168[40] = v1;
        } else if (v1 == 2) {
            local_138 = local_b0;
            goto L_b4;
        }
        memcpy(&local_138, &local_b0, (uint64_t)v1 << 3);
    L_b4:
        *(uint32_u *)&local_168[44] = v1;
    }
    v2 = *(uint64_u *)&local_91[73];
    if (v2 == 0) {
        v3 = 0;
        v4 = v1;
        v5 = 0xffffffff;
    } else {
        ((fn_t)v2)(local_128, (uint64_t)local_91 & 0xfffffffffffffff0);
        v3 = *(uint32_u *)&local_168[36];
        v4 = *(uint32_u *)&local_168[44];
        v5 = *(uint32_u *)&local_168[32];
    }
    v6 = *(uint64_u *)&local_91[81];
    *(uint64_u *)&local_128[80] = *(uint64_u *)&local_91[65];
    *(uint64_u *)&local_128[88] = v2;
    *(uint64_u *)&local_128[96] = v6;
    if (v3 < v4) {
        do {
            v7 = v5 + 1;
            *(uint32_u *)&local_168[32] = v7;
            if ((int32_t)v5 >= -1) {
                v8 = ((struct s_1400682f0_33 *)(*(ptr_u *)(local_168 + ((uint64_t)v3 << 3) + 48)));
                if (v8 != NULL && v7 < v8->f0x10_16) {
                    v9 = ((struct s_1400535c0_34 *)(*(ptr_u *)(v8->f0x8_64 + ((uint64_t)v7 << 3))));
                    if (v9 != NULL) {
                        if (((uint8_t (*)(FD_ANYARGS))VCALL(v9, 0))(v9, 0x1aca70e)   != 0) {
                            v10 = *(uint64_u *)&local_128[80];
                            if (v10 == 0) break;
                            if (v10 != (uint64_t)sub_141210280) {
                                v11 = ((fn_t)v10)(local_128, v9);
                            } else {
                                v12 = *(uint64_u *)local_128;
                                if (v12 != (uint64_t)sub_145220b80) {
                                    v11 = ((fn_t)v12)(v9);
                                } else {
                                    v11 = sub_145220b80(((struct s_140196dd0_0 *)(v9)));
                                }
                            }
                            if ((uint8_t)v11 != 0) break;
                        }
                    }
                }
            }
            v13 = *(uint32_u *)&local_168[36];
            v14 = ((struct s_14005d3e0_42 *)(*(ptr_u *)(local_168 + ((uint64_t)v13 << 3) + 48)));
            if (v14 != NULL) {
                v15 = *(uint32_u *)&local_168[32];
                if (v15 < v14->f0x10_16) {
                    v3 = v13;
                    v5 = v15;
                    continue;
                }
            }
            v16 = v13 + 1;
            *(uint32_u *)&local_168[36] = v16;
            *(uint32_u *)&local_168[32] = 0xffffffff;
            v3 = v16;
            v5 = 0xffffffff;
        } while (v3 < *(uint32_u *)&local_168[44]);
        v3 = *(uint32_u *)&local_168[36];
        v5 = *(uint32_u *)&local_168[32];
    }
    v17 = *(uint32_u *)&local_c0[12];
    v18 = ~(uint32_t)v5 | (v3 ^ v17);
    if (v18 != 0) {
        v19 = v18;
        do {
            v20 = ((struct s_140532480_36 *)(*(ptr_u *)(*(uint64_u *)(*(uint64_u *)(local_168 + ((uint64_t)v3 << 3) + 48) + 8) + ((uint64_t)(uint32_t)v5 << 3))));
            VCALL(v20, 0)(v20, 0x1aca70e, v19);
            v21 = *(uint64_u *)&local_128[80];
            if (v21 != 0) {
                if (v21 != (uint64_t)sub_141210280) {
                    ((fn_t)v21)(local_128, v20);
                } else {
                    v22 = *(uint64_u *)local_128;
                    if (v22 != (uint64_t)sub_145220b80) {
                        ((fn_t)v22)(v20);
                    }
                }
            }
            v23 = (struct s_145220bc0_0 *)v20->f0x48_64;
            if ((uint8_t)sub_140d157e0(v23) != 0) {
                a1->f0x80_64 = (uint64_t)v23;
                break;
            }
            v5 = *(uint32_u *)&local_168[32];
            v24 = *(uint32_u *)&local_168[36];
            if (v24 >= *(uint32_u *)&local_168[44]) {
                v3 = v24;
                goto continue_b46;
            }
            v25 = v24;
            do {
                v26 = v5 + 1;
                *(uint32_u *)&local_168[32] = v26;
                if ((int32_t)v5 >= -1) {
                    v27 = ((struct s_1400682f0_33 *)(*(ptr_u *)(local_168 + ((uint64_t)v25 << 3) + 48)));
                    if (v27 != NULL && v26 < v27->f0x10_16) {
                        v28 = ((struct s_1400535c0_34 *)(*(ptr_u *)(v27->f0x8_64 + ((uint64_t)v26 << 3))));
                        if (v28 != NULL) {
                            if (((uint8_t (*)(FD_ANYARGS))VCALL(v28, 0))(v28, 0x1aca70e)   != 0) {
                                v29 = *(uint64_u *)&local_128[80];
                                if (v29 == 0) break;
                                if (v29 != (uint64_t)sub_141210280) {
                                    v30 = ((fn_t)v29)(local_128, v28);
                                } else {
                                    v31 = *(uint64_u *)local_128;
                                    if (v31 != (uint64_t)sub_145220b80) {
                                        v30 = ((fn_t)v31)(v28);
                                    } else {
                                        v30 = sub_145220b80(((struct s_140196dd0_0 *)(v28)));
                                    }
                                }
                                if ((uint8_t)v30 != 0) break;
                            }
                        }
                    }
                }
                v32 = *(uint32_u *)&local_168[36];
                v33 = ((struct s_14005d3e0_42 *)(*(ptr_u *)(local_168 + ((uint64_t)v32 << 3) + 48)));
                if (v33 != NULL) {
                    v34 = *(uint32_u *)&local_168[32];
                    if (v34 < v33->f0x10_16) {
                        v25 = v32;
                        v5 = v34;
                        continue;
                    }
                }
                v35 = v32 + 1;
                *(uint32_u *)&local_168[36] = v35;
                *(uint32_u *)&local_168[32] = 0xffffffff;
                v25 = v35;
                v5 = 0xffffffff;
            } while (v25 < *(uint32_u *)&local_168[44]);
            v3 = *(uint32_u *)&local_168[36];
            v5 = *(uint32_u *)&local_168[32];
        continue_b46:
            v36 = ~(uint32_t)v5 | (v3 ^ v17);
            v19 = v36;
        } while (v36 != 0);
    }
    v37 = *(uint64_u *)&local_128[96];
    if (v37 != 0) {
        ((fn_t)v37)(local_128);
    }
    v38 = *(uint64_u *)&local_91[81];
    if (v38 != 0) {
        ((fn_t)v38)((uint64_t)local_91 & 0xfffffffffffffff0);
    }
    return;
}

void sub_140532810(void *a1, struct s_140532810_1 *a2, struct s_140532810_2 *a3)
{
    void *v1, *v19, *v25;
    struct s_140532810_32 *v2;
    uint32_t v3, v5, v6, v8, v9, v11, v16, v20, v21, v23, v24;
    struct s_141138570_0 *v4;
    struct s_140532810_39 *v7;
    uint64_t v10, v12, v13, v14, v15, v18;
    struct s_140532810_35 *v17;
    struct s_140532810_40 *v22;
    struct s_140532810_41 *v26;
    uint8_t local_248;
    uint8_t local_238[20];
    uint8_t local_218[424];

    v1 = ((char *)((void *)a2)) + 32;
    v2 = ((struct s_140007210_32 *)(*(ptr_u *)a1));
    *(uint128_t *)local_218 = *(uint128_u *)v1;
    *(uint32_u *)&local_218[16] = a3->f0x0_32;
    if (__builtin_expect(!!((uint8_t)sub_145315c50(((struct s_141147100_35 *)(*(uint64_u *)(((char *)(sub_140532c90(((struct s_1405322e0_0 *)(((char *)((void *)v2)) + 88)), ((struct s_1401eb240_34 *)(local_218)), 0))) + 8)))) == 0), 1)) {
        v3 = a3->f0x4_32;
        v4 = (struct s_141138570_0 *)a2->f0x78_64;
        v5 = (uint32_t)sub_140532bd0(((struct s_1400016d0_33 *)(sub_140830a50(v2->f0x8_64))), v1, v4, v3);
        if (!(v5 != -1)) {
            if (a3->f0x4_32 == 0) goto L_b12;
            sub_140b7a090(((struct s_140b7a090_0 *)(local_218)), a2, sub_140830a50(*(uint64_u *)(*(uint64_u *)a1 + 8)));
            v13 = sub_141138050(((struct s_141138050_0 *)(local_218)));
            *(uint32_u *)&local_218[412] = 0;
            v14 = *(uint64_u *)&local_218[416];
            if (__builtin_expect(!!(v14 != 0), 0)) {
                sub_144d9c130(v14);
                v13 = (uint32_t)v13;
            }
            *(uint32_u *)&local_218[408] = 0;
            *(uint64_u *)&local_218[416] = 0;
            *(uint32_u *)&local_218[380] = 0;
            v15 = *(uint64_u *)&local_218[384];
            if (__builtin_expect(!!(v15 != 0), 0)) {
                sub_144d9c130(v15);
                v13 = (uint32_t)v13;
            }
            if ((uint8_t)v13 != 0) goto L_b12;
        } else {
            *(uint8_t *)&local_218[12] = 0;
            *(uint32_u *)&local_218[8] = 0;
            *(uint64_u *)local_218 = 0x300000000;
            *(uint32_u *)&local_218[15] = 0;
            *(uint16_u *)&local_218[19] = 0;
            *(uint128_u *)&local_218[32] = 0;
            v6 = a3->f0x8_32;
                if (__builtin_expect(!!(v12 != 0), 0)) {
                v7 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abbe2e8));
                v8 = v6 & 0x1ffff;
                v9 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2));
                if ((~v9 & v7->f0x30_32) != 0 || (v9 & 0x7fe0000) != (v6 & 0xfffe0000)) {
                    v10 = 0;
                } else {
                    v10 = v8 * v7->f0x8_32 + v7->f0x0_64;
                }
            } else {
                v10 = 0;
            }
            *(uint64_u *)&local_218[24] = v10;
            *(uint16_u *)&local_218[13] = 0;
            *(uint8_t *)&local_218[17] = 1;
            if ((uint8_t)sub_140532b80(a1, v1, ((void *)(v5)), ((struct s_140532b80_3 *)(local_218))) != 0) goto L_b12;
            if (v5 <= 17 && ((uint32_t)0x3c003 >> (v5 & 0x1f)) & 1) {
                v11 = *(uint32_u *)(((char *)(sub_140830a50(*(uint64_u *)(*(uint64_u *)a1 + 8)))) + 156);
                v12 = ((uint64_t)(sub_1451cada0(v11)));
            if (v15 != 0) {
                    local_248 = 0;
                    sub_141a41f10(((struct s_140407090_0 *)(v12 + 5136)), ((struct s_1401eb240_34 *)(v1)), 0, 1);
                }
            }
        }
        v16 = *(uint32_u *)(((char *)(sub_140830a50(*(uint64_u *)(*(uint64_u *)a1 + 8)))) + 156);
        if ((uint8_t)sub_144da28f0(v16) != 0) {
            v17 = (struct s_140532810_35 *)sub_144da6540(v16);
            if (v17 != NULL) {
                v18 = v17->f0x10a8_64;
                if (v18 != 0) {
                    sub_141a41fb0(((struct class_1461fd800 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab760a0 + 1088) + 2000))), ((void *)(v18)));
                }
            }
        }
    }
L_b12:
    v19 = (void *)(*(uint64_u *)a1 + 88);
    *(uint128_t *)local_218 = *(uint128_u *)v1;
    *(uint32_u *)&local_218[16] = a3->f0x0_32;
    v20 = *(uint32_u *)(((char *)(sub_140532c90(((struct s_1405322e0_0 *)(v19)), ((struct s_1401eb240_34 *)(local_218)), 0))) + 32);
    if (v20 != -1) {
        *(uint128_t *)local_238 = *(uint128_u *)v1;
        *(uint32_u *)&local_238[16] = 0;
        sub_1405334e0(a1, ((struct s_1401eb240_34 *)(local_238)), v20, 0x7f13eb4a);
    }
    v21 = a3->f0x8_32;
    if (__builtin_expect(!!(v21 == 0x1ffff), 1)) {
        return;
    }
    v22 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
    v23 = v21 & 0x1ffff;
    v24 = *(uint32_u *)(v22->f0x28_64 + ((uint64_t)v23 << 2));
    if ((~v24 & v22->f0x30_32) != 0) {
        return;
    }
    if ((v24 & 0x7fe0000) != (v21 & 0xfffe0000)) {
        return;
    }
    v25 = (void *)v22->f0x0_64;
    if (v25 != NULL) {
        v26 = (struct s_140532810_41 *)sub_140adfb80(*(uint32_u *)(((char *)(v25)) + v23 * v22->f0x8_32 + 156));
        if (v26 != NULL && (v26->f0x2e_8 & 0x40) == 0) {
            sub_143af9ef0(((struct s_140073c90_0 *)(v26)));
        }
    }
    return;
}

void *sub_140532b80(void *a1, void *a2, void *a3, struct s_140532b80_3 *a4)
{
    uint128_t local_48;
    uint8_t local_38[48];

    *(v256_u *)local_38 = *(v256_u *)a4;
    *(uint32_u *)&local_38[32] = a4->f0x20_32;
    *(uint32_u *)&local_38[44] = a4->f0x2c_32;
    *(uint64_u *)&local_38[36] = a4->f0x24_64;
    local_48 = *(uint128_u *)a2;
    return (void *)sub_1405332f0(a1, ((struct s_1401eb240_34 *)(&local_48)), ((uint32_t)(a3)), ((struct s_1405332f0_3 *)(local_38)));
}

int32_t sub_140532bd0(struct s_1411381f0_0 *a1, void *a2, struct s_141138570_0 *a3, uint32_t a4)
{
    uint64_t v1, v2;
    uint8_t local_1b8[20];
    uint8_t local_198[32];
    uint8_t local_178[64];
    uint8_t local_138[288];

    if (__builtin_expect(!!(a4 != 2), 0)) {
        if (a4 == 1) {
            v1 = 0;
        } else {
            v1 = 0xffffffff;
        }
    } else {
        *(uint32_u *)&local_178[8] = 0;
        *(uint64_u *)local_178 = 0x300000002;
        *(uint8_t *)&local_178[12] = 0;
        *(uint16_u *)&local_178[13] = 257;
        *(uint32_u *)&local_178[15] = 0;
        *(uint16_u *)&local_178[19] = 0;
        *(v256_u *)&local_178[24] = v256(0, 0, 0, 0);
        *(ptr_u *)&local_178[56] = local_138;
        *(uint32_u *)&local_178[48] = 4;
        *(v256_u *)local_198 = v256(0, 0, 0, 0);
        *(uint128_t *)local_1b8 = *(uint128_u *)a2;
        *(uint32_u *)&local_1b8[16] = 0;
        v1 = sub_1411381f0(a1, ((struct s_1401eb240_34 *)(local_1b8)), a3, ((struct s_140007b80_0 *)(local_198)), ((uint64_t)(local_178)));
        *(uint32_u *)&local_178[52] = 0;
        v2 = *(uint64_u *)&local_178[56];
        if (__builtin_expect(!!((uint64_t)local_138 != v2 && v2 != 0), 0)) {
            sub_144d9c130(v2);
            v1 = (uint32_t)v1;
        }
    }
    return v1;
}

void *sub_140532c90(struct s_140532c90_0 *a1, struct s_140532c90_1 *a2, uint64_t a3)
{
    uint64_t v1, v2, v6, v7, v11, v12, v16, v17, v21, v22, v26, v27, v33, v34, v38, v39, v43, v44, v48,
        v49, v53, v54, v57, v58;
    uint8_t v3;
    struct s_140532c90_38 *v4, *v5;
    uint32_t v8, v13, v18, v23, v28, v35, v40, v45, v50, v55, v59;
    struct s_140532c90_39 *v9, *v10;
    struct s_140532c90_40 *v14, *v15;
    struct s_140532c90_41 *v19, *v20;
    struct s_140532c90_42 *v24, *v25;
    struct s_140532c90_37 *v29, *v30, *v56;
    struct s_140532c90_32 *v31, *v32;
    struct s_140532c90_33 *v36, *v37;
    struct s_140532c90_34 *v41, *v42;
    struct s_140532c90_35 *v46, *v47;
    struct s_140532c90_36 *v51, *v52;

    v1 = a2->f0x0_64;
    v2 = a2->f0x8_64;
    v3 = (v2 != 0) & (v1 != 0);
    if (v3 == 0) {
        if ((uint8_t)sub_144fc2ca0(a2->f0x10_32) != 0) {
            return (void *)&g_14ab6c948;
        }
        a3 = (uint32_t)a3;
    }
    if (__builtin_expect(!!((uint32_t)a3 == 1), 0)) {
        v4 = (struct s_140532c90_38 *)a1->f0x30_64;
        v5 = v4 == NULL ? (struct s_140532c90_38 *)&g_14ab6c9c8 : v4;
        v6 = v5->f0x0_64;
        if (v6 != 0) {
            v7 = v5->f0x8_64;
            if (__builtin_expect(!!(v7 != 0), 0)) {
                if (((v6 ^ v1) | (v7 ^ v2)) != 0) goto L_b32;
                return ((char *)((void *)a1)) + 48;
            }
        }
        if (__builtin_expect(!!((((uint8_t)sub_144fc2ca0(v5->f0x10_32) ^ 1) | v3) == 0), 1)) {
            if ((uint8_t)sub_144fc2ca0(a2->f0x10_32) != 0) {
                return ((char *)((void *)a1)) + 48;
            }
        }
    L_b32:
        v8 = v5->f0x10_32;
        if ((uint8_t)sub_144fc2ca0(v8) == 0 && v8 == a2->f0x10_32) {
            return ((char *)((void *)a1)) + 48;
        }
        v9 = (struct s_140532c90_39 *)a1->f0x58_64;
        v10 = v9 == NULL ? (struct s_140532c90_39 *)&g_14ab6c9c8 : v9;
        v11 = v10->f0x0_64;
        if (v11 != 0) {
            v12 = v10->f0x8_64;
            if (v12 != 0) {
                if (((v11 ^ v1) | (v12 ^ v2)) != 0) goto L_b36;
                return ((char *)((void *)a1)) + 88;
            }
        }
        if ((((uint8_t)sub_144fc2ca0(v10->f0x10_32) ^ 1) | v3) == 0) {
            if ((uint8_t)sub_144fc2ca0(a2->f0x10_32) != 0) {
                return ((char *)((void *)a1)) + 88;
            }
        }
    L_b36:
        v13 = v10->f0x10_32;
        if ((uint8_t)sub_144fc2ca0(v13) == 0 && v13 == a2->f0x10_32) {
            return ((char *)((void *)a1)) + 88;
        }
        v14 = (struct s_140532c90_40 *)a1->f0x80_64;
        v15 = v14 == NULL ? (struct s_140532c90_40 *)&g_14ab6c9c8 : v14;
        v16 = v15->f0x0_64;
        if (v16 != 0) {
            v17 = v15->f0x8_64;
            if (v17 != 0) {
                if (((v16 ^ v1) | (v17 ^ v2)) != 0) goto L_b40;
                return ((char *)((void *)a1)) + 128;
            }
        }
        if (__builtin_expect(!!((((uint8_t)sub_144fc2ca0(v15->f0x10_32) ^ 1) | v3) == 0), 1)) {
            if ((uint8_t)sub_144fc2ca0(a2->f0x10_32) != 0) {
                return ((char *)((void *)a1)) + 128;
            }
        }
    L_b40:
        v18 = v15->f0x10_32;
        if ((uint8_t)sub_144fc2ca0(v18) == 0 && v18 == a2->f0x10_32) {
            return ((char *)((void *)a1)) + 128;
        }
        v19 = (struct s_140532c90_41 *)a1->f0xa8_64;
        v20 = v19 == NULL ? (struct s_140532c90_41 *)&g_14ab6c9c8 : v19;
        v21 = v20->f0x0_64;
        if (v21 != 0) {
            v22 = v20->f0x8_64;
            if (v22 != 0) {
                if (((v21 ^ v1) | (v22 ^ v2)) != 0) goto L_b44;
                return ((char *)((void *)a1)) + 168;
            }
        }
        if ((((uint8_t)sub_144fc2ca0(v20->f0x10_32) ^ 1) | v3) == 0) {
            if ((uint8_t)sub_144fc2ca0(a2->f0x10_32) != 0) {
                return ((char *)((void *)a1)) + 168;
            }
        }
    L_b44:
        v23 = v20->f0x10_32;
        if ((uint8_t)sub_144fc2ca0(v23) == 0 && v23 == a2->f0x10_32) {
            return ((char *)((void *)a1)) + 168;
        }
        v24 = (struct s_140532c90_42 *)a1->f0xd0_64;
        v25 = v24 == NULL ? (struct s_140532c90_42 *)&g_14ab6c9c8 : v24;
        v26 = v25->f0x0_64;
        if (v26 != 0) {
            v27 = v25->f0x8_64;
            if (v27 != 0) {
                if (((v26 ^ v1) | (v27 ^ v2)) != 0) goto L_b48;
                return ((char *)((void *)a1)) + 208;
            }
        }
        if (__builtin_expect(!!((((uint8_t)sub_144fc2ca0(v25->f0x10_32) ^ 1) | v3) == 0), 1)) {
            if ((uint8_t)sub_144fc2ca0(a2->f0x10_32) != 0) {
                return ((char *)((void *)a1)) + 208;
            }
        }
    L_b48:
        v28 = v25->f0x10_32;
        if ((uint8_t)sub_144fc2ca0(v28) == 0 && v28 == a2->f0x10_32) {
            return ((char *)((void *)a1)) + 208;
        }
        v29 = (struct s_140532c90_37 *)a1->f0xf8_64;
        v30 = (struct s_140532c90_37 *)&g_14ab6c9c8;
    } else {
        v31 = (struct s_140532c90_32 *)a1->f0x38_64;
        v32 = v31 == NULL ? (struct s_140532c90_32 *)&g_14ab6c9c8 : v31;
        v33 = v32->f0x0_64;
        if (v33 != 0) {
            v34 = v32->f0x8_64;
            if (v34 != 0) {
                if (((v33 ^ v1) | (v34 ^ v2)) != 0) goto L_b7;
                return ((char *)((void *)a1)) + 48;
            }
        }
        if (__builtin_expect(!!((((uint8_t)sub_144fc2ca0(v32->f0x10_32) ^ 1) | v3) == 0), 0)) {
            if ((uint8_t)sub_144fc2ca0(a2->f0x10_32) != 0) {
                return ((char *)((void *)a1)) + 48;
            }
        }
    L_b7:
        v35 = v32->f0x10_32;
        if (__builtin_expect(!!((uint8_t)sub_144fc2ca0(v35) == 0 && v35 == a2->f0x10_32), 0)) {
            return ((char *)((void *)a1)) + 48;
        }
        v36 = (struct s_140532c90_33 *)a1->f0x60_64;
        v37 = v36 == NULL ? (struct s_140532c90_33 *)&g_14ab6c9c8 : v36;
        v38 = v37->f0x0_64;
        if (__builtin_expect(!!(v38 != 0), 1)) {
            v39 = v37->f0x8_64;
            if (v39 != 0) {
                if (((v38 ^ v1) | (v39 ^ v2)) != 0) goto L_b11;
                return ((char *)((void *)a1)) + 88;
            }
        }
        if ((((uint8_t)sub_144fc2ca0(v37->f0x10_32) ^ 1) | v3) == 0) {
            if ((uint8_t)sub_144fc2ca0(a2->f0x10_32) != 0) {
                return ((char *)((void *)a1)) + 88;
            }
        }
    L_b11:
        v40 = v37->f0x10_32;
        if ((uint8_t)sub_144fc2ca0(v40) == 0 && v40 == a2->f0x10_32) {
            return ((char *)((void *)a1)) + 88;
        }
        v41 = (struct s_140532c90_34 *)a1->f0x88_64;
        v42 = v41 == NULL ? (struct s_140532c90_34 *)&g_14ab6c9c8 : v41;
        v43 = v42->f0x0_64;
        if (v43 != 0) {
            v44 = v42->f0x8_64;
            if (v44 != 0) {
                if (((v43 ^ v1) | (v44 ^ v2)) != 0) goto L_b15;
                return ((char *)((void *)a1)) + 128;
            }
        }
        if ((((uint8_t)sub_144fc2ca0(v42->f0x10_32) ^ 1) | v3) == 0) {
            if ((uint8_t)sub_144fc2ca0(a2->f0x10_32) != 0) {
                return ((char *)((void *)a1)) + 128;
            }
        }
    L_b15:
        v45 = v42->f0x10_32;
        if ((uint8_t)sub_144fc2ca0(v45) == 0 && v45 == a2->f0x10_32) {
            return ((char *)((void *)a1)) + 128;
        }
        v46 = (struct s_140532c90_35 *)a1->f0xb0_64;
        v47 = v46 == NULL ? (struct s_140532c90_35 *)&g_14ab6c9c8 : v46;
        v48 = v47->f0x0_64;
        if (v48 != 0) {
            v49 = v47->f0x8_64;
            if (v49 != 0) {
                if (((v48 ^ v1) | (v49 ^ v2)) != 0) goto L_b19;
                return ((char *)((void *)a1)) + 168;
            }
        }
        if ((((uint8_t)sub_144fc2ca0(v47->f0x10_32) ^ 1) | v3) == 0) {
            if ((uint8_t)sub_144fc2ca0(a2->f0x10_32) != 0) {
                return ((char *)((void *)a1)) + 168;
            }
        }
    L_b19:
        v50 = v47->f0x10_32;
        if ((uint8_t)sub_144fc2ca0(v50) == 0 && v50 == a2->f0x10_32) {
            return ((char *)((void *)a1)) + 168;
        }
        v51 = (struct s_140532c90_36 *)a1->f0xd8_64;
        v52 = v51 == NULL ? (struct s_140532c90_36 *)&g_14ab6c9c8 : v51;
        v53 = v52->f0x0_64;
        if (v53 != 0) {
            v54 = v52->f0x8_64;
            if (v54 != 0) {
                if (((v53 ^ v1) | (v54 ^ v2)) != 0) goto L_b23;
                return ((char *)((void *)a1)) + 208;
            }
        }
        if ((((uint8_t)sub_144fc2ca0(v52->f0x10_32) ^ 1) | v3) == 0) {
            if ((uint8_t)sub_144fc2ca0(a2->f0x10_32) != 0) {
                return ((char *)((void *)a1)) + 208;
            }
        }
    L_b23:
        v55 = v52->f0x10_32;
        if ((uint8_t)sub_144fc2ca0(v55) == 0 && v55 == a2->f0x10_32) {
            return ((char *)((void *)a1)) + 208;
        }
        v29 = (struct s_140532c90_37 *)a1->f0x100_64;
        v30 = (struct s_140532c90_37 *)&g_14ab6c9c8;
    }
    v56 = v29 != NULL ? v29 : v30;
    v57 = v56->f0x0_64;
    if (v57 != 0) {
        v58 = v56->f0x8_64;
        if (v58 != 0) {
            if (((v57 ^ v1) | (v58 ^ v2)) != 0) goto L_b66;
            return ((char *)((void *)a1)) + 248;
        }
    }
    if ((v3 | ((uint8_t)sub_144fc2ca0(v56->f0x10_32) ^ 1)) == 0) {
        if (__builtin_expect(!!((uint8_t)sub_144fc2ca0(a2->f0x10_32) != 0), 0)) {
            return ((char *)((void *)a1)) + 248;
        }
    }
L_b66:
    v59 = v56->f0x10_32;
    if (__builtin_expect(!!((uint8_t)sub_144fc2ca0(v59) == 0 && v59 == a2->f0x10_32), 0)) {
        return ((char *)((void *)a1)) + 248;
    }
    return (void *)&g_14ab6c948;
}

int32_t sub_1405332f0(void *a1, struct s_141463c80_1 *a2, uint32_t a3, struct s_1405332f0_3 *a4)
{
    uint64_t v1, v3, v4, v5, v6, v7;
    uint32_t v2;
    uint8_t local_348[20];
    uint8_t local_328[48];
    uint8_t local_2f8[64];
    uint8_t local_2b8[288];
    uint8_t local_198[40];
    uint8_t local_170[160];
    uint8_t local_d0[168];

    *(uint128_t *)local_348 = *(uint128_u *)a2;
    *(uint32_u *)&local_348[16] = a4->f0x20_32;
    if ((uint8_t)sub_141463c80(((struct s_140007210_32 *)(*(uint64_u *)a1)), a2, a4) == 0) {
        v1 = a4->f0x18_64;
        if ((uint8_t)sub_141a84c40(a1, a2, a3, a4) == 0) {
            v2 = 0;
        } else {
            if (v1 != 0) {
                sub_1412e00a0(((struct s_1405322e0_0 *)(*(uint64_u *)a1 + 88)), ((struct s_1401eb240_34 *)(local_348)), ((struct s_1400016d0_33 *)(v1)));
            }
            *(v256_u *)local_2f8 = *(v256_u *)a4;
            *(uint32_u *)&local_2f8[32] = a4->f0x20_32;
            *(uint32_u *)&local_2f8[44] = a4->f0x2c_32;
            *(uint64_u *)&local_2f8[36] = a4->f0x24_64;
            *(ptr_u *)&local_2f8[56] = local_2b8;
            *(uint64_u *)&local_2f8[48] = 4;
            sub_141138610(((struct s_141138610_0 *)(local_198)), a4);
            v3 = sub_1411bc4b0(a3, 0);
            v4 = sub_1411396e0(a1, ((struct s_1401eb240_34 *)(local_348)), (uint32_t)v3, a3, a4->f0x18_64, ((uint64_t)(local_2f8)), ((uint64_t)(a4)), ((uint64_t)(local_198)));
            v2 = v4;
            if ((uint8_t)v4 != 0) {
                sub_141345790(((struct s_1405322e0_0 *)(*(uint64_u *)a1 + 88)), ((struct s_1401eb240_34 *)(local_348)));
                sub_1411390a0(a1, ((struct s_1411390a0_1 *)(local_2f8)));
            }
            *(uint32_u *)&local_170[148] = 0;
            v5 = *(uint64_u *)&local_170[152];
            if ((uint64_t)local_d0 != v5 && v5 != 0) {
                sub_144d9c130(v5);
            }
            *(uint32_u *)&local_170[144] = 6;
            *(uint64_u *)&local_170[152] = 0;
            *(uint32_u *)&local_198[28] = 0;
            v6 = *(uint64_u *)&local_198[32];
            if ((uint64_t)local_170 != v6 && v6 != 0) {
                sub_144d9c130(v6);
            }
            *(uint32_u *)&local_2f8[52] = 0;
            v7 = *(uint64_u *)&local_2f8[56];
            if ((uint64_t)local_2b8 != v7 && v7 != 0) {
                sub_144d9c130(v7);
            }
        }
    } else {
        *(v256_u *)local_328 = *(v256_u *)a4;
        *(uint32_u *)&local_328[32] = a4->f0x20_32;
        *(uint32_u *)&local_328[44] = a4->f0x2c_32;
        *(uint64_u *)&local_328[36] = a4->f0x24_64;
        v2 = (uint32_t)sub_141a84940(a1, a3, ((struct s_1405332f0_3 *)(local_328)));
    }
    return v2;
}

void sub_1405334e0(void *a1, struct s_1405334e0_1 *a2, uint32_t a3, uint32_t a4)
{
    struct s_1405334e0_33 *v1;
    uint32_t v2, v7, v17, v18, v20, v21, v27;
    uint64_t v3, v5, v9, v11, v12, v13, v15, v22, v24, v25;
    void *v4;
    struct s_1405334e0_34 *v6;
    uint128_t v8;
    struct s_1405334e0_35 *v10;
    uint8_t v14, v16;
    struct s_1405334e0_36 *v19;
    struct s_1405334e0_38 *v23;
    struct s_1405334e0_39 *v26;
    uint64_t local_210;
    uint32_t local_208;
    uint8_t local_204[28];
    uint128_t local_1e8;
    uint128_t local_1d8;
    uint8_t local_1c8[32];
    uint8_t local_1a8[64];
    uint8_t local_168[296];

    v1 = (struct s_1405334e0_33 *)sub_140830a50(*(uint64_u *)(*(uint64_u *)a1 + 8));
    v2 = v1->f0x9c_32;
    v3 = ((uint64_t)(sub_1451cada0(v2)));
    if (__builtin_expect(!!(v3 == 0), 1)) {
        return;
    }
    v4 = (void *)(v3 + 5136);
    *(uint64_u *)&local_204[4] = ((uint64_u)(sub_1450ab0d0(v2)));
    *(uint32_u *)local_204 = 0;
    v5 = ((uint64_t)(sub_140533960(((struct class_1463e5de0 *)(v1->f0x20_64)), v2, local_204)));
    v6 = (struct s_1405334e0_34 *)sub_14099bf90(((struct s_1400b2bd0_32 *)(v4)), a2, ((uint64_t)local_204 & 0xffffffffffffff00) | 1);
    if (v6 != NULL) {
        v7 = v6->f0xa0_32;
        if (v7 != a3) {
            if (v7 > 17 || !(((uint32_t)0x3c003 >> (v7 & 0x1f)) & 1)) {
                v8 = *(uint128_t *)&g_14abb6900;
                v9 = 0;
            } else {
                v8 = *(uint128_u *)v5;
                v9 = *(uint32_u *)local_204;
            }
            *(uint128_t *)local_1a8 = *(uint128_t *)&local_204[12];
            *(uint128_t *)&local_204[12] = v8;
            *(uint32_u *)&local_1a8[16] = 0;
            sub_1405339b0(((struct s_1405334e0_39 *)(v6)), ((struct s_1401eb240_34 *)(local_1a8)), v9, 0xffffffff, a4);
        }
    }
    v10 = (struct s_1405334e0_35 *)sub_140533bf0(((struct s_140407090_0 *)(v4)), a3);
    if (__builtin_expect(!!(v10 == NULL), 0)) {
        return;
    }
    v11 = a2->f0x0_64;
    local_208 = a4;
    if (__builtin_expect(!!(v11 == 0 || a2->f0x8_64 == 0), 0)) {
        if ((uint8_t)sub_144fc2ca0(a2->f0x10_32) != 0 && (a3 <= 1 || a3 - 14 <= 3)) {
            sub_1400f2140(a2, ((void *)(v5)));
        }
    }
    v12 = v10->f0x30_64;
    v13 = v10->f0x38_64;
    local_210 = (uint64_t)v10;
    v14 = v12 != 0;
    v15 = ((uint64_t)v10 & 0xffffffffffffff00) | v14;
    v16 = (v13 != 0) & v14;
    if (__builtin_expect(!!(v16 == 0), 0)) {
        if ((uint8_t)sub_144fc2ca0(*(uint32_u *)(local_210 + 64)) != 0 && (a2->f0x0_64 == 0 || a2->f0x8_64 == 0)) {
            if (__builtin_expect(!!((uint8_t)sub_144fc2ca0(a2->f0x10_32) != 0), 0)) {
                v17 = (v5 & 0xffffffffffffff00) | 1;
                goto L_b39;
            }
        }
    } else if (v13 == a2->f0x8_64) {
        if (__builtin_expect(!!(v12 == a2->f0x0_64), 0)) {
            v17 = (v5 & 0xffffffffffffff00) | 1;
            goto L_b15;
        }
    }
    v18 = *(uint32_u *)(local_210 + 64);
    v15 = sub_144fc2ca0(v18);
    if ((uint8_t)v15 == 0) {
        v17 = ((uint64_t)v18 & 0xffffffffffffff00) | (uint8_t)(v18 == a2->f0x10_32);
    } else {
        v17 = 0;
    }
    if (__builtin_expect(!!(v16 == 0), 0)) {
    L_b39:
        v19 = (struct s_1405334e0_36 *)local_210;
        if ((uint8_t)sub_144fc2ca0(v19->f0x40_32) == 0 || (a2->f0x0_64 != 0 && a2->f0x8_64 != 0)) goto L_b27;
        v15 = sub_144fc2ca0(a2->f0x10_32);
        if ((uint8_t)v15 != 0) goto L_b17;
        goto L_b27;
    }
L_b15:
    if (v13 != a2->f0x8_64) {
        v19 = (struct s_1405334e0_36 *)local_210;
    } else {
        if (v12 == a2->f0x0_64) goto L_b17;
        v19 = (struct s_1405334e0_36 *)local_210;
    }
L_b27:
    v20 = v19->f0x40_32;
    v15 = sub_144fc2ca0(v20);
    if (__builtin_expect(!!((uint8_t)v15 != 0 || v20 != a2->f0x10_32), 0)) {
        v21 = *(uint32_u *)(v19->f0x0_64 + 156);
        local_1d8 = *(uint128_t *)(((char *)((void *)v19)) + 48);
        v22 = sub_140533930(v21, &local_1d8);
        if ((uint8_t)v17 == 0) goto L_b18;
        return;
    }
    v17 = v17;
L_b17:
    if ((uint8_t)v17 != 0) {
        return;
    }
    v22 = (v15 & 0xffffffffffffff00) | 1;
L_b18:
    if (__builtin_expect(!!(a2->f0x0_64 == 0 || a2->f0x8_64 == 0), 0)) {
        if (((uint8_t)v22 & (uint8_t)sub_144fc2ca0(a2->f0x10_32)) != 0) {
            return;
        }
        if ((uint8_t)sub_144fc2ca0(a2->f0x10_32) != 0) goto L_1405338bb;
    }
    v23 = (struct s_1405334e0_38 *)sub_141138160(a2, ((struct s_1404dd080_0 *)(*(uint64_u *)(*(uint64_u *)&local_204[4] + 16))));
    if (v23 != NULL) {
        *(uint64_u *)local_1a8 = 0x300000002;
        *(uint32_u *)&local_1a8[8] = 0;
        *(uint8_t *)&local_1a8[12] = 0;
        *(uint16_u *)&local_1a8[13] = 257;
        *(uint32_u *)&local_1a8[15] = 0;
        *(uint16_u *)&local_1a8[19] = 0;
        *(v256_u *)&local_1a8[24] = v256(0, 0, 0, 0);
        *(ptr_u *)&local_1a8[56] = local_168;
        *(uint32_u *)&local_1a8[48] = 4;
        *(v256_u *)local_1c8 = v256(0, 0, 0, 0);
        v24 = sub_1411381f0(((struct s_1400016d0_33 *)(sub_140830a50(*(uint64_u *)(*(uint64_u *)a1 + 8)))), a2, ((struct s_1400b2bd0_32 *)(v23)), ((struct s_140007b80_0 *)(local_1c8)), ((uint64_t)(local_1a8)));
        *(uint32_u *)&local_1a8[52] = 0;
        v25 = *(uint64_u *)&local_1a8[56];
        if (__builtin_expect(!!((uint64_t)local_168 != v25 && v25 != 0), 0)) {
            sub_144d9c130(v25);
            v24 = (uint32_t)v24;
        }
        v26 = (struct s_1405334e0_39 *)local_210;
        sub_1405339b0(v26, a2, v23->f0x20_32, (uint32_t)v24, local_208);
        if (a3 <= 1) {
            v27 = *(uint32_u *)(v26->f0x0_64 + 156);
            local_1e8 = *(uint128_t *)(((char *)((void *)v26)) + 48);
            if ((uint8_t)sub_140533930(v27, &local_1e8) == 0) {
                sub_140533b80(((struct s_140407090_0 *)(v4)));
            }
        }
        sub_140533e60(((struct s_140533e60_0 *)(v4)), ((struct s_140533e60_1 *)(v26)));
        sub_140b9be50(v4, a3);
        v26->f0x110_32 = *(uint32_u *)&g_14ab5d010;
        return;
    }
L_1405338bb:
    sub_1405339b0(((struct s_1405334e0_39 *)(local_210)), ((struct s_1401eb240_34 *)(&g_14ab6c9c8)), 0, 0xffffffff, local_208);
    return;
}

int8_t sub_140533930(uint32_t a1, void *a2)
{
    uint128_t v1;
    bool v2;

    v1 = *(uint128_t *)a2;
    v2 = v1 == *(uint128_u *)sub_140b19220(a1);
    return v2;
}

void *sub_140533960(struct s_144ef66b0_0 *a1, uint32_t a2, void *a3)
{
    uint64_t v1;
    uint32_t v2;
    void *v3;

    v1 = ((uint64_t)(sub_1450ab0d0(a2)));
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v2 = 0;
        v3 = (void *)&g_14abb6900;
    } else {
        v2 = (uint32_t)sub_144ef66b0(a1);
        v3 = (void *)((struct class_1466315c0 *)((struct class_1466315c0 *)(v1 + 400)))->vf30();
    }
    *(uint32_u *)a3 = v2;
    return v3;
}

uint64_t sub_1405339b0(struct s_1405339b0_0 *a1, struct s_1405339b0_1 *a2, uint32_t a3, uint32_t a4, uint32_t a5)
{
    uint32_t v1, v4;
    uint64_t v2, v3;
    void *v5;
    struct s_140d89860_2 *v6;

    v1 = a5;
    v2 = a1->f0x30_64;
    v3 = a1->f0x38_64;
    if (__builtin_expect(!!(((v2 != 0) & (v3 != 0)) != 0), 0)) {
        if (__builtin_expect(!!(v3 == a2->f0x8_64 && v2 == a2->f0x0_64), 1)) {
            return v2;
        }
    } else if ((uint8_t)sub_144fc2ca0(a1->f0x40_32) != 0) goto L_1405339fb;
    v4 = a1->f0x40_32;
    v2 = sub_144fc2ca0(v4);
    if (__builtin_expect(!!((uint8_t)v2 == 0 && v4 == a2->f0x10_32), 0)) {
        return v2;
    }
L_1405339fb:
    v5 = (void *)(((char *)(sub_144f3a1d0(*(uint32_u *)(a1->f0x0_64 + 156)))) + 5136);
    v6 = (struct s_140d89860_2 *)sub_140081790(a3);
    sub_140533aa0(a1, a2, v1);
    sub_140d89860(((struct s_1408f7fa0_0 *)(((char *)((void *)a1)) + 48)), a2, v6, a4);
    sub_140b9be50(v5, 0xffffffff);
    return sub_140d89840(((struct s_1408f7fa0_0 *)(((char *)((void *)a1)) + 88)));
}

void sub_140533aa0(struct s_140533aa0_0 *a1, struct s_140533aa0_1 *a2, uint32_t a3)
{
    struct s_140533aa0_32 *v1;
    uint32_t v2;
    struct s_140533aa0_33 *v3;
    uint64_t v4;
    struct s_141794d60_2 *v5;
    void *v6;
    uint8_t local_2c[4];

    v1 = (struct s_140533aa0_32 *)a1->f0x0_64;
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x9c_32;
    if (sub_144f3a1d0(v2) == 0) {
        return;
    }
    v3 = (struct s_140533aa0_33 *)sub_1404dd470(v2);
    if (v3 == NULL) {
        return;
    }
    if (__builtin_expect(!!((uint8_t)sub_144e23920(v2) != 0), 0)) {
        return;
    }
    if (a2->f0x0_64 == 0 || a2->f0x8_64 == 0) {
        if ((uint8_t)sub_144fc2ca0(a2->f0x10_32) != 0) {
            return;
        }
    }
    v4 = sub_140b19220(v2);
    if (*(uint128_u *)v4 != *(uint128_u *)a2) {
        v5 = (struct s_141794d60_2 *)sub_145416470(((struct s_1404dd080_0 *)(v3->f0x10_64)), a2);
        if (v5 != NULL) {
            v6 = ((char *)((void *)v3)) + 400;
            sub_142ec67a0(((void *)(v3->f0x198_64)), v5, a1->f0xa0_32);
            sub_141794cb0(((struct class_146396d00 *)(v6)), local_2c, v5, 0, a3);
        }
    }
    return;
}

void sub_140533b80(struct s_140533b80_0 *a1)
{
    struct s_140533b80_33 *v1;

    sub_140533bc0(((struct s_1400016d0_33 *)(a1->f0x10_64)), a1->f0xb0_32);
    a1->f0xb0_32 = 0xffffffff;
    v1 = (struct s_140533b80_33 *)sub_144ef6280(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v1 != NULL) {
        v1->f0x12_8 = v1->f0x12_8 & 0xf7;
    }
    return;
}

void sub_140533bc0(struct s_140533bc0_0 *a1, int32_t a2)
{
    uint64_t v1;

    if (__builtin_expect(!!(a2 > -1), 0)) {
        v1 = ((uint64_t)(sub_144f20050(a1->f0x9c_32)));
        if (v1 != 0) {
            sub_140534e40(((struct s_140534e40_0 *)(v1 + 24)), 0); return;
        }
    }
    return;
}

void *sub_140533bf0(struct s_140533bf0_0 *a1, int32_t a2)
{
    void *v1, *v10, *v12, *v14;
    struct s_140533bf0_32 *v2;
    uint64_t v3, v4, v5, v6, v9, v13, v15;
    bool v7;
    uint32_t v8;
    int16_t v11;

    if (__builtin_expect(!!(a2 == -1 || a2 > 17), 0)) {
        return NULL;
    }
    v1 = (void *)sub_140087ad0(a1, (uint32_t)a2);
    if (v1 != NULL) {
        return v1;
    }
    v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_147647da0));
    v3 = v2->f0x20_64;
    for (;;) {
        if ((uint32_t)v3 == 0xfffffe) break;
        v4 = (uint64_t)(uint32_t)v3 << 2;
        v5 = (*(uint32_u *)(v2->f0x28_64 + v4) & 0xffffff) | (v3 & 0xffffffff00000000);
        v6 = atomic_cas64((uint64_t)&v2->f0x20_64, v3, v5);
        v7 = v3 == v6;
        if (__builtin_expect(!!(v3 == v6), 0)) {
            v8 = atomic_add32((uint64_t)&v2->f0x10_32, 1);
            v9 = v2->f0x28_64 + v4;
            *(uint32_u *)v9 = *(uint32_u *)v9 | v2->f0x30_32;
            v10 = (void *)v2->f0x0_64;
            if (v10 == NULL) break;
            v1 = ((char *)(v10)) + v2->f0x8_32 * (uint32_t)v3;
            if (v2->f0x18_64 != 0) {
                sub_14004c030(v2, v1);
            }
            sub_140d89780(((struct s_140d89780_0 *)(v1)), (uint32_t)a2);
            sub_141713940(((struct s_1405334e0_39 *)(v1)), ((struct s_1400016d0_33 *)(a1->f0x10_64)));
            *(uint8_t *)(((char *)((void *)a1)) + a2 + 136) = a1->f0x80_8;
            v11 = a1->f0x80_16;
            v12 = (void *)a1->f0x78_64;
            if (v11 != a1->f0x82_16) {
                v13 = v11;
                v14 = v12;
            } else {
                v15 = (uint64_t)v11 << 3;
                v14 = (void *)sub_144d9c140(8, v15 + 64);
                memcpy(v14, v12, v15);
                if (__builtin_expect(!!(v12 != NULL), 0)) {
                    sub_144d9c130(((uint64_t)(v12)));
                }
                a1->f0x82_16 = v11 + 8;
                a1->f0x78_64 = (uint64_t)v14;
                v13 = a1->f0x80_16;
            }
            a1->f0x80_16 = v13 + 1;
            *(ptr_u *)(((char *)(v14)) + ((uint64_t)(uint16_t)v13 << 3)) = v1;
            sub_1414f5930(a1);
            return v1;
        }
        v3 = v7 ? v3 : v6;
    }
    __trap("bp");
}

void sub_140533d60(uint32_t a1, void *a2, struct s_140533d60_2 *a3, struct s_141018570_1 *a4)
{
    struct s_140533d60_33 *v1;
    uint32_t v2, v4, v5;
    struct s_140533d60_34 *v3;
    void *v6;
    struct s_140534050_0 *v7;

    v1 = (struct s_140533d60_33 *)sub_140533e30(a1, a2, ((char *)((void *)a3)) + 32);
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x18_32;
    if (v2 == 0x1ffff) {
        return;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
    v4 = v2 & 0x1ffff;
    v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
    if ((~v5 & v3->f0x30_32) != 0) {
        return;
    }
    if ((v5 & 0x7fe0000) != (v2 & 0xfffe0000)) {
        return;
    }
    v6 = (void *)v3->f0x0_64;
    if (v6 == NULL) {
        return;
    }
    v7 = (struct s_140534050_0 *)sub_144f39fd0(*(uint32_u *)(((char *)(v6)) + v4 * v3->f0x8_32 + 156));
    if (v7 != NULL) {
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
        }
        sub_140534050(v7, a4, a3->f0x60_32); return;
    }
    return;
}

void *sub_140533e30(uint32_t a1, void *a2, void *a3)
{
    uint8_t local_18[20];

    *(uint128_t *)local_18 = *(uint128_u *)a3;
    *(uint32_u *)&local_18[16] = 0;
    return (void *)sub_144fc2bb0(a1, a2, ((struct s_1401eb240_34 *)(local_18)));
}

void sub_140533e60(struct s_140533e60_0 *a1, struct s_140533e60_1 *a2)
{
    uint32_t v1, v2, v6, v11, v12;
    struct s_140533e60_33 *v3;
    uint64_t v4, v8;
    struct s_140533e60_36 *v5;
    struct s_140533e60_32 *v7;
    struct s_141fdc010_0 *v9;
    void *v10;
    uint128_t local_78;
    uint8_t local_60[20];
    uint8_t local_48[32];

    v1 = a2->f0xa0_32;
    if (v1 > 1) {
        v2 = v1;
    } else {
        if (__builtin_expect(!!((uint8_t)sub_141f84270(a2) != 0), 0)) {
            v2 = v1;
            goto L_b5;
        }
        if ((uint8_t)sub_144e238f0(*(uint32_u *)(a1->f0x10_64 + 156)) == 0) {
            v2 = v1;
            goto L_b5;
        }
        local_78 = *(uint128_u *)(((char *)((void *)a2)) + 48);
        sub_145eb4c70(((struct s_142563d30_0 *)(a1)), &local_78);
        v2 = a2->f0xa0_32;
    }
    if ((int32_t)v2 <= 1) {
    L_b5:
        v3 = (struct s_140533e60_33 *)sub_144da6540(*(uint32_u *)(a1->f0x10_64 + 156));
        if (v3 != NULL && v3->f0x10a8_64 != 0) {
            v4 = sub_140fba6c0(a1, v2);
            if (*(uint128_u *)v4 == *(uint128_u *)(((char *)((void *)a2)) + 48)) {
                sub_141f83460(a1, v2);
            }
        }
        if (v2 == 0) {
            sub_142531860(a1);
            v5 = (struct s_140533e60_36 *)sub_1405354d0(((struct s_1401ee830_0 *)(a2->f0x48_64)), ((struct s_1401ee830_0 *)(a2->f0x70_64)));
            if (v5 != NULL) {
                v6 = *(uint32_u *)&g_14abbef40;
                v7 = (struct s_140533e60_32 *)a1->f0x10_64;
                a1->f0x14c_32 = v6;
                a1->f0x148_32 = v6;
                if (*(int8_t *)(v5->f0x10_64 + 849) <= -1) {
                    sub_141b3df70(v7->f0x9c_32);
                    v7 = (struct s_140533e60_32 *)a1->f0x10_64;
                }
                v8 = sub_14526f780(v7->f0x9c_32);
                if (v8 != 0) {
                    sub_1412f6e30(((struct s_1404c2bb0_0 *)(v8 + 6016)), v7);
                }
            }
        }
    }
    v9 = (struct s_141fdc010_0 *)sub_1451cada0(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v9 != NULL && a2->f0xa0_32 <= 1) {
        v10 = (void *)sub_140535600(((struct s_1400b2bd0_32 *)(a1)), ((char *)((void *)a2)) + 48, 0);
        if (v10 != NULL) {
            if (sub_1406c11e0(v10) != 0) {
                sub_141fdc010(v9, ((struct s_1400b3550_1 *)(sub_1406c11e0(v10))), 1);
            }
        }
    }
    v11 = *(uint32_u *)(*(uint64_u *)(((char *)(sub_1405354d0(((struct s_1401ee830_0 *)(a2->f0x48_64)), ((struct s_1401ee830_0 *)(a2->f0x70_64))))) + 16) + 36);
    if (v11 != 0) {
        v12 = a2->f0x54_32;
        *(uint64_u *)local_60 = a1->f0x10_64;
        *(uint32_u *)&local_60[8] = v11;
        *(uint32_u *)&local_60[12] = v2;
        *(uint32_u *)&local_60[16] = v12;
        *(ptr_u *)local_48 = local_60;
        *(ptr_u *)&local_48[8] = (void *)sub_142531880;
        *(ptr_u *)&local_48[16] = (void *)sub_141b7b630;
        *(ptr_u *)&local_48[24] = (void *)sub_140004380;
        sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_48)));
    }
    return;
}

void sub_140534050(struct s_140534050_0 *a1, struct s_141018570_1 *a2, uint64_t a3)
{
    struct s_140534050_33 *v1;
    uint32_t v2, v3, v4, v8;
    uint64_t v5;
    struct s_140534050_35 *v6;
    uint8_t v7;
    uint8_t local_2a8[336];

    v1 = (struct s_140534050_33 *)a1->f0x1f08_64;
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return;
    }
    v2 = v1->f0x308_32;
    v1->f0x308_32 = a3;
    if (__builtin_expect(!!(v2 == (uint32_t)a3), 0)) {
        if ((uint8_t)sub_141018570(((struct s_1401eadd0_0 *)(a1->f0x1f08_64)), a2) == 0) {
            return;
        }
        a1->f0x205a_8 = a1->f0x205a_8 | 2;
    } else {
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
            a3 = (uint32_t)a3;
        }
        v3 = a1->f0x14_32;
        if (v3 == 0) {
            return;
        }
        v4 = (v2 ^ (uint32_t)a3) & 7;
        v5 = (uint64_t)a1 + (((uint64_t)v3 << 8) + ((uint64_t)v3 << 3)) + 24;
        v6 = ((struct s_140534050_35 *)(((char *)((void *)a1)) + 24));
        v7 = 0;
        for (;;) {
            if (v6->f0xfc_8 == 1) {
                if ((v4 >> (v6->f0x100_32 & 0x1f)) & 1) {
                    v8 = v6->f0xf0_32;
                    v6->f0xf0_32 = ((uint32_t)((((uint8_t)v8 & 1) == 0) ^ (uint8_t)v8) & 1) ^ v8;
                    v6 = ((struct s_140534050_35 *)(((char *)((void *)v6)) + 264));
                    if ((uint64_t)v6 == v5) break;
                    v7 = 1;
                    continue;
                }
            }
            v6 = ((struct s_140534050_35 *)(((char *)((void *)v6)) + 264));
            if ((uint64_t)v6 == v5) {
                if ((v7 & 1) != 0) break;
                return;
            }
        }
        *(uint64_u *)local_2a8 = 40;
        *(uint64_u *)&local_2a8[328] = 40;
        sub_141018570(((struct s_1401eadd0_0 *)(a1->f0x1f08_64)), ((struct s_141018570_1 *)(local_2a8)));
    }
    sub_1410197f0(((struct class_1461fd800 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab760a0 + 1088) + 560))), a1);
    return;
}

void sub_1405341b0(struct s_1405341b0_0 *a1, struct s_1405343e0_0 *a2, struct s_1405354f0_1 *a3)
{
    void *v1, *v7, *v9, *v10, *v13, *v14, *v15, *v16;
    uint32_t v2, v21;
    uint128_t v3;
    uint64_t v4, v5, v6, v8, v11, v12;
    struct s_1405341b0_33 *v17;
    struct s_1405341b0_34 *v18;
    struct s_1405341b0_35 *v19;
    struct s_1405341b0_36 *v20;
    uint8_t local_28[4];
    uint32_t local_24;

    if (a2 != NULL) {
        sub_1405343e0(a2, a3);
    }
    sub_140bfee80(a1);
    v1 = (void *)a1->f0x260_64;
    v2 = a1->f0x25c_32;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        v3 = *(uint128_u *)a3;
        v4 = ((uint64_t)v2 << 3) + ((uint64_t)v2 << 4);
        v5 = v4 - 24;
        v6 = 0;
        for (;;) {
            v7 = ((char *)(v1)) + v6;
            if (__builtin_expect(!!(v3 == *(uint128_u *)v7), 1)) {
                if (v5 == v6) break;
                v8 = v6 + 24;
                for (;;) {
                    v9 = ((char *)(v1)) + v8;
                    if (*(uint128_u *)a3 != *(uint128_u *)v9) {
                        *(uint64_u *)(((char *)(v7)) + 16) = *(uint64_u *)(((char *)(v9)) + 16);
                        *(uint128_u *)v7 = *(uint128_u *)v9;
                        v7 = ((char *)(v7)) + 24;
                    }
                    v8 = v8 + 24;
                    if (v4 == v8) goto break_b3;
                }
            }
            v6 = v6 + 24;
            if (v4 == v6) goto L_b4;
        }
    } else {
        v7 = v1;
    }
break_b3:
    v10 = ((char *)(v1)) + (uint64_t)v2 * 24;
    if (v7 != v10) {
        v11 = a1->f0x25c_32;
        v12 = v11 * 24 + a1->f0x260_64;
        if (__builtin_expect(!!((uint64_t)v10 != v12), 1)) {
            v13 = v10;
            v14 = v7;
            do {
                *(uint64_u *)(((char *)(v14)) + 16) = *(uint64_u *)(((char *)(v13)) + 16);
                v15 = ((char *)(v13)) + 24;
                *(uint128_u *)v14 = *(uint128_u *)v13;
                v13 = v15;
                v14 = ((char *)(v14)) + 24;
            } while ((uint64_t)v13 != v12);
            v11 = a1->f0x25c_32;
        }
        a1->f0x25c_32 = (uint32_t)(((uint64_t)v10 - (uint64_t)v7) >> 3) * 0x55555555 + (uint32_t)v11;
    }
L_b4:
    v16 = ((char *)((void *)a1)) + 616;
    if (*(uint128_u *)a3 == *(uint128_u *)v16) {
        sub_144fa99a0(((struct s_1408f7fa0_0 *)(v16)));
    }
    v17 = ((struct s_1404dd080_0 *)(*(ptr_u *)(a1->f0x8_64 + 16)));
    v18 = (struct s_1405341b0_34 *)sub_140dfa990(v17->f0x60_32, ((void *)(v17->f0x68_64)), a3);
    if (v18 == NULL) {
        return;
    }
    v19 = (struct s_1405341b0_35 *)v18->f0x78_64;
    if (v19 == NULL) {
        v20 = NULL;
    } else {
        v20 = (struct s_1405341b0_36 *)v19->f0x28_64;
    }
    if (*(uint32_u *)(v20->f0x10_64 + 48) == 2) {
        if ((uint8_t)sub_1404e2ed0(v18->f0x40_32) != 0) {
            *(uint128_u *)(((char *)((void *)a1)) + 632) = *(uint128_u *)a3;
        }
    }
    if (__builtin_expect(!!((*(uint8_t *)(v20->f0x10_64 + 868) & 2) != 0), 0)) {
        sub_142ec68e0(v18->f0x54_32, ((struct s_1405341b0_35 *)(v18->f0x78_64)), &local_24);
        v21 = local_24;
        sub_1411fc840(a1, local_28, v21, (int64_t)(int32_t)sub_140d15860(a1, v21), 0x518e5c1c, 0);
    }
    return;
}

void sub_1405343e0(struct s_1405343e0_0 *a1, struct s_1405354f0_1 *a2)
{
    uint32_t v1, v3;
    void *v2, *v5;
    uint64_t v4;

    v1 = a1->f0x9c_32;
    v2 = (void *)sub_1450e1520(v1);
    if (v2 == NULL) {
        v3 = v1;
    } else {
        sub_140534440(v2, a2);
        v3 = a1->f0x9c_32;
    }
    v4 = ((uint64_t)(sub_1451cada0(v3)));
    if (__builtin_expect(!!(v4 != 0), 0)) {
        v5 = (void *)(v4 + 5136);
        sub_1405354f0(((struct s_140407090_0 *)(v5)), a2); return;
    }
    return;
}

void sub_140534440(void *a1, void *a2)
{
    uint8_t local_28[20];

    sub_140534490(((struct s_1405344a0_0 *)(((char *)(a1)) + 16)), a2);
    *(uint128_t *)local_28 = *(uint128_u *)a2;
    *(uint32_u *)&local_28[16] = 0;
    sub_140534480(((struct s_1405322e0_0 *)(((char *)(a1)) + 88)), ((struct s_1401eb240_34 *)(local_28)));
    return;
}

void sub_140534480(struct s_14099bac0_0 *a1, struct s_14099bac0_1 *a2)
{
    sub_14099bac0(a1, a2, 1); return;
}

void sub_140534490(struct s_1405344a0_0 *a1, void *a2)
{
    sub_1405344a0(a1, a2, 0); return;
}

void sub_1405344a0(struct s_1405344a0_0 *a1, void *a2, uint8_t a3)
{
    uint32_t v1;
    struct s_1405344a0_35 *v2;
    struct s_1405344a0_36 *v3;
    uint64_t v4, v5, v6, v9, v10;
    uint8_t v7;
    struct s_1405344a0_37 *v8;
    uint8_t local_1c8[41];
    uint8_t local_190[16];
    uint8_t local_180[64];
    uint8_t local_140[288];

    v1 = 2 - (uint32_t)a3;
    *(uint64_u *)local_180 = 0x300000002;
    *(uint8_t *)&local_180[12] = 0;
    *(uint32_u *)&local_180[8] = 0;
    *(uint16_u *)&local_180[13] = 257;
    *(uint32_u *)&local_180[15] = 0;
    *(uint16_u *)&local_180[19] = 0;
    *(uint128_u *)&local_180[24] = 0;
    *(uint32_u *)&local_180[40] = v1;
    *(uint64_u *)&local_180[44] = 0x400000000;
    *(uint32_u *)&local_180[52] = 0;
    *(ptr_u *)&local_180[56] = local_140;
    *(uint32_u *)local_190 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        *(uint32_u *)&local_190[4] = 0;
    }
    *(uint64_u *)&local_190[8] = 0;
    *(uint128_t *)local_1c8 = *(uint128_u *)a2;
    *(uint32_u *)&local_1c8[16] = 0;
    sub_140534a00(a1, ((struct s_140534a00_1 *)(local_180)), ((struct s_1401eb240_34 *)(local_1c8)), 0, 0xffffffff, ((uint64_t)(local_190)), v1, 0);
    v2 = ((struct s_1405344a0_35 *)(*(ptr_u *)&local_180[56]));
    if (__builtin_expect(!!(*(uint32_u *)&local_180[52] != 0), 0)) {
        if (v2->f0x20_32 != -1) {
            sub_140535610(a1, v2);
        }
        v3 = (struct s_1405344a0_36 *)a1->f0x28_64;
        *(ptr_u *)&local_1c8[8] = v3;
        *(ptr_u *)&local_1c8[16] = ((char *)((void *)a1)) + 40;
        *(uint64_u *)&local_1c8[24] = 0;
        *(ptr_u *)&local_1c8[32] = ((char *)((void *)a1)) + 40;
        *(uint8_t *)&local_1c8[40] = 255;
        v4 = a1->f0x40_64;
        *(uint64_u *)local_1c8 = v4;
        a1->f0x40_64 = (uint64_t)local_1c8;
        if (__builtin_expect(!!(v3 != NULL), 0)) {
            do {
                v5 = v3->f0x0_64;
                v6 = v3->f0x8_64;
                if (__builtin_expect(!!(v5 == 0), 0)) {
                    ((fn_t)v6)(local_180);
                } else {
                    ((fn_t)v6)(v5, local_180);
                }
                v7 = *(uint8_t *)&local_1c8[40];
                if (__builtin_expect(!!((v7 & 1) == 0), 0)) {
                    *(uint8_t *)&local_1c8[40] = v7 | 1;
                    v3 = ((struct s_140007b80_0 *)(*(ptr_u *)&local_1c8[8]));
                } else {
                    v8 = ((struct s_1405344a0_37 *)(*(ptr_u *)&local_1c8[8]));
                    if (__builtin_expect(!!(v8 == NULL), 0)) {
                        v9 = *(uint64_u *)&local_1c8[16];
                        if (__builtin_expect(!!(((((uint8_t)v9 & 1) == 0) | (v9 < 2)) != 0), 0)) {
                            v3 = NULL;
                            continue;
                        }
                        v10 = v9 & 0xfffffffffffffffe;
                        *(uint64_u *)&local_1c8[16] = v10;
                        v3 = ((struct s_140007b80_0 *)(*(ptr_u *)v10));
                    } else {
                        v3 = (struct s_1405344a0_36 *)v8->f0x10_64;
                    }
                    *(ptr_u *)&local_1c8[8] = v3;
                }
            } while ((uint64_t)v3 != *(uint64_u *)&local_1c8[24]);
            v4 = *(uint64_u *)a1->f0x40_64;
        }
        a1->f0x40_64 = v4;
        v2 = ((struct s_1405344a0_35 *)(*(ptr_u *)&local_180[56]));
    }
    *(uint32_u *)&local_180[52] = 0;
    if (__builtin_expect(!!((void *)local_140 != v2 && v2 != NULL), 1)) {
        sub_144d9c130(((uint64_t)(v2)));
    }
    return;
}

void sub_1405346d0(struct s_1405346d0_0 *a1)
{
    void *v1, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20;
    uint32_t v2;
    uint64_t v3, v4;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x0_32;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        v3 = (uint64_t)v2 * 0x2a10;
        v4 = 0;
        do {
            v5 = ((char *)(v1)) + v4;
            if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v5)), 0)) {
                *(uint8_t *)v5 = 128;
                *(uint64_u *)(((char *)(v5)) + 360) = 40;
                *(uint64_u *)(((char *)(v5)) + 32) = 40;
            }
            v6 = ((char *)(v5)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
                *(uint8_t *)v6 = 128;
                *(uint64_u *)(((char *)(v5)) + 1032) = 40;
                *(uint64_u *)(((char *)(v5)) + 704) = 40;
            }
            v7 = ((char *)(v5)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
                *(uint64_u *)(((char *)(v5)) + 1704) = 40;
                *(uint64_u *)(((char *)(v5)) + 1376) = 40;
            }
            v8 = ((char *)(v5)) + 3;
            if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)v8)), 0)) {
                *(uint8_t *)v8 = 128;
                *(uint64_u *)(((char *)(v5)) + 2376) = 40;
                *(uint64_u *)(((char *)(v5)) + 2048) = 40;
            }
            v9 = ((char *)(v5)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
                *(uint64_u *)(((char *)(v5)) + 3048) = 40;
                *(uint64_u *)(((char *)(v5)) + 2720) = 40;
            }
            v10 = ((char *)(v5)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
                *(uint64_u *)(((char *)(v5)) + 3720) = 40;
                *(uint64_u *)(((char *)(v5)) + 3392) = 40;
            }
            v11 = ((char *)(v5)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
                *(uint64_u *)(((char *)(v5)) + 4392) = 40;
                *(uint64_u *)(((char *)(v5)) + 4064) = 40;
            }
            v12 = ((char *)(v5)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
                *(uint64_u *)(((char *)(v5)) + 5064) = 40;
                *(uint64_u *)(((char *)(v5)) + 4736) = 40;
            }
            v13 = ((char *)(v5)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
                *(uint64_u *)(((char *)(v5)) + 5736) = 40;
                *(uint64_u *)(((char *)(v5)) + 5408) = 40;
            }
            v14 = ((char *)(v5)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
                *(uint64_u *)(((char *)(v5)) + 6408) = 40;
                *(uint64_u *)(((char *)(v5)) + 6080) = 40;
            }
            v15 = ((char *)(v5)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
                *(uint64_u *)(((char *)(v5)) + 7080) = 40;
                *(uint64_u *)(((char *)(v5)) + 6752) = 40;
            }
            v16 = ((char *)(v5)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
                *(uint64_u *)(((char *)(v5)) + 7752) = 40;
                *(uint64_u *)(((char *)(v5)) + 7424) = 40;
            }
            v17 = ((char *)(v5)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
                *(uint64_u *)(((char *)(v5)) + 8424) = 40;
                *(uint64_u *)(((char *)(v5)) + 8096) = 40;
            }
            v18 = ((char *)(v5)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
                *(uint64_u *)(((char *)(v5)) + 9096) = 40;
                *(uint64_u *)(((char *)(v5)) + 8768) = 40;
            }
            v19 = ((char *)(v5)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
                *(uint64_u *)(((char *)(v5)) + 9768) = 40;
                *(uint64_u *)(((char *)(v5)) + 9440) = 40;
            }
            v20 = ((char *)(v5)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
                *(uint64_u *)(((char *)(v5)) + 0x28c8) = 40;
                *(uint64_u *)(((char *)(v5)) + 0x2780) = 40;
            }
            v4 = v4 + 0x2a10;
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

uint64_t sub_140534a00(void *a1, struct s_140534a00_1 *a2, struct s_140534a00_2 *a3, uint32_t a4, uint32_t a5, uint64_t a6, uint32_t a7, uint8_t a8)
{
    uint128_t v1, v32, v37;
    struct s_140534a00_33 *v2;
    uint8_t v3;
    uint32_t v4, v6, v7, v8, v10, v11, v13, v15, v17, v18, v21, v22, v24, v33, v34, v35;
    struct s_140534a00_35 *v5;
    uint64_t v9, v14, v26, v36, v38;
    struct s_140534a00_36 *v12;
    struct s_140534a00_37 *v16;
    void *v19, *v28;
    struct s_140534a00_38 *v20;
    struct s_140534a00_39 *v23;
    struct s_140534a00_40 *v25;
    uint16_t v27, v39;
    struct s_140534a00_43 *v29, *v30;
    v256_t v31;
    uint32_t local_ac;
    uint8_t local_a8[104];

    v1 = *(uint128_u *)a3;
    v2 = (struct s_140534a00_33 *)a6;
    local_ac = a4;
    v3 = a8;
    v4 = a7;
    *(uint128_t *)local_a8 = v1;
    *(uint32_u *)&local_a8[16] = a3->f0x10_32;
    *(uint32_u *)&local_a8[36] = 0;
    *(uint32_u *)&local_a8[48] = v2->f0x0_32;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    *(uint32_u *)&local_a8[52] = v2->f0x4_32;
    *(uint64_u *)&local_a8[56] = v2->f0x8_64;
    *(uint32_u *)&local_a8[64] = v4;
    *(uint8_t *)&local_a8[68] = v3;
    *(uint8_t *)&local_a8[69] = 255;
    v5 = (struct s_140534a00_35 *)sub_140532c90(((struct s_1405322e0_0 *)(*(uint64_u *)a1 + 88)), a3, 0);
    v6 = v5->f0x10_32;
    v7 = v5->f0x20_32;
    v8 = -(int32_t)(v4 != 0) | a5;
    v9 = sub_1411bc4b0(v7, v6);
    *(uint32_u *)&local_a8[24] = v6;
    *(uint32_u *)&local_a8[28] = v9;
    *(uint32_u *)&local_a8[32] = v7;
    v10 = local_ac;
    if (v7 == -1) {
        sub_141d86250(a1, a2->f0x0_32, v10, a3, ((uint64_t)(local_a8)));
    }
    v11 = v2->f0x0_32;
    *(uint32_u *)&local_a8[36] = v11;
    *(uint32_u *)&local_a8[40] = v10;
    *(uint32_u *)&local_a8[44] = v8;
    v12 = (struct s_140534a00_36 *)v5->f0x8_64;
    if (v12 == NULL) {
        v13 = *(uint32_u *)&local_a8[24];
        v14 = 0;
    } else {
        v15 = v12->f0x18_32;
        if (v15 == 0x1ffff) {
            v13 = *(uint32_u *)&local_a8[24];
            v14 = 0;
        } else {
            v16 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
            v17 = v15 & 0x1ffff;
            v18 = *(uint32_u *)(v16->f0x28_64 + ((uint64_t)v17 << 2));
            if ((~v18 & v16->f0x30_32) != 0) {
                v13 = *(uint32_u *)&local_a8[24];
                v14 = 0;
            } else if ((v18 & 0x7fe0000) != (v15 & 0xfffe0000)) {
                v13 = *(uint32_u *)&local_a8[24];
                v14 = 0;
            } else {
                v19 = (void *)v16->f0x0_64;
                if (v19 == NULL) {
                    v13 = *(uint32_u *)&local_a8[24];
                    v14 = 0;
                } else {
                    v20 = (struct s_140534a00_38 *)sub_144eaa5a0(*(uint32_u *)(((char *)(v19)) + v17 * v16->f0x8_32 + 156));
                    v21 = *(uint32_u *)&local_a8[24];
                    if (((v20 == NULL) | (v21 != v11)) != 0) {
                        v13 = v21;
                        v14 = 0;
                    } else {
                        v13 = v11;
                        v14 = ((uint64_t)v20 & 0xffffffffffffff00) | (uint8_t)((v20->f0x11c8_8 & 0xc0) == 64);
                    }
                }
            }
        }
    }
    if ((v13 == v11 && (uint8_t)v14 == 0) || (v8 & *(uint32_u *)&local_a8[32]) == -1) {
        return v14;
    }
    v22 = a2->f0x34_32;
    if (__builtin_expect(!!(v22 == a2->f0x30_32), 0)) {
        if (v22 == -1) {
            v23 = (struct s_140534a00_39 *)a2->f0x38_64;
            v24 = 0xffffffff;
            v25 = (struct s_140534a00_40 *)((uint64_t)v23 + 0x47ffffffb8);
            goto L_b25;
        }
        sub_142531d70(((struct s_140003fc0_0 *)(((char *)((void *)a2)) + 48)), v22 + 1);
        v24 = a2->f0x34_32;
    } else {
        v24 = v22;
    }
    v23 = (struct s_140534a00_39 *)a2->f0x38_64;
    v26 = v24;
    v14 = v26 * 9;
    v25 = ((struct s_140534a00_40 *)(((char *)((void *)v23)) + v26 * 72));
    if (__builtin_expect(!!(v24 == 0), 1)) {
        a2->f0x34_32 = 1;
        if (__builtin_expect(!!(v23 == NULL), 0)) {
            return v14;
        }
        *(uint128_u *)v25 = *(uint128_t *)local_a8;
        v25->f0x10_32 = *(uint32_u *)&local_a8[16];
        v25->f0x28_64 = *(uint64_u *)&local_a8[40];
        *(uint128_u *)(((char *)((void *)v25)) + 24) = *(uint128_u *)&local_a8[24];
        v25->f0x30_32 = *(uint32_u *)&local_a8[48];
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v25->f0x34_32 = *(uint32_u *)&local_a8[52];
        v25->f0x38_64 = *(uint64_u *)&local_a8[56];
        v25->f0x40_32 = *(uint32_u *)&local_a8[64];
        v27 = *(uint16_u *)&local_a8[68];
        v25->f0x44_16 = v27;
        return v27;
    }
L_b25:
    if (v23 != NULL) {
        v28 = ((char *)((void *)v23)) + (uint64_t)(v24 - 1) * 72;
        *(uint128_u *)v25 = *(uint128_u *)v28;
        v25->f0x10_32 = *(uint32_u *)(((char *)(v28)) + 16);
        v25->f0x28_64 = *(uint64_u *)(((char *)(v28)) + 40);
        *(uint128_u *)(((char *)((void *)v25)) + 24) = *(uint128_u *)(((char *)(v28)) + 24);
        v25->f0x30_32 = *(uint32_u *)(((char *)(v28)) + 48);
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
        }
        v25->f0x34_32 = *(uint32_u *)(((char *)(v28)) + 52);
        v25->f0x38_64 = *(uint64_u *)(((char *)(v28)) + 56);
        v25->f0x40_32 = *(uint32_u *)(((char *)(v28)) + 64);
        v25->f0x44_16 = *(uint16_u *)(((char *)(v28)) + 68);
    }
    v29 = ((struct s_1402adb90_32 *)(((char *)((void *)v25)) - 72));
    if (__builtin_expect(!!((void *)v29 != v23), 0)) {
        for (;;) {
            v30 = ((struct s_1402adb90_32 *)(((char *)((void *)v29)) - 72));
            v31 = *(v256_u *)v30;
            *(v256_u *)(((char *)((void *)v29)) + 16) = *(v256_u *)(((char *)((void *)v29)) - 56);
            *(v256_u *)v29 = v31;
            *(uint128_u *)(((char *)((void *)v29)) + 48) = *(uint128_u *)(((char *)((void *)v29)) - 24);
            v29->f0x40_32 = *(uint32_u *)(((char *)((void *)v29)) - 8);
            v29->f0x44_16 = *(uint16_u *)(((char *)((void *)v29)) - 4);
            if ((void *)v30 == v23) break;
            v29 = v30;
        }
    }
    a2->f0x34_32 = a2->f0x34_32 + 1;
    v32 = *(uint128_u *)&local_a8[24];
    v33 = *(uint32_u *)&local_a8[16];
    v34 = *(uint32_u *)&local_a8[48];
    *(uint64_u *)&local_a8[96] = *(uint64_u *)&local_a8[40];
    *(uint128_u *)&local_a8[80] = v32;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v35 = *(uint32_u *)&local_a8[52];
    v36 = *(uint64_u *)&local_a8[56];
    *(uint128_u *)v23 = *(uint128_t *)local_a8;
    v23->f0x10_32 = v33;
    v37 = *(uint128_u *)&local_a8[76];
    v23->f0x20_64 = *(uint64_u *)&local_a8[88];
    v38 = *(uint64_u *)&local_a8[96];
    *(uint128_u *)(((char *)((void *)v23)) + 20) = v37;
    v23->f0x28_64 = v38;
    v23->f0x30_32 = v34;
    v23->f0x38_64 = v36;
    v23->f0x34_32 = v35;
    v23->f0x40_32 = *(uint32_u *)&local_a8[64];
    v39 = *(uint16_u *)&local_a8[68];
    v23->f0x44_16 = v39;
    return v39;
}

void sub_140534e40(struct s_140534e40_0 *a1, struct s_140534e40_1 *a2)
{
    uint128_t v1, v2;

    if (__builtin_expect(!!(a2 != NULL), 0)) {
        a1->f0x310_8 = 1;
        ((void (*)(FD_ANYARGS))sub_140534f00)(*(uint32_u *)(a2->f0x10_64 + 156),   &v1);
        a1->f0x2fc_32 = v1;
        ((void (*)(FD_ANYARGS))sub_140534ef0)(*(uint32_u *)(a2->f0x10_64 + 156),   &v2);
        a1->f0x300_32 = v2;
        sub_140534f20(*(uint32_u *)(a2->f0x10_64 + 156), ((struct s_14007c4d0_32 *)(((char *)((void *)a1)) + 732)), ((char *)((void *)a1)) + 748, ((char *)((void *)a1)) + 772);
        a1->f0x308_32 = (uint32_t)sub_140196a10(((void *)(a2->f0x10_64)), a2->f0x48_32);
        a1->f0x30c_32 = 0;
        a1->f0x311_8 = (uint8_t)sub_140d94e00(*(uint32_u *)(a2->f0x10_64 + 156));
    } else {
        a1->f0x310_8 = 0;
    }
    return;
}

void sub_140534ef0(uint32_t a1)
{
    sub_140534f00(a1); return;
}

void sub_140534f00(uint32_t a1)
{
    (void)(sub_140d94e30(a1) == 0);
    return;
}

void sub_140534f20(uint32_t a1, struct s_140534f20_1 *a2, void *a3, void *a4)
{
    struct s_140534f20_32 *v1;
    void *v2;

    v1 = (struct s_140534f20_32 *)sub_140d94e30(a1);
    if (v1 != NULL) {
        v2 = (void *)v1->f0x50_64;
        if (v2 != NULL) {
            a2->f0x0_32 = *(uint32_u *)v2 ^ 0x80000000;
            a2->f0x4_32 = *(uint32_u *)v1->f0x50_64;
            a2->f0x8_32 = *(uint32_u *)v1->f0x50_64 ^ 0x80000000;
            a2->f0xc_32 = *(uint32_u *)v1->f0x50_64;
            *(uint128_u *)a3 = *(uint128_u *)a2;
        }
    }
    *(uint32_u *)a4 = 0;
    return;
}

void sub_140534fa0(struct s_140534fa0_0 *a1, struct s_140534fa0_1 *a2, void *a3)
{
    struct s_140534fa0_32 *v1;
    struct s_1456c7e30_0 *v2;
    uint32_t v3, v5, v6, v9, v13, v15, v16, v17, v18, v19, v20, v21, v24, v30, v31, v32, v36, v38, v39,
        v40, v41, v58, v59;
    uint64_t v4, v7, v8, v12, v22, v23, v25, v26, v28, v35, v42, v43, v48, v49, v55, v56;
    struct s_140534fa0_33 *v10;
    void *v11, *v34, *v47, *v52, *v54;
    struct s_140534fa0_34 *v14;
    struct s_140534fa0_36 *v27;
    struct s_140534fa0_37 *v29;
    struct s_140534fa0_38 *v33;
    struct s_140534fa0_39 *v37;
    struct s_140534fa0_40 *v44;
    struct s_140534fa0_41 *v45;
    uint16_t v46, v53;
    struct s_140534fa0_44 *v50;
    struct s_140534fa0_45 *v51;
    struct s_140534fa0_43 *v57;
    uint8_t local_1f8[48];
    uint128_t local_1c8;
    uint8_t local_1b8[120];
    uint8_t local_140[120];
    uint8_t local_c8[16];
    uint128_t local_b8;
    uint8_t local_99[89];

    v1 = (struct s_140534fa0_32 *)a1->f0x10_64;
    if (v1 != NULL) {
        v2 = (struct s_1456c7e30_0 *)sub_1404dd470(v1->f0x9c_32);
        if (__builtin_expect(!!(v2 != NULL), 1)) {
            sub_145220ca0(((struct s_145220ca0_0 *)(local_c8)), ((struct class_146396a60 *)(a2)));
            v3 = *(uint32_u *)&local_c8[12];
            *(uint64_u *)&local_1f8[32] = 0xffffffff;
            *(uint64_u *)&local_1f8[40] = 2;
            if (v3 != 0) {
                if (v3 > 2) {
                    *(uint32_u *)&local_1f8[40] = v3;
                } else if (v3 == 2) {
                    local_1c8 = local_b8;
                    goto L_b6;
                }
                memcpy(&local_1c8, &local_b8, (uint64_t)v3 << 3);
            L_b6:
                *(uint32_u *)&local_1f8[44] = v3;
            }
            v4 = *(uint64_u *)&local_99[73];
            if (__builtin_expect(!!(v4 == 0), 1)) {
                v5 = 0;
                v6 = v3;
            } else {
                ((fn_t)v4)(local_1b8, (uint64_t)local_99 & 0xfffffffffffffff0);
                v5 = *(uint32_u *)&local_1f8[36];
                v6 = *(uint32_u *)&local_1f8[44];
            }
            v7 = *(uint64_u *)&local_99[81];
            *(uint64_u *)&local_1b8[80] = *(uint64_u *)&local_99[65];
            *(uint64_u *)&local_1b8[88] = v4;
            *(uint64_u *)&local_1b8[96] = v7;
            if (v5 < v6) {
                v8 = *(uint32_u *)&local_1f8[32];
                do {
                    v9 = v8 + 1;
                    *(uint32_u *)&local_1f8[32] = v9;
                    if ((int32_t)v8 >= -1) {
                        v10 = ((struct s_1400682f0_33 *)(*(ptr_u *)(local_1f8 + ((uint64_t)v5 << 3) + 48)));
                        if (v10 != NULL && v9 < v10->f0x10_16) {
                            v11 = *(ptr_u *)(v10->f0x8_64 + ((uint64_t)v9 << 3));
                            if (v11 != NULL) {
                                if (((uint8_t (*)(FD_ANYARGS))VCALL(v11, 0))(v11, 0x1aca70e)   != 0) {
                                    v12 = *(uint64_u *)&local_1b8[80];
                                    if (v12 == 0) break;
                                    if (((uint8_t (*)(FD_ANYARGS))((fn_t)v12))(local_1b8, v11)   != 0) break;
                                }
                            }
                        }
                    }
                    v13 = *(uint32_u *)&local_1f8[36];
                    v14 = ((struct s_14005d3e0_42 *)(*(ptr_u *)(local_1f8 + ((uint64_t)v13 << 3) + 48)));
                    if (v14 != NULL) {
                        v15 = *(uint32_u *)&local_1f8[32];
                        if (v15 < v14->f0x10_16) {
                            v5 = v13;
                            v8 = v15;
                            continue;
                        }
                    }
                    v16 = v13 + 1;
                    *(uint32_u *)&local_1f8[36] = v16;
                    *(uint32_u *)&local_1f8[32] = 0xffffffff;
                    v5 = v16;
                    v8 = 0xffffffff;
                } while (v5 < *(uint32_u *)&local_1f8[44]);
            }
            v17 = *(uint32_u *)&local_c8[12];
            *(uint32_u *)&local_1b8[104] = 0xffffffff;
            *(uint64_u *)&local_1b8[112] = 2;
            if (v17 != 0) {
                if (v17 > 2) {
                    *(uint32_u *)&local_1b8[112] = v17;
                } else if (v17 == 2) {
                    *(uint128_u *)local_140 = local_b8;
                    goto L_140535179;
                }
                memcpy(local_140, &local_b8, (uint64_t)v17 << 3);
            L_140535179:
                *(uint32_u *)&local_1b8[116] = v17;
            }
            v18 = *(uint32_u *)&local_1f8[32];
            v19 = *(uint32_u *)&local_1f8[36];
            *(uint64_u *)&local_140[112] = 0;
            *(uint128_u *)&local_140[96] = 0;
            *(uint32_u *)&local_1b8[108] = v17;
            v20 = v19 ^ v17;
            v21 = ~v18 | v20;
            if (v21 == 0) {
                v22 = v20;
                v23 = v21;
            } else {
                v24 = v19;
                v25 = v18;
                v26 = v21;
                do {
                    v27 = ((struct s_140534fa0_36 *)(*(ptr_u *)(*(uint64_u *)(*(uint64_u *)(local_1f8 + ((uint64_t)v24 << 3) + 48) + 8) + ((uint64_t)(uint32_t)v25 << 3))));
                    VCALL(v27, 0)(v27, 0x1aca70e, v26);
                    v28 = *(uint64_u *)&local_1b8[80];
                    if (v28 != 0) {
                        ((fn_t)v28)(local_1b8, v27);
                    }
                    if ((uint8_t)sub_1409f2bb0((__clobbered_rcx & 0xffffffffffffff00) | v27->f0x44_8) == 0) {
                        v29 = (struct s_140534fa0_37 *)v27->f0x48_64;
                        if (__builtin_expect(!!((uint8_t)sub_1405354b0(v29->f0x3c_32, ((void *)(v29->f0x40_64)), 4) != 0), 0)) {
                            sub_1456c7e30(v2, v27, 1);
                        }
                    }
                    v25 = *(uint32_u *)&local_1f8[32];
                    v30 = *(uint32_u *)&local_1f8[36];
                    if (__builtin_expect(!!(v30 >= *(uint32_u *)&local_1f8[44]), 1)) {
                        v24 = v30;
                        goto continue_b46;
                    }
                    v31 = v30;
                    do {
                        v32 = v25 + 1;
                        *(uint32_u *)&local_1f8[32] = v32;
                        if ((int32_t)v25 >= -1) {
                            v33 = ((struct s_1400682f0_33 *)(*(ptr_u *)(local_1f8 + ((uint64_t)v31 << 3) + 48)));
                            if (v33 != NULL && v32 < v33->f0x10_16) {
                                v34 = *(ptr_u *)(v33->f0x8_64 + ((uint64_t)v32 << 3));
                                if (v34 != NULL) {
                                    if (((uint8_t (*)(FD_ANYARGS))VCALL(v34, 0))(v34, 0x1aca70e)   != 0) {
                                        v35 = *(uint64_u *)&local_1b8[80];
                                        if (v35 == 0) break;
                                        if (((uint8_t (*)(FD_ANYARGS))((fn_t)v35))(local_1b8, v34)   != 0) break;
                                    }
                                }
                            }
                        }
                        v36 = *(uint32_u *)&local_1f8[36];
                        v37 = ((struct s_14005d3e0_42 *)(*(ptr_u *)(local_1f8 + ((uint64_t)v36 << 3) + 48)));
                        if (v37 != NULL) {
                            v38 = *(uint32_u *)&local_1f8[32];
                            if (v38 < v37->f0x10_16) {
                                v31 = v36;
                                v25 = v38;
                                continue;
                            }
                        }
                        v39 = v36 + 1;
                        *(uint32_u *)&local_1f8[36] = v39;
                        *(uint32_u *)&local_1f8[32] = 0xffffffff;
                        v31 = v39;
                        v25 = 0xffffffff;
                    } while (v31 < *(uint32_u *)&local_1f8[44]);
                    v24 = *(uint32_u *)&local_1f8[36];
                    v25 = *(uint32_u *)&local_1f8[32];
                continue_b46:
                    v40 = v24 ^ v17;
                    v41 = ~(uint32_t)v25 | v40;
                    v26 = v41;
                } while (v41 != 0);
                v22 = v40;
                v23 = v41;
            }
            v42 = *(uint64_u *)&local_1b8[96];
            if (v42 != 0) {
                ((fn_t)v42)(local_1b8, v22, v23);
            }
            v43 = *(uint64_u *)&local_99[81];
            if (v43 != 0) {
                ((fn_t)v43)((uint64_t)local_99 & 0xfffffffffffffff0);
            }
        }
    }
    v44 = (struct s_140534fa0_40 *)a2->f0x78_64;
    if (v44 != NULL) {
        v45 = (struct s_140534fa0_41 *)v44->f0x28_64;
        if (v45 != NULL) {
            if (*(int8_t *)(v45->f0x10_64 + 849) < 0) {
                v46 = a1->f0x80_16;
                if (v46 == 0) {
                    return;
                }
                v47 = (void *)a1->f0x78_64;
                v48 = (uint32_t)v46 << 3;
                v49 = 0;
                for (;;) {
                    v50 = ((struct s_140534fa0_44 *)(*(ptr_u *)(((char *)(v47)) + v49)));
                    v51 = (struct s_140534fa0_45 *)sub_1405354d0(((struct s_1401ee830_0 *)(v50->f0x48_64)), ((struct s_1401ee830_0 *)(v50->f0x70_64)));
                    if (__builtin_expect(!!(v51 != NULL), 0)) {
                        if (*(int8_t *)(v51->f0x10_64 + 849) < 0) {
                            v52 = ((char *)((void *)a2)) + 32;
                            sub_1400f2140(((char *)((void *)v50)) + 48, v52);
                            if (*(int8_t *)(v51->f0x10_64 + 849) <= -1) {
                                sub_1400f2140(((char *)((void *)v50)) + 8, v52);
                            }
                        }
                    }
                    v49 = v49 + 8;
                    if (v48 == v49) {
                        return;
                    }
                }
            }
        }
    }
    if (__builtin_expect(!!((uint8_t)sub_144fc2ca0(*(uint32_u *)a3) != 0), 0)) {
        return;
    }
    v53 = a1->f0x80_16;
    if (v53 == 0) {
        return;
    }
    v54 = (void *)a1->f0x78_64;
    v55 = (uint32_t)v53 << 3;
    v56 = 0;
    for (;;) {
        v57 = ((struct s_140534fa0_43 *)(*(ptr_u *)(((char *)(v54)) + v56)));
        v58 = v57->f0x18_32;
        if ((uint8_t)sub_144fc2ca0(v58) == 0 && v58 == *(uint32_u *)a3) {
            sub_1400f2140(((char *)((void *)v57)) + 8, ((char *)((void *)a2)) + 32);
        }
        v59 = v57->f0x40_32;
        if ((uint8_t)sub_144fc2ca0(v59) == 0 && v59 == *(uint32_u *)a3) {
            sub_1400f2140(((char *)((void *)v57)) + 48, ((char *)((void *)a2)) + 32);
        }
        v56 = v56 + 8;
        if (v55 == v56) {
            return;
        }
    }
}

int32_t sub_1405354b0(uint32_t a1, void *a2, uint8_t a3)
{
    if (a3 >= a1) {
        return 0;
    }
    return *(uint8_t *)(((char *)(a2)) + ((uint64_t)a3 << 1) + 1) != 0;
}

void *sub_1405354d0(struct s_1405354d0_0 *a1, struct s_1405354d0_0 *a2)
{
    struct s_1405354d0_0 *v1;

    v1 = a1 != NULL ? a1 : a2;
    if (v1 == NULL) {
        return NULL;
    }
    return (void *)v1->f0x28_64;
}

void sub_1405354f0(struct s_1405354f0_0 *a1, struct s_1405354f0_1 *a2)
{
    struct s_1405354f0_32 *v1;
    uint64_t v2, v4, v5;
    struct s_1405354f0_33 *v3;
    struct s_1405354f0_34 *v6;
    uint8_t local_48;
    uint128_t local_38;

    v1 = (struct s_1405354f0_32 *)sub_140535600(((struct s_1400b2bd0_32 *)(a1)), a2, 0);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = sub_140e0a070(v1);
        if (v2 != 0) {
            sub_140e0dd80(((struct class_1465fb960 *)(v2 + 848)));
        }
        sub_140b9be50(a1, v1->f0xa0_32);
    }
    v3 = (struct s_1405354f0_33 *)sub_140fba6c0(a1, 0);
    v4 = a2->f0x0_64;
    v5 = a2->f0x8_64;
    if (__builtin_expect(!!(v3->f0x8_64 == v5 && v3->f0x0_64 == v4), 0)) {
        local_48 = 0;
        sub_141a41f10(a1, ((struct s_1401eb240_34 *)(&g_14abb6900)), 0, 1);
        v5 = a2->f0x8_64;
        v4 = a2->f0x0_64;
    }
    v6 = (struct s_1405354f0_34 *)sub_140fba6c0(a1, 1);
    if (__builtin_expect(!!(v6->f0x8_64 == v5 && v6->f0x0_64 == v4), 0)) {
        local_48 = 0;
        sub_141a41f10(a1, ((struct s_1401eb240_34 *)(&g_14abb6900)), 1, 1);
    }
    if (__builtin_expect(!!((uint8_t)sub_144e238f0(*(uint32_u *)(a1->f0x10_64 + 156)) != 0), 0)) {
        local_38 = *(uint128_u *)a2;
        sub_145eb4c70(((struct s_142563d30_0 *)(a1)), &local_38);
    }
    return;
}

uint64_t sub_140535600(struct s_1412e8590_0 *a1, void *a2, uint8_t a3)
{
    return ((uint64_t)(sub_1412e8560(a1, a2, a3)));
}

void sub_140535610(void *a1, struct s_140535610_1 *a2)
{
    int32_t v1;
    struct s_140535610_34 *v2;
    bool v3;
    struct s_140535610_35 *v4, *v25, *v26;
    struct s_140535610_39 *v5;
    uint32_t v6, v8, v9, v14, v15, v16, v17, v18, v19, v27, v28, v29;
    struct s_140535610_38 *v7;
    uint64_t v10, v12, v13, v20, v23;
    struct s_140535610_40 *v11;
    struct s_140535610_42 *v21;
    struct s_140535610_41 *v22;
    void *v24;
    uint32_t local_cc;
    uint64_t local_c8;
    uint32_t local_c0;
    uint32_t local_bc;
    uint8_t local_b8[8];
    uint64_t local_b0;
    uint8_t local_a8[16];
    uint8_t local_98[57];
    uint8_t local_58[24];

    v1 = a2->f0x20_32;
    if (v1 == -1) {
        return;
    }
    if (__builtin_expect(!!(v1 < 0 || ((uint32_t)((uint64_t)1551 >> ((uint8_t)v1 & 0x3f)) & 1) == 0), 0)) {
        v2 = (struct s_140535610_34 *)&g_14ab6c948;
    } else {
        v2 = (struct s_140535610_34 *)(*(uint64_u *)a1 + (int64_t)*(int32_u *)(g_14670ec90 + ((uint64_t)(uint32_t)v1 << 2)) * 40 + 136);
    }
    if ((uint8_t)sub_145315c50(((struct s_141147100_35 *)(v2->f0x8_64))) != 0) {
        sub_1405359a0(((struct s_140535610_33 *)(*(uint64_u *)a1)), (uint32_t)v1);
        v3 = a2->f0x40_32 == 1;
        if (__builtin_expect(!!(v3), 0)) {
            v4 = (struct s_140535610_35 *)v2->f0x8_64;
            if (v4 == NULL) {
                v5 = NULL;
            } else {
                v6 = v4->f0x18_32;
                if (v6 == 0x1ffff) {
                    v5 = NULL;
                } else {
                    v7 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
                    v8 = v6 & 0x1ffff;
                    v9 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2));
                    if ((~v9 & v7->f0x30_32) != 0) {
                        v5 = NULL;
                    } else if ((v9 & 0x7fe0000) != (v6 & 0xfffe0000)) {
                        v5 = NULL;
                    } else {
                        v5 = (struct s_140535610_39 *)(v8 * v7->f0x8_32 + v7->f0x0_64);
                    }
                }
            }
            v10 = ((uint64_t)(sub_140830a50(*(uint64_u *)(*(uint64_u *)a1 + 8))));
            if (__builtin_expect(!!(v5 != NULL && v10 != 0), 0)) {
                v11 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
                v12 = v11->f0x0_64;
                local_b0 = v12;
                v13 = v11->f0x8_32;
                local_c8 = v13;
                v14 = (v10 - v12) / v13;
                v15 = v5->f0x9c_32;
                local_c0 = v15;
                v16 = v14 & 0x1ffff;
                v17 = *(uint32_u *)(v11->f0x28_64 + ((uint64_t)v16 << 2));
                local_bc = v17;
                local_cc = (v17 & 0xfffe0000) | v16;
                if (__builtin_expect(!!((uint8_t)((int8_t (*)(FD_ANYARGS))sub_1451a3890)(v15, __noarg)   != 0), 0)) {
                    v18 = local_c0;
                    *(uint64_u *)local_b8 = v16;
                    v19 = local_bc;
                    v20 = local_b0;
                    v21 = (struct s_140535610_42 *)sub_1450da490(v18);
                    if (local_cc != 0x1ffff) {
                        if (((v20 == 0) | (v19 > 0x7ffffff) | ((~v19 & v11->f0x30_32) != 0)) == 0) {
                            sub_14116b500(((struct s_140003340_34 *)(((char *)((void *)v21)) + 3720)), v20 + (uint32_t)local_c8 * *(uint32_u *)local_b8);
                            v21->f0xa28_32 = *(uint32_u *)&g_14abbef40;
                        }
                    }
                } else {
                    v22 = (struct s_140535610_41 *)sub_140651480(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), v5, 33, 0, 1, 5);
                    if (v22 != NULL) {
                        v23 = v22->f0x70_64;
                        v24 = (void *)(((uint64_t)v22 + 31) & 0xfffffffffffffff0);
                        if (v23 != 0) {
                            local_c8 = (uint64_t)v22;
                            ((fn_t)v23)(v24);
                            v22 = (struct s_140535610_41 *)local_c8;
                        }
                        if (v24 != NULL) {
                            *(uint32_u *)v24 = local_cc;
                            *(ptr_u *)(((char *)(v24)) + 8) = v5;
                        }
                        v22->f0x60_64 = (uint64_t)sub_142531760;
                        v22->f0x70_64 = (uint64_t)sub_140004380;
                        v22->f0x68_64 = (uint64_t)sub_1408d04c0;
                    }
                }
            }
        }
        v25 = (struct s_140535610_35 *)v2->f0x8_64;
        *(uint32_u *)local_98 = 1;
        v26 = v25 != NULL ? v25 : (struct s_140535610_35 *)&g_14ab6c9c8;
        *(uint128_u *)&local_98[8] = *(uint128_u *)v26;
        v27 = v26->f0x10_32;
        *(uint32_u *)local_a8 = 0;
        *(uint32_u *)&local_98[24] = v27;
        *(uint32_u *)&local_98[32] = v1;
        *(uint128_u *)&local_98[40] = 0;
        *(uint8_t *)&local_98[56] = v3;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
            *(uint32_u *)&local_a8[4] = 0;
        }
        *(uint64_u *)&local_a8[8] = 0;
        sub_140535a20(((struct s_140535a20_0 *)(a1)), ((uint64_t)(local_98)), ((uint64_t)(local_a8)));
    }
    v28 = a2->f0x40_32;
    *(uint128_t *)local_58 = 0;
    *(uint64_u *)&local_58[16] = 0;
    v29 = v28 == 1 ? (uint32_t)0x8c646009 : 0xe4df46d5;
    sub_1450e1440(((struct s_1408f7fa0_0 *)(local_58)), 0);
    *(uint32_u *)&local_58[16] = 0;
    sub_1405334e0(a1, ((struct s_1401eb240_34 *)(local_58)), (uint32_t)v1, v29);
    return;
}

void sub_1405359a0(struct s_1405359a0_0 *a1, int32_t a2)
{
    struct s_1405359a0_32 *v1;
    uint32_t v2, v3;
    void *v4;

    if (a2 < 0) {
        v1 = (struct s_1405359a0_32 *)&g_14ab6c948;
    } else if (((uint32_t)((uint64_t)1551 >> ((uint8_t)a2 & 0x3f)) & 1) == 0) {
        v1 = (struct s_1405359a0_32 *)&g_14ab6c948;
    } else {
        v1 = ((struct s_140003340_34 *)(((char *)((void *)a1)) + (int64_t)*(int32_u *)(g_14670ec90 + ((uint64_t)(uint32_t)a2 << 2)) * 40 + 136));
    }
    v2 = v1->f0x10_32;
    if (v2 != 0) {
        v3 = *(uint32_u *)(((char *)(sub_140830a50(a1->f0x8_64))) + 156);
        v4 = (void *)sub_140890620(v3);
        if (v4 != NULL) {
            sub_1410ff3c0(v4, v2, 5, 0); return;
        }
    }
    return;
}

uint64_t sub_140535a20(struct s_140535a20_0 *a1, uint64_t a2, uint64_t a3)
{
    struct s_140535a20_32 *v1;
    uint64_t v2, v3, v4, v7, v8;
    uint8_t v5;
    struct s_140535a20_33 *v6;
    uint8_t local_40[41];

    sub_140535af0(((void *)(a1->f0x0_64)), ((struct s_140535b00_1 *)(a2)), ((struct s_140070be0_0 *)(a3)));
    v1 = (struct s_140535a20_32 *)a1->f0x8_64;
    *(ptr_u *)&local_40[8] = v1;
    *(ptr_u *)&local_40[16] = ((char *)((void *)a1)) + 8;
    *(uint64_u *)&local_40[24] = 0;
    *(ptr_u *)&local_40[32] = ((char *)((void *)a1)) + 8;
    *(uint8_t *)&local_40[40] = 255;
    v2 = a1->f0x20_64;
    *(uint64_u *)local_40 = v2;
    a1->f0x20_64 = (uint64_t)local_40;
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        a1->f0x20_64 = v2;
        return (uint64_t)v1;
    }
    do {
        v3 = v1->f0x0_64;
        v4 = v1->f0x8_64;
        if (v3 == 0) {
            ((fn_t)v4)(a2);
        } else {
            ((fn_t)v4)(v3, a2);
        }
        v5 = *(uint8_t *)&local_40[40];
        if ((v5 & 1) == 0) {
            *(uint8_t *)&local_40[40] = v5 | 1;
            v1 = ((struct s_140007b80_0 *)(*(ptr_u *)&local_40[8]));
        } else {
            v6 = ((struct s_140535a20_33 *)(*(ptr_u *)&local_40[8]));
            if (v6 == NULL) {
                v7 = *(uint64_u *)&local_40[16];
                if (((((uint8_t)v7 & 1) == 0) | (v7 < 2)) != 0) {
                    v1 = NULL;
                    continue;
                }
                v8 = v7 & 0xfffffffffffffffe;
                *(uint64_u *)&local_40[16] = v8;
                v1 = ((struct s_140007b80_0 *)(*(ptr_u *)v8));
            } else {
                v1 = (struct s_140535a20_32 *)v6->f0x10_64;
            }
            *(ptr_u *)&local_40[8] = v1;
        }
    } while ((uint64_t)v1 != *(uint64_u *)&local_40[24]);
    v1 = (struct s_140535a20_32 *)a1->f0x20_64;
    v2 = v1->f0x0_64;
    a1->f0x20_64 = v2;
    return (uint64_t)v1;
}

void sub_140535af0(void *a1, struct s_140535b00_1 *a2, struct s_140535b00_2 *a3)
{
    sub_140535b00(((struct s_1405322e0_0 *)(((char *)(a1)) + 88)), a2, a3); return;
}

void sub_140535b00(struct s_140535b00_0 *a1, struct s_140535b00_1 *a2, struct s_140535b00_2 *a3)
{
    struct s_140535b00_33 *v1;
    struct s_140535b00_34 *v2;
    uint64_t v3, v7, v26, v28, v30;
    struct s_140535b00_38 *v4;
    struct s_140535b00_39 *v5;
    struct s_140535b00_40 *v6;
    struct s_140535b00_41 *v8;
    uint16_t v9;
    uint32_t v10, v24, v29;
    struct s_140535b00_42 *v11;
    struct s_1456c8380_0 *v12;
    struct s_1456c8380_0 *v13;
    struct s_1456c8380_0 *v14;
    struct s_1456c8380_0 *v15;
    struct s_1456c8380_0 *v16;
    struct s_1456c8380_0 *v17;
    struct s_1456c8380_0 *v18;
    struct s_1456c8380_0 *v19;
    struct s_1456c8380_0 *v20;
    struct s_1456c8380_0 *v21;
    struct s_1456c8380_0 *v22;
    struct s_1456c8380_0 *v23;
    struct s_140535b00_37 *v25;
    struct s_140264ac0_0 *v27;
    uint8_t local_31;

    v1 = (struct s_140535b00_33 *)sub_140830a50(*(uint64_u *)(a1->f0x0_64 + 8));
    v2 = (struct s_140535b00_34 *)sub_140ae0ae0(a1, a2->f0x20_32);
    if (v2 == NULL) {
        return;
    }
    if (a2->f0x0_32 == 0) {
        if (__builtin_expect(!!(a2->f0x8_64 == 0 || a2->f0x10_64 == 0), 0)) {
            if ((uint8_t)sub_144fc2ca0(a2->f0x18_32) != 0) goto L_b23;
        }
        v2->f0x8_64 = ((uint64_t)(sub_1413457d0(a1, ((struct s_1401eb240_34 *)(((char *)((void *)a2)) + 8)))));
        v3 = a2->f0x30_64;
        if (v3 == 0) {
            if ((uint8_t)sub_145227370(v1->f0x9c_32) != 0) {
                sub_14143aaf0(((struct class_1461fd800 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab760a0 + 1088) + 960))), ((void *)(a1->f0x0_64)));
            }
        } else {
            sub_1412e00a0(a1, ((struct s_1401eb240_34 *)(((char *)((void *)a2)) + 8)), ((struct s_1400016d0_33 *)(v3)));
        }
        if (a2->f0x20_32 == 0) {
            v4 = (struct s_140535b00_38 *)v2->f0x8_64;
            if (v4 != NULL) {
                v5 = (struct s_140535b00_39 *)v4->f0x20_64;
                if (v5 != NULL) {
                    v6 = (struct s_140535b00_40 *)v5->f0x28_64;
                    if (v6 != NULL) {
                        v7 = sub_144f3aef0(v1->f0x9c_32);
                        if (v7 != 0) {
                            v8 = (struct s_140535b00_41 *)v6->f0x10_64;
                            v9 = v8->f0x350_32;
                            if (v9 > -1) {
                                v10 = v8->f0x34c_32;
                                if (__builtin_expect(!!(!((v10 >> 29) & 1)), 0)) {
                                    if (__builtin_expect(!!(v6->f0x118_16 != 0), 0)) {
                                        v11 = ((struct s_140535b00_42 *)(*(ptr_u *)v6->f0x110_64));
                                        if (v11 != NULL) {
                                            if ((*(uint32_u *)(v11->f0x10_64 + 28) & 0xfffffffe) == 2) {
                                                if ((((uint8_t)v9 >> 5) & !((v10 >> 12) & 1)) == 0) goto L_b38;
                                                sub_145478af0(((void *)(v7 + 16)), 288, *(uint32_u *)&g_14abbef40);
                                                v8 = (struct s_140535b00_41 *)v6->f0x10_64;
                                                goto L_b38;
                                            }
                                        }
                                    }
                                    if (!((v10 >> 12) & 1)) {
                                        sub_145478af0(((void *)(v7 + 16)), 288, *(uint32_u *)&g_14abbef40);
                                        v8 = (struct s_140535b00_41 *)v6->f0x10_64;
                                    }
                                }
                            }
                        L_b38:
                            if ((v8->f0x348_8 & 0x10) != 0) {
                                sub_145478af0(((void *)(v7 + 16)), 289, *(uint32_u *)&g_14abbef40);
                            } else if ((v8->f0x34c_8 & 0x20) != 0) {
                                sub_145478af0(((void *)(v7 + 16)), 289, *(uint32_u *)&g_14abbef40);
                            }
                        }
                    }
                }
            }
        }
    } else {
        v12 = (struct s_1456c8380_0 *)a1->f0x30_64;
        if ((uint8_t)sub_1456c8380(((struct s_140532c90_32 *)(v12 == NULL ? (uint64_t)&g_14ab6c9c8 : (uint64_t)v12)), ((struct s_1401eb240_34 *)(((char *)((void *)a2)) + 8))) == 0) {
            v13 = (struct s_1456c8380_0 *)a1->f0x38_64;
            if ((uint8_t)sub_1456c8380(((struct s_140532c90_32 *)(v13 == NULL ? (uint64_t)&g_14ab6c9c8 : (uint64_t)v13)), ((struct s_1401eb240_34 *)(((char *)((void *)a2)) + 8))) == 0) {
                v14 = (struct s_1456c8380_0 *)a1->f0x58_64;
                if ((uint8_t)sub_1456c8380(((struct s_140532c90_32 *)(v14 == NULL ? (uint64_t)&g_14ab6c9c8 : (uint64_t)v14)), ((struct s_1401eb240_34 *)(((char *)((void *)a2)) + 8))) == 0) {
                    v15 = (struct s_1456c8380_0 *)a1->f0x60_64;
                    if ((uint8_t)sub_1456c8380(((struct s_140532c90_32 *)(v15 == NULL ? (uint64_t)&g_14ab6c9c8 : (uint64_t)v15)), ((struct s_1401eb240_34 *)(((char *)((void *)a2)) + 8))) == 0) {
                        v16 = (struct s_1456c8380_0 *)a1->f0x80_64;
                        if ((uint8_t)sub_1456c8380(((struct s_140532c90_32 *)(v16 == NULL ? (uint64_t)&g_14ab6c9c8 : (uint64_t)v16)), ((struct s_1401eb240_34 *)(((char *)((void *)a2)) + 8))) == 0) {
                            v17 = (struct s_1456c8380_0 *)a1->f0x88_64;
                            if ((uint8_t)sub_1456c8380(((struct s_140532c90_32 *)(v17 == NULL ? (uint64_t)&g_14ab6c9c8 : (uint64_t)v17)), ((struct s_1401eb240_34 *)(((char *)((void *)a2)) + 8))) == 0) {
                                v18 = (struct s_1456c8380_0 *)a1->f0xa8_64;
                                if ((uint8_t)sub_1456c8380(((struct s_140532c90_32 *)(v18 == NULL ? (uint64_t)&g_14ab6c9c8 : (uint64_t)v18)), ((struct s_1401eb240_34 *)(((char *)((void *)a2)) + 8))) == 0) {
                                    v19 = (struct s_1456c8380_0 *)a1->f0xb0_64;
                                    if ((uint8_t)sub_1456c8380(((struct s_140532c90_32 *)(v19 == NULL ? (uint64_t)&g_14ab6c9c8 : (uint64_t)v19)), ((struct s_1401eb240_34 *)(((char *)((void *)a2)) + 8))) == 0) {
                                        v20 = (struct s_1456c8380_0 *)a1->f0xd0_64;
                                        if ((uint8_t)sub_1456c8380(((struct s_140532c90_32 *)(v20 == NULL ? (uint64_t)&g_14ab6c9c8 : (uint64_t)v20)), ((struct s_1401eb240_34 *)(((char *)((void *)a2)) + 8))) == 0) {
                                            v21 = (struct s_1456c8380_0 *)a1->f0xd8_64;
                                            if ((uint8_t)sub_1456c8380(((struct s_140532c90_32 *)(v21 == NULL ? (uint64_t)&g_14ab6c9c8 : (uint64_t)v21)), ((struct s_1401eb240_34 *)(((char *)((void *)a2)) + 8))) == 0) {
                                                v22 = (struct s_1456c8380_0 *)a1->f0xf8_64;
                                                if ((uint8_t)sub_1456c8380(((struct s_140532c90_32 *)(v22 == NULL ? (uint64_t)&g_14ab6c9c8 : (uint64_t)v22)), ((struct s_1401eb240_34 *)(((char *)((void *)a2)) + 8))) == 0) {
                                                    v23 = (struct s_1456c8380_0 *)a1->f0x100_64;
                                                    if ((uint8_t)sub_1456c8380(((struct s_140532c90_32 *)(v23 != NULL ? (uint64_t)v23 : (uint64_t)&g_14ab6c9c8)), ((struct s_1401eb240_34 *)(((char *)((void *)a2)) + 8))) == 0) {
                                                        sub_14099bac0(a1, ((struct s_1401eb240_34 *)(((char *)((void *)a2)) + 8)), 1);
                                                        goto L_b23;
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
            }
        }
        v2->f0x8_64 = 0;
    }
L_b23:
    v2->f0x10_32 = a3->f0x0_32;
    v2->f0x14_32 = a3->f0x4_32;
    v2->f0x18_64 = a3->f0x8_64;
    v2->f0x24_8 = v2->f0x24_8 & 0xfc;
    v24 = v1->f0x9c_32;
    v25 = (struct s_140535b00_37 *)sub_144efb270(v24);
    if (v25 == NULL) {
        return;
    }
    v26 = sub_144e6ea40(v24);
    if (v26 == 0) {
        return;
    }
    v27 = (struct s_140264ac0_0 *)sub_144e6e9f0(((void *)(v26)));
    if ((uint8_t)sub_1419aa4c0(((struct s_1419aa4c0_0 *)(v25))) == 0) {
        v28 = 0;
    } else {
        v28 = sub_14131f8f0(((struct s_1401b13b0_0 *)(sub_140083360(v25->f0x178_32))), v1);
    }
    local_31 = v28;
    v29 = v1->f0x9c_32;
    v30 = ((uint64_t)(sub_1451cada0(v29)));
    if (v30 != 0) {
        if ((uint8_t)sub_14255e710(((struct s_1402c6290_65 *)(v30 + 1600)), v29) != 0) {
            local_31 = 0;
        }
    }
    sub_140264ac0(v27, 0xcbe2a5b4, &local_31, 0x8000);
    sub_140264ac0(v27, 0x5d32a3a3, &local_31, 0x8000);
    return;
}
