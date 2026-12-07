#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14598ee90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_14000c2b0.h"
#include "americas/src/sub_story/game/system/system_140014650.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/camera/camera_14001c8c0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_140034db0.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/network/network_14003bd80.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_14006a130.h"
#include "americas/src/sub_story/game/audio/audio_14006afe0.h"
#include "americas/src/sub_story/game/scene/scene_140070440.h"
#include "americas/src/sub_story/game/audio/audio_140073030.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0ec0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1dd0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/network/network_1400f9050.h"
#include "americas/src/sub_story/game/scene/scene_1400ff260.h"
#include "americas/src/sub_story/game/renderer/renderer_1401013c0.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/peds/peds_1401a7a70.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_14025cea0.h"
#include "americas/src/sub_story/game/peds/peds_1402a23d0.h"
#include "americas/src/sub_story/game/peds/peds_1402f0750.h"
#include "americas/src/sub_story/game/peds/peds_1402f0770.h"
#include "americas/src/sub_story/game/stats/stats_14034fa30.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/streaming/streaming_1403c84d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c8dd0.h"
#include "americas/src/sub_story/game/peds/peds_14042eb80.h"
#include "americas/src/sub_story/game/peds/peds_140434c00.h"
#include "americas/src/sub_story/game/streaming/streaming_140609a20.h"
#include "americas/src/sub_story/game/renderer/renderer_140651480.h"
#include "americas/src/sub_story/game/renderer/renderer_1406f88e0.h"
#include "americas/src/sub_story/game/peds/peds_1407f5140.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/peds/peds_1408e1950.h"
#include "americas/src/sub_story/game/audio/audio_14096a6c0.h"
#include "americas/src/sub_story/game/task/ai_14099ada0.h"
#include "americas/src/sub_story/game/audio/audio_1409e8380.h"
#include "americas/src/sub_story/game/streaming/streaming_140a0a0c0.h"
#include "americas/src/sub_story/game/camera/camera_140a0d650.h"
#include "americas/src/sub_story/game/camera/camera_140a53010.h"
#include "americas/src/sub_story/game/camera/camera_140b9df60.h"
#include "americas/src/sub_story/game/physics/physics_140c03ec0.h"
#include "americas/src/sub_story/game/control/control_140dcdec0.h"
#include "americas/src/sub_story/game/peds/peds_140e28840.h"
#include "americas/src/sub_story/game/peds/peds_140e75c30.h"
#include "americas/src/sub_story/game/stats/stats_140f975c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1410a0190.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14114da20.h"
#include "americas/src/sub_story/game/audio/audio_1411ae720.h"
#include "americas/src/sub_story/game/peds/peds_141221000.h"
#include "americas/src/sub_story/game/peds/peds_1413124e0.h"
#include "americas/src/sub_story/game/peds/peds_14149aee0.h"
#include "americas/src/sub_story/game/audio/audio_141564050.h"
#include "americas/src/sub_story/game/peds/peds_14165d6a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1417773b0.h"
#include "americas/src/sub_story/game/peds/peds_141900350.h"
#include "americas/src/sub_story/game/script/script_14196e660.h"
#include "americas/src/sub_story/game/network/network_1419bac20.h"
#include "americas/src/sub_story/game/animation/animation_1419c18a0.h"
#include "americas/src/sub_story/game/animation/animation_1419c2070.h"
#include "americas/src/sub_story/game/peds/peds_141a02b00.h"
#include "americas/src/sub_story/game/renderer/renderer_141a8c4b0.h"
#include "americas/src/sub_story/game/renderer/renderer_141a8c500.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141abc730.h"
#include "americas/src/sub_story/game/peds/peds_141abd610.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141acaed0.h"
#include "americas/src/sub_story/game/peds/peds_141b2abe0.h"
#include "americas/src/sub_story/game/camera/camera_141c95700.h"
#include "americas/src/sub_story/game/renderer/renderer_141cdd500.h"
#include "americas/src/sub_story/game/peds/peds_141fc6220.h"
#include "americas/src/sub_story/game/streaming/streaming_14254b590.h"
#include "americas/src/sub_story/game/peds/peds_142b461b0.h"
#include "americas/src/sub_story/game/streaming/streaming_142c0b210.h"
#include "americas/src/sub_story/game/camera/camera_142fa9470.h"
#include "americas/src/sub_story/game/camera/camera_1430527d0.h"
#include "americas/src/sub_story/game/streaming/streaming_143064f60.h"
#include "americas/src/sub_story/game/streaming/streaming_143064f90.h"
#include "americas/src/sub_story/game/renderer/renderer_1430c8000.h"
#include "americas/src/sub_story/game/peds/peds_143b101d0.h"
#include "americas/src/sub_story/game/audio/audio_143b10a00.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/task/ai_144dd57c0.h"
#include "americas/src/sub_story/game/camera/camera_144dd5cf0.h"
#include "americas/src/sub_story/game/system/system_144de7c70.h"
#include "americas/src/sub_story/game/system/system_144deb740.h"
#include "americas/src/sub_story/game/animation/animation_144e4cd10.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffa950.h"
#include "americas/src/sub_story/game/camera/camera_145071840.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"
#include "americas/src/sub_story/game/network/network_145118560.h"
#include "americas/src/sub_story/game/peds/peds_14519f120.h"
#include "americas/src/sub_story/game/peds/peds_1451a3820.h"
#include "americas/src/sub_story/game/scene/scene_1451ab600.h"
#include "americas/src/sub_story/game/peds/peds_14522d140.h"
#include "americas/src/sub_story/game/task/ai_14523f870.h"
#include "americas/src/sub_story/game/renderer/renderer_14528eee0.h"
#include "americas/src/sub_story/game/renderer/renderer_145302dc0.h"
#include "americas/src/sub_story/game/task/ai_145311e80.h"
#include "americas/src/sub_story/game/script/script_1453c60b0.h"
#include "americas/src/sub_story/game/camera/camera_1453de320.h"
#include "americas/src/sub_story/game/animation/animation_1455411a0.h"
#include "americas/src/sub_story/game/peds/peds_1455447d0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/audio/audio_145726a50.h"
#include "americas/src/sub_story/game/peds/peds_145726c10.h"
#include "americas/src/sub_story/game/animation/animation_145750d90.h"
#include "americas/src/sub_story/game/renderer/renderer_14581e2f0.h"
#include "americas/src/sub_story/game/peds/peds_14584cd90.h"
#include "americas/src/sub_story/game/network/network_145896050.h"
#include "americas/src/sub_story/game/network/network_145896100.h"
#include "americas/src/sub_story/game/peds/peds_14598e730.h"
#include "americas/src/sub_story/game/peds/peds_145991cc0.h"
#include "americas/src/sub_story/game/network/network_145b1c740.h"

void sub_14598ee90(struct class_1463339b0 *a1, struct s_14598ee90_1 *a2)
{
    struct s_140e75c30_0 *v1;
    struct s_141900350_0 *v2;
    void *v3, *v20;
    bool v4, v11;
    struct class_146333980 *v5;
    struct s_14598ee90_32 *v6;
    uint8_t v7;
    struct s_14598ee90_33 *v8;
    struct s_14598ee90_34 *v9;
    struct s_14598ee90_35 *v10;
    uint64_t v12, v21, v24, v31, v33, v35;
    struct s_14598f3a0_0 *v13;
    uint32_t v14, v15, v16, v17, v19, v23, v25, v26, v28, v30, v32, v34;
    struct s_14598ee90_37 *v18;
    struct s_14598fe20_1 *v22;
    struct s_14598ee90_39 *v27;
    struct s_14598ee90_36 *v29;
    uint8_t local_168[48];
    uint8_t local_134[12];
    uint8_t local_128[48];
    uint8_t local_f8[48];
    uint8_t local_c8[72];
    uint8_t local_80[64];

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = (struct s_140e75c30_0 *)a1->f0x348_64;
    if (v1 != NULL) {
        sub_140e75c30(v1);
    }
    v2 = (struct s_141900350_0 *)a1->f0x358_64;
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        sub_141900350(v2);
    }
    v3 = (void *)a1->f0x360_64;
    if (__builtin_expect(!!(v3 != NULL), 0)) {
        sub_1430c8000(v3);
    }
    v4 = (a1->f0x324_32 >> 12) & 1;
    if (__builtin_expect(!!(v4), 0)) {
        v5 = (struct class_146333980 *)a1->f0x230_64;
        if (v5 != NULL) {
            sub_145726a50(v5);
        }
        a1->f0x324_32 = 0;
        a1->f0x280_64 = 3;
        a1->f0x294_64 = 3;
        a1->f0x2d8_64 = 16;
        a1->f0x238_32 = 0;
        sub_145118560(((struct s_1401013c0_1 *)(((char *)((void *)a1)) + 576)));
        a1->f0x340_32 = 0;
    }
    v6 = (struct s_14598ee90_32 *)a1->f0x18_64;
    if (__builtin_expect(!!(v6 == NULL), 0)) {
        v7 = 0;
    } else {
        v7 = (v6->f0xd0_32 & 0x7ff) == 299;
    }
    v8 = (struct s_14598ee90_33 *)sub_1450da490(a2->f0x9c_32);
    if (v8 == NULL) {
        sub_144ecf9b0();
        return;
    }
    v9 = (struct s_14598ee90_34 *)v8->f0xb10_64;
    if (v9 == NULL) {
        sub_144ecf9b0();
        return;
    }
    if (v9->f0x48_32 == 0) {
        sub_144ecf9b0();
        return;
    }
    if ((uint8_t)sub_14598f460(a1, v9) == 0) {
        sub_144ecf9b0();
        return;
    }
    v10 = (struct s_14598ee90_35 *)sub_14598f360(a1);
    if (v10 == NULL) {
        sub_144ecf9b0();
        return;
    }
    v11 = v7 == 0;
    if (!v11) {
        v12 = a1->f0x328_64;
        if (v12 != 0) {
            v13 = (struct s_14598f3a0_0 *)sub_14598f320(a1);
            if (v13 != NULL) {
                sub_14598f3a0(v13, a2, v12, 0, v9->f0x48_32);
            }
        }
    }
    sub_14598fbb0(v10, v9);
    sub_140f97fe0(v8, 0, 1, 1);
    v14 = v10->f0x80_32;
    v15 = v11 ? v14 : v14 | 0x80;
    if (__builtin_expect(!!(v4), 0)) {
        v16 = v15 | 0x1000;
    } else {
        v16 = v15;
    }
    a1->f0x324_32 = v16;
    sub_145071840(((struct s_1400ff690_0 *)(local_c8)));
    if ((uint8_t)sub_141c966d0(((struct s_14165d6a0_34 *)(v10)), ((struct s_1401013c0_1 *)(local_c8))) != 0) {
        sub_142b49900(a1, ((struct s_1401013c0_1 *)(local_c8)));
    }
    v17 = v10->f0x78_32;
    if (__builtin_expect(!!(((uint8_t)v17 & 2) == 0), 0)) {
        v18 = (struct s_14598ee90_37 *)sub_144f3f020(a2->f0x9c_32);
        if (__builtin_expect(!!(v18 != NULL), 0)) {
            if (__builtin_expect(!!((int16_t)v17 < 0), 1)) {
                v19 = (uint32_t)sub_14522d140(((struct s_1400010f0_32 *)(v18)), local_128, 6, 1, 0);
                if (v19 != 0) {
                    v20 = ((char *)((void *)v10)) + 176;
                    v21 = 0;
                    do {
                        v22 = ((struct class_1462e6510 *)(*(ptr_u *)(local_168 + (v21 << 3) + 64)));
                        if (__builtin_expect(!!(v22 != NULL), 0)) {
                            sub_14598fe20(((struct s_140001550_33 *)(v20)), v22);
                        }
                        v21 = v21 + 1;
                    } while (v19 != v21);
                }
            } else {
                v23 = v10->f0x164_32;
                if (v23 != 0) {
                    *(ptr_u *)&local_168[40] = ((char *)((void *)v10)) + 176;
                    v24 = 0;
                    v25 = v23;
                    do {
                        v26 = *(uint32_u *)(((char *)(sub_140081ac0(((struct s_14156c390_33 *)(v18->f0x30_64)), ((void *)(v18->f0x40_64)), *(uint32_u *)(((char *)((void *)v10)) + (v24 << 2) + 360)))) + 8);
                        v27 = (struct s_14598ee90_39 *)sub_144de7c70(v26);
                        if (__builtin_expect(!!(v27 != NULL && ((uint32_t)28 >> (v27->f0x30_32 & 0x1f)) & 1), 0)) {
                            sub_14598fe20(((struct s_140001550_33 *)(*(uint64_u *)&local_168[40])), v27);
                            v25 = v10->f0x164_32;
                        }
                        v24 = v24 + 1;
                    } while (v24 < v25);
                }
            }
        }
        sub_145b1c860(a2, ((struct s_140001550_33 *)(((char *)((void *)v10)) + 176)), ((struct s_140001550_33 *)(((char *)((void *)v10)) + 888)), ((char *)((void *)a1)) + 568);
        v28 = v10->f0x78_32;
    } else {
        v28 = v17;
    }
    v29 = (struct s_14598ee90_36 *)sub_14598f3f0(v8, v10->f0x48_32, (uint8_t)((v28 & 8) >> 3));
    if (v29 == NULL) {
        sub_144ecf9b0();
        return;
    }
    v29->f0x4_32 = v10->f0x78_32;
    v30 = v10->f0xb4_32;
    if (__builtin_expect(!!(v30 == 0), 1)) {
        v29->f0x1c_32 = 0;
    } else {
        v31 = (uint64_t)v30 << 2;
        memcpy(local_134, ((char *)((void *)v10)) + 184, v31);
        if (v29->f0x18_32 < v30) {
            v29->f0x18_32 = v30;
        }
        memcpy(((char *)((void *)v29)) + 32, local_134, v31);
        v29->f0x1c_32 = v30;
    }
    v32 = v10->f0x164_32;
    if (v32 != 0) {
        v33 = (uint64_t)v32 << 2;
        memcpy(local_80, ((char *)((void *)v10)) + 360, v33);
        if (v29->f0x2c_32 < v32) {
            v29->f0x2c_32 = v32;
        }
        memcpy(((char *)((void *)v29)) + 52, local_80, v33);
        v29->f0x30_32 = v32;
    } else {
        v29->f0x30_32 = 0;
    }
    v34 = v10->f0x37c_32;
    if (__builtin_expect(!!(v34 != 0), 0)) {
        v35 = (uint64_t)v34 << 4;
        memcpy(local_f8, ((char *)((void *)v10)) + 896, v35);
        if (v29->f0x78_32 < v34) {
            v29->f0x78_32 = v34;
        }
        memcpy(((char *)((void *)v29)) + 128, local_f8, v35);
        v29->f0x7c_32 = v34;
    } else {
        v29->f0x7c_32 = 0;
    }
    sub_144ecf9b0();
    return;
}

void *sub_14598f320(struct class_1463339b0 *a1)
{
    struct s_14598f6c0_0 *v1;

    v1 = (struct s_14598f6c0_0 *)a1->f0x350_64;
    if (v1 == NULL) {
        v1 = (struct s_14598f6c0_0 *)sub_144f97130(560);
        if (v1 != NULL) {
            sub_14598f6c0(v1);
        }
        a1->f0x350_64 = (uint64_t)v1;
    }
    return (void *)v1;
}

void *sub_14598f360(struct class_1463339b0 *a1)
{
    struct class_146333980 *v1;

    v1 = (struct class_146333980 *)a1->f0x230_64;
    if (v1 == NULL) {
        v1 = (struct class_146333980 *)sub_144f97130(1312);
        if (v1 != NULL) {
            ((struct class_146333980 *)(v1))->ctor();
        }
        a1->f0x230_64 = (uint64_t)v1;
    }
    return (void *)v1;
}

void sub_14598f3a0(struct s_14598f3a0_0 *a1, struct s_145302dc0_1 *a2, uint64_t a3, uint8_t a4, uint32_t a5)
{
    uint32_t v1;

    v1 = a5;
    sub_145302dc0(((char *)((void *)a1)) + 440, a2);
    a1->f0x1c8_64 = a3;
    a1->f0x1c0_8 = a4;
    a1->f0x1b0_32 = v1;
    sub_14598f600(a1); return;
}

void *sub_14598f3f0(void *a1, uint32_t a2, uint8_t a3)
{
    uint64_t v1, v3;
    struct s_14598f3f0_32 *v2;

    v1 = (uint64_t)a3 << 3;
    v2 = ((struct s_14006aff0_33 *)(*(ptr_u *)(((char *)(a1)) + v1 + 2888)));
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        sub_14598f570(((struct s_14598f4e0_0 *)(v2)));
    } else {
        v3 = v1 + 2888;
        v2 = (struct s_14598f3f0_32 *)sub_144f97130(296);
        if (__builtin_expect(!!(v2 == NULL), 0)) {
            *(uint64_u *)(((char *)(a1)) + v3) = 0;
            return NULL;
        }
        sub_14598f4e0(((struct s_14598f4e0_0 *)(v2)));
        *(ptr_u *)(((char *)(a1)) + v3) = v2;
    }
    v2->f0x0_32 = a2;
    return (void *)v2;
}

uint64_t sub_14598f460(struct class_1463339b0 *a1, struct s_14598f460_1 *a2)
{
    uint16_t v1;
    struct class_146333980 *v2;
    struct s_14598f460_32 *v3;
    int32_t v4, v5;

    if (__builtin_expect(!!(a2->f0x48_32 == 0), 0)) {
        return 0;
    }
    v1 = a2->f0x78_32;
    if (__builtin_expect(!!(((((uint8_t)v1 >> 2) ^ a1->f0x320_8) & 1) != 0), 0)) {
        return 0;
    }
    v2 = (struct class_146333980 *)a1->f0x230_64;
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        if ((uint8_t)((struct class_146333980 *)(v2))->sub_142b49710(((struct s_1400720b0_38 *)(a2))) != 0) {
            return 0;
        }
    }
    v3 = (struct s_14598f460_32 *)a1->f0x18_64;
    if (__builtin_expect(!!(v3 == NULL), 0)) {
        v4 = 0;
    } else {
        v4 = (v3->f0xd0_32 & 0x7ff) == 299;
    }
    v5 = (v1 >> 14) & 1;
    return ((uint64_t)(v4 - v5) & 0xffffffffffffff00) | (uint8_t)(v4 == v5);
}

struct s_14598f4e0_0 *sub_14598f4e0(struct s_14598f4e0_0 *a1)
{
    a1->f0x0_64 = 0;
    a1->f0x8_16 = 0;
    a1->f0xc_32 = 0;
    a1->f0x10_8 = 0;
    a1->f0x14_64 = 0x30001ffff;
    a1->f0x1c_32 = 0;
    a1->f0x2c_64 = 16;
    a1->f0x78_64 = 3;
    a1->f0xb0_64 = 3;
    *(uint128_u *)(((char *)((void *)a1)) + 248) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 264) = 0xbf800000bf800000;
    *(uint64_u *)(((char *)((void *)a1)) + 272) = 0x3f800000bf800000;
    a1->f0x118_64 = 0;
    a1->f0x120_64 = 0xbf80000000000000;
    sub_14598f570(a1);
    return a1;
}

void sub_14598f570(struct s_14598f570_0 *a1)
{
    a1->f0x0_64 = 0;
    a1->f0x8_16 = 0;
    a1->f0xc_32 = 0;
    a1->f0x10_8 = 0;
    a1->f0x14_64 = 0x30001ffff;
    a1->f0x1c_32 = 0;
    a1->f0x2c_64 = 16;
    a1->f0x78_64 = 3;
    a1->f0xb0_64 = 3;
    *(uint128_u *)(((char *)((void *)a1)) + 248) = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 264) = 0xbf800000bf800000;
    *(uint64_u *)(((char *)((void *)a1)) + 272) = 0x3f800000bf800000;
    sub_1455411a0(((char *)((void *)a1)) + 280, 0);
    a1->f0x120_64 = 0xbf80000000000000;
    return;
}

void sub_14598f600(struct s_14598f600_0 *a1)
{
    struct s_14598f600_32 *v1;
    struct s_14598f600_33 *v2;
    struct s_14598f600_34 *v3;
    uint64_t v4;

    v1 = (struct s_14598f600_32 *)a1->f0x1b8_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_14598f600_33 *)sub_1450da490(v1->f0x9c_32);
    if (v2 != NULL) {
        v3 = (struct s_14598f600_34 *)v2->f0xb10_64;
        if (v3 != NULL) {
            if ((uint8_t)sub_14598f690(a1->f0x1b0_32, a1->f0x1c0_8, v3) != 0) {
                a1->f0x1b0_32 = v3->f0x48_32;
                v4 = v3->f0x4f0_64;
                a1->f0x1d0_64 = ((uint64_t)(uint32_t)v4 << 32) | (uint32_t)(v4 >> 32);
                sub_141c966d0(((struct s_14165d6a0_34 *)(v3)), ((struct s_1401013c0_1 *)(((char *)((void *)a1)) + 480))); return;
            }
        }
    }
    return;
}

uint64_t sub_14598f690(uint32_t a1, uint8_t a2, struct s_14598f690_2 *a3)
{
    uint32_t v1;
    uint64_t v2;

    v1 = a3->f0x48_32;
    if (__builtin_expect(!!(v1 == 0 || ((a1 != 0) & (v1 != a1)) != 0), 0)) {
        v2 = 0;
    } else {
        v2 = ((uint64_t)v1 & 0xffffffffffffff00) | (((a3->f0x78_8 & 4) >> 2) ^ a2);
    }
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}

struct s_14598f6c0_0 *sub_14598f6c0(struct s_14598f6c0_0 *a1)
{
    sub_14528eee0(((struct s_1401bd0b0_0 *)(a1)));
    sub_1408e4be0(((struct class_1465b4690 *)(((char *)((void *)a1)) + 24)));
    sub_1408e4be0(((struct class_1465b4690 *)(((char *)((void *)a1)) + 48)));
    sub_1408e4be0(((struct class_1465b4690 *)(((char *)((void *)a1)) + 72)));
    sub_1408e4be0(((struct class_1465b4690 *)(((char *)((void *)a1)) + 96)));
    sub_1408e4be0(((struct class_1465b4690 *)(((char *)((void *)a1)) + 120)));
    sub_1408e4be0(((struct class_1465b4690 *)(((char *)((void *)a1)) + 144)));
    sub_1408e4be0(((struct class_1465b4690 *)(((char *)((void *)a1)) + 168)));
    sub_14528eee0(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 192)));
    sub_14528eee0(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 216)));
    sub_14528eee0(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 240)));
    sub_14528eee0(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 264)));
    sub_14528eee0(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 288)));
    sub_14528eee0(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 312)));
    sub_14528eee0(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 336)));
    sub_14528eee0(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 360)));
    sub_14528eee0(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 384)));
    sub_14528eee0(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 408)));
    a1->f0x1b0_32 = 0;
    a1->f0x1b8_64 = 0;
    a1->f0x1c0_8 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 456) = 0;
    sub_145071840(((struct s_1400ff690_0 *)(((char *)((void *)a1)) + 480)));
    *(uint128_t *)(((char *)((void *)a1)) + 544) = 0;
    return a1;
}

struct class_146333980 *class_146333980::ctor()
{
    struct class_146333980 *self = this;
    void *v1, *v2;

    self->f0x28_32 = 0;
    *(v256_u *)(((char *)((void *)self)) + 8) = v256(0, 0, 0, 0);
    self->vt = ((struct class_146333980_vtbl *)((void *)&g_146333980));
    self->f0x30_64 = (uint64_t)&g_146333990;
    self->f0x50_32 = 0;
    self->f0x80_64 = 0x200000000;
    self->f0x88_32 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 56) = 0;
    self->f0x48_32 = 0;
    *(v256_u *)(((char *)((void *)self)) + 88) = v256(0, 0, 0, 0);
    self->f0x78_32 = 0;
    v1 = ((char *)((void *)self)) + 152;
    *(uint128_u *)v1 = 0;
    self->f0xa8_64 = 0x1ffff;
    sub_1419bac20(((struct s_1400ff690_0 *)(v1)), 0);
    self->f0xb0_64 = 3;
    *(v256_u *)&self->f0x140_32 = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 240) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 304) = v256(0, 0, 0, 0);
    *(v256_u *)&self->f0x110_32 = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 208) = v256(0, 0, 0, 0);
    self->f0xf8_64 = 0x300000003;
    *(uint128_u *)(((char *)((void *)self)) + 328) = 0;
    self->f0x158_16 = 0;
    self->f0xc8_64 = (uint64_t)&g_1463c11d0;
    *(uint128_t *)(((char *)((void *)self)) + 256) = 0;
    self->f0x110_32 = 0x1ffff;
    self->f0x124_64 = 0x1ffff00000000;
    *(uint128_u *)(((char *)((void *)self)) + 276) = 0;
    *(uint128_u *)(((char *)((void *)self)) + 300) = 0;
    self->f0x13c_32 = 0;
    self->f0x140_32 = 0x1ffff;
    self->f0x164_32 = 0;
    self->f0x160_32 = 16;
    ((struct class_146334570 *)((struct class_146334570 *)((uint64_t)self + 424)))->ctor();
    self->f0x378_64 = 3;
    ((struct class_146334590 *)((struct class_146334590 *)((uint64_t)self + 944)))->ctor();
    v2 = ((char *)((void *)self)) + 1136;
    *(uint128_t *)(((char *)((void *)self)) + 1120) = 0;
    sub_145071840(((struct s_1400ff690_0 *)(v2)));
    sub_145118560(((struct s_1401013c0_1 *)(v2)));
    self->f0x4d0_32 = 0;
    *(v256_u *)(((char *)((void *)self)) + 1200) = v256(0, 0, 0, 0);
    *(uint128_u *)(((char *)((void *)self)) + 1240) = 0;
    self->f0x4e8_16 = 0xffff;
    self->f0x4f0_64 = 0x3d80000000000000;
    self->f0x4f8_32 = 0xbf800000;
    self->f0x500_64 = 0;
    self->f0x508_8 = self->f0x508_8 & 0xfe;
    self->f0x50c_64 = 0xffffffffffffffff;
    self->f0x88_32 = 2;
    self->f0x8c_64 = 0;
    return self;
}

struct class_146334590 *class_146334590::ctor()
{
    void *v1, *v2, *v3;

    this->f0xa8_64 = 0;
    *(v256_u *)(((char *)((void *)this)) + 40) = v256(0, 0, 0, 0);
    v1 = ((char *)((void *)this)) + 136;
    *(v256_u *)v1 = v256(0, 0, 0, 0);
    v2 = ((char *)((void *)this)) + 104;
    *(v256_u *)v2 = v256(0, 0, 0, 0);
    v3 = ((char *)((void *)this)) + 72;
    *(v256_u *)v3 = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 8) = v256(0, 0, 0, 0);
    this->f0x30_32 = 3;
    *(uint128_u *)(((char *)((void *)this)) + 152) = 0;
    this->f0xa8_16 = 0;
    this->vt = ((struct class_146334590_vtbl *)((void *)&g_146334590));
    *(uint128_u *)(((char *)((void *)this)) + 56) = 0;
    sub_1450e1440(((struct s_1408f7fa0_0 *)(v3)), 0);
    *(uint128_u *)(((char *)((void *)this)) + 88) = 0;
    sub_1450e1440(((struct s_1408f7fa0_0 *)(v2)), 0);
    *(uint128_u *)(((char *)((void *)this)) + 120) = 0;
    sub_1450e1440(((struct s_1408f7fa0_0 *)(v1)), 0);
    this->f0x34_32 = 3;
    return this;
}

struct class_146334570 *class_146334570::ctor()
{
    memset(((char *)((void *)this)) + 8, 0, 456);
    this->f0x30_32 = 16;
    *(uint128_u *)(((char *)((void *)this)) + 440) = 0;
    this->f0x1c8_16 = 0;
    this->vt = ((struct class_146334570_vtbl *)((void *)&g_146334570));
    *(uint128_u *)(((char *)((void *)this)) + 56) = 0;
    this->f0x48_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 80) = 0;
    this->f0x60_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 104) = 0;
    this->f0x78_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 128) = 0;
    this->f0x90_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 152) = 0;
    this->f0xa8_32 = 0;
    this->f0xc0_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 176) = 0;
    this->f0xd8_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 200) = 0;
    this->f0xf0_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 224) = 0;
    this->f0x108_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 248) = 0;
    this->f0x120_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 272) = 0;
    this->f0x138_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 296) = 0;
    this->f0x150_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 320) = 0;
    this->f0x168_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 344) = 0;
    this->f0x180_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 368) = 0;
    this->f0x198_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 392) = 0;
    this->f0x1b0_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 416) = 0;
    this->f0x34_32 = 16;
    return this;
}

void sub_14598fbb0(struct s_14598fbb0_0 *a1, struct s_14598fbb0_1 *a2)
{
    uint32_t v1, v2, v3, v5, v6, v9, v10;
    uint64_t v4, v7, v12, v14;
    struct s_14598fbb0_32 *v8;
    void *v11, *v13, *v15, *v16;
    uint128_t local_58;

    v1 = a2->f0x48_32;
    if (a1->f0x48_32 != v1) {
        a1->f0x48_32 = v1;
    }
    a1->f0x50_32 = a2->f0x50_32;
    v2 = a2->f0x78_32;
    if (a1->f0x78_32 != v2) {
        a1->f0x78_32 = v2;
    }
    a1->f0x80_32 = a2->f0x80_32;
    sub_1419bac20(((struct s_1400ff690_0 *)(((char *)((void *)a1)) + 152)), sub_144f3a220(a2->f0xa8_32));
    a1->f0xb0_64 = 3;
    v3 = a2->f0xb4_32;
    if (v3 != 0) {
        v4 = 0;
        v5 = v3;
        do {
            v6 = *(uint32_u *)(((char *)((void *)a2)) + (v4 << 2) + 184);
            v7 = (uint64_t)v6 & 0x1ffff;
            if (v7 == 0x1ffff) goto continue_b12;
            v8 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v6 >> 17) & 0x1f) << 3))));
            if (v8 == NULL) goto continue_b12;
            v9 = *(uint32_u *)(v8->f0x28_64 + (v7 << 2));
            if (((v9 >> 17) & 0x3ff) != v6 >> 22) goto continue_b12;
            v10 = v8->f0x30_32;
            if ((v9 & v10) != v10) goto continue_b12;
            v11 = (void *)v8->f0x0_64;
            if (v11 != NULL) {
                sub_14598fe20(((struct s_140001550_33 *)(((char *)((void *)a1)) + 176)), ((struct class_1462e6510 *)(((char *)(v11)) + (uint32_t)v7 * v8->f0x8_32)));
                v5 = a2->f0xb4_32;
            }
        continue_b12:
            v4 = v4 + 1;
        } while (v4 < v5);
    }
    a1->f0x160_64 = 16;
    if (__builtin_expect(!!(a2->f0x164_32 != 0), 0)) {
        v12 = 0;
        for (;;) {
            sub_143064f60(((struct s_140001550_33 *)(((char *)((void *)a1)) + 352)), *(uint32_u *)(((char *)((void *)a2)) + (v12 << 2) + 360));
            v12 = v12 + 1;
            if (v12 >= a2->f0x164_32) break;
        }
    }
    a1->f0x378_64 = 3;
    if (__builtin_expect(!!(a2->f0x37c_32 != 0), 0)) {
        v13 = ((char *)((void *)a2)) + 896;
        v14 = 0;
        for (;;) {
            local_58 = *(uint128_u *)v13;
            sub_143064f90(((struct s_140001550_33 *)(((char *)((void *)a1)) + 888)), ((struct s_140007b80_0 *)(&local_58)));
            v14 = v14 + 1;
            v13 = ((char *)(v13)) + 16;
            if (v14 >= a2->f0x37c_32) break;
        }
    }
    v15 = ((char *)((void *)a2)) + 1136;
    v16 = ((char *)((void *)a1)) + 1136;
    if (__builtin_expect(!!((uint8_t)sub_1451ab600(((struct s_1401013c0_1 *)(v15)), ((struct s_1401013c0_1 *)(v16)), 1.1920929e-7f) == 0), 0)) {
        a1->f0x47d_64 = a2->f0x47d_64;
        *(uint128_t *)v16 = *(uint128_t *)v15;
        sub_1453c60b0(((struct s_1400028d0_0 *)(((char *)((void *)a1)) + 1160)), ((struct s_1400028d0_0 *)(((char *)((void *)a2)) + 1160)));
        a1->f0x4a0_64 = a2->f0x4a0_64;
    }
    *(uint128_t *)(((char *)((void *)a1)) + 1200) = *(uint128_t *)(((char *)((void *)a2)) + 1200);
    a1->f0x4f0_64 = a2->f0x4f0_64;
    a1->f0x4f8_32 = a2->f0x4f8_32;
    sub_1455447d0(((char *)((void *)a1)) + 1280, ((struct s_140034e90_1 *)(a2->f0x500_64)));
    a1->f0x508_8 = (a1->f0x508_8 & 0xfe) | (a2->f0x508_8 & 1);
    return;
}

int8_t sub_14598fe20(struct s_14598fe20_0 *a1, struct s_14598fe20_1 *a2)
{
    int32_t v1;
    uint64_t v2, v4, v6, v9;
    uint32_t v3, v7, v8, v12;
    struct s_14598fe20_33 *v5;
    int8_t v10;
    struct s_14598fe20_32 *v11;

    if (a2 == NULL) {
        return 0;
    }
    v1 = a1->f0x4_32;
    if (v1 > 2) {
        return 0;
    }
    if (__builtin_expect(!!(v1 > 0), 0)) {
        v2 = 0;
        for (;;) {
            v3 = *(uint32_u *)(((char *)((void *)a1)) + (v2 << 2) + 8);
            v4 = (uint64_t)v3 & 0x1ffff;
            if (__builtin_expect(!!(v4 != 0x1ffff), 0)) {
                v5 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v3 >> 17) & 0x1f) << 3))));
                if (v5 == NULL) {
                    v6 = 0;
                } else {
                    v7 = *(uint32_u *)(v5->f0x28_64 + (v4 << 2));
                    v8 = v5->f0x30_32;
                    v6 = (((v3 >> 22) ^ ((v7 >> 17) & 0x3ff)) | ((v7 & v8) ^ v8)) != 0 ? 0 : v5->f0x8_32 * (uint32_t)v4 + v5->f0x0_64;
                }
            } else {
                v6 = 0;
            }
            if (v6 == (uint64_t)a2) {
                return 0;
            }
            v2 = v2 + 1;
            if ((uint32_t)v1 == v2) break;
        }
    }
    a1->f0x4_32 = v1 + 1;
    v9 = (uint64_t)a1 + ((uint64_t)(uint32_t)v1 << 2) + 8;
    *(uint32_u *)v9 = 0x1ffff;
    v10 = a2->f0x30_8;
    v11 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v10 << 3))));
    v12 = (uint32_t)(((uint64_t)a2 - v11->f0x0_64) / v11->f0x8_32) & 0x1ffff;
    *(uint32_u *)v9 = (((uint32_t)v10 & 0x1f) << 17) | v12 | ((*(uint32_u *)(v11->f0x28_64 + ((uint64_t)v12 << 2)) << 5) & 0xffc00000);
    return 1;
}

void sub_14598ff40(struct class_1463339b0 *a1, struct s_1413183d0_1 *a2)
{
    struct class_146333980 *v1;
    struct s_145990d90_2 *v2;
    struct s_14598ff40_32 *v3;
    uint16_t v4, v65;
    void *v5, *v19, *v43, *v44, *v46, *v64;
    struct s_141c968a0_3 *v6;
    uint64_t v7, v18, v25, v29, v39, v40, v41, v53, v54, v74;
    struct s_14598ff40_33 *v8;
    uint32_t v9, v10, v11, v23, v27, v31, v33, v67, v68, v69, v71, v79, v81;
    struct s_1453de340_3 *v12;
    struct s_144ffb1c0_3 *v13;
    uint128_t v14, v15, v48, v51, v55, v56, v57;
    struct s_141c95ee0_0 *v16;
    struct s_141c95ee0_0 *v17;
    struct s_14598ff40_34 *v20;
    struct s_14598ff40_35 *v21;
    struct s_1406f8b80_2 *v22;
    int8_t v24;
    struct s_14598ff40_37 *v26;
    struct s_14598ff40_38 *v28;
    struct s_14598ff40_39 *v30;
    int64_t v32, v37, v38;
    int32_t v34, v36;
    struct s_14598ff40_41 *v35;
    float v42, v45, v47, v49, v50, v52, v59, v61;
    struct s_1419c2070_0 *v58, *v60;
    bool v62;
    struct s_1453de340_3 *v63;
    struct s_145991280_0 *v66;
    struct s_145991280_1 *v70;
    struct s_141316830_0 *v72;
    struct class_1463c0030 *v73;
    struct s_145990a80_0 *v75;
    struct s_14598ff40_42 *v76;
    struct s_14598ff40_43 *v77;
    struct s_14598ff40_44 *v78;
    struct s_1455411a0_1 *v80;
    uint32_t local_16c;
    uint64_t local_168;
    uint64_t local_160;
    uint32_t local_154;
    uint8_t local_150[56];
    uint32_t local_114;
    uint8_t local_110[16];
    uint64_t local_100;
    uint8_t local_f8[64];

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = (struct class_146333980 *)a1->f0x230_64;
    if (v1 == NULL) {
        sub_144ecf9b0();
        return;
    }
    local_100 = 0;
    *(uint64_u *)local_110 = 0;
    sub_141c96600(a1, &local_100, local_110);
    v2 = (struct s_145990d90_2 *)local_100;
    if (v2 == NULL) {
        sub_144ecf9b0();
        return;
    }
    v3 = ((struct s_14165d6a0_34 *)(*(ptr_u *)local_110));
    if (v3 == NULL) {
        sub_144ecf9b0();
        return;
    }
    sub_145990fe0(a1);
    v4 = v1->f0x78_32;
    if (__builtin_expect(!!(((uint8_t)v4 & 2) == 0), 0)) {
        if (!((v4 >> 12) & 1)) {
            sub_145071840(((struct s_1400ff690_0 *)(local_f8)));
            if ((uint8_t)sub_141c96650(a1, ((struct s_1401013c0_1 *)(local_f8))) == 0) {
                if (__builtin_expect(!!((uint8_t)sub_141a8c500(((struct s_1401013c0_1 *)(local_f8)), a2, ((struct s_141a8c500_2 *)(v3)), (uint8_t)((v1->f0x78_32 >> 13) & 1)) != 0), 0)) {
                    sub_142b49900(a1, ((struct s_1401013c0_1 *)(local_f8)));
                }
            }
        }
        v5 = ((char *)((void *)a1)) + 576;
        if ((uint8_t)sub_145311e80(((struct s_1401013c0_1 *)(v5))) != 0) {
            sub_143053880(((struct s_1401013c0_1 *)(v5)), a2, ((struct s_1430538f0_1 *)(v3)));
        }
    }
    sub_145071840(((struct s_1400ff690_0 *)(local_f8)));
    sub_141c96650(a1, ((struct s_1401013c0_1 *)(local_f8)));
    v6 = (struct s_141c968a0_3 *)((struct class_146333980 *)(a1->f0x230_64))->sub_141a02b00(0);
    sub_1459916d0(v6, ((struct s_1459916d0_1 *)(v3)), ((struct s_1401013c0_1 *)(local_f8)), (__clobbered_r9 & 0xffffffffffffff00) | 1);
    v7 = sub_145990b00(v3);
    v8 = (struct s_14598ff40_33 *)a1->f0x328_64;
    local_160 = v7;
    *(ptr_u *)&local_150[48] = a2;
    *(ptr_u *)&local_110[8] = v6;
    if (v8 != NULL) {
        sub_1459910b0(v8, v3, a2, v6, ((uint64_t)(local_f8)), ((uint64_t)(((char *)((void *)a1)) + 896)));
        sub_14042fa70(((struct class_14633aab0 *)(v8->f0x50_64)), 0x6f5ef7c8, v1->f0x4f0_32);
        if ((a1->f0x325_8 & 0x10) != 0) {
            sub_1402f0750(((struct class_14633aab0 *)(v8->f0x50_64)), 0x7def5209);
        }
        v9 = v1->f0x78_32;
        if (((uint8_t)v9 & 4) == 0) {
            v10 = v9;
        } else {
            sub_1413183d0(local_150, a2);
            v11 = *(uint32_u *)local_150;
            v12 = (struct s_1453de340_3 *)sub_1402a23d0(v3->f0x6c_32, v11);
            if (__builtin_expect(!!(v12 == NULL), 0)) {
                v12 = (struct s_1453de340_3 *)sub_1402a23d0(0x6a33a8d4, v11);
            }
            sub_140a0d870(((struct class_14633aab0 *)(v8->f0x50_64)), 0x3995cd3b, v12);
            sub_145991900(a1, v8, v1, v3);
            v10 = v1->f0x78_32;
        }
        if ((v10 >> 17) & 1) {
            v13 = (struct s_144ffb1c0_3 *)v1->f0x500_64;
            if (v13 != NULL) {
                sub_1402f0770(((struct class_14633aab0 *)(v8->f0x50_64)), 0x397d4bad, v13);
                sub_1402f0750(((struct class_14633aab0 *)(v8->f0x50_64)), 0xbfbb8b9c);
                a1->f0x325_8 = a1->f0x325_8 | 0x20;
                v10 = v1->f0x78_32;
            }
        }
        v14 = v1->f0x4f4_32;
        if (__builtin_expect(!!(((uint8_t)v10 & 2) == 0), 0)) {
            if ((uint8_t)sub_14581ea60(local_150, v3, a2, ((char *)((void *)v1)) + 176) != 0) {
                v14 = *(uint32_u *)local_150;
            }
        }
        sub_14042fa70(((struct class_14633aab0 *)(v8->f0x50_64)), 0x5e36f77f, v14);
        ((uint128_t (*)(FD_ANYARGS))sub_145990d20)(v2, v3, a2, v6, v1->f0x4f8_32,   &v15);
        sub_14042fa70(((struct class_14633aab0 *)(v8->f0x50_64)), 0x789a6339, v15);
        a1->f0x338_32 = v15;
        a1->f0x33c_32 = v15;
        sub_14025cea0(((struct class_14633aab0 *)(v8->f0x50_64)), 0x5b12990f, 1);
        if (((uint32_t)v1->f0x78_16 & 0x4002) != 0) {
            sub_14025cea0(((struct class_14633aab0 *)(v8->f0x50_64)), 0x5fd88dd1, 1);
        }
        if ((uint8_t)sub_145990e40(a2, v6, ((struct s_14000c2f0_32 *)(v2)), ((struct s_14096a6c0_38 *)(v3))) != 0) {
            sub_145991190(sub_145990ac0(a1), v8, a2, v6, ((uint64_t)(v2)), ((uint64_t)(v3)));
        }
        if (__builtin_expect(!!((v3->f0x15b_8 & 0x40) != 0), 0)) {
            if (__builtin_expect(!!(local_160 != 0), 0)) {
                *(uint64_u *)local_150 = *(uint64_u *)(local_160 + 64);
                *(uint64_u *)&local_150[8] = 0xffffffff;
                *(uint64_u *)&local_150[16] = 0xffffffffffffffff;
                *(uint64_u *)&local_150[24] = 0;
                *(uint64_u *)&local_150[32] = 0x3f80000000000000;
                *(uint32_u *)&local_150[40] = 0x39958261;
                sub_144dd6e40(((struct s_144dd6e40_0 *)(local_150)));
                if (*(uint32_u *)&local_150[16] == (*(uint32_u *)(*(uint64_u *)local_150 + 28) & 0x7fffffff)) {
                    *(uint64_u *)local_150 = *(uint64_u *)(local_160 + 64);
                    *(uint64_u *)&local_150[8] = 0xffffffff;
                    *(uint64_u *)&local_150[16] = 0xffffffffffffffff;
                    *(uint64_u *)&local_150[24] = 0;
                    *(uint64_u *)&local_150[32] = 0x3f80000000000000;
                    *(uint32_u *)&local_150[40] = 0xae2f7dc0;
                    sub_144dd6e40(((struct s_144dd6e40_0 *)(local_150)));
                    if (*(uint32_u *)&local_150[16] == (*(uint32_u *)(*(uint64_u *)local_150 + 28) & 0x7fffffff)) {
                        a1->f0x325_8 = a1->f0x325_8 | 4;
                    }
                }
            } else {
                a1->f0x325_8 = a1->f0x325_8 | 4;
            }
        }
        if ((v3->f0x15a_8 & 8) == 0) {
            v16 = (struct s_141c95ee0_0 *)sub_14196e770(a1, 0);
            if (__builtin_expect(!!(v16 != NULL), 0)) {
                sub_141c95ee0(v16, v8, -1.0f);
            }
            v17 = (struct s_141c95ee0_0 *)sub_14196e770(a1, 1);
            if (v17 != NULL) {
                sub_141c95ee0(v17, v8, -1.0f);
            }
        } else if (v1->f0xb4_32 != 0) {
            v18 = 0;
            v19 = (void *)&g_147f045c4;
            do {
                v20 = (struct s_14598ff40_34 *)sub_145990c20(a1, (uint32_t)v18);
                v21 = (struct s_14598ff40_35 *)sub_145750d90(v1, (uint32_t)v18);
                if (v20 == NULL) goto continue_b57;
                sub_141318400(((struct s_140085e10_32 *)(v20)), local_150, v21);
                if (*(uint32_u *)local_150 == 0 || v20->f0x10_32 == 0) goto continue_b57;
                v22 = (struct s_1406f8b80_2 *)((struct class_146333980 *)(a1->f0x230_64))->sub_141a02b00((uint32_t)v18);
                sub_141316e40(&local_154, *(uint32_u *)(*(uint64_u *)&local_150[48] + 156), v22);
                v23 = local_154;
                local_16c = v23;
                if (v23 == 0) {
                    v24 = 1;
                } else {
                    v25 = sub_14149b2d0(v23);
                    v24 = (uint8_t)v25 ^ 1;
                }
                v26 = (struct s_14598ff40_37 *)sub_145991570(a1, (uint32_t)v18, v24);
                if (v26 == NULL) goto continue_b57;
                v27 = *(uint32_u *)(((char *)(v19)) + 8);
                local_168 = (uint64_t)v26;
                v26->f0x58_32 = v27;
                if (v21 != NULL) {
                    v28 = (struct s_14598ff40_38 *)sub_144fa4e80(v21->f0x9c_32);
                    if (__builtin_expect(!!(v28 != NULL && (v28->f0x182_8 & 0x40) != 0), 0)) {
                        v29 = local_168 + 1;
                        *(uint8_t *)v29 = *(uint8_t *)v29 | 8;
                    }
                }
                v30 = (struct s_14598ff40_39 *)local_160;
                v31 = v24 != 0 ? (uint32_t)0xff565329 : 0x2aa7aff4;
                if (__builtin_expect(!!(v30 == NULL), 0)) {
                    sub_1419c2070(((struct s_1419c18b0_0 *)(local_168)), v8, 1.0f, -1.0f);
                    v32 = local_16c;
                } else {
                    *(uint64_u *)local_150 = v30->f0x40_64;
                    *(uint64_u *)&local_150[8] = 0xffffffff;
                    *(uint64_u *)&local_150[16] = 0xffffffffffffffff;
                    *(uint64_u *)&local_150[24] = 0;
                    *(uint64_u *)&local_150[32] = 0x3f80000000000000;
                    *(uint32_u *)&local_150[40] = v31;
                    sub_144dd6e40(((struct s_144dd6e40_0 *)(local_150)));
                    if (*(uint32_u *)&local_150[16] == (*(uint32_u *)(*(uint64_u *)local_150 + 28) & 0x7fffffff)) {
                        sub_1419c2070(((struct s_1419c18b0_0 *)(local_168)), v8, 1.0f, -1.0f);
                        v32 = local_16c;
                    } else {
                        v33 = v1->f0x4f0_32;
                        *(uint64_u *)local_150 = v30->f0x40_64;
                        *(uint64_u *)&local_150[8] = 0xffffffff;
                        *(uint64_u *)&local_150[16] = 0xffffffffffffffff;
                        *(uint64_u *)&local_150[24] = 0;
                        *(uint32_u *)&local_150[32] = 0;
                        *(uint32_u *)&local_150[36] = v33;
                        *(uint32_u *)&local_150[40] = v31;
                        sub_144dd6e40(((struct s_144dd6e40_0 *)(local_150)));
                        v34 = *(uint32_u *)&local_150[8];
                        if (v34 < *(int32_u *)&local_150[16]) {
                            v32 = local_16c;
                        } else {
                            v35 = ((struct s_140014650_34 *)(*(ptr_u *)local_150));
                            v36 = v35->f0x1c_32 & 0x7fffffff;
                            if (v34 >= v36) {
                                v32 = local_16c;
                            } else {
                                v37 = (int32_t)(v34 + *(uint32_u *)&local_150[12]);
                                v38 = v37 / (uint32_t)v36;
                                if ((int32_t)v38 != v38) __trap("de");
                                v39 = (uint32_t)(v37 % (uint32_t)v36);
                                v40 = v35->f0x20_64;
                                v41 = v40 != 1 ? v40 + (uint64_t)v35 + 32 : 0;
                                if (v41 == 0) {
                                    v32 = local_16c;
                                } else {
                                    v42 = v1->f0x4f0_f32;
                                    v43 = (void *)(v41 + v39 * 80);
                                    v44 = ((char *)(v43)) + 72;
                                    v45 = *(float_u *)v44;
                                    v46 = ((char *)(v43)) + 76;
                                    v47 = *(float_u *)v46;
                                    if (!(v47 >= v45)) {
                                        if (!(v45 > v47)) {
                                            v48 = (uint128_t)as_u32(v42);
                                            v49 = v47;
                                        } else {
                                            v49 = v47 + 1.0f;
                                            if (__builtin_expect(!!(!(v47 > v42)), 0)) {
                                                v48 = (uint128_t)as_u32(v42);
                                            } else {
                                                v48 = (uint128_t)as_u32(v42 + 1.0f);
                                            }
                                        }
                                        if (as_f32((uint32_t)v48) >= v45 && v49 >= as_f32((uint32_t)v48)) {
                                            v50 = v49 - v45;
                                            if (v50 != 0.0f) {
                                                v51 = insert128(v48, as_u32((as_f32((uint32_t)v48) - v45) / v50), 0, 32);
                                                v32 = local_16c;
                                                goto L_b41;
                                            }
                                        }
                                        v51 = (uint128_t)(uint32_t)-(int32_t)(v42 < (v45 + v47) * 0.5f) & 0x3f800000;
                                        goto L_b42;
                                    }
                                    v32 = local_16c;
                                    if (v45 > v42) {
                                        v51 = 0;
                                        goto L_b42;
                                    }
                                    if (v42 > v47) {
                                        v51 = 0x3f800000;
                                    } else {
                                        v52 = v47 - v45;
                                        if (f32_lessgreater(v52, 0.0f)) {
                                            v51 = (uint128_t)as_u32((v42 - v45) / v52);
                                        } else {
                                            if (!f32_unordered(v52, 0.0f)) {
                                                v51 = 0x3f800000;
                                                goto L_b42;
                                            }
                                            v51 = (uint128_t)as_u32((v42 - v45) / v52);
                                        }
                                    L_b41:
                                        if (!(as_f32((uint32_t)v51) >= 0.0f)) goto L_b52;
                                    }
                                L_b42:
                                    v53 = sub_144debca0(((struct s_1400525e0_35 *)(v43)));
                                    v54 = sub_144debcd0(((struct s_1400525e0_35 *)(v43)));
                                    ((void (*)(FD_ANYARGS))sub_144debdd0)(v43,   &v55);
                                    ((void (*)(FD_ANYARGS))sub_144debd00)(v43,   &v56);
                                    ((int8_t (*)(FD_ANYARGS))sub_144debda0)(v43,   &v57);
                                    if (as_f32((uint32_t)v51) > 1.0f) {
                                        v55 = 0;
                                        v58 = (struct s_1419c2070_0 *)local_168;
                                    } else {
                                        v59 = *(float_u *)v44;
                                        v60 = (struct s_1419c2070_0 *)local_168;
                                        v61 = *(float_u *)v46;
                                        if (v59 == v61) {
                                            sub_1419c2070(v60, v8, f32_max_x86(0.0f, as_f32((uint32_t)v55)), 0.0);
                                            v32 = local_154;
                                            goto L_b52;
                                        }
                                        v62 = f32_unordered(as_f32((uint32_t)v56), 0.0f);
                                        if (!f32_lessgreater(as_f32((uint32_t)v56), 0.0f) && !v62) {
                                            if (!f32_lessgreater(as_f32((uint32_t)v57), 0.0f) && !f32_unordered(as_f32((uint32_t)v57), 0.0f)) {
                                                sub_1419c2070(v60, v8, f32_max_x86(0.0f, as_f32((uint32_t)v55)), 0.0);
                                                v32 = local_154;
                                                goto L_b52;
                                            }
                                        }
                                        if (as_f32((uint32_t)v57) > as_f32((uint32_t)v51)) {
                                            if (__builtin_expect(!!((uint8_t)v54 != 0), 0)) {
                                                v58 = (struct s_1419c2070_0 *)local_168;
                                            } else {
                                                v55 = insert128(v51, as_u32(as_f32((uint32_t)v51) * as_f32((uint32_t)v55) / as_f32((uint32_t)v57)), 0, 32);
                                                v58 = (struct s_1419c2070_0 *)local_168;
                                            }
                                        } else {
                                            if (!(as_f32((uint32_t)v51) > 1.0f - as_f32((uint32_t)v56))) {
                                                sub_1419c2070(v60, v8, f32_max_x86(0.0f, as_f32((uint32_t)v55)), 0.0);
                                                v32 = local_154;
                                                goto L_b52;
                                            }
                                            if ((uint8_t)v53 != 0) {
                                                v58 = (struct s_1419c2070_0 *)local_168;
                                            } else {
                                                v55 = insert128(v55, as_u32(as_f32((uint32_t)v55) * (1.0f - as_f32((uint32_t)v51)) / as_f32((uint32_t)v56)), 0, 32);
                                                v58 = (struct s_1419c2070_0 *)local_168;
                                            }
                                        }
                                    }
                                    sub_1419c2070(v58, v8, f32_max_x86(0.0f, as_f32((uint32_t)v55)), 0.0);
                                    v32 = local_154;
                                }
                            }
                        }
                    }
                }
            L_b52:
                *(uint32_u *)local_150 = 0;
                if ((uint8_t)sub_141c96790(local_150, v32, 1) != 0) {
                    sub_1413183d0(&local_114, ((struct s_1400016d0_33 *)(*(uint64_u *)&local_150[48])));
                    v63 = (struct s_1453de340_3 *)sub_1402a23d0(*(uint32_u *)local_150, local_114);
                    if (v63 != NULL) {
                        sub_140a0d870(((struct class_14633aab0 *)(v8->f0x50_64)), *(uint32_u *)(((char *)(v19)) + 28), v63);
                        sub_14025cea0(((struct class_14633aab0 *)(v8->f0x50_64)), *(uint32_u *)v19, 1);
                    }
                }
                v64 = (void *)local_168;
                v65 = *(uint16_u *)v64;
                *(uint16_u *)v64 = v65 | 0x80;
                v3 = ((struct s_14165d6a0_34 *)(*(ptr_u *)local_110));
                if ((v3->f0x15c_8 & 4) != 0) {
                    *(uint16_u *)v64 = v65 | 0x280;
                }
            continue_b57:
                v18 = v18 + 1;
                v19 = ((char *)(v19)) + 48;
            } while (v18 < v1->f0xb4_32);
        }
    }
    v66 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_150[48]));
    if ((v1->f0x7a_8 & 4) == 0) {
        v67 = v1->f0xb4_32;
        if (v67 != 0) {
            v68 = 0;
            v69 = v67;
            do {
                v70 = (struct s_145991280_1 *)((struct class_146333980 *)(a1->f0x230_64))->sub_141a02b00(v68);
                if (v70 != NULL) {
                    sub_145991280(v66, v70, v3);
                    v69 = v1->f0xb4_32;
                }
                v71 = v68 + 1;
                v68 = v71;
            } while (v68 < v69);
        }
    }
    v72 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_110[8]));
    if ((uint8_t)sub_141316830(v72) == 0 || (v3 != NULL && v3->f0x64_32 == 0)) {
        if ((uint8_t)sub_145990bd0(v3, v72) != 0) {
            v73 = ((struct class_1463c0030 *)(*(ptr_u *)&g_148efed98));
            v74 = ((uint64_t)(sub_1400ff260(((struct s_1400262f0_0 *)(v73->f0x58_64)), v73->f0x60_16, v3->f0x134_32)));
            if (v74 != 0) {
                v75 = (struct s_145990a80_0 *)sub_145990cb0(a1);
                if (v75 != NULL) {
                    sub_145990a80(v75, ((void *)(v74)), 1, 0);
                }
            }
        }
    }
    sub_145991430(a1);
    v76 = (struct s_14598ff40_42 *)sub_14598f320(a1);
    if (v76 != NULL && v76->f0x1b0_32 != 0) {
        sub_145991cc0(((struct s_145991cc0_0 *)(v76)));
    }
    v77 = (struct s_14598ff40_43 *)sub_14165dcf0(((struct s_1400016d0_33 *)(a1->f0x10_64)), ((struct class_146333980 *)(a1->f0x230_64)));
    if (v77 != NULL) {
        v78 = ((struct s_1410a06b0_40 *)(*(ptr_u *)&g_14abb6918));
        v79 = (uint32_t)(((uint64_t)v66 - v78->f0x0_64) / v78->f0x8_32) & 0x1ffff;
        v77->f0x14_32 = (*(uint32_u *)(v78->f0x28_64 + ((uint64_t)v79 << 2)) & 0xfffe0000) | v79;
        v80 = (struct s_1455411a0_1 *)local_160;
        v77->f0xf8_64 = local_100;
        v77->f0x100_64 = (uint64_t)v3;
        sub_1455411a0(((char *)((void *)v77)) + 280, v80);
        v81 = v1->f0x4f0_32;
        v77->f0x108_32 = v81;
        v77->f0x110_32 = v81;
        v77->f0x9_8 = v77->f0x9_8 & 0xef;
    }
    a1->f0x325_8 = a1->f0x325_8 | 0x80;
    sub_144ecf9b0();
    return;
}

void sub_145990a80(struct s_145990a80_0 *a1, void *a2, uint8_t a3, void *a4)
{
    if (a1->f0x8_64 != (uint64_t)a2) {
        sub_141900350(((struct s_141900350_0 *)(a1)));
        a1->f0x8_64 = (uint64_t)a2;
        a1->f0x10_64 = (uint64_t)a4;
        a1->f0x0_8 = a3;
        a1->f0x2_8 = a1->f0x2_8 | 1;
    }
    return;
}

void *sub_145990ac0(struct class_1463339b0 *a1)
{
    void *v1;

    v1 = (void *)a1->f0x360_64;
    if (v1 == NULL) {
        v1 = (void *)sub_144f97130(8);
        if (v1 != NULL) {
            sub_141317f00(v1);
        }
        a1->f0x360_64 = (uint64_t)v1;
    }
    return v1;
}

uint64_t sub_145990b00(struct s_145990b00_0 *a1)
{
    int32_t v1, v4, v5, v6;
    struct s_145990b00_32 *v2;
    void *v3, *v8;
    struct s_140c05810_0 *v7;
    uint64_t v9;

    v1 = a1->f0x48_32;
    if (v1 != 0) {
        if (a1->f0x4c_32 != 0) {
            v2 = ((struct s_140019090_34 *)(*(ptr_u *)&g_14ab73ae8));
            v3 = (void *)v2->f0x28_64;
            v4 = (uint32_t)sub_141abd610(v2->f0x20_32, v3, v1);
            if (v4 == -1) {
                return 0;
            }
            return ((uint64_t)(sub_1403854c0(((struct s_140018d40_32 *)(((char *)(v3)) + (uint64_t)(v4 >> 4) * 272 + ((v4 & 0xf) << 4) + 20)), ((char *)((void *)a1)) + 76)));
        }
    }
    v5 = a1->f0x50_32;
    if (v5 == 0) {
        return 0;
    }
    v6 = a1->f0x54_32;
    if (v6 == 0) {
        return 0;
    }
    v7 = (struct s_140c05810_0 *)sub_140c05930(v5);
    if (v7 == NULL) {
        return 0;
    }
    v8 = (void *)sub_140c05810(v7, v6, 0);
    if (v8 == NULL) {
        return 0;
    }
    if (((uint32_t (*)(FD_ANYARGS))VCALL(v8, 36))(v8)   == 0) {
        return 0;
    }
    v9 = VCALL(v8, 6)(v8);
    return VCALL(v8, 37)(v8, (uint32_t)v9);
}

int32_t sub_145990bd0(struct s_145990bd0_0 *a1, struct s_145990bd0_1 *a2)
{
    struct s_145990bd0_32 *v1;

    if (__builtin_expect(!!(a1 == NULL || a2 == NULL || a2->f0x30_8 != 4 || (a1->f0x159_8 & 0x10) == 0), 0)) {
        return 0;
    }
    v1 = ((struct s_141778690_32 *)(*(ptr_u *)&g_148efed98));
    return sub_145990dd0(((struct s_140073030_34 *)(sub_1400ff260(((struct s_1400262f0_0 *)(v1->f0x58_64)), v1->f0x60_16, a1->f0x134_32))));
}

void *sub_145990c20(struct class_1463339b0 *a1, uint32_t a2)
{
    struct s_145990c20_32 *v1;
    void *v2;
    struct s_145990c20_33 *v3;
    struct s_145990c20_34 *v4;
    struct class_146333980 *v5;
    struct s_1406f8b80_2 *v6;

    v1 = (struct s_145990c20_32 *)sub_14196e770(a1, a2);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = (void *)v1->f0x8_64;
    } else {
        v3 = (struct s_145990c20_33 *)sub_1407f5bc0(((struct s_14034fa30_0 *)(a1->f0x348_64)));
        if (v3 != NULL) {
            v4 = ((struct s_1403c84d0_41 *)(*(ptr_u *)&g_14ab7f650));
            v2 = (void *)sub_1400ff260(((struct s_1400262f0_0 *)(v4->f0x160_64)), v4->f0x168_16, v3->f0x90_32);
            if (v2 != NULL) {
                return v2;
            }
        }
        v5 = (struct class_146333980 *)a1->f0x230_64;
        if (v5 != NULL) {
            if (v5->f0xb4_32 > a2) {
                v6 = (struct s_1406f8b80_2 *)((struct class_146333980 *)(v5))->sub_141a02b00(a2);
                if (v6 != NULL) {
                    return ((void *)(sub_141316d60(v6, ((struct s_1400016d0_33 *)(a1->f0x10_64)))));
                }
            }
        }
        v2 = NULL;
    }
    return v2;
}

void *sub_145990cb0(struct class_1463339b0 *a1)
{
    struct s_145990cb0_32 *v1;

    v1 = (struct s_145990cb0_32 *)a1->f0x358_64;
    if (v1 == NULL) {
        v1 = (struct s_145990cb0_32 *)sub_144f97130(544);
        if (v1 != NULL) {
            v1->f0x0_8 = 0;
            v1->f0x2_16 = 0;
            sub_141221000(((struct class_1463708a0 *)(((char *)((void *)v1)) + 24)));
            *(v256_u *)(((char *)((void *)v1)) + 416) = v256(0, 0, 0, 0);
            sub_141900350(v1);
        }
        a1->f0x358_64 = (uint64_t)v1;
    }
    return (void *)v1;
}

uint128_t sub_145990d20(struct s_145990d90_2 *a1, struct s_145990d20_1 *a2, void *a3, void *a4, uint32_t a5)
{
    float v1, v3;
    uint128_t v2;
    struct s_145990d20_32 *v4;

    v1 = as_f32(a5);
    if (v1 > 0.0f) {
        v2 = (uint128_t)as_u32(v1);
    } else {
        v3 = a2->f0x60_f32;
        if (v3 > 0.0f) {
            v2 = (uint128_t)as_u32(v3);
        } else {
            v4 = ((struct s_141cdeb00_247 *)(*(ptr_u *)&g_148efed98));
            ((void (*)(FD_ANYARGS))sub_145990d90)(v4->f0xa0_64, v4->f0xa8_16, a1, a3, a4,   &v2);
        }
    }
    return v_select32x4((uint128_t)(uint32_t)-(int32_t)!(0.0f < as_f32((uint32_t)v2)), u128(0x3f8000003f800000, 0x3f8000003f800000), v2);
}

void sub_145990d90(struct s_1400ff260_0 *a1, uint16_t a2, struct s_145990d90_2 *a3, uint64_t a4, uint64_t a5)
{
    uint64_t v1;
    struct s_145990f60_1 *v2;

    v1 = a5;
    v2 = (struct s_145990f60_1 *)sub_1400ff260(a1, a2, a3->f0x20_32);
    if (v2 == NULL) {
        return;
    }
    sub_145990ec0(v1, a4, v2); return;
}

int8_t sub_145990dd0(struct s_141c96730_1 *a1)
{
    bool v1;
    uint32_t local_54;
    uint8_t local_50[72];

    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
    }
    local_54 = 4;
    v1 = (int32_t)sub_141c96730(((struct s_1405a6a00_1 *)(local_50)), a1, &local_54) > 0;
    return v1;
}

int8_t sub_145990e40(void *a1, void *a2, struct s_145990e40_2 *a3, struct s_145990e40_3 *a4)
{
    struct class_1463d1380 *v1;
    uint64_t v2, v5;
    uint8_t v3;
    struct class_1463d1380 *v4;

    if (a1 != NULL) {
        v1 = ((struct class_1463d1380 *)(*(ptr_u *)&g_14ab7ef10));
        v2 = v1->vt->vf20(v1, a1);
        if ((uint8_t)v2 != 0) {
            v3 = 1;
            if (a4->f0xc0_32 != 0 || a3->f0x24_32 != 0) {
                return v3;
            }
        }
    }
    if (a2 != NULL) {
        v4 = ((struct class_1463d1380 *)(*(ptr_u *)&g_14ab7ef10));
        v5 = v4->vt->vf20(v4);
        if ((uint8_t)v5 != 0) {
            v3 = 1;
            if (a4->f0xc4_32 != 0 || a3->f0x28_32 != 0) {
                return v3;
            }
        }
    }
    return 0;
}

void sub_145990ec0(uint64_t a1, uint64_t a2, struct s_145990f60_1 *a3)
{
    uint8_t local_120[258];

    *(uint16_u *)local_120 = 0;
    *(uint8_t *)&local_120[2] = 1;
    *(v256_u *)&local_120[8] = v256(0, 0, 0, 0);
    *(v256_u *)&local_120[40] = v256(0, 0, 0, 0);
    *(uint16_u *)&local_120[72] = 0;
    *(v256_u *)&local_120[80] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_120[112] = 0;
    *(v256_u *)&local_120[216] = v256(0, 0, 0, 0);
    *(v256_u *)&local_120[120] = v256(0, 0, 0, 0);
    *(v256_u *)&local_120[152] = v256(0, 0, 0, 0);
    *(v256_u *)&local_120[184] = v256(0, 0, 0, 0);
    *(v256_u *)&local_120[226] = v256(0, 0, 0, 0);
    sub_144ed0120(local_120, 0, ((void *)(a1)));
    sub_144ed0120(local_120, 1, ((void *)(a2)));
    sub_145990f60(((struct s_1400704c0_1 *)(local_120)), a3);
    return;
}

void sub_145990f60(struct s_144e6e530_1 *a1, struct s_145990f60_1 *a2)
{
    uint16_t v1, v4;
    uint64_t v2, v3;
    struct class_146600350 *v5;

    v1 = a2->f0x10_16;
    if (v1 == 0) {
        return;
    }
    v2 = 0;
    v3 = 0;
    v4 = v1;
    do {
        v5 = ((struct class_146600350 *)(*(ptr_u *)(a2->f0x8_64 + v2 + 8)));
        if (v5 == NULL) goto continue_b5;
        if ((uint8_t)sub_14519fae0(v5, a1) != 0) break;
        v4 = a2->f0x10_16;
    continue_b5:
        v3 = v3 + 1;
        v2 = v2 + 16;
    } while (v3 < v4);
    return;
}

void sub_145990fe0(struct class_1463339b0 *a1)
{
    struct s_141fc6220_1 *v1;
    struct s_145990fe0_33 *v2;
    struct s_14114fe10_0 *v3;
    uint32_t v4;
    uint8_t local_38[16];
    uint8_t local_28[12];

    if ((a1->f0x326_8 & 2) != 0) {
        return;
    }
    v1 = (struct s_141fc6220_1 *)a1->f0x10_64;
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return;
    }
    v2 = (struct s_145990fe0_33 *)sub_1407f5bc0(((struct s_14034fa30_0 *)(a1->f0x348_64)));
    if (v2 == NULL) {
        return;
    }
    if (v2->f0x150_16 == 0) {
        return;
    }
    v3 = (struct s_14114fe10_0 *)sub_141fc6220(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), v1);
    if (v3 != NULL) {
        *(uint64_u *)local_38 = 0;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        *(uint64_u *)&local_38[8] = 0x1ffff00000002;
        *(uint64_u *)local_28 = v2->f0x148_64;
        v4 = v2->f0x150_16;
        *(uint32_u *)&local_28[8] = v4;
        sub_14114fe10(v3, ((struct s_140004ce0_1 *)(local_28)), 2, ((struct s_14114fe10_3 *)(local_38)));
        a1->f0x326_8 = a1->f0x326_8 | 2;
    }
    return;
}

void sub_1459910b0(struct s_1459910b0_0 *a1, struct s_1459910b0_1 *a2, struct s_141c968a0_2 *a3, struct s_141c968a0_3 *a4, uint64_t a5, uint64_t a6)
{
    uint64_t v1, v2, v8, v11;
    uint32_t v3, v4;
    struct s_140c05810_0 *v5;
    struct s_1409e83a0_3 *v6;
    void *v7, *v10;
    struct s_144e4e3b0_3 *v9;

    v1 = a5;
    v2 = a6;
    if (__builtin_expect(!!(a2->f0x48_32 == 0 || a2->f0x4c_32 == 0), 0)) {
        v3 = a2->f0x50_32;
        if (v3 != 0) {
            v4 = a2->f0x54_32;
            if (v4 != 0) {
                v5 = (struct s_140c05810_0 *)sub_140c05930(v3);
                if (__builtin_expect(!!(v5 == NULL), 0)) {
                    v6 = NULL;
                } else {
                    v6 = (struct s_1409e83a0_3 *)sub_140c05810(v5, v4, 0);
                }
                sub_1411af230(((struct class_14633aab0 *)(a1->f0x50_64)), 0xb1b4618b, v6);
                v7 = ((char *)((void *)a1)) + 80;
                v8 = (__clobbered_r8 & 0xffffffffffffff00) | 1;
                sub_14025cea0(((struct class_14633aab0 *)(*(uint64_u *)v7)), 0x87059d92, v8);
            }
        }
    } else {
        v9 = (struct s_144e4e3b0_3 *)sub_145990b00(a2);
        sub_140b9df60(((struct class_14633aab0 *)(a1->f0x50_64)), 0xd6b4be5, v9);
        v10 = ((char *)((void *)a1)) + 80;
        v11 = 0;
        sub_14025cea0(((struct class_14633aab0 *)(*(uint64_u *)v10)), 0x87059d92, v11);
    }
    sub_141c968a0(a1, a2, a3, a4, v1, v2, 1);
    return;
}

void sub_145991190(void *a1, struct s_145991190_1 *a2, struct s_142fac600_0 *a3, struct s_142fac600_0 *a4, uint64_t a5, uint64_t a6)
{
    struct s_145991190_33 *v1;
    struct s_145991190_32 *v2;
    uint8_t v3;
    struct class_1463d1380 *v4;
    uint32_t v5, v7, v10, v12;
    uint64_t v6, v8, v11;
    struct class_1463d1380 *v9;

    v1 = (struct s_145991190_33 *)a5;
    v2 = (struct s_145991190_32 *)a6;
    if (a1 == NULL) {
        return;
    }
    if (a3 == NULL) {
        v3 = 0;
    } else {
        v4 = ((struct class_1463d1380 *)(*(ptr_u *)&g_14ab7ef10));
        if (((uint8_t (*)(FD_ANYARGS))v4->vt->vf20)(v4, a3)   == 0) {
            v3 = 0;
        } else {
            v5 = v2->f0xc0_32;
            if (v5 != 0) {
                v6 = v5;
                sub_141317e40(a1, a3, v6);
                v3 = 1;
            } else {
                v7 = v1->f0x24_32;
                if (v7 != 0) {
                    v8 = v7;
                    sub_141317e40(a1, a3, v8);
                    v3 = 1;
                } else {
                    v3 = 0;
                }
            }
        }
    }
    if (a4 == NULL) {
        if (__builtin_expect(!!(v3 != 0), 1)) {
            sub_141317e70(((struct s_1401ef860_0 *)(*(uint64_u *)a1)), ((struct class_14633aab0 *)(a2->f0x50_64))); return;
        }
        return;
    }
    v9 = ((struct class_1463d1380 *)(*(ptr_u *)&g_14ab7ef10));
    if (((uint8_t (*)(FD_ANYARGS))v9->vt->vf20)(v9, a4)   != 0) {
        v10 = v2->f0xc4_32;
        if (v10 != 0) {
            v11 = v10;
        } else {
            v12 = v1->f0x28_32;
            if (v12 == 0) {
                if (v3 != 0) {
                    sub_141317e70(((struct s_1401ef860_0 *)(*(uint64_u *)a1)), ((struct class_14633aab0 *)(a2->f0x50_64))); return;
                }
                return;
            }
            v11 = v12;
        }
        sub_141317e40(a1, a4, v11);
        sub_141317e70(((struct s_1401ef860_0 *)(*(uint64_u *)a1)), ((struct class_14633aab0 *)(a2->f0x50_64))); return;
    }
    if (v3 != 0) {
        sub_141317e70(((struct s_1401ef860_0 *)(*(uint64_u *)a1)), ((struct class_14633aab0 *)(a2->f0x50_64))); return;
    }
    return;
}

void sub_145991280(struct s_145991280_0 *a1, struct s_145991280_1 *a2, struct s_145991280_2 *a3)
{
    uint32_t v1, v6, v8;
    struct s_145991280_33 *v2;
    uint64_t v3;
    void *v4;
    struct s_145991280_32 *v5;
    struct s_141a8c4b0_0 *v7;
    struct s_14254d220_0 *v9;

    if (__builtin_expect(!!(a1 == NULL || a2 == NULL), 0)) {
        return;
    }
    if (__builtin_expect(!!((uint8_t)sub_144da28f0(a1->f0x9c_32) == 0), 0)) {
        v1 = a2->f0x9c_32;
        if (__builtin_expect(!!((uint8_t)sub_1451a3820(v1) == 0), 1)) {
            v2 = (struct s_145991280_33 *)sub_140651480(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), a2, 34, 0, 1, 5);
            if (v2 != NULL) {
                v3 = v2->f0x70_64;
                v4 = (void *)(((uint64_t)v2 + 31) & 0xfffffffffffffff0);
                if (v3 != 0) {
                    ((fn_t)v3)(v4);
                }
                if (v4 != NULL) {
                    *(ptr_u *)(((char *)(v4)) + 8) = a2;
                }
                v2->f0x60_64 = (uint64_t)sub_143053230;
                v2->f0x68_64 = (uint64_t)sub_1408d04c0;
                v2->f0x70_64 = (uint64_t)sub_140004380;
            }
        } else {
            v5 = (struct s_145991280_32 *)sub_140a0aa60(v1);
            v6 = v5->f0x180_32;
            if (!((v6 >> 16) & 1)) {
                v5->f0x180_32 = v6 | 0x10000;
                if ((v5->f0x198_64 | v5->f0x188_64) != 0) {
                    ((fn_t)v5->f0x1a0_64)(((char *)((void *)v5)) + 392, 16);
                }
            }
        }
    }
    v7 = (struct s_141a8c4b0_0 *)sub_141564050(a2);
    if (v7 != NULL) {
        sub_141a8c4b0(v7, a1); return;
    }
    if (__builtin_expect(!!(a3 == NULL), 1)) {
        return;
    }
    v8 = a3->f0x64_32;
    if (v8 == 0) {
        return;
    }
    if (a3->f0x68_32 != 0 && a2->f0x30_8 == 4) {
        v9 = (struct s_14254d220_0 *)sub_14523f870(a2->f0x9c_32);
        if (v9 != NULL) {
            sub_14254d220(v9, v8, ((char *)((void *)a3)) + 104, a3->f0x94_32, 0x3f800000, 0, 0);
        }
    }
    return;
}

void sub_145991430(struct class_1463339b0 *a1)
{
    struct s_140dcf790_0 *v1;
    struct s_145991430_32 *v2;
    uint128_t v3;
    uint64_t v4;
    struct s_14584d340_0 *v5;
    struct s_145991430_33 *v6, *v9;
    uint32_t v7, v10;
    struct s_14584d340_0 *v8;
    uint128_t local_88;
    uint64_t local_70;
    uint8_t local_68[32];
    uint8_t local_40[32];

    v1 = (struct s_140dcf790_0 *)a1->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_145991430_32 *)a1->f0x328_64;
    if (v2 == NULL) {
        return;
    }
    if ((a1->f0x325_8 & 0x20) != 0) {
        local_70 = (uint64_t)sub_1458961a0;
        sub_144dd57c0(((struct s_1401850f0_32 *)(local_40)), a1, 0, &local_70, 8);
        *(ptr_u *)&local_40[24] = (void *)sub_145896050;
        v3 = *(uint128_u *)local_40;
        v4 = *(uint64_u *)&local_40[24];
        *(uint64_u *)&local_68[24] = v4;
        *(uint64_u *)&local_68[16] = *(uint64_u *)&local_40[16];
        *(uint128_u *)local_68 = v3;
        sub_140a53010(((struct s_14020d810_34 *)(v2->f0x50_64)), ((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 960)), 0x16abbb57, local_68, 1);
    }
    v5 = (struct s_14584d340_0 *)sub_14196e770(a1, 0);
    if (__builtin_expect(!!(v5 != NULL), 0)) {
        v6 = (struct s_145991430_33 *)a1->f0x330_64;
        local_88 = *(uint128_u *)&a1->f0x328_64;
        if (v6 != NULL) {
            v7 = atomic_add32((uint64_t)&v6->f0x8_32, 1);
        }
        sub_14584d340(v5, v1, ((struct s_141c67ec0_0 *)(&local_88)));
    }
    v8 = (struct s_14584d340_0 *)sub_14196e770(a1, 1);
    if (__builtin_expect(!!(v8 != NULL), 0)) {
        v9 = (struct s_145991430_33 *)a1->f0x330_64;
        local_88 = *(uint128_u *)&a1->f0x328_64;
        if (v9 != NULL) {
            v10 = atomic_add32((uint64_t)&v9->f0x8_32, 1);
        }
        sub_14584d340(v8, v1, ((struct s_141c67ec0_0 *)(&local_88)));
    }
    return;
}

void *sub_145991570(struct class_1463339b0 *a1, uint32_t a2, uint8_t a3)
{
    uint64_t v1, v4, v14;
    struct s_141b2abe0_0 *v2;
    struct s_141b2abe0_1 *v3;
    uint32_t v5, v6, v7, v8, v9, v10, v11, v12, v13;
    uint8_t local_61;
    uint32_t local_60;
    uint32_t local_5c;
    uint32_t local_58;
    uint32_t local_54;
    uint64_t local_50;

    if (__builtin_expect(!!((int32_t)a2 > 1 || a1->f0x36c_32 <= a2), 0)) {
        return NULL;
    }
    v1 = (uint64_t)a1 + ((uint64_t)a2 << 3) + 880;
    v2 = ((struct s_141b2abe0_0 *)(*(ptr_u *)v1));
    if (__builtin_expect(!!(v2 == NULL), 1)) {
        v3 = (struct s_141b2abe0_1 *)a1->f0x10_64;
        local_61 = a3;
        local_50 = (uint64_t)v3;
        v2 = (struct s_141b2abe0_0 *)sub_144f97130(96);
        if (v2 != NULL) {
            sub_14584f3b0(v2);
        }
        v4 = (int64_t)(int32_t)a2 * 48;
        v5 = *(uint32_u *)(g_147f045d0 + v4);
        v6 = *(uint32_u *)(g_147f045e4 + v4);
        v7 = *(uint32_u *)(g_147f045e8 + v4);
        v8 = *(uint32_u *)(g_147f045c8 + v4);
        v9 = *(uint32_u *)(g_147f045ec + v4);
        v10 = *(uint32_u *)(g_147f045d4 + v4);
        local_54 = v5;
        v11 = *(uint32_u *)(g_147f045d8 + v4);
        local_58 = v11;
        v12 = *(uint32_u *)(g_147f045dc + v4);
        local_5c = v12;
        v13 = *(uint32_u *)(g_147f045c0 + v4);
        local_60 = v13;
        v14 = ((uint64_t)(sub_145990c20(a1, a2)));
        sub_141b2abe0(v2, v3, v14, a3, v13, v5, v11, v12, 0x99461e7c, v6, v7, v8, v9, v10);
        *(ptr_u *)v1 = v2;
    }
    return (void *)v2;
}

void sub_1459916d0(struct s_1459916d0_0 *a1, struct s_1459916d0_1 *a2, struct s_14305a930_1 *a3, uint32_t a4)
{
    uint128_t v1, v3, v4, v7, v8, v9, v13;
    v256_t v2;
    float v5, v6, v10, v11, v12;
    struct s_1459916d0_32 *v14;
    struct s_1450cb0e0_0 *v15;
    uint128_t local_128;
    uint128_t local_118;
    uint8_t local_108[172];
    uint64_t local_58;

    if (__builtin_expect(!!(a2 == NULL || a1 == NULL), 1)) {
        return;
    }
    if ((a2->f0x158_32 & 0x100000) == 0) {
        return;
    }
    if (a1->f0x30_8 != 4) {
        return;
    }
    if ((uint8_t)sub_145311e80(a3) == 0) {
        return;
    }
    ((void (*)(FD_ANYARGS))sub_142c0e850)(a1,   &v1);
    sub_143b101d0(((struct s_143b101d0_0 *)(local_108)), 1, v1);
    v2 = *(v256_u *)(((char *)((void *)a1)) + 64);
    *(v256_u *)&local_108[32] = *(v256_u *)(((char *)((void *)a1)) + 80);
    *(v256_u *)&local_108[16] = v2;
    v3 = *(uint128_t *)(((char *)((void *)a1)) + 112);
    v4 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v3, v3, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    *(uint128_t *)&local_108[64] = v_fmuladd32x4(v_shuffle64x2(v4, v4, 1, 3), 0x4200000042000000, v3);
    sub_144fa06a0(a3, &local_128);
    *(uint128_t *)&local_108[80] = local_128;
    *(uint32_u *)&local_108[168] = (uint32_t)sub_14305a930(a1, a3, a2->f0x128_32, a2->f0x108_32);
    local_128 = 0;
    local_118 = 0;
    sub_141acaed0(a1, ((struct s_1400044d0_16 *)(&local_128)), &local_118, 0, 0, 0);
    v5 = a2->f0x120_f32;
    if (v5 > 0.0f) {
        v6 = v5;
    } else {
        v7 = local_128;
        v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
        v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
        v10 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7)));
        v11 = as_f32(rsqrtss(as_u32(v10)));
        v12 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v10), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v11 * v11 * v10, -0.5f, 0.5f), v11, v11) * v10), 0, 32)));
        v6 = v12 * *(float_u *)&g_148efebb4;
    }
    v13 = local_118;
    *(float_u *)&local_108[100] = v6;
    *(uint128_t *)&local_108[112] = v13;
    if ((uint8_t)a4 == 0) {
        *(uint8_t *)local_108 = *(uint8_t *)local_108 | 0x10;
    } else {
        v14 = (struct s_1459916d0_32 *)a1->f0x38_64;
        if (v14 != NULL) {
            *(uint8_t *)local_108 = *(uint8_t *)local_108 | 8;
            *(uint64_u *)&local_108[160] = *(uint64_u *)(v14->f0x8_64 + 48) & 0xffffffdfffffe1ff;
        }
    }
    sub_143b10a00(a1, ((struct s_143b10a00_1 *)(local_108)));
    v15 = (struct s_1450cb0e0_0 *)local_58;
    if (v15 != NULL) {
        sub_1450cb0e0(v15, &local_58);
    }
    return;
}

void sub_145991900(struct class_1463339b0 *a1, struct s_145991900_1 *a2, struct class_146333980 *a3, struct s_145991900_3 *a4)
{
    uint32_t v1, v14, v17;
    struct s_145991900_32 *v2;
    int32_t v3, v7, v10;
    struct s_145991900_33 *v4;
    uint64_t v5, v6, v9, v12, v18;
    struct s_145991900_34 *v8;
    struct s_145991900_35 *v11;
    uint8_t v13;
    struct s_145991900_36 *v15;
    void *v16, *v19;
    struct s_144e4e3b0_3 *v20;
    uint8_t local_88[44];

    v1 = a4->f0x70_32;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v2 = (struct s_145991900_32 *)sub_145990b00(a4);
        if (v2 != NULL) {
            *(uint64_u *)local_88 = v2->f0x40_64;
            *(uint64_u *)&local_88[8] = 0xffffffff;
            *(uint64_u *)&local_88[16] = 0xffffffffffffffff;
            *(uint64_u *)&local_88[24] = 0;
            *(uint64_u *)&local_88[32] = 0x3f80000000000000;
            *(uint32_u *)&local_88[40] = 0xe0c02e41;
            sub_144dd6e40(((struct s_144dd6e40_0 *)(local_88)));
            v3 = *(uint32_u *)&local_88[8];
            if (v3 >= *(int32_u *)&local_88[16]) {
                v4 = ((struct s_140014650_34 *)(*(ptr_u *)local_88));
                if (v3 < (int32_t)(v4->f0x1c_32 & 0x7fffffff)) {
                    v5 = v4->f0x20_64;
                    if (__builtin_expect(!!(v5 != 1), 0)) {
                        if (v5 != 0xffffffffffffffe0 - (uint64_t)v4) {
                            v6 = 0xe0c02e41;
                            goto L_b6;
                        }
                    }
                }
            }
            *(uint64_u *)local_88 = v2->f0x40_64;
            *(uint64_u *)&local_88[8] = 0xffffffff;
            *(uint64_u *)&local_88[16] = 0xffffffffffffffff;
            *(uint64_u *)&local_88[24] = 0;
            *(uint64_u *)&local_88[32] = 0x3f80000000000000;
            *(uint32_u *)&local_88[40] = 0x7848bcf4;
            sub_144dd6e40(((struct s_144dd6e40_0 *)(local_88)));
            v7 = *(uint32_u *)&local_88[8];
            if (v7 >= *(int32_u *)&local_88[16]) {
                v8 = ((struct s_140014650_34 *)(*(ptr_u *)local_88));
                if (v7 < (int32_t)(v8->f0x1c_32 & 0x7fffffff)) {
                    v9 = v8->f0x20_64;
                    if (((v9 != 1) & (v9 != 0xffffffffffffffe0 - (uint64_t)v8)) != 0) {
                        v6 = 0x7848bcf4;
                        goto L_b6;
                    }
                }
            }
            *(uint64_u *)local_88 = v2->f0x40_64;
            *(uint64_u *)&local_88[8] = 0xffffffff;
            *(uint64_u *)&local_88[16] = 0xffffffffffffffff;
            *(uint64_u *)&local_88[24] = 0;
            *(uint64_u *)&local_88[32] = 0x3f80000000000000;
            *(uint32_u *)&local_88[40] = 0xed67e3f8;
            sub_144dd6e40(((struct s_144dd6e40_0 *)(local_88)));
            v10 = *(uint32_u *)&local_88[8];
            if (v10 >= *(int32_u *)&local_88[16]) {
                v11 = ((struct s_140014650_34 *)(*(ptr_u *)local_88));
                if (__builtin_expect(!!(v10 < (int32_t)(v11->f0x1c_32 & 0x7fffffff) && (v12 = v11->f0x20_64, ((v12 != 1) & (v12 != 0xffffffffffffffe0 - (uint64_t)v11)) != 0)), 0)) {
                    v6 = 0xed67e3f8;
                    goto L_b6;
                }
            }
        }
        sub_14025cea0(((struct class_14633aab0 *)(a2->f0x50_64)), 0xb47f5dbe, 0);
        sub_14025cea0(((struct class_14633aab0 *)(a2->f0x50_64)), 0xd0c2cee, 0);
        sub_14025cea0(((struct class_14633aab0 *)(a2->f0x50_64)), 0x15c4d6b1, 0);
        v13 = 1;
        sub_140210930(((struct class_14633aab0 *)(a2->f0x50_64)), 0x3fb72350, v13); return;
    }
    sub_140210950(((struct class_14633aab0 *)(a2->f0x50_64)), 0xef512ec8, v1);
    v6 = 0xbee46552;
L_b6:
    sub_140210950(((struct class_14633aab0 *)(a2->f0x50_64)), 0x160030d7, v6);
    v13 = 1;
    sub_14025cea0(((struct class_14633aab0 *)(a2->f0x50_64)), 0xb47f5dbe, 1);
    sub_14025cea0(((struct class_14633aab0 *)(a2->f0x50_64)), 0xd0c2cee, 0);
    sub_14025cea0(((struct class_14633aab0 *)(a2->f0x50_64)), 0x15c4d6b1, 0);
    v14 = a4->f0x74_32;
    if (__builtin_expect(!!(v14 != 0), 0)) {
        v15 = ((struct s_140019090_34 *)(*(ptr_u *)&g_14ab73ae8));
        v16 = (void *)v15->f0x28_64;
        v17 = (uint32_t)sub_141abd610(v15->f0x20_32, v16, v14);
        v18 = v17 != -1 ? ((v17 & 0xf) << 4) + ((uint64_t)(v17 >> 4) * 272 + (uint64_t)v16) + 16 : 0;
        if (v17 != -1) {
            v19 = (void *)(v18 + 4);
            if (__builtin_expect(!!(a4->f0x78_32 != 0), 1)) {
                v20 = (struct s_144e4e3b0_3 *)sub_1403854c0(((struct s_140018d40_32 *)(v19)), ((char *)((void *)a4)) + 120);
                if (v20 != NULL) goto L_b22;
            }
            *(uint32_u *)local_88 = 0;
            if ((uint8_t)sub_140434c00(((struct s_140018d40_32 *)(v19)), local_88, 0) == 0) goto L_b7;
            v20 = (struct s_144e4e3b0_3 *)sub_1403854c0(((struct s_140018d40_32 *)(v19)), local_88);
            if (v20 == NULL) goto L_b7;
        L_b22:
            sub_14025cea0(((struct class_14633aab0 *)(a2->f0x50_64)), 0xd0c2cee, 1);
            sub_140b9df60(((struct class_14633aab0 *)(a2->f0x50_64)), 0xf5185f05, v20);
            sub_14042fa70(((struct class_14633aab0 *)(a2->f0x50_64)), 0x447b98f5, a4->f0x7c_32);
            v13 = 0;
            sub_140210930(((struct class_14633aab0 *)(a2->f0x50_64)), 0x3fb72350, v13); return;
        }
    }
L_b7:
    if (__builtin_expect(!!((int8_t)a4->f0x15c_8 < 0), 1)) {
        sub_140210930(((struct class_14633aab0 *)(a2->f0x50_64)), 0x3fb72350, v13); return;
    }
    if (a3->f0x500_64 == 0 || (a1->f0x325_8 & 0x20) == 0) {
        sub_140210930(((struct class_14633aab0 *)(a2->f0x50_64)), 0x3fb72350, v13); return;
    }
    sub_14025cea0(((struct class_14633aab0 *)(a2->f0x50_64)), 0x15c4d6b1, 1);
    sub_1402f0770(((struct class_14633aab0 *)(a2->f0x50_64)), 0x623b49e7, ((struct s_140034e90_1 *)(a3->f0x500_64)));
    v13 = 0;
    sub_140210930(((struct class_14633aab0 *)(a2->f0x50_64)), 0x3fb72350, v13); return;
}
