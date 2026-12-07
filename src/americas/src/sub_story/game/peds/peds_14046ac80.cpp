#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14046ac80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/peds/peds_140003970.h"
#include "americas/src/sub_story/game/peds/peds_1400039c0.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/peds/peds_140003c00.h"
#include "americas/src/sub_story/game/peds/peds_140003c80.h"
#include "americas/src/sub_story/game/scene/scene_140003d30.h"
#include "americas/src/sub_story/game/peds/peds_140003d40.h"
#include "americas/src/sub_story/game/scene/scene_140003f60.h"
#include "americas/src/sub_story/game/scene/scene_140003f90.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/audio/audio_14003eee0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140051f40.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/physics/physics_14006a130.h"
#include "americas/src/sub_story/game/peds/peds_1400c7c00.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/audio/audio_1400f5540.h"
#include "americas/src/sub_story/game/network/network_1400f9050.h"
#include "americas/src/sub_story/game/scene/scene_1400fd510.h"
#include "americas/src/sub_story/game/scene/scene_1400fd650.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/camera/camera_14013b010.h"
#include "americas/src/sub_story/game/scene/scene_14013fb30.h"
#include "americas/src/sub_story/game/task/ai_140140130.h"
#include "americas/src/sub_story/game/task/ai_140140f80.h"
#include "americas/src/sub_story/game/renderer/renderer_1401614a0.h"
#include "americas/src/sub_story/game/audio/audio_140164480.h"
#include "americas/src/sub_story/game/peds/peds_14017c310.h"
#include "americas/src/sub_story/game/peds/peds_1401bd0b0.h"
#include "americas/src/sub_story/game/camera/camera_1401ff510.h"
#include "americas/src/sub_story/game/camera/camera_1401ff730.h"
#include "americas/src/sub_story/game/peds/peds_140218100.h"
#include "americas/src/sub_story/game/peds/peds_1402648b0.h"
#include "americas/src/sub_story/game/peds/peds_140264ac0.h"
#include "americas/src/sub_story/game/stats/stats_14026bba0.h"
#include "americas/src/sub_story/game/peds/peds_1402d6a30.h"
#include "americas/src/sub_story/game/audio/audio_140323580.h"
#include "americas/src/sub_story/game/renderer/renderer_1403cb700.h"
#include "americas/src/sub_story/game/vfx/vfx_14040ebd0.h"
#include "americas/src/sub_story/game/peds/peds_1404246d0.h"
#include "americas/src/sub_story/game/text/text_140428560.h"
#include "americas/src/sub_story/game/text/text_140428a80.h"
#include "americas/src/sub_story/game/peds/peds_14042eb80.h"
#include "americas/src/sub_story/game/peds/peds_140437800.h"
#include "americas/src/sub_story/game/peds/peds_140456f10.h"
#include "americas/src/sub_story/game/peds/peds_140457030.h"
#include "americas/src/sub_story/game/peds/peds_140470730.h"
#include "americas/src/sub_story/game/frontend/frontend_14047bb50.h"
#include "americas/src/sub_story/game/peds/peds_14056e490.h"
#include "americas/src/sub_story/game/task/ai_1406292b0.h"
#include "americas/src/sub_story/game/audio/audio_1406698e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140678010.h"
#include "americas/src/sub_story/game/renderer/renderer_14087b130.h"
#include "americas/src/sub_story/game/script/script_14088fa20.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/streaming/streaming_1409487d0.h"
#include "americas/src/sub_story/game/streaming/streaming_140c588a0.h"
#include "americas/src/sub_story/game/peds/peds_140f5c870.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141141270.h"
#include "americas/src/sub_story/game/network/network_14135b530.h"
#include "americas/src/sub_story/game/network/network_14135b5d0.h"
#include "americas/src/sub_story/game/network/network_14135b690.h"
#include "americas/src/sub_story/game/network/network_14135b890.h"
#include "americas/src/sub_story/game/network/network_14135b930.h"
#include "americas/src/sub_story/game/network/network_14135b9f0.h"
#include "americas/src/sub_story/game/network/network_14135ba90.h"
#include "americas/src/sub_story/game/network/network_14135bc80.h"
#include "americas/src/sub_story/game/renderer/renderer_1413dba70.h"
#include "americas/src/sub_story/game/animation/animation_14147e740.h"
#include "americas/src/sub_story/game/scene/scene_1431c2d20.h"
#include "americas/src/sub_story/game/peds/peds_1431c80e0.h"
#include "americas/src/sub_story/game/physics/physics_1431c80f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1431c8bb0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1431c9010.h"
#include "americas/src/sub_story/game/peds/peds_1431f7580.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/audio/audio_144d9fa40.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/network/network_144da42e0.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/system/system_144e37130.h"
#include "americas/src/sub_story/game/peds/peds_144e6d430.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7b0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144ea5460.h"
#include "americas/src/sub_story/game/audio/audio_144ea5480.h"
#include "americas/src/sub_story/game/audio/audio_144ea5550.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/streaming/streaming_144ebbf60.h"
#include "americas/src/sub_story/game/peds/peds_144ebca30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144ec7fd0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/task/ai_144ed25d0.h"
#include "americas/src/sub_story/game/peds/peds_144edc710.h"
#include "americas/src/sub_story/game/peds/peds_144edcc50.h"
#include "americas/src/sub_story/game/renderer/renderer_144f674e0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f674f0.h"
#include "americas/src/sub_story/game/audio/audio_144f87000.h"
#include "americas/src/sub_story/game/audio/audio_144f874e0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/physics/physics_144fb2690.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb81a0.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffa950.h"
#include "americas/src/sub_story/game/task/ai_145008950.h"
#include "americas/src/sub_story/game/peds/peds_145033df0.h"
#include "americas/src/sub_story/game/scene/scene_145108360.h"
#include "americas/src/sub_story/game/network/network_145126410.h"
#include "americas/src/sub_story/game/audio/audio_14512f280.h"
#include "americas/src/sub_story/game/task/ai_145243df0.h"
#include "americas/src/sub_story/game/task/ai_1452448d0.h"
#include "americas/src/sub_story/game/task/ai_1452503d0.h"
#include "americas/src/sub_story/game/audio/audio_145265fd0.h"
#include "americas/src/sub_story/game/peds/peds_145266000.h"
#include "americas/src/sub_story/game/peds/peds_14526ac00.h"
#include "americas/src/sub_story/game/peds/peds_1452967d0.h"
#include "americas/src/sub_story/game/peds/peds_145297970.h"
#include "americas/src/sub_story/game/peds/peds_145297ba0.h"
#include "americas/src/sub_story/game/peds/peds_145298460.h"
#include "americas/src/sub_story/game/streaming/streaming_1452e40c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452fff40.h"
#include "americas/src/sub_story/game/audio/audio_14535e590.h"
#include "americas/src/sub_story/game/renderer/renderer_14537b1c0.h"
#include "americas/src/sub_story/game/renderer/renderer_145401350.h"
#include "americas/src/sub_story/game/peds/peds_145404590.h"
#include "americas/src/sub_story/game/peds/peds_14540ab70.h"
#include "americas/src/sub_story/game/system/system_1454e8800.h"
#include "americas/src/sub_story/game/network/network_1455b9fd0.h"
#include "americas/src/sub_story/game/physics/physics_1455bac50.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1455bac70.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/renderer/renderer_1456c2500.h"
#include "americas/src/sub_story/game/renderer/renderer_1456c25e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1456c26d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1456c2710.h"
#include "americas/src/sub_story/game/streaming/streaming_145abfd10.h"
#include "americas/src/sub_story/game/renderer/renderer_145ed0440.h"

void sub_14046ac80(struct s_14046ac80_0 *a1, uint32_t a2, struct s_14046e1c0_2 *a3, void *a4)
{
    uint8_t local_228[128];
    uint8_t local_1a8[328];

    sub_1411417f0(((struct s_1411417f0_0 *)(local_228)));
    sub_14046ec60(((struct s_1400016d0_33 *)(a1->f0x0_64)), a1->f0x908_64, ((struct s_14046ec60_2 *)(local_228)));
    sub_14046e1c0(a1, ((struct s_14046e1c0_1 *)(local_228)), a3);
    *(uint32_u *)&local_1a8[268] = a2;
    memcpy(local_1a8, a4, 264);
    *(ptr_u *)&local_1a8[320] = ((char *)((void *)a1)) + 0x3004;
    sub_14046ad20(a1, ((struct s_14046ad20_1 *)(local_228)), a4, 0);
    return;
}

void sub_14046ad20(struct s_14046ad20_0 *a1, struct s_14046ad20_1 *a2, void *a3, uint8_t a4)
{
    void *v1;
    uint8_t local_128[264];

    memcpy(local_128, a3, 264);
    sub_14046b480(a1, a2->f0x18c_32, ((uint64_t)(local_128)));
    if (a4 != 0) {
        v1 = ((char *)((void *)a1)) + 0x3f38;
        sub_14046adc0(((struct s_14046adc0_0 *)(v1)), ((struct s_140050480_34 *)(a1->f0x358_64)));
        sub_14046b150(((struct s_14046adc0_0 *)(v1)), ((struct s_140050480_34 *)(a1->f0x370_64)));
        sub_14087b200(((struct s_14046adc0_0 *)(v1)), ((struct s_1400016d0_33 *)(a1->f0x0_64)));
    }
    sub_1452967d0(a1, a2, a4 ^ 1);
    return;
}

void sub_14046adc0(struct s_14046adc0_0 *a1, struct s_14046adc0_1 *a2)
{
    struct s_14046adc0_1 *v1;
    void *v2, *v4, *v5, *v9, *v16, *v18;
    uint8_t v3, v6, v7, v11, v17, v19, v20, v22, v27;
    uint64_t v8, v10, v12, v13, v21, v23, v25, v26, v28, v30;
    uint32_t v14, v15, v24, v29;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint8_t local_60[12];
    uint8_t local_50[12];

    v1 = (struct s_14046adc0_1 *)a1->f0x1d0_64;
    if (__builtin_expect(!!(v1 == a2), 1)) {
        return;
    }
    if (v1 != NULL) {
        v2 = (void *)v1->f0xc0_64;
        v3 = v1->f0xfd_8;
        v4 = (void *)v1->f0xb0_64;
        v5 = (void *)v1->f0xb8_64;
        v6 = v1->f0xfb_8;
        v7 = v1->f0xfc_8;
        a1->f0x1d0_64 = (uint64_t)a2;
        if (a2 == NULL) {
            if (v3 != 0) {
                v8 = sub_14135b530(((struct s_14135b530_0 *)(a1)), v2, v3, 16);
                a1->f0x1e8_8 = a1->f0x1e8_8 | (uint8_t)v8;
                if (v6 != 0) {
                    v9 = ((char *)((void *)a1)) + 488;
                    v10 = sub_14135b890(((struct s_14135b530_0 *)(a1)), v4, v6, 16);
                } else {
                    v9 = ((char *)((void *)a1)) + 488;
                    v10 = 0;
                }
            } else {
                if (v6 == 0) {
                    if (v7 == 0) {
                        v9 = ((char *)((void *)a1)) + 488;
                        v11 = 0;
                        *(uint8_t *)v9 = *(uint8_t *)v9 | v11;
                        return;
                    }
                    v9 = ((char *)((void *)a1)) + 488;
                    v12 = sub_14135b9f0(((struct s_14135b530_0 *)(a1)), v5, v7, 16);
                    v11 = v12;
                    *(uint8_t *)v9 = *(uint8_t *)v9 | v11;
                    return;
                }
                v9 = ((char *)((void *)a1)) + 488;
                v10 = sub_14135b890(((struct s_14135b530_0 *)(a1)), v4, v6, 16);
            }
            *(uint8_t *)v9 = *(uint8_t *)v9 | (uint8_t)v10;
            if (v7 == 0) {
                v11 = 0;
                *(uint8_t *)v9 = *(uint8_t *)v9 | v11;
                return;
            }
            v12 = sub_14135b9f0(((struct s_14135b530_0 *)(a1)), v5, v7, 16);
            v11 = v12;
            *(uint8_t *)v9 = *(uint8_t *)v9 | v11;
            return;
        }
        v13 = v3;
        v14 = v6;
        v15 = v7;
    } else {
        a1->f0x1d0_64 = (uint64_t)a2;
        if (a2 == NULL) {
            v9 = ((char *)((void *)a1)) + 488;
            v11 = 0;
            *(uint8_t *)v9 = *(uint8_t *)v9 | v11;
            return;
        }
        v13 = 0;
        v4 = NULL;
        v2 = NULL;
        v5 = NULL;
        v14 = 0;
        v15 = 0;
    }
    v16 = (void *)a2->f0xc0_64;
    v17 = a2->f0xfd_8;
    v18 = (void *)a2->f0xb8_64;
    v19 = a2->f0xfb_8;
    v20 = a2->f0xfc_8;
    local_70 = a2->f0xb0_64;
    if (v17 != 0) {
        if ((uint32_t)v13 != 0) {
            *(ptr_u *)local_50 = v2;
            *(uint32_u *)&local_50[8] = v13;
            *(ptr_u *)local_60 = v16;
            *(uint32_u *)&local_60[8] = v17;
            v21 = sub_14135b690(((struct s_14087c100_0 *)(a1)), ((struct s_140004ce0_1 *)(local_60)), ((struct s_140004ce0_1 *)(local_50)), 16);
            v22 = v21;
            goto L_b12;
        }
    }
    if ((uint32_t)v13 != 0) {
        local_78 = (uint64_t)v18;
        local_68 = (uint64_t)v5;
        v22 = (uint8_t)sub_14135b530(((struct s_14135b530_0 *)(a1)), v2, v13, 16);
        v18 = (void *)local_78;
        v5 = (void *)local_68;
    } else {
        v22 = 0;
    }
    if (v17 != 0) {
        local_78 = (uint64_t)v18;
        v23 = sub_14087c100(((struct s_14087c100_0 *)(a1)), v16, v17, 16);
        v24 = (v23 & 0xffffffffffffff00) | ((uint8_t)v23 | v22);
        v18 = (void *)local_78;
        v22 = v24;
    }
L_b12:
    a1->f0x1e8_8 = a1->f0x1e8_8 | v22;
    if (v19 != 0) {
        if (__builtin_expect(!!(v14 != 0), 0)) {
            v25 = local_70;
            *(ptr_u *)local_50 = v4;
            *(uint32_u *)&local_50[8] = v14;
            *(uint64_u *)local_60 = v25;
            *(uint32_u *)&local_60[8] = v19;
            v26 = sub_14135ba90(((struct s_14087c100_0 *)(a1)), ((struct s_140004ce0_1 *)(local_60)), ((struct s_140004ce0_1 *)(local_50)), 16);
            v27 = v26;
            goto L_b17;
        }
    }
    if (__builtin_expect(!!(v14 != 0), 1)) {
        v27 = (uint8_t)sub_14135b890(((struct s_14135b530_0 *)(a1)), v4, v14, 16);
    } else {
        v27 = 0;
    }
    if (v19 != 0) {
        v28 = sub_14135b5d0(((struct s_14087c100_0 *)(a1)), ((void *)(local_70)), v19, 16);
        v29 = (v28 & 0xffffffffffffff00) | ((uint8_t)v28 | v27);
        v27 = v29;
    }
L_b17:
    a1->f0x1e8_8 = a1->f0x1e8_8 | v27;
    if (v20 != 0) {
        if (__builtin_expect(!!(v15 != 0), 0)) {
            *(ptr_u *)local_50 = v5;
            *(ptr_u *)local_60 = v18;
            *(uint32_u *)&local_50[8] = v15;
            *(uint32_u *)&local_60[8] = v20;
            v12 = sub_14135bc80(((struct s_14087c100_0 *)(a1)), ((struct s_140004ce0_1 *)(local_60)), ((struct s_140004ce0_1 *)(local_50)), 16);
            v9 = ((char *)((void *)a1)) + 488;
            v11 = v12;
            *(uint8_t *)v9 = *(uint8_t *)v9 | v11;
            return;
        }
    }
    if (v15 != 0) {
        v11 = (uint8_t)sub_14135b9f0(((struct s_14135b530_0 *)(a1)), v5, v15, 16);
    } else {
        v11 = 0;
    }
    if (v20 != 0) {
        v30 = sub_14135b930(((struct s_14087c100_0 *)(a1)), v18, v20, 16);
        v12 = (v30 & 0xffffffffffffff00) | ((uint8_t)v30 | v11);
        v9 = ((char *)((void *)a1)) + 488;
        v11 = v12;
    } else {
        v9 = ((char *)((void *)a1)) + 488;
    }
    *(uint8_t *)v9 = *(uint8_t *)v9 | v11;
    return;
}

void sub_14046b150(struct s_14046b150_0 *a1, struct s_14046b150_1 *a2)
{
    struct s_14046b150_1 *v1;
    void *v2, *v4, *v5, *v8, *v20;
    uint8_t v3, v6, v7, v12, v14, v21, v22, v23, v26, v31;
    uint64_t v9, v10, v11, v13, v15, v18, v19, v25, v27, v29, v30, v32, v34, v35;
    uint32_t v16, v17, v28, v33;
    bool v24;
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint8_t local_60[12];
    uint8_t local_50[12];

    v1 = (struct s_14046b150_1 *)a1->f0x1d8_64;
    if (__builtin_expect(!!(v1 == a2), 1)) {
        return;
    }
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = (void *)v1->f0xc0_64;
        v3 = v1->f0xfd_8;
        v4 = (void *)v1->f0xb0_64;
        v5 = (void *)v1->f0xb8_64;
        v6 = v1->f0xfb_8;
        v7 = v1->f0xfc_8;
        a1->f0x1d8_64 = (uint64_t)a2;
        if (a2 == NULL) {
            if (__builtin_expect(!!(v3 == 0), 1)) {
                if (v6 == 0) {
                    v8 = ((char *)((void *)a1)) + 488;
                } else {
                    v8 = ((char *)((void *)a1)) + 488;
                    v9 = sub_14135b890(((struct s_14135b530_0 *)(a1)), v4, v6, 8);
                    *(uint8_t *)v8 = *(uint8_t *)v8 | (uint8_t)v9;
                }
            } else {
                v10 = sub_14135b530(((struct s_14135b530_0 *)(a1)), v2, v3, 8);
                a1->f0x1e8_8 = a1->f0x1e8_8 | (uint8_t)v10;
                if (v6 != 0) {
                    v8 = ((char *)((void *)a1)) + 488;
                    v11 = sub_14135b890(((struct s_14135b530_0 *)(a1)), v4, v6, 8);
                    *(uint8_t *)v8 = *(uint8_t *)v8 | (uint8_t)v11;
                } else {
                    v8 = ((char *)((void *)a1)) + 488;
                    v12 = 0;
                    *(uint8_t *)v8 = *(uint8_t *)v8 | v12;
                }
            }
            if (v7 != 0) {
                v13 = sub_14135b9f0(((struct s_14135b530_0 *)(a1)), v5, v7, 8);
                v14 = v13;
                *(uint8_t *)v8 = *(uint8_t *)v8 | v14;
                return;
            }
            v14 = 0;
            *(uint8_t *)v8 = *(uint8_t *)v8 | v14;
            return;
        }
        local_80 = (uint64_t)v5;
        v15 = v3;
        v16 = v6;
        v17 = v7;
    } else {
        a1->f0x1d8_64 = (uint64_t)a2;
        if (a2 == NULL) {
            v8 = ((char *)((void *)a1)) + 488;
            v14 = 0;
            *(uint8_t *)v8 = *(uint8_t *)v8 | v14;
            return;
        }
        local_80 = 0;
        v4 = NULL;
        v15 = 0;
        v2 = NULL;
        v16 = 0;
        v17 = 0;
    }
    v18 = a2->f0xb0_64;
    v19 = a2->f0xb8_64;
    v20 = (void *)a2->f0xc0_64;
    v21 = a2->f0xfd_8;
    v22 = a2->f0xfb_8;
    v23 = a2->f0xfc_8;
    local_78 = (uint64_t)v4;
    local_70 = v19;
    local_68 = v18;
    v24 = v21 == 0;
    if (!v24) {
        if (__builtin_expect(!!((uint32_t)v15 != 0), 0)) {
            *(ptr_u *)local_50 = v2;
            *(uint32_u *)&local_50[8] = v15;
            *(ptr_u *)local_60 = v20;
            *(uint32_u *)&local_60[8] = v21;
            v25 = sub_14135b690(((struct s_14087c100_0 *)(a1)), ((struct s_140004ce0_1 *)(local_60)), ((struct s_140004ce0_1 *)(local_50)), 8);
            v26 = v25;
            goto L_b12;
        }
    }
    if ((uint32_t)v15 != 0) {
        v26 = (uint8_t)sub_14135b530(((struct s_14135b530_0 *)(a1)), v2, v15, 8);
    } else {
        v26 = 0;
    }
    if (!v24) {
        v27 = sub_14087c100(((struct s_14087c100_0 *)(a1)), v20, v21, 8);
        v28 = (v27 & 0xffffffffffffff00) | ((uint8_t)v27 | v26);
        v26 = v28;
    }
L_b12:
    a1->f0x1e8_8 = a1->f0x1e8_8 | v26;
    if (__builtin_expect(!!(v22 != 0), 0)) {
        if (v16 != 0) {
            *(uint64_u *)local_50 = local_78;
            v29 = local_68;
            *(uint32_u *)&local_50[8] = v16;
            *(uint64_u *)local_60 = v29;
            *(uint32_u *)&local_60[8] = v22;
            v30 = sub_14135ba90(((struct s_14087c100_0 *)(a1)), ((struct s_140004ce0_1 *)(local_60)), ((struct s_140004ce0_1 *)(local_50)), 8);
            v31 = v30;
            goto L_b17;
        }
    }
    if (v16 != 0) {
        v31 = (uint8_t)sub_14135b890(((struct s_14135b530_0 *)(a1)), ((void *)(local_78)), v16, 8);
    } else {
        v31 = 0;
    }
    if (v22 != 0) {
        v32 = sub_14135b5d0(((struct s_14087c100_0 *)(a1)), ((void *)(local_68)), v22, 8);
        v33 = (v32 & 0xffffffffffffff00) | ((uint8_t)v32 | v31);
        v31 = v33;
    }
L_b17:
    a1->f0x1e8_8 = a1->f0x1e8_8 | v31;
    if (v23 != 0) {
        if (v17 != 0) {
            *(uint64_u *)local_50 = local_80;
            v34 = local_70;
            *(uint32_u *)&local_50[8] = v17;
            *(uint64_u *)local_60 = v34;
            *(uint32_u *)&local_60[8] = v23;
            v13 = sub_14135bc80(((struct s_14087c100_0 *)(a1)), ((struct s_140004ce0_1 *)(local_60)), ((struct s_140004ce0_1 *)(local_50)), 8);
            v8 = ((char *)((void *)a1)) + 488;
            v14 = v13;
            *(uint8_t *)v8 = *(uint8_t *)v8 | v14;
            return;
        }
    }
    if (__builtin_expect(!!(v17 != 0), 1)) {
        v14 = (uint8_t)sub_14135b9f0(((struct s_14135b530_0 *)(a1)), ((void *)(local_80)), v17, 8);
    } else {
        v14 = 0;
    }
    if (v23 != 0) {
        v35 = sub_14135b930(((struct s_14087c100_0 *)(a1)), ((void *)(local_70)), v23, 8);
        v13 = (v35 & 0xffffffffffffff00) | ((uint8_t)v35 | v14);
        v8 = ((char *)((void *)a1)) + 488;
        v14 = v13;
    } else {
        v8 = ((char *)((void *)a1)) + 488;
    }
    *(uint8_t *)v8 = *(uint8_t *)v8 | v14;
    return;
}

void sub_14046b480(struct s_14046b480_0 *a1, uint32_t a2, uint64_t a3)
{
    struct s_1402648b0_0 *v1;
    struct s_14046b480_34 *v2, *v8, *v16;
    struct s_14046b480_36 *v3, *v20, *v22, *v25, *v27, *v29;
    struct s_14046b480_38 *v4, *v23, *v37;
    uint64_t v5, v9, v19, v21, v33, v34, v35, v36, v39, v42, v43, v44, v45, v46;
    void *v6, *v7, *v15, *v17, *v28, *v30, *v32, *v41;
    uint32_t v10, v12, v13, v14, v24, v31, v40;
    struct s_14046b480_39 *v11;
    struct s_14046b480_40 *v18;
    uint8_t v26;
    struct s_145401350_0 *v38;
    uint8_t local_74[4];
    uint8_t local_70[16];
    uint32_t local_60;
    uint32_t local_5c;
    uint8_t local_57[3];
    uint8_t local_54[12];
    uint32_t local_48;
    uint32_t local_44;

    if (__builtin_expect(!!(a1->f0x160_64 == 0), 0)) {
        *(v256_u *)(((char *)((void *)a1)) + 3840) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)a1)) + 3808) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)a1)) + 3776) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)a1)) + 3744) = v256(0, 0, 0, 0);
        if (__builtin_expect(!!(a1->f0x358_64 != 0), 0)) {
            a1->f0x358_64 = 0;
            sub_1456c25e0(((char *)((void *)a1)) + 856);
        }
        if (a1->f0x328_64 != 0) {
            a1->f0x328_64 = 0;
            sub_1456c25e0(((char *)((void *)a1)) + 808); return;
        }
    } else {
        sub_14046bf30(*(uint32_u *)(a1->f0x0_64 + 156), ((struct s_140143bb0_42 *)(local_57)));
        v1 = (struct s_1402648b0_0 *)sub_144e6e9f0(((void *)(sub_144e6ea40(*(uint32_u *)(a1->f0x0_64 + 156)))));
        if ((uint8_t)sub_14046bea0(a1, a2) != 0) {
            *(uint32_u *)&local_70[12] = a2;
            sub_14046bfc0(a1, ((struct s_140425580_1 *)(local_70)), ((struct s_140143bb0_42 *)(local_57)));
            v2 = (struct s_14046b480_34 *)a1->f0x160_64;
            if (__builtin_expect(!!(v2->f0x10c_32 == 0 || v2->f0x110_32 == 0), 0)) {
                v3 = (struct s_14046b480_36 *)a1->f0x328_64;
                v4 = (struct s_14046b480_38 *)a1->f0x340_64;
                if ((uint8_t)sub_14040ef80(a1->f0xf58_32, a1->f0xf5c_32) == 0) goto L_b9;
            }
            v5 = sub_1402648b0(v1, 0xcd8e018a);
            sub_144e6d430(((struct s_14004d9c0_0 *)(local_74)), *(uint32_u *)(a1->f0x0_64 + 156));
            sub_144e6d4c0(((struct s_140639b30_2 *)(local_54)), ((void *)(*(uint64_u *)&g_149e40e48 + 8)));
            a1->f0x1138_64 = a3;
            a1->f0x12c0_64 = a3;
            v6 = ((char *)((void *)a1)) + 4336;
            v7 = ((char *)((void *)a1)) + 1104;
            v8 = (struct s_14046b480_34 *)a1->f0x160_64;
            v9 = a1->f0xf58_64;
            if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
                sub_1455db994();
                v10 = *(uint32_u *)local_74;
                v11 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                local_5c = v10;
                if (v11->f0x8_8 == 0) {
                    sub_1455db994();
                }
                v12 = v10;
            } else {
                v13 = *(uint32_u *)local_74;
                local_5c = v13;
                v12 = v13;
            }
            v14 = *(uint32_u *)local_54;
            v15 = ((char *)((void *)a1)) + 4728;
            local_44 = v14;
            v3 = (struct s_14046b480_36 *)sub_14046c120(v8, ((struct s_14004d3c0_1 *)(v6)), (uint32_t)v5, &local_44, ((uint64_t)(&local_5c)), ((uint64_t)(v7)), v9);
            v16 = (struct s_14046b480_34 *)a1->f0x160_64;
            v17 = ((char *)((void *)a1)) + 1504;
            if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
                *(ptr_u *)&local_54[4] = v16;
                sub_1455db994();
                v16 = ((struct s_140050480_34 *)(*(ptr_u *)&local_54[4]));
                v18 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                local_60 = v12;
                if (v18->f0x8_8 == 0) {
                    sub_1455db994();
                    v16 = ((struct s_140050480_34 *)(*(ptr_u *)&local_54[4]));
                }
            } else {
                local_60 = v12;
            }
            local_48 = v14;
            v4 = (struct s_14046b480_38 *)sub_14046c360(v16, ((struct s_14004d3c0_1 *)(v15)), (uint32_t)v5, &local_48, ((uint64_t)(&local_60)), ((uint64_t)(v17)));
        L_b9:
            if (v3 == NULL) {
                v3 = ((struct s_140050480_34 *)(*(ptr_u *)(a1->f0x160_64 + 88)));
                if (v3 == NULL) goto L_b11;
            }
            if (__builtin_expect(!!(v3->f0x38_32 != 0), 0)) {
                if (__builtin_expect(!!((uint64_t)v3 != a1->f0x168_64), 0)) {
                    sub_1406292b0(v3, ((struct s_1401bd0b0_0 *)(local_74)), ((struct s_140425580_1 *)(local_70)));
                    v19 = sub_14535e590(*(uint16_u *)local_74);
                    sub_144ea5460(((struct s_1401bd0b0_0 *)(local_74)));
                    if ((uint8_t)v19 == 0) {
                        v20 = (struct s_14046b480_36 *)sub_140424830(((void *)(*(uint64_u *)(a1->f0x160_64 + 80))), v3->f0x38_32);
                        sub_1406292b0(v20, ((struct s_1401bd0b0_0 *)(local_74)), ((struct s_140425580_1 *)(local_70)));
                        v21 = sub_14535e590(*(uint16_u *)local_74);
                        sub_144ea5460(((struct s_1401bd0b0_0 *)(local_74)));
                        v3 = (uint8_t)v21 != 0 ? v20 : v3;
                    }
                }
            }
        L_b11:
            v22 = (struct s_14046b480_36 *)a1->f0x328_64;
            if (__builtin_expect(!!(v3 != v22), 0)) {
                sub_14046c460(v22, ((struct s_145297ba0_0 *)(v3)), ((struct s_14046e530_0 *)(v1)), ((struct s_14046c540_1 *)(((char *)((void *)a1)) + 0x3a24)));
                if (a1->f0x42ed_8 == 1) {
                    a1->f0x334_32 = *(uint32_u *)local_70;
                    a1->f0x338_16 = *(uint16_u *)&local_70[4];
                    a1->f0x33a_8 = *(uint8_t *)&local_70[6];
                    a1->f0x33b_8 = *(uint8_t *)&local_70[7];
                    a1->f0x33c_8 = *(uint8_t *)&local_70[8];
                    if (a1->f0x328_64 != (uint64_t)v3) {
                        a1->f0x328_64 = (uint64_t)v3;
                        if (__builtin_expect(!!(v3 != NULL), 0)) {
                            sub_1406292b0(v3, ((struct s_1401bd0b0_0 *)(local_74)), ((struct s_140425580_1 *)(((char *)((void *)a1)) + 820)));
                            sub_140426f90(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 816)), local_74);
                            sub_144ea5460(((struct s_1401bd0b0_0 *)(local_74)));
                            sub_14046d540(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 816)));
                        } else {
                            sub_144ea5480(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 816)));
                        }
                    }
                } else if (a1->f0x328_64 != (uint64_t)v3) {
                    sub_144ea5550(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 816)));
                    a1->f0x328_64 = (uint64_t)v3;
                }
            } else {
                sub_14046c010(((struct s_14046c010_0 *)(((char *)((void *)a1)) + 808)), ((struct s_140425580_1 *)(local_70)));
            }
            v23 = (struct s_14046b480_38 *)a1->f0x340_64;
            if (__builtin_expect(!!(v4 != v23), 0)) {
                sub_14046c460(v23, ((struct s_145297ba0_0 *)(v4)), ((struct s_14046e530_0 *)(v1)), ((struct s_14046c540_1 *)(((char *)((void *)a1)) + 0x3cac)));
                v24 = *(uint32_u *)&local_70[12];
                if (a1->f0x42ed_8 == 1) {
                    a1->f0x34c_32 = *(uint32_u *)local_70;
                    a1->f0x350_16 = *(uint16_u *)&local_70[4];
                    a1->f0x352_8 = *(uint8_t *)&local_70[6];
                    a1->f0x353_8 = *(uint8_t *)&local_70[7];
                    a1->f0x354_8 = *(uint8_t *)&local_70[8];
                    if (a1->f0x340_64 == (uint64_t)v4) {
                        a3 = (uint64_t)&a1->f0x340_64;
                    } else {
                        a1->f0x340_64 = (uint64_t)v4;
                        if (v4 != NULL) {
                            sub_1406292b0(v4, ((struct s_1401bd0b0_0 *)(local_74)), ((struct s_140425580_1 *)(((char *)((void *)a1)) + 844)));
                            sub_140426f90(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 840)), local_74);
                            sub_144ea5460(((struct s_1401bd0b0_0 *)(local_74)));
                            sub_14046d540(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 840)));
                            a3 = (uint64_t)local_74;
                        } else {
                            sub_144ea5480(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 840)));
                            a3 = (uint64_t)&a1->f0x340_64;
                        }
                    }
                } else if (a1->f0x340_64 == (uint64_t)v4) {
                    a3 = (uint64_t)&a1->f0x340_64;
                } else {
                    sub_144ea5550(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 840)));
                    a1->f0x340_64 = (uint64_t)v4;
                    a3 = (uint64_t)&a1->f0x340_64;
                }
            } else {
                sub_14046c010(((struct s_14046c010_0 *)(((char *)((void *)a1)) + 832)), ((struct s_140425580_1 *)(local_70)));
                v24 = *(uint32_u *)&local_70[12];
                a3 = (uint64_t)&a1->f0x340_64;
            }
            if (__builtin_expect(!!(a1->f0x42c0_8 == 1), 0)) {
                a1->f0x42c8_64 = (uint64_t)v3;
            }
            a1->f0x429c_32 = v24;
        }
        v25 = (struct s_14046b480_36 *)a1->f0x328_64;
        v26 = v25 != NULL;
        if (v25 != NULL) {
            v27 = (struct s_14046b480_36 *)a1->f0x358_64;
            if (v27 != v25) {
                sub_14046c4b0(a1, v27, v25, v1, ((uint64_t)(((char *)((void *)a1)) + 0x328c)), ((uint64_t)(((char *)((void *)a1)) + 0x3a24)));
                v28 = ((char *)((void *)a1)) + 868;
                sub_140457030(((struct s_140425580_1 *)(v28)), ((struct s_140143bb0_42 *)(((char *)((void *)a1)) + 824)));
                v29 = (struct s_14046b480_36 *)a1->f0x328_64;
                if (__builtin_expect(!!(a1->f0x358_64 != (uint64_t)v29), 0)) {
                    a1->f0x358_64 = (uint64_t)v29;
                    if (v29 != NULL) {
                        sub_1406292b0(v29, ((struct s_1401bd0b0_0 *)(local_70)), ((struct s_140425580_1 *)(v28)));
                        v30 = ((char *)((void *)a1)) + 864;
                        sub_140426f90(((struct s_1401bd0b0_0 *)(v30)), local_70);
                        sub_144ea5460(((struct s_1401bd0b0_0 *)(local_70)));
                        sub_14046d540(((struct s_1401bd0b0_0 *)(v30)));
                    } else {
                        sub_144ea5480(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 864)));
                    }
                }
                *(v256_u *)(((char *)((void *)a1)) + 3776) = v256(0, 0, 0, 0);
                *(v256_u *)(((char *)((void *)a1)) + 3744) = v256(0, 0, 0, 0);
                sub_144ea5550(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 816)));
                a1->f0x38c_32 = 0;
                v31 = a1->f0x454_32;
                if (v31 != 0) {
                    v32 = ((char *)((void *)a1)) + 1112;
                    v33 = ((uint64_t)v31 << 2) + ((uint64_t)v31 << 3);
                    if (__builtin_expect(!!(a1->f0x388_32 < v31), 0)) {
                        a1->f0x388_32 = v31;
                    }
                    memcpy(((char *)((void *)a1)) + 912, v32, v33);
                    a1->f0x38c_32 = v31;
                }
                if (a1->f0x42ee_8 <= 1 && v25->f0x179_8 == 1) {
                    if ((uint8_t)sub_1456c26d0(a1) != 0) {
                        sub_140437dc0(a1);
                    }
                }
            } else if ((uint8_t)sub_144f674f0(((struct s_140143bb0_42 *)(((char *)((void *)a1)) + 824)), ((struct s_140143bb0_42 *)(((char *)((void *)a1)) + 872))) == 0) {
                v34 = sub_14535e590(a1->f0x330_16);
                v35 = sub_144da4370((__clobbered_rcx & 0xffffffffffffff00) | a1->f0x333_8);
                if ((uint8_t)v34 != 0 || (uint8_t)v35 == 0) {
                    *(v256_u *)(((char *)((void *)a1)) + 3776) = v256(0, 0, 0, 0);
                    *(v256_u *)(((char *)((void *)a1)) + 3744) = v256(0, 0, 0, 0);
                    v36 = a1->f0x328_64;
                    if (a1->f0x358_64 != v36) {
                        a1->f0x358_64 = v36;
                        sub_1456c25e0(((char *)((void *)a1)) + 856);
                    }
                    sub_14046dfb0(((struct s_14046dfb0_0 *)(((char *)((void *)a1)) + 856)), ((struct s_140143bb0_42 *)(((char *)((void *)a1)) + 824)));
                    if ((uint8_t)v34 != 0) {
                        sub_144ea5550(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 816)));
                    }
                }
            }
        }
        v37 = (struct s_14046b480_38 *)a1->f0x340_64;
        if (__builtin_expect(!!(v37 != NULL), 0)) {
            v38 = (struct s_145401350_0 *)a1->f0x370_64;
            if ((void *)v38 != v37) {
                sub_14046c4b0(a1, v38, v37, v1, ((uint64_t)(((char *)((void *)a1)) + 0x3514)), ((uint64_t)(((char *)((void *)a1)) + 0x3cac)));
                sub_140457030(((struct s_140425580_1 *)(((char *)((void *)a1)) + 892)), ((struct s_140143bb0_42 *)(((char *)((void *)a1)) + 848)));
                v39 = a1->f0x340_64;
                if (a1->f0x370_64 != v39) {
                    a1->f0x370_64 = v39;
                    sub_1456c25e0(((char *)((void *)a1)) + 880);
                }
                *(v256_u *)(((char *)((void *)a1)) + 3840) = v256(0, 0, 0, 0);
                *(v256_u *)(((char *)((void *)a1)) + 3808) = v256(0, 0, 0, 0);
                sub_144ea5550(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 840)));
                a1->f0x51c_32 = 0;
                v40 = a1->f0x5e4_32;
                if (v40 != 0) {
                    v41 = ((char *)((void *)a1)) + 1512;
                    v42 = ((uint64_t)v40 << 2) + ((uint64_t)v40 << 3);
                    if (__builtin_expect(!!(a1->f0x518_32 < v40), 0)) {
                        a1->f0x518_32 = v40;
                    }
                    memcpy(((char *)((void *)a1)) + 1312, v41, v42);
                    a1->f0x51c_32 = v40;
                }
                v26 = 1;
                if (a1->f0x42ee_8 <= 1 && v37->f0x179_8 == 1) {
                    if ((uint8_t)sub_1456c26d0(a1) != 0) {
                        sub_140437dc0(a1);
                    }
                }
            } else {
                v43 = sub_144f674f0(((struct s_140143bb0_42 *)(((char *)((void *)a1)) + 848)), ((struct s_140143bb0_42 *)(((char *)((void *)a1)) + 896)));
                v26 = 1;
                if ((uint8_t)v43 == 0) {
                    v44 = sub_14535e590(a1->f0x348_16);
                    v45 = sub_144da4370((__clobbered_rcx & 0xffffffffffffff00) | a1->f0x34b_8);
                    if ((uint8_t)v44 != 0 || (uint8_t)v45 == 0) {
                        *(v256_u *)(((char *)((void *)a1)) + 3840) = v256(0, 0, 0, 0);
                        *(v256_u *)(((char *)((void *)a1)) + 3808) = v256(0, 0, 0, 0);
                        v46 = a1->f0x340_64;
                        if (a1->f0x370_64 != v46) {
                            a1->f0x370_64 = v46;
                            sub_1456c25e0(((char *)((void *)a1)) + 880);
                        }
                        sub_14046dfb0(((struct s_14046dfb0_0 *)(((char *)((void *)a1)) + 880)), ((struct s_140143bb0_42 *)(((char *)((void *)a1)) + 848)));
                        if ((uint8_t)v44 != 0) {
                            sub_144ea5550(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 840)));
                        }
                    }
                }
            }
        } else if (a1->f0x370_64 != 0) {
            a1->f0x370_64 = 0;
            sub_1456c25e0(((char *)((void *)a1)) + 880);
        }
        if (v26 != 0) {
            if (a1->f0x42c0_8 != 0) {
                if (a1->f0x42c8_64 == a1->f0x328_64) {
                    a1->f0x42c0_8 = 0;
                    a1->f0x42c8_64 = 0;
                }
            }
        }
    }
    return;
}

int8_t sub_14046bea0(struct s_14046bea0_0 *a1, uint32_t a2)
{
    struct s_14046bea0_33 *v1;
    uint32_t v2, v3, v6;
    uint64_t v4;
    uint8_t v5;

    v1 = (struct s_14046bea0_33 *)sub_144e371c0(*(uint32_u *)(a1->f0x0_64 + 156));
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        return 0;
    }
    if (__builtin_expect(!!((v1->f0x63_8 & 2) == 0), 0)) {
        return 0;
    }
    v2 = a1->f0x429c_32;
    v3 = a2 - v2;
    v4 = sub_1450089b0(a1);
    if (__builtin_expect(!!((uint8_t)v4 == 0), 0)) {
        return v3 > 900;
    }
    if (__builtin_expect(!!(v2 == 0), 0)) {
        return 1;
    }
    if (__builtin_expect(!!((uint8_t)sub_14047bbe0() == 0), 1)) {
        v5 = a1->f0x42ee_8;
        if (v5 > 2) {
            v6 = 600;
        } else {
            v6 = *(uint32_u *)(g_1463d8de0 + ((uint64_t)v5 << 2));
        }
        return v3 > v6;
    }
    return 0;
}

void sub_14046bf30(uint32_t a1, struct s_145265ff0_0 *a2)
{
    struct s_140140130_0 *v1;
    uint8_t local_22[2];
    uint32_t local_20;
    uint32_t local_1c;

    v1 = (struct s_140140130_0 *)sub_144e6e9f0(((void *)(sub_144e6ea40(a1))));
    *(uint16_u *)local_22 = 0xffff;
    local_20 = 0;
    if ((uint8_t)sub_140140130(v1, 0xeba41b8c, &local_20) != 0) {
        *(uint8_t *)local_22 = local_20;
    }
    local_1c = 0;
    if ((uint8_t)sub_140140130(v1, 0xad432bc2, &local_1c) != 0) {
        *(uint8_t *)&local_22[1] = local_1c;
    }
    sub_145265fd0(a2);
    sub_145266060(a2, local_22);
    return;
}

void sub_14046bfc0(struct s_14046bfc0_0 *a1, struct s_140456f60_0 *a2, struct s_140457030_1 *a3)
{
    uint64_t v1;
    uint8_t local_2c[4];

    v1 = sub_145298460(((struct s_1400016d0_33 *)(a1->f0x0_64)));
    sub_140425c10(a1, local_2c);
    sub_140456f60(a2, local_2c, a3, (uint8_t)v1);
    return;
}

void sub_14046c010(struct s_14046c010_0 *a1, struct s_14046c010_1 *a2)
{
    struct s_14046c010_32 *v1;
    uint64_t v2, v3, v4;
    uint8_t v5, v6;

    v1 = (struct s_14046c010_32 *)a1->f0x0_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        if ((uint8_t)sub_144da4370(((uint64_t)a1 & 0xffffffffffffff00) | a1->f0xb_8) != 0) {
            if ((uint8_t)sub_144f674e0(((struct s_140143bb0_42 *)(((char *)((void *)a2)) + 4)), ((struct s_140143bb0_42 *)(((char *)((void *)a1)) + 16))) != 0) {
                v2 = sub_14046e090(v1->f0x114_32, ((struct s_14000b5b0_34 *)(((char *)((void *)a1)) + 12)), ((char *)((void *)a2)) + 4);
                if ((uint8_t)v2 != 0) {
                    v3 = (v2 & 0xffffffffffffff00) | 1;
                    goto L_b11;
                }
            }
            if (a1->f0xc_32 != a2->f0x0_32) {
                v4 = sub_140424a40(((struct s_1400df830_33 *)(v1)), ((char *)((void *)a1)) + 12, a2);
                if ((uint8_t)v4 != 0) {
                    v3 = (v4 & 0xffffffffffffff00) | 1;
                    goto L_b11;
                }
            }
            v5 = a1->f0x14_8;
            v6 = a2->f0x8_8;
            if (v5 != v6) {
                v3 = sub_140424a30(*(uint8_t *)(a1->f0x0_64 + 287), v5, v6);
            } else {
                v3 = 0;
            }
        L_b11:
            a1->f0xc_32 = a2->f0x0_32;
            a1->f0x12_8 = a2->f0x6_8;
            a1->f0x10_16 = a2->f0x4_16;
            a1->f0x13_8 = a2->f0x7_8;
            a1->f0x14_8 = a2->f0x8_8;
            if ((uint8_t)v3 == 0) {
                return;
            }
            sub_1456c25e0(a1); return;
        }
    }
    a1->f0xc_32 = a2->f0x0_32;
    a1->f0x10_16 = a2->f0x4_16;
    a1->f0x12_8 = a2->f0x6_8;
    a1->f0x13_8 = a2->f0x7_8;
    a1->f0x14_8 = a2->f0x8_8;
    return;
}

void *sub_14046c120(struct s_14046c120_0 *a1, struct s_14046c120_1 *a2, uint32_t a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    uint64_t v1, v2, v6;
    uint8_t v3, v8;
    uint32_t v4, v5;
    void *v7, *v9;
    uint32_t local_34;

    v1 = a7;
    v2 = v1 >> 32;
    if (__builtin_expect(!!(!((((uint32_t)v1 != 0) & (v2 != 0)) != 0)), 1)) {
        v4 = a1->f0x10c_32;
        *(uint32_u *)&a7 = v4;
        v5 = a1->f0x110_32;
        *(uint32_u *)((uint8_t *)&a7 + 4) = v5;
        v3 = v4 != 0;
        v2 = v5;
    } else {
        v3 = 1;
    }
    if (__builtin_expect(!!(v3 == 0 || (uint32_t)v2 == 0), 0)) {
        return (void *)a1->f0x58_64;
    }
    v6 = a6;
    v7 = (void *)a5;
    sub_144e6d7b0(((struct s_144e6d7b0_0 *)(a2)), ((struct s_140005030_32 *)(&a7)));
    a2->f0x50_32 = a3;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v8 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
        a2->f0x54_32 = *(uint32_u *)a4;
        if (v8 == 0) {
            sub_1455db994();
        }
    } else {
        a2->f0x54_32 = *(uint32_u *)a4;
    }
    a2->f0x58_32 = *(uint32_u *)v7;
    local_34 = 0;
    if (__builtin_expect(!!((uint8_t)sub_14046c250(((struct s_14046c250_0 *)(a2)), &local_34, v6, a1, a1->f0x2b_8) != 0), 1)) {
        v9 = (void *)sub_140424830(((void *)(a1->f0x50_64)), local_34);
        return v9;
    }
    return (void *)a1->f0x58_64;
}

int32_t sub_14046c250(struct s_14046c250_0 *a1, void *a2, uint64_t a3, void *a4, uint8_t a5)
{
    uint64_t v1, v4, v5, v6, v7, v8, v9;
    uint32_t v2;
    uint8_t v3;
    uint8_t local_88[15];
    uint8_t local_79[89];

    v1 = sub_144e6d820(((struct s_14004d480_0 *)(a1)), a1->f0x40_32, a1->f0x44_32);
    *(uint32_u *)a2 = 0;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v2 = 0;
    } else {
        v3 = a5;
        *(uint64_u *)&local_79[81] = 0;
        *(uint128_u *)&local_79[65] = 0;
        if (v3 > 1) {
            if (v3 != 2) goto L_14046c30b;
            v4 = (uint64_t)local_79 & 0xfffffffffffffff0;
            if (v4 == 0) {
                v5 = (uint64_t)sub_1431c80f0;
                v6 = (uint64_t)sub_1408d04c0;
                v7 = (uint64_t)sub_140004380;
            } else {
                *(ptr_u *)v4 = a2;
                *(ptr_u *)(v4 + 8) = a4;
                v5 = (uint64_t)sub_1431c80f0;
                v6 = (uint64_t)sub_1408d04c0;
                v7 = (uint64_t)sub_140004380;
            }
        } else {
            v8 = (uint64_t)local_79 & 0xfffffffffffffff0;
            if (v8 == 0) {
                v5 = (uint64_t)sub_1431c80e0;
                v6 = (uint64_t)sub_1401167b0;
                v7 = (uint64_t)sub_140004380;
            } else {
                *(ptr_u *)v8 = a2;
                v5 = (uint64_t)sub_1431c80e0;
                v6 = (uint64_t)sub_1401167b0;
                v7 = (uint64_t)sub_140004380;
            }
        }
        *(uint64_u *)&local_79[65] = v5;
        *(uint64_u *)&local_79[73] = v6;
        *(uint64_u *)&local_79[81] = v7;
    L_14046c30b:
        v2 = (uint32_t)sub_1431c8120(((struct s_140051030_0 *)(a1)), v1, ((struct s_14005bce0_47 *)(local_88)), a3);
        sub_144e6da60(((struct s_14094b2a0_0 *)(a1)), 1);
        a1->f0x3e_16 = a1->f0x3e_16 + 1;
        v9 = *(uint64_u *)&local_79[81];
        if (v9 != 0) {
            ((fn_t)v9)((uint64_t)local_79 & 0xfffffffffffffff0);
        }
    }
    return v2;
}

void *sub_14046c360(struct s_14046c360_0 *a1, struct s_14046c360_1 *a2, uint32_t a3, void *a4, uint64_t a5, uint64_t a6)
{
    uint32_t v1, v2;
    uint64_t v3;
    void *v4, *v6;
    uint8_t v5;
    uint32_t local_3c;
    uint8_t local_38[8];

    v1 = a1->f0x248_32;
    *(uint32_u *)local_38 = v1;
    v2 = a1->f0x24c_32;
    *(uint32_u *)&local_38[4] = v2;
    if (__builtin_expect(!!(v1 == 0 || v2 == 0), 0)) {
        return NULL;
    }
    v3 = a6;
    v4 = (void *)a5;
    sub_144e6d7b0(((struct s_144e6d7b0_0 *)(a2)), ((struct s_140005030_32 *)(local_38)));
    a2->f0x50_32 = a3;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v5 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
        a2->f0x54_32 = *(uint32_u *)a4;
        if (v5 == 0) {
            sub_1455db994();
        }
    } else {
        a2->f0x54_32 = *(uint32_u *)a4;
    }
    a2->f0x58_32 = *(uint32_u *)v4;
    local_3c = 0;
    if ((uint8_t)sub_14046c250(((struct s_14046c250_0 *)(a2)), &local_3c, v3, a1, a1->f0x2b_8) != 0) {
        v6 = (void *)sub_140424830(((void *)(a1->f0x50_64)), local_3c);
    } else {
        v6 = NULL;
    }
    return v6;
}

void sub_14046c460(struct s_145401350_0 *a1, struct s_145297ba0_0 *a2, struct s_145297ba0_1 *a3, struct s_14046e690_0 *a4)
{
    sub_14087c370(a4);
    sub_145401350(a1, ((struct s_14004d4a0_0 *)(a3)), a4);
    sub_145297ba0(a2, a3, a4); return;
}

void sub_14046c4b0(struct s_14046c5d0_1 *a1, struct s_145401350_0 *a2, struct s_14046dd10_0 *a3, struct s_1455b9fd0_0 *a4, uint64_t a5, uint64_t a6)
{
    struct s_14046c540_1 *v1;
    struct s_14046c5d0_0 *v2;

    v1 = (struct s_14046c540_1 *)a6;
    v2 = (struct s_14046c5d0_0 *)a5;
    if ((void *)a2 == a3) {
        return;
    }
    sub_14046c5d0(v2, a1);
    sub_14046c540(v2, v1);
    sub_14087c370(v1);
    sub_145401350(a3, a4, v1);
    sub_145401350(a2, a4, v2);
    sub_14046dd10(a3, a4, v2); return;
}

void sub_14046c540(void *a1, struct s_14046c540_1 *a2)
{
    int32_t v1, v4;
    void *v2, *v3, *v6, *v8, *v9;
    uint32_t v5;
    uint64_t v7;

    v1 = a2->f0x280_32;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return;
    }
    v2 = ((char *)((void *)a2)) + (int64_t)v1 * 20;
    for (;;) {
        v3 = ((char *)(a1)) + 640;
        v4 = *(uint32_u *)v3;
        if (v4 != 0) {
            v5 = a2->f0x0_32;
            v6 = a1;
            v7 = ((int64_t)v4 << 2) + ((int64_t)v4 << 4);
            do {
                if (*(uint32_u *)v6 == v5) {
                    v8 = ((char *)(v6)) + 4;
                    *(uint32_u *)v8 = *(uint32_u *)v8 | a2->f0x4_32;
                    goto L_14046c5be;
                }
                v6 = ((char *)(v6)) + 20;
                v7 = v7 - 20;
            } while (v7 != 0);
        }
        *(uint32_u *)v3 = v4 + 1;
        v9 = ((char *)(a1)) + (int64_t)v4 * 20;
        *(uint32_u *)v9 = a2->f0x0_32;
        *(uint32_u *)(((char *)(v9)) + 4) = a2->f0x4_32;
        *(uint64_u *)(((char *)(v9)) + 8) = a2->f0x8_64;
        *(uint32_u *)(((char *)(v9)) + 16) = a2->f0x10_32;
    L_14046c5be:
        a2 = ((struct s_14046c540_1 *)(((char *)((void *)a2)) + 20));
        if (a2 == v2) break;
    }
    return;
}

void sub_14046c5d0(struct s_14046c5d0_0 *a1, struct s_14046c5d0_1 *a2)
{
    int32_t v1, v7, v10;
    void *v2, *v5, *v9;
    int32_t v3;
    int64_t v4, v8;
    uint64_t v6;

    v1 = a1->f0x280_32;
    if (__builtin_expect(!!(v1 <= 0), 1)) {
        return;
    }
    v2 = ((char *)((void *)a1)) + 28;
    v3 = 0;
    v4 = (uint32_t)v1;
    for (;;) {
        v5 = ((char *)((void *)a1)) + (uint64_t)v3 * 20;
        if (*(uint32_u *)(((char *)(v5)) + 4) != 0) {
            if (a1->f0x284_8 == 1) {
                v6 = sub_1406698e0(a2, ((struct s_14046df20_2 *)(v5)), 1);
            } else {
                v6 = sub_14046df20(((struct s_14026bba0_0 *)(a2->f0x800_64)), ((struct s_14026bba0_0 *)(a2->f0x2458_64)), ((struct s_14046df20_2 *)(v5)), 1);
            }
            if ((uint8_t)v6 != 0) {
                v7 = (uint32_t)v4 - 1;
                if ((int32_t)v3 < v7) {
                    v8 = (int32_t)v3;
                    v9 = ((char *)(v2)) + v8 * 20;
                    for (;;) {
                        v8 = v8 + 1;
                        *(uint128_u *)(((char *)(v9)) - 28) = *(uint128_u *)(((char *)(v9)) - 8);
                        *(uint32_u *)(((char *)(v9)) - 12) = *(uint32_u *)(((char *)(v9)) + 8);
                        v9 = ((char *)(v9)) + 20;
                        v4 = (int64_t)(int32_t)a1->f0x280_32 - 1;
                        if (v8 >= v4) break;
                    }
                } else {
                    v4 = (uint32_t)v7;
                }
                a1->f0x280_32 = v4;
                v3 = v3 - 1;
            }
        }
        v10 = v3 + 1;
        if (v10 >= (int32_t)v4) break;
        v3 = v10;
    }
    return;
}

int32_t sub_14046c6b0(void *a1, int32_t a2, uint32_t a3)
{
    uint64_t v1;
    uint32_t v2;
    bool v3, v4;

    v1 = VCALL(a1, 8)(a1);
    v2 = (__clobbered_rcx & 0xffffffffffffff00) | 1;
    v3 = a2 == 1;
    v4 = (uint32_t)v1 != 1;
    if ((int32_t)v1 <= a2 && (v3 & v4) == 0) {
        v2 = (__clobbered_rcx & 0xffffffffffffff00) | (((uint32_t)v1 != (uint32_t)a2) & (a3 == 4096));
    }
    return v2;
}

int32_t class_1463d5c40::vf8(int32_t a2)
{
    int32_t v1, v2, v4;
    uint32_t v3;

    v2 = this->f0x7c_32;
    v1 = this->f0x78_32;
    if ((v1 | v2) == 0) {
        v3 = a2;
    } else {
        v4 = v2 == 0 ? a2 : (v2 < a2 ? v2 : a2);
        v3 = v1 == 0 ? v4 : (v1 <= a2 ? v4 : v1);
    }
    return v3;
}

int32_t sub_14046c730(struct s_14046c730_0 *a1)
{
    uint32_t v1;

    if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(a1, 1))(a1, 0x755ed4f2)   == 0), 0)) {
        v1 = 0;
    } else {
        v1 = (int32_t)(int8_t)a1->f0x1c0_8 + 1;
    }
    return v1;
}

int8_t sub_14046c760(struct s_14046c760_0 *a1, uint32_t a2, uint8_t a3)
{
    struct s_14046c760_33 *v1;
    uint32_t v2, v3, v5;
    uint8_t v4;

    if (a1->f0x42ad_8 != 0) {
        return 0;
    }
    if (a3 == 0) {
        if ((uint8_t)sub_144f87230(a1) == 0) {
            return 0;
        }
    }
    if (a1->f0x42c0_8 != 0) {
        return 0;
    }
    if ((a1->f0x42b6_8 & 1) != 0) {
        return 0;
    }
    v1 = (struct s_14046c760_33 *)sub_144e371c0(*(uint32_u *)(a1->f0x0_64 + 156));
    if (v1 == NULL) {
        return 0;
    }
    if (__builtin_expect(!!((v1->f0x63_8 & 2) == 0), 0)) {
        return 0;
    }
    v2 = a1->f0x42a0_32;
    if (v2 == 0) {
        return 1;
    }
    v3 = a2 - v2;
    v4 = a1->f0x42ee_8;
    if (v4 > 3) {
        v5 = 380;
    } else {
        v5 = *(uint32_u *)(g_1463d8dec + ((uint64_t)v4 << 2));
    }
    return v3 > v5;
}

void *sub_14046c7f0(struct s_14046c7f0_0 *a1, uint32_t a2, uint64_t a3, struct s_14046c7f0_3 *a4, uint64_t a5, uint64_t a6)
{
    struct s_14046c7f0_33 *v1;
    struct s_14046c7f0_34 *v2, *v23, *v36;
    uint32_t v3, v4, v6, v15, v16, v20, v22, v27, v34, v35, v37, v43, v44, v46, v48, v51, v52, v53, v54,
        v55, v56, v58, v59, v66, v67, v69;
    uint64_t v5, v10, v17, v25, v28, v31, v32, v38, v40, v49, v60, v65, v68, v72, v74, v76, v78;
    void *v7, *v9, *v18, *v21;
    uint8_t v8, v13, v39, v45, v50, v57, v63, v64;
    uint16_t v11, v12;
    struct s_14046c7f0_36 *v14;
    struct s_14046c7f0_35 *v19;
    struct s_14046c7f0_39 *v24;
    struct s_14046c7f0_40 *v26;
    uint128_t v29;
    struct s_140066b50_0 *v30, *v73, *v75, *v77;
    struct s_14004dc20_0 *v33;
    int32_t v41, v61;
    struct s_14046c7f0_42 *v42, *v47;
    struct s_14046c7f0_41 *v62;
    struct s_14046c7f0_44 *v70;
    float v71;
    uint8_t local_24f;
    uint8_t local_24e;
    uint8_t local_24d;
    uint32_t local_24c;
    uint32_t local_248;
    uint8_t local_244[20];
    uint32_t local_230;
    uint8_t local_22c[76];
    uint32_t local_1e0;
    uint8_t local_1dc[44];
    uint8_t local_1b0[52];
    uint8_t local_174[12];

    v1 = (struct s_14046c7f0_33 *)a5;
    v2 = (struct s_14046c7f0_34 *)v1->f0x10_64;
    v3 = v1->f0x3c_32;
    local_24e = v2->f0x42ee_8;
    if (v3 != 0xfffdffff) {
        v4 = a1->f0x164_32;
        v5 = sub_1455bac50(v4, ((void *)(a1->f0x168_64)), a2);
        if (local_24e <= (uint8_t)v5) {
            v6 = v4;
            goto L_b4;
        }
    }
    v7 = (void *)sub_14147e740(a1, a2);
    if (__builtin_expect(!!(v7 != NULL), 0)) {
        return v7;
    }
    v6 = a1->f0x164_32;
L_b4:
    if (a1->f0x170_8 <= a2) {
        return NULL;
    }
    if (v6 <= a2) {
        return NULL;
    }
    v8 = v1->f0x1b1_8;
    v9 = (void *)a1->f0x168_64;
    v10 = a2;
    local_24f = v1->f0x1f4_8;
    if (v8 != 1) {
        sub_1431fc4f0(v9, ((struct s_14006eb50_1 *)(local_244)), a2);
    } else {
        sub_1431fc4c0(v9, ((struct s_14006eb50_1 *)(local_244)), a2);
    }
    v11 = *(uint16_u *)&local_244[2];
    *(uint64_u *)&local_22c[4] = 0;
    *(uint32_u *)&local_244[12] = v11;
    if (v11 == 0) {
        return NULL;
    }
    v12 = *(uint16_u *)local_244;
    *(ptr_u *)&local_22c[12] = a1;
    *(uint64_u *)&local_22c[36] = a3;
    v13 = 1;
    *(uint64_u *)&local_1dc[36] = v12;
    *(uint64_u *)&local_22c[20] = (uint32_t)v12 << 1;
    *(uint64_u *)&local_22c[44] = v10;
    if (v2->f0x2a70_32 <= a2) {
        local_248 = 0x7da3e7b5;
        v14 = NULL;
        v15 = 0x7da3e7b5;
        v16 = 0;
    } else {
        v17 = v10 * 184;
        v18 = ((char *)((void *)v2)) + v17;
        v19 = ((struct s_140014c20_0 *)(*(ptr_u *)(((char *)(v18)) + 9768)));
        v14 = ((struct s_14046c7f0_36 *)(*(ptr_u *)(((char *)(v18)) + 9776)));
        if (v14 == NULL) {
            if (v19 == NULL) {
                *(uint64_u *)&local_22c[4] = 0;
                local_248 = 0x7da3e7b5;
                v14 = NULL;
                v15 = 0x7da3e7b5;
                v16 = 0;
            } else {
                v20 = v19->f0x8_32;
                *(uint64_u *)&local_22c[4] = 0;
                local_248 = v20;
                v14 = NULL;
                v15 = 0x7da3e7b5;
                v16 = 0;
            }
        } else {
            v21 = ((char *)((void *)v2)) + 9760;
            if (v19 == NULL) {
                v22 = 0x7da3e7b5;
            } else {
                v22 = v19->f0x8_32;
            }
            local_248 = v22;
            v15 = v14->f0x8_32;
            v16 = *(uint32_u *)(((char *)(v21)) + v17 + 32);
            *(uint64_u *)&local_22c[4] = v14->f0x30_32;
            v13 = 0;
        }
    }
    *(uint64_u *)&local_22c[20] = *(uint64_u *)&local_22c[20] + *(uint64_u *)(*(uint64_u *)&local_22c[12] + 136);
    *(uint32_u *)&local_22c[68] = (uint32_t)sub_1402648b0(((struct s_14004d4a0_0 *)(v1->f0x28_64)), 0x6e5e4de0);
    v23 = (struct s_14046c7f0_34 *)v1->f0x10_64;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v24 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
        *(uint32_u *)local_22c = v23->f0x4394_32;
        v23 = (struct s_14046c7f0_34 *)v1->f0x10_64;
        if (v24->f0x8_8 == 0) {
            sub_1455db994();
        }
    } else {
        *(uint32_u *)local_22c = v23->f0x4394_32;
    }
    *(uint32_u *)local_1dc = v23->f0x4398_32;
    if (v13 == 0) {
        sub_140019da0(v14->f0x3c_32, &local_230);
    } else {
        local_230 = 0;
    }
    v25 = *(uint64_u *)&local_22c[44];
    v26 = ((struct s_140014c20_0 *)(*(ptr_u *)&local_22c[12]));
    v27 = *(uint32_u *)(v1->f0x10_64 + 0x427c);
    v28 = v25 << 2;
    v29 = sub_1401ff510(((struct s_14004d4a0_0 *)(v1->f0x28_64)), *(uint32_u *)(g_1463d5860 + v28));
    v30 = (struct s_140066b50_0 *)v1->f0x28_64;
    v31 = *(uint32_u *)(g_1463d5880 + v28);
    *(uint64_u *)&local_1dc[20] = v31;
    v32 = sub_140066b50(v30, v31);
    v33 = ((struct s_14004dc20_0 *)(*(ptr_u *)&local_22c[36]));
    local_24d = v32;
    *(uint64_u *)&local_22c[28] = 0;
    sub_144e6ea00(v33, 0);
    v34 = v26->f0x8_32;
    v35 = local_248;
    *(uint64_u *)&local_1dc[28] = v35 == v34 ? (uint64_t)v14 : 0;
    *(uint64_u *)&local_1dc[4] = 0;
    v36 = (struct s_14046c7f0_34 *)v1->f0x10_64;
    if (v36->f0x2ff0_32 > a2) {
        *(uint64_u *)&local_1dc[4] = *(uint64_u *)(((char *)((void *)v36)) + *(uint64_u *)&local_22c[44] * 184 + 0x2bb0);
    }
    *(uint64_u *)local_174 = 0x4000000000;
    *(uint32_u *)&local_174[8] = 0;
    sub_1431c8bb0(a4->f0x174_32, a4->f0x178_32, ((uint64_t)(local_174)), v35, v15, v34);
    v37 = local_230;
    v38 = *(uint32_u *)&local_244[12];
    v39 = local_24f;
    local_24c = 0xffffffff;
    *(uint64_u *)&local_244[4] = 0;
    *(uint64_u *)&local_1dc[12] = 0;
    *(uint32_u *)&local_22c[72] = v16;
    *(uint32_u *)&local_22c[64] = v37;
    *(uint64_u *)&local_22c[52] = v38;
    v40 = 0;
    v41 = 0x80000000;
    do {
        v42 = ((struct s_14046c7f0_42 *)(*(ptr_u *)(*(uint64_u *)&g_14800a288 + ((uint64_t)*(uint16_u *)(*(uint64_u *)&local_22c[20] + (v40 << 1)) << 3))));
        if ((void *)v42 == v14) {
            if (v14 == NULL) {
                v43 = v41;
                goto continue_b41;
            }
        } else {
            v44 = *(uint64_u *)&local_1dc[36] + v40;
            if ((uint16_t)v44 > 511) {
                v45 = 0;
            } else {
                v45 = (*(uint32_u *)(a6 + ((uint64_t)((uint32_t)(uint16_t)v44 >> 5) << 2)) >> (v44 & 0x1f)) & 1;
            }
            if (v42 == NULL) {
                v43 = v41;
                goto continue_b41;
            }
            if (__builtin_expect(!!(v45 != 0), 1)) {
                v43 = v41;
                goto continue_b41;
            }
        }
        if ((uint8_t)sub_1455bac70(v39, v42->f0x18f_8) == 0) {
            v43 = v41;
        } else if (v42->f0x18b_8 >= local_24e) {
            v46 = v42->f0x30_32;
            *(uint32_u *)&local_244[16] = v46;
            v47 = v46 == 0x200000 ? v42 : NULL;
            if (v46 != 0x200000) {
                v48 = v46;
            } else {
                if (local_24d == 0) {
                    v49 = sub_1431fc5a0(v42, v29, *(uint64_u *)&local_1dc[4]);
                } else {
                    v49 = sub_1431fc520(v42, v29, *(uint64_u *)&local_1dc[28]);
                    *(uint64_u *)&local_1dc[12] = (__clobbered_rcx & 0xffffffffffffff00) | 1;
                }
                v48 = v42->f0x1c8_32;
                v42 = ((struct s_14046c7f0_42 *)(*(ptr_u *)(v42->f0x1e0_64 + ((uint64_t)(uint32_t)v49 << 3))));
            }
            if (__builtin_expect(!!((v1->f0x3c_32 & v48) == 0), 1)) {
                sub_145108360(v42->f0x40_32, &local_1e0);
                v50 = v1->f0x1f3_8;
                v51 = *(uint32_u *)&local_22c[72];
                v52 = v42->f0x8_32;
                v53 = *(uint32_u *)&local_22c[68];
                v54 = *(uint32_u *)(*(uint64_u *)&local_22c[12] + 8);
                v55 = local_1e0;
                v56 = local_248;
                v57 = v42->f0x2d_8 != 0;
                v58 = *(uint32_u *)&local_22c[64];
                *(uint32_u *)&local_22c[60] = v54;
                if (__builtin_expect(!!((uint8_t)sub_1431c9010(((struct s_140026270_2 *)(local_174)), v56, *(uint64_u *)&local_22c[4], v51, v54, v52, v48, v53, v57, 0, v50, v58, v55) == 0), 1)) {
                    v1 = (struct s_14046c7f0_33 *)a5;
                } else {
                    v1 = (struct s_14046c7f0_33 *)a5;
                    v59 = *(uint32_u *)&local_22c[60];
                    v60 = v1->f0x30_64;
                    *(uint32_u *)local_1b0 = (uint32_t)(v60 >> 32);
                    *(uint32_u *)&local_1b0[4] = v60;
                    *(uint32_u *)&local_1b0[8] = v53;
                    *(uint32_u *)&local_1b0[12] = v51;
                    *(uint32_u *)&local_1b0[16] = v59;
                    *(uint32_u *)&local_1b0[20] = v56;
                    *(ptr_u *)&local_1b0[24] = v1;
                    *(ptr_u *)&local_1b0[32] = local_22c;
                    *(ptr_u *)&local_1b0[40] = local_1dc;
                    *(uint32_u *)&local_1b0[48] = v27;
                    v61 = (uint32_t)sub_144ebbf60(((struct s_144ebbf60_0 *)(local_1b0)), v42);
                    if (__builtin_expect(!!(!sub_overflow_s32(0, (uint32_t)v61)), 1)) {
                        v38 = *(uint64_u *)&local_22c[52];
                        if (v61 <= v41 && (v61 != v41 || *(int32_u *)&local_22c[28] > 131072)) {
                            v62 = ((struct s_140164480_33 *)(*(ptr_u *)&local_244[4]));
                            if (__builtin_expect(!!(((v62 != NULL) & (v61 == v41)) != 1), 0)) {
                                v43 = v41;
                                v39 = local_24f;
                                goto continue_b41;
                            }
                            if (v62->f0x2c_8 != 0) {
                                v43 = v41;
                                v39 = local_24f;
                                goto continue_b41;
                            }
                            if (v42->f0x2c_8 == 0) {
                                v43 = v41;
                                v39 = local_24f;
                                goto continue_b41;
                            }
                        }
                        if (v47 == NULL) {
                            v63 = 1;
                        } else {
                            v63 = (uint8_t)sub_144ec7fd0(v47, ((struct s_1400704c0_1 *)(*(uint64_u *)&local_22c[36])));
                        }
                        v64 = v42->f0x2d_8;
                        if (v64 != 0) {
                            if ((uint8_t)sub_14512f610(((struct s_14003ac90_32 *)(v1->f0x1c8_64)), ((void *)(v42->f0x20_64)), v64) == 0) {
                                v43 = v41;
                                v39 = local_24f;
                                goto continue_b41;
                            }
                        }
                        if (v42->f0x2c_8 == 0) {
                            *(uint64_u *)&local_22c[28] = v42->f0x30_32;
                            if (__builtin_expect(!!(v63 != 0), 0)) {
                                local_24c = *(uint32_u *)&local_244[16] == 0x200000 ? (uint32_t)v40 : local_24c;
                            }
                            *(ptr_u *)&local_244[4] = v42;
                            v43 = v61;
                            v39 = local_24f;
                            goto continue_b41;
                        }
                        if (v63 == 0) {
                            v43 = v41;
                            v39 = local_24f;
                            goto continue_b41;
                        }
                        v65 = sub_144ec7fd0(v42, ((struct s_1400704c0_1 *)(*(uint64_u *)&local_22c[36])));
                        v39 = local_24f;
                        if ((uint8_t)v65 == 0) {
                            v43 = v41;
                            goto continue_b41;
                        }
                        v66 = *(uint32_u *)&local_244[16];
                        v67 = local_24c;
                        v68 = v42->f0x30_32;
                        *(ptr_u *)&local_244[4] = v42;
                        *(uint64_u *)&local_22c[28] = v68;
                        local_24c = v66 == 0x200000 ? (uint32_t)v40 : v67;
                        v43 = v61;
                        goto continue_b41;
                    }
                }
                v43 = v41;
                v38 = *(uint64_u *)&local_22c[52];
                v39 = local_24f;
            } else {
                v43 = v41;
                v39 = local_24f;
            }
        } else {
            v43 = v41;
        }
    continue_b41:
        v40 = v40 + 1;
        v41 = v43;
    } while (v38 != v40);
    v7 = *(ptr_u *)&local_244[4];
    if ((*(uint8_t *)&local_1dc[12] & 1) == 0) {
        return v7;
    }
    v69 = local_24c;
    if (((v69 >= *(uint32_u *)&local_244[12]) | ((int32_t)v69 < 0)) == 0) {
        v70 = ((struct s_14046c7f0_44 *)(*(ptr_u *)(*(uint64_u *)&g_14800a288 + ((uint64_t)*(uint16_u *)(*(uint64_u *)&local_22c[20] + ((uint64_t)v69 << 1)) << 3))));
        if (v70->f0x30_32 == 0x200000) {
            v71 = v70->f0x220_f32;
            if (v71 >= 0.0f) {
                if (v70->f0x224_f32 >= 0.0f) {
                    v72 = *(uint64_u *)&local_22c[44];
                    v73 = (struct s_140066b50_0 *)v1->f0x28_64;
                    *(float_u *)local_1b0 = v71;
                    v74 = v72 << 2;
                    sub_14017c310(v73, *(uint32_u *)(g_1463d58a0 + v74), local_1b0, 0x8000);
                    v75 = (struct s_140066b50_0 *)v1->f0x28_64;
                    v76 = *(uint32_u *)(g_1463d58c0 + v74);
                    *(uint32_u *)local_1b0 = v70->f0x224_32;
                    sub_14017c310(v75, v76, local_1b0, 0x8000);
                }
            }
        }
    }
    v77 = (struct s_140066b50_0 *)v1->f0x28_64;
    v78 = *(uint64_u *)&local_1dc[20];
    *(uint8_t *)local_1b0 = 0;
    sub_140264ac0(v77, v78, local_1b0, 0x8000);
    return v7;
}

int8_t sub_14046d070(struct s_14046d070_0 *a1, struct s_14046e350_0 *a2)
{
    uint32_t v1, v3, v4, v9;
    uint64_t v2, v5, v11, v13;
    void *v6, *v7, *v8, *v12, *v14;
    bool v10;

    if (__builtin_expect(!!(a1->f0x14_32 == 0), 1)) {
        return 0;
    }
    v1 = *(uint32_u *)&g_14abbef40;
    v2 = 96;
    v3 = 0xffffffff;
    v4 = 0xffffffff;
    v5 = 0;
    do {
        v6 = (void *)(a1->f0x18_64 + v2);
        if ((uint8_t)sub_14535e590(*(uint16_u *)(((char *)(v6)) - 48)) != 0) {
            v7 = *(ptr_u *)(((char *)(v6)) - 40);
            if (v7 != NULL) {
                if ((uint8_t)sub_14526ac00(((struct s_140003c10_0 *)(*(uint64_u *)v7))) == 0) goto continue_b10;
            }
            v8 = *(ptr_u *)(((char *)(v6)) - 32);
            if (v8 != NULL) {
                if ((uint8_t)sub_14526ac00(((struct s_140003c10_0 *)(*(uint64_u *)v8))) == 0) goto continue_b10;
            }
            if (*(uint32_u *)(((char *)(v6)) + 44) != 0) {
                if ((uint8_t)sub_14056e490(((struct s_140003910_0 *)(((char *)(v6)) + 40))) == 0) goto continue_b10;
            }
            if (*(uint32_u *)(((char *)(v6)) + 4) != 0) {
                if ((uint8_t)sub_14056e490(((struct s_140003910_0 *)(v6))) == 0) goto continue_b10;
            }
            v9 = v1 - *(uint32_u *)(a1->f0x18_64 + v2 + 92);
            v10 = v9 < v3;
            v3 = v10 ? v9 : v3;
            v4 = v10 ? (uint32_t)v5 : v4;
        }
    continue_b10:
        v5 = v5 + 1;
        v2 = v2 + 192;
    } while (v5 < a1->f0x14_32);
    if (v4 != -1) {
        v11 = v4;
        v12 = ((char *)((void *)a1)) + 16;
        v13 = (v11 << 6) + (v11 << 7);
        v14 = (void *)(a1->f0x18_64 + v13);
        sub_14046e350(a2, ((struct s_14046d760_34 *)(v14)));
        sub_1456c2710(((struct s_1400095e0_32 *)(v12)), ((struct s_1400152e0_32 *)(v13 + a1->f0x18_64)));
        return 1;
    }
    return 0;
}

int32_t sub_14046d1f0(struct s_14046d1f0_0 *a1, uint32_t a2, uint32_t a3)
{
    struct s_14046d1f0_32 *v1;
    void *v2;
    struct s_145300410_0 *v3;

    if (a2 == -1) {
        return 0;
    }
    v1 = (struct s_14046d1f0_32 *)a1->f0x88_64;
    if (__builtin_expect(!!((((int32_t)a3 < 0) | (v1 == NULL)) == 0), 1)) {
        if (v1->f0x8_16 > a3) {
            v2 = (void *)(v1->f0x0_64 + (uint64_t)a3 * 80 + 32);
            v3 = ((struct s_1431c2d70_0 *)(*(ptr_u *)v2));
            if (v3 != NULL) {
                return sub_1453003f0(v3, a2);
            }
            return 0;
        }
    }
    v2 = ((char *)((void *)a1)) + 96;
    v3 = ((struct s_1431c2d70_0 *)(*(ptr_u *)v2));
    if (v3 != NULL) {
        return sub_1453003f0(v3, a2);
    }
    return 0;
}

int32_t sub_14046d250(void *a1, uint16_t a2, int32_t a3, uint64_t a4)
{
    uint32_t v1, v2;
    void *v3, *v6;
    uint64_t v4, v5;
    uint8_t local_38[12];

    if (a2 <= a3) {
        return 0;
    }
    sub_14046d2d0(((struct s_14046d2d0_0 *)(((char *)(a1)) + (uint64_t)(uint32_t)a3 * 80)), ((struct s_140004ce0_1 *)(local_38)));
    v1 = *(uint32_u *)&local_38[8];
    v2 = ((uint64_t)local_38 & 0xffffffffffffff00) | 1;
    if (v1 == 0) {
        return v2;
    }
    v3 = *(ptr_u *)local_38;
    v4 = (uint64_t)v1 << 3;
    v5 = 0;
    for (;;) {
        v6 = *(ptr_u *)(((char *)(v3)) + v5);
        if (v6 != NULL) {
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v6, 4))(v6, a4)   == 0) break;
        }
        v5 = v5 + 8;
        if (v4 == v5) {
            return v2;
        }
    }
    return 0;
}

void sub_14046d2d0(struct s_14046d2d0_0 *a1, struct s_14046d2d0_1 *a2)
{
    uint8_t v1;
    void *v2;

    v1 = a1->f0x3b_8;
    if (v1 < 2) {
        v2 = ((char *)((void *)a1)) + 72;
    } else {
        v2 = (void *)a1->f0x48_64;
    }
    a2->f0x0_64 = (uint64_t)v2;
    a2->f0x8_32 = v1;
    return;
}

void sub_14046d2f0(struct s_14046d2f0_0 *a1, struct s_14046d2f0_1 *a2, struct s_14046d2f0_2 *a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    uint64_t v1, v3, v5, v15;
    uint32_t v2, v7, v8, v9, v17;
    struct s_14046d2f0_32 *v4, *v6, *v10, *v11, *v12, *v13, *v14, *v19;
    struct s_14046d2f0_33 *v16;
    struct s_14046d2f0_34 *v18;
    uint8_t local_34;

    v1 = a1->f0x7f8_64;
    if (v1 == 0) {
        v1 = a1->f0x180_64;
    }
    v2 = a5;
    a2->f0x0_64 = a3->f0x0_64;
    v4 = (struct s_14046d2f0_32 *)a3->f0x10_64;
    v3 = a3->f0x8_64;
    v5 = a2->f0x8_64;
    v6 = (struct s_14046d2f0_32 *)a2->f0x10_64;
    a2->f0x8_64 = v3;
    a2->f0x20_32 = a4;
    if (__builtin_expect(!!(v6 != v4 || a2->f0x48_32 != v2 || a2->f0x24_32 != a4), 1)) {
        a2->f0x24_32 = a4;
        a2->f0x48_32 = v2;
        a2->f0x10_64 = (uint64_t)v4;
        sub_14046d550(a2, 1);
    } else if (v5 == v3) goto L_b8;
    sub_140003970(((struct s_140003910_0 *)(((char *)((void *)a2)) + 136)));
    sub_1400039c0(((struct s_140003910_0 *)(((char *)((void *)a2)) + 96)));
    a2->f0x54_32 = 0;
    v6 = (struct s_14046d2f0_32 *)a2->f0x10_64;
    if (__builtin_expect(!!(v6 != NULL), 0)) {
        sub_14046d820(((struct s_140140f80_32 *)(((char *)((void *)a2)) + 80)), v6, ((void *)(a2->f0x8_64)), a2->f0x24_32, v1);
        v6 = (struct s_14046d2f0_32 *)a2->f0x10_64;
    }
L_b8:
    v7 = a6;
    a2->f0x28_32 = a3->f0x28_32;
    a2->f0x18_32 = a3->f0x18_32;
    v8 = a3->f0x1c_32;
    if (v6 != NULL) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v6, 11))(v6)   == 0) {
            v9 = v8;
        } else {
            v10 = (struct s_14046d2f0_32 *)a2->f0x10_64;
            VCALL(v10, 14)(v10, &local_34);
            if ((local_34 & 1) != 0) {
                v9 = 0;
            } else {
                v11 = (struct s_14046d2f0_32 *)a2->f0x10_64;
                VCALL(v11, 14)(v11, &local_34);
                if ((local_34 & 2) != 0) {
                    v9 = 1;
                } else {
                    v12 = (struct s_14046d2f0_32 *)a2->f0x10_64;
                    VCALL(v12, 14)(v12, &local_34);
                    if ((local_34 & 4) != 0) {
                        v9 = 2;
                    } else {
                        v13 = (struct s_14046d2f0_32 *)a2->f0x10_64;
                        VCALL(v13, 14)(v13, &local_34);
                        if ((local_34 & 8) != 0) {
                            v9 = 3;
                        } else {
                            v14 = (struct s_14046d2f0_32 *)a2->f0x10_64;
                            VCALL(v14, 14)(v14, &local_34);
                            if ((local_34 & 0x10) == 0) {
                                v9 = v8;
                            } else {
                                v9 = 4;
                            }
                        }
                    }
                }
            }
        }
    } else {
        v9 = v8;
    }
    a2->f0x1c_32 = v9;
    v15 = *(uint64_u *)(((char *)((void *)a1)) + (uint64_t)v7 * 184 + 9776);
    sub_14046d540(((struct s_1401bd0b0_0 *)(((char *)((void *)a2)) + 48)));
    v16 = (struct s_14046d2f0_33 *)a2->f0x38_64;
    if (v16 != NULL) {
        sub_1402d9100(v16, v16->f0x10_32, 7, (__clobbered_r9 & 0xffffffffffffff00) | (uint8_t)(v15 == 0), 0xffff);
    }
    v17 = a7;
    v18 = (struct s_14046d2f0_34 *)a2->f0x40_64;
    if (v18 != NULL) {
        sub_1402d8d00(v18, v18->f0x10_32, 7, (__clobbered_r9 & 0xffffffffffffff00) | (uint8_t)(v15 == 0), 0xffff);
    }
    sub_14046d600(((struct s_140140f80_32 *)(((char *)((void *)a2)) + 80)), (__clobbered_rdx & 0xffffffffffffff00) | (uint8_t)(v15 == 0));
    v19 = (struct s_14046d2f0_32 *)a3->f0x10_64;
    a2->f0x18_32 = ((uint32_t (*)(FD_ANYARGS))VCALL(v19, 8))(v19, v17);
    return;
}

uint64_t sub_14046d540(struct s_14046d540_0 *a1)
{
    return sub_145297970(a1, (uint32_t)(int8_t)a1->f0x2_8);
}

void sub_14046d550(struct s_14046d550_0 *a1, uint8_t a2)
{
    void *v1;
    struct s_144d9c190_0 *v2;
    struct s_140003c80_0 *v3;
    struct s_1452e40c0_0 *v4;
    uint8_t local_1c[4];

    v1 = ((char *)((void *)a1)) + 48;
    sub_144ea5480(((struct s_1401bd0b0_0 *)(v1)));
    if (__builtin_expect(!!(a2 != 0), 0)) {
        v2 = (struct s_144d9c190_0 *)a1->f0x38_64;
        if (v2 != NULL) {
            sub_144d9c180(v2);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v2, 24);
            a1->f0x38_64 = 0;
        }
        v3 = (struct s_140003c80_0 *)a1->f0x40_64;
        if (v3 != NULL) {
            sub_140003c00(v3);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v3, 24);
            a1->f0x40_64 = 0;
        }
    }
    v4 = (struct s_1452e40c0_0 *)a1->f0x10_64;
    if (v4 != NULL) {
        sub_1452e40c0(v4, ((struct s_1401bd0b0_0 *)(local_1c)), a1->f0x24_8, a1->f0x48_32);
        sub_140426f90(((struct s_1401bd0b0_0 *)(v1)), local_1c);
        sub_144ea5460(((struct s_1401bd0b0_0 *)(local_1c)));
    }
    return;
}

void sub_14046d600(struct s_14046d600_0 *a1, uint64_t a2)
{
    uint32_t v1, v13, v19, v20, v21;
    void *v2, *v14, *v15, *v18;
    uint64_t v3, v4, v11, v16, v17, v22;
    uint8_t v5, v6, v7, v8, v9;
    bool v10, v12;

    v1 = a1->f0x4_32;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return;
    }
    v2 = (void *)a1->f0x8_64;
    v3 = ((uint64_t)v1 << 3) + ((uint64_t)v1 << 4);
    v4 = 0;
    v5 = 0;
    v6 = 0;
    do {
        v7 = *(uint8_t *)(((char *)(v2)) + v4 + 16);
        v4 = v4 + 24;
        v8 = (v5 & 1) | v7;
        v9 = (v6 & 1) | (v7 ^ 1);
        v5 = v8;
        v6 = v9;
    } while (v3 != v4);
    v10 = v8 != 0;
    if (__builtin_expect(!!(v10), 0)) {
        sub_140003f60(((struct s_140003910_0 *)(((char *)((void *)a1)) + 56)), 7);
        v11 = __clobbered_rdx;
    } else {
        v11 = a2;
    }
    v12 = v9 == 0;
    if (!v12) {
        sub_140003f90(((struct s_140003910_0 *)(((char *)((void *)a1)) + 16)), 7);
        v11 = __clobbered_rdx;
    }
    v13 = a1->f0x4_32;
    if (v13 != 0) {
        v14 = (void *)a1->f0x8_64;
        v15 = ((char *)((void *)a1)) + 16;
        v16 = ((uint64_t)v13 << 3) + ((uint64_t)v13 << 4);
        v17 = 0;
        do {
            v18 = ((char *)(v14)) + v17;
            v19 = *(uint32_u *)(((char *)(v18)) + 8);
            if (__builtin_expect(!!(*(uint8_t *)(((char *)(v18)) + 16) == 1), 0)) {
                v20 = a1->f0x3c_32;
                v11 = a1->f0x40_64;
                if ((uint8_t)sub_1400fd5a0(v20, ((void *)(v11)), v19) == 0) {
                    sub_1400fd650(((struct s_140003910_0 *)(((char *)((void *)a1)) + 56)), v19);
                    v11 = __clobbered_rdx;
                }
            } else {
                v21 = a1->f0x14_32;
                v11 = a1->f0x18_64;
                if ((uint8_t)sub_1400fd5a0(v21, ((void *)(v11)), v19) == 0) {
                    sub_1400fd650(((struct s_140003910_0 *)(v15)), v19);
                    v11 = __clobbered_rdx;
                }
            }
            v17 = v17 + 24;
        } while (v16 != v17);
    }
    v22 = (v11 & 0xffffffffffffff00) | (uint8_t)a2;
    if (__builtin_expect(!!(v10), 0)) {
        sub_140003d30(((struct s_140003910_0 *)(((char *)((void *)a1)) + 56)), v22, 0);
        v22 = (__clobbered_rdx & 0xffffffffffffff00) | (uint8_t)a2;
    }
    if (!v12) {
        sub_140003d40(((struct s_140003910_0 *)(((char *)((void *)a1)) + 16)), v22); return;
    }
    return;
}

void sub_14046d760(void *a1, struct s_14046d760_1 *a2)
{
    uint32_t v1, v7;
    struct s_14046d760_33 *v2;
    void *v3;
    struct s_14046d760_34 *v4;
    struct s_14046d760_35 *v5;
    uint64_t v6;

    v1 = a2->f0x4_32;
    if (v1 == 0) {
        return;
    }
    v2 = (struct s_14046d760_33 *)sub_144d9f7c0(*(uint32_u *)(*(uint64_u *)a1 + 156));
    v3 = ((char *)((void *)v2)) + 0x6e40;
    v4 = ((struct s_14046d760_34 *)(((char *)((void *)a2)) + 8));
    v5 = ((struct s_1401616d0_32 *)(((char *)(a1)) + 0x2bd0));
    v6 = 0;
    v7 = v1;
    do {
        if (v4->f0x0_64 == 0 || v4->f0x8_64 == 0 || v4->f0x10_64 == 0) goto continue_b8;
        if ((uint8_t)sub_1404703e0(v2->f0x6e44_32, ((void *)(v2->f0x6e48_64)), v5->f0x0_16) == 0) {
            sub_140470730(((struct s_140470730_0 *)(v3)), ((struct s_140132610_33 *)(v5)), 400);
        }
        sub_14046e350(((struct s_14046e350_0 *)(((char *)((void *)v5)) - 48)), v4);
        v7 = a2->f0x4_32;
    continue_b8:
        v6 = v6 + 1;
        v4 = ((struct s_14046d760_34 *)(((char *)((void *)v4)) + 184));
        v5 = ((struct s_1401616d0_32 *)(((char *)((void *)v5)) + 184));
    } while (v6 < v7);
    return;
}

uint64_t sub_14046d820(struct s_14046d820_0 *a1, struct s_14046dc30_0 *a2, void *a3, uint32_t a4, uint64_t a5)
{
    struct s_14046d820_32 *r12;
    void *v1, *v12, *v13, *v15, *v16, *v17, *v23, *v25, *v30, *v32, *v37;
    uint64_t v2, v3, v11, v19, v22, v29, v33, v36, v39;
    uint32_t v4, v9, v18, v20, v21, v24, v26, v27, v28, v31, v34, v35;
    struct s_14046d820_33 *v5;
    bool v6;
    struct s_14046d820_34 *v7, *v14;
    uint8_t v8, v10;
    int32_t v38;
    uint8_t local_74[4];
    uint32_t local_70;
    uint8_t local_6c[36];
    uint32_t local_48;
    uint32_t local_44;

    v1 = (void *)sub_14046dc30(a2, a4);
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return (uint64_t)v1;
    }
    v2 = VCALL(v1, 4)(v1);
    if (__builtin_expect(!!((int32_t)v2 < 1), 1)) {
        return v2;
    }
    *(uint64_u *)&local_6c[4] = 0;
    *(uint64_u *)&local_6c[28] = 0;
    v3 = ((uint64_t)a4 << 32) + 1;
    v4 = 0;
    for (;;) {
        v5 = (struct s_14046d820_33 *)VCALL(v1, 5)(v1, v4);
        if (v5 != NULL) {
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v5, 1))(v5, 0xbbc106f1)   != 0) {
                if (v5->f0x8_32 != 0) {
                    if (((uint8_t (*)(FD_ANYARGS))VCALL(a3, 1))(a3, 0x718e0673)   == 0) {
                        r12 = NULL;
                    } else {
                        v6 = v5->f0x10_32 == 1;
                        r12 = (struct s_14046d820_32 *)(((uint64_t)r12 & 0xffffffffffffff00) | (uint8_t)v6);
                        if (a5 == 0 && v6) goto L_b6;
                    }
                    if (__builtin_expect(!!(a1->f0x60_64 != 0 && v5->f0x10_32 == 2), 0)) {
                        if (((uint8_t (*)(FD_ANYARGS))VCALL(a3, 1))(a3, 0x718e0673)   == 0) {
                            *(uint32_u *)local_74 = (uint32_t)(uint64_t)r12;
                            v7 = (struct s_14046d820_34 *)a1->f0x60_64;
                            v8 = (uint8_t)sub_144da28f0(*(uint32_u *)(v7->f0x0_64 + 156));
                            *(uint8_t *)&local_6c[20] = v8;
                            if (((~v8 | *(uint8_t *)&local_6c[28]) & 1) == 0) {
                                v9 = v7->f0x4290_32;
                                if (v9 == *(uint32_u *)&g_14abbef40) {
                                    v10 = v7->f0x42ec_8;
                                    *(ptr_u *)&local_6c[4] = a3;
                                    *(uint64_u *)&local_6c[28] = ((uint64_t)v9 & 0xffffffffffffff00) | 1;
                                    if (v10 != 0) goto L_b42;
                                }
                                v11 = sub_1431f8990(v7);
                                *(uint64_u *)&local_6c[4] = v11;
                                *(uint64_u *)&local_6c[28] = (v11 & 0xffffffffffffff00) | 1;
                            }
                        L_b42:
                            if (*(uint8_t *)local_74 != 0) {
                                v12 = (void *)a5;
                                r12 = (struct s_14046d820_32 *)VCALL(v12, 5)(v12, v5->f0x8_32);
                                goto L_b17;
                            }
                            if (*(uint8_t *)&local_6c[20] == 0) {
                                r12 = NULL;
                                goto L_b30;
                            }
                            if (*(uint64_u *)&local_6c[4] != 0) {
                                v13 = *(ptr_u *)&local_6c[4];
                                r12 = (struct s_14046d820_32 *)VCALL(v13, 5)(v13, v5->f0x8_32);
                                if (r12 != NULL) {
                                    if ((uint8_t)sub_140c589f0(((struct s_1400682f0_32 *)(r12)), (uint8_t)a4) != 0) goto L_b18;
                                }
                            }
                            v14 = (struct s_14046d820_34 *)a1->f0x60_64;
                            if (v14 == NULL) {
                                r12 = NULL;
                                goto L_b30;
                            }
                            v15 = *(ptr_u *)(v14->f0x158_64 + 88);
                            if (v15 == NULL) {
                                r12 = NULL;
                                goto L_b30;
                            }
                            r12 = (struct s_14046d820_32 *)VCALL(v15, 5)(v15, v5->f0x8_32);
                            if (r12 == NULL) goto L_b30;
                            if ((uint8_t)sub_140c589f0(((struct s_1400682f0_32 *)(r12)), (uint8_t)a4) == 0) {
                                r12 = NULL;
                                goto L_b30;
                            }
                            goto L_b30;
                        }
                    }
                    if ((uint8_t)(uint64_t)r12 != 0) {
                        v16 = (void *)a5;
                        r12 = (struct s_14046d820_32 *)VCALL(v16, 5)(v16, v5->f0x8_32);
                        goto L_b17;
                    }
                    *(uint32_u *)local_74 = (uint32_t)(uint64_t)r12;
                    r12 = NULL;
                L_b30:
                    if (((uint8_t)*(uint32_u *)local_74 | (r12 != NULL)) == 0) {
                        v17 = a3;
                        r12 = (struct s_14046d820_32 *)VCALL(v17, 5)(v17, v5->f0x8_32);
                    }
                L_b17:
                    if (r12 == NULL) goto L_b6;
                L_b18:
                    v18 = r12->f0x30_32;
                    if (v18 == 0x10000) {
                        v19 = 448;
                    } else {
                        if (v18 != 0x200000) goto L_b20;
                        v19 = 464;
                    }
                    r12 = ((struct class_1463d5c40 *)(*(ptr_u *)(((char *)((void *)r12)) + v19)));
                    if (r12 == NULL) goto L_b6;
                L_b20:
                    *(uint32_u *)local_6c = 0;
                    local_70 = 0;
                    if ((uint8_t)sub_141141ff0(((struct s_141141ff0_0 *)(r12)), local_6c, &local_70, v3) == 0) {
                        local_44 = 0;
                        local_48 = 0;
                        if ((uint8_t)sub_141142df0(r12, ((uint64_t)(&local_44)), &local_48, v3) != 0) {
                            v20 = local_44;
                            *(uint32_u *)local_74 = local_48;
                            v21 = a1->f0x4_32;
                            if (v21 != a1->f0x0_32) {
                                v22 = v21;
                            } else {
                                sub_145abfe50(a1, (v21 > 1 ? v21 >> 1 : 1) + v21);
                                v22 = a1->f0x4_32;
                            }
                            v23 = (void *)a1->f0x8_64;
                            v24 = *(uint32_u *)local_74;
                            a1->f0x4_32 = v22 + 1;
                            v25 = ((char *)(v23)) + (uint64_t)(uint32_t)v22 * 24;
                            *(ptr_u *)v25 = v5;
                            *(uint32_u *)(((char *)(v25)) + 8) = v20;
                            *(uint32_u *)(((char *)(v25)) + 12) = v24;
                            *(uint8_t *)(((char *)(v25)) + 16) = 1;
                            r12 = (struct s_14046d820_32 *)(uint64_t)v20;
                        }
                    } else {
                        v26 = *(uint32_u *)local_6c;
                        v27 = local_70;
                        v28 = a1->f0x4_32;
                        if (v28 == a1->f0x0_32) {
                            *(uint32_u *)local_74 = v27;
                            v29 = (v28 < 2 ? 1 : v28 >> 1) + v28;
                            *(uint64_u *)&local_6c[20] = v29;
                            v30 = (void *)sub_144d9c140(8, (v29 << 3) + (v29 << 4));
                            v31 = a1->f0x4_32;
                            if (__builtin_expect(!!(v31 != 0), 0)) {
                                v32 = (void *)a1->f0x8_64;
                                *(ptr_u *)&local_6c[12] = v30;
                                memcpy(v30, v32, ((uint64_t)v31 << 3) + ((uint64_t)v31 << 4));
                                v30 = *(ptr_u *)&local_6c[12];
                            }
                            v33 = a1->f0x8_64;
                            if (__builtin_expect(!!(v33 != 0), 0)) {
                                *(ptr_u *)&local_6c[12] = v30;
                                sub_144d9c130(v33);
                                v30 = *(ptr_u *)&local_6c[12];
                                v34 = *(uint32_u *)local_74;
                            } else {
                                v34 = *(uint32_u *)local_74;
                            }
                            v35 = *(uint64_u *)&local_6c[20];
                            a1->f0x8_64 = (uint64_t)v30;
                            a1->f0x0_32 = v35;
                            v36 = a1->f0x4_32;
                        } else {
                            v36 = v28;
                            v30 = (void *)a1->f0x8_64;
                            v34 = v27;
                        }
                        a1->f0x4_32 = v36 + 1;
                        v37 = ((char *)(v30)) + (uint64_t)(uint32_t)v36 * 24;
                        *(ptr_u *)v37 = v5;
                        *(uint32_u *)(((char *)(v37)) + 8) = v26;
                        *(uint32_u *)(((char *)(v37)) + 12) = v34;
                        *(uint8_t *)(((char *)(v37)) + 16) = 0;
                        r12 = (struct s_14046d820_32 *)(uint64_t)v26;
                    }
                }
            }
        }
    L_b6:
        v38 = v4 + 1;
        v39 = VCALL(v1, 4)(v1);
        if (v38 >= (int32_t)v39) {
            v1 = (void *)v39;
            break;
        }
        v4 = v38;
    }
    return (uint64_t)v1;
}

uint64_t sub_14046dc30(struct s_14046dc30_0 *a1, uint32_t a2)
{
    if (__builtin_expect(!!(a1->f0x30_32 == 0x400000), 0)) {
        return ((uint64_t)(sub_1404295d0(((struct s_1404295d0_0 *)(a1)), a2)));
    }
    return ((uint64_t)(sub_1404298a0(a1->f0x48_64, ((struct s_1431c2d70_0 *)(a1->f0x60_64)), a2)));
}

int8_t sub_14046dc60(void *a1, uint32_t a2, struct s_140c58b20_0 *a3, uint32_t a4, uint32_t a5)
{
    void *v1;
    struct s_14046dc60_33 *v2;
    uint64_t v3, v4, v6;
    uint8_t v5;
    uint32_t local_34;

    v1 = ((char *)(a1)) + (uint64_t)a2 * 184;
    v2 = ((struct s_140052c00_37 *)(*(ptr_u *)(((char *)(v1)) + 9776)));
    v3 = *(uint64_u *)(((char *)(v1)) + 0x2bb0);
    v4 = sub_144da28f0(*(uint32_u *)(*(uint64_u *)a1 + 156));
    if (__builtin_expect(!!(v3 == 0), 1)) {
        return 0;
    }
    if ((uint8_t)v4 == 0) {
        return 0;
    }
    if ((*(uint8_t *)(((char *)(v1)) + 0x2bc8) & 1) == 0 || *(uint32_u *)(((char *)(v1)) + 0x2bbc) == a5 || (v2 != NULL && v2->f0x30_32 != 0x20000)) {
        v5 = 0;
    } else {
        sub_144ebc390(((char *)((void *)a3)) + 104, a4, &local_34);
        v6 = sub_140c589f0(a3, (uint8_t)local_34);
        v5 = (uint8_t)v6 ^ 1;
    }
    return v5;
}

void sub_14046dd10(struct s_14046dd10_0 *a1, struct s_1455b9fd0_0 *a2, void *a3)
{
    uint64_t r13;
    uint8_t v1, v7, v9, v10, v13, v14;
    void *v2;
    uint64_t v3, v4, v5;
    struct s_14046dd10_34 *v6;
    struct s_14046dd10_35 *v8;
    struct s_14046dd10_36 *v11;
    uint32_t v12;
    uint8_t local_41;

    if (a1 == NULL) {
        return;
    }
    v1 = a1->f0xf5_8;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a1->f0x18_64;
    v3 = (uint32_t)v1 << 3;
    v4 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v5 = 0;
    do {
        v6 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
        if (__builtin_expect(!!(v6->f0x8_8 == 0), 0)) {
            sub_1455db994();
            v7 = *(uint32_u *)(((char *)(v2)) + v5 + 4);
            v8 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            v9 = v8->f0x8_8;
            if (v9 != 0) {
                v10 = v9;
            } else {
                sub_1455db994();
                v11 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                v10 = v11->f0x8_8;
            }
        } else {
            v10 = 1;
            v7 = *(uint32_u *)(((char *)(v2)) + v5 + 4);
        }
        v12 = *(uint64_u *)v4 == 0 ? 0 : (uint32_t)(uint8_t)r13;
        if (v10 == 0) {
            ((void (*)(FD_ANYARGS))sub_1455db994)(0);
        }
        v13 = (uint8_t)v12 ^ v7;
        v14 = (v13 & 0x80) ^ ((v13 & 0x40) ^ ((v13 & 0x20) ^ (v13 & 0x10)) ^ ((v13 & 8) ^ (v13 & 4) ^ ((v13 & 2) ^ (((uint8_t)v12 & 0xfe) | (v7 & 1)))));
        r13 = ((uint64_t)v12 & 0xffffffffffffff00) | v14;
        local_41 = v14;
        sub_14046de80(a2, *(uint32_u *)(((char *)(v2)) + v5), a3, &local_41);
        v5 = v5 + 8;
    } while (v3 != v5);
    return;
}

void sub_14046de80(struct s_1455b9fd0_0 *a1, uint64_t a2, void *a3, void *a4)
{
    struct s_14046de80_34 *v1;
    uint8_t local_22;
    uint8_t local_21;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        a2 = (uint32_t)a2;
        v1 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
        local_22 = 1;
        if (v1->f0x8_8 == 0) {
            sub_1455db994();
        }
    } else {
        local_22 = 1;
    }
    local_21 = *(uint8_t *)a4;
    sub_14088fa20(a1, a2, ((uint64_t)(sub_14046e690)), a3, ((uint64_t)(&local_22)), ((uint64_t)(&local_21)));
    return;
}

int8_t sub_14046df20(struct s_14046df20_0 *a1, struct s_14046df20_1 *a2, struct s_14046df20_2 *a3, uint8_t a4)
{
    uint64_t rax;
    uint8_t v1, v2, v7;
    void *v3, *v8;
    uint32_t v4, v9, v12;
    uint64_t v5, v6, v10, v11, v13;

    if (a4 != 0) {
        if (__builtin_expect(!!(a3->f0x10_16 != 0 || a3->f0x12_8 != 0), 0)) {
            return 0;
        }
        rax = 0;
    }
    v1 = 1;
    if ((a3->f0x13_8 & 1) != 0) {
        return v1;
    }
    if (__builtin_expect(!!(a1 != NULL), 0)) {
        v2 = a1->f0x2d_8;
        if (v2 != 0) {
            v3 = (void *)a1->f0x20_64;
            v4 = a3->f0x0_32;
            v5 = (uint32_t)v2 << 3;
            v6 = 0;
            for (;;) {
                if (*(uint32_u *)(((char *)(v3)) + v6) == v4) {
                    return 0;
                }
                v6 = v6 + 8;
                if (v5 == v6) break;
            }
        }
    }
    if (a2 == NULL) {
        return v1;
    }
    v7 = a2->f0x2d_8;
    if (v7 == 0) {
        return v1;
    }
    v8 = (void *)a2->f0x20_64;
    v9 = a3->f0x0_32;
    v10 = ((uint64_t)v7 << 3) - 8;
    v11 = 0;
    for (;;) {
        v12 = *(uint32_u *)(((char *)(v8)) + v11);
        v1 = v12 != v9;
        if (v12 == v9) {
            return v1;
        }
        v13 = v11 + 8;
        if (v10 == v11) {
            return v1;
        }
        v11 = v13;
    }
}

uint64_t sub_14046dfb0(struct s_14046dfb0_0 *a1, struct s_140457030_1 *a2)
{
    struct s_14046dfb0_32 *v1, *v5;
    uint64_t v2, v4;
    void *v3, *v6;
    uint8_t local_2c[4];

    v1 = (struct s_14046dfb0_32 *)a1->f0x0_64;
    if (v1 == NULL) {
        return sub_140457030(((struct s_140425580_1 *)(((char *)((void *)a1)) + 12)), a2);
    }
    if ((uint8_t)sub_144da4370(((uint64_t)a1 & 0xffffffffffffff00) | a1->f0xb_8) == 0) {
        return sub_140457030(((struct s_140425580_1 *)(((char *)((void *)a1)) + 12)), a2);
    }
    v2 = sub_144f674f0(a2, ((struct s_140143bb0_42 *)(((char *)((void *)a1)) + 16)));
    if (__builtin_expect(!!((uint8_t)v2 != 0), 0)) {
        return v2;
    }
    v3 = ((char *)((void *)a1)) + 12;
    v4 = sub_14046e090(v1->f0x114_32, ((struct s_14000b5b0_34 *)(v3)), a2);
    v2 = sub_140457030(((struct s_140425580_1 *)(v3)), a2);
    if ((uint8_t)v4 != 0) {
        v5 = (struct s_14046dfb0_32 *)a1->f0x0_64;
        v6 = ((char *)((void *)a1)) + 8;
        if (__builtin_expect(!!(v5 == NULL), 1)) {
            return sub_144ea5480(((struct s_1401bd0b0_0 *)(v6)));
        }
        sub_1406292b0(((struct s_140050480_34 *)(v5)), ((struct s_1401bd0b0_0 *)(local_2c)), ((struct s_140425580_1 *)(v3)));
        sub_140426f90(((struct s_1401bd0b0_0 *)(v6)), local_2c);
        sub_144ea5460(((struct s_1401bd0b0_0 *)(local_2c)));
        v2 = sub_14046d540(((struct s_1401bd0b0_0 *)(v6)));
    }
    return v2;
}

int8_t sub_14046e090(uint32_t a1, struct s_14046e0a0_1 *a2, void *a3)
{
    return sub_14046e0a0(a1, a2, a3);
}

int8_t sub_14046e0a0(uint32_t a1, struct s_14046e0a0_1 *a2, void *a3)
{
    uint8_t v1;
    uint64_t v2;

    if (a1 != 0) {
        v1 = a2->f0x7_8;
        v2 = sub_140424990(a1, v1, ((char *)((void *)a2)) + 4);
        if ((uint8_t)v2 == 0) {
            v2 = sub_140424990(a1, v1, a3);
            if ((uint8_t)v2 == 0) {
                return 0;
            }
        }
        return 1;
    }
    return 0;
}

int32_t sub_14046e0f0(struct s_144ebca30_0 *a1, struct s_14046e0f0_1 *a2, uint64_t a3, uint8_t a4)
{
    struct s_14046e0f0_32 *v1;
    uint16_t v2;
    uint64_t v3, v9;
    uint32_t v4, v6, v7, v8;
    bool v5;
    uint8_t local_c8[40];
    uint8_t local_a0[8];

    v1 = (struct s_14046e0f0_32 *)a2->f0x88_64;
    v2 = v1->f0x8_16;
    if (a4 == 0) {
        v3 = 0xffffffff;
    } else {
        v3 = sub_14046e190(a1, a2);
    }
    v4 = v2 > 31 ? 32 : (uint32_t)v2;
    *(uint32_u *)local_a0 = 32;
    v5 = v2 == 0;
    if (v5) {
        v6 = 0;
    } else {
        v7 = 0;
        v6 = 0;
        do {
            if ((uint32_t)v3 != v7) {
                *(uint32_u *)(local_c8 + ((uint64_t)v6 << 2) + 48) = v7;
                v6 = v6 + 1;
            }
            v8 = v7 + 1;
            v7 = v8;
        } while (v4 != v7);
    }
    *(uint32_u *)&local_a0[4] = v6;
    v9 = sub_14046e8d0(v1, ((struct s_1400f9050_37 *)(local_a0)), a3);
    if (__builtin_expect(!!((int32_t)v9 < 0), 0)) {
        v9 = -(uint32_t)((uint8_t)sub_144ebc240(v1->f0x8_16, v1->f0x10_32) | v5);
    }
    return v9;
}

int32_t sub_14046e190(struct s_144ebca30_0 *a1, void *a2)
{
    struct s_14046e190_32 *v1;
    uint32_t v2;

    v1 = (struct s_14046e190_32 *)sub_144ebca30(a1, a2, 0, 1);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 0xffffffff;
    } else {
        v2 = v1->f0x8_32;
    }
    return v2;
}

void sub_14046e1c0(struct s_14046e1c0_0 *a1, struct s_14046e1c0_1 *a2, struct s_14046e1c0_2 *a3)
{
    uint32_t v1, v3, v5, v10, v13;
    uint64_t v2, v8, v9, v12;
    uint8_t v4;
    struct s_14046e1c0_34 *v6;
    struct s_14046e1c0_35 *v7;
    struct s_140264ac0_0 *v11;
    uint8_t local_19;

    if ((uint8_t)sub_145126e40(a1) == 0) {
        v1 = a1->f0x42f4_32 | a1->f0x42f0_32;
    } else {
        v2 = sub_144e2caf0(((struct s_140030d60_0 *)(((char *)((void *)a3)) + 5296)));
        v3 = a2->f0x34_32;
        v4 = !((a3->f0x170_32 >> 11) & 1) & (uint8_t)v2 & *(uint8_t *)(a2->f0x20_64 + 1200);
        if (__builtin_expect(!!(v3 != 1 || a2->f0x30_32 != 1), 0)) {
            v5 = a1->f0x42f4_32 | a1->f0x42f0_32;
            a2->f0x3c_32 = v5 | 0x2000;
            if (v3 != 1) {
                v4 = a2->f0x1ee_8 & v4;
            }
            if (v4 == 0) {
                a2->f0x3c_32 = v5 | 0x6000;
            }
            v6 = (struct s_14046e1c0_34 *)a1->f0x158_64;
            if (v6 == NULL) {
                return;
            }
            if (v6->f0x28_8 != 1) {
                return;
            }
            if (a2->f0x1b8_32 != 4 || a2->f0x1b4_32 == 4) {
                return;
            }
            v7 = (struct s_14046e1c0_35 *)a1->f0x6b8_64;
            v8 = a1->f0x6b0_64;
            v9 = a1->f0x180_64;
            if (v7 == NULL) {
                if (v8 == v9) {
                    return;
                }
                a2->f0x3c_32 = 0x1efff;
                return;
            }
            if (v8 == v9) {
                return;
            }
            a2->f0x3c_32 = 0x1efff;
            v10 = v7->f0x30_32;
            if (v10 != 4096) {
                return;
            }
            v11 = (struct s_140264ac0_0 *)sub_144e6e9f0(((void *)(sub_144e6ea40(*(uint32_u *)(a1->f0x0_64 + 156)))));
            local_19 = 1;
            sub_140264ac0(v11, 0x493a686d, &local_19, 2);
            a2->f0x1f3_8 = 1;
            return;
        }
        v12 = sub_144ed25d0(*(uint32_u *)(a1->f0x0_64 + 156));
        v13 = ((uint32_t)((uint8_t)v12 ^ 1) << 12) | (a1->f0x42f0_32 | a1->f0x42f4_32) | 0xff81eff0;
        a2->f0x3c_32 = v13;
        if (v4 == 0) {
            return;
        }
        v1 = v13 & 0xffffbfff;
    }
    a2->f0x3c_32 = v1;
    return;
}

struct s_14046e350_0 *sub_14046e350(struct s_14046e350_0 *a1, struct s_14046e350_1 *a2)
{
    struct s_144d9c190_0 *v1;
    struct s_140003c80_0 *v2;
    uint64_t v3, v6, v7;
    uint32_t v4, v5;
    void *v8, *v9;

    a1->f0x0_64 = a2->f0x0_64;
    a1->f0x8_64 = a2->f0x8_64;
    a1->f0x10_64 = a2->f0x10_64;
    *(uint128_u *)(((char *)((void *)a1)) + 24) = *(uint128_u *)(((char *)((void *)a2)) + 24);
    a1->f0x28_32 = a2->f0x28_32;
    *(uint128_u *)(((char *)((void *)a2)) + 12) = 0;
    *(uint128_u *)a2 = 0;
    *(uint64_u *)(((char *)((void *)a2)) + 28) = 5;
    *(uint64_u *)(((char *)((void *)a2)) + 36) = 0;
    sub_140426f90(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 48)), ((char *)((void *)a2)) + 48);
    v1 = (struct s_144d9c190_0 *)a1->f0x38_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_144d9c180(v1);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 24);
    }
    a1->f0x38_64 = a2->f0x38_64;
    v2 = (struct s_140003c80_0 *)a1->f0x40_64;
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        sub_140003c00(v2);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v2, 24);
    }
    a1->f0x40_64 = a2->f0x40_64;
    *(uint128_u *)&a2->f0x38_64 = 0;
    a1->f0x48_32 = a2->f0x48_32;
    if ((void *)a2 != a1) {
        a1->f0x54_32 = 0;
        v3 = a1->f0x58_64;
        if (__builtin_expect(!!(v3 != 0), 0)) {
            sub_144d9c130(v3);
        }
        a1->f0x58_64 = 0;
        a1->f0x50_32 = 0;
        v4 = a2->f0x54_32;
        v5 = a2->f0x50_32;
        if (__builtin_expect(!!(((v5 != 0) | (v4 == 0)) != 1), 0)) {
            sub_145ed0440(((struct s_140058f30_0 *)(((char *)((void *)a1)) + 80)), v4);
            v6 = a2->f0x54_32;
            memcpy(((void *)(a1->f0x58_64)), ((void *)(a2->f0x58_64)), (v6 << 3) + (v6 << 4));
            v7 = a1->f0x58_64;
            a1->f0x50_64 = a2->f0x50_64;
            a2->f0x50_64 = 0;
            if (v7 != 0) {
                sub_144d9c130(v7);
            }
        } else {
            a1->f0x50_32 = v5;
            a1->f0x54_32 = v4;
            a2->f0x54_32 = 0;
        }
        a1->f0x58_64 = 0;
        a1->f0x58_64 = a2->f0x58_64;
        a2->f0x58_64 = 0;
        a2->f0x50_32 = 0;
    }
    v8 = ((char *)((void *)a2)) + 96;
    sub_140f5cde0(((struct s_140003910_0 *)(((char *)((void *)a1)) + 96)), ((struct s_14021d280_33 *)(v8)));
    v9 = ((char *)((void *)a2)) + 136;
    sub_140f5cdb0(((struct s_140003910_0 *)(((char *)((void *)a1)) + 136)), ((struct s_140003910_0 *)(v9)));
    sub_140003970(((struct s_140003910_0 *)(v9)));
    sub_1400039c0(((struct s_140003910_0 *)(v8)));
    a2->f0x54_32 = 0;
    return a1;
}

int32_t sub_14046e530(struct s_14046e530_0 *a1, uint64_t a2, uint8_t a3, uint64_t a4)
{
    uint32_t v1, v2, v6, v8, v10, v12;
    bool v3, v9, v14, v18;
    void *v4;
    uint64_t v5, v7;
    uint64_t v11, v13, v15, v16, v17;
    uint8_t local_51;
    uint8_t local_50[16];

    *(uint64_u *)&local_50[8] = a4;
    local_51 = a3;
    v1 = a1->f0x4088_32;
    for (;;) {
        if (__builtin_expect(!!((v1 & 0x1ff0000) == 0), 1)) {
            v2 = atomic_cas32((uint64_t)&a1->f0x4088_32, v1, v1 + 1);
            v3 = v1 == v2;
            if (__builtin_expect(!!(v1 != v2), 1)) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = *(ptr_u *)&local_50[8];
            v5 = sub_1454e8800(a1->f0x13d0_32, ((void *)(a1->f0x13e0_64)), a2, v4);
            v6 = ((uint64_t)&a1->f0x4090_64 & 0xffffffffffffff00) | 1;
            if ((uint8_t)v5 == 0) {
                if (__builtin_expect(!!(local_51 != 0), 1)) {
                    if ((uint8_t)sub_1454e8800(a1->f0x1610_32, ((void *)(a1->f0x1620_64)), a2, v4) != 0) {
                        sub_140323580(((struct s_14002cd70_36 *)(((char *)((void *)a1)) + 0x4088)));
                        return v6;
                    }
                }
                v6 = 0;
            }
            sub_140323580(((struct s_14002cd70_36 *)(((char *)((void *)a1)) + 0x4088)));
            return v6;
        }
        v7 = v1;
        v8 = atomic_cas32((uint64_t)&a1->f0x4088_32, v1, v1 + 256);
        v9 = v1 == v8;
        if (__builtin_expect(!!(v1 != v8), 1)) {
            v1 = v9 ? v7 : (uint64_t)v8;
            continue;
        }
        v10 = ((uint32_t)a1->f0x4090_64 >> 7) & 0xffffff;
        v11 = a1->f0x4090_64;
        v12 = v10;
        while (v12 != 0) {
            if (__builtin_expect(!!(v11 < 4294967296), 0)) {
                pause();
                v11 = a1->f0x4090_64;
            } else {
                v13 = atomic_cas64((uint64_t)&a1->f0x4090_64, (uint64_t)v11, (uint64_t)(v11 + -4294967296));
                v14 = v11 == v13;
                v15 = v14 ? v11 : v13;
                if (v11 == v15) goto L_b16;
                v11 = v15;
            }
            v12 = v12 - 1;
        }
        v16 = a1->f0x4090_64;
        do {
            *(uint64_u *)local_50 = v16;
            for (; v16 <= 4294967295; v16 = *(uint64_u *)local_50) {
                if ((uint8_t)sub_140006180(((char *)((void *)a1)) + 0x4090, 1, local_50) != 0) goto L_b16;
            }
            v17 = atomic_cas64((uint64_t)&a1->f0x4090_64, (uint64_t)v16, (uint64_t)(v16 + -4294967296));
            v18 = v16 == v17;
            v16 = v18 ? v16 : v17;
        } while (*(uint64_u *)local_50 != (uint64_t)v16);
    L_b16:
        v1 = v7;
    }
}

struct s_14046e690_0 *sub_14046e690(struct s_14046e690_0 *a1, uint64_t a2, uint32_t a3, struct s_14046e690_3 *a4)
{
    int32_t v1, v3;
    void *v2;
    struct s_14046e690_0 *v4;
    uint64_t v5, v6;

    if (__builtin_expect(!!((a4->f0x3_8 & 2) != 0), 1)) {
        v1 = *(uint32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4);
        if (a1->f0x284_8 != 1) {
            if (__builtin_expect(!!(*(int32_u *)&g_14801279c <= v1), 1)) {
                a4 = (struct s_14046e690_3 *)&g_148012798;
                goto L_b6;
            }
            a2 = (uint32_t)a2;
            sub_1455db8cc(&g_14801279c);
            if (*(uint32_u *)&g_14801279c != -1) {
                a4 = (struct s_14046e690_3 *)&g_148012798;
                goto L_b6;
            }
            *(uint16_u *)&g_148012798 = 0;
            *(uint8_t *)&g_14801279a = 0;
            a4 = (struct s_14046e690_3 *)&g_148012798;
            v2 = (void *)&g_14801279c;
        } else {
            if (__builtin_expect(!!(*(int32_u *)&g_148012794 <= v1), 1)) {
                a4 = (struct s_14046e690_3 *)&g_148012790;
                goto L_b6;
            }
            a2 = (uint32_t)a2;
            sub_1455db8cc(&g_148012794);
            if (*(uint32_u *)&g_148012794 != -1) {
                a4 = (struct s_14046e690_3 *)&g_148012790;
                goto L_b6;
            }
            *(uint16_u *)&g_148012790 = 0;
            *(uint8_t *)&g_148012792 = 1;
            a4 = (struct s_14046e690_3 *)&g_148012790;
            v2 = (void *)&g_148012794;
        }
        a4->f0x3_8 = a4->f0x3_8 & 0xfc;
        sub_1455db934(v2);
        a2 = (uint32_t)a2;
    }
L_b6:
    v3 = a1->f0x280_32;
    if (__builtin_expect(!!(v3 == 0), 0)) {
        a1->f0x280_32 = v3 + 1;
        v4 = ((struct s_14046c540_1 *)(((char *)((void *)a1)) + (int64_t)v3 * 20));
    } else {
        v4 = a1;
        v5 = ((int64_t)v3 << 2) + ((int64_t)v3 << 4);
        while (v4->f0x0_32 != (uint32_t)a2) {
            if (v5 == 20) {
                a1->f0x280_32 = v3 + 1;
                v4 = ((struct s_14046c540_1 *)(((char *)((void *)a1)) + (int64_t)v3 * 20));
                break;
            }
            v4 = ((struct s_14046c540_1 *)(((char *)((void *)v4)) + 20));
            v5 = v5 - 20;
        }
    }
    v4->f0x0_32 = a2;
    v6 = (uint64_t)v4 + ((uint64_t)(a3 >> 5) << 2) + 4;
    *(uint32_u *)v6 = *(uint32_u *)v6 | ((uint32_t)1 << ((uint8_t)a3 & 0x1f));
    v4->f0x8_32 = 0;
    v4->f0xc_32 = *(uint32_u *)&g_14abbef40;
    v4->f0x10_32 = a4->f0x0_32;
    return v4;
}

uint64_t sub_14046e800(struct s_14046e800_0 *a1, struct s_14046e350_1 *a2)
{
    uint64_t v1;

    v1 = sub_14046ebe0(a1->f0x14_32, ((void *)(a1->f0x18_64)), a2);
    if ((uint8_t)v1 == 0) {
        return sub_140470440(a1, a2);
    }
    return v1;
}

int32_t sub_14046e840(struct s_14046e840_0 *a1, uint64_t a2, uint32_t a3)
{
    uint16_t v1;
    int32_t v2, v3;
    uint32_t v4;
    int64_t v5;

    v1 = a1->f0x8_16;
    if (v1 == 0) {
        return 0xffffffff;
    }
    v2 = a3 + 1;
    v3 = v2;
    v4 = v1;
    do {
        v5 = (uint32_t)(v3 % v1);
        if (__builtin_expect(!!((uint8_t)sub_14046d250(((void *)(a1->f0x0_64)), a1->f0x8_16, v5, a2)   != 0), 1)) {
            return v5;
        }
        v3 = v3 + 1;
        v4 = v4 - 1;
    } while (v4 != 0);
    if ((uint8_t)sub_144ebc240(a1->f0x8_16, a1->f0x10_32) != 0) {
        v5 = 0xffffffff;
    } else {
        v5 = (uint32_t)(v2 % v1);
    }
    return v5;
}

int32_t sub_14046e8d0(struct s_14046e8d0_0 *a1, struct s_14046e8d0_1 *a2, uint64_t a3)
{
    uint32_t v1, v24;
    int64_t v2;
    bool v3;
    uint64_t v4, v5, v6, v9, v11, v14, v17, v18, v21;
    float v7, v10, v12, v13, v16, v19, v22;
    void *v8, *v15, *v20, *v23;

    v1 = a2->f0x4_32;
    if (__builtin_expect(!!(v1 == 1), 0)) {
        if ((uint8_t)sub_14046d250(((void *)(a1->f0x0_64)), a1->f0x8_16, a2->f0x8_32, a3)   == 0) {
            v2 = 0xffffffff;
        } else {
            v2 = a2->f0x8_32;
        }
    } else {
        v3 = v1 == 0;
        if (__builtin_expect(!!(v3), 0)) {
            return 0xffffffff;
        }
        v4 = *(uint64_u *)&g_146df5b88;
        v5 = (uint64_t)(uint32_t)v4 * 0x5cdcfaa7 + (v4 >> 32);
        *(uint64_u *)&g_146df5b88 = v5;
        v6 = (uint64_t)v1 << 2;
        v7 = (float)(int32_t)((uint32_t)v5 & 0x7fff);
        v8 = (void *)a1->f0x0_64;
        v9 = 0;
        v10 = 0.0f;
        do {
            v11 = v9 + 4;
            v12 = v10 + *(float_u *)(((char *)(v8)) + (uint64_t)*(uint32_u *)(((char *)((void *)a2)) + 8 + v9) * 80 + 8);
            v10 = v12;
            v9 = v11;
        } while (v6 != v9);
        if (v3 || !(v12 > 0.0f)) {
            return 0xffffffff;
        }
        v13 = v7 * 3.051851e-5f;
        v14 = v1;
        do {
            v15 = (void *)a1->f0x0_64;
            v16 = v13 * v10;
            v17 = (uint32_t)(v14 - 1);
            v18 = 0;
            v19 = 0.0f;
            for (;;) {
                v20 = ((char *)((void *)a2)) + 8 + (v18 << 2);
                v2 = *(uint32_u *)v20;
                v21 = v2 * 80;
                if (v17 != v18) {
                    v22 = v19 + *(float_u *)(((char *)(v15)) + v21 + 8);
                    v19 = v22;
                    if (!(v22 >= v16)) goto continue_14046e9b8;
                }
                if ((uint8_t)sub_14046d250(v15, a1->f0x8_16, v2, a3)   != 0) {
                    return v2;
                }
                v23 = ((char *)(v20)) + 4;
                v10 = v10 - *(float_u *)(a1->f0x0_64 + v21 + 8);
                memmove(v20, v23, ((uint64_t)(((char *)((void *)a2)) + 8 + ((uint64_t)a2->f0x4_32 << 2) - (uint64_t)v23)));
                v24 = a2->f0x4_32 - 1;
                a2->f0x4_32 = v24;
                v14 = v24;
                break;
            continue_14046e9b8:
                v18 = v18 + 1;
                if ((uint32_t)v14 == v18) break;
            }
        } while ((uint32_t)v14 != 0 && v10 > 0.0f);
        v2 = 0xffffffff;
    }
    return v2;
}

int32_t sub_14046ea60(struct s_14046eae0_0 *a1, struct s_14046ea60_1 *a2, uint64_t a3)
{
    uint64_t v1;
    struct s_14046ea60_32 *v2;
    uint64_t local_a8;

    local_a8 = 32;
    sub_14046eae0(a1, a2, ((struct s_140005030_32 *)(&local_a8)));
    v1 = sub_14046e8d0(((struct s_1404294a0_32 *)(a2->f0x88_64)), ((struct s_1400f9050_37 *)(&local_a8)), a3);
    if ((int32_t)v1 <= -1) {
        v1 = sub_14046e0f0(a1, a2, a3, 1);
        if (__builtin_expect(!!((int32_t)v1 < 0), 0)) {
            v2 = (struct s_14046ea60_32 *)a2->f0x88_64;
            v1 = -(uint32_t)(uint8_t)sub_144ebc240(v2->f0x8_16, v2->f0x10_32);
        }
    }
    return v1;
}

void sub_14046eae0(struct s_14046eae0_0 *a1, struct s_14046eae0_1 *a2, struct s_14046eae0_2 *a3)
{
    int32_t v1;
    uint16_t v2;
    uint32_t v3, v5, v7, v9, v11, v13;
    uint64_t v4, v6, v10, v12;
    void *v8;

    v1 = a1->f0x208_32;
    v2 = *(uint16_u *)(a2->f0x88_64 + 8);
    a3->f0x4_32 = 0;
    if (v2 == 0) {
        return;
    }
    v3 = a3->f0x0_32;
    if (__builtin_expect(!!(v1 >= 1), 1)) {
        v4 = 0;
        v5 = 0;
        for (;;) {
            if (0.0f >= *(float_u *)(*(uint64_u *)a2->f0x88_64 + v4 * 80 + 8)) goto continue_b11;
            v6 = a1->f0x204_32 + 1;
            v7 = v1;
            do {
                v8 = ((char *)((void *)a1)) + ((int64_t)(int32_t)((uint32_t)v6 - (((int32_t)v6 > -1 ? (uint32_t)v6 : (uint32_t)(v6 + 31)) & 0xffffffe0)) << 4);
                if (*(uint64_u *)v8 == (uint64_t)a2 && v4 == *(uint32_u *)(((char *)(v8)) + 8)) goto continue_b11;
                v6 = (uint32_t)v6 + 1;
                v7 = v7 - 1;
            } while (v7 != 0);
            if (v3 > v5) {
                v9 = v5 + 1;
                a3->f0x4_32 = v9;
                *(uint32_u *)(((char *)((void *)a3)) + ((uint64_t)v5 << 2) + 8) = v4;
                v5 = v9;
            }
        continue_b11:
            v4 = v4 + 1;
            if (v4 == v2) {
                return;
            }
        }
    }
    v10 = 8;
    v11 = 0;
    v12 = 0;
    do {
        if (0.0f >= *(float_u *)(*(uint64_u *)a2->f0x88_64 + v10)) goto continue_b17;
        if (v3 > v11) {
            v13 = v11 + 1;
            a3->f0x4_32 = v13;
            *(uint32_u *)(((char *)((void *)a3)) + ((uint64_t)v11 << 2) + 8) = v12;
            v11 = v13;
        }
    continue_b17:
        v12 = v12 + 1;
        v10 = v10 + 80;
    } while (v2 != v12);
    return;
}

int8_t sub_14046ebe0(uint32_t a1, void *a2, struct s_14046ebe0_2 *a3)
{
    uint8_t v1;
    uint64_t v2, v3, v4, v5, v7;
    void *v6, *v9, *v10;
    uint32_t v8, v11, v12;

    if (__builtin_expect(!!(a1 == 0), 0)) {
        v1 = 0;
    } else {
        v2 = a3->f0x0_64;
        v3 = a3->f0x8_64;
        v4 = a3->f0x10_64;
        v5 = a1;
        v6 = ((char *)(a2)) + 16;
        v7 = 0;
        v1 = 1;
        while (*(uint64_u *)(((char *)(v6)) - 16) != v2 || *(uint64_u *)(((char *)(v6)) - 8) != v3 || *(uint64_u *)v6 != v4) {
            v7 = v7 + 1;
            v1 = v7 < v5;
            v6 = ((char *)(v6)) + 192;
            if (v5 == v7) {
                return v1 & 1;
            }
        }
        v8 = *(uint32_u *)&g_14abbef40;
        v9 = ((char *)(a2)) + v7 * 192;
        v10 = ((char *)(v9)) + 184;
        v11 = *(uint32_u *)v10;
        v12 = v8 + 400;
        *(uint32_u *)v10 = v11 > v12 ? v11 : v12;
        *(uint32_u *)(((char *)(v9)) + 188) = v8;
    }
    return v1 & 1;
}

void sub_14046ec60(struct s_14046ec60_0 *a1, uint64_t a2, struct s_14046ec60_2 *a3)
{
    struct s_14046ec60_32 *v1;
    uint32_t v2, v4, v7, v8, v10, v11, v13, v14, v15, v18, v19, v20, v23, v24, v25, v26, v28, v31, v37,
        v38, v71, v73;
    int32_t v3;
    uint64_t v5, v39, v61, v62, v74;
    struct s_14046ec60_34 *v6;
    uint128_t v9, v12, v16, v17, v29, v32, v33, v34, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49,
        v50, v51, v52, v53, v54, v55, v58, v60, v75, v76, v77;
    struct s_14046ec60_33 *v21, *v35;
    uint8_t v22, v64, v65, v66, v67, v68, v69, v70;
    struct s_14046ec60_35 *v27;
    struct s_14046ec60_36 *v30;
    float v36, v56, v57, v59, v78;
    void *v63;
    struct s_14046ec60_37 *v72;
    struct s_14046ec60_40 *v79;
    struct s_14046ec60_39 *v80;
    uint8_t local_b8[16];
    uint128_t local_a8;
    uint128_t local_98;
    uint8_t local_88[16];

    v1 = (struct s_14046ec60_32 *)sub_144d9f7c0(a1->f0x9c_32);
    sub_1452448d0(((struct s_140030e40_0 *)(sub_145033e90(v1))), local_88);
    sub_14046f680(a1, ((struct s_14005d3e0_0 *)(local_88)), a3);
    sub_14013fb30(((struct s_14004d4a0_0 *)(a3->f0x28_64)), local_b8, 0x780a7c02);
    v2 = *(uint32_u *)local_b8;
    a3->f0x190_32 = v2;
    if (v2 != 0) {
        sub_14013fb30(((struct s_14004d4a0_0 *)(a3->f0x28_64)), local_b8, 0x8562fbde);
        if (*(uint32_u *)local_b8 == 0) {
            a3->f0x190_32 = 0;
        }
    }
    a3->f0x1f4_8 = (uint8_t)sub_145298460(a1);
    if (a2 == 0) {
        return;
    }
    a3->f0x18_64 = a2;
    a3->f0x1d8_64 = ((uint64_t)(sub_145243f40(((void *)(a2)), a3->f0x34_32)));
    a3->f0x1e0_64 = ((uint64_t)(sub_145243f40(((void *)(a2)), a3->f0x38_32)));
    v3 = (uint32_t)sub_1402648b0(((struct s_14004d4a0_0 *)(a3->f0x28_64)), 0x8d0239c3);
    v4 = (uint32_t)sub_1402648b0(((struct s_14004d4a0_0 *)(a3->f0x28_64)), 0xc303d231);
    sub_1451280a0(((struct s_140341340_1 *)(((char *)((void *)v1)) + 5264)), ((struct s_140341340_1 *)(local_b8)), a1, 2, 0);
    a3->f0x70_64 = *(uint64_u *)local_b8;
    a3->f0x78_64 = *(uint64_u *)&local_b8[8];
    sub_1451280a0(((struct s_140341340_1 *)(sub_144edcaf0(v1))), ((struct s_140341340_1 *)(local_b8)), a1, 2, 0);
    v5 = *(uint64_u *)local_b8;
    a3->f0x60_64 = v5;
    a3->f0x68_64 = *(uint64_u *)&local_b8[8];
    if (__builtin_expect(!!(v3 != 1), 0)) {
        v6 = (struct s_14046ec60_34 *)a3->f0x20_64;
        if (__builtin_expect(!!(v6->f0x141_8 != 1), 0)) {
            if (__builtin_expect(!!(v3 >= (int32_t)v4 || v6->f0x142_8 == 0), 1)) {
                if (__builtin_expect(!!(v6->f0x143_8 != 1), 1)) {
                    v7 = v4;
                    a3->f0x30_32 = v7;
                } else {
                    v8 = v4 - 1;
                    ((__regs_t (*)(FD_ANYARGS))sub_14046f490)(v1, v8 < 5 ? v8 : 5, v5,   &v9);
                    v10 = 0.0f >= as_f32((uint32_t)v9) ? v4 : (uint32_t)v3;
                    a3->f0x30_32 = v10;
                }
            } else {
                v11 = v4 - 2;
                ((__regs_t (*)(FD_ANYARGS))sub_14046f490)(v1, v11 < 5 ? v11 : 5, a3->f0x70_32,   &v12);
                if (as_f32((uint32_t)v12) > 0.0f) {
                    v13 = v4;
                    a3->f0x30_32 = v13;
                } else {
                    v14 = v4 - 1;
                    a3->f0x30_32 = v14;
                }
            }
        } else if (v4 < 2) {
            v15 = v3;
            a3->f0x30_32 = v15;
        } else {
            ((__regs_t (*)(FD_ANYARGS))sub_14046f490)(v1, (uint32_t)((uint32_t)(v3 - 2) > 3 ? 5 : v3 - 1), a3->f0x70_32,   &v16);
            ((__regs_t (*)(FD_ANYARGS))sub_14046f490)(v1, v4 - 2 > 3 ? 5 : v4 - 1, a3->f0x60_32,   &v17);
            if (__builtin_expect(!!(!(as_f32((uint32_t)v16) > 0.0f)), 1)) {
                v18 = v3;
                a3->f0x30_32 = v18;
            } else if (!(as_f32((uint32_t)v17) > 0.0f)) {
                v19 = v4;
                a3->f0x30_32 = v19;
            } else {
                v20 = v3;
                a3->f0x30_32 = v20;
            }
        }
    } else {
        v21 = (struct s_14046ec60_33 *)a3->f0x1d0_64;
        if (v21 == NULL) {
            v22 = 0;
        } else {
            v22 = (v21->f0x420_8 & 2) >> 1;
        }
        if (v4 != 1) {
            v23 = *(uint8_t *)(a3->f0x20_64 + 320) != 0 ? 1 : v4;
            a3->f0x30_32 = v23;
        } else if (v22 != 0) {
            v24 = *(uint8_t *)(a3->f0x20_64 + 320) != 0 ? 1 : v4;
            a3->f0x30_32 = v24;
        } else if (v1->f0x40_8 != 0) {
            v25 = v4;
            a3->f0x30_32 = v25;
        } else {
            v26 = *(uint8_t *)(a3->f0x20_64 + 320) != 0 ? 1 : v4;
            a3->f0x30_32 = v26;
        }
    }
    v27 = (struct s_14046ec60_35 *)sub_144e2c880(v1);
    local_98 = *(uint128_t *)v27;
    v28 = v27->f0x10_32;
    ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_98, v28, 1,   &v29);
    v30 = (struct s_14046ec60_36 *)sub_144edcb10(v1);
    local_a8 = *(uint128_t *)v30;
    v31 = v30->f0x10_32;
    ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_a8, v31, 1,   &v32);
    if ((v1->f0x1688_8 & 2) != 0) {
        v33 = *(uint128_t *)(((char *)((void *)v1)) + 4800);
        v34 = v_fmul32x4(v33, v33);
        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7))) > 0.001f) {
            v32 = atan2f(v33 ^ u128(0x8000000080000000, 0x8000000080000000), v_shuffle32x4(v33, v33, 1, 1, 3, 3));
        }
    }
    v35 = (struct s_14046ec60_33 *)a3->f0x1d0_64;
    if (__builtin_expect(!!(v35 == NULL), 1)) {
        v36 = as_f32((uint32_t)v32);
    } else {
        v37 = v35->f0xd0_32;
        if ((v37 & 0x7ff) == 280) {
            sub_14046f600(a3);
            v36 = as_f32((uint32_t)v32);
        } else {
            v38 = (int32_t)(v37 << 21) >> 21;
            if (__builtin_expect(!!(v38 == 281), 1)) {
                v39 = sub_14046f480(((struct s_14046f480_0 *)(v35->f0x290_64)));
            } else {
                if (v38 != 277) {
                    v36 = as_f32((uint32_t)v32);
                    goto L_b15;
                }
                v39 = sub_1413de200(((struct s_1413de200_0 *)(v35->f0x290_64)));
            }
            if ((uint8_t)v39 == 0) {
                v36 = as_f32((uint32_t)v32);
            } else {
                v40 = *(uint128_t *)(a3->f0x20_64 + 48);
                v41 = v_fmul32x4(v40, v40);
                v42 = (uint32_t)v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7));
                v43 = v_fmul32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v42, v42, 0, 0, 0, 0));
                v44 = rsqrtps(v43);
                v45 = (uint64_t)v40;
                v46 = v_fmul32x4(v_shuffle64x2(v45, v45, 0, 0), u128(0x3f80000000000000, 0x3f80000000000000));
                v47 = v_fcmp_ole32x4(0, v_fmuladd32x4(u128(0x80000000bf800000, 0x8000000080000000), v_shuffle32x4(v40, v40, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v40, v40, 2, 0, 5, 7), 0x3f800000)));
                v48 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v44, v44), v43), u128(0x3f0000003f000000, 0x3f0000003f000000)), v44, v44), v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7))), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v49 = v48 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                v50 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v49);
                v51 = rsqrtps(v50);
                v52 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v50) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v51, v51), v50), u128(0x3f0000003f000000, 0x3f0000003f000000)), v51, v51), v50);
                v53 = v_fmul32x4(v48, v48);
                v54 = v_fmuladd32x4(v_fmul32x4(v53, v53), v_fmuladd32x4(v49, v_fmuladd32x4(v49, v_fmuladd32x4(v49, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v49, v_fmuladd32x4(v49, v_fmuladd32x4(v49, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
                v55 = v_select32x4(v48, v_fmuladd32x4(v_fneg32x4(v54), v52, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v54, v52));
                v36 = as_f32((uint32_t)v_select32x4(v_shuffle64x2(v47, v47, 1, 3), v55, v55 ^ u128(0x8000000080000000, 0x8000000080000000)));
            }
        }
    }
L_b15:
    v56 = as_f32((uint32_t)v29) - v36;
    v57 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v56), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v58 = fmodf(v57 + v56, 6.2831855f);
    v59 = as_f32((uint32_t)v58) - v57;
    v60 = v_select32x4(insert128(v58, (uint32_t)-(int32_t)(v59 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v58, as_u32(v59), 0, 32));
    a3->f0x58_32 = v60;
    a3->f0x5c_f32 = f32_max_x86(as_f32((uint32_t)(v60 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v60));
    if ((int8_t)a3->f0x3c_8 >= 0) {
        v61 = sub_144d9fa40(a1->f0x9c_32);
        if (v61 != 0) {
            v62 = (uint64_t)((uint32_t)*(uint8_t *)&g_1499a9fe8 << 1) * 3;
            v63 = (void *)(v61 + v62);
            v64 = *(uint8_t *)(((char *)(v63)) + 24);
            if (v64 == 30) {
                v65 = *(uint8_t *)(((char *)(v63)) + 25);
                if (v65 != 30) {
                    v66 = v65;
                } else {
                    v67 = *(uint8_t *)(((char *)(v63)) + 26);
                    if (v67 != 30) {
                        v66 = v67;
                    } else {
                        v68 = *(uint8_t *)(((char *)(v63)) + 27);
                        if (v68 != 30) {
                            v66 = v68;
                        } else {
                            v69 = *(uint8_t *)(((char *)(v63)) + 28);
                            if (v69 != 30) {
                                v66 = v69;
                            } else {
                                v70 = *(uint8_t *)(((char *)(v63)) + 29);
                                if (v70 == 30) {
                                    v71 = 0;
                                    a3->f0x40_32 = v71;
                                    goto L_b21;
                                }
                                v66 = v70;
                            }
                        }
                    }
                }
            } else {
                v66 = v64;
            }
            v72 = ((struct s_14001a900_38 *)(*(ptr_u *)(v61 + ((uint64_t)v66 << 3) + 160)));
            if (v72 == NULL) {
                v73 = 0;
                a3->f0x40_32 = v73;
            } else {
                v74 = sub_14046f420(((void *)(v72->f0x18_64)));
                a3->f0x40_32 = v74;
            }
        }
    }
L_b21:
    if (a3->f0x188_32 == 4096) {
        v75 = *(uint128_t *)(((char *)((void *)v1)) + 4800);
        v76 = v_shuffle32x4(v_fmul32x4(v75, v75), 0, 0, 1, 2, 7);
        v77 = v_fadd32x4(v_shuffle32x4(v76, v76, 0, 2, 4, 6), v_shuffle32x4(v76, v76, 1, 3, 5, 7));
        v78 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v77, v77, 0, 2, 4, 6), v_shuffle32x4(v77, v77, 1, 3, 5, 7)));
        a3->f0x1ee_8 = 0.010000001f > v78;
        if (0.010000001f > v78) {
            v79 = (struct s_14046ec60_40 *)sub_1403cca60(a1->f0x9c_32);
            if (v79 != NULL) {
                a3->f0x1ee_8 = v79->f0x83b_8 ^ 1;
            }
        }
    } else {
        a3->f0x1ee_8 = 0;
    }
    if (__builtin_expect(!!((uint8_t)sub_144da28f0(*(uint32_u *)(a3->f0x0_64 + 156)) != 0), 0)) {
        if (a3->f0x1b0_8 == 0) {
            a3->f0x1f0_8 = (uint8_t)sub_140066b50(((struct s_14004d4a0_0 *)(a3->f0x28_64)), 0x49a84f86);
            if (a3->f0x1b1_8 == 0) {
                a3->f0x1ef_8 = (uint8_t)sub_140066b50(((struct s_14004d4a0_0 *)(a3->f0x28_64)), 0x50480ef);
            }
        }
        v80 = ((struct class_1463d67a0 *)(*(ptr_u *)(a3->f0x20_64 + 896)));
        if (v80 != NULL && v80->f0x8_32 == 0xc90654b7 && v80->f0x57_8 == 1) {
            a3->f0x1f1_8 = (uint8_t)sub_140066b50(((struct s_14004d4a0_0 *)(a3->f0x28_64)), 0x118679f6);
        }
    }
    if (a3->f0x1f2_8 == 0) {
        a3->f0x34_32 = a3->f0x30_32;
    }
    return;
}

int32_t sub_14046f420(void *a1)
{
    uint8_t v1;
    struct s_144fb2690_0 *v2;

    v1 = *(uint8_t *)(((char *)(a1)) + *(uint8_t *)&g_149fee6b8 + 192);
    if (v1 != 255) {
        v2 = ((struct class_146560330 *)(*(ptr_u *)(((char *)(a1)) + ((uint64_t)v1 << 3) + 16)));
        if (v2 != NULL) {
            if ((uint8_t)sub_144ffb390(v2, 0, 0x1fbfb701) != 0) {
                return sub_144fb2690(v2, 0, 0x1fbfb701);
            }
        }
    }
    return 0;
}

int8_t sub_14046f480(struct s_14046f480_0 *a1)
{
    if (a1 == NULL) {
        return 0;
    }
    return a1->f0x1c0_8;
}

__regs_t sub_14046f490(struct s_14046f490_0 *a1, uint32_t a2, uint128_t a3)
{
    uint64_t rax;
    uint32_t v1;
    bool v2;
    uint128_t v3, v5, v6, v8, v9;
    float v4, v7;

    if (__builtin_expect(!!(a1->f0x148c_8 != 0 || a1->f0x1476_8 == 1), 0)) {
        ((void (*)(FD_ANYARGS))sub_14002fc40)(a1,   &rax);
    }
    v1 = a2 - 1;
    v2 = v1 > 4;
    if (v2) {
        v3 = 0;
    } else {
        switch ((uint64_t)v1) {
        case 0: case 4:
            v3 = a1->f0x144c_32;
            rax = (uint64_t)g_14675ac14;
            break;
        case 1:
            v3 = a1->f0x1450_32;
            rax = (uint64_t)g_14675ac14;
            break;
        case 2:
            v3 = a1->f0x1454_32;
            rax = (uint64_t)g_14675ac14;
            break;
        case 3:
            v3 = a1->f0x1458_32;
            rax = (uint64_t)g_14675ac14;
            break;
        default:
            __unreachable();
        }
    }
    v4 = as_f32((uint32_t)a3) - as_f32((uint32_t)v3);
    if (0.001f >= f32_max_x86(as_f32((uint32_t)(insert128(a3, as_u32(v4), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000))), v4)) {
        return __regs(  rax,   0);
    }
    if (as_f32((uint32_t)v3) > as_f32((uint32_t)a3)) {
        v5 = insert128(v3, as_u32(as_f32((uint32_t)v3) - as_f32((uint32_t)a3)), 0, 32);
    } else {
        if (__builtin_expect(!!(a1->f0x148c_8 != 0 || a1->f0x1476_8 == 1), 0)) {
            ((void (*)(FD_ANYARGS))sub_14002fc40)(a1,   &rax);
        }
        if (v2) {
            v6 = 0;
        } else {
            switch ((uint64_t)v1) {
            case 0:
                v6 = a1->f0x1460_32;
                rax = (uint64_t)&g_14675ac28;
                break;
            case 1:
                v6 = a1->f0x1464_32;
                rax = (uint64_t)&g_14675ac28;
                break;
            case 2:
                v6 = a1->f0x1468_32;
                rax = (uint64_t)&g_14675ac28;
                break;
            case 3: case 4:
                v6 = a1->f0x146c_32;
                rax = (uint64_t)&g_14675ac28;
                break;
            default:
                __unreachable();
            }
        }
        v7 = as_f32((uint32_t)a3) - as_f32((uint32_t)v6);
        v8 = insert128(a3, as_u32(v7), 0, 32);
        v9 = v8 ^ u128(0x8000000080000000, 0x8000000080000000);
        v5 = insert128(v6, (uint32_t)-(int32_t)(as_f32((uint32_t)v6) < as_f32((uint32_t)a3)), 0, 32) & (insert128(v9, (uint32_t)-(int32_t)!(f32_max_x86(as_f32((uint32_t)v9), v7) <= 0.001f), 0, 32) & v8);
    }
    return __regs(  rax,   v5);
}

void sub_14046f600(struct s_14046f600_0 *a1)
{
    struct s_14046ff10_0 *v1;

    a1->f0x1e9_8 = 1;
    v1 = (struct s_14046ff10_0 *)a1->f0x1d0_64;
    a1->f0x1e9_8 = (uint8_t)sub_140470120(v1, ((uint64_t)a1->f0x30_32 << 32) + 1);
    a1->f0x1ea_8 = (uint8_t)sub_14046ff10(v1, ((uint64_t)a1->f0x30_32 << 32) + 1);
    a1->f0x1eb_8 = (uint8_t)sub_14046f660(v1);
    return;
}

int8_t sub_14046f660(void *a1)
{
    uint8_t v1;

    v1 = 1;
    if (__builtin_expect(!!((*(uint8_t *)(((char *)(a1)) + 1056) & 8) == 0 && *(uint8_t *)(((char *)(a1)) + 2298) == 0), 1)) {
        v1 = *(uint8_t *)(((char *)(a1)) + 2299);
    }
    return v1;
}

void sub_14046f680(struct s_14046f680_0 *a1, struct s_14046f680_1 *a2, struct s_14046f680_2 *a3)
{
    uint64_t v1;
    struct s_140066b50_0 *v2;
    float v3, v4, v5, v7, v19, v24, v25, v27, v28, v29, v31, v45, v46;
    uint128_t v6, v8, v9, v11, v12, v13, v14, v15, v16, v17, v18, v26, v30, v32, v33, v34, v35, v36, v37,
        v38, v39, v40, v41, v42, v43, v44, v48, v49, v50, v51, v52, v53, v54, v55, v56;
    bool v10;
    int32_t v20;
    struct s_14046f680_34 *v21;
    struct s_14046f680_35 *v22;
    struct s_14046f680_36 *v23;
    struct s_14046f680_37 *v47;
    struct s_14046f680_38 *v57;
    struct s_14046f680_39 *v58;
    uint8_t local_e8[12];
    uint128_t local_d8;

    a3->f0x0_64 = (uint64_t)a1;
    v1 = ((uint64_t)(sub_144d9f7c0(a1->f0x9c_32)));
    a3->f0x8_64 = v1;
    a3->f0x10_64 = v1 + 8144;
    v2 = (struct s_140066b50_0 *)sub_144e6e9f0(((void *)(sub_144e6ea40(a1->f0x9c_32))));
    a3->f0x28_64 = (uint64_t)v2;
    a3->f0x20_64 = v1 + 0x28e0;
    a3->f0x188_32 = (uint32_t)sub_1402648b0(v2, 0x6e2a4a53);
    sub_14046fca0(a3);
    sub_1452448d0(((struct s_140030e40_0 *)(sub_144ecfea0(((void *)(a3->f0x8_64))))), local_e8);
    v3 = *(float_u *)&local_e8[8];
    v4 = a2->f0x8_f32 - v3;
    v5 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v4), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v6 = fmodf(v5 + v4, 6.2831855f);
    v7 = as_f32((uint32_t)v6) - v5;
    v8 = v_select32x4(insert128(v6, (uint32_t)-(int32_t)(v7 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v6, as_u32(v7), 0, 32));
    v9 = v_shuffle32x4(v8, v8, -1, -1, 4, -1);
    v10 = (uint8_t)sub_144ead850(a1) != 0;
    if (__builtin_expect(!!(v10), 0)) {
        v11 = v_fsub32x4((uint128_t)a2->f0x0_64, (uint128_t)*(uint64_u *)local_e8);
        v12 = v_select32x4(v_fcmp_ole32x4(0, v11), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb));
        v13 = v_fadd32x4(v12, v11);
        v14 = fmodf(v13, 6.2831855f);
        v15 = v_fsub32x4(v_shuffle32x4(v14, as_u128(fmodf(v_shuffle32x4(v13, v13, 1, 1, 3, 3), 6.2831855f)), 0, 4, 2, 3), v12);
        v9 = v_shuffle32x4(v9, v_select32x4(v_fcmp_ole32x4(v15, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), v15), 4, 5, 2, 3);
    }
    a3->f0x54_32 = a2->f0x8_32;
    a3->f0x44_32 = (uint32_t)(v9 >> 64);
    v16 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
    v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
    v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
    v19 = as_f32(rsqrtss((uint32_t)v18));
    a3->f0x48_32 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v18)), 0, 32) & insert128(v18, as_u32(f32_fma(f32_fma(-0.5f, v19 * v19 * as_f32((uint32_t)v18), 0.5f), v19, v19) * as_f32((uint32_t)v18)), 0, 32);
    v20 = a3->f0x188_32;
    if (v20 > 4095) {
        if (v20 != 8192 && v20 != 4096 && v20 != 16384) goto L_b16;
    } else if (v20 < 4) {
        if (v20 != 2) goto L_b16;
    } else if (v20 != 4 && v20 != 128 && v20 != 256) goto L_b16;
    v21 = ((struct s_14046f680_34 *)(*(ptr_u *)(*(uint64_u *)(sub_144da10f0(a1->f0x9c_32) + 1640) + 32)));
    if (v21 != NULL && v21->f0x68_32 != 0) {
        v22 = (struct s_14046f680_35 *)v21->f0x20_64;
        if (v22 != NULL && (v22->f0xd0_32 & 0x7ff) == 269) {
            v23 = (struct s_14046f680_36 *)sub_1452503d0(((struct s_1452503d0_0 *)(v22)));
            if (v23 != NULL) {
                v24 = v3 + v23->f0x3e8_f32;
                v25 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v24), 0x40490fdb, 0xc0490fdb));
                v26 = fmodf(v25 + v24, 6.2831855f);
                v27 = as_f32((uint32_t)v26) - v25;
                v28 = a2->f0x8_f32 - as_f32((uint32_t)v_select32x4(insert128(v26, (uint32_t)-(int32_t)(v27 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v26, as_u32(v27), 0, 32)));
                v29 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v28), 0x40490fdb, 0xc0490fdb));
                v30 = fmodf(v29 + v28, 6.2831855f);
                v31 = as_f32((uint32_t)v30) - v29;
                v32 = v_select32x4(insert128(v30, (uint32_t)-(int32_t)(v31 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v30, as_u32(v31), 0, 32));
                v9 = v_shuffle32x4(v32, v32, -1, -1, 4, -1);
                if (__builtin_expect(!!(v10), 0)) {
                    v33 = v_fadd32x4((uint128_t)*(uint64_u *)local_e8, (uint128_t)v23->f0x3e0_64);
                    v34 = v_select32x4(v_fcmp_ole32x4(0, v33), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb));
                    v35 = v_fadd32x4(v34, v33);
                    v36 = fmodf(v35, 6.2831855f);
                    v37 = v_fsub32x4(v_shuffle32x4(v36, as_u128(fmodf(v_shuffle32x4(v35, v35, 1, 1, 3, 3), 6.2831855f)), 0, 4, 2, 3), v34);
                    v38 = v_fsub32x4((uint128_t)a2->f0x0_64, v_select32x4(v_fcmp_ole32x4(v37, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), v37));
                    v39 = v_select32x4(v_fcmp_ole32x4(0, v38), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb));
                    v40 = v_fadd32x4(v39, v38);
                    v41 = fmodf(v40, 6.2831855f);
                    v42 = v_fsub32x4(v_shuffle32x4(v41, as_u128(fmodf(v_shuffle32x4(v40, v40, 1, 1, 3, 3), 6.2831855f)), 0, 4, 2, 3), v39);
                    v9 = v_shuffle32x4(v9, v_select32x4(v_fcmp_ole32x4(v42, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), v42), 4, 5, 2, 3);
                }
            }
        }
    }
L_b16:
    a3->f0x4c_32 = (uint32_t)(v9 >> 64);
    v43 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
    v44 = v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7));
    v45 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7)));
    v46 = as_f32(rsqrtss(as_u32(v45)));
    a3->f0x50_32 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v45), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v46 * v46 * v45, -0.5f, 0.5f), v46, v46) * v45), 0, 32);
    v47 = (struct s_14046f680_37 *)a3->f0x20_64;
    if (v47->f0x4b0_8 != 1) {
        v48 = 0;
    } else {
        sub_14046fd00(v47, &local_d8);
        v49 = *(uint128_t *)(((char *)((void *)a1)) + 112);
        v50 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v49, v49, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v51 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v50, v50, 1, 3)), 0x4200000042000000, v_fneg32x4(v49)), local_d8);
        v52 = v_shuffle32x4(v_fmul32x4(v51, *(uint128_u *)(((char *)((void *)a1)) + 64)), 0, 0, 1, 2, 7);
        v53 = v_shuffle32x4(v_fmul32x4(v51, *(uint128_u *)(((char *)((void *)a1)) + 80)), 0, 0, 1, 2, 7);
        v54 = v_shuffle32x4(v_fmul32x4(v51, *(uint128_u *)(((char *)((void *)a1)) + 96)), 0, 0, 1, 2, 7);
        v55 = v_fadd32x4(v_shuffle32x4(v54, v53, 0, 2, 4, 6), v_shuffle32x4(v54, v53, 1, 3, 5, 7));
        v56 = v_fadd32x4(v_shuffle32x4(v52, v53, 0, 2, 4, 6), v_shuffle32x4(v52, v53, 1, 3, 5, 7));
        v48 = v_fadd32x4(v_shuffle32x4(v56, v55, 0, 2, 4, 6), v_shuffle32x4(v56, v55, 1, 3, 5, 7));
    }
    *(uint128_t *)(((char *)((void *)a3)) + 416) = v48;
    a3->f0x34_32 = (uint32_t)sub_1402648b0(((struct s_14004d4a0_0 *)(a3->f0x28_64)), 0xc303d231);
    a3->f0x38_32 = (uint32_t)sub_1402648b0(((struct s_14004d4a0_0 *)(a3->f0x28_64)), 0xac15dacc);
    a3->f0x1b0_8 = (uint8_t)sub_140066b50(((struct s_14004d4a0_0 *)(a3->f0x28_64)), 0xd74d43bf);
    a3->f0x1b1_8 = (uint8_t)sub_140066b50(((struct s_14004d4a0_0 *)(a3->f0x28_64)), 0x7e4a226);
    v57 = (struct s_14046f680_38 *)a3->f0x8_64;
    v58 = (struct s_14046f680_39 *)a3->f0x1d0_64;
    a3->f0x1b4_32 = *(uint32_u *)(((char *)((void *)v57)) + ((uint64_t)v57->f0x41_8 << 2) + 20);
    a3->f0x1b8_32 = v57->f0x18_32;
    if (__builtin_expect(!!(v58 == NULL || (v58->f0xd0_32 & 0x7ff) != 273), 1)) {
        return;
    }
    sub_14046fdb0(a3); return;
}

void sub_14046fca0(struct s_14046fca0_0 *a1)
{
    struct s_14046fca0_35 *v1;
    struct s_14046fca0_36 *v2;

    v1 = ((struct s_14046fca0_35 *)(*(ptr_u *)(*(uint64_u *)(sub_144da10f0(*(uint32_u *)(a1->f0x0_64 + 156)) + 1640) + 32)));
    if (v1 != NULL && v1->f0x68_32 != 0) {
        v2 = (struct s_14046fca0_36 *)v1->f0x20_64;
        if (v2 != NULL) {
            if ((v2->f0xd0_32 & 0x7ff) == 269) {
                a1->f0x1d0_64 = ((uint64_t)(sub_1452503d0(((struct s_1452503d0_0 *)(v2)))));
            }
        }
    }
    return;
}

void sub_14046fd00(struct s_14046fd00_0 *a1, void *a2)
{
    v256_t v1, v2, v3;
    uint8_t local_a8[136];

    sub_145127700(((struct s_140b3f0b0_0 *)(local_a8)));
    v1 = *(v256_u *)&a1->f0x4b0_8;
    v2 = *(v256_u *)(((char *)((void *)a1)) + 1232);
    v3 = *(v256_u *)(((char *)((void *)a1)) + 1288);
    *(v256_u *)&local_a8[64] = *(v256_u *)(((char *)((void *)a1)) + 1264);
    *(v256_u *)local_a8 = v1;
    *(v256_u *)&local_a8[32] = v2;
    *(v256_u *)&local_a8[88] = v3;
    *(uint32_u *)&local_a8[120] = a1->f0x528_32;
    *(uint64_u *)&local_a8[128] = a1->f0x530_64;
    if (__builtin_expect(!!(a1->f0x4b0_8 != 1), 0)) {
        *(uint64_u *)a2 = 0x7f8000007f800000;
        *(uint64_u *)(((char *)(a2)) + 8) = 0x7f8000007f800000;
    } else {
        sub_140066dc0(((struct s_140066dc0_0 *)(&local_a8[16])));
        *(uint128_t *)a2 = *(uint128_t *)&local_a8[16];
    }
    return;
}

void sub_14046fdb0(struct s_14046fdb0_0 *a1)
{
    struct s_14046fe40_0 *v1;

    a1->f0x1ec_8 = 1;
    v1 = (struct s_14046fe40_0 *)a1->f0x1d0_64;
    if (__builtin_expect(!!((uint8_t)sub_14046fe00(v1) == 0), 0)) {
        a1->f0x1ec_8 = 0;
        a1->f0x1ed_8 = (uint8_t)sub_14046fed0(v1);
    } else {
        a1->f0x1ec_8 = 1;
    }
    return;
}

int32_t sub_14046fe00(struct s_14046fe40_0 *a1)
{
    uint64_t v1;
    uint8_t local_11;

    local_11 = 0;
    v1 = sub_140679390(a1, &local_11);
    if (local_11 == 0) {
        v1 = sub_14046fe40(a1, &local_11);
    }
    return v1;
}

int8_t sub_14046fe40(struct s_14046fe40_0 *a1, void *a2)
{
    uint64_t v1, v3, v5;
    uint32_t v2, v4;

    *(uint8_t *)a2 = 0;
    if (a1->f0x290_64 == 0) {
        return 0;
    }
    v1 = a1->f0x10_64 + 156;
    v2 = *(uint32_u *)v1;
    if (sub_144d9f7c0(v2) == 0) {
        return 0;
    }
    v3 = sub_144e6ea40(v2);
    if (v3 == 0) {
        v4 = v2;
    } else {
        v5 = sub_140066b50(((struct s_14004d4a0_0 *)(sub_144e6e9f0(((void *)(v3))))), 0x135f0d322);
        if ((uint8_t)v5 != 0) goto L_b8;
        v4 = *(uint32_u *)v1;
    }
    v5 = sub_144f874e0(v4);
    if ((uint8_t)v5 == 0) {
        *(uint8_t *)a2 = 1;
        return 1;
    }
L_b8:
    if ((a1->f0x420_8 & 1) != 0) {
        *(uint8_t *)a2 = 1;
        return 1;
    }
    return 0;
}

int32_t sub_14046fed0(struct s_1404703c0_0 *a1)
{
    uint64_t v1;
    uint8_t local_11;

    local_11 = 0;
    v1 = sub_140679390(a1, &local_11);
    if (__builtin_expect(!!(local_11 == 0), 0)) {
        v1 = sub_1404703c0(a1, &local_11);
    }
    return v1;
}

int32_t sub_14046ff10(struct s_14046ff10_0 *a1, uint64_t a2)
{
    uint64_t rsi;
    uint64_t v1, v13;
    uint32_t v2, v8;
    struct s_14046ff10_33 *v3;
    bool v4;
    struct s_14046ff10_34 *v5;
    uint8_t v6;
    uint128_t v7, v9, v10, v12, v16, v17;
    float v11, v15;
    struct s_14046ff10_35 *v14;
    uint8_t local_70[4];
    uint32_t local_6c;
    uint128_t local_68;
    uint8_t local_58[24];

    if (__builtin_expect(!!(a1->f0x906_8 != 0), 0)) {
        rsi = 0;
        return rsi;
    }
    v1 = a1->f0x10_64 + 156;
    v2 = *(uint32_u *)v1;
    v3 = (struct s_14046ff10_33 *)sub_144d9f7c0(v2);
    v4 = v3 == NULL;
    if (__builtin_expect(!!(v4), 0)) {
        v5 = NULL;
    } else {
        v6 = v3->f0x13fc_8;
        v5 = ((struct s_1400d0d50_35 *)(((char *)((void *)v3)) + 4944));
        if (__builtin_expect(!!((a1->f0x420_8 & 4) != 0), 0)) {
            rsi = (rsi & 0xffffffffffffff00) | 1;
            if (v3->f0x1d14_8 != 0) {
                return rsi;
            }
            if (v6 == 0) {
                v5 = NULL;
            } else {
                v7 = *(uint128_t *)(((char *)((void *)v3)) + 5040);
                if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v7, u128(0xbc8efa35bc8efa35, 0xbc8efa35bc8efa35)), 0) & v_fcmp_ole32x4(0, v_fadd32x4(v7, u128(0x3c8efa353c8efa35, 0x3c8efa353c8efa35)))) & 7) == 0) {
                    if (((uint8_t)a2 & 1) == 0) {
                        return rsi;
                    }
                    sub_144fb81a0(((struct s_140030e40_0 *)(sub_144edcb20(v3))), local_58, 1);
                    v8 = (uint32_t)(a2 >> 32) - 1;
                    sub_144e2e330(v2, v8 < 5 ? v8 : 5, &local_6c, local_70, ((uint64_t)(local_58)));
                    sub_145404590(*(uint32_u *)v1, &local_68);
                    v9 = local_68;
                    v10 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
                    v11 = as_f32(local_6c);
                    v12 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
                    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7))) > v11 * v11) {
                        return rsi;
                    }
                }
            }
        } else {
            v5 = v6 != 0 ? v5 : NULL;
        }
    }
    rsi = (rsi & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!(a1->f0x8fa_8 != 0 || a1->f0x8fb_8 != 0), 1)) {
        return rsi;
    }
    if (v4 || v5 == NULL) {
        rsi = 0;
        return rsi;
    }
    v13 = v3->f0x2680_64;
    if (v13 == 0) {
        rsi = 0;
        return rsi;
    }
    v14 = (struct s_14046ff10_35 *)v3->f0x2128_64;
    if (v14 != NULL && v14->f0x70_64 == v13) {
        v15 = v5->f0x28_f32;
        if (0.08726646f >= f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v15) ^ u128(0x8000000080000000, 0x8000000080000000))), v15)) {
            v16 = *(uint128_t *)v5;
            v17 = v_fmul32x4(v16, v16);
            if (0.010000001f >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7)))) {
                return rsi;
            }
        }
    }
    rsi = 0;
    return rsi;
}

int32_t sub_140470120(struct s_140470120_0 *a1, uint64_t a2)
{
    uint64_t rbp;
    struct s_140470120_32 *v1;
    uint32_t v2;
    struct s_140470120_33 *v3;
    struct s_140470120_34 *v4;
    struct s_140470120_35 *v5;
    void *v6, *v8;
    uint128_t v7, v9, v10, v14, v15, v17, v18;
    float v11, v12, v13, v16, v19;

    v1 = (struct s_140470120_32 *)a1->f0x10_64;
    v2 = v1->f0x9c_32;
    v3 = (struct s_140470120_33 *)sub_144d9f7c0(v2);
    v4 = (struct s_140470120_34 *)sub_144fa1860(v2);
    if (__builtin_expect(!!(v3->f0x1d14_8 != 0), 1)) {
        rbp = (rbp & 0xffffffffffffff00) | 1;
        if ((a1->f0x420_8 & 1) != 0) {
            return rbp;
        }
    } else {
        v5 = (struct s_140470120_35 *)a1->f0x290_64;
        if (v5 != NULL && v5->f0x30_32 == 0x4000) {
            if ((uint8_t)sub_144e2caf0(((struct s_140030d60_0 *)(((char *)((void *)v3)) + 5296))) != 0 && (v3->f0x170_32 & 0x800) == 0) {
                v6 = ((char *)((void *)v3)) + 5520;
                sub_140066dc0(((struct s_140066dc0_0 *)(v6)));
                v7 = *(uint128_t *)v6;
                v8 = ((char *)((void *)a1)) + 2096;
                sub_140066dc0(((struct s_140066dc0_0 *)(v8)));
                v9 = v_fsub32x4(v7, *(uint128_u *)v8);
                v10 = v_fmul32x4(v9, v9);
                if (0.010000001f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7)))) {
                    rbp = 0;
                    return rbp;
                }
            }
        }
        if (__builtin_expect(!!((a1->f0x420_8 & 1) != 0), 1)) {
            rbp = (rbp & 0xffffffffffffff00) | 1;
            if (v3->f0x13fc_8 != 1 || (a2 & 0xffffffff00000000) != 0x200000000 || ((uint8_t)a2 & 1) == 0) {
                return rbp;
            }
            if ((uint8_t)sub_144ead850(v1) != 0) {
                return rbp;
            }
            v12 = v3->f0x13b8_f32;
            v11 = v3->f0x1378_f32;
            v13 = f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v11) ^ u128(0x8000000080000000, 0x8000000080000000))), v11);
            if (!(f32_max_x86(as_f32(as_u32(v12) ^ 0x80000000), v12) + v13 > 0.7853982f)) {
                return rbp;
            }
            if (!(v13 > 0.2617994f)) {
                v14 = *(uint128_t *)(((char *)((void *)v3)) + 4944);
                v15 = v_fmul32x4(v14, v14);
                if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7))) > 0.010000001f)) {
                    return rbp;
                }
            }
        }
    }
    if (__builtin_expect(!!(a1->f0x8f9_8 != 0 || (v3->f0x1d14_8 == 0 && (~v4->f0xe48_32 & 0x140) == 0)), 0)) {
        if (v3->f0x13fc_8 == 1) {
            v16 = v3->f0x1378_f32;
            if (0.17453292f >= f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v16) ^ u128(0x8000000080000000, 0x8000000080000000))), v16)) {
                v17 = *(uint128_t *)(((char *)((void *)v3)) + 4944);
                rbp = (rbp & 0xffffffffffffff00) | 1;
                v18 = v_fmul32x4(v17, v17);
                if (__builtin_expect(!!(0.05f >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7)))), 1)) {
                    return rbp;
                }
            }
        }
    }
    rbp = (rbp & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!(a1->f0x8fa_8 != 0 || a1->f0x8fb_8 != 0), 1)) {
        return rbp;
    }
    if (a1->f0x906_8 != 1 || v3->f0x13fc_8 != 1) {
        rbp = 0;
        return rbp;
    }
    v19 = v3->f0x1358_f32;
    if (!(0.01f >= f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v19) ^ u128(0x8000000080000000, 0x8000000080000000))), v19))) {
        rbp = 0;
        return rbp;
    }
    return rbp;
}

int8_t sub_1404703c0(struct s_1404703c0_0 *a1, void *a2)
{
    uint8_t v1;

    *(uint8_t *)a2 = 0;
    v1 = (a1->f0x420_8 & 4) >> 2;
    *(uint8_t *)a2 = v1;
    return v1;
}

int8_t sub_1404703e0(uint32_t a1, void *a2, uint16_t a3)
{
    uint64_t v1, v2, v3, v4, v7;
    uint8_t v5;
    uint32_t v6, v8;

    if (__builtin_expect(!!(a1 == 0), 1)) {
        return 0;
    }
    if (__builtin_expect(!!(*(uint16_u *)a2 != a3), 0)) {
        v1 = a1;
        v2 = v1 - 1;
        v3 = 0;
        for (;;) {
            if (v2 == v3) {
                return 0;
            }
            v4 = v3 + 1;
            if (*(uint16_u *)(((char *)(a2)) + (v3 << 3) + 8) != a3) {
                v3 = v4;
            } else {
                break;
            }
        }
        v5 = v4 < v1;
    } else {
        v4 = 0;
        v5 = 1;
    }
    v6 = *(uint32_u *)&g_14abbef40 + 400;
    v7 = (uint64_t)a2 + (v4 << 3) + 4;
    v8 = *(uint32_u *)v7;
    *(uint32_u *)v7 = v8 > v6 ? v8 : v6;
    return v5;
}

uint64_t sub_140470440(struct s_140470440_0 *a1, struct s_14046e350_1 *a2)
{
    uint32_t v1, v2, v3, v6, v7;
    uint64_t v4, v9, v12, v13, v14;
    struct s_140470440_34 *v5, *v8, *v10, *v11;
    void *v15, *v16;
    uint8_t local_128[44];
    uint8_t local_f8[144];

    v1 = *(uint32_u *)&g_14abbef40;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v2 = v1 + 400;
    *(uint128_u *)&local_128[12] = 0;
    *(uint128_t *)local_128 = 0;
    *(uint64_u *)&local_128[28] = 5;
    *(uint64_u *)&local_128[36] = 0;
    sub_14540ab70(((struct s_1401bd0b0_0 *)(local_f8)));
    *(uint128_u *)&local_f8[8] = 0;
    *(uint32_u *)&local_f8[24] = 0xffffffff;
    *(v256_u *)&local_f8[32] = v256(0, 0, 0, 0);
    *(v256_u *)&local_f8[48] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_f8[80] = 3;
    *(uint8_t *)&local_f8[84] = 0;
    *(v256_u *)&local_f8[88] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_f8[120] = 3;
    *(uint8_t *)&local_f8[124] = 0;
    *(uint64_u *)&local_f8[128] = 0;
    sub_14537b1c0(((struct s_1401bd0b0_0 *)(local_f8)), 7);
    sub_14046e350(((struct s_14046e350_0 *)(local_128)), a2);
    *(uint32_u *)&local_f8[136] = v2;
    *(uint32_u *)&local_f8[140] = v1;
    v3 = a1->f0x14_32;
    if (__builtin_expect(!!(v3 != a1->f0x10_32), 0)) {
        v4 = v3;
        v5 = (struct s_140470440_34 *)a1->f0x18_64;
    } else {
        v6 = (v3 > 1 ? v3 >> 1 : 1) + v3;
        v5 = (struct s_140470440_34 *)sub_144d9c140(8, ((uint64_t)v6 << 6) + ((uint64_t)v6 << 7));
        v7 = a1->f0x14_32;
        if (__builtin_expect(!!(v7 != 0), 0)) {
            v8 = (struct s_140470440_34 *)a1->f0x18_64;
            v9 = ((uint64_t)v7 << 6) + ((uint64_t)v7 << 7);
            v10 = v5;
            v11 = v8;
            v12 = v9;
            do {
                if (v10 != NULL) {
                    sub_1456c2500(((struct s_1456c2500_0 *)(v10)));
                    sub_14046e350(((struct s_14046e350_0 *)(v10)), ((struct s_14046d760_34 *)(v11)));
                    v10->f0xb8_64 = v11->f0xb8_64;
                }
                v10 = ((struct s_1400152e0_32 *)(((char *)((void *)v10)) + 192));
                v11 = ((struct s_1400152e0_32 *)(((char *)((void *)v11)) + 192));
                v12 = v12 - 192;
            } while (v12 != 0);
            for (;;) {
                sub_14094b3d0(((struct s_14094b3d0_0 *)(v8)));
                v8 = ((struct s_1400152e0_32 *)(((char *)((void *)v8)) + 192));
                v13 = v9 - 192;
                if (v9 == 192) break;
                v9 = v13;
            }
        }
        v14 = a1->f0x18_64;
        if (v14 != 0) {
            sub_144d9c130(v14);
        }
        a1->f0x18_64 = (uint64_t)v5;
        a1->f0x10_32 = v6;
        v4 = a1->f0x14_32;
    }
    a1->f0x14_32 = v4 + 1;
    if (v5 != NULL) {
        v15 = ((char *)((void *)v5)) + (uint64_t)(uint32_t)v4 * 192;
        *(uint128_u *)v15 = 0;
        *(uint64_u *)(((char *)(v15)) + 16) = 0;
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
        }
        v16 = ((char *)(v15)) + 48;
        *(uint128_u *)(((char *)(v15)) + 12) = 0;
        *(uint128_u *)v15 = 0;
        *(uint64_u *)(((char *)(v15)) + 28) = 5;
        *(uint64_u *)(((char *)(v15)) + 36) = 0;
        sub_14540ab70(((struct s_1401bd0b0_0 *)(v16)));
        *(uint128_u *)(((char *)(v15)) + 56) = 0;
        *(uint32_u *)(((char *)(v15)) + 72) = 0xffffffff;
        *(v256_u *)(((char *)(v15)) + 80) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)(v15)) + 96) = v256(0, 0, 0, 0);
        *(uint32_u *)(((char *)(v15)) + 128) = 3;
        *(uint8_t *)(((char *)(v15)) + 132) = 0;
        *(v256_u *)(((char *)(v15)) + 136) = v256(0, 0, 0, 0);
        *(uint32_u *)(((char *)(v15)) + 168) = 3;
        *(uint8_t *)(((char *)(v15)) + 172) = 0;
        *(uint64_u *)(((char *)(v15)) + 176) = 0;
        sub_14537b1c0(((struct s_1401bd0b0_0 *)(v16)), 7);
        sub_14046e350(((struct s_14046e350_0 *)(v15)), ((struct s_14046d760_34 *)(local_128)));
        *(uint64_u *)(((char *)(v15)) + 184) = *(uint64_u *)&local_f8[136];
    }
    return sub_14094b3d0(((struct s_14094b3d0_0 *)(local_128)));
}
