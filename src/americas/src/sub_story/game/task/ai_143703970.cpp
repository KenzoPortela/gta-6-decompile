#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143703970.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/audio/audio_140080b90.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/audio/audio_14008eee0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/camera/camera_1400beae0.h"
#include "americas/src/sub_story/game/camera/camera_1400bf270.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/physics/physics_1400f1800.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f7490.h"
#include "americas/src/sub_story/game/network/network_1400fb0d0.h"
#include "americas/src/sub_story/game/network/network_1400fb180.h"
#include "americas/src/sub_story/game/network/network_1400fb340.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/streaming/streaming_140100770.h"
#include "americas/src/sub_story/game/streaming/streaming_140100c00.h"
#include "americas/src/sub_story/game/renderer/renderer_140101320.h"
#include "americas/src/sub_story/game/renderer/renderer_140103590.h"
#include "americas/src/sub_story/game/renderer/renderer_1401035a0.h"
#include "americas/src/sub_story/game/streaming/streaming_1401035c0.h"
#include "americas/src/sub_story/game/peds/peds_1401141c0.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/network/network_140118560.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/task/ai_140133020.h"
#include "americas/src/sub_story/game/task/ai_1401331f0.h"
#include "americas/src/sub_story/game/scene/scene_1401526c0.h"
#include "americas/src/sub_story/game/audio/audio_1401774e0.h"
#include "americas/src/sub_story/game/peds/peds_1401a2420.h"
#include "americas/src/sub_story/game/peds/peds_1401a7a70.h"
#include "americas/src/sub_story/game/peds/peds_1401ad270.h"
#include "americas/src/sub_story/game/physics/physics_1401d85a0.h"
#include "americas/src/sub_story/game/vfx/vfx_1401d89d0.h"
#include "americas/src/sub_story/game/peds/peds_1401e85d0.h"
#include "americas/src/sub_story/game/peds/peds_1401eb240.h"
#include "americas/src/sub_story/game/scene/scene_140260530.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/task/ai_1402eb220.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/streaming/streaming_140312470.h"
#include "americas/src/sub_story/game/streaming/streaming_1403c84d0.h"
#include "americas/src/sub_story/game/network/network_1404dd080.h"
#include "americas/src/sub_story/game/camera/camera_1404dd290.h"
#include "americas/src/sub_story/game/stats/stats_1404e2e40.h"
#include "americas/src/sub_story/game/stats/stats_1404e2ee0.h"
#include "americas/src/sub_story/game/stats/stats_1404e2f40.h"
#include "americas/src/sub_story/game/stats/stats_1404e8620.h"
#include "americas/src/sub_story/game/task/ai_1404f4ef0.h"
#include "americas/src/sub_story/game/audio/audio_1404f8590.h"
#include "americas/src/sub_story/game/scene/scene_14052a0c0.h"
#include "americas/src/sub_story/game/camera/camera_140531240.h"
#include "americas/src/sub_story/game/peds/peds_140544050.h"
#include "americas/src/sub_story/game/task/ai_140547ce0.h"
#include "americas/src/sub_story/game/task/ai_140577710.h"
#include "americas/src/sub_story/game/task/ai_1405777f0.h"
#include "americas/src/sub_story/game/task/ai_140577ab0.h"
#include "americas/src/sub_story/game/control/control_14060c7d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140651480.h"
#include "americas/src/sub_story/game/task/ai_14069a000.h"
#include "americas/src/sub_story/game/scene/scene_1407393d0.h"
#include "americas/src/sub_story/game/audio/audio_140739650.h"
#include "americas/src/sub_story/game/system/system_140764230.h"
#include "americas/src/sub_story/game/renderer/renderer_1407b6c90.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/peds/peds_1409af340.h"
#include "americas/src/sub_story/game/system/system_1409d3ae0.h"
#include "americas/src/sub_story/game/camera/camera_140a45890.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aa6c70.h"
#include "americas/src/sub_story/game/system/system_140ac0700.h"
#include "americas/src/sub_story/game/streaming/streaming_140b1ed80.h"
#include "americas/src/sub_story/game/stats/stats_140b44cc0.h"
#include "americas/src/sub_story/game/stats/stats_140b44d10.h"
#include "americas/src/sub_story/game/streaming/streaming_140b44d50.h"
#include "americas/src/sub_story/game/camera/camera_140b952b0.h"
#include "americas/src/sub_story/game/audio/audio_140bee0b0.h"
#include "americas/src/sub_story/game/control/control_140c1e520.h"
#include "americas/src/sub_story/game/peds/peds_140c38280.h"
#include "americas/src/sub_story/game/streaming/streaming_140c70250.h"
#include "americas/src/sub_story/game/control/control_140d0bf40.h"
#include "americas/src/sub_story/game/control/control_140d20ef0.h"
#include "americas/src/sub_story/game/peds/peds_140d2ff80.h"
#include "americas/src/sub_story/game/peds/peds_140dbd340.h"
#include "americas/src/sub_story/game/system/system_140f31100.h"
#include "americas/src/sub_story/game/stats/stats_140f975c0.h"
#include "americas/src/sub_story/game/peds/peds_140fc5ee0.h"
#include "americas/src/sub_story/game/vfx/vfx_141027f30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1410929b0.h"
#include "americas/src/sub_story/game/camera/camera_1410bee90.h"
#include "americas/src/sub_story/game/renderer/renderer_14114a4c0.h"
#include "americas/src/sub_story/game/audio/audio_141167c60.h"
#include "americas/src/sub_story/game/streaming/streaming_1413b3e70.h"
#include "americas/src/sub_story/game/renderer/renderer_141408f50.h"
#include "americas/src/sub_story/game/audio/audio_1415a1570.h"
#include "americas/src/sub_story/game/script/script_1416a4060.h"
#include "americas/src/sub_story/game/script/script_1416a4210.h"
#include "americas/src/sub_story/game/script/script_1416a4570.h"
#include "americas/src/sub_story/game/script/script_1416a4a50.h"
#include "americas/src/sub_story/game/renderer/renderer_1417773b0.h"
#include "americas/src/sub_story/game/script/script_141794cb0.h"
#include "americas/src/sub_story/game/script/script_141794d60.h"
#include "americas/src/sub_story/game/scene/scene_1418f6090.h"
#include "americas/src/sub_story/game/scene/scene_1418f6ab0.h"
#include "americas/src/sub_story/game/network/network_14191fc00.h"
#include "americas/src/sub_story/game/text/text_141993d10.h"
#include "americas/src/sub_story/game/camera/camera_141a289f0.h"
#include "americas/src/sub_story/game/system/system_141a67880.h"
#include "americas/src/sub_story/game/vfx/vfx_141aeeb20.h"
#include "americas/src/sub_story/game/vfx/vfx_141aeec30.h"
#include "americas/src/sub_story/game/renderer/renderer_141b7b630.h"
#include "americas/src/sub_story/game/streaming/streaming_141bd9110.h"
#include "americas/src/sub_story/game/network/network_141d28d60.h"
#include "americas/src/sub_story/game/peds/peds_141dfbe60.h"
#include "americas/src/sub_story/game/peds/peds_1426b9f80.h"
#include "americas/src/sub_story/game/text/text_1426f9f80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142710e20.h"
#include "americas/src/sub_story/game/peds/peds_1427c64b0.h"
#include "americas/src/sub_story/game/streaming/streaming_142ebd1a0.h"
#include "americas/src/sub_story/game/streaming/streaming_142ee00f0.h"
#include "americas/src/sub_story/game/streaming/streaming_142ee0310.h"
#include "americas/src/sub_story/game/streaming/streaming_142ee3b40.h"
#include "americas/src/sub_story/game/camera/camera_142f791f0.h"
#include "americas/src/sub_story/game/physics/physics_142fff310.h"
#include "americas/src/sub_story/game/physics/physics_142fff4a0.h"
#include "americas/src/sub_story/game/physics/physics_142fff4f0.h"
#include "americas/src/sub_story/game/peds/peds_143041730.h"
#include "americas/src/sub_story/game/audio/audio_143685f40.h"
#include "americas/src/sub_story/game/network/network_1436ddf40.h"
#include "americas/src/sub_story/game/task/ai_143703760.h"
#include "americas/src/sub_story/game/system/system_143af9fe0.h"
#include "americas/src/sub_story/game/peds/peds_1440d4260.h"
#include "americas/src/sub_story/game/scene/scene_144119f70.h"
#include "americas/src/sub_story/game/scene/scene_14411b550.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144db5e10.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/system/system_144de6230.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/peds/peds_144eaa5a0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/camera/camera_144eda820.h"
#include "americas/src/sub_story/game/task/ai_144ef6100.h"
#include "americas/src/sub_story/game/task/ai_144ef6110.h"
#include "americas/src/sub_story/game/task/ai_144ef6160.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/animation/animation_144f661b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97140.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97310.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/text/text_144fc0590.h"
#include "americas/src/sub_story/game/physics/physics_144fd5f20.h"
#include "americas/src/sub_story/game/network/network_1450976f0.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"
#include "americas/src/sub_story/game/camera/camera_1450e1570.h"
#include "americas/src/sub_story/game/peds/peds_1451a3890.h"
#include "americas/src/sub_story/game/streaming/streaming_1451d0df0.h"
#include "americas/src/sub_story/game/audio/audio_14522cfa0.h"
#include "americas/src/sub_story/game/network/network_14522cfc0.h"
#include "americas/src/sub_story/game/camera/camera_14529f910.h"
#include "americas/src/sub_story/game/scene/scene_14530eff0.h"
#include "americas/src/sub_story/game/streaming/streaming_145416470.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/text/text_14599fa90.h"
#include "americas/src/sub_story/game/text/text_145de4a50.h"

void class_1464dd8b0::vf63(struct s_1400016d0_33 *a2)
{
    struct s_143703970_32 *v1;
    uint32_t v2, v3, v4, v7, v10, v11;
    struct s_140c1e520_0 *v5;
    uint64_t v6, v8;
    struct s_143703970_33 *v9;
    void *v12, *v13;
    uint8_t local_58[21];
    uint8_t local_40[32];

    v1 = (struct s_143703970_32 *)this->f0xa28_64;
    if (v1 == NULL || (v1->f0x93_8 & 4) == 0) {
        ((struct class_1464a6520 *)((struct class_1464a6520 *)this))->vf63(a2);
        return;
    }
    v2 = this->f0x24_32;
    v3 = (uint32_t)sub_143703c30(v2, this->f0xee8_32);
    if (v3 == -1) {
        v4 = v2;
    } else {
        v5 = (struct s_140c1e520_0 *)this->f0xee0_64;
        if (v3 == 2) {
            v6 = sub_140c1e520(v5, a2);
        } else if (v3 != 11) {
            v6 = 0;
        } else {
            v6 = sub_140fc5ee0(v5, a2);
        }
        *(ptr_u *)local_58 = a2;
        *(ptr_u *)&local_58[8] = v5;
        *(uint32_u *)&local_58[16] = v3;
        *(uint8_t *)&local_58[20] = v6;
        *(ptr_u *)local_40 = local_58;
        *(ptr_u *)&local_40[8] = (void *)sub_143703d00;
        *(ptr_u *)&local_40[16] = (void *)sub_141b7b630;
        *(ptr_u *)&local_40[24] = (void *)sub_140004380;
        sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_40)));
        v4 = this->f0x24_32;
    }
    if (v4 != 0x285dacd9 || this->f0xee0_64 == 0) {
        ((struct class_1464a6520 *)((struct class_1464a6520 *)this))->vf63(a2);
        return;
    }
    v7 = this->f0xa34_32;
    v8 = (uint64_t)v7 & 0x1ffff;
    if (__builtin_expect(!!(v8 == 0x1ffff), 0)) {
        ((struct class_1464a6520 *)((struct class_1464a6520 *)this))->vf63(a2);
        return;
    }
    v9 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v7 >> 17) & 0x1f) << 3))));
    if (v9 == NULL) {
        ((struct class_1464a6520 *)((struct class_1464a6520 *)this))->vf63(a2);
        return;
    }
    v10 = *(uint32_u *)(v9->f0x28_64 + (v8 << 2));
    if (((v10 >> 17) & 0x3ff) != v7 >> 22) {
        ((struct class_1464a6520 *)((struct class_1464a6520 *)this))->vf63(a2);
        return;
    }
    v11 = v9->f0x30_32;
    if ((v10 & v11) == v11) {
        v12 = (void *)v9->f0x0_64;
        if (v12 != NULL) {
            v13 = ((char *)(v12)) + (uint32_t)v8 * v9->f0x8_32;
            if (*(uint8_t *)(((char *)(v13)) + 48) == 3) {
                sub_141dfbe60(((struct class_1462e6510 *)(v13)), 48, 0, 0, 0);
            }
        }
    }
    ((struct class_1464a6520 *)((struct class_1464a6520 *)this))->vf63(a2);
    return;
}

int8_t class_1464dd8b0::vf77()
{
    return this->f0xee0_64 != 0;
}

uint64_t class_1464dd8b0::vf167(struct class_1463b0070 *a2, uint64_t x1, uint64_t x2)
{
    struct s_143703b20_32 *v1, *v2;
    struct s_143703b20_33 *v3, *v5;
    bool v4;
    int32_t v6, v7, v10, v11, v12, v13, v14, v15;
    uint64_t v8;
    struct s_143703b20_34 *v9;

    v1 = (struct s_143703b20_32 *)a2->f0x10_64;
    if (v1 == NULL) {
        v2 = NULL;
    } else {
        v2 = v1->f0x30_8 == 3 ? v1 : NULL;
    }
    v3 = (struct s_143703b20_33 *)sub_1416a4a50(a2);
    v4 = v3 == NULL;
    if (v4) {
        v5 = NULL;
    } else {
        v5 = v3->f0x30_8 == 2 ? v3 : NULL;
    }
    v6 = this->f0xeec_32;
    if (a2->f0xb10_32 != v6) {
        a2->f0xb10_32 = v6;
    }
    v7 = this->f0xee8_32;
    if (a2->f0xaf8_32 == v7) {
        v8 = v7;
    } else {
        a2->f0xaf8_32 = v7;
        v8 = this->f0xee8_32;
    }
    v9 = (struct s_143703b20_34 *)sub_143703c30(this->f0x24_32, v8);
    if ((uint32_t)(uint64_t)v9 != -1) {
        a2->f0xb20_32 = (uint32_t)(uint64_t)v9;
        if ((uint32_t)(uint64_t)v9 == 2) {
            v9 = (struct s_143703b20_34 *)sub_140c1e520(v5, v2);
            v10 = a2->f0x138_32;
            if ((uint8_t)(uint64_t)v9 != (uint8_t)!((v10 >> 23) & 1)) {
                v11 = v10;
                v12 = ((uint32_t)((uint8_t)(uint64_t)v9 ^ 1) << 23) | (v11 & 0xff7fffff);
                a2->f0x138_32 = v12;
                v9 = (struct s_143703b20_34 *)(uint64_t)v12;
            }
        } else if ((uint32_t)(uint64_t)v9 == 11) {
            v9 = (struct s_143703b20_34 *)sub_140fc5ee0(v5, v2);
            v13 = a2->f0x138_32;
            if ((uint8_t)!((v13 >> 23) & 1) != (uint8_t)(uint64_t)v9) {
                v14 = v13;
                v15 = ((uint32_t)((uint8_t)(uint64_t)v9 ^ 1) << 23) | (v14 & 0xff7fffff);
                a2->f0x138_32 = v15;
                v9 = (struct s_143703b20_34 *)(uint64_t)v15;
            }
        }
    }
    if (!v4 && this->f0x24_32 != 0x5c1749c6) {
        v9 = (struct s_143703b20_34 *)sub_1400f7490(v3->f0x9c_32);
        if (__builtin_expect(!!(v9 != NULL), 0)) {
            v9->f0x16_8 = v9->f0x16_8 | 0x80;
        }
    }
    return (uint64_t)v9;
}

uint64_t sub_143703c30(int32_t a1, uint32_t a2)
{
    uint64_t v1;

    if (__builtin_expect(!!(a1 < -666369814), 1)) {
        if (__builtin_expect(!!(a1 < -1433132239), 0)) {
            if (a1 == -1881609944) {
                return 6;
            }
            if (__builtin_expect(!!(a1 == -1743748532), 1)) {
                return 8;
            }
            v1 = 0xffffffff;
        } else if (a1 == -1433132239) {
            v1 = 9;
        } else {
            if (a1 == -1020967329) {
                return 1;
            }
            if (__builtin_expect(!!(a1 == -670135352), 0)) {
                return (uint32_t)(a2 == 2) + 11;
            }
            v1 = 0xffffffff;
        }
    } else if (a1 > 684530351) {
        if (a1 == 684530352) {
            return 4;
        }
        if (a1 == 881948479) {
            return ((uint64_t)(a2 == 2) << 3) + 2;
        }
        if (a1 == 1177797160) {
            return 5;
        }
        v1 = 0xffffffff;
    } else {
        if (a1 == -666369814) {
            return 0;
        }
        if (a1 == 35373023) {
            return 7;
        }
        if (a1 == 204186478) {
            return 3;
        }
        v1 = 0xffffffff;
    }
    return v1;
}

uint64_t sub_143703d00(struct s_143703d00_0 *a1)
{
    struct s_140872830_2 *v1;
    struct class_1462b03e0 *v2;
    struct s_1450cb0e0_0 *v3;
    struct s_143703d00_32 *v4;
    uint32_t v5;
    uint64_t v6;
    uint8_t local_190[56];
    uint64_t local_158;
    uint64_t local_58;

    v1 = (struct s_140872830_2 *)a1->f0x0_64;
    if (v1 != NULL) {
        ((struct class_14629c4d0 *)((struct class_14629c4d0 *)&local_158))->ctor_2(v1, ((struct s_1400016d0_33 *)(a1->f0x8_64)), a1->f0x10_32, a1->f0x14_8, 0);
        sub_140dbdf50(((struct s_140185da0_0 *)(local_190)));
        sub_140dbe000(((struct class_14625c0a0 *)(&local_158)), ((struct s_140057960_0 *)(local_190)));
        v2 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
        v2->vt->vf1(v2, &local_158, 0);
        local_158 = (uint64_t)&g_1467149b0;
        v3 = (struct s_1450cb0e0_0 *)local_58;
        if (v3 != NULL) {
            sub_1450cb0e0(v3, &local_58);
        }
        local_58 = 0;
        ((struct class_146209880 *)((struct class_146209880 *)&local_158))->dtor();
    }
    v4 = (struct s_143703d00_32 *)a1->f0x8_64;
    if (v4 == NULL) {
        return (uint64_t)v4;
    }
    v4 = (struct s_143703d00_32 *)sub_1400f7490(v4->f0x9c_32);
    if (v4 == NULL) {
        return (uint64_t)v4;
    }
    v5 = a1->f0x10_32;
    if (!(v5 == 2)) {
        if (v5 != 11) {
            return (uint64_t)v4;
        }
        v6 = 1;
    } else {
        v6 = 0;
    }
    v4 = (struct s_143703d00_32 *)sub_14411b550(v4, a1->f0x0_64, v6);
    return (uint64_t)v4;
}

struct class_1464dde60 *class_1464dde60::ctor(struct s_1400beae0_2 *a2, struct s_1404e9720_34 *a3, uint64_t a4, uint64_t a5)
{
    ((struct class_1464dd8b0 *)((struct class_1464dd8b0 *)this))->ctor(0xfa63e593, a2, a3, a4, a5);
    this->vt = ((struct class_1464dde60_vtbl *)((void *)&g_1464dde60));
    return this;
}

int8_t class_1464dde60__vf1(uint64_t a1, int32_t a2)
{
    if (a2 > -313218714) {
        if (a2 == -313218713 || a2 == 736288575) {
            return 1;
        }
    } else if (a2 == -1839799909 || a2 == -1449922263) {
        return 1;
    }
    return (a2 == -2013983947) | (a2 == -708069400);
}

void *class_1464dde60__vf2(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x9256e19b;
    return a2;
}

int8_t class_1464de410__vf1(uint64_t a1, int32_t a2)
{
    if (a2 > -313218714) {
        if (a2 == -313218713 || a2 == 736288575) {
            return 1;
        }
    } else if (a2 == -1449922263 || a2 == -1266804579) {
        return 1;
    }
    return (a2 == -2013983947) | (a2 == -708069400);
}

void *class_1464de410__vf2(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0xb47e189d;
    return a2;
}

void class_1464de410::vf63(struct s_1400016d0_33 *a2)
{
    struct s_143703ed0_32 *v1;
    uint32_t v2;
    struct s_143703ed0_33 *v3;
    uint64_t v4;
    void *v5;
    struct s_1415a17e0_2 *v6;

    v1 = (struct s_143703ed0_32 *)this->f0xee0_64;
    if (v1 == NULL) {
        ((struct class_1464dd8b0 *)((struct class_1464dd8b0 *)this))->vf63(a2); return;
    }
    if (__builtin_expect(!!((uint8_t)sub_1418f62a0(v1) != 0), 0)) {
        ((struct class_1464dd8b0 *)((struct class_1464dd8b0 *)this))->vf63(a2); return;
    }
    if ((uint8_t)sub_14003d050(v1, 0) == 0) {
        ((struct class_1464dd8b0 *)((struct class_1464dd8b0 *)this))->vf63(a2); return;
    }
    v2 = v1->f0x9c_32;
    if ((uint8_t)sub_1451a3890(v2) == 0) {
        v3 = (struct s_143703ed0_33 *)sub_140651480(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), v1, 33, 0, 1, 5);
        if (v3 == NULL) {
            ((struct class_1464dd8b0 *)((struct class_1464dd8b0 *)this))->vf63(a2); return;
        }
        v4 = v3->f0x70_64;
        v5 = (void *)(((uint64_t)v3 + 31) & 0xfffffffffffffff0);
        if (v4 != 0) {
            ((fn_t)v4)(v5);
        }
        if (v5 != NULL) {
            *(ptr_u *)v5 = v1;
            *(ptr_u *)(((char *)(v5)) + 8) = v1;
        }
        v3->f0x60_64 = (uint64_t)sub_143704090;
        v3->f0x68_64 = (uint64_t)sub_1408d04c0;
        v3->f0x70_64 = (uint64_t)sub_140004380;
    } else {
        sub_1407393d0(((struct s_140739650_0 *)(sub_1450da490(v2))), 1, 1, 1);
        v6 = (struct s_1415a17e0_2 *)sub_141167c60(v1);
        if (v6 != NULL) {
            sub_1415a1570(v1, v6, 0, 1);
        }
    }
    ((struct class_1464dd8b0 *)((struct class_1464dd8b0 *)this))->vf63(a2); return;
}

uint64_t class_1464de410::vf71(struct s_1401af510_1 *a2, void *a3)
{
    return ((struct class_1464a7070 *)((struct class_1464a7070 *)this))->vf71(a2, a3);
}

int8_t class_1464de410::vf77(void *a2)
{
    uint8_t v1;
    void *v2;
    uint128_t v3, v4, v5;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    if ((uint8_t)((struct class_1464dd8b0 *)((struct class_1464dd8b0 *)this))->vf77() == 0) {
        v1 = 0;
    } else {
        sub_144fa06a0(((struct s_1401013c0_1 *)(((char *)((void *)this)) + 48)), &local_28);
        v2 = *(ptr_u *)a2;
        local_48 = *(uint128_t *)(((char *)(v2)) + 112);
        sub_144dc3790(&local_48, &local_38);
        v3 = v_fsub32x4(local_38, local_28);
        v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
        v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
        v1 = 6.25f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7)));
    }
    return v1;
}

uint64_t sub_143704090(struct s_143704090_0 *a1)
{
    struct s_140739650_0 *v1;

    v1 = (struct s_140739650_0 *)sub_1450da490(*(uint32_u *)(a1->f0x8_64 + 156));
    if (v1 != NULL) {
        sub_1407393d0(v1, 1, 1, 1);
        v1 = (struct s_140739650_0 *)sub_141167c60(((struct s_1400016d0_33 *)(a1->f0x0_64)));
        if (v1 != NULL) {
            return sub_1415a1570(((struct s_1400016d0_33 *)(a1->f0x0_64)), ((struct s_14003aff0_32 *)(v1)), 0, 1);
        }
    }
    return (uint64_t)v1;
}

int8_t class_1464de9c0__vf1(uint64_t a1, int32_t a2)
{
    if (a2 > 736288574) {
        if (a2 == 736288575 || a2 == 2082934413) {
            return 1;
        }
    } else if (a2 == -1449922263 || a2 == -313218713) {
        return 1;
    }
    return (a2 == -2013983947) | (a2 == -708069400);
}

void *class_1464de9c0__vf2(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x7c270e8d;
    return a2;
}

int32_t class_1464de9c0::vf23()
{
    if (this->f0x24_32 != 0xc325465f) {
        return ((struct class_1464a6520 *)((struct class_1464a6520 *)this))->vf23();
    }
    if (this->f0xee8_32 == 6) {
        return ((struct class_1464a6520 *)((struct class_1464a6520 *)this))->vf23();
    }
    return 0;
}

int8_t class_1464de9c0::vf28(struct s_1436de8e0_1 *a2, void *a3)
{
    uint32_t v1, v4, v5, v7, v10, v11, v13;
    uint64_t v2, v6, v8, v14;
    struct s_143704160_32 *v3;
    struct s_143704160_33 *v9;
    void *v12;

    if (a2->f0x24_32 != 0x35bf351f || this->f0x24_32 != 0x3491773f || this->f0xee8_32 != 2) {
        return ((struct class_1464a6520 *)((struct class_1464a6520 *)this))->vf28(a2);
    }
    v1 = this->f0x58_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        return ((struct class_1464a6520 *)((struct class_1464a6520 *)this))->vf28(a2);
    }
    v3 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
    if (v3 == NULL) {
        return ((struct class_1464a6520 *)((struct class_1464a6520 *)this))->vf28(a2);
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    if (((v4 >> 17) & 0x3ff) != v1 >> 22) {
        return ((struct class_1464a6520 *)((struct class_1464a6520 *)this))->vf28(a2);
    }
    v5 = v3->f0x30_32;
    if ((v4 & v5) != v5) {
        return ((struct class_1464a6520 *)((struct class_1464a6520 *)this))->vf28(a2);
    }
    v6 = v3->f0x0_64;
    if (v6 == 0) {
        return ((struct class_1464a6520 *)((struct class_1464a6520 *)this))->vf28(a2);
    }
    v7 = a2->f0x58_32;
    v8 = (uint64_t)v7 & 0x1ffff;
    if (v8 == 0x1ffff) {
        return ((struct class_1464a6520 *)((struct class_1464a6520 *)this))->vf28(a2);
    }
    v9 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v7 >> 17) & 0x1f) << 3))));
    if (__builtin_expect(!!(v9 == NULL), 1)) {
        return ((struct class_1464a6520 *)((struct class_1464a6520 *)this))->vf28(a2);
    }
    v10 = *(uint32_u *)(v9->f0x28_64 + (v8 << 2));
    if (((v10 >> 17) & 0x3ff) == v7 >> 22 && (v11 = v9->f0x30_32, (v10 & v11) == v11)) {
        v12 = (void *)v9->f0x0_64;
        if (v12 != NULL) {
            v13 = *(uint32_u *)(((char *)(v12)) + (uint32_t)v8 * v9->f0x8_32 + 156);
            v14 = v6 + (uint32_t)v2 * v3->f0x8_32;
            if (((uint64_t)(sub_144de6230(v13))) == v14) {
                return a2 == a3;
            }
        }
    }
    return ((struct class_1464a6520 *)((struct class_1464a6520 *)this))->vf28(a2);
}

int32_t class_1464de9c0::vf50(void *a2)
{
    int32_t v1;
    uint64_t v2, v5, v12, v14, v19, v22, v33, v46, v47, v48, v52;
    struct s_1437042b0_37 *v3, *v35, *v56;
    uint32_t v4, v7, v8, v13, v16, v17, v21, v24, v25, v30, v32, v36, v37, v41, v42, v51, v54, v55;
    struct s_1437042b0_39 *v6;
    struct s_1437042b0_40 *v9;
    struct s_143705930_0 *v10;
    void *v11, *v18, *v20, *v26, *v27, *v38, *v39;
    struct s_1437042b0_35 *v15;
    struct s_1437042b0_42 *v23;
    struct s_1437042b0_43 *v28;
    struct s_140577ab0_1 *v29;
    struct s_1437042b0_44 *v31;
    struct s_1437042b0_36 *v34;
    struct s_1437042b0_45 *v40;
    struct s_140bf3f80_0 *v43;
    struct s_1437042b0_46 *v44;
    struct s_1437042b0_38 *v45;
    struct s_1437042b0_32 *v49;
    struct s_1437042b0_33 *v50;
    struct s_1437042b0_41 *v53;
    uint32_t local_44;
    uint32_t local_40;
    uint32_t local_3c;
    uint128_t local_38;

    v1 = this->f0x24_32;
    v2 = ((struct class_1464dd8b0 *)((struct class_1464dd8b0 *)this))->vf50(a2);
    if ((uint32_t)v2 != 1) {
        return v2;
    }
    if (v1 < -666369814) {
        if (!(v1 == -1881609944)) {
            if (v1 == -1743748532) {
                v10 = (struct s_143705930_0 *)sub_1437058f0(this);
                if (__builtin_expect(!!((uint8_t)sub_143705930(v10) == 0), 1)) {
                    return 1;
                }
                v11 = (void *)sub_144eda820(*(uint32_u *)(*(uint64_u *)a2 + 156));
                if (v11 == NULL) {
                    return 1;
                }
                v12 = sub_140aa6c70(v11, 17);
            } else {
                if (v1 != -1433132239) {
                    return 1;
                }
                v13 = this->f0xa34_32;
                v14 = (uint64_t)v13 & 0x1ffff;
                if (v14 == 0x1ffff) {
                    return 1;
                }
                v15 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v13 >> 17) & 0x1f) << 3))));
                if (v15 == NULL) {
                    return 1;
                }
                v16 = *(uint32_u *)(v15->f0x28_64 + (v14 << 2));
                if (__builtin_expect(!!((int32_t)v9->f0x14_32 > 15), 0)) {
                    return 1;
                }
                v18 = (void *)v15->f0x0_64;
                if (v18 == NULL) {
                    return 1;
                }
                v19 = (uint32_t)v14 * v15->f0x8_32;
                v20 = (void *)sub_144eda820(*(uint32_u *)(*(uint64_u *)a2 + 156));
                if (v20 == NULL) {
                    return 1;
                }
                if ((uint8_t)sub_140aa6c70(v20, 17) == 0) {
                    return 1;
                }
                v12 = sub_141bd9110(((struct s_1400016d0_33 *)(((char *)(v18)) + v19)));
            }
            if ((uint8_t)v12 != 0) {
                this->f0xbc8_32 = 27;
            }
        } else {
            v3 = (struct s_1437042b0_37 *)this->f0xee0_64;
            if (v3 == NULL) {
            L_b72:
                return 1;
            }
            v4 = this->f0xa34_32;
            v5 = (uint64_t)v4 & 0x1ffff;
            if (v5 == 0x1ffff) {
                return 1;
            }
            v6 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v4 >> 17) & 0x1f) << 3))));
            if (v6 == NULL) {
                return 1;
            }
            v7 = *(uint32_u *)(v6->f0x28_64 + (v5 << 2));
            if (((v7 >> 17) & 0x3ff) != v4 >> 22) {
                return 1;
            }
            v8 = v6->f0x30_32;
            if ((v7 & v8) != v8 || v6->f0x0_64 == 0) {
                return 1;
            }
            v9 = (struct s_1437042b0_40 *)sub_140548400(v3->f0x9c_32);
            if (v9 != NULL) {
                if ((int32_t)v9->f0x14_32 > 15) {
                    this->f0xbc8_32 = 98;
                }
            }
        }
    } else {
        if (v1 > 684530351) {
            if (v1 == 684530352) {
                v21 = this->f0xa34_32;
                v22 = (uint64_t)v21 & 0x1ffff;
                if (v22 == 0x1ffff) {
                    return 1;
                }
                v23 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v21 >> 17) & 0x1f) << 3))));
                if (v23 == NULL) {
                    return 1;
                }
                v24 = *(uint32_u *)(v23->f0x28_64 + (v22 << 2));
                if (((v24 >> 17) & 0x3ff) != v21 >> 22) {
                    return 1;
                }
                v25 = v23->f0x30_32;
                if ((v24 & v25) != v25) {
                    return 1;
                }
                v26 = (void *)v23->f0x0_64;
                if (v26 == NULL) {
                    return 1;
                }
                v27 = ((char *)(v26)) + (uint32_t)v22 * v23->f0x8_32;
                if (*(uint8_t *)(((char *)(v27)) + 48) != 4) {
                    return 1;
                }
                v28 = (struct s_1437042b0_43 *)sub_144eaa5a0(*(uint32_u *)(((char *)(v27)) + 156));
                if (v28 == NULL) {
                    return 1;
                }
                v29 = (struct s_140577ab0_1 *)v28->f0x28_64;
                if (v29 == NULL) {
                    return 1;
                }
                v30 = *(uint32_u *)(*(uint64_u *)a2 + 156);
                v31 = (struct s_1437042b0_44 *)sub_144eda820(v30);
                if (v31 == NULL) {
                    return 1;
                }
                if ((v31->f0x13_8 & 2) == 0) {
                    return 1;
                }
                if ((uint8_t)sub_1405777f0(v30, v29) != 0) {
                    return 1;
                }
                return 706;
            }
            if (__builtin_expect(!!(v1 != 1005518837), 0)) {
                return 1;
            }
            v32 = this->f0xa34_32;
            v33 = (uint64_t)v32 & 0x1ffff;
            if (v33 == 0x1ffff) {
                return 1;
            }
            v34 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v32 >> 17) & 0x1f) << 3))));
            if (v34 == NULL) {
                return 1;
            }
            v35 = (struct s_1437042b0_37 *)this->f0xee0_64;
            v36 = *(uint32_u *)(v34->f0x28_64 + (v33 << 2));
            v37 = v34->f0x30_32;
            v38 = (void *)((((v32 >> 22) ^ ((v36 >> 17) & 0x3ff)) | ((v36 & v37) ^ v37)) == 0 ? v34->f0x8_32 * (uint32_t)v33 + v34->f0x0_64 : 0);
            if (v35 == NULL || v38 == NULL) {
                return 1;
            }
            v39 = ((char *)(v38)) + 156;
            if ((uint8_t)sub_144e72540(*(uint32_u *)v39) == 0) {
                if (sub_1405486c0(v35) != 0) {
                    this->f0xbc8_32 = 98;
                    return 1;
                }
                if ((uint8_t)sub_142fff4f0(((struct s_1400016d0_33 *)(this->f0xee0_64))) != 0) {
                    return 989;
                }
                if (*(uint8_t *)&g_148efe988 != 1) {
                    return 1;
                }
                v40 = ((struct s_140001440_32 *)(*(ptr_u *)&g_14ab56e38));
                if (v40 == NULL || *(uint8_t *)(((char *)(v38)) + 48) != 3) {
                    return 1;
                }
                if ((uint8_t)sub_144e23920(*(uint32_u *)v39) != 0 || (*(uint32_u *)(((char *)(v38)) + 232) & 0x380000) == 0x180000) {
                    return 1;
                }
                if ((uint8_t)sub_1430458c0(((struct s_140001440_32 *)(v38))) != 0) {
                    return 1;
                }
                if ((uint8_t)sub_144ef6160(((struct s_1400016d0_33 *)(v38))) != 0) {
                    return 1;
                }
                if ((uint8_t)sub_140082b10(((struct s_1400016d0_33 *)(v38))) != 0) {
                    return 1;
                }
                sub_1401331f0(&local_44, ((struct s_1400016d0_33 *)(v38)));
                v41 = local_44;
                if (v41 != 0) {
                    if ((uint8_t)sub_1402eb220(v41, 2, 0) != 0) {
                        return 1;
                    }
                }
                sub_140f31190(&local_3c, ((struct s_1400016d0_33 *)(v38)));
                v42 = local_3c;
                if (v42 == 0xb94fc338 || v42 == 0x24d7fb34) {
                    return 1;
                }
                v43 = (struct s_140bf3f80_0 *)sub_144fc0590(v40->f0x9c_32);
                if (v43 == NULL) {
                    return 989;
                }
                v44 = (struct s_1437042b0_46 *)sub_144ef6110(*(uint32_u *)v39);
                if (v44 == NULL) {
                    return 989;
                }
                local_38 = 0;
                sub_1400f1800(v44->f0x128_32, &local_40);
                if ((uint8_t)sub_140bf3f80(v43, local_40, ((struct s_140040120_33 *)(&g_14a9d6070)), ((struct s_140040120_33 *)(&g_14a9d6070)), 0, ((uint64_t)(&local_38))) == 0) {
                    return 1;
                }
                if (*(int8_t *)(((char *)(sub_144ef6100(v44))) + 18) > -1) {
                    return 1;
                }
                return 989;
            }
            v45 = (struct s_1437042b0_38 *)sub_140548400(v35->f0x9c_32);
            if (v45 != NULL) {
                if ((int32_t)v45->f0x14_32 > 15) {
                    this->f0xbc8_32 = 98;
                    return 1;
                }
                v46 = sub_1407b6c90(v35);
                v47 = sub_1440d4260(v45);
                if ((uint8_t)v46 == 0) {
                    if ((uint32_t)v47 >= *(uint32_u *)&g_1499a9eb8) {
                        this->f0xbc8_32 = 98;
                        return 1;
                    }
                } else if ((uint32_t)v47 >= *(uint32_u *)&g_1499a9ebc) {
                    this->f0xbc8_32 = 98;
                    return 1;
                }
            }
            v48 = sub_143706d90(((struct s_1400016d0_33 *)(v38)), ((struct s_1400016d0_33 *)(this->f0xee0_64)), 0);
        } else {
            if (v1 != -666369814) {
                if (v1 != 35373023) {
                    return 1;
                }
                v49 = (struct s_1437042b0_32 *)sub_1437058f0(this);
                if (v49 == NULL) {
                    return 1;
                }
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v49, 0))(v49, 0x4dd307d3)   == 0) {
                    return 1;
                }
                v50 = (struct s_1437042b0_33 *)v49->f0x78_64;
                if (v50 == NULL) {
                    return 1;
                }
                local_44 = 0;
                if ((uint8_t)sub_143afaca0(((struct s_1400016d0_33 *)(*(uint64_u *)a2)), v50->f0x20_32, 0, &local_44) != 0) goto L_b72;
                if (__builtin_expect(!!(local_44 != 54), 0)) {
                    return 706;
                }
                goto L_b72;
            }
            v51 = this->f0xa34_32;
            v52 = (uint64_t)v51 & 0x1ffff;
            if (v52 != 0x1ffff) {
                v53 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v51 >> 17) & 0x1f) << 3))));
                if (v53 != NULL) {
                    v54 = *(uint32_u *)(v53->f0x28_64 + (v52 << 2));
                    if (((v54 >> 17) & 0x3ff) == v51 >> 22) {
                        v55 = v53->f0x30_32;
                        if ((v54 & v55) == v55 && v53->f0x0_64 != 0) goto L_b72;
                    }
                }
            }
            v56 = (struct s_1437042b0_37 *)this->f0xee0_64;
            if (v56 == NULL) goto L_b72;
            if (sub_1405486c0(v56) != 0) goto L_b72;
            v48 = sub_143707230(((struct s_1400016d0_33 *)(this->f0xee0_64)), 1, 0xffffffff);
        }
        if ((uint8_t)v48 == 0) {
            this->f0xbc8_32 = 98;
        }
    }
    return 1;
}

uint64_t class_1464de9c0::vf58(void *a2)
{
    uint32_t v1;
    struct s_143704950_33 *v2;

    ((struct class_1464a6520 *)((struct class_1464a6520 *)this))->vf58(a2);
    v1 = this->f0x24_32;
    if (v1 == 0x28cd1ab0 || v1 == 0x21bbfdf) {
        v2 = (struct s_143704950_33 *)sub_144fa1860(*(uint32_u *)(*(uint64_u *)a2 + 156));
        if (__builtin_expect(!!(v2 != NULL), 1)) {
            v2->f0xe62_8 = v2->f0xe62_8 | 4;
        }
    } else {
        v2 = (struct s_143704950_33 *)(uint64_t)v1;
    }
    return (uint64_t)v2;
}

void class_1464de9c0::vf63(struct s_1400016d0_33 *a2)
{
    struct s_1437049a0_32 *v1;
    struct s_144119f70_0 *v2;
    uint32_t v3;

    if (__builtin_expect(!!((this->f0xbc0_8 & 8) != 0 && this->f0x24_32 == 0x3491773f && this->f0xee8_32 == 1), 0)) {
        v1 = (struct s_1437049a0_32 *)this->f0xee0_64;
        if (v1 != NULL) {
            v2 = (struct s_144119f70_0 *)sub_1400f7490(v1->f0x9c_32);
            if (v2 != NULL) {
                sub_144119f70(v2);
            }
        }
    }
    v3 = this->f0x24_32;
    if ((uint8_t)sub_1400ff800(v3) == 0) {
        if ((uint8_t)sub_140d22990(v3) == 0) {
            ((struct class_1464dd8b0 *)((struct class_1464dd8b0 *)this))->vf63(a2); return;
        }
    }
    sub_141d28d60(((struct class_1465facf0 *)(&g_14ab43450)), 0xb18082d7, 0xc39b8368, 0, 0, 0xc2c80000);
    ((struct class_1464dd8b0 *)((struct class_1464dd8b0 *)this))->vf63(a2); return;
}

int8_t class_1464de9c0::vf77(void *a2)
{
    uint8_t v1;
    void *v2;
    uint128_t v3, v4, v5;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    if ((uint8_t)((struct class_1464dd8b0 *)((struct class_1464dd8b0 *)this))->vf77() == 0) {
        v1 = 0;
    } else {
        sub_144fa06a0(((struct s_1401013c0_1 *)(((char *)((void *)this)) + 48)), &local_28);
        v2 = *(ptr_u *)a2;
        local_48 = *(uint128_t *)(((char *)(v2)) + 112);
        sub_144dc3790(&local_48, &local_38);
        v3 = v_fsub32x4(local_38, local_28);
        v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
        v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
        v1 = 0.64000005f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7)));
    }
    return v1;
}

int32_t class_1464de9c0::vf148()
{
    struct s_143704ae0_32 *v1;
    struct s_143704ae0_33 *v2;
    uint64_t v3;

    if (this->f0x24_32 != 0x3491773f) {
        return ((struct class_1464a6520 *)((struct class_1464a6520 *)this))->vf148();
    }
    v1 = (struct s_143704ae0_32 *)this->f0xee0_64;
    if (v1 != NULL) {
        v2 = (struct s_143704ae0_33 *)sub_144eb3780(v1->f0x9c_32);
        if (v2 != NULL) {
            v3 = sub_140101390((uint8_t)v2->f0x18_32, v2->f0x30_32);
            if ((uint8_t)v3 != 0) {
                return (v3 & 0xffffffffffffff00) | 1;
            }
        }
    }
    return ((struct class_1464a6520 *)((struct class_1464a6520 *)this))->vf148();
}

__regs_t class_1464de9c0::vf167(struct class_1463b0070 *a2, struct class_1463b5c60 *a3)
{
    uint128_t v1;
    void *v2, *v27, *v35, *v36, *v37, *v42, *v60;
    struct s_143704b40_33 *v3;
    uint32_t v4;
    struct s_143704b40_34 *v5, *v32, *v38;
    uint32_t v6, v10, v11, v18, v33, v40;
    uint64_t v7, v12, v14, v15, v16, v19, v21, v29, v31, v34, v39, v44, v46, v52, v53, v54, v55, v56,
        v57, v61, v62, v68, v70, v71, v72, v76, v77, v78, v79, v82;
    struct s_143704b40_36 *v8;
    struct s_143704b40_35 *v9;
    bool v13, v28;
    struct s_145de4a50_0 *v17;
    struct s_143704b40_37 *v20;
    struct s_143704b40_38 *v22;
    struct s_143704b40_39 *v23;
    struct s_143704b40_40 *v24;
    uint16_t v25, v50, v59, v67;
    struct s_1401d89d0_1 *v26;
    uint8_t v30, v81;
    struct s_143704b40_2 *v41;
    struct s_143704b40_56 *v43;
    struct s_143704b40_43 *v45;
    struct s_143704b40_44 *v47, *v80;
    struct s_143704b40_45 *v48;
    struct s_143704b40_46 *v49;
    struct s_143704b40_47 *v51;
    struct s_143704b40_49 *v58;
    struct s_143704b40_50 *v63;
    struct s_143704b40_51 *v64;
    struct s_143704b40_52 *v65;
    struct s_143704b40_53 *v66;
    struct s_143704b40_54 *v69;
    struct s_143704b40_55 *v73;
    struct s_143704b40_41 *v74;
    struct s_145de4a50_0 *v75;
    uint8_t local_468[8];
    uint64_t local_460;
    uint32_t local_458;
    uint8_t local_454[20];
    uint8_t local_43c[4];
    uint8_t local_438[16];
    uint128_t local_428;
    uint128_t local_418;
    uint128_t local_408;
    uint8_t local_3f8[424];
    uint64_t local_220;
    uint8_t local_201[89];
    uint32_t local_180;
    uint8_t local_161[89];
    uint8_t local_e0[31];
    uint8_t local_c1[89];

    ((struct class_1464dd8b0 *)((struct class_1464dd8b0 *)this))->vf167(a2, (uint64_t)(&v1), (uint64_t)(&v2));
    if (__builtin_expect(!!(a3 == NULL), 0)) {
        return __regs(  (uint64_t)v2,   v1);
    }
    v3 = (struct s_143704b40_33 *)((uint64_t (*)(FD_ANYARGS))sub_144fa45d0)(((char *)((void *)this)) + 2432,   &v1);
    v4 = this->f0x24_32;
    if ((uint8_t)sub_1400ff800((uint32_t)v4) != 0) {
        v5 = (struct s_143704b40_34 *)a3->f0x28_64;
        if (v5 != NULL) {
            v6 = this->f0xa34_32;
            v7 = (uint64_t)v6 & 0x1ffff;
            if (!(v7 == 0x1ffff)) {
                v9 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v6 >> 17) & 0x1f) << 3))));
                if (v9 == NULL) {
                    v8 = NULL;
                } else {
                    v10 = v9->f0x30_32;
                    v11 = *(uint32_u *)(v9->f0x28_64 + (v7 << 2));
                    v8 = (struct s_143704b40_36 *)((((v6 >> 22) ^ ((v11 >> 17) & 0x3ff)) | ((v11 & v10) ^ v10)) == 0 ? v9->f0x8_32 * (uint32_t)v7 + v9->f0x0_64 : 0);
                }
            } else {
                v8 = NULL;
            }
            sub_142f79d90(a3, v8);
            v12 = VCALL(a3, 6)(a3,   &v1);
            if (v3 != NULL && (uint32_t)v12 == 3) {
                v13 = v8 == NULL;
                if (v13) {
                    v14 = 256;
                } else {
                    v14 = (uint32_t)(v8->f0x30_8 != 3) << 8;
                }
                a3->f0x10_32 = v14 + (a3->f0x10_32 & 0xfffffe7f) + 128;
                a3->f0x2940_8 = a3->f0x2940_8 | 4;
                if (__builtin_expect(!!(v4 != 684530352), 0)) {
                    if (v4 == 1177797160 && !v13 && v5->f0x30_8 == 3) {
                        if ((uint32_t)sub_1401e85d0(v8) == 1) {
                            v15 = ((int8_t (*)(FD_ANYARGS))sub_1400ff7a0)(this,   &v1);
                            if ((uint8_t)v15 != 0) {
                                v16 = ((uint64_t (*)(FD_ANYARGS))sub_143705950)(v5, v3, v8,   &v1);
                                if (v16 != 0) {
                                    sub_142fff310(((struct s_142fff310_0 *)(a3)), ((void *)(v16)));
                                }
                            }
                        }
                    }
                } else {
                    v17 = (struct s_145de4a50_0 *)sub_1450da490(v5->f0x9c_32);
                    if (__builtin_expect(!!(v17 == NULL), 0)) {
                        ((void (*)(FD_ANYARGS))sub_14052a0c0)(*(uint64_u *)&g_14ab56e30, v5, v5->f0xc0_16, 33, 1, 1, 1, 1, 5,   &v1);
                        v18 = v5->f0x9c_32;
                        v17 = (struct s_145de4a50_0 *)sub_1450da490(v18);
                        if (v17 == NULL) {
                            v19 = v18;
                            goto L_b15;
                        }
                    }
                    local_408 = *(uint128_u *)(((char *)((void *)this)) + 3848);
                    ((void (*)(FD_ANYARGS))sub_145de4a50)(v17, this->f0xf00_32, &local_408,   &v1);
                    v19 = v5->f0x9c_32;
                L_b15:
                    v20 = (struct s_143704b40_37 *)sub_144f3a1d0(v19);
                    if (v20 != NULL) {
                        if (v20->f0x1490_16 != 0) {
                            v21 = 0;
                            do {
                                v22 = ((struct s_1404f5a40_32 *)(*(ptr_u *)(v20->f0x1488_64 + (v21 << 3))));
                                v23 = (struct s_143704b40_39 *)sub_1450976f0(((struct s_1401ee830_0 *)(v22->f0x20_64)), ((struct s_1401ee830_0 *)(v22->f0x70_64)));
                                if (v23 == NULL) goto continue_b28;
                                v24 = (struct s_143704b40_40 *)v23->f0x10_64;
                                v25 = v24->f0x348_32;
                                if (__builtin_expect(!!(((uint8_t)v25 & 0x10) != 0), 0)) {
                                    if (!((v25 >> 10) & 1)) goto continue_b28;
                                } else {
                                    if (!((v25 >> 10) & 1)) goto continue_b28;
                                    if ((v24->f0x34c_32 & 0x20) == 0) goto continue_b28;
                                }
                                v26 = (struct s_1401d89d0_1 *)v22->f0x0_64;
                                if (v26 == NULL) goto continue_b28;
                                v27 = (void *)((void * (*)(FD_ANYARGS))sub_1401d89d0)(((char *)((void *)v22)) + 128, v26,   &v1);
                                if (v27 != NULL && v27 != v8) {
                                    sub_142fff310(((struct s_142fff310_0 *)(a3)), v27);
                                }
                            continue_b28:
                                v21 = v21 + 1;
                            } while (v21 < v20->f0x1490_16);
                        }
                    }
                }
            }
        }
    }
    v28 = v3 == NULL;
    v29 = sub_140d22990((uint32_t)v4);
    v30 = ((uint8_t)v29 ^ 1) | v28;
    if (v30 != 0) {
        v2 = (void *)((v29 & 0xffffffffffffff00) | v30);
    } else {
        v2 = (void *)sub_1450da490(v3->f0x9c_32);
        if (v2 != NULL) {
            sub_140f98130(v2);
        }
    }
    if (__builtin_expect(!!(v4 > -451496105), 0)) {
        if (v4 == -451496104) {
            a3->f0x10_32 = a3->f0x10_32 | 0x180;
            return __regs(  (uint64_t)v2,   v1);
        }
        if (v4 != 35373023) {
            return __regs(  (uint64_t)v2,   v1);
        }
    } else if (v4 != -1743748532) {
        if (v4 != -1433132239 || v28) {
            return __regs(  (uint64_t)v2,   v1);
        }
        v2 = (void *)sub_1450da490(v3->f0x9c_32);
        if (v2 == NULL) {
            return __regs(  (uint64_t)v2,   v1);
        }
        return __tailcall(sub_140f98130(v2));
    }
    v2 = (void *)((uint64_t (*)(FD_ANYARGS))sub_1437058f0)(this,   &v1);
    if (v2 == NULL) {
        return __regs(  (uint64_t)v2,   v1);
    }
    if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(v2, 0))(v2, 0x4dd307d3)   == 0), 0)) {
        if (!v28) {
            v31 = ((uint64_t)(sub_1450da490(v3->f0x9c_32)));
            if (v31 == 0) {
                sub_14052a0c0(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), v3, v3->f0xc0_16, 33, 1, 1, 1, 1, 5);
                v31 = ((uint64_t)(sub_1450da490(v3->f0x9c_32)));
                if (v31 == 0) goto L_b134;
            }
            v32 = (struct s_143704b40_34 *)a3->f0x28_64;
            if (v32->f0x30_8 == 3) {
                *(uint32_u *)&local_3f8[40] = 0;
                *(v256_u *)&local_3f8[8] = v256(0, 0, 0, 0);
                *(ptr_u *)local_3f8 = (void *)&g_1465a3d00;
                *(v256_u *)&local_3f8[48] = v256(0, 0, 0, 0);
                *(v256_u *)&local_3f8[80] = v256(0, 0, 0, 0);
                *(uint32_u *)&local_3f8[112] = 0;
                *(uint32_u *)&local_3f8[136] = 0;
                *(uint128_u *)&local_3f8[120] = 0;
                *(uint128_u *)&local_3f8[144] = 0;
                *(uint32_u *)&local_3f8[160] = 0;
                *(uint128_u *)&local_3f8[168] = 0;
                *(uint32_u *)&local_3f8[184] = 0;
                *(uint128_u *)&local_3f8[192] = 0;
                *(uint32_u *)&local_3f8[208] = 0;
                *(uint32_u *)&local_3f8[256] = 0;
                *(uint128_u *)&local_3f8[240] = 0;
                *(uint32_u *)&local_3f8[280] = 0;
                *(uint128_u *)&local_3f8[264] = 0;
                *(uint128_u *)&local_3f8[288] = 0;
                *(uint128_u *)&local_3f8[216] = 0;
                *(uint32_u *)&local_3f8[232] = 0;
                *(uint32_u *)&local_3f8[304] = 0xffffffff;
                *(uint128_u *)&local_3f8[312] = 0;
                *(uint32_u *)&local_3f8[328] = 0xffffffff;
                *(uint128_u *)&local_3f8[336] = 0;
                *(uint32_u *)&local_3f8[352] = 0xffffffff;
                *(uint128_u *)&local_3f8[360] = 0;
                *(uint32_u *)&local_3f8[376] = 0;
                *(uint128_u *)&local_3f8[384] = 0;
                *(uint32_u *)&local_3f8[400] = 0;
                *(uint64_u *)&local_3f8[404] = 0x3f800000;
                *(uint8_t *)&local_3f8[412] = 0;
                sub_140f984c0(((struct s_140f984c0_0 *)(local_3f8)));
                VCALL(v2, 5)(v2, &local_220);
                VCALL(v2, 6)(v2, &local_180);
                v33 = local_180;
                v34 = sub_144ead9f0(*(uint32_u *)(v32->f0x20_64 + 612));
                if ((uint8_t)sub_141a67880((uint8_t)v34, v33) == 0) {
                    *(uint64_u *)&local_3f8[88] = local_220;
                } else {
                    *(uint32_u *)&local_3f8[136] = v33;
                }
                sub_141aeec30(((void *)(v31)), ((struct s_141aeec50_1 *)(local_3f8)), 0);
                v35 = (void *)(v31 + 1320);
                if (*(uint8_t *)v35 != 1) {
                    *(uint8_t *)v35 = 1;
                }
                v36 = (void *)(v31 + 1344);
                if (*(int8_t *)v36 <= 0) {
                    *(uint8_t *)v36 = 1;
                }
            }
        }
    } else {
        v37 = *(ptr_u *)(((char *)(v2)) + 56);
        a3->f0x2898_32 = *(uint32_u *)(v37 != NULL ? (uint64_t)v37 + 8 : (uint64_t)&g_14671a1d0);
        v38 = (struct s_143704b40_34 *)a3->f0x28_64;
        v39 = VCALL(a3, 6)(a3);
        v40 = this->f0xf00_32;
        *(uint64_u *)local_468 = 0;
        v41 = (uint32_t)v39 == 2 ? a3 : NULL;
        *(ptr_u *)&local_454[4] = v41;
        local_460 = (uint64_t)v38;
        *(uint64_u *)&local_454[12] = sub_143705a20(v38, v3, v40, ((struct class_146396a60 *)(v2)), ((uint64_t)(local_454)), ((uint64_t)(v41)), 0);
        v42 = (void *)sub_140d0c870();
        if (v42 != NULL) {
            *(uint32_u *)local_438 = 0;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v43 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                *(uint32_u *)&local_438[4] = 0xffffffff;
                if (__builtin_expect(!!(v43->f0x8_8 == 0), 0)) {
                    sub_1455db994();
                }
            } else {
                *(uint32_u *)&local_438[4] = 0xffffffff;
            }
            *(uint64_u *)&local_438[8] = 0xffffffff;
            sub_144f97310(((struct s_1400fb0d0_1 *)(local_3f8)), ((uint64_t)(v42)), ((struct s_141322e40_0 *)(local_438)), 0);
            sub_1400fb340(((struct s_1400fb340_0 *)(local_3f8)), ((struct s_1400fb230_1 *)(&local_220)));
            v44 = *(uint64_u *)&local_3f8[112];
            if (v44 != 0) {
                ((fn_t)v44)((uint64_t)&local_3f8[31] & 0xfffffffffffffff0);
            }
            sub_1400fb180(((struct s_1400fb180_0 *)(&local_220)), ((struct s_1400fb0d0_1 *)(&local_180)));
            sub_1400fb0d0(((struct s_1400fb0d0_0 *)(&local_220)), ((struct s_1400fb0d0_1 *)(local_e0)));
            *(uint64_u *)local_468 = 0;
            for (;;) {
                if ((uint8_t)sub_144f97150(((struct s_144f971b0_0 *)(&local_180)), ((struct s_144f971b0_0 *)(local_e0))) == 0) break;
                v45 = (struct s_143704b40_43 *)sub_144f97140(((struct s_1400fb0d0_1 *)(&local_180)));
                if (v45 == v2 || (v45->f0x65_8 & 2) == 0) goto continue_b74;
                if ((uint8_t)sub_1437064a0(((struct s_1400bf940_16 *)(v45)), v3) == 0) goto continue_b74;
                v46 = VCALL(v42, 1)(v42);
                sub_143705a20(((struct s_1400016d0_33 *)(local_460)), v3, (uint32_t)v46, ((struct class_146396a60 *)(v45)), ((uint64_t)(local_43c)), *(uint64_u *)&local_454[4], 1);
                v47 = ((struct s_1400b2bd0_32 *)(*(ptr_u *)(((char *)(v2)) + 120)));
                if (v47 == NULL) goto continue_b74;
                v48 = (struct s_143704b40_45 *)v47->f0x28_64;
                if (v48 == NULL) goto continue_b74;
                v49 = (struct s_143704b40_46 *)v48->f0x10_64;
                v50 = v49->f0x348_32;
                if (((uint8_t)v50 & 0x10) != 0) {
                    if (!((v50 >> 10) & 1)) goto continue_b74;
                } else {
                    if (!((v50 >> 10) & 1)) goto continue_b74;
                    if ((v49->f0x34c_32 & 0x20) == 0) goto continue_b74;
                }
                v51 = (struct s_143704b40_47 *)local_460;
                if (v51->f0x30_8 != 3) goto continue_b74;
                sub_1450e1570(((struct s_1410105f0_0 *)(local_3f8)), v47, v51);
                v52 = sub_141092ec0(((struct s_1403504e0_0 *)(local_3f8)));
                *(uint32_u *)&local_3f8[412] = 0;
                v53 = *(uint64_u *)&local_3f8[416];
                if (v53 != 0) {
                    sub_144d9c130(v53);
                }
                *(uint32_u *)&local_3f8[408] = 0;
                *(uint64_u *)&local_3f8[416] = 0;
                *(uint32_u *)&local_3f8[380] = 0;
                v54 = *(uint64_u *)&local_3f8[384];
                if (v54 != 0) {
                    sub_144d9c130(v54);
                }
                if (v52 != 0) {
                    sub_140544050(((void *)(v52)), ((struct s_140070be0_0 *)(local_3f8)), 2, ((struct s_1400016d0_33 *)(local_460)), 0, ((uint64_t)(&g_148efe990)));
                    *(uint64_u *)local_468 = *(uint32_u *)local_3f8;
                }
            continue_b74:
                sub_144f97160(((struct s_1400fb0d0_1 *)(&local_180)));
            }
            v55 = *(uint64_u *)&local_c1[81];
            if (v55 != 0) {
                ((fn_t)v55)((uint64_t)local_c1 & 0xfffffffffffffff0);
            }
            v56 = *(uint64_u *)&local_161[81];
            if (v56 != 0) {
                ((fn_t)v56)((uint64_t)local_161 & 0xfffffffffffffff0);
            }
            v57 = *(uint64_u *)&local_201[81];
            if (v57 != 0) {
                ((fn_t)v57)((uint64_t)local_201 & 0xfffffffffffffff0);
            }
        }
        v58 = (struct s_143704b40_49 *)sub_1416a45b0(v3, &local_180);
        if (v58 != NULL) {
            v59 = v58->f0x10_16;
            if (v59 != 0) {
                v60 = (void *)v58->f0x8_64;
                v61 = (uint32_t)v59 << 3;
                local_458 = local_180;
                v62 = 0;
                do {
                    v63 = ((struct class_146396a60 *)(*(ptr_u *)(((char *)(v60)) + v62)));
                    if (v63 == NULL || v63->f0x40_32 != 0x1d2757a5) goto continue_b96;
                    if (((uint8_t (*)(FD_ANYARGS))VCALL(v63, 0))(v63, 0x4dd307d3)   == 0 || v63 == v2 || (v63->f0x65_8 & 2) == 0) goto continue_b96;
                    sub_143705a20(((struct s_1400016d0_33 *)(local_460)), v3, local_458, v63, ((uint64_t)(&local_220)), *(uint64_u *)&local_454[4], 1);
                    if (*(uint32_u *)local_468 != 0) goto continue_b96;
                    v64 = (struct s_143704b40_51 *)v63->f0x78_64;
                    *(uint64_u *)local_468 = 0;
                    if (v64 == NULL) goto continue_b96;
                    v65 = (struct s_143704b40_52 *)v64->f0x28_64;
                    if (v65 == NULL) goto continue_b96;
                    v66 = (struct s_143704b40_53 *)v65->f0x10_64;
                    v67 = v66->f0x348_32;
                    if (((uint8_t)v67 & 0x10) != 0) {
                        if (!((v67 >> 10) & 1)) goto continue_b96;
                    } else {
                        if (!((v67 >> 10) & 1)) goto continue_b96;
                        if ((v66->f0x34c_32 & 0x20) == 0) goto continue_b96;
                    }
                    v68 = *(uint64_u *)(((char *)(v2)) + 120);
                    if (v68 == 0) goto continue_b96;
                    v69 = (struct s_143704b40_54 *)local_460;
                    if (v69->f0x30_8 != 3) goto continue_b96;
                    sub_1450e1570(((struct s_1410105f0_0 *)(local_3f8)), ((void *)(v68)), v69);
                    v70 = sub_141092ec0(((struct s_1403504e0_0 *)(local_3f8)));
                    *(uint32_u *)&local_3f8[412] = 0;
                    v71 = *(uint64_u *)&local_3f8[416];
                    if (v71 != 0) {
                        sub_144d9c130(v71);
                    }
                    *(uint32_u *)&local_3f8[408] = 0;
                    *(uint64_u *)&local_3f8[416] = 0;
                    *(uint32_u *)&local_3f8[380] = 0;
                    v72 = *(uint64_u *)&local_3f8[384];
                    if (v72 != 0) {
                        sub_144d9c130(v72);
                    }
                    if (v70 != 0) {
                        sub_140544050(((void *)(v70)), ((struct s_140070be0_0 *)(local_3f8)), 2, ((struct s_1400016d0_33 *)(local_460)), 0, ((uint64_t)(&g_148efe990)));
                        *(uint64_u *)local_468 = *(uint32_u *)local_3f8;
                    }
                continue_b96:
                    v62 = v62 + 8;
                } while (v61 != v62);
            }
        }
        v73 = (struct s_143704b40_55 *)local_460;
        v74 = ((struct class_146396a60 *)(*(ptr_u *)&local_454[12]));
        if (v73 != NULL) {
            v75 = (struct s_145de4a50_0 *)sub_1450da490(v73->f0x9c_32);
            if (__builtin_expect(!!(v75 == NULL), 0)) {
                sub_14052a0c0(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), v73, v73->f0xc0_16, 33, 1, 1, 1, 1, 5);
                v75 = (struct s_145de4a50_0 *)sub_1450da490(v73->f0x9c_32);
                if (v75 == NULL) goto L_b119;
            }
            if (__builtin_expect(!!(v74 != NULL), 0)) {
                v76 = *(uint32_u *)local_454;
                local_418 = *(uint128_u *)(((char *)((void *)v74)) + 32);
                v77 = (uint64_t)&local_418;
                sub_145de4a50(v75, v76, ((void *)(v77)));
            } else {
                local_428 = *(uint128_u *)(((char *)((void *)this)) + 3848);
                v78 = this->f0xf00_32;
                v79 = (uint64_t)&local_428;
                sub_145de4a50(v75, v78, ((void *)(v79)));
            }
        }
    L_b119:
        if (((uint32_t (*)(FD_ANYARGS))VCALL(a3, 6))(a3)   == 2) {
            v80 = ((struct s_1400b2bd0_32 *)(*(ptr_u *)((v74 != NULL ? (uint64_t)v74 : (uint64_t)v2) + 120)));
            a3->f0x29e8_64 = (uint64_t)v80;
            v81 = v73->f0x30_8;
            sub_144f3ef00(((struct s_142e7a2e0_3 *)(&local_220)), v73);
            sub_1400b2e00(((struct s_1437e7dc0_0 *)(&local_220)), ((uint64_t)(local_3f8)), 0xc9843c43, 1, 0);
            if ((uint8_t)sub_140c70250(((struct s_141e2aca0_0 *)(local_3f8))) == 0) {
                a3->f0x2940_8 = a3->f0x2940_8 | 0x40;
            } else if (v81 == 3) {
                if ((uint8_t)sub_140577710(v73, 0, v80) == 0) {
                    a3->f0x2940_8 = a3->f0x2940_8 | 0x40;
                }
            }
            if (*(uint32_u *)local_468 != 0) {
                a3->f0x29e0_32 = *(uint64_u *)local_468;
            }
        }
        if (v74 != NULL) {
            v82 = VCALL(a3, 6)(a3,   &v1);
            if ((uint32_t)v82 != 2) {
                return __regs(  v82,   v1);
            }
            v1 = *(uint128_u *)(((char *)((void *)v74)) + 32);
            *(uint128_u *)(((char *)((void *)a3)) + 0x29c0) = v1;
            return __regs(  v82,   v1);
        }
    }
L_b134:
    v82 = VCALL(a3, 6)(a3,   &v1);
    if ((uint32_t)v82 != 2) {
        v2 = (void *)v82;
    } else {
        v1 = *(uint128_u *)(((char *)(v2)) + 32);
        *(uint128_u *)(((char *)((void *)a3)) + 0x29c0) = v1;
        v2 = (void *)v82;
    }
    return __regs(  (uint64_t)v2,   v1);
}

void *class_1464de9c0::vf176(void *a2)
{
    int32_t v1;
    uint32_t v2, v5, v6;
    uint64_t v3;
    struct s_143705790_34 *v4;
    void *v7, *v11;
    struct s_140d302c0_0 *v8;
    struct s_143705790_33 *v9;
    struct s_143705790_32 *v10;

    v1 = this->f0x24_32;
    if (__builtin_expect(!!(v1 > 881948478), 0)) {
        if (__builtin_expect(!!(v1 == 1177797160), 1)) {
            v2 = this->f0xa34_32;
            v3 = (uint64_t)v2 & 0x1ffff;
            if (v3 == 0x1ffff) {
                *(uint32_u *)a2 = 0;
                return a2;
            }
            v4 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3))));
            if (v4 == NULL) {
                *(uint32_u *)a2 = 0;
                return a2;
            }
            v5 = *(uint32_u *)(v4->f0x28_64 + (v3 << 2));
            if (((v5 >> 17) & 0x3ff) != v2 >> 22) {
                *(uint32_u *)a2 = 0;
                return a2;
            }
            v6 = v4->f0x30_32;
            if ((v5 & v6) != v6) {
                *(uint32_u *)a2 = 0;
                return a2;
            }
            v7 = (void *)v4->f0x0_64;
            if (v7 == NULL) {
                *(uint32_u *)a2 = 0;
                return a2;
            }
            if ((uint8_t)sub_141bd9110(((struct s_1400016d0_33 *)(((char *)(v7)) + (uint32_t)v3 * v4->f0x8_32))) != 0) {
                v8 = (struct s_140d302c0_0 *)sub_140d0c870();
                if (v8 != NULL) {
                    if (sub_140d302c0(v8, 0xadd53a2d, &g_14abb6900, 0xa1212100) != 0) {
                        *(uint32_u *)a2 = 0x9ee0c21a;
                        return a2;
                    }
                }
            }
        } else if (v1 == 881948479) {
            v9 = (struct s_143705790_33 *)this->f0xee0_64;
            if (v9 != NULL) {
                sub_142fff4a0(a2, v9->f0x9c_32, this->f0xeec_32);
                return a2;
            }
        }
    } else {
        if (v1 != -1743748532 && v1 != 35373023) {
            *(uint32_u *)a2 = 0;
            return a2;
        }
        v10 = (struct s_143705790_32 *)sub_1437058f0(this);
        if (v10 != NULL) {
            if (__builtin_expect(!!((uint8_t)sub_143705930(v10) == 0), 0)) {
                v11 = (void *)v10->f0x38_64;
                *(uint32_u *)a2 = *(uint32_u *)(v11 != NULL ? (uint64_t)v11 + 8 : (uint64_t)&g_14671a1d0);
                return a2;
            }
            *(uint32_u *)a2 = 0x9ee0c21a;
            return a2;
        }
    }
    *(uint32_u *)a2 = 0;
    return a2;
}

uint64_t sub_1437058f0(struct class_1464de9c0 *a1)
{
    struct s_1437058f0_32 *v1;

    v1 = (struct s_1437058f0_32 *)sub_140b44d50(((struct class_146395130 *)(*(uint64_u *)&g_14a922bd8)), a1->f0xf00_32);
    if (v1 == NULL) {
        return 0;
    }
    return sub_145416470(((struct s_1404dd080_0 *)(v1->f0x10_64)), ((struct s_1401eb240_34 *)(((char *)((void *)a1)) + 3848)));
}

int8_t sub_143705930(struct s_143705930_0 *a1)
{
    struct s_143705930_32 *v1;

    if (a1 != NULL) {
        v1 = (struct s_143705930_32 *)a1->f0x38_64;
        if (v1 != NULL) {
            if (v1->f0xc_32 == 0x5e6761a0) {
                return 1;
            }
        }
    }
    return 0;
}

uint64_t sub_143705950(struct s_14522cfc0_0 *a1, struct s_1416a4210_0 *a2, void *a3)
{
    uint32_t v1;
    uint64_t v2, v4;
    struct s_143706cb0_0 *v3;
    uint8_t local_88[32];
    uint8_t local_68[48];

    if (((a3 == NULL) | ((a2 == NULL) | (a1 == NULL))) != 0) {
        return 0;
    }
    v1 = (uint32_t)sub_14522cfa0(a1, local_68, 6);
    if (v1 == 0) {
        return 0;
    }
    v2 = 0;
    do {
        v3 = ((struct s_1400016d0_33 *)(*(ptr_u *)(local_88 + (v2 << 3) + 32)));
        if (((v3 == a3) | (v3 == NULL)) != 0) goto continue_b8;
        if ((uint32_t)sub_1401e85d0(v3) != 1) goto continue_b8;
        if ((uint8_t)sub_143706cb0(v3, a2) == 0) goto continue_b8;
        if ((uint8_t)sub_143706d90(v3, a2, a1) != 0) {
            v4 = sub_143706f50(a2);
            if ((int32_t)((uint32_t)v4 - (uint32_t)sub_1416a4210(a2, 0)) > 1) {
                return (uint64_t)v3;
            }
        }
    continue_b8:
        v2 = v2 + 1;
    } while (v1 != v2);
    return 0;
}

uint64_t sub_143705a20(struct s_143705a20_0 *a1, struct s_143705a20_1 *a2, uint32_t a3, struct s_143705a20_3 *a4, uint64_t a5, uint64_t a6, uint8_t a7)
{
    void *v1, *v5, *v7, *v9, *v12, *v33, *v55, *v58, *v74, *v87;
    struct s_143705a20_33 *v2;
    uint64_t v3, v6, v22, v24, v25, v26, v27, v29, v30, v31, v32, v39, v47, v49, v50, v51, v52, v53, v54,
        v68, v69, v70, v71, v72, v75, v76, v80, v81, v82, v83, v84, v98;
    struct s_143705a20_36 *v4;
    struct s_143705a20_45 *v8;
    struct s_141794d60_2 *v10;
    uint32_t v11, v13, v14, v17, v18, v21, v34, v35, v38, v40, v43, v44, v46, v56, v57, v59, v60, v63,
        v64, v67, v73, v79, v85, v86, v88, v89, v92, v93, v96;
    uint8_t v15, v19, v23, v36, v41, v61, v65, v77, v90, v94, v97;
    struct s_143705a20_47 *v16;
    struct s_143705a20_48 *v20;
    struct s_14114a4c0_0 *v28;
    struct s_143705a20_42 *v37;
    struct s_143705a20_43 *v42;
    struct s_143705a20_44 *v45;
    struct s_142ee00f0_0 *v48;
    struct s_143705a20_39 *v62;
    struct s_143705a20_40 *v66;
    struct s_143705a20_41 *v78;
    struct s_143705a20_34 *v91;
    struct s_143705a20_35 *v95;
    uint8_t local_64c[20];
    uint32_t local_634;
    uint32_t local_630;
    uint32_t local_62c;
    uint8_t local_628[72];
    uint32_t local_5e0;
    uint8_t local_5d1[249];
    uint128_t local_4d8;
    uint8_t local_4c8[15];
    uint8_t local_4b9[89];
    uint8_t local_460[15];
    uint8_t local_451[249];
    uint8_t local_358[15];
    uint8_t local_349[249];
    uint8_t local_250[15];
    uint8_t local_241[249];
    uint8_t local_148[15];
    uint8_t local_139[249];

    v1 = (void *)a5;
    *(uint32_u *)v1 = 0xffffffff;
    if (a4 == NULL) {
        return 0;
    }
    v2 = (struct s_143705a20_33 *)sub_140b44d50(((struct class_146395130 *)(*(uint64_u *)&g_14a922bd8)), a3);
    if (v2 == NULL) {
        return 0;
    }
    v3 = a7;
    if ((uint8_t)sub_144fd5f20(a3) == 0) {
        v4 = (struct s_143705a20_36 *)sub_142ede700();
        if (__builtin_expect(!!(v4 == NULL), 0)) {
            return 0;
        }
        v5 = (void *)v4->f0x0_64;
        *(ptr_u *)&local_64c[12] = v2;
        v6 = VTCALL(v5, 1)(v4);
        if ((uint8_t)sub_1404e2e40(a4, (uint32_t)v6) != 0) {
            v7 = ((char *)((void *)v4)) + 400;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v8 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                *(uint32_u *)local_64c = 2;
                if (v8->f0x8_8 == 0) {
                    sub_1455db994();
                }
            } else {
                *(uint32_u *)local_64c = 2;
            }
            local_634 = 0xffffffff;
            v9 = (void *)a4->f0x38_64;
            local_5e0 = *(uint32_u *)(v9 == NULL ? (uint64_t)&g_14671a1d0 : (uint64_t)v9 + 8);
            v10 = (struct s_141794d60_2 *)sub_141aeeb20(((struct class_146396d00 *)(v7)), &local_5e0, &local_634, local_64c);
            *(ptr_u *)&local_64c[4] = v10;
            if (v10 != NULL) {
                sub_141794cb0(((struct class_146396d00 *)(v7)), local_628, v10, (v3 << 33) + 1, 0x7f13eb4a);
                v11 = *(uint32_u *)local_628;
                if (v11 != *(uint32_u *)&g_14ab3cd80) {
                    v12 = *(ptr_u *)(*(uint64_u *)&local_64c[4] + 56);
                    v13 = *(uint32_u *)(v12 == NULL ? (uint64_t)&g_14671a1d0 : (uint64_t)v12 + 8);
                    if (a2 == NULL) {
                        v14 = 0x1ffff;
                    } else {
                        v15 = a2->f0x30_8;
                        v16 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v15 << 3))));
                        v17 = (uint32_t)(((uint64_t)a2 - v16->f0x0_64) / v16->f0x8_32) & 0x1ffff;
                        v14 = (((uint32_t)v15 & 0x1f) << 17) | v17 | ((*(uint32_u *)(v16->f0x28_64 + ((uint64_t)v17 << 2)) << 5) & 0xffc00000);
                    }
                    if (a1 == NULL) {
                        v18 = 0x1ffff;
                    } else {
                        v19 = a1->f0x30_8;
                        v20 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v19 << 3))));
                        v21 = (uint32_t)(((uint64_t)a1 - v20->f0x0_64) / v20->f0x8_32) & 0x1ffff;
                        v18 = (((uint32_t)v19 & 0x1f) << 17) | v21 | ((*(uint32_u *)(v20->f0x28_64 + ((uint64_t)v21 << 2)) << 5) & 0xffc00000);
                    }
                    v22 = (uint64_t)local_5d1 & 0xfffffffffffffff0;
                    if (v22 != 0) {
                        v23 = a7;
                        *(uint32_u *)v22 = v18;
                        *(uint32_u *)(v22 + 4) = v14;
                        *(uint32_u *)(v22 + 8) = v13;
                        *(uint8_t *)(v22 + 12) = v23;
                    }
                    v24 = (uint64_t)local_451 & 0xfffffffffffffff0;
                    *(ptr_u *)&local_5d1[233] = (void *)sub_1408d04c0;
                    *(ptr_u *)&local_5d1[225] = (void *)sub_1437064f0;
                    *(ptr_u *)&local_5d1[241] = (void *)sub_140004380;
                    if (v24 == 0) {
                        v25 = (uint64_t)sub_1437064f0;
                        v26 = (uint64_t)sub_140004380;
                    } else {
                        *(uint128_t *)v24 = *(uint128_t *)v22;
                        v25 = *(uint64_u *)&local_5d1[225];
                        v26 = *(uint64_u *)&local_5d1[241];
                    }
                    *(uint64_u *)&local_451[225] = v25;
                    *(ptr_u *)&local_451[233] = (void *)sub_1408d04c0;
                    *(uint64_u *)&local_451[241] = v26;
                    sub_1413b3e70(((struct s_1404dd080_0 *)(v4->f0x10_64)), v11, ((struct s_1413b3e70_2 *)(local_460)));
                    v27 = *(uint64_u *)&local_5d1[241];
                    if (v27 != 0) {
                        ((fn_t)v27)(v22);
                    }
                }
            }
            v28 = ((struct class_146393b60 *)(*(ptr_u *)&local_64c[12]));
            local_4d8 = *(uint128_u *)(((char *)((void *)a4)) + 32);
            sub_14114a4c0(v28, &local_5e0, ((struct s_1401eb240_34 *)(&local_4d8)), 1, 0xdfadcfb3);
            v29 = VCALL(v4, 1)(v4);
            v30 = *(uint64_u *)&local_64c[4];
            *(uint32_u *)v1 = v29;
            return v30;
        }
        v31 = *(uint64_u *)&g_14a922bd8;
        v32 = sub_140103590(v4);
        sub_142edf3b0(((struct class_146395130 *)(v31)), ((uint64_t)(local_628)), ((struct s_140764260_32 *)(*(uint64_u *)&local_64c[12])), v4, ((uint64_t)(((char *)((void *)a4)) + 32)), a4->f0x18_64, v32, 0x1d2757a5);
        if ((uint8_t)sub_142ee0310(*(uint32_u *)&local_628[8], *(uint32_u *)&local_628[12]) == 0) {
            return 0;
        }
        v33 = (void *)a4->f0x38_64;
        v34 = *(uint32_u *)(v33 != NULL ? (uint64_t)v33 + 8 : (uint64_t)&g_14671a1d0);
        if (a1 == NULL) {
            v35 = 0x1ffff;
        } else {
            v36 = a1->f0x30_8;
            v37 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v36 << 3))));
            v38 = (uint32_t)(((uint64_t)a1 - v37->f0x0_64) / v37->f0x8_32) & 0x1ffff;
            v35 = (((uint32_t)v36 & 0x1f) << 17) | v38 | ((*(uint32_u *)(v37->f0x28_64 + ((uint64_t)v38 << 2)) << 5) & 0xffc00000);
        }
        v39 = a6;
        if (a2 == NULL) {
            v40 = 0x1ffff;
        } else {
            v41 = a2->f0x30_8;
            v42 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v41 << 3))));
            v43 = (uint32_t)(((uint64_t)a2 - v42->f0x0_64) / v42->f0x8_32) & 0x1ffff;
            v40 = (((uint32_t)v41 & 0x1f) << 17) | v43 | ((*(uint32_u *)(v42->f0x28_64 + ((uint64_t)v43 << 2)) << 5) & 0xffc00000);
        }
        if (v39 == 0) {
            v44 = 0x1ffff;
        } else {
            v45 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_1499a9fe0));
            v46 = (uint32_t)((v39 - v45->f0x0_64) / v45->f0x8_32) & 0x1ffff;
            v44 = (*(uint32_u *)(v45->f0x28_64 + ((uint64_t)v46 << 2)) & 0xfffe0000) | v46;
        }
        v47 = (uint64_t)local_5d1 & 0xfffffffffffffff0;
        if (v47 != 0) {
            *(uint32_u *)v47 = v35;
            *(uint32_u *)(v47 + 4) = v40;
            *(ptr_u *)(v47 + 8) = v4;
            *(uint32_u *)(v47 + 16) = v34;
            *(uint32_u *)(v47 + 20) = v44;
            *(uint64_u *)(v47 + 24) = (v3 << 33) | v3;
        }
        v48 = ((struct s_142ee00f0_0 *)(*(ptr_u *)&g_14a922bd8));
        v49 = (uint64_t)local_4b9 & 0xfffffffffffffff0;
        *(ptr_u *)&local_5d1[65] = (void *)sub_1437068b0;
        *(ptr_u *)&local_5d1[73] = (void *)sub_143706c80;
        *(ptr_u *)&local_5d1[81] = (void *)sub_140004380;
        if (v49 == 0) {
            v50 = (uint64_t)sub_1437068b0;
            v51 = (uint64_t)sub_140004380;
        } else {
            *(uint32_u *)(v49 + 16) = *(uint32_u *)(v47 + 16);
            *(uint128_t *)v49 = *(uint128_t *)v47;
            *(uint32_u *)(v49 + 20) = *(uint32_u *)(v47 + 20);
            *(uint64_u *)(v49 + 24) = *(uint64_u *)(v47 + 24);
            v50 = *(uint64_u *)&local_5d1[65];
            v51 = *(uint64_u *)&local_5d1[81];
        }
        *(uint64_u *)&local_4b9[65] = v50;
        *(ptr_u *)&local_4b9[73] = (void *)sub_143706c80;
        *(uint64_u *)&local_4b9[81] = v51;
        sub_142ee00f0(((struct class_146395130 *)(v48)), ((struct s_14007c4d0_32 *)(local_628)), ((struct s_14006be10_32 *)(local_4c8)), 0, 0);
        v52 = *(uint64_u *)&local_5d1[81];
        if (v52 == 0) {
            return 0;
        }
    } else {
        if ((uint8_t)sub_1404e2ee0(a4->f0x40_32) == 0) {
            v53 = a4->f0x18_64;
            v54 = sub_140103590(v2);
            v55 = (void *)a4->f0x38_64;
            v56 = *(uint32_u *)(v55 == NULL ? (uint64_t)&g_14671a1d0 : (uint64_t)v55 + 8);
            *(uint64_u *)&local_628[8] = 0;
            *(uint32_u *)&local_628[16] = 0xdfadcfb3;
            *(uint8_t *)&local_628[20] = 0;
            *(ptr_u *)local_628 = (void *)&g_1466246a0;
            *(uint128_u *)&local_628[24] = *(uint128_u *)(((char *)((void *)a4)) + 32);
            *(uint128_u *)&local_628[40] = *(uint128_u *)v54;
            *(uint64_u *)&local_628[56] = v53;
            *(uint32_u *)&local_628[64] = v56;
            *(uint32_u *)&local_628[68] = 0x1d2757a5;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            sub_142ed6280(v2, &local_62c, ((struct s_14114a5a0_2 *)(local_628)), 2);
            v57 = local_62c;
            if (v57 != *(uint32_u *)&g_14ab3cd80) {
                v58 = (void *)a4->f0x38_64;
                v59 = *(uint32_u *)(v58 == NULL ? (uint64_t)&g_14671a1d0 : (uint64_t)v58 + 8);
                if (a2 == NULL) {
                    v60 = 0x1ffff;
                } else {
                    v61 = a2->f0x30_8;
                    v62 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v61 << 3))));
                    v63 = (uint32_t)(((uint64_t)a2 - v62->f0x0_64) / v62->f0x8_32) & 0x1ffff;
                    v60 = (((uint32_t)v61 & 0x1f) << 17) | v63 | ((*(uint32_u *)(v62->f0x28_64 + ((uint64_t)v63 << 2)) << 5) & 0xffc00000);
                }
                if (a1 == NULL) {
                    v64 = 0x1ffff;
                } else {
                    v65 = a1->f0x30_8;
                    v66 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v65 << 3))));
                    v67 = (uint32_t)(((uint64_t)a1 - v66->f0x0_64) / v66->f0x8_32) & 0x1ffff;
                    v64 = (((uint32_t)v65 & 0x1f) << 17) | v67 | ((*(uint32_u *)(v66->f0x28_64 + ((uint64_t)v67 << 2)) << 5) & 0xffc00000);
                }
                v68 = (uint64_t)local_5d1 & 0xfffffffffffffff0;
                if (v68 != 0) {
                    *(uint32_u *)v68 = v60;
                    *(uint32_u *)(v68 + 4) = v64;
                    *(uint32_u *)(v68 + 8) = v59;
                }
                v69 = (uint64_t)local_241 & 0xfffffffffffffff0;
                *(ptr_u *)&local_5d1[233] = (void *)sub_140ac0700;
                *(ptr_u *)&local_5d1[241] = (void *)sub_140004380;
                *(ptr_u *)&local_5d1[225] = (void *)sub_143706680;
                if (v69 == 0) {
                    v70 = (uint64_t)sub_143706680;
                    v71 = (uint64_t)sub_140004380;
                } else {
                    *(uint32_u *)(v69 + 8) = *(uint32_u *)(v68 + 8);
                    *(uint64_u *)v69 = *(uint64_u *)v68;
                    v70 = *(uint64_u *)&local_5d1[225];
                    v71 = *(uint64_u *)&local_5d1[241];
                }
                *(uint64_u *)&local_241[225] = v70;
                *(ptr_u *)&local_241[233] = (void *)sub_140ac0700;
                *(uint64_u *)&local_241[241] = v71;
                sub_1413b3e70(((struct s_1404dd080_0 *)(v2->f0x10_64)), v57, ((struct s_1413b3e70_2 *)(local_250)));
                v72 = *(uint64_u *)&local_5d1[241];
                if (v72 != 0) {
                    ((fn_t)v72)(v68);
                }
            }
            sub_141794cb0(((struct class_146396d00 *)(((char *)((void *)v2)) + 400)), &local_630, a4, (v3 << 33) + 1, 0x7f13eb4a);
            v73 = local_630;
            if (v73 == *(uint32_u *)&g_14ab3cd80) {
                return 0;
            }
            v74 = (void *)a4->f0x38_64;
            v75 = *(uint32_u *)(v74 == NULL ? (uint64_t)&g_14671a1d0 : (uint64_t)v74 + 8);
            if (a1 == NULL) {
                v76 = 0x1ffff;
            } else {
                v77 = a1->f0x30_8;
                v78 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v77 << 3))));
                v79 = (uint32_t)(((uint64_t)a1 - v78->f0x0_64) / v78->f0x8_32) & 0x1ffff;
                v76 = (((uint32_t)v77 & 0x1f) << 17) | v79 | ((*(uint32_u *)(v78->f0x28_64 + ((uint64_t)v79 << 2)) << 5) & 0xffc00000);
            }
            v47 = (uint64_t)local_5d1 & 0xfffffffffffffff0;
            if (v47 != 0) {
                *(uint64_u *)v47 = v76 | (v75 << 32);
            }
            v80 = (uint64_t)local_349 & 0xfffffffffffffff0;
            *(ptr_u *)&local_5d1[233] = (void *)sub_1401167b0;
            *(ptr_u *)&local_5d1[225] = (void *)sub_1437067e0;
            *(ptr_u *)&local_5d1[241] = (void *)sub_140004380;
            if (v80 == 0) {
                v81 = (uint64_t)sub_1437067e0;
                v82 = (uint64_t)sub_140004380;
            } else {
                *(uint64_u *)v80 = *(uint64_u *)v47;
                v81 = *(uint64_u *)&local_5d1[225];
                v82 = *(uint64_u *)&local_5d1[241];
            }
            v83 = (uint64_t)local_358;
            v84 = (uint64_t)sub_1401167b0;
            v85 = v73;
        } else {
            sub_141794cb0(((struct class_146396d00 *)(((char *)((void *)v2)) + 400)), local_628, a4, (v3 << 33) + 1, 0x7f13eb4a);
            v86 = *(uint32_u *)local_628;
            if (v86 == *(uint32_u *)&g_14ab3cd80) {
                return 0;
            }
            v87 = (void *)a4->f0x38_64;
            v88 = *(uint32_u *)(v87 != NULL ? (uint64_t)v87 + 8 : (uint64_t)&g_14671a1d0);
            if (a2 == NULL) {
                v89 = 0x1ffff;
            } else {
                v90 = a2->f0x30_8;
                v91 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v90 << 3))));
                v92 = (uint32_t)(((uint64_t)a2 - v91->f0x0_64) / v91->f0x8_32) & 0x1ffff;
                v89 = (((uint32_t)v90 & 0x1f) << 17) | v92 | ((*(uint32_u *)(v91->f0x28_64 + ((uint64_t)v92 << 2)) << 5) & 0xffc00000);
            }
            if (a1 == NULL) {
                v93 = 0x1ffff;
            } else {
                v94 = a1->f0x30_8;
                v95 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v94 << 3))));
                v96 = (uint32_t)(((uint64_t)a1 - v95->f0x0_64) / v95->f0x8_32) & 0x1ffff;
                v93 = (((uint32_t)v94 & 0x1f) << 17) | v96 | ((*(uint32_u *)(v95->f0x28_64 + ((uint64_t)v96 << 2)) << 5) & 0xffc00000);
            }
            v47 = (uint64_t)local_5d1 & 0xfffffffffffffff0;
            if (v47 != 0) {
                v97 = a7;
                *(uint32_u *)v47 = v93;
                *(uint32_u *)(v47 + 4) = v89;
                *(uint32_u *)(v47 + 8) = v88;
                *(uint8_t *)(v47 + 12) = v97;
            }
            v98 = (uint64_t)local_139 & 0xfffffffffffffff0;
            *(ptr_u *)&local_5d1[225] = (void *)sub_1437064f0;
            *(ptr_u *)&local_5d1[241] = (void *)sub_140004380;
            *(ptr_u *)&local_5d1[233] = (void *)sub_1408d04c0;
            if (v98 == 0) {
                v81 = (uint64_t)sub_1437064f0;
                v82 = (uint64_t)sub_140004380;
            } else {
                *(uint128_t *)v98 = *(uint128_t *)v47;
                v81 = *(uint64_u *)&local_5d1[225];
                v82 = *(uint64_u *)&local_5d1[241];
            }
            v83 = (uint64_t)local_148;
            v84 = (uint64_t)sub_1408d04c0;
            v85 = v86;
        }
        *(uint64_u *)(v83 + 240) = v81;
        *(uint64_u *)(v83 + 248) = v84;
        *(uint64_u *)(v83 + 256) = v82;
        sub_1413b3e70(((struct s_1404dd080_0 *)(v2->f0x10_64)), v85, ((struct s_1413b3e70_2 *)(v83)));
        v52 = *(uint64_u *)&local_5d1[241];
        if (v52 == 0) {
            return 0;
        }
    }
    ((fn_t)v52)(v47);
    return 0;
}

int8_t sub_1437064a0(struct s_1437064a0_0 *a1, struct s_1437064a0_1 *a2)
{
    struct s_1437064a0_32 *v1;
    void *v2;
    uint32_t v3;
    uint64_t v4;

    if (__builtin_expect(!!(((a2 == NULL) | (a1 == NULL)) == 0), 1)) {
        v1 = (struct s_1437064a0_32 *)sub_1416a4650(a2->f0x9c_32);
        if (v1 != NULL) {
            v2 = (void *)v1->f0x10_64;
            if (v2 != NULL) {
                v3 = a1->f0x58_32;
                v4 = VCALL(v2, 1)(v2);
                if (v3 == (uint32_t)v4) {
                    return 1;
                }
            }
        }
    }
    return 0;
}

void sub_1437064f0(struct s_1437064f0_0 *a1, struct s_1437064f0_1 *a2)
{
    uint32_t v1, v5, v6, v8, v11, v12;
    uint64_t v2, v9;
    struct s_1426f9f80_2 *v3;
    struct s_1437064f0_32 *v4;
    void *v7, *v13, *v14;
    struct s_1437064f0_34 *v10;
    struct class_1462b03e0 *v15;
    uint8_t local_f8[20];

    if (a2->f0xc_32 != 5) {
        return;
    }
    v1 = a1->f0x4_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        v3 = NULL;
    } else {
        v4 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
        if (v4 == NULL) {
            v3 = NULL;
        } else {
            v5 = v4->f0x30_32;
            v6 = *(uint32_u *)(v4->f0x28_64 + (v2 << 2));
            v3 = (struct s_1426f9f80_2 *)((((v1 >> 22) ^ ((v6 >> 17) & 0x3ff)) | ((v6 & v5) ^ v5)) == 0 ? v4->f0x8_32 * (uint32_t)v2 + v4->f0x0_64 : 0);
        }
    }
    v7 = (void *)sub_142ebde10(((struct s_1404dd080_0 *)(*(uint64_u *)(a2->f0x0_64 + 16))), a2->f0x8_32, ((char *)((void *)a1)) + 8);
    if (__builtin_expect(!!(a1->f0xc_8 == 0), 0)) {
        v8 = a1->f0x0_32;
        v9 = (uint64_t)v8 & 0x1ffff;
        if (v9 != 0x1ffff) {
            v10 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v8 >> 17) & 0x1f) << 3))));
            if (v10 != NULL) {
                v11 = *(uint32_u *)(v10->f0x28_64 + (v9 << 2));
                if (((v11 >> 17) & 0x3ff) == v8 >> 22) {
                    v12 = v10->f0x30_32;
                    if ((v11 & v12) == v12) {
                        v13 = (void *)v10->f0x0_64;
                        if (v13 != NULL) {
                            v14 = (void *)sub_1450e1520(*(uint32_u *)(((char *)(v13)) + (uint32_t)v9 * v10->f0x8_32 + 156));
                            if (v14 != NULL) {
                                *(uint128_t *)local_f8 = *(uint128_u *)v7;
                                *(uint32_u *)&local_f8[16] = 0;
                                sub_14599fa90(v14, ((struct s_1401eb240_34 *)(local_f8)));
                            }
                        }
                    }
                }
            }
        }
    }
    v15 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
    ((struct class_146230a40 *)((struct class_146230a40 *)local_f8))->ctor(((struct s_14003d350_38 *)(*(uint64_u *)&g_14ab56e38)), v3, 1, ((uint64_t)(v7)), a1->f0x8_32);
    v15->vt->vf1(v15, local_f8, 0);
    ((struct class_146209880 *)((struct class_146209880 *)local_f8))->dtor();
    return;
}

void sub_143706680(struct s_143706680_0 *a1, struct s_143706680_1 *a2)
{
    uint32_t v1, v5, v6, v7, v11, v12;
    uint64_t v2, v8, v13;
    struct s_1426f9f80_2 *v3;
    struct s_143706680_32 *v4;
    struct s_1426f9f80_1 *v9;
    struct s_143706680_33 *v10;
    struct class_1462b03e0 *v14;
    uint8_t local_100[224];

    if (a2->f0xc_32 != 5) {
        return;
    }
    v1 = a1->f0x0_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        v3 = NULL;
    } else {
        v4 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
        if (v4 == NULL) {
            v3 = NULL;
        } else {
            v5 = v4->f0x30_32;
            v6 = *(uint32_u *)(v4->f0x28_64 + (v2 << 2));
            v3 = (struct s_1426f9f80_2 *)((((v1 >> 22) ^ ((v6 >> 17) & 0x3ff)) | ((v6 & v5) ^ v5)) == 0 ? v4->f0x8_32 * (uint32_t)v2 + v4->f0x0_64 : 0);
        }
    }
    v7 = a1->f0x4_32;
    v8 = (uint64_t)v7 & 0x1ffff;
    if (__builtin_expect(!!(v8 == 0x1ffff), 0)) {
        v9 = NULL;
    } else {
        v10 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v7 >> 17) & 0x1f) << 3))));
        if (v10 == NULL) {
            v9 = NULL;
        } else {
            v11 = v10->f0x30_32;
            v12 = *(uint32_u *)(v10->f0x28_64 + (v8 << 2));
            v9 = (struct s_1426f9f80_1 *)((((v7 >> 22) ^ ((v12 >> 17) & 0x3ff)) | ((v12 & v11) ^ v11)) == 0 ? v10->f0x8_32 * (uint32_t)v8 + v10->f0x0_64 : 0);
        }
    }
    v13 = ((uint64_t)(sub_142ebde10(((struct s_1404dd080_0 *)(*(uint64_u *)(a2->f0x0_64 + 16))), a2->f0x8_32, ((char *)((void *)a1)) + 8)));
    v14 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
    ((struct class_146230a40 *)((struct class_146230a40 *)local_100))->ctor(v9, v3, 1, v13, a1->f0x8_32);
    v14->vt->vf1(v14, local_100, 0);
    ((struct class_146209880 *)((struct class_146209880 *)local_100))->dtor();
    return;
}

void sub_1437067e0(void *a1, struct s_1437067e0_1 *a2)
{
    uint64_t v1, v3;
    uint32_t v2, v5, v6;
    struct s_1437067e0_33 *v4;
    void *v7, *v8;
    uint8_t local_28[20];

    if (a2->f0xc_32 != 5) {
        return;
    }
    v1 = ((uint64_t)(sub_142ebde10(((struct s_1404dd080_0 *)(*(uint64_u *)(a2->f0x0_64 + 16))), a2->f0x8_32, ((char *)(a1)) + 4)));
    v2 = *(uint32_u *)a1;
    v3 = (uint64_t)v2 & 0x1ffff;
    if (v3 == 0x1ffff) {
        return;
    }
    v4 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3))));
    if (v4 == NULL) {
        return;
    }
    v5 = *(uint32_u *)(v4->f0x28_64 + (v3 << 2));
    if (((v5 >> 17) & 0x3ff) != v2 >> 22) {
        return;
    }
    v6 = v4->f0x30_32;
    if ((v5 & v6) == v6) {
        v7 = (void *)v4->f0x0_64;
        if (__builtin_expect(!!(v7 != NULL), 0)) {
            v8 = (void *)sub_1450e1520(*(uint32_u *)(((char *)(v7)) + (uint32_t)v3 * v4->f0x8_32 + 156));
            if (v8 != NULL) {
                *(uint128_t *)local_28 = *(uint128_u *)v1;
                *(uint32_u *)&local_28[16] = 0;
                sub_14599fa90(v8, ((struct s_1401eb240_34 *)(local_28)));
            }
        }
    }
    return;
}

void sub_1437068b0(struct s_1437068b0_0 *a1, struct s_1437068b0_1 *a2, uint32_t a3)
{
    uint32_t v1, v4, v8, v17, v21, v22, v26, v28, v29, v30, v33, v36, v37;
    struct s_140c38280_0 *v2;
    struct s_1437068b0_33 *v3;
    struct s_1437068b0_34 *v5;
    uint64_t v6, v10, v11, v12, v14, v15, v16, v18, v34, v39;
    struct s_1437068b0_35 *v7;
    void *v9, *v23, *v25, *v31, *v32, *v38;
    struct s_1437068b0_32 *v13;
    struct s_1426f9f80_2 *v19;
    struct s_1437068b0_36 *v20;
    struct class_1462b03e0 *v24;
    struct s_1437068b0_38 *v27;
    struct s_1437068b0_37 *v35;
    uint32_t local_238;
    uint32_t local_234;
    uint8_t local_230[15];
    uint8_t local_221[249];
    uint8_t local_128[15];
    uint8_t local_119[249];

    if (a3 != 5) {
        return;
    }
    v1 = a2->f0xc_32;
    v2 = ((struct s_1404dd080_0 *)(*(ptr_u *)(a1->f0x8_64 + 16)));
    local_234 = v1;
    v3 = (struct s_1437068b0_33 *)sub_14001cef0(((void * (*)(FD_ANYARGS))sub_140c38280)(v2, &local_234, (uint8_t)v1));
    v4 = v3->f0xc_32;
    if (v4 == 0) {
        return;
    }
    v5 = (struct s_1437068b0_34 *)v3->f0x10_64;
    v6 = (uint64_t)v4 * 216;
    do {
        if (v5->f0x38_32 != a1->f0x10_32) goto continue_b5;
        v7 = (struct s_1437068b0_35 *)sub_145416470(((struct s_1404dd080_0 *)(*(uint64_u *)(a1->f0x8_64 + 16))), v5);
        if (v7 == NULL) goto continue_b5;
        sub_141794cb0(((struct class_146396d00 *)(a1->f0x8_64 + 400)), &local_238, v7, ((uint64_t)a1->f0x1c_32 << 32) + 1, 0x7f13eb4a);
        v8 = local_238;
        if (v8 != *(uint32_u *)&g_14ab3cd80 && a1->f0x18_8 == 0) {
            v9 = (void *)v7->f0x38_64;
            v10 = v9 != NULL ? (uint64_t)v9 + 8 : (uint64_t)&g_14671a1d0;
            v11 = (uint64_t)local_221 & 0xfffffffffffffff0;
            if (v11 != 0) {
                *(uint32_u *)v11 = a1->f0x0_32;
                *(uint32_u *)(((char *)((void *)v11)) + 4) = *(uint32_u *)v10;
            }
            *(ptr_u *)&local_221[225] = (void *)sub_1437067e0;
            *(ptr_u *)&local_221[233] = (void *)sub_1401167b0;
            *(ptr_u *)&local_221[241] = (void *)sub_140004380;
            v12 = (uint64_t)local_119 & 0xfffffffffffffff0;
            v13 = (struct s_1437068b0_32 *)a1->f0x8_64;
            if (v12 == 0) {
                v14 = (uint64_t)sub_1437067e0;
                v15 = (uint64_t)sub_140004380;
            } else {
                *(uint64_u *)v12 = *(uint64_u *)v11;
                v14 = *(uint64_u *)&local_221[225];
                v15 = *(uint64_u *)&local_221[241];
            }
            *(uint64_u *)&local_119[225] = v14;
            *(ptr_u *)&local_119[233] = (void *)sub_1401167b0;
            *(uint64_u *)&local_119[241] = v15;
            sub_1413b3e70(((struct s_1404dd080_0 *)(v13->f0x10_64)), v8, ((struct s_1413b3e70_2 *)(local_128)));
            v16 = *(uint64_u *)&local_221[241];
            if (v16 != 0) {
                ((fn_t)v16)(v11);
            }
        }
        v17 = a1->f0x4_32;
        v18 = (uint64_t)v17 & 0x1ffff;
        if (__builtin_expect(!!(v18 == 0x1ffff), 0)) {
            v19 = NULL;
        } else {
            v20 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v17 >> 17) & 0x1f) << 3))));
            if (v20 == NULL) {
                v19 = NULL;
            } else {
                v21 = v20->f0x30_32;
                v22 = *(uint32_u *)(v20->f0x28_64 + (v18 << 2));
                v19 = (struct s_1426f9f80_2 *)((((v17 >> 22) ^ ((v22 >> 17) & 0x3ff)) | ((v22 & v21) ^ v21)) == 0 ? v20->f0x8_32 * (uint32_t)v18 + v20->f0x0_64 : 0);
            }
        }
        v23 = (void *)v7->f0x38_64;
        v24 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
        v25 = ((char *)((void *)v7)) + 32;
        ((struct class_146230a40 *)((struct class_146230a40 *)local_230))->ctor(((struct s_14003d350_38 *)(*(uint64_u *)&g_14ab56e38)), v19, 1, ((uint64_t)(v25)), *(uint32_u *)(v23 != NULL ? (uint64_t)v23 + 8 : (uint64_t)&g_14671a1d0));
        v24->vt->vf1(v24, local_230, 0);
        ((struct class_146209880 *)((struct class_146209880 *)local_230))->dtor();
        if (a1->f0x18_8 != 0) {
            return;
        }
        v26 = a1->f0x14_32;
        if (__builtin_expect(!!(v26 != 0x1ffff), 0)) {
            v27 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499a9fe0));
            v28 = v26 & 0x1ffff;
            v29 = *(uint32_u *)(v27->f0x28_64 + ((uint64_t)v28 << 2));
            if ((v26 ^ v29) <= 0x1ffff && (v30 = v27->f0x30_32, (v29 & v30) == v30)) {
                v31 = (void *)v27->f0x0_64;
                if (v31 != NULL) {
                    v32 = ((char *)(v31)) + v28 * v27->f0x8_32;
                    if (*(int8_t *)(((char *)(v32)) + 24) >= 0) {
                        *(uint128_u *)(((char *)(v32)) + 0x29c0) = *(uint128_u *)v25;
                        *(uint128_u *)(((char *)(v32)) + 0x28c8) = *(uint128_u *)v25;
                        return;
                    }
                }
            }
        }
        v33 = a1->f0x0_32;
        v34 = (uint64_t)v33 & 0x1ffff;
        if (__builtin_expect(!!(v34 == 0x1ffff), 0)) {
            return;
        }
        v35 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v33 >> 17) & 0x1f) << 3))));
        if (v35 == NULL) {
            return;
        }
        v36 = *(uint32_u *)(v35->f0x28_64 + (v34 << 2));
        if (((v36 >> 17) & 0x3ff) != v33 >> 22) {
            return;
        }
        v37 = v35->f0x30_32;
        if ((v36 & v37) != v37) {
            return;
        }
        v38 = (void *)v35->f0x0_64;
        if (v38 == NULL) {
            return;
        }
        v39 = ((uint64_t)(sub_1450e1520(*(uint32_u *)(((char *)(v38)) + (uint32_t)v34 * v35->f0x8_32 + 156))));
        if (v39 == 0) {
            return;
        }
        *(uint32_u *)&local_230[8] = 0;
        *(uint8_t *)&local_230[12] = 0;
        *(uint16_u *)&local_230[13] = 257;
        *(uint64_u *)local_230 = 0x300000000;
        *(uint32_u *)local_221 = 0;
        *(uint16_u *)&local_221[4] = 0;
        *(uint128_u *)&local_221[9] = 0;
        *(uint64_u *)&local_221[25] = 0;
        sub_140a4ab00(((void *)(v39 + 16)), v25, 0, ((struct s_140532b80_3 *)(local_230)));
        return;
    continue_b5:
        v5 = ((struct s_1401eb240_34 *)(((char *)((void *)v5)) + 216));
        v6 = v6 - 216;
    } while (v6 != 0);
    return;
}

void sub_143706c80(struct s_143706c80_0 *a1, struct s_143706c80_1 *a2)
{
    if (a1 != NULL) {
        a1->f0x10_32 = a2->f0x10_32;
        *(uint128_u *)a1 = *(uint128_u *)a2;
        a1->f0x14_32 = a2->f0x14_32;
        a1->f0x18_64 = a2->f0x18_64;
    }
    return;
}

int32_t sub_143706cb0(struct s_143706cb0_0 *a1, struct s_143706cb0_1 *a2)
{
    uint64_t v1, v2, v4;
    struct s_143706cb0_32 *v3;
    uint32_t v5;
    uint32_t local_14;

    if ((a1->f0xed_8 & 1) == 0) {
        return 0;
    }
    if ((uint8_t)sub_14530eff0(a1, 32) == 0) {
        return 0;
    }
    v1 = sub_1401e85d0(a1);
    if (a2 != NULL && (uint32_t)v1 == 4) {
        v2 = ((uint64_t)(sub_144db6340(a2->f0x9c_32)));
        if (v2 != 0) {
            if ((uint8_t)sub_1401a2a90(((void *)(v2 + 1664)), 0xd21f1e31) != 0) {
                return 0;
            }
        }
    }
    v3 = (struct s_143706cb0_32 *)sub_1450da490(a1->f0x9c_32);
    if (v3 != NULL) {
        v4 = ((uint64_t)(sub_140b961e0(v3->f0xfd0_32)));
        if (((v4 != 0) & (v4 != (uint64_t)a2)) != 0) {
            return 0;
        }
    }
    v5 = ((uint64_t)a2 & 0xffffffffffffff00) | 1;
    if ((uint8_t)sub_1451d0df0(a1, 1) != 0) {
        return v5;
    }
    if ((uint8_t)sub_144fa4c80(a1, 29) != 0) {
        return v5;
    }
    sub_140312470(&local_14, a1, 0, 1);
    return ((uint64_t)&local_14 & 0xffffffffffffff00) | (uint8_t)(local_14 != 0);
}

int32_t sub_143706d90(struct s_143706d90_0 *a1, struct s_143706d90_1 *a2, void *a3)
{
    uint64_t rbx;
    uint64_t v1, v2, v10, v14;
    struct s_143706d90_33 *v3;
    struct s_143706d90_34 *v4;
    uint32_t v5, v6, v8, v9;
    struct s_142ee3d80_0 *v7;
    struct s_142ee3d80_0 *v11;
    bool v12;
    struct s_143706d90_32 *v13;
    uint32_t local_44;
    uint32_t local_40;
    uint32_t local_3c;

    if (a2 == NULL) {
        v1 = 0;
    } else {
        v2 = sub_1401e85d0(a1);
        v1 = (rbx & 0xffffffffffffff00) | 1;
        if ((uint32_t)v2 == 4) {
            return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
        }
        if (__builtin_expect(!!((uint8_t)sub_1409d3e70(0xd881c5b9, (__clobbered_rdx & 0xffffffffffffff00) | 1) == 0), 0)) {
            v3 = (struct s_143706d90_33 *)sub_1416a4650(a2->f0x9c_32);
            if (v3 == NULL) {
                return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
            }
            v4 = (struct s_143706d90_34 *)v3->f0x10_64;
            if (v4 == NULL) {
                return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
            }
            sub_140312470(&local_3c, ((struct s_1400016d0_33 *)(a1->f0x30_8 == 4 ? (uint64_t)a1 : 0)), a3, 0);
            v5 = local_3c;
            if (v5 != 0) {
                v6 = v5;
            } else {
                v6 = (uint8_t)sub_144e72540(a1->f0x9c_32) != 0 ? (uint32_t)0x81cd863a : 0;
            }
            v7 = (struct s_142ee3d80_0 *)sub_1416a4570(a2, &local_44);
            v1 = ((uint64_t)&local_3c & 0xffffffffffffff00) | 1;
            if (v7 != NULL) {
                if (v6 != 0) {
                    sub_142ee3d80(v7, &local_40, v6, v4->f0x178_32, v4->f0x180_64);
                    v1 = ((uint64_t)&local_3c & 0xffffffffffffff00) | (uint8_t)(local_40 != 0xa1212100);
                }
            }
        } else {
            sub_140312470(&local_3c, ((struct s_1400016d0_33 *)(a1->f0x30_8 == 4 ? (uint64_t)a1 : 0)), a3, 0);
            v8 = local_3c;
            if (v8 != 0) {
                v9 = v8;
                v1 = (uint64_t)&local_3c;
            } else {
                v10 = sub_144e72540(a1->f0x9c_32);
                v1 = ((uint64_t)&local_3c & 0xffffffffffffff00) | 1;
                if ((uint8_t)v10 == 0) {
                    return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
                }
                v9 = 0x81cd863a;
            }
            v11 = (struct s_142ee3d80_0 *)sub_1416a4570(a2, &local_44);
            v12 = v11 == NULL;
            if (!v12) {
                v13 = (struct s_143706d90_32 *)sub_140b44d50(((struct class_146395130 *)(*(uint64_u *)&g_14a922bd8)), local_44);
                if (v13 != NULL) {
                    ((void (*)(FD_ANYARGS))sub_142ee3d80)(v11, &local_40, v9, v13->f0x178_32, v13->f0x180_64,   &v14);
                    if (local_40 != 0xa1212100) {
                        v11 = (struct s_142ee3d80_0 *)((v14 & 0xffffffffffffff00) | 1);
                        v1 = (v1 & 0xffffffffffffff00) | (v12 | (uint8_t)(uint64_t)v11);
                        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
                    }
                }
                v11 = NULL;
            }
            v1 = (v1 & 0xffffffffffffff00) | (v12 | (uint8_t)(uint64_t)v11);
        }
    }
    return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
}

int32_t sub_143706f50(struct s_143706f50_0 *a1)
{
    struct s_143706f50_32 *v1;
    struct s_143706f50_33 *v2;
    uint64_t v3, v14, v15, v17, v27, v30;
    struct s_144f661b0_0 *v4;
    struct s_143706f50_34 *v5;
    struct s_143706f50_35 *v6;
    struct s_143706f50_36 *v7;
    struct s_143706f50_37 *v8;
    uint16_t v9;
    void *v10, *v21, *v22, *v24;
    uint32_t v11, v13, v16, v19, v20;
    struct s_143706f50_38 *v12;
    struct s_143706f50_39 *v18;
    struct s_143706f50_40 *v23;
    struct s_143706f50_42 *v25;
    struct s_143706f50_43 *v26;
    uint32_t v28;
    bool v29;
    uint64_t local_68;
    uint32_t local_60;
    uint8_t local_5c[28];

    v1 = (struct s_143706f50_32 *)sub_140548400(a1->f0x9c_32);
    if (v1 == NULL) {
        v2 = NULL;
        v3 = 0;
    } else {
        v2 = ((struct s_140001550_33 *)(((char *)((void *)v1)) + 16));
        v3 = v1->f0x14_32;
    }
    v4 = ((struct s_1400016d0_33 *)(*(ptr_u *)&g_14ab56e38));
    if (v4 == NULL) {
        local_68 = 0;
    } else {
        v5 = (struct s_143706f50_34 *)sub_144f661b0(v4, 1);
        if (v5 == NULL) {
            local_68 = 0;
        } else {
            v6 = (struct s_143706f50_35 *)sub_141778ed0(v5->f0x158_64, v5->f0x3a4_32);
            if (v6 == NULL) {
                local_68 = 0;
            } else if ((v6->f0x1e_8 & 8) == 0) {
                local_68 = 0;
            } else if (((uint32_t (*)(FD_ANYARGS))VCALL(v6, 6))(v6)   != 3) {
                local_68 = 0;
            } else {
                v7 = (struct s_143706f50_36 *)VCALL(v6, 10)(v6);
                if (v7 == NULL) {
                    local_68 = 0;
                } else {
                    local_68 = (uint8_t)sub_144e72540(v7->f0x9c_32) != 0 ? (uint64_t)v7 : 0;
                }
            }
        }
    }
    v8 = (struct s_143706f50_37 *)sub_1416a4570(a1, local_5c);
    if (v8 != NULL) {
        v9 = v8->f0x10_16;
        *(ptr_u *)&local_5c[4] = a1;
        *(ptr_u *)&local_5c[12] = v8;
        if (v9 != 0 && v2 != NULL) {
            v10 = (void *)v8->f0x8_64;
            v11 = *(uint32_u *)local_5c;
            *(ptr_u *)&local_5c[20] = ((char *)(v10)) + ((uint64_t)v9 << 3);
            local_60 = v11;
            do {
                v12 = ((struct s_1400df830_33 *)(*(ptr_u *)v10));
                if (v12 == NULL || v12->f0x40_32 == 0x1d2757a5) goto continue_b32;
                v13 = v2->f0x4_32;
                if (v13 == 0) goto continue_b32;
                v14 = ((uint64_t)v13 << 4) + ((uint64_t)v13 << 7);
                v15 = 0;
                do {
                    v16 = *(uint32_u *)(((char *)((void *)v2)) + v15 + 72);
                    v17 = (uint64_t)v16 & 0x1ffff;
                    if (v17 == 0x1ffff) goto continue_b31;
                    v18 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v16 >> 17) & 0x1f) << 3))));
                    if (v18 == NULL) goto continue_b31;
                    v19 = *(uint32_u *)(v18->f0x28_64 + (v17 << 2));
                    if (((v19 >> 17) & 0x3ff) != v16 >> 22) goto continue_b31;
                    v20 = v18->f0x30_32;
                    if ((v19 & v20) != v20) goto continue_b31;
                    v21 = (void *)v18->f0x0_64;
                    if (v21 == NULL) goto continue_b31;
                    v22 = ((char *)(v21)) + (uint32_t)v17 * v18->f0x8_32;
                    if ((uint64_t)v22 == local_68) {
                        v3 = (uint32_t)v3 - 1;
                    } else {
                        v23 = (struct s_143706f50_40 *)sub_1450da490(*(uint32_u *)(((char *)(v22)) + 156));
                        if (__builtin_expect(!!(v23 != NULL), 0)) {
                            if (local_60 == v23->f0x1030_32) {
                                v3 = (uint32_t)v3 - (*(uint128_u *)(((char *)((void *)v23)) + 4152) == *(uint128_u *)(((char *)((void *)v12)) + 32));
                            }
                        }
                    }
                continue_b31:
                    v15 = v15 + 144;
                } while (v14 != v15);
            continue_b32:
                v10 = ((char *)(v10)) + 8;
            } while ((uint64_t)v10 != *(uint64_u *)&local_5c[20]);
        }
        v24 = *(ptr_u *)(*(uint64_u *)&local_5c[12] + 56);
        if (v24 == NULL) {
            a1 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_5c[4]));
        } else {
            v25 = ((struct s_140261fe0_0 *)(*(ptr_u *)v24));
            a1 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_5c[4]));
            if (v25 != NULL) {
                return v3 + v25->f0x20_16 - 1;
            }
        }
    }
    v26 = (struct s_143706f50_43 *)a1->f0x20_64;
    if (v26 == NULL) {
        v27 = 0x53511513;
    } else {
        v28 = v26->f0x138_32;
        v29 = v28 == 0;
        if (v28 > -1) {
            if (v29) {
                v27 = 0x53511513;
            } else if (v28 == 337458531) {
                v27 = 0x151e18ae;
            } else {
                if (v28 != 1513472407) {
                    return 0;
                }
                v27 = 0x37055c7c;
            }
        } else if (v28 == -1522837599) {
            v27 = 0xd9f82267;
        } else if (v28 == -268735196) {
            v27 = 0x53511513;
        } else {
            if (__builtin_expect(!!(v28 != -121078394), 1)) {
                return 0;
            }
            v27 = 0xc6986959;
        }
    }
    v30 = ((uint64_t)(sub_140b1ed80(((struct s_140b1ed80_0 *)(*(uint64_u *)(*(uint64_u *)&g_149df78e0 + 3200))), v27)));
    if (v30 == 0) {
        return 0;
    }
    v25 = ((struct s_140261fe0_0 *)(*(ptr_u *)v30));
    if (v25 == NULL) {
        return 0;
    }
    return v3 + v25->f0x20_16 - 1;
}

int8_t sub_143707230(struct s_1416a4210_0 *a1, int32_t a2, int32_t a3)
{
    uint64_t v1;
    uint8_t v2, v3;

    v1 = sub_1416a4210(a1, 0);
    v2 = (int32_t)v1 >= a2;
    if (a3 < 0) {
        v3 = v2;
    } else {
        v3 = ((int32_t)v1 <= a3) & v2;
    }
    return v3;
}
