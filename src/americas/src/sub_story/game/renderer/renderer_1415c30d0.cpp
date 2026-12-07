#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1415c30d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/peds/peds_140006000.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/audio/audio_1400095a0.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/network/network_14003bd80.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/system/system_14006cfb0.h"
#include "americas/src/sub_story/game/scene/scene_140070440.h"
#include "americas/src/sub_story/game/audio/audio_1400746e0.h"
#include "americas/src/sub_story/game/audio/audio_140076200.h"
#include "americas/src/sub_story/game/audio/audio_140088aa0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0ec0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400be1d0.h"
#include "americas/src/sub_story/game/physics/physics_1400c2400.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/scene/scene_1400ff260.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/task/ai_14014d5f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140162ff0.h"
#include "americas/src/sub_story/game/physics/physics_14016a190.h"
#include "americas/src/sub_story/game/network/network_14016d020.h"
#include "americas/src/sub_story/game/physics/physics_14017df60.h"
#include "americas/src/sub_story/game/camera/camera_1401880c0.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/peds/peds_1401e87d0.h"
#include "americas/src/sub_story/game/peds/peds_1401e8e10.h"
#include "americas/src/sub_story/game/peds/peds_1401ea6e0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_140215840.h"
#include "americas/src/sub_story/game/peds/peds_1402191e0.h"
#include "americas/src/sub_story/game/peds/peds_140225b60.h"
#include "americas/src/sub_story/game/peds/peds_140264ac0.h"
#include "americas/src/sub_story/game/network/network_140269d30.h"
#include "americas/src/sub_story/game/task/ai_1403b4dc0.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/network/network_1403dbda0.h"
#include "americas/src/sub_story/game/network/network_1403dbdb0.h"
#include "americas/src/sub_story/game/text/text_1403dd5e0.h"
#include "americas/src/sub_story/game/audio/audio_140423560.h"
#include "americas/src/sub_story/game/streaming/streaming_140465670.h"
#include "americas/src/sub_story/game/renderer/renderer_14049e200.h"
#include "americas/src/sub_story/game/camera/camera_1404c8fd0.h"
#include "americas/src/sub_story/game/peds/peds_1405429d0.h"
#include "americas/src/sub_story/game/audio/audio_14059f4a0.h"
#include "americas/src/sub_story/game/audio/audio_1405e6330.h"
#include "americas/src/sub_story/game/task/ai_1405e6ae0.h"
#include "americas/src/sub_story/game/animation/animation_1405e6e20.h"
#include "americas/src/sub_story/game/camera/camera_1405f3a40.h"
#include "americas/src/sub_story/game/script/script_14061ba90.h"
#include "americas/src/sub_story/game/task/ai_1406b9120.h"
#include "americas/src/sub_story/game/scene/scene_1406e55d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406feaa0.h"
#include "americas/src/sub_story/game/renderer/renderer_14078bea0.h"
#include "americas/src/sub_story/game/audio/audio_1407cb700.h"
#include "americas/src/sub_story/game/peds/peds_14086aad0.h"
#include "americas/src/sub_story/game/script/script_140881770.h"
#include "americas/src/sub_story/game/peds/peds_1408e1950.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"
#include "americas/src/sub_story/game/renderer/renderer_140a2a6c0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a9a440.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aabe60.h"
#include "americas/src/sub_story/game/camera/camera_140b952b0.h"
#include "americas/src/sub_story/game/camera/camera_140bc0b90.h"
#include "americas/src/sub_story/game/task/ai_140cf0be0.h"
#include "americas/src/sub_story/game/audio/audio_140d31730.h"
#include "americas/src/sub_story/game/network/network_140d61170.h"
#include "americas/src/sub_story/game/frontend/frontend_140da58e0.h"
#include "americas/src/sub_story/game/peds/peds_140e789c0.h"
#include "americas/src/sub_story/game/system/system_140e8d1c0.h"
#include "americas/src/sub_story/game/scene/scene_140ec14f0.h"
#include "americas/src/sub_story/game/text/text_140f20360.h"
#include "americas/src/sub_story/game/renderer/renderer_140fa98f0.h"
#include "americas/src/sub_story/game/task/ai_140fdf4b0.h"
#include "americas/src/sub_story/game/audio/audio_141015ba0.h"
#include "americas/src/sub_story/game/scene/scene_141081720.h"
#include "americas/src/sub_story/game/streaming/streaming_14112f8b0.h"
#include "americas/src/sub_story/game/renderer/renderer_14117d4f0.h"
#include "americas/src/sub_story/game/audio/audio_1411b29b0.h"
#include "americas/src/sub_story/game/network/network_1411c99f0.h"
#include "americas/src/sub_story/game/audio/audio_1411ce8d0.h"
#include "americas/src/sub_story/game/renderer/renderer_141203010.h"
#include "americas/src/sub_story/game/camera/camera_14129fec0.h"
#include "americas/src/sub_story/game/streaming/streaming_14142eb20.h"
#include "americas/src/sub_story/game/animation/animation_14147c620.h"
#include "americas/src/sub_story/game/network/network_1414d6ac0.h"
#include "americas/src/sub_story/game/scene/scene_14155a5c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1415ca3c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1415ca3f0.h"
#include "americas/src/sub_story/game/peds/peds_14165ea80.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_141728a50.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1417ab090.h"
#include "americas/src/sub_story/game/animation/animation_1417b46a0.h"
#include "americas/src/sub_story/game/weapons/weapons_1417b9280.h"
#include "americas/src/sub_story/game/renderer/renderer_141900c20.h"
#include "americas/src/sub_story/game/peds/peds_141a2de00.h"
#include "americas/src/sub_story/game/renderer/renderer_141c08910.h"
#include "americas/src/sub_story/game/peds/peds_141c1b400.h"
#include "americas/src/sub_story/game/renderer/renderer_141fb81d0.h"
#include "americas/src/sub_story/game/peds/peds_14206d8b0.h"
#include "americas/src/sub_story/game/peds/peds_1420c64f0.h"
#include "americas/src/sub_story/game/camera/camera_142bcbef0.h"
#include "americas/src/sub_story/game/peds/peds_1431f7580.h"
#include "americas/src/sub_story/game/frontend/frontend_143546770.h"
#include "americas/src/sub_story/game/camera/camera_14384aa10.h"
#include "americas/src/sub_story/game/camera/camera_143854460.h"
#include "americas/src/sub_story/game/peds/peds_143a27ff0.h"
#include "americas/src/sub_story/game/peds/peds_143a38ff0.h"
#include "americas/src/sub_story/game/peds/peds_143a39250.h"
#include "americas/src/sub_story/game/peds/peds_143a39330.h"
#include "americas/src/sub_story/game/peds/peds_143a3b0e0.h"
#include "americas/src/sub_story/game/peds/peds_143a3b500.h"
#include "americas/src/sub_story/game/peds/peds_143a3b800.h"
#include "americas/src/sub_story/game/peds/peds_1440d8ae0.h"
#include "americas/src/sub_story/game/task/ai_144362a10.h"
#include "americas/src/sub_story/game/physics/physics_144362d30.h"
#include "americas/src/sub_story/game/audio/audio_14461b510.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f880.h"
#include "americas/src/sub_story/game/audio/audio_144d9fa40.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_144dd57c0.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/camera/camera_144e26e60.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/task/ai_144e510e0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144e710b0.h"
#include "americas/src/sub_story/game/peds/peds_144e71130.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/system/system_144ebf810.h"
#include "americas/src/sub_story/game/system/system_144ec11b0.h"
#include "americas/src/sub_story/game/physics/physics_144ec6510.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/camera/camera_144eda820.h"
#include "americas/src/sub_story/game/peds/peds_144edcc50.h"
#include "americas/src/sub_story/game/network/network_144f136d0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/renderer/renderer_144f46d60.h"
#include "americas/src/sub_story/game/renderer/renderer_144f632d0.h"
#include "americas/src/sub_story/game/peds/peds_144f63ee0.h"
#include "americas/src/sub_story/game/peds/peds_144f64030.h"
#include "americas/src/sub_story/game/peds/peds_144f65500.h"
#include "americas/src/sub_story/game/peds/peds_144f67c80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/task/ai_144fdef30.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1450021b0.h"
#include "americas/src/sub_story/game/camera/camera_14501bc50.h"
#include "americas/src/sub_story/game/camera/camera_14501bc80.h"
#include "americas/src/sub_story/game/camera/camera_14501bda0.h"
#include "americas/src/sub_story/game/peds/peds_145033df0.h"
#include "americas/src/sub_story/game/camera/camera_1450718b0.h"
#include "americas/src/sub_story/game/scene/scene_14509bdf0.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/task/ai_1450bc1b0.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"
#include "americas/src/sub_story/game/scene/scene_145109ec0.h"
#include "americas/src/sub_story/game/peds/peds_14519f120.h"
#include "americas/src/sub_story/game/peds/peds_1451b9ca0.h"
#include "americas/src/sub_story/game/peds/peds_1451b9cb0.h"
#include "americas/src/sub_story/game/system/system_145227760.h"
#include "americas/src/sub_story/game/script/script_14522cfb0.h"
#include "americas/src/sub_story/game/network/network_14522cfc0.h"
#include "americas/src/sub_story/game/camera/camera_14529f340.h"
#include "americas/src/sub_story/game/camera/camera_1452d2920.h"
#include "americas/src/sub_story/game/task/ai_1453d8250.h"
#include "americas/src/sub_story/game/streaming/streaming_145414f10.h"
#include "americas/src/sub_story/game/peds/peds_14546c910.h"
#include "americas/src/sub_story/game/renderer/renderer_145523250.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/renderer/renderer_145774780.h"
#include "americas/src/sub_story/game/renderer/renderer_145774a10.h"
#include "americas/src/sub_story/game/renderer/renderer_145775170.h"
#include "americas/src/sub_story/game/renderer/renderer_145775230.h"
#include "americas/src/sub_story/game/renderer/renderer_145775270.h"
#include "americas/src/sub_story/game/renderer/renderer_145775440.h"
#include "americas/src/sub_story/game/renderer/renderer_1457755c0.h"
#include "americas/src/sub_story/game/network/network_145907690.h"
#include "americas/src/sub_story/game/task/ai_145920780.h"
#include "americas/src/sub_story/game/animation/animation_145bab2a0.h"
#include "americas/src/sub_story/game/animation/animation_145bde4f0.h"
#include "americas/src/sub_story/game/streaming/streaming_145c0be00.h"
#include "americas/src/sub_story/game/task/ai_145c1db70.h"
#include "americas/src/sub_story/game/vfx/vfx_145c3f6b0.h"
#include "americas/src/sub_story/game/peds/peds_145d9bda0.h"
#include "americas/src/sub_story/game/renderer/renderer_145d9c640.h"
#include "americas/src/sub_story/game/renderer/renderer_145d9c950.h"
#include "americas/src/sub_story/game/renderer/renderer_145d9ca80.h"
#include "americas/src/sub_story/game/stats/stats_145e699e0.h"
#include "americas/src/sub_story/game/stats/stats_145e69a00.h"
#include "americas/src/sub_story/game/peds/peds_145ef7000.h"
#include "americas/src/sub_story/game/peds/peds_145ef7010.h"
#include "americas/src/sub_story/game/network/network_145f02fa0.h"

int32_t class_146656b30::vf27(uint32_t a2, uint32_t a3)
{
    uint32_t v1;

    if ((int32_t)a2 < 0) {
        if ((a3 & 0xfffffffd) != 0) {
            return 0;
        }
        v1 = 0;
    } else {
        if (__builtin_expect(!!(a2 > 4), 0)) {
            return 1;
        }
        switch ((uint64_t)a2) {
        case 0:
            if (__builtin_expect(!!(a3 == 2), 1)) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (a3 == 1) {
                sub_1415c31e0(((struct class_1463fa7c0 *)(this)));
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_1415c3aa0(this);
            return 0;
        case 1:
            if (__builtin_expect(!!(a3 == 1), 0)) {
                sub_1415c3c60(this);
                return 0;
            }
            if (__builtin_expect(!!(a3 == 2), 0)) {
                sub_1415c31f0(*(uint32_u *)(this->f0x10_64 + 156));
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_1415c35d0(this);
            return 0;
        case 2:
            if (__builtin_expect(!!(a3 == 1), 0)) {
                sub_1415c3230(this);
                return 0;
            }
            if (a3 == 0) {
                sub_1415c4000(this);
                return 0;
            }
            if (a3 != 2) {
                return 0;
            }
            v1 = 0;
            break;
        case 3:
            if (a3 == 1) {
                sub_14461e690(this);
                return 0;
            }
            if (__builtin_expect(!!(a3 != 0), 0)) {
                return 0;
            }
            sub_14461e570(this);
            return 0;
        case 4:
            if (a3 != 2) {
                if (a3 != 0) {
                    return 0;
                }
                sub_1415c4320(this);
                return 1;
            }
            v1 = 0;
            break;
        default:
            __unreachable();
        }
    }
    this->f0xc4_8 = this->f0xc4_8 | 0x20;
    return v1;
}

uint64_t sub_1415c31e0(struct class_1463fa7c0 *a1)
{
    return sub_14546c910(((struct class_1463ca1c0 *)(a1)), 1);
}

void sub_1415c31f0(uint32_t a1)
{
    struct s_1415c31f0_32 *v1;

    v1 = (struct s_1415c31f0_32 *)sub_144e63d10(a1);
    if (v1 != NULL) {
        sub_141728a50(((struct class_14653e240 *)(v1)));
        v1->f0xaf0_32 = 0xbf800000;
        v1->f0xb79_8 = v1->f0xb79_8 & 0xef;
    }
    return;
}

void sub_1415c3230(struct class_146656b30 *a1)
{
    uint64_t v1, v2, v6;
    struct class_14633aab0 *v3;
    uint32_t v4;
    struct s_14529f360_0 *v5;
    uint8_t local_418[144];
    uint32_t local_388;

    v1 = a1->f0x10_64 + 156;
    v2 = sub_1411b34c0(*(uint32_u *)v1) + 370;
    *(uint8_t *)v2 = *(uint8_t *)v2 & 0xf7;
    v3 = (struct class_14633aab0 *)a1->f0x2c8_64;
    a1->f0x4d8_32 = (uint32_t)sub_1401880c0(v3, 0x597d6169, 0);
    sub_14112fc80(v3, &local_388, 0x7a2ab2f3);
    a1->f0x4cc_32 = local_388;
    sub_14112fc80(v3, &local_388, 0x94153373);
    a1->f0x4d0_32 = local_388;
    sub_14112fc80(v3, &local_388, 0xb1c2ef61);
    a1->f0x4d4_32 = local_388;
    v4 = *(uint32_u *)v1;
    if (__builtin_expect(!!((uint8_t)sub_144da28f0(v4) != 0), 0)) {
        v5 = (struct s_14529f360_0 *)sub_144dd79f0(v4);
        if (v5 != NULL) {
            if ((uint8_t)sub_140fe2040(v5, 25) == 0) {
                if ((uint8_t)sub_140fe2040(v5, 34) == 0) {
                    ((struct class_14641c458 *)((struct class_14641c458 *)&local_388))->ctor_4(25, 0xffffffff, 0);
                    sub_140f20540(v5, ((struct class_1461bf888 *)(local_418)), ((struct class_14641c458 *)(&local_388)));
                    sub_140f20b70(((struct class_1461bf888 *)(((char *)((void *)a1)) + 800)), ((struct class_1461bf888 *)(local_418)));
                    ((struct class_14641c458 *)((struct class_14641c458 *)&local_388))->dtor();
                    v3 = (struct class_14633aab0 *)a1->f0x2c8_64;
                }
            }
        }
    }
    sub_14112fc80(v3, &local_388, 0x77a848c7);
    if (__builtin_expect(!!(local_388 == 0xcdd95bc1), 0)) {
        if (__builtin_expect(!!((a1->f0x4dc_8 & 2) != 0), 0)) {
            v6 = sub_144fa1860(*(uint32_u *)v1) + 3676;
            *(uint8_t *)v6 = *(uint8_t *)v6 | 0x80;
            sub_141fb81d0(((struct s_1402ee3f0_34 *)(sub_144fa1860(*(uint32_u *)v1))));
        }
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 4);
    }
    sub_1415c3410(*(uint32_u *)(a1->f0x10_64 + 156));
    sub_1415c3470(((struct s_1400016d0_33 *)(a1->f0x10_64)));
    sub_1415c3510(a1);
    return;
}

void sub_1415c3410(uint32_t a1)
{
    struct s_1415c3660_0 *v1;
    uint8_t local_40[56];

    if (__builtin_expect(!!((uint8_t)sub_144da28f0(a1) != 0), 0)) {
        v1 = (struct s_1415c3660_0 *)sub_140bc1710(((struct s_140bc1710_0 *)(sub_144d9f7c0(a1))));
        if (v1 != NULL) {
            *(uint16_u *)local_40 = 2;
            *(uint64_u *)&local_40[48] = 0;
            *(v256_u *)&local_40[8] = v256(0, 0, 0, 0);
            *(uint16_u *)&local_40[40] = 16;
            sub_1415c3660(v1, ((struct s_1415c3660_1 *)(local_40)));
        }
    }
    return;
}

void sub_1415c3470(struct s_1415c3470_0 *a1)
{
    struct s_1415c3470_32 *v1;
    uint32_t v2;
    uint64_t local_20;

    if (__builtin_expect(!!((uint8_t)sub_144da28f0(a1->f0x9c_32) != 0), 0)) {
        v1 = (struct s_1415c3470_32 *)sub_1450718b0(a1, 1);
        if (v1 != NULL) {
            sub_14501bda0(v1->f0x308_64, v1->f0x2a45_8, &local_20, v1->f0x2b18_16, v1->f0x2b1a_8);
            v2 = *(uint32_u *)&g_14a9b3f50;
            if ((uint8_t)sub_1452d2920(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(local_20))))), 0, 0.5f, v2) != 0) {
                sub_14384e8e0(a1->f0x9c_32, 1); return;
            }
        }
    }
    return;
}

void sub_1415c3510(struct class_146656b30 *a1)
{
    struct s_1415c3510_32 *v1;
    struct s_1415c3510_33 *v2;
    uint32_t v3;
    uint64_t local_20;

    v1 = (struct s_1415c3510_32 *)a1->f0x10_64;
    if (__builtin_expect(!!((uint8_t)sub_144da28f0(v1->f0x9c_32) == 0), 1)) {
        return;
    }
    if ((a1->f0x4dc_8 & 2) != 0) {
        return;
    }
    if (a1->f0xd8_f32 > *(float_u *)&g_14a95142c) {
        v2 = (struct s_1415c3510_33 *)sub_1450718b0(v1, 1);
        if (v2 != NULL) {
            sub_14501bda0(v2->f0x308_64, v2->f0x2a45_8, &local_20, v2->f0x2ba8_16, v2->f0x2baa_8);
            v3 = *(uint32_u *)&g_14a9b3f50;
            if ((uint8_t)sub_1452d2920(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(local_20))))), 0, 0.5f, v3) != 0) {
                a1->f0x4dc_8 = a1->f0x4dc_8 | 2;
            }
        }
    }
    return;
}

void sub_1415c35d0(struct class_146656b30 *a1)
{
    uint32_t v1;
    struct s_1415c35d0_33 *v2;
    struct s_1415c35d0_34 *v3;

    v1 = *(uint32_u *)(a1->f0x10_64 + 156);
    v2 = (struct s_1415c35d0_33 *)sub_144e63d10(v1);
    v3 = (struct s_1415c35d0_34 *)sub_144d9f7c0(v1);
    a1->f0x248_32 = v3->f0x141c_32;
    a1->f0x24c_32 = v3->f0x140c_32;
    *(uint128_t *)(((char *)((void *)a1)) + 592) = *(uint128_t *)(((char *)((void *)v3)) + 4640);
    *(uint128_t *)(((char *)((void *)a1)) + 608) = *(uint128_t *)(((char *)((void *)v3)) + 4672);
    a1->f0x270_32 = v2->f0xa48_32;
    a1->f0x274_32 = v2->f0xa64_32;
    return;
}

void sub_1415c3660(struct s_1415c3660_0 *a1, struct s_1415c3660_1 *a2)
{
    struct s_1415c3660_32 *v1;
    struct s_1415c3660_33 *v2;
    uint32_t v3;
    uint64_t v4, v5;
    void *v6, *v7;

    a1->f0x10_16 = 0;
    sub_1415c37b0(a1, a2);
    v1 = (struct s_1415c3660_32 *)a1->f0x8_64;
    if (v1 == NULL) {
        v2 = NULL;
    } else {
        v2 = (struct s_1415c3660_33 *)sub_144d9f7c0(v1->f0x9c_32);
    }
    if (__builtin_expect(!!((a1->f0x12_8 & 1) != 0 && (a1->f0x10_8 & 1) != 0), 0)) {
        if (sub_1415c37f0(a1) != 0) {
            if (v2 != NULL) {
                v3 = v2->f0x170_32;
                v2->f0x170_32 = v3 | 0x2000;
                if (__builtin_expect(!!((a1->f0x11_8 & 1) != 0), 0)) {
                    v2->f0x170_32 = v3 | 0x3000;
                }
            }
            v5 = a2->f0x10_64;
            v4 = a2->f0x8_64;
            v6 = (void *)a1->f0x18_64;
            if ((v4 | v5) == 0) {
                VCALL(v6, 3)(v6, v4, v5);
            } else {
                VCALL(v6, 2)(v6, v4, v5, a2->f0x18_64);
            }
        }
    }
    if ((a1->f0x12_8 & 2) != 0 && (a1->f0x10_8 & 2) != 0) {
        if (sub_1415c37c0(a1) != 0) {
            if (v2 != NULL) {
                v2->f0x171_8 = v2->f0x171_8 | 0x40;
            }
            v7 = (void *)a1->f0x20_64;
            VCALL(v7, 2)(v7, a2->f0x20_64, a2->f0x28_16);
        }
    }
    if (__builtin_expect(!!((a1->f0x12_8 & 4) != 0 && (a1->f0x10_8 & 4) != 0), 0)) {
        if (sub_145774780(a1) != 0) {
            sub_1415c48f0(((void *)(a1->f0x28_64)), ((void *)(a2->f0x8_64)), ((void *)(a2->f0x30_64)));
        }
    }
    if (__builtin_expect(!!((a1->f0x12_8 & 8) != 0 && (a1->f0x10_8 & 8) != 0), 0)) {
        if (sub_1440db650(a1) != 0) {
            sub_1440db680(((struct s_1440db680_0 *)(a1->f0x30_64))); return;
        }
    }
    return;
}

void sub_1415c37b0(void *a1, void *a2)
{
    *(uint8_t *)(((char *)(a1)) + 16) = *(uint8_t *)a2;
    *(uint8_t *)(((char *)(a1)) + 17) = *(uint8_t *)(((char *)(a2)) + 1);
    return;
}

void *sub_1415c37c0(struct s_1415c37c0_0 *a1)
{
    void *v1;

    v1 = (void *)a1->f0x20_64;
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        VCALL(a1, 2)(a1);
        v1 = (void *)a1->f0x20_64;
    }
    return v1;
}

void *sub_1415c37f0(struct s_1415c37f0_0 *a1)
{
    void *v1;

    v1 = (void *)a1->f0x18_64;
    if (v1 == NULL) {
        VCALL(a1, 1)(a1);
        v1 = (void *)a1->f0x18_64;
    }
    return v1;
}

uint64_t class_146522510::vf2(void *a2, uint64_t a3)
{
    struct s_1415c3820_32 *v1, *v6;
    uint32_t v2, v5, v7, v12;
    struct s_1415c3820_33 *v3;
    struct s_1415c3820_34 *v4;
    uint16_t v8;
    void *v9, *v11;
    uint64_t v10, v13;
    uint8_t v14;
    uint8_t local_31;

    v1 = (struct s_1415c3820_32 *)this->f0x10_64;
    v2 = v1->f0x9c_32;
    v3 = (struct s_1415c3820_33 *)sub_144d9f7c0(v2);
    v4 = (struct s_1415c3820_34 *)sub_144fa1860(v2);
    if (v3 == NULL) {
        return (uint64_t)v4;
    }
    v5 = (uint32_t)v4->f0xe48_64 & 0x800;
    if (v5 != 0) {
        return v5;
    }
    if ((v3->f0x171_8 & 0x40) == 0) {
        return v5;
    }
    v4 = (struct s_1415c3820_34 *)sub_1415c3a30(v1);
    if ((uint8_t)(uint64_t)v4 != 0) {
        v3->f0x171_8 = v3->f0x171_8 & 0xbf;
    } else {
        if ((this->f0x4e4_8 & 1) == 0) {
            this->sub_140bc45c0();
        }
        this->f0x4e4_16 = a3;
        v6 = (struct s_1415c3820_32 *)this->f0x10_64;
        if (__builtin_expect(!!(a2 != NULL), 0)) {
            this->f0x950_64 = (uint64_t)a2;
        } else {
            v7 = *(uint32_u *)(v6->f0x20_64 + 636);
            if (v7 != 0) {
                v8 = *(uint16_u *)&g_149aa3260;
                if (v8 != 0) {
                    v9 = *(ptr_u *)&g_149aa3258;
                    v10 = 0;
                    do {
                        v11 = *(ptr_u *)(((char *)(v9)) + (v10 << 3));
                        if (*(uint32_u *)v11 == v7) {
                            this->f0x950_64 = (uint64_t)v11;
                            goto L_b12;
                        }
                        v10 = v10 + 1;
                    } while (v8 != v10);
                }
            }
            v4 = ((struct s_14014da20_44 *)(*(ptr_u *)&g_149aa3268));
            this->f0x950_64 = (uint64_t)v4;
            if (v4 == NULL) {
                return (uint64_t)v4;
            }
        }
    L_b12:
        if ((uint8_t)sub_1415c39d0(v6) != 0) {
            this->f0x4e4_16 = (uint32_t)a3 & 0xfffe;
        }
        v4 = (struct s_1415c3820_34 *)this->sub_1415c4490();
        if (__builtin_expect(!!((uint32_t)(uint64_t)v4 != 0), 0)) {
            if ((uint32_t)(uint64_t)v4 == 2) {
                v12 = *(uint32_u *)&g_14abbef40;
                this->f0x260_32 = v12;
                this->f0x4e6_8 = this->f0x4e6_8 | 1;
                if ((int8_t)this->f0x4e4_8 > -1) {
                    v4 = (struct s_1415c3820_34 *)(uint64_t)v12;
                } else {
                    v4 = (struct s_1415c3820_34 *)sub_143a38ff0(((struct s_143a38ff0_0 *)(((char *)((void *)this)) + 640)), ((struct s_143a38ff0_0 *)(((char *)((void *)this)) + 32)));
                }
            }
        } else {
            sub_1415c39c0(this->f0x4e6_8, &local_31);
            this->sub_140bc45c0((uint64_t)(&v13));
            v14 = local_31;
            this->f0x4e6_8 = v14;
            v4 = (struct s_1415c3820_34 *)((v13 & 0xffffffffffffff00) | v14);
        }
        v3->f0x171_8 = v3->f0x171_8 & 0xbf;
        this->f0x950_64 = 0;
    }
    return (uint64_t)v4;
}

void sub_1415c39c0(uint8_t a1, void *a2)
{
    *(uint8_t *)a2 = a1 & 0x80;
    return;
}

int8_t sub_1415c39d0(struct s_1415c39d0_0 *a1)
{
    uint8_t v1, v3;
    uint64_t v2;
    uint128_t v4, v5, v6;

    if (__builtin_expect(!!(a1 == NULL), 0)) {
        v1 = 0;
    } else {
        v2 = sub_144e63d10(a1->f0x9c_32);
        if (v2 == 0) {
            v3 = __clobbered_rcx;
        } else {
            v4 = *(uint128_t *)(v2 + 2080);
            v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
            v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
            v3 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7))) > 1.0f;
        }
        v1 = (v2 != 0) & v3;
    }
    return v1;
}

int32_t sub_1415c3a30(struct s_14522cfc0_0 *a1)
{
    uint64_t v1;
    struct s_1415c3a30_32 *v2;
    struct s_1453d8250_0 *v3;
    uint32_t v4;
    uint64_t local_10;

    v1 = sub_14522cfb0(a1, &local_10, 1);
    v2 = (struct s_1415c3a30_32 *)local_10;
    if (__builtin_expect(!!(((v2 != NULL) & ((uint32_t)v1 != 0)) == 1 && v2->f0x30_8 == 3), 0)) {
        v3 = (struct s_1453d8250_0 *)sub_144eda820(v2->f0x9c_32);
        if (v3 != NULL) {
            v4 = ((uint64_t)&local_10 & 0xffffffffffffff00) | 1;
            if ((uint8_t)sub_1453d8250(v3, 0, 0, 1) != 0) {
                return v4;
            }
        }
    }
    return 0;
}

void sub_1415c3aa0(struct class_146656b30 *a1)
{
    void *v1, *v2, *v3;
    uint128_t v4;
    uint64_t v5;
    float v6, v7;
    bool v8;
    struct s_14003bdc0_3 *v9;
    uint32_t local_84;
    uint64_t local_80;
    uint8_t local_78[32];
    uint8_t local_58[32];

    v1 = ((char *)((void *)a1)) + 632;
    local_84 = (a1->f0x4dc_8 & 1) == 0 ? (uint32_t)0xaf3c77b3 : 0x5ad1d1d6;
    sub_1408e2260(v1, &local_84);
    sub_1402104d0(((struct class_146657060 *)(v1)), ((struct s_1400016d0_33 *)(a1->f0x10_64)), &local_84, 0);
    sub_140210500(((struct class_146657060 *)(v1)));
    v2 = (void *)sub_144d9fa40(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v2 != NULL) {
        v3 = ((char *)((void *)a1)) + 728;
        if ((uint8_t)sub_145227d70(((struct class_146187b70 *)(v3))) == 0) {
            local_80 = (uint64_t)sub_1403bd540;
            sub_144dd57c0(((struct s_1401850f0_32 *)(local_58)), a1, 0, &local_80, 8);
            *(ptr_u *)&local_58[24] = (void *)sub_1403b4dc0;
            v4 = *(uint128_u *)local_58;
            *(uint64_u *)&local_78[24] = *(uint64_u *)&local_58[24];
            v5 = *(uint64_u *)&local_58[16];
            *(uint64_u *)&local_78[16] = v5;
            *(uint128_u *)local_78 = v4;
            sub_1403dbda0(v3, local_78);
            sub_1403dbdb0(v2, ((struct class_1463b6720 *)(v3)), 0, 0);
        }
    }
    v6 = a1->f0xd8_f32;
    if (v6 != 0.0f) {
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
        }
        v7 = *(float_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4768);
        v8 = f32_unordered(v6, v7);
        if (f32_lessgreater(v6, v7) || v8) goto L_b9;
    }
    sub_14165eab0(a1);
    sub_1417b46d0(a1);
L_b9:
    sub_1451ba480(((struct class_1463ca1c0 *)(a1)), 4);
    sub_1451ba480(((struct class_1463ca1c0 *)(a1)), 2);
    v9 = (struct s_14003bdc0_3 *)a1->f0x498_64;
    if (__builtin_expect(!!(v9 == NULL), 0)) {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 4);
    } else {
        sub_1411b3710(((struct class_14633aab0 *)(a1->f0x2c8_64)), 0x61e34840, v9);
    }
    return;
}

void sub_1415c3c60(struct class_146656b30 *a1)
{
    struct s_1415c3c60_32 *v1, *v21;
    uint32_t v2, v5, v8, v9, v14, v15, v17;
    struct s_14529f360_0 *v3;
    uint64_t v4, v18, v19;
    struct s_1415c3c60_33 *v6;
    struct s_1415c3c60_34 *v7;
    uint128_t v10, v11;
    struct class_14633ab10 *v12;
    struct class_14633aab0 *v13;
    void *v16;
    float v20;
    uint32_t local_430;
    uint32_t local_42c;
    uint32_t local_428;
    uint64_t local_398;

    v1 = (struct s_1415c3c60_32 *)a1->f0x10_64;
    if ((a1->f0x4dc_8 & 0x10) == 0) {
        v2 = v1->f0x9c_32;
        v3 = (struct s_14529f360_0 *)sub_144dd79f0(v2);
        if (v3 != NULL) {
            if (__builtin_expect(!!((uint8_t)sub_140fe2040(v3, 34) == 0), 1)) {
                if (a1->f0x318_64 == 0) {
                    if ((uint8_t)sub_144da28f0(v2) == 0) goto L_b7;
                    if ((uint8_t)sub_140fe2040(v3, 25) != 0) {
                        a1->f0x4dc_8 = a1->f0x4dc_8 | 0x10;
                        goto L_b7;
                    }
                    ((struct class_14641c458 *)((struct class_14641c458 *)&local_398))->ctor_4(25, 0xffffffff, 0);
                    v4 = (uint64_t)&local_398;
                } else {
                    ((struct class_14641c458 *)((struct class_14641c458 *)&local_398))->ctor_3();
                    ((struct class_14641c458 *)(&local_398))->sub_143546d80(((struct s_143546d80_1 *)(a1->f0x318_64)));
                    v4 = (uint64_t)&local_398;
                }
                sub_140f20540(v3, ((struct class_1461bf888 *)(&local_428)), ((struct class_14641c458 *)(v4)));
                sub_140f20b70(((struct class_1461bf888 *)(((char *)((void *)a1)) + 800)), ((struct class_1461bf888 *)(&local_428)));
                ((struct class_14641c458 *)((struct class_14641c458 *)v4))->dtor();
                a1->f0x4dc_8 = a1->f0x4dc_8 | 0x10;
            }
        }
    }
L_b7:
    v5 = v1->f0x9c_32;
    v6 = (struct s_1415c3c60_33 *)sub_144e63d10(v5);
    v7 = (struct s_1415c3c60_34 *)sub_144d9f7c0(v5);
    v8 = a1->f0x248_32;
    if ((int32_t)(v8 & 0x7fffffff) <= 2139095039) {
        v7->f0x1420_32 = v8;
    }
    v9 = a1->f0x24c_32;
    if ((int32_t)(v9 & 0x7fffffff) <= 2139095039) {
        v7->f0x1410_32 = v9;
    }
    v10 = *(uint128_t *)(((char *)((void *)a1)) + 592);
    if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v10 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0) {
        *(uint128_t *)(((char *)((void *)v7)) + 4656) = v10;
    }
    v11 = *(uint128_t *)(((char *)((void *)a1)) + 608);
    if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v11 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0) {
        *(uint128_t *)(((char *)((void *)v7)) + 4688) = v11;
    }
    v6->f0x904_32 = a1->f0x270_32;
    v6->f0x908_32 = a1->f0x274_32;
    v12 = (struct class_14633ab10 *)a1->f0x2b8_64;
    if (v12 == NULL) {
        v13 = (struct class_14633aab0 *)a1->f0x2c8_64;
        if (v13 == NULL) {
            return;
        }
    } else {
        if (v12->f0x24_8 != 1) {
            return;
        }
        v13 = (struct class_14633aab0 *)a1->f0x2c8_64;
    }
    sub_14112fc80(v13, &local_428, 0xb1c2ef61);
    sub_14112fc80(v13, &local_42c, 0x77a848c7);
    local_430 = 0;
    sub_14112fd20(v13, 0x67d26872, &local_430);
    v14 = local_42c;
    if (v14 != 0 && v14 != 0x64f6b6e3) {
        v15 = local_428;
        if (v15 != 0 && v15 != 0x6c70f591) {
            v16 = ((char *)((void *)v7)) + 0x6338;
            if ((uint8_t)sub_1431ff2a0(((struct s_14094b290_0 *)(v16)), v15, 1) == 0) {
                sub_1431ff8f0(((struct s_14094b290_0 *)(v16)));
            }
        }
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 2);
        return;
    }
    v17 = local_430;
    if (__builtin_expect(!!(!((v17 >> 14) & 1)), 1)) {
        return;
    }
    sub_142bcbef0(v13, &local_398);
    v18 = sub_145e699e0(v1->f0x9c_32);
    v19 = local_398;
    v20 = (float)(int64_t)(uint64_t)(uint32_t)v18;
    if ((uint8_t)sub_145c0be00(((struct s_1415c3c60_32 *)(a1->f0x10_64)), v19, __noarg, __noarg) == 0) {
        v21 = (struct s_1415c3c60_32 *)a1->f0x10_64;
    } else {
        v21 = (struct s_1415c3c60_32 *)a1->f0x10_64;
        if (a1->f0xd4_f32 > v20 * 0.001f) {
            sub_14461eb60(v21, __noarg);
            return;
        }
        if ((uint8_t)sub_145e69a00(v21->f0x9c_32, v19) != 0) {
            sub_14461eb60(v21, __noarg);
            return;
        }
    }
    if ((uint8_t)sub_145bab2a0(v21, (uint8_t)a1->f0x4dc_32, v19) != 0) {
        if (a1->f0xd4_f32 > v20 * 0.0005f) {
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), 3);
            a1->f0xca_8 = a1->f0xca_8 | 2;
            return;
        }
    }
    sub_14112fcd0(((struct class_14633aab0 *)(a1->f0x2c8_64)), 0x67d26872, v17 | 2);
    return;
}

void sub_1415c4000(struct class_146656b30 *a1)
{
    struct s_1415c4000_32 *v1;
    uint32_t v2, v3, v4, v11, v12;
    struct s_1415c4000_34 *v5;
    uint64_t v6;
    struct s_140264ac0_0 *v7;
    struct class_1466d09d0 *v8;
    struct class_14633d7c0 *v9;
    struct s_1415c4000_35 *v10;
    struct s_1415c49f0_0 *v13;
    uint8_t local_4c[4];
    uint128_t local_48;
    uint8_t local_38[16];

    a1->f0x4dc_8 = a1->f0x4dc_8 | 8;
    v1 = (struct s_1415c4000_32 *)a1->f0x10_64;
    v2 = v1->f0x9c_32;
    v3 = *(uint32_u *)(sub_1411b34c0(v2) + 20);
    if ((uint8_t)sub_144f14c70(v3, 1) == 0) {
        if ((uint8_t)sub_144f14c70(v3, 2) == 0) {
            v4 = v2;
            goto L_b2;
        }
    }
    v5 = (struct s_1415c4000_34 *)sub_144e63d10(v2);
    if (v5 == NULL) {
        v4 = v2;
    } else {
        v5->f0xad0_64 = 0x447a0000447a0000;
        v4 = v1->f0x9c_32;
    }
L_b2:
    v6 = sub_144e6ea40(v4);
    if (v6 != 0) {
        v7 = (struct s_140264ac0_0 *)sub_144e6e9f0(((void *)(v6)));
        *(uint8_t *)local_4c = 1;
        sub_140264ac0(v7, 0xdbaeebcc, local_4c, 0x8000);
    }
    sub_1451ba480(((struct class_1463ca1c0 *)(a1)), 4);
    sub_1451ba480(((struct class_1463ca1c0 *)(a1)), 2);
    sub_14112fc80(((struct class_14633aab0 *)(a1->f0x2c8_64)), local_4c, 0xb1c2ef61);
    sub_1415c41f0(*(uint32_u *)local_4c, v1);
    if (__builtin_expect(!!(*(uint8_t *)&g_14abcdc80 == 0), 0)) {
        sub_140004b40(((struct s_140004b40_0 *)(&g_14abcdc88)));
        if (__builtin_expect(!!(*(uint8_t *)&g_14abcdc80 == 0), 0)) {
            v8 = (struct class_1466d09d0 *)sub_144f97130(80);
            if (__builtin_expect(!!(v8 != NULL), 0)) {
                ((struct class_1466d09d0 *)(v8))->ctor();
                v9 = (struct class_14633d7c0 *)sub_144f97130(24);
                if (v9 != NULL) {
                    v9->f0x8_64 = 0x100000001;
                    v9->vt = ((struct class_14633d7c0_vtbl *)((void *)&g_14633d7c0));
                    v9->f0x10_64 = (uint64_t)v8;
                }
            } else {
                v9 = NULL;
            }
            v10 = ((struct s_140003fc0_36 *)(*(ptr_u *)&g_14abcdcb0));
            if (v10 != NULL) {
                v11 = atomic_add32((uint64_t)&v10->f0x8_32, 0xffffffff);
                if (v11 == 1) {
                    VCALL(v10, 1)(v10);
                    v12 = atomic_add32((uint64_t)&v10->f0xc_32, 0xffffffff);
                    if (v12 == 1) {
                        VCALL(v10, 2)(v10);
                    }
                }
            }
            *(ptr_u *)&g_14abcdca8 = v8;
            *(ptr_u *)&g_14abcdcb0 = v9;
            *(uint8_t *)&g_14abcdc80 = 1;
        }
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abcdc88)));
    }
    v13 = ((struct s_1415c49f0_0 *)(*(ptr_u *)&g_14abcdca8));
    local_48 = *(uint128_t *)(((char *)((void *)v1)) + 112);
    sub_144dc3790(&local_48, local_38);
    sub_1415c49f0(v13, *(uint32_u *)local_4c, ((uint64_t)(local_38)));
    return;
}

void sub_1415c41f0(uint32_t a1, struct s_1415c41f0_1 *a2)
{
    void *v1, *v3, *v6, *v8, *v11;
    uint32_t v2, v4;
    struct s_1415c41f0_32 *v5;
    int32_t v7;
    int64_t v9, v12;
    struct s_1415c41f0_33 *v10;

    v1 = (void *)sub_1411ce8d0(a2);
    if (v1 != NULL) {
        VCALL(v1, 76)(v1, a1, a2);
    }
    v2 = a2->f0x9c_32;
    v3 = (void *)sub_14461eb20(v2);
    if (v3 == NULL) {
        v4 = v2;
    } else {
        VCALL(v3, 76)(v3, a1, a2);
        v4 = a2->f0x9c_32;
    }
    v5 = (struct s_1415c41f0_32 *)sub_144fdf400(v4);
    if (v5 == NULL) {
        return;
    }
    v6 = ((char *)((void *)v5)) + 768;
    sub_140004b40(((struct s_140004b40_0 *)(v6)));
    sub_140004b40(((struct s_140004b40_0 *)(v6)));
    v7 = v5->f0x2fc_32;
    sub_144d9dab0(((struct s_140004b40_0 *)(v6)));
    if (v7 < 1) {
        sub_144d9dab0(((struct s_140004b40_0 *)(v6))); return;
    }
    v8 = ((char *)((void *)v5)) + 440;
    v9 = 0;
    do {
        v10 = ((struct s_14155a610_164 *)(*(ptr_u *)(((char *)(v8)) + ((uint32_t)*(uint16_u *)(((char *)((void *)v5)) + (v9 << 1) + 732) << 4) + 8)));
        if (v10 == NULL || v10->f0x10_32 != 125) goto continue_b11;
        v11 = (void *)v10->f0xa8_64;
        if (v11 != NULL) {
            VCALL(v11, 76)(v11, a1, a2);
        }
    continue_b11:
        v9 = v9 + 1;
        sub_140004b40(((struct s_140004b40_0 *)(v6)));
        v12 = (int32_t)v5->f0x2fc_32;
        sub_144d9dab0(((struct s_140004b40_0 *)(v6)));
    } while (v9 < v12);
    sub_144d9dab0(((struct s_140004b40_0 *)(v6))); return;
}

void sub_1415c4320(struct class_146656b30 *a1)
{
    struct class_146656b30 *v1, *v2;
    struct class_14633aab0 *v3;
    uint64_t v4, v6, v7;
    uint32_t v5;
    uint32_t local_2c;
    uint32_t local_28;
    uint32_t local_24;

    v1 = a1;
    for (;;) {
        v2 = (struct class_146656b30 *)v1->f0x18_64;
        if (v2 != NULL) {
            v1 = v2;
        } else {
            break;
        }
    }
    v1->f0xc4_8 = v1->f0xc4_8 | 8;
    sub_1404c8fd0(((struct class_14633aab0 *)(a1->f0x2c8_64)), 0x900f3e38, ((char *)((void *)a1)) + 1220, 0);
    v3 = (struct class_14633aab0 *)a1->f0x2c8_64;
    v4 = sub_14112fd40(v3, 0x67d26872);
    a1->f0x4dc_32 = (a1->f0x4dc_32 & 0xfffffffb) + ((uint64_t)((uint8_t)(((uint32_t)v4 & 8) >> 3) & ((uint32_t)v4 != -1)) << 2);
    sub_14112fc80(v3, &local_24, 0x480d4260);
    v5 = local_24;
    if (v5 != 0) {
        local_2c = v5;
        if (v5 != 0xee717723) {
            v6 = v5;
            goto L_b5;
        }
    }
    v6 = sub_141c08910(((struct s_1400016d0_33 *)(a1->f0x10_64)), ((uint32_t)v4 >> 13) & 1);
    local_2c = v6;
L_b5:
    if (!((v4 >> 16) & 1)) {
        if ((uint32_t)v6 != 0xee717723) {
            if ((int32_t)v6 > 1140525469) {
                if ((uint32_t)v6 != 0x69a366d3 && (uint32_t)v6 != 0x43fb099e) goto L_1415c4421;
            } else if ((uint32_t)v6 != 0x9072a713 && (uint32_t)v6 != 0xda40a0dc) goto L_1415c4421;
            sub_1411ca070(((struct s_140030170_0 *)(((char *)(sub_144d9f7c0(*(uint32_u *)(a1->f0x10_64 + 156)))) + 8144)));
        }
    }
L_1415c4421:
    sub_14112fc80(((struct class_14633aab0 *)(a1->f0x2c8_64)), &local_28, 0xb1c2ef61);
    sub_14461e9c0(local_28, ((char *)((void *)a1)) + 800, ((struct s_1400016d0_33 *)(a1->f0x10_64)), ((uint64_t)(&local_2c)));
    v7 = sub_144e6ea40(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v7 != 0) {
        sub_1402191e0(((struct s_14004d4a0_0 *)(sub_144e6e9f0(((void *)(v7))))), 0xdbaeebcc);
    }
    a1->f0x4bc_32 = local_2c;
    return;
}

int32_t class_146522510::sub_1415c4490()
{
    struct s_1415c4490_33 *v1;
    uint128_t v2, v6, v7, v8, v9, v15, v16, v17, v18, v19, v22, v23, v24, v25;
    struct s_1415c4490_34 *v3;
    struct s_1415c4490_32 *v4, *v10;
    uint32_t v5, v11, v21;
    struct s_1415c4490_36 *v12;
    int32_t v13;
    uint64_t v14;
    void *v20;
    uint128_t local_e8;
    uint8_t local_d8[64];
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    v1 = (struct s_1415c4490_33 *)sub_144d9f7c0(*(uint32_u *)(this->f0x10_64 + 156));
    if ((uint8_t)sub_1415c4830(((void *)(v1->f0x1d70_64)), v1->f0x1d78_16, 1) == 0) {
        return 0;
    }
    this->sub_1415c4f50(local_d8);
    v2 = v_shuffle32x4(0, *(uint128_u *)&local_d8[16], 4, 5, 2, 7);
    v3 = (struct s_1415c4490_34 *)this->sub_1415c4870(((void *)(v1->f0x1d70_64)), v1->f0x1d78_16);
    v4 = (struct s_1415c4490_32 *)this->f0x10_64;
    v5 = v4->f0x9c_32;
    if (__builtin_expect(!!((uint8_t)sub_144e238f0(v5) == 0), 0)) {
        if ((uint8_t)sub_144e72580(v5) == 0) {
            v6 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
            v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
            v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
            v9 = rsqrtps(v8);
            local_58 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v8), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v9, v9), v8), u128(0x3f0000003f000000, 0x3f0000003f000000)), v9, v9), v2), 0x3f800000);
            if ((uint8_t)this->sub_1415c5c70(&local_58, ((struct s_1415c5c70_2 *)(v3))) == 0) {
                return 0;
            }
            if (__builtin_expect(!!(*(uint8_t *)(this->f0x950_64 + 191) == 1), 0)) {
                v10 = (struct s_1415c4490_32 *)this->f0x10_64;
                if (v10 != NULL) {
                    v11 = v10->f0x9c_32;
                    if ((uint8_t)sub_144e238f0(v11) != 0) {
                        v12 = (struct s_1415c4490_36 *)sub_144da10f0(v11);
                        if (v12 != NULL) {
                            if (__builtin_expect(!!((v12->f0x3c3_8 & 8) != 0), 0)) {
                                v13 = v12->f0x3b8_32;
                                if (v13 >= 1) {
                                    v14 = 0;
                                    do {
                                        if ((uint32_t)*(uint16_u *)(((char *)((void *)v12)) + (v14 << 2) + 850) << 16 == 0x1b0000) goto L_b14;
                                        v14 = v14 + 1;
                                    } while ((uint64_t)v13 != v14);
                                }
                            }
                            local_68 = *(uint128_t *)(((char *)((void *)v3)) + 256);
                            if ((uint32_t)sub_143a39250(this, ((struct s_140218480_32 *)(local_d8)), &local_68) == 0) {
                                return 0;
                            }
                        }
                    }
                }
            }
        L_b14:
            if (this->f0x4f0_32 == 1) {
                v15 = v_fsub32x4(*(uint128_t *)(((char *)((void *)v3)) + 256), *(uint128_u *)&local_d8[48]);
                v16 = v_shuffle32x4(v_fmul32x4(v15, v15), 0, 0, 1, 2, 7);
                v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
                v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
                v19 = rsqrtps(v18);
                local_e8 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v19, v19), v18), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v19, v19), v15);
                if ((uint32_t)this->sub_145774a10(((struct s_1442c9ea0_32 *)(v3)), &local_e8) == 0) {
                    return 0;
                }
            }
            if (this->f0x518_32 == 4) {
                this->f0x4f0_32 = 1;
                local_78 = *(uint128_t *)&local_d8[48];
                if ((uint8_t)this->sub_1415c8b60(((struct s_1415c8b60_1 *)(v3)), &local_78, __noarg) == 0) {
                    return 0;
                }
                return 2;
            }
            v20 = ((char *)((void *)this)) + 1936;
            this->f0x4f0_32 = 0;
            if (v20 != v3) {
                sub_1450bc1b0(((struct s_140030be0_0 *)(v20)), ((struct s_1400016d0_33 *)(v3->f0x8_64)));
                sub_1450bc1b0(((struct s_140030be0_0 *)(((char *)((void *)this)) + 1952)), ((struct s_1400016d0_33 *)(v3->f0x18_64)));
                sub_1450bc1b0(((struct s_140030be0_0 *)(((char *)((void *)this)) + 1968)), ((struct s_1400016d0_33 *)(v3->f0x28_64)));
            }
            memcpy(((char *)((void *)this)) + 1984, ((char *)((void *)v3)) + 48, 397);
            v21 = (uint32_t)(uint8_t)this->sub_1415c6c40() + 1;
            return v21;
        }
    }
    if (this->f0x4f0_32 == 1) {
        sub_141083330(&local_e8, v4, 1);
        v22 = local_e8;
        v23 = v_shuffle32x4(v_fmul32x4(v22, v22), 0, 0, 1, 2, 7);
        v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
        v25 = *(uint128_t *)&local_d8[48];
        if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7))) > 0.0f)) {
            v22 = *(uint128_t *)&local_d8[16];
        }
        local_88 = v25;
        local_98 = v22;
        this->sub_1415c5670(&local_88, &local_98);
        sub_1415c63d0(this, ((uint64_t)(local_d8)));
    }
    this->f0x4f0_32 = 1;
    if ((uint8_t)this->sub_1415c6c40() == 0) {
        return 0;
    }
    return 2;
}

int32_t sub_1415c4830(void *a1, uint16_t a2, uint32_t a3)
{
    struct s_1415c4830_32 *v1, *v2;
    uint32_t v3;

    v1 = (struct s_1415c4830_32 *)sub_144f46f20(a1, a2, 0);
    if (v1 == NULL) {
        v2 = v1;
    } else {
        v3 = v1->f0x12f8_32;
        v2 = (struct s_1415c4830_32 *)((int8_t (*)(FD_ANYARGS))sub_144ec11b0)(v3, a3, 0);
        a1 = (void *)(uint64_t)v3;
    }
    return ((uint64_t)a1 & 0xffffffffffffff00) | ((v1 != NULL) & (uint8_t)(uint64_t)v2);
}

void *class_146522510::sub_1415c4870(void *a2, uint16_t a3)
{
    struct s_1415c4870_32 *v1;
    struct s_14117d6c0_0 *v2;
    struct s_1415c4870_33 *v3;
    uint8_t v4;

    v1 = (struct s_1415c4870_32 *)this->f0x950_64;
    if (v1 != NULL) {
        v2 = (struct s_14117d6c0_0 *)sub_14142ec90(v1->f0xc0_32);
        if (__builtin_expect(!!(v2 != NULL), 0)) {
            v3 = (struct s_1415c4870_33 *)sub_14117d6c0(v2, 0);
            if ((this->f0x4e4_8 & 1) != 0) {
                v4 = v3->f0x1bc_8;
                v3 = (struct s_1415c4870_33 *)(this->f0x4f0_32 == 0 ? ((((v4 ^ 1) | ((v4 & 8) == 0)) & 1) == 0 ? (uint64_t)v3 : (uint64_t)this + 1936) : (uint64_t)v3);
            }
            return (void *)v3;
        }
    }
    v3 = (struct s_1415c4870_33 *)sub_14117d680(a2, a3, 0);
    if ((this->f0x4e4_8 & 1) != 0) {
        v4 = v3->f0x1bc_8;
        v3 = (struct s_1415c4870_33 *)(this->f0x4f0_32 == 0 ? ((((v4 ^ 1) | ((v4 & 8) == 0)) & 1) == 0 ? (uint64_t)v3 : (uint64_t)this + 1936) : (uint64_t)v3);
    }
    return (void *)v3;
}

void sub_1415c48f0(void *a1, void *a2, void *a3)
{
    struct s_145f02fa0_1 *v1;
    uint8_t local_68[16];
    uint8_t local_58[72];

    v1 = ((struct s_1400016d0_33 *)(*(ptr_u *)a1));
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return;
    }
    sub_145f02fa0(local_58, v1, a2);
    if (a3 == NULL) {
        *(uint64_u *)local_68 = 0;
        *(uint32_u *)&local_68[8] = 0;
    } else {
        *(uint128_t *)local_68 = *(uint128_u *)a3;
    }
    sub_1440dd7d0(a1, ((struct s_1440dd7d0_1 *)(((char *)(a1)) + 16)), ((struct s_140218480_32 *)(local_58)), ((struct s_14012fcd0_2 *)(local_68)));
    return;
}

void *sub_1415c4960(void)
{
    struct s_1415c4960_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9, *v10;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_1499aa198));
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0x1fffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000);
        v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
        v6 = v2 == v5;
        if (v2 == v5) {
            v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v8 = v1->f0x28_64 + v3;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
            v9 = (void *)v1->f0x0_64;
            if (v9 == NULL) break;
            v10 = ((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2;
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

void sub_1415c49f0(struct s_1415c49f0_0 *a1, uint32_t a2, uint64_t a3)
{
    struct s_1415c49f0_32 *v1;
    struct s_1415c49f0_33 *v2;
    uint128_t v3, v27, v31;
    uint64_t v4, v6, v14, v15, v19, v37, v41, v42, v48, v49, v50, v54, v59, v64;
    float v5, v7, v12, v56;
    uint32_t v8, v9, v13, v17, v23, v24, v26, v28, v29, v32, v34, v35, v36, v38, v40, v45, v46, v47, v51,
        v52, v55, v57, v60, v61, v63, v65, v67, v69;
    bool v10, v62, v66, v71, v75;
    void *v11, *v16, *v18, *v21, *v25, *v30, *v33, *v39, *v43, *v44, *v53, *v58;
    struct s_144d9f880_0 *v20;
    struct s_144d9f880_0 *v22;
    uint64_t v68, v70, v72, v73, v74;
    uint32_t local_a4;
    uint8_t local_a0[32];
    uint32_t local_80;
    uint32_t local_7c;

    local_a4 = a2;
    if (a2 == 0) {
        return;
    }
    v1 = (struct s_1415c49f0_32 *)a1->f0x8_64;
    v2 = (struct s_1415c49f0_33 *)sub_1400ff260(((struct s_1400262f0_0 *)(v1->f0x10_64)), v1->f0x18_16, a2);
    if (v2 == NULL) {
        return;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v2, 4))(v2, __noarg, a2)   == 0) {
        return;
    }
    *(uint64_u *)&local_a0[24] = a3;
    ((void (*)(FD_ANYARGS))sub_1401ea6e0)(v2,   &v3);
    v4 = a1->f0x30_64;
    v5 = *(float_u *)&g_14abce284;
    v6 = (uint64_t)(uint32_t)v4 * 0x5cdcfaa7 + (v4 >> 32);
    a1->f0x30_64 = v6;
    v7 = f32_fma((float)(int32_t)((uint32_t)v6 & 0x7fffff), 4.768372e-8f, 0.8f);
    v8 = a1->f0x38_32;
    for (;;) {
        if (__builtin_expect(!!((v8 & 0x10000ff) == 0), 1)) {
            v9 = atomic_cas32((uint64_t)&a1->f0x38_32, v8, v8 | 0x1000000);
            v10 = v8 == v9;
            if (v8 != v9) {
                v8 = v10 ? (uint64_t)v8 : (uint64_t)v9;
                continue;
            }
            v11 = ((char *)((void *)a1)) + 16;
            v12 = f32_fma(v7, as_f32((uint32_t)v3), v5);
            sub_144362a10(((struct s_140003fc0_0 *)(v11)), ((struct s_1400155c0_1 *)(local_a0)), &local_a4);
            v13 = *(uint32_u *)&local_a0[12];
            if (*(uint8_t *)&local_a0[16] == 0) {
                v14 = v13 >> 4;
                v15 = v13 & 0xf;
                v16 = *(ptr_u *)local_a0;
            } else {
                v16 = *(ptr_u *)local_a0;
                v14 = v13 >> 4;
                v17 = v13 & 0xf;
                *(uint32_u *)(((char *)(v16)) + v14 * 784 + v17 * 48 + 16) = local_a4;
                v15 = v17;
            }
            v18 = *(ptr_u *)&local_a0[24];
            v19 = ((uint32_t)(v15 * 3) << 4) + (v14 * 784 + (uint64_t)v16);
            *(float_u *)(v19 + 32) = v12;
            *(uint128_t *)(v19 + 48) = *(uint128_t *)v18;
            v20 = (struct s_144d9f880_0 *)VCALL(v2, 7)(v2, v16, v18);
            v21 = *(ptr_u *)&g_146da6f90;
            if ((uint8_t)sub_144d9f880(v20, v21) == 0) {
                v22 = (struct s_144d9f880_0 *)VCALL(v2, 7)(v2, v21);
                if ((uint8_t)sub_144d9f880(v22, ((void *)(*(uint64_u *)&g_146da7588))) == 0) {
                    sub_140465670(((struct s_14002cd70_36 *)(((char *)((void *)a1)) + 56))); return;
                }
            }
            v23 = v2->f0x14_32;
            local_7c = v23;
            if (v23 == 0) {
                sub_140465670(((struct s_14002cd70_36 *)(((char *)((void *)a1)) + 56))); return;
            }
            v24 = a1->f0x20_32;
            if (v24 == 0) {
                sub_140465670(((struct s_14002cd70_36 *)(((char *)((void *)a1)) + 56))); return;
            }
            v26 = v24 - 1;
            v25 = (void *)a1->f0x28_64;
            v27 = (uint8_t)v23 & 0x7f;
            v28 = v23 >> 7;
            for (;;) {
                v29 = v28 & v26;
                v30 = ((char *)(v25)) + (uint64_t)v29 * 528;
                v31 = *(uint128_t *)v30;
                v32 = movemask8x16(v_eq8x16(v31, v_shuffle8x16(v27, v27, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v32 != 0) {
                    v33 = ((char *)(v30)) + 16;
                    v34 = (uint16_t)v32;
                    do {
                        v35 = ctz32(v34);
                        if (*(uint32_u *)(((char *)(v33)) + (v35 << 5)) != v23) goto continue_1415c4ccd;
                        if ((v35 | (v29 << 4)) == -1) {
                            sub_140465670(((struct s_14002cd70_36 *)(((char *)((void *)a1)) + 56))); return;
                        }
                        sub_144362d30(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 32)), ((struct s_1400155c0_1 *)(local_a0)), &local_7c);
                        v36 = *(uint32_u *)&local_a0[12];
                        if (*(uint8_t *)&local_a0[16] == 0) {
                            v37 = v36 >> 4;
                            v38 = v36 & 0xf;
                            v39 = *(ptr_u *)local_a0;
                        } else {
                            v39 = *(ptr_u *)local_a0;
                            v40 = v36 & 0xf;
                            v37 = v36 >> 4;
                            v41 = (v40 << 5) + (v37 * 528 + (uint64_t)v39);
                            *(uint32_u *)(v41 + 16) = v23;
                            *(uint32_u *)(v41 + 24) = 0;
                            *(uint128_u *)(v41 + 32) = 0;
                            v38 = v40;
                        }
                        v42 = (v38 << 5) + (v37 * 528 + (uint64_t)v39);
                        v43 = (void *)(v42 + 24);
                        if (local_a4 != *(uint32_u *)v43) {
                            sub_140465670(((struct s_14002cd70_36 *)(((char *)((void *)a1)) + 56))); return;
                        }
                        v44 = *(ptr_u *)(v42 + 40);
                        v45 = *(uint32_u *)(v42 + 32) << 4;
                        if (v45 == 0) {
                            v46 = 0;
                        } else {
                            v46 = 0;
                            for (;;) {
                                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v44)) + (uint64_t)(v46 >> 4) * 80 + (v46 & 0xf)))) break;
                                v47 = v46 + 1;
                                if (v45 == v47) {
                                    v46 = v45;
                                    break;
                                }
                                v46 = v47;
                            }
                        }
                        v48 = (uint64_t)v45 * 5;
                        v49 = (uint64_t)(v46 >> 4) * 80 + ((uint64_t)(v46 & 0xf) << 2);
                        if (v49 == v48) {
                            sub_140465670(((struct s_14002cd70_36 *)(((char *)((void *)a1)) + 56))); return;
                        }
                        *(uint64_u *)&local_a0[24] = v48 + 16;
                        v50 = v49 + 16;
                        for (;;) {
                            v51 = *(uint32_u *)(((char *)(v44)) + v50);
                            local_80 = v51;
                            sub_144362a10(((struct s_140003fc0_0 *)(v11)), ((struct s_1400155c0_1 *)(local_a0)), &local_80);
                            v52 = *(uint32_u *)&local_a0[12];
                            v53 = *(ptr_u *)local_a0;
                            v54 = v52 >> 4;
                            v55 = (uint64_t)(v52 & 0xf) * 3;
                            if (*(uint8_t *)&local_a0[16] == 1) {
                                *(uint32_u *)(((char *)(v53)) + v54 * 784 + (v55 << 4) + 16) = v51;
                            }
                            v56 = *(float_u *)(((char *)(v53)) + v54 * 784 + (v55 << 4) + 32);
                            sub_144362a10(((struct s_140003fc0_0 *)(v11)), ((struct s_1400155c0_1 *)(local_a0)), v43);
                            v57 = *(uint32_u *)&local_a0[12];
                            v58 = *(ptr_u *)local_a0;
                            v59 = v57 >> 4;
                            v60 = (uint64_t)(v57 & 0xf) * 3;
                            if (*(uint8_t *)&local_a0[16] == 1) {
                                *(uint32_u *)(((char *)(v58)) + v59 * 784 + (v60 << 4) + 16) = *(uint32_u *)v43;
                            }
                            if (*(float_u *)(((char *)(v58)) + v59 * 784 + (v60 << 4) + 32) > v56) {
                                *(uint32_u *)v43 = v51;
                            }
                            if (v46 == v45) {
                                v61 = v45;
                                goto continue_b61;
                            }
                            v61 = v46 + 1;
                            for (;;) {
                                v62 = v61 == v45;
                                if (v61 >= v45) {
                                    if (v62) break;
                                } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v44)) + (uint64_t)(v61 >> 4) * 80 + (v61 & 0xf)))) goto continue_b61;
                                v61 = v61 + 1;
                            }
                            v61 = v45;
                        continue_b61:
                            v50 = (uint64_t)(v61 >> 4) * 80 + ((uint64_t)(v61 & 0xf) << 2) + 16;
                            if (v50 == *(uint64_u *)&local_a0[24]) {
                                sub_140465670(((struct s_14002cd70_36 *)(((char *)((void *)a1)) + 56))); return;
                            }
                            v46 = v61;
                        }
                    continue_1415c4ccd:
                        v63 = (v34 - 1) & v34;
                        v34 = v63;
                    } while (v34 != 0);
                }
                if (movemask8x16(v_select8x16(v31, v_neg8x16(v31), v31) & v_ne8x16(v31, 0)) != 0) {
                    sub_140465670(((struct s_14002cd70_36 *)(((char *)((void *)a1)) + 56))); return;
                }
                v28 = v29 + 1;
            }
        } else {
            v64 = v8;
            v65 = atomic_cas32((uint64_t)&a1->f0x38_32, v8, v8 + 0x10000);
            v66 = v8 == v65;
            if (v8 != v65) {
                v8 = v66 ? v64 : (uint64_t)v65;
                continue;
            }
            v67 = ((uint32_t)a1->f0x48_64 >> 7) & 0xffffff;
            v68 = a1->f0x48_64;
            v69 = v67;
            while (v69 != 0) {
                if (__builtin_expect(!!(v68 < 4294967296), 0)) {
                    pause();
                    v68 = a1->f0x48_64;
                } else {
                    v70 = atomic_cas64((uint64_t)&a1->f0x48_64, (uint64_t)v68, (uint64_t)(v68 + -4294967296));
                    v71 = v68 == v70;
                    v72 = v71 ? v68 : v70;
                    if (v68 == v72) goto L_b19;
                    v68 = v72;
                }
                v69 = v69 - 1;
            }
            v73 = a1->f0x48_64;
            do {
                *(uint64_u *)local_a0 = v73;
                for (; v73 <= 4294967295; v73 = *(uint64_u *)local_a0) {
                    if ((uint8_t)sub_140006180(((char *)((void *)a1)) + 72, 1, local_a0) != 0) goto L_b19;
                }
                v74 = atomic_cas64((uint64_t)&a1->f0x48_64, (uint64_t)v73, (uint64_t)(v73 + -4294967296));
                v75 = v73 == v74;
                v73 = v75 ? v73 : v74;
            } while (*(uint64_u *)local_a0 != (uint64_t)v73);
        L_b19:
            v8 = v64;
        }
    }
}

void class_146522510::sub_1415c4f50(void *a2)
{
    struct s_1415c4f50_32 *v1;
    void *v2, *v10, *v13;
    uint128_t v3, v4, v5, v6, v11, v12, v19, v20, v21, v22, v23, v26, v29, v31, v32, v37, v40, v41, v42,
        v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54;
    v256_t v7, v9;
    struct s_1415c4f50_33 *v8, *v55;
    uint32_t v14, v18, v25, v28, v36;
    uint64_t v15, v56;
    struct s_1415c4f50_34 *v16;
    float v17, v30, v33, v34, v38, v39;
    struct s_1415c4f50_36 *v24;
    struct s_1415c4f50_37 *v27;
    struct s_1415c4f50_35 *v35;
    uint8_t local_d8[16];
    uint64_t local_c0;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;

    v1 = (struct s_1415c4f50_32 *)this->f0x950_64;
    if (v1 != NULL) {
        v2 = ((char *)((void *)v1)) + 16;
        v3 = *(uint128_t *)v2;
        if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v3, u128(0xbc23d70abc23d70a, 0xbc23d70abc23d70a)), 0) & v_fcmp_ole32x4(0, v_fadd32x4(v3, u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a)))) & 7) == 0 && (v4 = *(uint128_t *)(((char *)((void *)v1)) + 32), (~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v4, u128(0xbc23d70abc23d70a, 0xbc23d70abc23d70a)), 0) & v_fcmp_ole32x4(0, v_fadd32x4(v4, u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a)))) & 7) == 0) && (v5 = *(uint128_t *)(((char *)((void *)v1)) + 48), (~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v5, u128(0xbc23d70abc23d70a, 0xbc23d70abc23d70a)), 0) & v_fcmp_ole32x4(0, v_fadd32x4(v5, u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a)))) & 7) == 0)) {
            v6 = *(uint128_t *)(((char *)((void *)v1)) + 64);
            if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v6, u128(0xbc23d70abc23d70a, 0xbc23d70abc23d70a)), 0) & v_fcmp_ole32x4(0, v_fadd32x4(v6, u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a)))) & 7) == 0) goto L_b5;
        }
        v7 = *(v256_u *)v2;
        *(v256_u *)(((char *)(a2)) + 32) = *(v256_u *)(((char *)((void *)v1)) + 48);
        *(v256_u *)a2 = v7;
        return;
    }
L_b5:
    v8 = (struct s_1415c4f50_33 *)this->f0x10_64;
    v9 = *(v256_u *)(((char *)((void *)v8)) + 64);
    v10 = ((char *)(a2)) + 16;
    *(v256_u *)v10 = *(v256_u *)(((char *)((void *)v8)) + 80);
    *(v256_u *)a2 = v9;
    v11 = *(uint128_t *)(((char *)((void *)v8)) + 112);
    v12 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v11, v11, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v13 = ((char *)(a2)) + 48;
    *(uint128_t *)v13 = v_fmuladd32x4(v_shuffle64x2(v12, v12, 1, 3), 0x4200000042000000, v11);
    v14 = v8->f0x9c_32;
    if ((uint8_t)sub_144da28f0(v14) == 0) {
        if ((uint8_t)sub_1415c54e0(v14) == 0) {
            return;
        }
    }
    v15 = ((uint64_t)(sub_144d9f7c0(v14)));
    v16 = (struct s_1415c4f50_34 *)sub_1450718b0(v8, 1);
    if (v16 == NULL) {
        v17 = 0.0f;
    } else {
        sub_14501bda0(v16->f0x308_64, v16->f0x2a45_8, local_d8, v16->f0x2b58_16, v16->f0x2b5a_8);
        v18 = *(uint32_u *)&g_14a9b3f50;
        v19 = sub_14501bc80(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(*(uint64_u *)local_d8))))), v18) ^ u128(0x8000000080000000, 0x8000000080000000);
        sub_14501bda0(v16->f0x308_64, v16->f0x2a45_8, &local_c0, v16->f0x2b54_16, v16->f0x2b56_8);
        v20 = sub_14501bc80(((struct s_140a04c00_0 *)(sub_14501bc50(((struct s_140250010_38 *)(local_c0))))), v18);
        v21 = v_shuffle32x4(v_shuffle32x4(v20, v19, 0, 4, 1, 5), v20, 0, 1, -1, 4);
        v22 = v_shuffle32x4(v_fmul32x4(v21, v21), 0, 0, 1, 2, 7);
        v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
        if (__builtin_expect(!!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7))) > 0.0f), 0)) {
            v24 = (struct s_1415c4f50_36 *)sub_145033e90(((void *)(v15)));
            local_88 = *(uint128_t *)v24;
            v25 = v24->f0x10_32;
            ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_88, v25, 1,   &v26);
            v27 = (struct s_1415c4f50_37 *)sub_144ecfea0(((void *)(v15)));
            local_98 = *(uint128_t *)v27;
            v28 = v27->f0x10_32;
            ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_98, v28, 1,   &v29);
            v30 = as_f32((uint32_t)v26) - as_f32((uint32_t)v29);
            v31 = v_select32x4(insert128(v26, (uint32_t)-(int32_t)(v30 <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v30 + 3.1415927f), insert128(v26, as_u32(v30), 0, 32), insert128(v26, as_u32(v30 + 6.2831855f), 0, 32)), insert128(v26, as_u32(v30 + -6.2831855f), 0, 32));
            v32 = v_fmul32x4((uint128_t)*(uint64_u *)(this->f0x950_64 + 196), u128(0x3c8efa353c8efa35, 0x3c8efa353c8efa35));
            v33 = as_f32((uint32_t)v_shuffle32x4(v32, v32, 1, 1, 3, 3));
            if (!(as_f32((uint32_t)v32) > v33)) {
                v17 = as_f32((uint32_t)v31);
            } else {
                v34 = (as_f32((uint32_t)v31 & 0x7fffffff) - v33) / (as_f32((uint32_t)v32) - v33);
                v17 = as_f32((uint32_t)v_select32x4(insert128(v31, (uint32_t)-(int32_t)(as_f32((uint32_t)v31) < 0.0f), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000), ~insert128(v31, (uint32_t)-(int32_t)(as_f32((uint32_t)v31) == 0.0f), 0, 32) & 0x3f800000)) * as_f32((uint32_t)v32) * as_f32((uint32_t)~(int32_t)-(int32_t)(v34 < 0.0f) & as_u32(f32_min_x86(1.0f, v34)));
            }
        } else {
            v17 = 0.0f;
        }
    }
    v35 = (struct s_1415c4f50_35 *)sub_144ecfea0(((void *)(v15)));
    local_a8 = *(uint128_t *)v35;
    v36 = v35->f0x10_32;
    ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_a8, v36, 1,   &v37);
    v38 = as_f32((uint32_t)v37) + v17;
    v39 = as_f32((uint32_t)v_select32x4(insert128(v37, (uint32_t)-(int32_t)(v38 <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v38 + 3.1415927f), insert128(v37, as_u32(v38), 0, 32), insert128(v37, as_u32(v38 + 6.2831855f), 0, 32)), insert128(v37, as_u32(v38 + -6.2831855f), 0, 32)));
    v40 = (uint128_t)as_u32(v39 * 0.63661975f);
    v41 = v_shuffle32x4(v40, v40, 0, 0, 0, 0);
    v42 = (v41 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
    v43 = v_ftosi_rtz32x4(v_fadd32x4(v41, v42));
    v44 = v_sitof32x4(v43);
    v45 = v_fmuladd32x4(v44, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v44, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v39), (uint128_t)as_u32(v39), 0, 0, 0, 0)));
    v46 = v_fmul32x4(v45, v45);
    v47 = v_fmuladd32x4(v_fmul32x4(v46, v45), v_fmuladd32x4(v46, v_fmuladd32x4(v46, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v45);
    v48 = v43 & u128(0x100000001, 0x100000001);
    v49 = v_fmuladd32x4(v46, v_fmuladd32x4(v46, v_fmuladd32x4(v46, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v50 = v_select32x4(v_eq32x4(v48, 0), v47, v49);
    v51 = v_select32x4(v_sub32x4(0, v48), v47, v49);
    v52 = v_select32x4(v_eq32x4(v43 & u128(0x200000002, 0x200000002), 0), v50, v50 ^ u128(0x8000000080000000, 0x8000000080000000));
    v53 = *(uint32_u *)&g_14abbef4c;
    v54 = v_select32x4(v_eq32x4(v_sub32x4(v43, v_eq32x4(v42, v42)) & u128(0x200000002, 0x200000002), 0), v51, v51 ^ u128(0x8000000080000000, 0x8000000080000000));
    *(uint128_t *)a2 = v_shuffle32x4(v_shuffle32x4(0, v54, 4, 1, 2, 3), v52, 0, 4, 1, 5);
    *(uint128_t *)v10 = v_shuffle32x4(v_shuffle32x4(0, v52 ^ u128(0x8000000080000000, 0x8000000080000000), 4, 1, 2, 3), v54, 0, 4, 1, 5);
    *(uint64_u *)(((char *)(a2)) + 32) = 0;
    *(uint64_u *)(((char *)(a2)) + 40) = 0x3f8000003f800000;
    v55 = (struct s_1415c4f50_33 *)this->f0x10_64;
    local_b8 = *(uint128_t *)(((char *)((void *)v55)) + 112);
    sub_144dc3790(&local_b8, local_d8);
    v56 = sub_144e63d10(v55->f0x9c_32);
    *(uint128_t *)v13 = v_fmuladd32x4(v_shuffle32x4(v53, v53, 0, 0, 0, 0), *(uint128_t *)(v56 + 2080), *(uint128_u *)local_d8);
    return;
}

int8_t sub_1415c54e0(uint32_t a1)
{
    struct s_1415c54e0_33 *v1;
    uint8_t v2;

    v1 = ((struct s_140088aa0_34 *)(*(ptr_u *)(sub_144e63d10(a1) + 2344)));
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 0;
    } else {
        v2 = (uint8_t)(v1->f0xc_8 - 1) < 2;
    }
    return v2;
}

void class_146522430::vf4()
{
    void *v1;
    uint64_t v2, v3, v4;

    sub_144e71130(this->f0x1ce8_32);
    this->f0x1cee_16 = 0;
    this->f0x1cf0_32 = 0;
    v1 = (void *)this->f0x1cd0_64;
    if (v1 != NULL) {
        memset(v1, 0, (uint32_t)this->f0x1cec_16 << 6);
        if (this->f0x1cec_16 != 0) {
            v2 = 0;
            v3 = 42;
            do {
                v2 = v2 + 1;
                v4 = this->f0x1cd0_64 + v3;
                *(uint64_u *)(v4 - 10) = 0xffffffff00000000;
                *(uint8_t *)v4 = 0;
                *(uint16_u *)(v4 - 2) = 0xffff;
                v3 = v3 + 64;
            } while (v2 < this->f0x1cec_16);
        }
    }
    sub_1415c55b0(this); return;
}

void sub_1415c55b0(struct s_1415c55b0_0 *a1)
{
    sub_140019720(((struct s_140019720_0 *)(((char *)((void *)a1)) + 7480)), 0);
    a1->f0x1d48_32 = 0;
    return;
}

void *sub_1415c55e0(void)
{
    struct s_1415c55e0_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9, *v10;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_1499aa138));
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0x1fffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000);
        v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
        v6 = v2 == v5;
        if (v2 == v5) {
            v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v8 = v1->f0x28_64 + v3;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
            v9 = (void *)v1->f0x0_64;
            if (v9 == NULL) break;
            v10 = ((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2;
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

void class_146522510::sub_1415c5670(void *a2, void *a3)
{
    struct s_1415c5670_32 *v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v11, v12;
    float v10, v13, v14;
    struct s_1415c5670_33 *v15, *v32, *v34;
    uint64_t v16, v17, v18, v19, v20, v21, v23, v29, v31, v35;
    uint32_t v22;
    v256_t v24, v25, v26;
    struct s_1400d0320_1 *v27;
    void *v28, *v33;
    uint16_t v30;
    uint128_t local_ec8;
    uint128_t local_eb8;
    uint8_t local_ea8[40];
    uint8_t local_e80[1133];
    uint8_t local_a08[272];
    uint8_t local_8f8[40];
    uint8_t local_8d0[1133];
    uint8_t local_458[400];
    uint8_t local_2c8[572];

    v1 = (struct s_1415c5670_32 *)this->f0x950_64;
    v2 = *(uint128_t *)a2;
    v3 = *(uint128_t *)a3;
    v4 = v1->f0x74_32;
    v5 = v1->f0x94_32;
    v6 = v_shuffle32x4(v5, v5, 0, 0, 0, 0);
    v7 = v_fmuladd32x4(v_fneg32x4(v3), v_shuffle32x4(v4, v4, 0, 0, 0, 0), v2);
    v8 = v_fmuladd32x4(v6, v3, v2);
    v9 = v_shuffle64x2(v7, v7, 1, 2);
    v10 = f32_max_x86(as_f32((uint32_t)v9), as_f32((uint32_t)v_shuffle64x2(v8, v8, 1, 2)));
    v11 = insert128(v9, as_u32(v10), 0, 32);
    ((void (*)(FD_ANYARGS))sub_1415c5b50)(this->f0x10_64,   &v12);
    v13 = f32_max_x86(v10 + as_f32((uint32_t)v12), v1->f0x78_f32) + v1->f0x7c_f32;
    v14 = as_f32((uint32_t)v6) + v1->f0x98_f32;
    this->f0xa48_f32 = v14 * v14;
    sub_144e71130(this->f0x510_32);
    this->f0x516_16 = 0;
    this->f0x518_32 = 0;
    v15 = (struct s_1415c5670_33 *)this->f0x4f8_64;
    if (v15 != NULL) {
        memset(v15, 0, (uint32_t)this->f0x514_16 << 6);
        if (this->f0x514_16 != 0) {
            v16 = 0;
            v17 = 42;
            do {
                v16 = v16 + 1;
                v18 = this->f0x4f8_64 + v17;
                *(uint64_u *)(v18 - 10) = 0xffffffff00000000;
                *(uint8_t *)v18 = 0;
                *(uint16_u *)(v18 - 2) = 0xffff;
                v17 = v17 + 64;
            } while (v16 < this->f0x514_16);
        }
    }
    *(uint32_u *)&local_458[368] = 0;
    *(uint128_u *)&local_458[376] = 0;
    *(ptr_u *)&local_458[392] = local_2c8;
    *(uint32_u *)&local_458[384] = 6;
    *(uint64_u *)&local_2c8[48] = 128;
    *(uint32_u *)&local_2c8[568] = 0;
    sub_14086ba80(((struct s_140095710_0 *)(local_ea8)));
    if (*(uint8_t *)(*(uint64_u *)local_ea8 + 30) != 3) {
        v19 = (uint64_t)local_8f8;
        v20 = (uint64_t)local_ea8;
        v21 = 1456;
    } else {
        v22 = *(uint32_u *)&local_ea8[36];
        *(v256_u *)local_8f8 = *(v256_u *)local_ea8;
        *(uint64_u *)&local_8f8[32] = 256;
        if (v22 != 0) {
            v23 = (uint64_t)v22 << 2;
            if (v22 >= 257) {
                *(uint32_u *)&local_8f8[32] = v22;
            }
            memcpy(local_8d0, local_e80, v23);
            *(uint32_u *)&local_8f8[36] = v22;
        }
        v24 = *(v256_u *)&local_e80[1024];
        v25 = *(v256_u *)&local_e80[1056];
        v26 = *(v256_u *)&local_e80[1088];
        *(v256_u *)&local_8d0[1101] = *(v256_u *)&local_e80[1101];
        *(v256_u *)&local_8d0[1088] = v26;
        *(v256_u *)&local_8d0[1056] = v25;
        *(v256_u *)&local_8d0[1024] = v24;
        v19 = (uint64_t)local_458;
        v20 = (uint64_t)local_a08;
        v21 = 272;
    }
    memcpy(((void *)(v19)), ((void *)(v20)), v21);
    *(ptr_u *)local_8f8 = local_458;
    *(uint64_u *)&local_8d0[1104] = 0x800000;
    v27 = (struct s_1400d0320_1 *)this->f0x10_64;
    *(uint64_u *)&local_8d0[1096] = sub_1415c5b10(v27);
    *(uint8_t *)&local_8d0[1124] = 14;
    sub_144f64030(((struct s_140095710_0 *)(local_8f8)), v27, 1);
    *(uint64_u *)&local_8d0[1112] = 0x40000;
    *(uint128_t *)local_ea8 = v_shuffle32x4(v7, v11, 0, 1, 4, 3);
    *(uint128_t *)&local_ea8[16] = v_shuffle32x4(v8, v11, 0, 1, 4, 3);
    v28 = (void *)sub_144febb80(local_8f8);
    local_ec8 = 0;
    local_eb8 = v_fmul32x4(v_shuffle32x4((uint128_t)as_u32(v13), (uint128_t)as_u32(v13), 0, 0, 0, 0), u128(0x80000000bf800000, 0x8000000080000000));
    sub_14086bb70(v28, local_ea8, &local_eb8, &local_ec8);
    *(ptr_u *)&local_458[376] = ((char *)((void *)this)) + 1272;
    if (this->f0x518_32 == 3) {
        sub_144e710b0(((struct s_1400cb5a0_34 *)(((char *)((void *)this)) + 1272)));
    }
    v29 = this->f0x4f8_64;
    if (__builtin_expect(!!(v29 == 0), 0)) {
        sub_144ec6720();
        v30 = this->f0x514_16;
        v31 = (uint32_t)v30 << 6;
        v32 = (struct s_1415c5670_33 *)sub_144f97130(v31);
        if (v30 != 0 && v32 != NULL) {
            v33 = ((char *)((void *)v32)) + v31;
            v34 = v32;
            do {
                *(v256_u *)(((char *)((void *)v34)) + 16) = v256(0, 0, 0, 0);
                *(v256_u *)v34 = v256(0, 0, 0, 0);
                v34->f0x20_64 = 0xffffffff00000000;
                v34->f0x28_16 = 0xffff;
                v34 = ((struct s_1400dd220_37 *)(((char *)((void *)v34)) + 64));
            } while (v34 != v33);
        }
        this->f0x4f8_64 = (uint64_t)v32;
        sub_144ec6670();
        this->f0x51c_8 = 1;
        v29 = this->f0x4f8_64;
    }
    sub_144f65500(((struct class_146208640 *)(*(uint64_u *)local_8f8)), ((void *)(v29)), this->f0x514_16, 0);
    *(ptr_u *)(*(uint64_u *)local_8f8 + 16) = ((char *)((void *)this)) + 1272;
    this->f0x520_64 = *(uint64_u *)&local_458[376];
    memcpy(((char *)((void *)this)) + 1328, v28, 272);
    sub_1400d0610(((struct s_140095710_0 *)(local_8f8)), 0);
    *(uint64_u *)&local_2c8[48] = 128;
    *(uint32_u *)&local_458[388] = 0;
    v35 = *(uint64_u *)&local_458[392];
    if (__builtin_expect(!!((uint64_t)local_2c8 != v35 && v35 != 0), 0)) {
        sub_144d9c130(v35);
    }
    *(uint32_u *)&local_458[384] = 6;
    *(uint64_u *)&local_458[392] = 0;
    sub_144f67c80(((struct s_140095710_0 *)(local_8f8)));
    return;
}

uint64_t sub_1415c5b10(struct s_1415c5b10_0 *a1)
{
    uint64_t v1;

    if (a1 == NULL) {
        v1 = 0x80044002a84;
    } else {
        v1 = (uint8_t)sub_144e238f0(a1->f0x9c_32) != 0 ? (uint64_t)0xa0044002a84 : 0x80044002a84;
    }
    return v1;
}

void sub_1415c5b50(struct s_1415c5b50_0 *a1)
{
    if ((uint8_t)sub_144da28f0(a1->f0x9c_32) == 0) {
        sub_14147d0f0(a1); return;
    }
    sub_1415c5b80(a1); return;
}

void sub_1415c5b80(struct s_1415c5b80_0 *a1)
{
    if (a1 != NULL) {
        if ((uint8_t)sub_144da28f0(a1->f0x9c_32) != 0) {
            sub_1415c5bb0(); return;
        }
    }
    return;
}

void sub_1415c5bb0(void)
{
    sub_144e2c670(0x2741772);
    return;
}

void *sub_1415c5be0(void)
{
    struct s_1415c5be0_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9, *v10;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_1499aa1a0));
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0x1fffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000);
        v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
        v6 = v2 == v5;
        if (v2 == v5) {
            v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v8 = v1->f0x28_64 + v3;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
            v9 = (void *)v1->f0x0_64;
            if (v9 == NULL) break;
            v10 = ((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2;
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

int8_t class_146522510::sub_1415c5c70(void *a2, struct s_1415c5c70_2 *a3)
{
    struct s_1415c5c70_32 *v1, *v12;
    uint128_t v2, v9, v10, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v31, v32, v37, v38, v39,
        v40, v42, v43, v44, v45, v46, v47, v48;
    struct s_1415c5c70_33 *v3;
    struct s_1415c5c70_34 *v4, *v18, *v41;
    struct s_1415c5c70_35 *v5;
    void *v6;
    float v7, v8, v11, v33;
    uint32_t v13, v19, v35;
    struct s_1415c5c70_37 *v14;
    struct s_1415c5c70_38 *v15;
    uint8_t v16;
    struct s_1415c5c70_41 *v17;
    uint64_t v30, v34, v50;
    struct s_144e40a00_0 *v36;
    struct s_1415c5c70_40 *v49;
    uint128_t local_288;
    uint128_t local_278;
    uint128_t local_268;
    uint128_t local_258;
    uint128_t local_248;
    uint128_t local_238;
    uint8_t local_228[258];
    uint8_t local_118[24];

    if (__builtin_expect(!!((a3->f0x1bc_8 & 1) == 0), 1)) {
        return 0;
    }
    v1 = (struct s_1415c5c70_32 *)this->f0x10_64;
    v2 = *(uint128_t *)a2;
    v3 = (struct s_1415c5c70_33 *)sub_144d9f7c0(v1->f0x9c_32);
    v4 = (struct s_1415c5c70_34 *)this->f0x950_64;
    if (v4 == NULL) {
        v5 = (struct s_1415c5c70_35 *)sub_140543400(((void *)(v3->f0x1d70_64)), v3->f0x1d78_16, 0);
    } else {
        v6 = (void *)sub_14142ec90(v4->f0xc0_32);
        if (__builtin_expect(!!(v6 != NULL), 0)) {
            v5 = (struct s_1415c5c70_35 *)sub_141204170(v6, 0);
        } else {
            v5 = (struct s_1415c5c70_35 *)sub_140543400(((void *)(v3->f0x1d70_64)), v3->f0x1d78_16, 0);
        }
    }
    if (__builtin_expect(!!((v5->f0xe0_8 & 1) != 0), 0)) {
        if (!(v5->f0xa4_f32 > 0.0f)) {
            v7 = 3.4028235e38f;
        } else {
            v8 = v5->f0x38_f32;
            local_278 = *(uint128_t *)(((char *)((void *)v1)) + 112);
            sub_144dc3790(&local_278, local_228);
            if (!(0.2f > as_f32(as_u32(v8 - *(float_u *)&local_228[8]) & 0x7fffffff))) {
                v7 = 3.4028235e38f;
            } else {
                v7 = v5->f0xa4_f32;
            }
        }
    } else {
        v7 = 3.4028235e38f;
    }
    local_288 = *(uint128_t *)(((char *)((void *)v1)) + 112);
    sub_144dc3790(&local_288, &local_238);
    v9 = v_shuffle32x4(v_fmul32x4((uint128_t)(uint64_t)v_fsub32x4(*(uint128_t *)(((char *)((void *)a3)) + 256), local_238), v2), 0, 0, 1, 2, 7);
    v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    v11 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7)));
    if (__builtin_expect(!!(v11 > v7), 0)) {
        return 0;
    }
    sub_1415c6290(((struct s_1415c6290_0 *)(local_118)), ((struct s_1415c7d20_1 *)(((char *)((void *)this)) + 32)));
    *(uint16_u *)local_228 = 0;
    *(uint8_t *)&local_228[2] = 1;
    *(v256_u *)&local_228[8] = v256(0, 0, 0, 0);
    *(v256_u *)&local_228[40] = v256(0, 0, 0, 0);
    *(uint16_u *)&local_228[72] = 0;
    *(v256_u *)&local_228[80] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_228[112] = 0;
    *(v256_u *)&local_228[216] = v256(0, 0, 0, 0);
    *(v256_u *)&local_228[120] = v256(0, 0, 0, 0);
    *(v256_u *)&local_228[152] = v256(0, 0, 0, 0);
    *(v256_u *)&local_228[184] = v256(0, 0, 0, 0);
    *(v256_u *)&local_228[226] = v256(0, 0, 0, 0);
    sub_141015ba0(((struct s_140a7ba40_1 *)(local_228)), local_118);
    sub_144ed0120(local_228, 0, v1);
    *(uint64_u *)&local_118[16] = *(uint64_u *)(((char *)(sub_1415c62f0(((struct s_1400704c0_1 *)(local_228)), 0))) + 16);
    if (__builtin_expect(!!(sub_1415c6230(((struct s_141c1f950_1 *)(local_228))) == 0), 0)) {
        if (v11 >= as_f32((uint32_t)sub_145775ac0(this, (__clobbered_rdx & 0xffffffffffffff00) | 1))) {
            return 0;
        }
    }
    v12 = (struct s_1415c5c70_32 *)this->f0x10_64;
    v13 = v12->f0x9c_32;
    v14 = (struct s_1415c5c70_37 *)sub_144d9f7c0(v13);
    v15 = (struct s_1415c5c70_38 *)sub_144e63d10(v13);
    if (v15 == NULL) {
        v16 = 0;
    } else if ((v15->f0xb79_8 & 8) != 0) {
        v17 = (struct s_1415c5c70_41 *)sub_1450021b0(v15->f0x688_64);
        if (__builtin_expect(!!(v17 == NULL), 0)) {
            v16 = 0;
        } else {
            v16 = v17->f0x30_8 == 2;
        }
    } else {
        v16 = 0;
    }
    v18 = (struct s_1415c5c70_34 *)this->f0x950_64;
    if (v16 != 0 || v18->f0x104_8 != 0) {
        v19 = v13;
    } else {
        sub_1406e5a30(((struct s_1406e5a30_0 *)(((char *)((void *)v15)) + 1600)), &local_248);
        v20 = v_fsub32x4(*(uint128_t *)(((char *)((void *)a3)) + 240), local_248);
        v21 = v_shuffle32x4(v_fmul32x4(v20, v20), 0, 0, 1, 2, 7);
        v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
        v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
        v24 = rsqrtps(v23);
        v25 = v_shuffle32x4(v_fcmp_olt32x4(0, v23) & v_fmul32x4(v_fmul32x4(v20, u128(0x3f800000, 0x0)), v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v24, v24), v23), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v24, v24)), 0, 0, 1, 2, 7);
        v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
        if (as_f32((uint32_t)(v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) >= *(float_u *)(this->f0x950_64 + 108)) {
            return 0;
        }
        sub_144f632d0(((struct s_14002fb50_0 *)(((char *)((void *)v14)) + 7536)), &local_258);
        v18 = (struct s_1415c5c70_34 *)this->f0x950_64;
        v27 = v_shuffle32x4(v_fmul32x4(local_258, u128(0x3f800000, 0x0)), 0, 0, 1, 2, 7);
        v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
        if (v18->f0x68_f32 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7)))) {
            return 0;
        }
        v12 = (struct s_1415c5c70_32 *)this->f0x10_64;
        v19 = v12->f0x9c_32;
    }
    ((struct s_140b962f0_16 * (*)(FD_ANYARGS))sub_140b962f0)(v12,   &v29);
    v30 = sub_144f3ea40(((struct class_146628a10 *)(*(uint64_u *)(sub_144da10f0(v19) + 1616))), 16);
    if (__builtin_expect(!!(v30 != 0), 0)) {
        v31 = v_fsub32x4(*(uint128_t *)(((char *)((void *)a3)) + 240), *(uint128_u *)(v30 + 656));
        if (1.0f > as_f32((uint32_t)(v_shuffle64x2(v31, v31, 1, 2) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)))) {
            v32 = v_fmul32x4(v31, v31);
            v33 = as_f32((uint32_t)v29) + as_f32((uint32_t)v29);
            if (v33 * v33 >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7)))) {
                return 0;
            }
        }
    }
    if (__builtin_expect(!!((v15->f0xb79_8 & 8) != 0), 0)) {
        v34 = v15->f0x688_64;
        if (sub_1450021b0(v34) != 0 && v18->f0x70_8 == 0) {
            v35 = *(uint32_u *)(((char *)(sub_1450021b0(v34))) + 156);
            v36 = (struct s_144e40a00_0 *)sub_1450bb780(v35);
            if (v36 != NULL) {
                sub_144e40a00(v36, &local_268);
                v37 = local_268;
                v38 = v_shuffle32x4(v_fmul32x4(v37, v37), 0, 0, 1, 2, 7);
                v39 = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
                if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7))) > 1.0f) {
                    return 0;
                }
            }
        }
    }
    if (__builtin_expect(!!((a3->f0x1bc_8 & 2) != 0), 1)) {
        v40 = *(uint128_t *)(((char *)((void *)a3)) + 352);
        v41 = (struct s_1415c5c70_34 *)this->f0x950_64;
        v42 = v_fsub32x4(*(uint128_t *)(((char *)((void *)a3)) + 320), *(uint128_u *)(((char *)((void *)a3)) + 240));
        v43 = v_shuffle32x4(v_fmul32x4(v42, v42), 0, 0, 1, 2, 7);
        v44 = v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7));
        v45 = v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7));
        v46 = rsqrtps(v45);
        v47 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v40, v42), v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v46, v46), v45), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v46, v46)), 0, 0, 1, 2, 7);
        v48 = v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7));
        if (__builtin_expect(!!(v41->f0xf0_f32 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7)) & 0x7fffffff)), 0)) {
            if (as_f32((uint32_t)v_shuffle64x2(v40, v40, 1, 2)) > v41->f0xf4_f32) {
                return 0;
            }
        }
    }
    v49 = (struct s_1415c5c70_40 *)v14->f0x1640_64;
    if (v49 == NULL || v49->f0x52_8 == 0) {
        v50 = sub_14078bea0(((void *)(v14->f0x1d70_64)), v14->f0x1d78_16, a3->f0x1b4_32, 0);
        return (uint8_t)v50 ^ 1;
    }
    return 0;
}

uint64_t sub_1415c6230(struct s_141c1f950_1 *a1)
{
    return sub_1415c6240(a1);
}

uint64_t sub_1415c6240(struct s_141c1f950_1 *a1)
{
    uint32_t v1;
    struct s_141c1f950_0 *v2;
    uint64_t v3;

    v1 = *(uint32_u *)&g_149aa3ac4;
    if (v1 != 0) {
        v2 = ((struct s_141c1f950_0 *)(*(ptr_u *)&g_149aa3ac8));
        v3 = (uint64_t)v1 * 152;
        do {
            if ((uint8_t)sub_141c1f950(v2, a1) != 0) {
                return (uint64_t)v2;
            }
            v2 = ((struct s_141c1f950_0 *)(((char *)((void *)v2)) + 152));
            v3 = v3 - 152;
        } while (v3 != 0);
    }
    return 0;
}

struct s_1415c6290_0 *sub_1415c6290(struct s_1415c6290_0 *a1, struct s_1415c7d20_1 *a2)
{
    *(v256_u *)a1 = v256(0, 0, 0, 0);
    a1->f0x20_64 = 0;
    a1->f0x28_32 = 2;
    a1->f0x2c_8 = a1->f0x2c_8 & 0xfe;
    a1->f0x30_64 = 0;
    *(v256_u *)(((char *)((void *)a1)) + 96) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 64) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 112) = v256(0, 0, 0, 0);
    a1->f0x90_32 = 0xbf800000;
    a1->f0x94_64 = 0;
    a1->f0x9a_64 = 0;
    sub_1415c7d20(((struct s_1415c7d20_0 *)(a1)), a2);
    return a1;
}

void *sub_1415c62f0(struct s_144e6e530_1 *a1, struct s_1415c62f0_1 *a2)
{
    void *v1;
    uint8_t local_1c[4];
    uint64_t local_18;

    local_18 = 0;
    if (__builtin_expect(!!(a2 != NULL), 0)) {
        sub_1415c6360(local_1c, a2->f0x44_32, ((struct s_1414d6b20_32 *)(a2->f0x48_64)), a1, ((uint64_t)(&local_18)));
        v1 = (void *)local_18;
        if (v1 != NULL) {
            return v1;
        }
    }
    sub_1415c6360(local_1c, *(uint32_u *)&g_149aa4074, ((struct s_1414d6b20_32 *)(*(uint64_u *)&g_149aa4078)), a1, ((uint64_t)(&local_18)));
    return (void *)local_18;
}

void sub_1415c6360(void *a1, uint32_t a2, struct s_1415c6360_2 *a3, struct s_144e6e530_1 *a4, uint64_t a5)
{
    void *v1;
    uint32_t v2;
    uint64_t v3;
    struct class_146600350 *v4;

    v1 = (void *)a5;
    if (a2 == 0) {
        v2 = 0;
        *(uint32_u *)a1 = v2;
        return;
    }
    v3 = (uint64_t)a2 << 5;
    for (;;) {
        v4 = (struct class_146600350 *)a3->f0x18_64;
        if (v4 == NULL) break;
        if ((uint8_t)sub_14519fae0(v4, a4) != 0) break;
        if (v3 == 32) {
            v2 = 0;
            *(uint32_u *)a1 = v2;
            return;
        }
        a3 = ((struct s_1414d6b20_32 *)(((char *)((void *)a3)) + 32));
        v3 = v3 - 32;
    }
    if (v1 != NULL) {
        *(ptr_u *)v1 = a3;
    }
    v2 = a3->f0x8_32;
    *(uint32_u *)a1 = v2;
    return;
}

void sub_1415c63d0(struct s_1415c63d0_0 *a1, uint64_t a2)
{
    uint16_t v1;
    uint128_t v2, v3, v4, v5, v6, v8, v29, v30, v31, v32, v33, v34, v38, v39, v40, v41, v42, v43, v45,
        v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64,
        v65, v66, v67, v68, v69, v76, v77;
    struct s_1415c63d0_32 *v7, *v35, *v70, *v75;
    float v9, v14;
    uint64_t v10, v13, v15, v17, v22, v26, v27, v74;
    void *v11, *v12, *v16, *v19, *v20, *v37;
    struct s_1415c63d0_33 *v18;
    uint32_t v21, v23, v71;
    struct s_1415c63d0_34 *v24;
    struct s_1415c63d0_35 *v25;
    uint8_t v28;
    struct s_1415c63d0_36 *v36;
    struct s_140faa580_0 *v44;
    struct s_1415c63d0_37 *v72;
    int32_t v73;
    uint8_t local_421[57];
    uint128_t local_3e8;
    uint8_t local_3d8[37];
    uint8_t local_3a8[286];
    uint128_t local_288;
    uint128_t local_278;
    uint128_t local_268;
    uint8_t local_258[12];
    uint128_t local_248;
    uint128_t local_238;
    uint8_t local_228[274];
    uint8_t local_100[16];

    v1 = a1->f0x516_16;
    if (v1 == 0) {
        return;
    }
    *(uint64_u *)&local_421[25] = a2;
    *(uint64_u *)&local_421[9] = v1;
    v2 = *(uint128_t *)(((char *)((void *)a1)) + 1392);
    v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v6 = rsqrtps(v5);
    sub_140ab4810(((char *)((void *)a1)) + 1312, ((struct s_14031f560_33 *)(local_100)));
    v7 = (struct s_1415c63d0_32 *)a1->f0x10_64;
    ((struct s_140b962f0_16 * (*)(FD_ANYARGS))sub_140b962f0)(v7,   &v8);
    a1->f0xa4d_8 = a1->f0xa4d_8 & 0xfe;
    *(uint64_u *)&local_421[1] = 0;
    v9 = as_f32((uint32_t)v8) + as_f32((uint32_t)v8);
    *(uint8_t *)&local_228[16] = 0;
    *(uint8_t *)&local_228[25] = 0;
    *(uint16_u *)&local_228[64] = 0;
    *(uint64_u *)&local_228[112] = 0;
    *(uint32_u *)&local_228[144] = 0x7f7fffff;
    *(uint16_u *)&local_228[160] = 0;
    *(uint16_u *)&local_228[176] = 0;
    *(uint64_u *)&local_228[224] = 0;
    *(uint32_u *)&local_228[256] = 0x7f7fffff;
    *(uint16_u *)&local_228[272] = 0;
    *(uint8_t *)&local_228[24] = (a1->f0x4e4_8 >> 3) & 1;
    local_238 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v6, v6), v5), u128(0x3f0000003f000000, 0x3f0000003f000000)), v6, v6), v2);
    *(uint128_t *)local_228 = 0;
    sub_140d61370(&local_248, v7);
    v10 = sub_1415ca3f0(((struct s_1400016d0_33 *)(a1->f0x10_64)));
    v11 = *(ptr_u *)&local_100[8];
    v12 = *(ptr_u *)local_100;
    v13 = *(uint64_u *)&local_421[9];
    v14 = v9 * v9;
    *(uint64_u *)&local_421[33] = v10;
    *(ptr_u *)&local_421[17] = a1;
    *(ptr_u *)&local_421[41] = v11;
    v15 = 0;
    v16 = ((char *)(v11)) + 96;
    v17 = 1;
    for (;;) {
        v18 = ((struct s_1400095a0_32 *)(*(ptr_u *)&g_14abbf348));
        v19 = (void *)(*(uint64_u *)&local_421[41] + (v15 << 6));
        *(ptr_u *)local_3a8 = v19;
        *(ptr_u *)&local_3a8[8] = v12;
        v20 = ((char *)(v19)) + 32;
        v21 = *(uint32_u *)v20;
        v22 = v18->f0x28_64 + ((uint32_t)(uint16_t)v21 << 4);
        if (*(uint16_u *)(v22 + 8) != (uint16_t)(v21 >> 16)) {
            v23 = v21;
        } else {
            v24 = ((struct s_1415c63d0_34 *)(*(ptr_u *)v22));
            if (v24 == NULL) {
                v23 = v21;
            } else {
                if (__builtin_expect(!!((v24->f0x154_8 & 1) == 0), 0)) {
                    v25 = NULL;
                } else {
                    v25 = (struct s_1415c63d0_35 *)v24->f0x48_64;
                }
                if (v25 == NULL || (uint64_t)v25 == *(uint64_u *)&local_421[33]) {
                    v26 = 0;
                } else if (v25->f0x30_8 != 2) {
                    v26 = 0;
                } else {
                    v26 = sub_14510e7b0(v25->f0x9c_32);
                }
                a1->f0xa4d_8 = a1->f0xa4d_8 | (uint8_t)v26;
                v23 = *(uint32_u *)v20;
            }
        }
        if (__builtin_expect(!!(v23 != 0), 0)) {
            *(uint32_u *)local_3d8 = *(uint32_u *)(((char *)(v19)) + 28);
            *(uint32_u *)&local_3d8[4] = *(uint32_u *)(((char *)(v19)) + 12);
            if ((uint8_t)sub_1415c9690(local_3d8) != 0) {
                a1->f0x4e6_8 = a1->f0x4e6_8 | 0x40;
            }
        }
        if ((*(uint8_t *)&local_421[1] & 1) == 0) {
            v27 = sub_143a39480(a1, ((struct s_143a39480_1 *)(local_3a8)), ((struct s_14003d350_38 *)(&local_248)));
            v28 = *(uint8_t *)&local_228[16];
            *(uint64_u *)&local_421[1] = (v27 & 0xffffffffffffff00) | v28;
            if (v28 != 1) {
                v29 = *(uint32_u *)(((char *)(v19)) + 48);
                v30 = *(uint32_u *)(((char *)(v19)) + 56);
                v31 = v_fmuladd32x4(v_shuffle32x4(v30, v30, 0, 0, 0, 0), *(uint128_u *)(((char *)(v12)) + 64), v_fmuladd32x4(*(uint128_t *)(((char *)(v12)) + 48), v_shuffle32x4(v29, v29, 0, 0, 0, 0), *(uint128_u *)(((char *)(v12)) + 96)));
                __unknown("unlifted vcvtph2ps",   *(uint16_u *)(((char *)(v19)) + 62),   &v32);
                v33 = (uint32_t)v32;
                v34 = v_fmuladd32x4(v_shuffle32x4(v33, v33, 0, 0, 0, 0), *(uint128_u *)(((char *)(v12)) + 80), v31);
                local_248 = v34;
            } else {
                v34 = local_248;
                v35 = (struct s_1415c63d0_32 *)a1->f0x10_64;
                local_3e8 = v34;
                if ((uint8_t)sub_1415ca050(v35, &local_3e8) == 0) {
                    if (v15 + 1 >= v13) goto continue_b24;
                    v36 = (struct s_1415c63d0_36 *)a1->f0x950_64;
                    *(uint64_u *)&local_421[49] = a1->f0x10_64;
                    v37 = v16;
                    do {
                        if (*(uint32_u *)v37 == 0) goto continue_b32;
                        v38 = *(uint128_t *)(((char *)(v12)) + 48);
                        v39 = *(uint128_t *)(((char *)(v12)) + 96);
                        v40 = *(uint32_u *)(((char *)(v19)) + 44);
                        v41 = *(uint128_t *)(((char *)(v12)) + 64);
                        v42 = *(uint32_u *)(((char *)(v19)) + 52);
                        v43 = *(uint128_t *)(((char *)(v12)) + 80);
                        v44 = ((struct class_1462e6510 *)(*(ptr_u *)&local_421[49]));
                        __unknown("unlifted vcvtph2ps",   *(uint16_u *)(((char *)(v19)) + 60),   &v45);
                        v46 = (uint32_t)v45;
                        v47 = v_fmuladd32x4(v43, v_shuffle32x4(v46, v46, 0, 0, 0, 0), v_fmuladd32x4(v41, v_shuffle32x4(v42, v42, 0, 0, 0, 0), v_fmuladd32x4(v38, v_shuffle32x4(v40, v40, 0, 0, 0, 0), v39)));
                        v48 = v_fsub32x4(v34, v47);
                        ((int8_t (*)(FD_ANYARGS))sub_1415ca3c0)(v44, v36,   &v49);
                        if (!(as_f32((uint32_t)v49) > as_f32((uint32_t)v_shuffle64x2(v48, v48, 1, 2)))) goto continue_b32;
                        v50 = v_fsub32x4(v47, v34);
                        v51 = v_fmul32x4(v50, v50);
                        if (!(v14 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v51, v51, 0, 2, 4, 6), v_shuffle32x4(v51, v51, 1, 3, 5, 7))))) goto continue_b32;
                        v52 = *(uint32_u *)(((char *)(v19)) + 48);
                        v53 = *(uint32_u *)(((char *)(v19)) + 56);
                        __unknown("unlifted vcvtph2ps",   *(uint16_u *)(((char *)(v19)) + 62),   &v54);
                        v55 = (uint32_t)v54;
                        v56 = v_fmuladd32x4(v_shuffle32x4(v55, v55, 0, 0, 0, 0), v43, v_fmuladd32x4(v_shuffle32x4(v53, v53, 0, 0, 0, 0), v41, v_fmuladd32x4(v_shuffle32x4(v52, v52, 0, 0, 0, 0), v38, v39)));
                        v57 = v_fsub32x4(v34, v56);
                        v58 = v_shuffle32x4(v_fmul32x4(v57, v57), 0, 0, 1, 2, 7);
                        v59 = v_fadd32x4(v_shuffle32x4(v58, v58, 0, 2, 4, 6), v_shuffle32x4(v58, v58, 1, 3, 5, 7));
                        v60 = v_fadd32x4(v_shuffle32x4(v59, v59, 0, 2, 4, 6), v_shuffle32x4(v59, v59, 1, 3, 5, 7));
                        v61 = rsqrtps(v60);
                        v62 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v61, v61), v60), u128(0x3f0000003f000000, 0x3f0000003f000000)), v61, v61), v57);
                        if (!(as_f32((uint32_t)v_shuffle64x2(v62, v62, 1, 2)) > v36->f0xb0_f32)) {
                            *(uint8_t *)&local_228[16] = 0;
                            local_248 = v56;
                            *(uint64_u *)&local_421[1] = 0;
                            v34 = v56;
                            break;
                        }
                    continue_b32:
                        v13 = v13 - 1;
                        v37 = ((char *)(v37)) + 64;
                    } while (v17 != v13);
                    v13 = *(uint64_u *)&local_421[9];
                    a1 = ((struct class_146522510 *)(*(ptr_u *)&local_421[17]));
                } else {
                    *(uint8_t *)&local_228[16] = 0;
                    *(uint64_u *)&local_421[1] = 0;
                }
            }
        } else {
            v63 = *(uint32_u *)(((char *)(v19)) + 44);
            v64 = *(uint32_u *)(((char *)(v19)) + 52);
            v34 = local_248;
            v65 = v_fmuladd32x4(v_shuffle32x4(v64, v64, 0, 0, 0, 0), *(uint128_u *)(((char *)(v12)) + 64), v_fmuladd32x4(*(uint128_t *)(((char *)(v12)) + 48), v_shuffle32x4(v63, v63, 0, 0, 0, 0), *(uint128_u *)(((char *)(v12)) + 96)));
            __unknown("unlifted vcvtph2ps",   *(uint16_u *)(((char *)(v19)) + 60),   &v66);
            v67 = (uint32_t)v66;
            v68 = v_fsub32x4(v_fmuladd32x4(v_shuffle32x4(v67, v67, 0, 0, 0, 0), *(uint128_u *)(((char *)(v12)) + 80), v65), v34);
            v69 = v_fmul32x4(v68, v68);
            if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v69, v69, 0, 2, 4, 6), v_shuffle32x4(v69, v69, 1, 3, 5, 7))) > a1->f0xa48_f32) goto continue_b24;
            if ((uint8_t)sub_1415c9630(((struct s_1400016d0_33 *)(a1->f0x10_64)), ((struct s_1415c9630_1 *)(v19)), *(uint8_t *)&local_228[16]) != 0) break;
        }
    continue_b24:
        v15 = v15 + 1;
        if (v15 == v13) {
            if ((*(uint8_t *)&local_421[1] & 1) == 0) break;
            if (*(uint8_t *)(a1->f0x950_64 + 191) == 1) {
                v70 = (struct s_1415c63d0_32 *)a1->f0x10_64;
                if (v70 != NULL) {
                    v71 = v70->f0x9c_32;
                    if ((uint8_t)sub_144e238f0(v71) != 0) {
                        v72 = (struct s_1415c63d0_37 *)sub_144da10f0(v71);
                        if (v72 != NULL) {
                            if ((v72->f0x3c3_8 & 8) != 0) {
                                v73 = v72->f0x3b8_32;
                                if (v73 >= 1) {
                                    v74 = 0;
                                    do {
                                        if ((uint32_t)*(uint16_u *)(((char *)((void *)v72)) + (v74 << 2) + 850) << 16 == 0x1b0000) goto L_b45;
                                        v74 = v74 + 1;
                                    } while ((uint64_t)v73 != v74);
                                }
                            }
                            local_268 = v34;
                            if ((uint32_t)sub_143a39250(a1, ((struct s_140218480_32 *)(*(uint64_u *)&local_421[25])), &local_268) == 0) {
                                return;
                            }
                        }
                    }
                }
            }
        L_b45:
            if ((uint8_t)sub_145775440(a1, ((struct s_145775440_1 *)(&local_248))) == 0) {
                v75 = (struct s_1415c63d0_32 *)a1->f0x10_64;
                v76 = sub_145775230(v75);
                if (as_f32((uint32_t)v76) > *(float_u *)&local_228[36]) break;
                *(uint8_t *)local_3a8 = 1;
                sub_1408819c0(v75, 0x15bcd6e8, local_3a8, (__clobbered_r9 & 0xffffffffffff0000) | 0x8000);
            }
            *(uint128_t *)local_3d8 = 0;
            *(uint64_u *)&local_3d8[16] = 0;
            *(uint64_u *)&local_3d8[24] = 0x20ffffffff;
            *(uint32_u *)&local_3d8[32] = 0;
            *(uint64_u *)local_3a8 = 0;
            *(uint128_t *)&local_3a8[16] = 0;
            *(uint128_u *)&local_3a8[26] = 0;
            *(uint8_t *)&local_3a8[47] = 0;
            *(uint8_t *)&local_3d8[36] = 0;
            *(uint64_u *)&local_3a8[64] = 0x3f800000;
            *(uint64_u *)&local_3a8[72] = 0;
            *(uint64_u *)&local_3a8[80] = 0x3f80000000000000;
            *(uint64_u *)&local_3a8[88] = 0;
            *(uint64_u *)&local_3a8[96] = 0;
            *(uint64_u *)&local_3a8[104] = 0x3f800000;
            *(uint128_t *)&local_3a8[112] = 0;
            *(uint64_u *)&local_3a8[128] = 0x3f800000;
            *(uint64_u *)&local_3a8[136] = 0;
            *(uint64_u *)&local_3a8[144] = 0x3f80000000000000;
            *(uint64_u *)&local_3a8[152] = 0;
            *(uint64_u *)&local_3a8[160] = 0;
            *(uint64_u *)&local_3a8[168] = 0x3f800000;
            *(uint128_t *)&local_3a8[176] = 0;
            *(uint64_u *)&local_3a8[192] = 0x3f800000;
            *(uint64_u *)&local_3a8[200] = 0;
            *(uint64_u *)&local_3a8[208] = 0x3f80000000000000;
            *(uint64_u *)&local_3a8[216] = 0;
            *(uint64_u *)&local_3a8[224] = 0;
            *(uint64_u *)&local_3a8[232] = 0x3f800000;
            *(uint128_t *)&local_3a8[240] = 0;
            *(uint8_t *)&local_3a8[256] = 0;
            *(uint128_u *)&local_3a8[260] = 0;
            *(uint32_u *)&local_3a8[276] = 0;
            *(uint32_u *)&local_3a8[280] = 8;
            *(uint16_u *)&local_3a8[284] = 0;
            *(uint8_t *)&local_3a8[46] = 11;
            sub_143a397b0(a1, &local_248, &local_238, ((struct s_143a397b0_3 *)(local_3d8)), ((uint64_t)(local_3a8)));
            if ((uint8_t)sub_143a39d90(local_3a8, local_228) == 0) {
                *(uint128_t *)local_228 = local_238;
            } else {
                sub_143a39f70(a1, local_228, &local_238);
            }
            *(uint8_t *)local_421 = 3;
            local_278 = *(uint128_t *)(a1->f0x10_64 + 112);
            sub_144dc3790(&local_278, local_258);
            v77 = *(uint32_u *)&local_258[8];
            local_288 = v_shuffle32x4(v_shuffle32x4(v77, v77, 0, 0, 0, 0), local_248, 4, 5, 2, 3);
            sub_143a3a190(a1, &local_288, ((struct s_1400c0460_34 *)(&local_248)));
            sub_143a3a800(a1, ((struct s_143a39330_1 *)(&local_248)), ((uint64_t)(local_421)));
            if (__builtin_expect(!!(*(uint8_t *)&local_228[16] == 1), 0)) {
                sub_1457755c0(a1, ((struct s_1457755c0_1 *)(&local_248)), local_421);
            }
            sub_144e510e0(((struct class_1463708a0 *)(local_3d8)));
            return;
        }
        v16 = ((char *)(v16)) + 64;
        v17 = v17 + 1;
    }
    a1->f0x4e6_8 = a1->f0x4e6_8 & 0xbf;
    return;
}

int32_t class_146522510::sub_1415c6c40()
{
    struct class_146522510 *self = this;
    uint32_t v1, v2, v3, v4, v10, v11, v18, v19, v46, v49, v50, v51, v56, v57, v58, v61, v63, v70, v71,
        v75, v76, v78, v79, v80, v82, v83, v94, v96, v97, v98, v99, v100, v110, v112, v113, v114, v115,
        v116, v126, v130, v132, v133, v134, v145, v146;
    uint64_t v5, v8, v33, v34, v35, v40, v47, v53, v55, v72, v74, v101, v117, v128, v131, v135, v147;
    uint128_t v6, v7, v13, v14, v15, v21, v22, v23, v25, v26, v27, v28, v29, v30, v31, v32, v66, v67,
        v68, v86, v87, v88, v89, v90, v91, v92, v93, v102, v103, v104, v105, v106, v107, v108, v109, v118,
        v119, v120, v121, v122, v123, v124, v125, v127, v136, v137, v138, v139, v140, v141, v143, v148,
        v149, v150, v151, v152, v153;
    struct s_1415c6c40_33 *v9;
    void *v12, *v16, *v20, *v24, *v37, *v38, *v84, *v85, *v142;
    struct s_1415c6c40_34 *v17;
    bool v36;
    uint16_t v39;
    uint8_t v41, v42, v43, v44, v59, v69;
    struct s_1415c6c40_36 *v45;
    struct s_1415c6c40_47 *v48;
    struct s_1415c6c40_37 *v52;
    struct s_1415c6c40_46 *v54;
    struct s_1415c6c40_38 *v60;
    struct s_1415c6c40_39 *v62;
    struct s_1415c6c40_40 *v64;
    struct s_144e40a00_0 *v65;
    struct s_1415c6c40_49 *v73;
    struct s_1415c6c40_48 *v77;
    struct s_1415c6c40_41 *v81;
    struct s_1415c6c40_42 *v95;
    struct s_1415c6c40_43 *v111;
    struct s_1415c6c40_44 *v129;
    struct s_1415c6c40_45 *v144;
    uint32_t local_260;
    uint32_t local_25c;
    uint8_t local_258[16];
    uint128_t local_248;
    uint128_t local_238;
    uint128_t local_228;
    uint8_t local_218[162];
    uint8_t local_160[258];

    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)&self->f0x80_32)) & 7) == 0) {
        return 0;
    }
    *(uint16_u *)local_160 = 0;
    *(uint8_t *)&local_160[2] = 1;
    *(v256_u *)&local_160[8] = v256(0, 0, 0, 0);
    *(v256_u *)&local_160[40] = v256(0, 0, 0, 0);
    *(uint16_u *)&local_160[72] = 0;
    *(v256_u *)&local_160[80] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_160[112] = 0;
    *(v256_u *)&local_160[216] = v256(0, 0, 0, 0);
    *(v256_u *)&local_160[120] = v256(0, 0, 0, 0);
    *(v256_u *)&local_160[152] = v256(0, 0, 0, 0);
    *(v256_u *)&local_160[184] = v256(0, 0, 0, 0);
    *(v256_u *)&local_160[226] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_218[32] = 0;
    *(v256_u *)local_218 = v256(0, 0, 0, 0);
    *(uint32_u *)&local_218[40] = 2;
    *(uint8_t *)&local_218[44] = 0;
    *(uint64_u *)&local_218[48] = 0;
    *(v256_u *)&local_218[96] = v256(0, 0, 0, 0);
    *(v256_u *)&local_218[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_218[112] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_218[144] = 0xbf800000;
    *(uint64_u *)&local_218[148] = 0;
    *(uint64_u *)&local_218[154] = 0;
    sub_1415c7d20(((struct s_1415c7d20_0 *)(local_218)), ((struct s_1415c7d20_1 *)(((char *)((void *)self)) + 32)));
    sub_141015ba0(((struct s_140a7ba40_1 *)(local_160)), local_218);
    sub_144ed0120(local_160, 0, ((void *)(self->f0x10_64)));
    *(uint64_u *)&local_218[16] = *(uint64_u *)(((char *)(sub_1415c62f0(((struct s_1400704c0_1 *)(local_160)), 0))) + 16);
    v1 = self->f0x200_32;
    local_260 = 0;
    local_25c = v1;
    if (__builtin_expect(!!((uint8_t)self->sub_143a3b0e0(((struct s_141c1f950_1 *)(local_160)), &local_25c, ((uint64_t)(&local_260))) == 0), 1)) {
        return 0;
    }
    v2 = local_260;
    if (self->f0x258_32 != v2) {
        self->f0x258_32 = v2;
    }
    v3 = local_25c;
    if (v3 != self->f0x200_32) {
        self->f0x200_32 = v3;
    }
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)(((char *)((void *)self)) + 624))) & 7) != 0 && (self->f0xa4d_8 & 1) != 0) {
        if ((uint8_t)sub_141900c20(((struct s_1400016d0_33 *)(self->f0x268_64)), 1) != 0) {
            sub_1438582b0(local_258, ((struct s_1400016d0_33 *)(self->f0x268_64)));
            if (*(uint32_u *)local_258 == 0x7d7c88c0) {
                self->f0x4e6_8 = self->f0x4e6_8 | 0x80;
            }
        }
    }
    v4 = self->f0x140_32;
    v5 = (uint64_t)v4 & 0x1ffff;
    if (v5 == 0x1ffff) {
        v6 = *(uint128_t *)&self->f0xe0_32;
        v7 = *(uint128_t *)&self->f0x80_32;
    } else {
        v8 = ((uint64_t)((v4 >> 17) & 0x1f) << 3) + (uint64_t)g_14abbe7c0;
        v9 = ((struct s_140001440_34 *)(*(ptr_u *)v8));
        if (v9 == NULL) {
            v6 = *(uint128_t *)&self->f0xe0_32;
        } else {
            v10 = *(uint32_u *)(v9->f0x28_64 + (v5 << 2));
            if (((v10 >> 17) & 0x3ff) != v4 >> 22) {
                v6 = *(uint128_t *)&self->f0xe0_32;
            } else {
                v11 = v9->f0x30_32;
                if (__builtin_expect(!!((v10 & v11) != v11), 0)) {
                    v6 = *(uint128_t *)&self->f0xe0_32;
                } else {
                    v12 = (void *)v9->f0x0_64;
                    if (__builtin_expect(!!(v12 == NULL), 0)) {
                        v6 = *(uint128_t *)&self->f0xe0_32;
                    } else {
                        v13 = self->f0xe0_32;
                        v14 = self->f0xe4_32;
                        v15 = self->f0xe8_32;
                        v16 = ((char *)(v12)) + v9->f0x8_32 * (uint32_t)v5;
                        v6 = v_fmuladd32x4(v_shuffle32x4(v15, v15, 0, 0, 0, 0), *(uint128_u *)(((char *)(v16)) + 96), v_fmuladd32x4(v_shuffle32x4(v14, v14, 0, 0, 0, 0), *(uint128_u *)(((char *)(v16)) + 80), v_fmul32x4(v_shuffle32x4(v13, v13, 0, 0, 0, 0), *(uint128_u *)(((char *)(v16)) + 64))));
                    }
                }
            }
        }
        v17 = ((struct s_140001440_34 *)(*(ptr_u *)v8));
        if (v17 == NULL) {
            v7 = *(uint128_t *)&self->f0x80_32;
        } else {
            v18 = *(uint32_u *)(v17->f0x28_64 + (v5 << 2));
            if (((v18 >> 17) & 0x3ff) != v4 >> 22) {
                v7 = *(uint128_t *)&self->f0x80_32;
            } else {
                v19 = v17->f0x30_32;
                if ((v18 & v19) != v19) {
                    v7 = *(uint128_t *)&self->f0x80_32;
                } else {
                    v20 = (void *)v17->f0x0_64;
                    if (v20 == NULL) {
                        v7 = *(uint128_t *)&self->f0x80_32;
                    } else {
                        v21 = self->f0x80_32;
                        v22 = self->f0x84_32;
                        v23 = self->f0x88_32;
                        v24 = ((char *)(v20)) + v17->f0x8_32 * (uint32_t)v5;
                        v25 = *(uint128_t *)(((char *)(v24)) + 112);
                        v26 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                        v27 = v_fmuladd32x4(v_shuffle32x4(v23, v23, 0, 0, 0, 0), *(uint128_u *)(((char *)(v24)) + 96), v_fmuladd32x4(v_shuffle32x4(v22, v22, 0, 0, 0, 0), *(uint128_u *)(((char *)(v24)) + 80), v_fmuladd32x4(v_shuffle32x4(v21, v21, 0, 0, 0, 0), *(uint128_u *)(((char *)(v24)) + 64), v25)));
                        v28 = v_shuffle32x4(v27, v25, 0, 1, 2, 7);
                        v29 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v26), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v26, v26), v28));
                        v30 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v29));
                        v31 = v_shuffle32x4(v_shuffle32x4(v27, v_fmuladd32x4(v_fneg32x4(v29), u128(0x4200000042000000, 0x4200000042000000), v28), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v30, v30, 0, 0, 0, 0), v25), 0, 1, 2, 7);
                        v32 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v31, v31, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                        v7 = v_fmuladd32x4(v_shuffle64x2(v32, v32, 1, 3), 0x4200000042000000, v31);
                    }
                }
            }
        }
    }
    local_248 = v6;
    local_238 = v7;
    if ((uint8_t)self->sub_145d9c640(&local_238, &local_248) == 0) {
        return 0;
    }
    if ((uint8_t)self->sub_145c1db70() == 0) {
        return 0;
    }
    v33 = self->sub_145c3f6b0();
    v34 = (uint32_t)v33;
    v35 = v34 * 112;
    v36 = (uint32_t)v33 == 0;
    if (!v36) {
        if ((uint8_t)self->sub_143a3b500(((struct s_143a3b500_1 *)(((char *)((void *)self)) + 2512))) != 0) {
            self->f0x4e6_8 = self->f0x4e6_8 | 0x10;
        }
    }
    v37 = ((char *)((void *)self)) + v35;
    v38 = ((char *)(v37)) + 2400;
    v39 = self->f0x4e4_16;
    if (__builtin_expect(!!((uint8_t)sub_145ef7000((uint8_t)v39) != 0), 0)) {
        if (*(uint8_t *)v38 == 1) {
            if ((uint8_t)sub_145ef7010(self->f0x264_8, v39) != 0) {
                self->f0x4e6_8 = self->f0x4e6_8 | 0x20;
            } else if ((uint8_t)self->sub_145d9c950((uint32_t)v33) != 0) {
                self->f0x4e6_8 = self->f0x4e6_8 | 0x20;
            }
        } else {
            self->f0x4e6_8 = self->f0x4e6_8 | 0x20;
        }
    }
    if (*(uint8_t *)(((char *)(v37)) + 2497) == 1) {
        self->f0x4e6_8 = self->f0x4e6_8 & 0xfe;
        return 0;
    }
    local_228 = *(uint128_t *)(*(uint8_t *)v38 != 0 ? (uint64_t)v37 + 2416 : (uint64_t)v37 + 2464);
    v40 = sub_145414f10(*(uint32_u *)(self->f0x10_64 + 156), ((struct s_1400044d0_16 *)(&local_228)), 0);
    v41 = self->f0x4e6_8;
    if ((uint8_t)v40 != 0) {
        self->f0x4e6_8 = v41 & 0xfe;
        return 0;
    }
    v42 = v41 | 1;
    self->f0x4e6_8 = v42;
    if (v36) {
        v43 = v42;
    } else {
        if (self->f0x1d0_32 != 1) {
            self->f0x1d0_32 = 1;
        }
        v44 = v41 | 9;
        self->f0x4e6_8 = v44;
        v43 = v44;
    }
    v45 = (struct s_1415c6c40_36 *)self->f0x950_64;
    if (v45 == NULL || v45->f0xbe_8 == 1) {
        if ((v43 & 8) != 0) {
            if (__builtin_expect(!!((uint8_t)self->sub_143a3b800(self->f0x9d1_8) == 0), 0)) {
                if (self->f0x1d0_32 != 0) {
                    self->f0x1d0_32 = 0;
                }
                *(uint128_t *)local_258 = 0;
                sub_1451b9ca0(((char *)((void *)self)) + 528, local_258);
                v46 = self->f0x240_32;
                v47 = (uint64_t)v46 & 0x1ffff;
                if (v47 != 0x1ffff) {
                    v48 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v46 >> 17) & 0x1f) << 3))));
                    if (v48 != NULL) {
                        v49 = *(uint32_u *)(v48->f0x28_64 + (v47 << 2));
                        if (((v49 >> 17) & 0x3ff) == v46 >> 22) {
                            v50 = v48->f0x30_32;
                            if ((v49 & v50) == v50 && v48->f0x0_64 != 0) {
                                self->f0x240_32 = 0x1ffff;
                            }
                        }
                    }
                }
                self->f0x4e6_8 = self->f0x4e6_8 & 0xe7;
            }
        }
        if (self->f0x1d0_32 != 1) {
            if ((uint8_t)self->sub_145d9ca80() == 0) {
                self->f0x4e6_8 = self->f0x4e6_8 & 0xfe;
                return 0;
            }
        }
    }
    if (self->f0x1d0_32 != 1) {
        v51 = self->f0x240_32;
        v52 = (struct s_1415c6c40_37 *)self->f0x990_64;
        v53 = (uint64_t)v51 & 0x1ffff;
        if (__builtin_expect(!!(v53 != 0x1ffff), 0)) {
            v54 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v51 >> 17) & 0x1f) << 3))));
            if (v54 == NULL) {
                v55 = 0;
            } else {
                v56 = v54->f0x30_32;
                v57 = *(uint32_u *)(v54->f0x28_64 + (v53 << 2));
                v55 = (((v51 >> 22) ^ ((v57 >> 17) & 0x3ff)) | ((v57 & v56) ^ v56)) == 0 ? v54->f0x8_32 * (uint32_t)v53 + v54->f0x0_64 : 0;
            }
        } else {
            v55 = 0;
        }
        if (v55 != (uint64_t)v52) {
            if (__builtin_expect(!!(v52 == NULL), 0)) {
                v58 = 0x1ffff;
            } else {
                v59 = v52->f0x30_8;
                v60 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v59 << 3))));
                v61 = (uint32_t)(((uint64_t)v52 - v60->f0x0_64) / v60->f0x8_32) & 0x1ffff;
                v58 = (((uint32_t)v59 & 0x1f) << 17) | v61 | ((*(uint32_u *)(v60->f0x28_64 + ((uint64_t)v61 << 2)) << 5) & 0xffc00000);
            }
            self->f0x240_32 = v58;
        }
    }
    v62 = (struct s_1415c6c40_39 *)sub_144e63d10(*(uint32_u *)(self->f0x10_64 + 156));
    v63 = (v34 & 0xffffffffffffff00) | 1;
    if ((v62->f0xb79_8 & 8) == 0) {
        return v63;
    }
    v64 = (struct s_1415c6c40_40 *)sub_1450021b0(v62->f0x688_64);
    if (v64 == NULL) {
        return v63;
    }
    v65 = (struct s_144e40a00_0 *)sub_1450bb780(v64->f0x9c_32);
    if (((v64->f0x34_32 >> 17) & 1 || (v64->f0x31_8 & 0x40) != 0) && v64->f0x30_8 == 4) {
        sub_144e40a00(v65, local_258);
        v66 = *(uint128_t *)local_258;
        v67 = v_shuffle32x4(v_fmul32x4(v66, v66), 0, 0, 1, 2, 7);
        v68 = v_fadd32x4(v_shuffle32x4(v67, v67, 0, 2, 4, 6), v_shuffle32x4(v67, v67, 1, 3, 5, 7));
        if (100000000.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v68, v68, 0, 2, 4, 6), v_shuffle32x4(v68, v68, 1, 3, 5, 7)))) {
            return v63;
        }
    }
    v69 = v64->f0x30_8;
    v70 = (uint32_t)v69 & 0x1f;
    if (!(lshr32(28, v70) & 1) && v64->f0xe0_64 == 0) {
        return v63;
    }
    v71 = self->f0x140_32;
    v72 = (uint64_t)v71 & 0x1ffff;
    if (__builtin_expect(!!(v72 != 0x1ffff), 1)) {
        v73 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v71 >> 17) & 0x1f) << 3))));
        if (v73 == NULL) {
            v74 = 0;
        } else {
            v75 = v73->f0x30_32;
            v76 = *(uint32_u *)(v73->f0x28_64 + (v72 << 2));
            v74 = (((v71 >> 22) ^ ((v76 >> 17) & 0x3ff)) | ((v76 & v75) ^ v75)) == 0 ? v73->f0x8_32 * (uint32_t)v72 + v73->f0x0_64 : 0;
        }
    } else {
        v74 = 0;
    }
    if (__builtin_expect(!!(v74 != (uint64_t)v64), 0)) {
        v77 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v69 << 3))));
        v78 = (uint32_t)(((uint64_t)v64 - v77->f0x0_64) / v77->f0x8_32) & 0x1ffff;
        v79 = (v70 << 17) | ((*(uint32_u *)(v77->f0x28_64 + ((uint64_t)v78 << 2)) << 5) & 0xffc00000) | v78;
        self->f0x140_32 = v79;
        v72 = v78;
        v80 = v79;
    } else {
        v80 = v71;
    }
    if ((uint32_t)v72 == 0x1ffff) {
        return v63;
    }
    v81 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v80 >> 17) & 0x1f) << 3))));
    if (v81 == NULL) {
        return v63;
    }
    v82 = *(uint32_u *)(v81->f0x28_64 + ((uint64_t)(uint32_t)v72 << 2));
    if (((v82 >> 17) & 0x3ff) != v80 >> 22) {
        return v63;
    }
    v83 = v81->f0x30_32;
    if ((v82 & v83) != v83) {
        return v63;
    }
    v84 = (void *)v81->f0x0_64;
    if (v84 == NULL) {
        return v63;
    }
    v85 = ((char *)(v84)) + (uint32_t)v72 * v81->f0x8_32;
    v86 = *(uint128_t *)(((char *)(v85)) + 112);
    v87 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v86, v86, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v88 = v_fadd32x4(v_fmuladd32x4(u128(0x8000000080000000, 0xc2000000c2000000), v_shuffle64x2(v87, v87, 1, 3), v_fneg32x4(v86)), *(uint128_u *)(((char *)((void *)self)) + 96));
    v89 = v_shuffle32x4(v_fmul32x4(v88, *(uint128_u *)(((char *)(v85)) + 64)), 0, 0, 1, 2, 7);
    v90 = v_shuffle32x4(v_fmul32x4(v88, *(uint128_u *)(((char *)(v85)) + 80)), 0, 0, 1, 2, 7);
    v91 = v_shuffle32x4(v_fmul32x4(v88, *(uint128_u *)(((char *)(v85)) + 96)), 0, 0, 1, 2, 7);
    v92 = v_fadd32x4(v_shuffle32x4(v91, v90, 0, 2, 4, 6), v_shuffle32x4(v91, v90, 1, 3, 5, 7));
    v93 = v_fadd32x4(v_shuffle32x4(v89, v90, 0, 2, 4, 6), v_shuffle32x4(v89, v90, 1, 3, 5, 7));
    *(uint128_t *)local_258 = v_fadd32x4(v_shuffle32x4(v93, v92, 0, 2, 4, 6), v_shuffle32x4(v93, v92, 1, 3, 5, 7));
    sub_1451b9ca0(((char *)((void *)self)) + 80, local_258);
    v94 = self->f0x140_32;
    v95 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v94 >> 17) & 0x1f) << 3))));
    v96 = v94 & 0x1ffff;
    v97 = v95->f0x30_32;
    v98 = *(uint32_u *)(v95->f0x28_64 + ((uint64_t)v96 << 2));
    v99 = v98 >> 17;
    v100 = (v98 & v97) ^ v97;
    v101 = (((v94 >> 22) ^ (v99 & 0x3ff)) | v100) != 0 ? 0 : v96 * v95->f0x8_32 + v95->f0x0_64;
    v102 = *(uint128_t *)(v101 + 112);
    v103 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v102, v102, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v104 = v_fadd32x4(v_fmuladd32x4(u128(0x8000000080000000, 0xc2000000c2000000), v_shuffle64x2(v103, v103, 1, 3), v_fneg32x4(v102)), *(uint128_u *)&self->f0x80_32);
    v105 = v_shuffle32x4(v_fmul32x4(v104, *(uint128_u *)(v101 + 64)), 0, 0, 1, 2, 7);
    v106 = v_shuffle32x4(v_fmul32x4(v104, *(uint128_u *)(v101 + 80)), 0, 0, 1, 2, 7);
    v107 = v_shuffle32x4(v_fmul32x4(v104, *(uint128_u *)(v101 + 96)), 0, 0, 1, 2, 7);
    v108 = v_fadd32x4(v_shuffle32x4(v107, v106, 0, 2, 4, 6), v_shuffle32x4(v107, v106, 1, 3, 5, 7));
    v109 = v_fadd32x4(v_shuffle32x4(v105, v106, 0, 2, 4, 6), v_shuffle32x4(v105, v106, 1, 3, 5, 7));
    *(uint128_t *)local_258 = v_fadd32x4(v_shuffle32x4(v109, v108, 0, 2, 4, 6), v_shuffle32x4(v109, v108, 1, 3, 5, 7));
    ((uint128_t (*)(FD_ANYARGS))sub_1451b9ca0)(((char *)((void *)self)) + 112, local_258, (uint8_t)v100, (uint8_t)v99);
    v110 = self->f0x140_32;
    v111 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v110 >> 17) & 0x1f) << 3))));
    v112 = v110 & 0x1ffff;
    v113 = v111->f0x30_32;
    v114 = *(uint32_u *)(v111->f0x28_64 + ((uint64_t)v112 << 2));
    v115 = v114 >> 17;
    v116 = (v114 & v113) ^ v113;
    v117 = (((v110 >> 22) ^ (v115 & 0x3ff)) | v116) != 0 ? 0 : v112 * v111->f0x8_32 + v111->f0x0_64;
    v118 = *(uint128_t *)(v117 + 112);
    v119 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v118, v118, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v120 = v_fadd32x4(v_fmuladd32x4(u128(0x8000000080000000, 0xc2000000c2000000), v_shuffle64x2(v119, v119, 1, 3), v_fneg32x4(v118)), *(uint128_u *)(((char *)((void *)self)) + 160));
    v121 = v_shuffle32x4(v_fmul32x4(v120, *(uint128_u *)(v117 + 64)), 0, 0, 1, 2, 7);
    v122 = v_shuffle32x4(v_fmul32x4(v120, *(uint128_u *)(v117 + 80)), 0, 0, 1, 2, 7);
    v123 = v_shuffle32x4(v_fmul32x4(v120, *(uint128_u *)(v117 + 96)), 0, 0, 1, 2, 7);
    v124 = v_fadd32x4(v_shuffle32x4(v123, v122, 0, 2, 4, 6), v_shuffle32x4(v123, v122, 1, 3, 5, 7));
    v125 = v_fadd32x4(v_shuffle32x4(v121, v122, 0, 2, 4, 6), v_shuffle32x4(v121, v122, 1, 3, 5, 7));
    *(uint128_t *)local_258 = v_fadd32x4(v_shuffle32x4(v125, v124, 0, 2, 4, 6), v_shuffle32x4(v125, v124, 1, 3, 5, 7));
    ((uint128_t (*)(FD_ANYARGS))sub_1451b9ca0)(((char *)((void *)self)) + 144, local_258, (uint8_t)v116, (uint8_t)v115);
    v126 = self->f0x140_32;
    v127 = *(uint128_t *)&self->f0xe0_32;
    v128 = ((uint64_t)((v126 >> 17) & 0x1f) << 3) + (uint64_t)g_14abbe7c0;
    v129 = ((struct s_140001440_34 *)(*(ptr_u *)v128));
    v130 = v126 & 0x1ffff;
    v131 = (uint64_t)v130 << 2;
    v132 = *(uint32_u *)(v129->f0x28_64 + v131);
    v133 = v129->f0x30_32;
    v134 = v126 >> 22;
    v135 = ((v134 ^ ((v132 >> 17) & 0x3ff)) | ((v132 & v133) ^ v133)) != 0 ? 0 : v129->f0x8_32 * v130 + v129->f0x0_64;
    v136 = v_shuffle32x4(v_fmul32x4(v127, *(uint128_u *)(v135 + 64)), 0, 0, 1, 2, 7);
    v137 = v_shuffle32x4(v_fmul32x4(v127, *(uint128_u *)(v135 + 80)), 0, 0, 1, 2, 7);
    v138 = v_shuffle32x4(v_fmul32x4(v127, *(uint128_u *)(v135 + 96)), 0, 0, 1, 2, 7);
    v139 = v_fadd32x4(v_shuffle32x4(v138, v137, 0, 2, 4, 6), v_shuffle32x4(v138, v137, 1, 3, 5, 7));
    v140 = v_fadd32x4(v_shuffle32x4(v136, v137, 0, 2, 4, 6), v_shuffle32x4(v136, v137, 1, 3, 5, 7));
    v141 = v_fadd32x4(v_shuffle32x4(v140, v139, 0, 2, 4, 6), v_shuffle32x4(v140, v139, 1, 3, 5, 7));
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v141, v127)) & 7) != 0) {
        *(uint128_t *)&self->f0xe0_32 = v141;
    }
    v142 = ((char *)((void *)self)) + 256;
    v143 = *(uint128_t *)v142;
    v144 = ((struct s_140001440_34 *)(*(ptr_u *)v128));
    v145 = v144->f0x30_32;
    v146 = *(uint32_u *)(v144->f0x28_64 + v131);
    v147 = ((v134 ^ ((v146 >> 17) & 0x3ff)) | ((v146 & v145) ^ v145)) == 0 ? v130 * v144->f0x8_32 + v144->f0x0_64 : 0;
    v148 = v_shuffle32x4(v_fmul32x4(v143, *(uint128_u *)(v147 + 64)), 0, 0, 1, 2, 7);
    v149 = v_shuffle32x4(v_fmul32x4(v143, *(uint128_u *)(v147 + 80)), 0, 0, 1, 2, 7);
    v150 = v_shuffle32x4(v_fmul32x4(v143, *(uint128_u *)(v147 + 96)), 0, 0, 1, 2, 7);
    v151 = v_fadd32x4(v_shuffle32x4(v150, v149, 0, 2, 4, 6), v_shuffle32x4(v150, v149, 1, 3, 5, 7));
    v152 = v_fadd32x4(v_shuffle32x4(v148, v149, 0, 2, 4, 6), v_shuffle32x4(v148, v149, 1, 3, 5, 7));
    v153 = v_fadd32x4(v_shuffle32x4(v152, v151, 0, 2, 4, 6), v_shuffle32x4(v152, v151, 1, 3, 5, 7));
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v153, v143)) & 7) == 0) {
        return v63;
    }
    *(uint128_t *)v142 = v153;
    return v63;
}

void class_146522430::vf2(void *a2, struct s_1415c77e0_2 *a3, struct s_1403ddab0_33 *a4)
{
    struct class_146522430 *self = this;
    void *v1, *v2, *v3, *v4, *v5, *v8, *v9, *v10, *v14, *v15, *v16, *v20, *v21, *v22, *v26, *v27, *v28,
        *v34, *v35, *v44;
    uint64_t v6, v7, v11, v12, v13, v17, v18, v19, v23, v24, v25, v29, v30, v31, v45;
    struct s_1415c77e0_32 *v32;
    uint16_t v33, v46, v47, v48;
    struct s_1415c77e0_33 *v36;
    struct s_1415c77e0_34 *v37;
    uint32_t v38, v39, v40, v41, v42, v49;
    v256_t v43;
    uint64_t local_a8;
    uint64_t local_a0;
    uint64_t local_98;
    uint64_t local_90;
    uint8_t local_88[64];

    if (self->f0x1d4c_8 != 0) {
        v1 = a2;
    } else {
        local_a8 = (uint64_t)a2;
        v2 = ((char *)((void *)self)) + 2112;
        v3 = ((char *)((void *)self)) + 2392;
        v4 = ((char *)((void *)self)) + 2672;
        local_90 = (uint64_t)self;
        v5 = ((char *)((void *)self)) + 2952;
        local_a0 = (uint64_t)a3;
        local_98 = (uint64_t)a4;
        v6 = 0;
        do {
            v7 = v6 * 40;
            v8 = ((char *)(v2)) + v7;
            sub_144e71130(*(uint32_u *)(((char *)(v8)) + 24));
            *(uint16_u *)(((char *)(v8)) + 30) = 0;
            *(uint32_u *)(((char *)(v8)) + 32) = 0;
            v9 = *(ptr_u *)v8;
            if (v9 != NULL) {
                v10 = ((char *)(v8)) + 28;
                memset(v9, 0, (uint32_t)*(uint16_u *)v10 << 6);
                if (*(uint16_u *)v10 != 0) {
                    v11 = 0;
                    v12 = 42;
                    do {
                        v11 = v11 + 1;
                        v13 = *(uint64_u *)v8 + v12;
                        *(uint64_u *)(v13 - 10) = 0xffffffff00000000;
                        *(uint8_t *)v13 = 0;
                        *(uint16_u *)(v13 - 2) = 0xffff;
                        v12 = v12 + 64;
                    } while (v11 < *(uint16_u *)v10);
                }
            }
            v14 = ((char *)(v3)) + v7;
            sub_144e71130(*(uint32_u *)(((char *)(v14)) + 24));
            *(uint16_u *)(((char *)(v14)) + 30) = 0;
            *(uint32_u *)(((char *)(v14)) + 32) = 0;
            v15 = *(ptr_u *)v14;
            if (v15 != NULL) {
                v16 = ((char *)(v14)) + 28;
                memset(v15, 0, (uint32_t)*(uint16_u *)v16 << 6);
                if (*(uint16_u *)v16 != 0) {
                    v17 = 0;
                    v18 = 42;
                    do {
                        v17 = v17 + 1;
                        v19 = *(uint64_u *)v14 + v18;
                        *(uint64_u *)(v19 - 10) = 0xffffffff00000000;
                        *(uint8_t *)v19 = 0;
                        *(uint16_u *)(v19 - 2) = 0xffff;
                        v18 = v18 + 64;
                    } while (v17 < *(uint16_u *)v16);
                }
            }
            v20 = ((char *)(v4)) + v7;
            sub_144e71130(*(uint32_u *)(((char *)(v20)) + 24));
            *(uint16_u *)(((char *)(v20)) + 30) = 0;
            *(uint32_u *)(((char *)(v20)) + 32) = 0;
            v21 = *(ptr_u *)v20;
            if (v21 != NULL) {
                v22 = ((char *)(v20)) + 28;
                memset(v21, 0, (uint32_t)*(uint16_u *)v22 << 6);
                if (*(uint16_u *)v22 != 0) {
                    v23 = 0;
                    v24 = 42;
                    do {
                        v23 = v23 + 1;
                        v25 = *(uint64_u *)v20 + v24;
                        *(uint64_u *)(v25 - 10) = 0xffffffff00000000;
                        *(uint8_t *)v25 = 0;
                        *(uint16_u *)(v25 - 2) = 0xffff;
                        v24 = v24 + 64;
                    } while (v23 < *(uint16_u *)v22);
                }
            }
            v26 = ((char *)(v5)) + v7;
            sub_144e71130(*(uint32_u *)(((char *)(v26)) + 24));
            *(uint16_u *)(((char *)(v26)) + 30) = 0;
            *(uint32_u *)(((char *)(v26)) + 32) = 0;
            v27 = *(ptr_u *)v26;
            if (v27 == NULL) {
                a2 = (void *)__clobbered_rdx;
                goto continue_b18;
            }
            v28 = ((char *)(v26)) + 28;
            memset(v27, 0, (uint32_t)*(uint16_u *)v28 << 6);
            if (*(uint16_u *)v28 == 0) {
                a2 = (void *)__clobbered_rdx;
                goto continue_b18;
            }
            v29 = 0;
            v30 = 42;
            do {
                v29 = v29 + 1;
                v31 = *(uint64_u *)v26 + v30;
                *(uint64_u *)(v31 - 10) = 0xffffffff00000000;
                *(uint8_t *)v31 = 0;
                *(uint16_u *)(v31 - 2) = 0xffff;
                a2 = (void *)(uint64_t)*(uint16_u *)v28;
                v30 = v30 + 64;
            } while (v29 < (uint64_t)a2);
        continue_b18:
            v6 = v6 + 1;
        } while (v6 != 7);
        self = (struct class_146522430 *)local_90;
        a4 = (struct s_1415c77e0_3 *)local_98;
        a3 = (struct s_1415c77e0_2 *)local_a0;
        v1 = (void *)local_a8;
        self->f0x1ba0_32 = 0;
    }
    v32 = (struct s_1415c77e0_32 *)self->f0x828_64;
    if (v32 == NULL) {
        self->f0x838_16 = 0;
        self->f0x1d60_32 = 0;
        v33 = 0;
        v34 = ((char *)((void *)self)) + 2104;
        v35 = ((char *)((void *)self)) + 7520;
        v36 = NULL;
        v37 = NULL;
    } else {
        v38 = v32->f0x9c_32;
        v36 = (struct s_1415c77e0_33 *)sub_144fa1860(v38);
        v37 = (struct s_1415c77e0_34 *)sub_144d9f7c0(v38);
        if (v37 == NULL) {
            v39 = v38;
            v37 = NULL;
            goto L_b37;
        }
        if ((v37->f0x171_8 & 0x20) == 0) {
            v39 = v38;
            goto L_b37;
        }
        self->f0x838_16 = 0;
        self->f0x1d60_32 = 0;
        if ((v37->f0x171_8 & 0x10) != 0) {
            self->f0x838_16 = 2;
            v33 = 2;
            v34 = ((char *)((void *)self)) + 2104;
            v35 = ((char *)((void *)self)) + 7520;
        } else {
            v33 = 0;
            v34 = ((char *)((void *)self)) + 2104;
            v35 = ((char *)((void *)self)) + 7520;
        }
    }
    if (a3 != NULL) {
        if ((a3->f0xa9_8 & 8) != 0) {
            v40 = (uint32_t)v33 | 8;
            *(uint16_u *)v34 = v40;
            v33 = v40;
        }
        if ((a3->f0xaa_8 & 1) != 0) {
            *(uint16_u *)v34 = (uint32_t)v33 | 0x400;
        }
        *(uint32_u *)v35 = a3->f0x4_32;
    }
    sub_143a2ba20(self);
    if (self->f0x1d30_64 == 0) {
        return;
    }
    self->f0x820_16 = 0;
    sub_140d31730(((struct class_1465ce930 *)(((char *)((void *)self)) + 1184)));
    sub_141c1b9c0(((struct s_1401e8e10_1 *)(((char *)((void *)self)) + 16)));
    v32 = (struct s_1415c77e0_32 *)self->f0x828_64;
    if (v32 == NULL) goto L_b40;
    v39 = v32->f0x9c_32;
L_b37:
    if ((uint8_t)sub_144e23920(v39) != 0) {
        return;
    }
L_b40:
    if (v36 != NULL) {
        if (a3 != NULL) {
            if (((uint32_t)v36->f0xe58_64 & 8) != 0 && (int8_t)a3->f0xa9_8 < 0) {
                return;
            }
        }
        if ((v36->f0xe49_8 & 8) != 0) {
            return;
        }
    }
    if ((uint8_t)sub_14206d8b0(v32) != 0) {
        return;
    }
    if (v32 != NULL) {
        if (v37 == NULL) {
            return;
        }
        v41 = v37->f0x170_32;
        if (!((v41 >> 13) & 1)) {
            v42 = v41;
            v37->f0x170_32 = v42 & 0xffffefff;
            return;
        }
    }
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        if ((uint8_t)sub_145907690(self, ((struct s_140066da0_32 *)(local_88)), a3) == 0) {
            return;
        }
    } else {
        v43 = *(v256_u *)v1;
        *(v256_u *)&local_88[32] = *(v256_u *)(((char *)(v1)) + 32);
        *(v256_u *)local_88 = v43;
    }
    sub_143a2ba80(self);
    v44 = ((char *)((void *)self)) + 1184;
    v45 = sub_143a2bae0(self, ((struct s_140218480_32 *)(local_88)), ((char *)((void *)self)) + 16, ((struct s_141a2de00_0 *)(v44)), ((uint64_t)(a3)));
    v46 = self->f0x838_16;
    if ((int8_t)v46 < 0) {
        if ((uint32_t)v45 == 0) {
            v47 = 256;
        } else {
            v47 = (uint32_t)(1e-6f >= self->f0x2b4_f32) << 8;
        }
    } else {
        v47 = 0;
    }
    self->f0x820_16 = (uint32_t)(v47 + ((uint64_t)((uint32_t)v46 & 0xffffc100) << 1)) | ((uint32_t)self->f0x820_16 & 0x7cff);
    if (a4 != NULL) {
        sub_141a2de00(((struct s_141a2de00_0 *)(a4)), ((struct s_141a2de00_0 *)(v44)));
        a4->f0x380_16 = self->f0x820_16;
    }
    if ((uint32_t)v45 == 0) {
        self->vt->vf4__purecall(self);
    } else if ((uint32_t)v45 == 2) {
        sub_1420c64f0(((struct s_1400016d0_33 *)(self->f0x828_64)));
        v48 = self->f0x838_16;
        if (((uint8_t)v48 & 2) != 0) {
            if ((uint8_t)sub_143a2bd60(self->f0x1d48_32) != 0) goto L_b64;
        }
        self->f0x838_16 = v48 | 1;
        v49 = *(uint32_u *)&g_14abbef40;
        self->f0x830_32 = v49;
        self->f0x330_32 = v49;
        sub_1415c55b0(self);
    }
L_b64:
    if (v37 == NULL) {
        return;
    }
    v42 = v37->f0x170_32 & 0xffffdfff;
    v37->f0x170_32 = v42 & 0xffffefff;
    return;
}

void sub_1415c7d20(struct s_1415c7d20_0 *a1, struct s_1415c7d20_1 *a2)
{
    uint32_t v1, v5, v6, v7, v11, v12, v13, v17, v18, v31, v35, v36, v41, v45, v46;
    uint64_t v2, v3, v8, v9, v14, v19, v32, v37, v42;
    struct s_1415c7d20_32 *v4;
    struct s_1415c7d20_33 *v10;
    uint128_t v15, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v33, v38, v39, v40, v43, v48,
        v49, v50, v51, v52, v53, v54, v55, v56, v57, v58;
    struct s_1415c7d20_34 *v16;
    struct s_1415c7d20_35 *v34;
    struct s_1415c7d20_36 *v44, *v47;

    v1 = a2->f0x120_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        v3 = 0;
    } else {
        v4 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
        if (v4 == NULL) {
            v3 = 0;
        } else {
            v5 = v4->f0x30_32;
            v6 = *(uint32_u *)(v4->f0x28_64 + (v2 << 2));
            v3 = (((v1 >> 22) ^ ((v6 >> 17) & 0x3ff)) | ((v6 & v5) ^ v5)) == 0 ? v4->f0x8_32 * (uint32_t)v2 + v4->f0x0_64 : 0;
        }
    }
    a1->f0x80_64 = v3;
    v7 = a2->f0x220_32;
    v8 = (uint64_t)v7 & 0x1ffff;
    if (v8 == 0x1ffff) {
        v9 = 0;
    } else {
        v10 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v7 >> 17) & 0x1f) << 3))));
        if (v10 == NULL) {
            v9 = 0;
        } else {
            v11 = v10->f0x30_32;
            v12 = *(uint32_u *)(v10->f0x28_64 + (v8 << 2));
            v9 = (((v7 >> 22) ^ ((v12 >> 17) & 0x3ff)) | ((v12 & v11) ^ v11)) == 0 ? v10->f0x8_32 * (uint32_t)v8 + v10->f0x0_64 : 0;
        }
    }
    a1->f0x88_64 = v9;
    a1->f0x90_32 = *(uint32_u *)(((char *)((void *)a2)) + ((uint32_t)a2->f0x244_8 << 5) + 316);
    v13 = a2->f0x120_32;
    v14 = (uint64_t)v13 & 0x1ffff;
    if (v14 == 0x1ffff) {
        v15 = *(uint128_t *)&a2->f0x60_32;
    } else {
        v16 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v13 >> 17) & 0x1f) << 3))));
        if (v16 == NULL) {
            v15 = *(uint128_t *)&a2->f0x60_32;
        } else {
            v17 = *(uint32_u *)(v16->f0x28_64 + (v14 << 2));
            if (__builtin_expect(!!(((v17 >> 17) & 0x3ff) != v13 >> 22), 1)) {
                v15 = *(uint128_t *)&a2->f0x60_32;
            } else {
                v18 = v16->f0x30_32;
                if ((v17 & v18) != v18) {
                    v15 = *(uint128_t *)&a2->f0x60_32;
                } else if (v16->f0x0_64 != 0) {
                    v19 = ((uint64_t)(sub_1450fb340(v13)));
                    v20 = a2->f0x60_32;
                    v21 = *(uint128_t *)(v19 + 112);
                    v22 = a2->f0x64_32;
                    v23 = a2->f0x68_32;
                    v24 = v_fmuladd32x4(v_shuffle32x4(v23, v23, 0, 0, 0, 0), *(uint128_u *)(v19 + 96), v_fmuladd32x4(v_shuffle32x4(v22, v22, 0, 0, 0, 0), *(uint128_u *)(v19 + 80), v_fmuladd32x4(v_shuffle32x4(v20, v20, 0, 0, 0, 0), *(uint128_u *)(v19 + 64), v21)));
                    v25 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                    v26 = v_shuffle32x4(v24, v21, 0, 1, 2, 7);
                    v27 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v25), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v25, v25), v26));
                    v28 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v27));
                    v29 = v_shuffle32x4(v_shuffle32x4(v24, v_fmuladd32x4(v_fneg32x4(v27), u128(0x4200000042000000, 0x4200000042000000), v26), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v28, v28, 0, 0, 0, 0), v21), 0, 1, 2, 7);
                    v30 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v29, v29, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                    v15 = v_fmuladd32x4(v_shuffle64x2(v30, v30, 1, 3), 0x4200000042000000, v29);
                } else {
                    v15 = *(uint128_t *)&a2->f0x60_32;
                }
            }
        }
    }
    *(uint128_t *)(((char *)((void *)a1)) + 64) = v15;
    v31 = a2->f0x120_32;
    v32 = (uint64_t)v31 & 0x1ffff;
    if (v32 == 0x1ffff) {
        v33 = *(uint128_t *)&a2->f0xc0_32;
    } else {
        v34 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v31 >> 17) & 0x1f) << 3))));
        if (v34 == NULL) {
            v33 = *(uint128_t *)&a2->f0xc0_32;
        } else {
            v35 = *(uint32_u *)(v34->f0x28_64 + (v32 << 2));
            if (__builtin_expect(!!(((v35 >> 17) & 0x3ff) != v31 >> 22), 1)) {
                v33 = *(uint128_t *)&a2->f0xc0_32;
            } else {
                v36 = v34->f0x30_32;
                if ((v35 & v36) != v36) {
                    v33 = *(uint128_t *)&a2->f0xc0_32;
                } else if (v34->f0x0_64 != 0) {
                    v37 = ((uint64_t)(sub_1450fb340(v31)));
                    v38 = a2->f0xc0_32;
                    v39 = a2->f0xc4_32;
                    v40 = a2->f0xc8_32;
                    v33 = v_fmuladd32x4(v_shuffle32x4(v40, v40, 0, 0, 0, 0), *(uint128_u *)(v37 + 96), v_fmuladd32x4(v_shuffle32x4(v39, v39, 0, 0, 0, 0), *(uint128_u *)(v37 + 80), v_fmul32x4(v_shuffle32x4(v38, v38, 0, 0, 0, 0), *(uint128_u *)(v37 + 64))));
                } else {
                    v33 = *(uint128_t *)&a2->f0xc0_32;
                }
            }
        }
    }
    *(uint128_t *)(((char *)((void *)a1)) + 80) = v33;
    a1->f0x34_32 = a2->f0x1e0_32;
    a1->f0x98_f32 = as_f32((uint32_t)as_u128(acosf(a2->f0xa8_32))) * 57.295776f;
    v41 = a2->f0x120_32;
    v42 = (uint64_t)v41 & 0x1ffff;
    if (v42 == 0x1ffff) {
        v43 = *(uint128_t *)&a2->f0x80_32;
    } else {
        v44 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v41 >> 17) & 0x1f) << 3))));
        if (v44 == NULL) {
            v43 = *(uint128_t *)&a2->f0x80_32;
        } else {
            v45 = *(uint32_u *)(v44->f0x28_64 + (v42 << 2));
            if (__builtin_expect(!!(((v45 >> 17) & 0x3ff) != v41 >> 22), 1)) {
                v43 = *(uint128_t *)&a2->f0x80_32;
            } else {
                v46 = v44->f0x30_32;
                if ((v45 & v46) != v46) {
                    v43 = *(uint128_t *)&a2->f0x80_32;
                } else if (v44->f0x0_64 != 0) {
                    v47 = (struct s_1415c7d20_36 *)sub_1450fb340(v41);
                    v48 = a2->f0x80_32;
                    v49 = *(uint128_t *)(((char *)((void *)v47)) + 112);
                    v50 = a2->f0x84_32;
                    v51 = a2->f0x88_32;
                    v52 = v_fmuladd32x4(v_shuffle32x4(v51, v51, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v47)) + 96), v_fmuladd32x4(v_shuffle32x4(v50, v50, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v47)) + 80), v_fmuladd32x4(v_shuffle32x4(v48, v48, 0, 0, 0, 0), *(uint128_u *)(((char *)((void *)v47)) + 64), v49)));
                    v53 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                    v54 = v_shuffle32x4(v52, v49, 0, 1, 2, 7);
                    v55 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v53), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v53, v53), v54));
                    v56 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v55));
                    v57 = v_shuffle32x4(v_shuffle32x4(v52, v_fmuladd32x4(v_fneg32x4(v55), u128(0x4200000042000000, 0x4200000042000000), v54), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v56, v56, 0, 0, 0, 0), v49), 0, 1, 2, 7);
                    v58 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v57, v57, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                    v43 = v_fmuladd32x4(v_shuffle64x2(v58, v58, 1, 3), 0x4200000042000000, v57);
                } else {
                    v43 = *(uint128_t *)&a2->f0x80_32;
                }
            }
        }
    }
    *(uint128_t *)(((char *)((void *)a1)) + 96) = v43;
    a1->f0x9c_32 = a2->f0x17c_32;
    a1->f0xa0_8 = a2->f0x244_8;
    a1->f0xa1_8 = a2->f0x245_8;
    *(uint128_t *)(((char *)((void *)a1)) + 112) = *(uint128_t *)(((char *)((void *)a2)) + 592);
    return;
}

struct class_146522430 *class_146522430::ctor()
{
    uint64_t v1;
    void *v2;

    ((struct class_146522400 *)((struct class_146522400 *)this))->ctor_2();
    this->vt = ((struct class_146522430_vtbl *)((void *)&g_146522430));
    *(uint128_t *)(((char *)((void *)this)) + 2112) = 0;
    this->f0x850_64 = 0;
    this->f0x858_32 = 0xffffffff;
    this->f0x85c_16 = 32;
    this->f0x85e_16 = 0;
    this->f0x860_32 = 0;
    this->f0x864_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 2152) = 0;
    this->f0x878_64 = 0;
    this->f0x880_64 = 0x20ffffffff;
    this->f0x888_32 = 0;
    this->f0x88c_8 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 2192) = 0;
    this->f0x8a0_64 = 0;
    this->f0x8a8_64 = 0x20ffffffff;
    this->f0x8b0_32 = 0;
    this->f0x8b4_8 = 0;
    this->f0x8c8_64 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 2232) = 0;
    this->f0x8d0_64 = 0x20ffffffff;
    this->f0x8d8_32 = 0;
    this->f0x8dc_8 = 0;
    this->f0x8f0_64 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 2272) = 0;
    this->f0x8f8_64 = 0x20ffffffff;
    this->f0x900_32 = 0;
    this->f0x904_8 = 0;
    this->f0x918_64 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 2312) = 0;
    this->f0x920_64 = 0x20ffffffff;
    this->f0x928_32 = 0;
    this->f0x92c_8 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 2352) = 0;
    this->f0x940_64 = 0;
    this->f0x948_64 = 0x20ffffffff;
    this->f0x950_32 = 0;
    this->f0x954_8 = 0;
    this->f0x968_64 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 2392) = 0;
    this->f0x970_64 = 0x20ffffffff;
    this->f0x978_32 = 0;
    this->f0x97c_8 = 0;
    this->f0x990_64 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 2432) = 0;
    this->f0x998_64 = 0x20ffffffff;
    this->f0x9a0_32 = 0;
    this->f0x9a4_8 = 0;
    this->f0x9b8_64 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 2472) = 0;
    this->f0x9c0_64 = 0x20ffffffff;
    this->f0x9c8_32 = 0;
    this->f0x9cc_8 = 0;
    this->f0x9e0_64 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 2512) = 0;
    this->f0x9e8_64 = 0x20ffffffff;
    this->f0x9f0_32 = 0;
    this->f0x9f4_8 = 0;
    this->f0xa08_64 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 2552) = 0;
    this->f0xa10_64 = 0x20ffffffff;
    this->f0xa18_32 = 0;
    this->f0xa1c_8 = 0;
    this->f0xa30_64 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 2592) = 0;
    this->f0xa38_64 = 0x20ffffffff;
    this->f0xa40_32 = 0;
    this->f0xa44_8 = 0;
    this->f0xa58_64 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 2632) = 0;
    this->f0xa60_64 = 0x20ffffffff;
    this->f0xa68_32 = 0;
    this->f0xa6c_8 = 0;
    this->f0xa80_64 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 2672) = 0;
    this->f0xa88_64 = 0x20ffffffff;
    this->f0xa90_32 = 0;
    this->f0xa94_8 = 0;
    this->f0xaa8_64 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 2712) = 0;
    this->f0xab0_64 = 0x20ffffffff;
    this->f0xab8_32 = 0;
    this->f0xabc_8 = 0;
    this->f0xad0_64 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 2752) = 0;
    this->f0xad8_64 = 0x20ffffffff;
    this->f0xae0_32 = 0;
    this->f0xae4_8 = 0;
    this->f0xaf8_64 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 2792) = 0;
    this->f0xb00_64 = 0x20ffffffff;
    this->f0xb08_32 = 0;
    this->f0xb0c_8 = 0;
    this->f0xb20_64 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 2832) = 0;
    this->f0xb28_64 = 0x20ffffffff;
    this->f0xb30_32 = 0;
    this->f0xb34_8 = 0;
    this->f0xb48_64 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 2872) = 0;
    this->f0xb50_64 = 0x20ffffffff;
    this->f0xb58_32 = 0;
    this->f0xb5c_8 = 0;
    this->f0xb70_64 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 2912) = 0;
    this->f0xb78_64 = 0x20ffffffff;
    this->f0xb80_32 = 0;
    this->f0xb84_8 = 0;
    this->f0xb98_64 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 2952) = 0;
    this->f0xba0_64 = 0x20ffffffff;
    this->f0xba8_32 = 0;
    this->f0xbac_8 = 0;
    this->f0xbc0_64 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 2992) = 0;
    this->f0xbc8_64 = 0x20ffffffff;
    this->f0xbd0_32 = 0;
    this->f0xbd4_8 = 0;
    this->f0xbe8_64 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 3032) = 0;
    this->f0xbf0_64 = 0x20ffffffff;
    this->f0xbf8_32 = 0;
    this->f0xbfc_8 = 0;
    this->f0xc10_64 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 3072) = 0;
    this->f0xc18_64 = 0x20ffffffff;
    this->f0xc20_32 = 0;
    this->f0xc24_8 = 0;
    this->f0xc38_64 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 3112) = 0;
    this->f0xc40_64 = 0x20ffffffff;
    this->f0xc48_32 = 0;
    this->f0xc4c_8 = 0;
    this->f0xc60_64 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 3152) = 0;
    this->f0xc68_64 = 0x20ffffffff;
    this->f0xc70_32 = 0;
    this->f0xc74_8 = 0;
    this->f0xc88_64 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 3192) = 0;
    this->f0xc90_64 = 0x20ffffffff;
    this->f0xc98_32 = 0;
    this->f0xc9c_8 = 0;
    v1 = 3296;
    do {
        v2 = ((char *)((void *)this)) + v1;
        *(uint64_u *)(((char *)(v2)) - 64) = 0;
        *(uint128_t *)(((char *)(v2)) - 48) = 0;
        *(uint32_u *)(((char *)(v2)) - 16) = 0;
        *(uint128_t *)v2 = 0;
        v1 = v1 + 80;
    } while (v1 != 7136);
    this->f0x1ba0_32 = 0;
    this->f0x1bb0_64 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 7104) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 7114) = 0;
    this->f0x1bdf_8 = this->f0x1bdf_8 & 0xc0;
    *(uint64_u *)(((char *)((void *)this)) + 7152) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)this)) + 7160) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 7168) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)this)) + 7176) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 7184) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 7192) = 0x3f800000;
    *(uint128_t *)(((char *)((void *)this)) + 7200) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 7216) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)this)) + 7224) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 7232) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)this)) + 7240) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 7248) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 7256) = 0x3f800000;
    *(uint128_t *)(((char *)((void *)this)) + 7264) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 7280) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)this)) + 7288) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 7296) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)this)) + 7304) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 7312) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 7320) = 0x3f800000;
    *(uint128_t *)(((char *)((void *)this)) + 7328) = 0;
    this->f0x1cc4_64 = 0x800000000;
    this->f0x1cb0_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 7348) = 0;
    this->f0x1ccc_16 = 0;
    this->f0x1bde_8 = 11;
    this->f0x1ce0_64 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 7376) = 0;
    this->f0x1ce8_64 = 0x30ffffffff;
    this->f0x1cf0_32 = 0;
    this->f0x1cf4_8 = 0;
    *(uint64_u *)(((char *)((void *)this)) + 7440) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 7448) = 0x3f800000;
    this->f0x1d30_64 = 0;
    this->f0x1d40_64 = 0;
    this->f0x1d48_32 = 0;
    this->f0x1d4c_8 = 0;
    this->f0x1d60_32 = 0;
    return this;
}

struct class_146522510 *class_146522510::ctor()
{
    ((struct class_1465224f0 *)((struct class_1465224f0 *)this))->ctor_3();
    this->vt = ((struct class_146522510_vtbl *)((void *)&g_146522510));
    this->f0x4f0_32 = 1;
    *(uint128_u *)(((char *)((void *)this)) + 1272) = 0;
    this->f0x508_64 = 0;
    this->f0x510_64 = 0x40ffffffff;
    this->f0x518_32 = 0;
    this->f0x51c_8 = 0;
    this->f0x520_64 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 1328) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 1338) = 0;
    this->f0x54f_8 = this->f0x54f_8 & 0xc0;
    *(uint64_u *)(((char *)((void *)this)) + 1376) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)this)) + 1384) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 1392) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)this)) + 1400) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 1408) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 1416) = 0x3f800000;
    *(uint128_t *)(((char *)((void *)this)) + 1424) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 1440) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)this)) + 1448) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 1456) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)this)) + 1464) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 1472) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 1480) = 0x3f800000;
    *(uint128_t *)(((char *)((void *)this)) + 1488) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 1504) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)this)) + 1512) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 1520) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)this)) + 1528) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 1536) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 1544) = 0x3f800000;
    this->f0x620_8 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 1552) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 1572) = 0;
    this->f0x634_64 = 0x800000000;
    this->f0x63c_16 = 0;
    this->f0x650_64 = 0;
    this->f0x54e_8 = 11;
    *(uint128_t *)(((char *)((void *)this)) + 1600) = 0;
    this->f0x658_64 = 0x20ffffffff;
    this->f0x660_32 = 0;
    this->f0x664_8 = 0;
    this->f0x670_64 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 1674) = 0;
    *(uint128_t *)(((char *)((void *)this)) + 1664) = 0;
    this->f0x69f_8 = this->f0x69f_8 & 0xc0;
    *(uint64_u *)(((char *)((void *)this)) + 1712) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)this)) + 1720) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 1728) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)this)) + 1736) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 1744) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 1752) = 0x3f800000;
    *(uint128_t *)(((char *)((void *)this)) + 1760) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 1776) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)this)) + 1784) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 1792) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)this)) + 1800) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 1808) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 1816) = 0x3f800000;
    *(uint128_t *)(((char *)((void *)this)) + 1824) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 1840) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)this)) + 1848) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 1856) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)this)) + 1864) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 1872) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 1880) = 0x3f800000;
    this->f0x770_8 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 1888) = 0;
    this->f0x784_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 1908) = 0;
    this->f0x788_32 = 8;
    this->f0x78c_16 = 0;
    this->f0x69e_8 = 11;
    this->f0x798_64 = 0;
    this->f0x7a8_64 = 0;
    this->f0x7b8_64 = 0;
    this->f0x94c_8 = this->f0x94c_8 & 0xf0;
    ((void (*)(FD_ANYARGS))sub_1450bc1b0)(((char *)((void *)this)) + 1936, 0, 11);
    sub_1450bc1b0(((struct s_140030be0_0 *)(((char *)((void *)this)) + 1952)), 0);
    sub_1450bc1b0(((struct s_140030be0_0 *)(((char *)((void *)this)) + 1968)), 0);
    *(uint64_u *)(((char *)((void *)this)) + 1984) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)this)) + 1992) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 2000) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)this)) + 2008) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 2016) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 2024) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)this)) + 2048) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)this)) + 2056) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 2064) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)this)) + 2072) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 2080) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 2088) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)this)) + 2112) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)this)) + 2120) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 2128) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)this)) + 2136) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 2144) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 2152) = 0x3f800000;
    *(v256_u *)(((char *)((void *)this)) + 2336) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 2176) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 2208) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 2240) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 2272) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 2304) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 2348) = v256(0, 0, 0, 0);
    this->f0x950_64 = 0;
    this->f0x960_16 = 0;
    this->f0x990_64 = 0;
    this->f0x9b0_32 = 0x7f7fffff;
    this->f0x9c0_16 = 0;
    this->f0x9d0_16 = 0;
    this->f0xa00_64 = 0;
    this->f0xa20_32 = 0x7f7fffff;
    this->f0xa30_16 = 0;
    sub_140cf22c0(((struct s_1401013c0_1 *)(((char *)((void *)this)) + 2624)));
    this->f0xa48_32 = 0;
    this->f0xa4c_8 = (this->f0xa4c_8 & 0xf8) | 3;
    this->f0xa4d_8 = this->f0xa4d_8 & 0xfe;
    return this;
}

void sub_1415c8a40(struct s_1415c8a40_0 *a1)
{
    uint32_t v1;
    uint64_t v2;
    v256_t v3, v4, v5, v6, v7, v8;
    uint8_t local_528[40];
    uint8_t local_500[1256];

    sub_144f63ee0(((struct s_14010a590_0 *)(local_528)));
    if (*(uint8_t *)(*(uint64_u *)local_528 + 30) != 3) {
        memcpy(a1, local_528, 1296);
    } else {
        *(v256_u *)a1 = *(v256_u *)local_528;
        a1->f0x20_64 = 256;
        v1 = *(uint32_u *)&local_528[36];
        if (v1 != 0) {
            v2 = (uint64_t)v1 << 2;
            if (v1 >= 257) {
                a1->f0x20_32 = v1;
            }
            memcpy(((char *)((void *)a1)) + 40, local_500, v2);
            a1->f0x24_32 = v1;
        }
        v3 = *(v256_u *)&local_500[1024];
        v4 = *(v256_u *)&local_500[1056];
        v5 = *(v256_u *)&local_500[1088];
        *(v256_u *)(((char *)((void *)a1)) + 1141) = *(v256_u *)&local_500[1101];
        *(v256_u *)(((char *)((void *)a1)) + 1128) = v5;
        *(v256_u *)(((char *)((void *)a1)) + 1096) = v4;
        *(v256_u *)(((char *)((void *)a1)) + 1064) = v3;
        v6 = *(v256_u *)&local_500[1144];
        v7 = *(v256_u *)&local_500[1176];
        v8 = *(v256_u *)&local_500[1224];
        *(v256_u *)(((char *)((void *)a1)) + 1248) = *(v256_u *)&local_500[1208];
        *(v256_u *)(((char *)((void *)a1)) + 1184) = v6;
        *(v256_u *)(((char *)((void *)a1)) + 1216) = v7;
        *(v256_u *)(((char *)((void *)a1)) + 1264) = v8;
    }
    a1->f0x0_64 = (uint64_t)a1 + 1184;
    return;
}

int32_t class_146522510::sub_1415c8b60(struct s_1415c8b60_1 *a2, void *a3, uint64_t a4)
{
    uint16_t v1, v104, v118, v137;
    uint128_t v2, v3, v5, v6, v7, v8, v12, v13, v14, v17, v21, v38, v39, v40, v41, v42, v43, v44, v45,
        v46, v47, v48, v50, v51, v52, v53, v54, v55, v57, v63, v64, v65, v66, v67, v68, v69, v70, v72,
        v77, v79, v81, v83, v84, v85, v87, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v106, v108,
        v109, v110, v111, v112, v113, v114, v115, v117, v119, v120, v121, v122, v123, v124, v125, v126,
        v127, v140;
    struct s_1415c8b60_32 *v4, *v16, *v58, *v71, *v141;
    uint64_t v9, v11, v25, v27, v31, v35, v36, v62, v75, v100, v102, v130, v133, v143;
    uint8_t v10, v101, v134;
    float v15, v18, v24, v37, v49, v56, v59;
    struct s_1415c8b60_33 *v19;
    void *v20, *v22, *v23, *v26, *v28, *v29, *v61, *v76, *v78, *v80, *v82, *v86, *v98, *v103, *v105, *v107,
        *v116, *v129, *v131, *v136, *v139, *v142;
    uint32_t v30, v32, v99, v128, v135;
    struct s_1415c8b60_34 *v33;
    struct s_1415c8b60_35 *v34;
    struct s_1415c8b60_36 *v60, *v73;
    struct class_1466228f0 *v74;
    bool v132, v138;
    uint8_t local_2b8[8];
    uint64_t local_2b0;
    uint64_t local_2a8;
    uint8_t local_299[17];
    uint8_t local_288[16];
    uint128_t local_278;
    uint32_t local_25c;
    uint128_t local_258;
    uint128_t local_248;
    uint8_t local_238[96];
    uint8_t local_1d8[98];
    uint8_t local_168[98];
    uint128_t local_f8;
    uint128_t local_e8;
    uint8_t local_d0[16];

    v1 = this->f0x516_16;
    *(uint64_u *)&local_299[9] = v1;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return 0;
    }
    v2 = *(uint128_t *)(((char *)((void *)this)) + 1392);
    v3 = *(uint128_t *)a3;
    v4 = (struct s_1415c8b60_32 *)this->f0x10_64;
    v5 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = rsqrtps(v7);
    v9 = sub_1415ca3f0(v4);
    v10 = 1;
    *(uint64_u *)&local_299[1] = v9;
    if (__builtin_expect(!!(v9 != 0 && *(uint8_t *)(*(uint64_u *)&local_299[1] + 48) == 2), 0)) {
        v11 = sub_14510e7b0(*(uint32_u *)(*(uint64_u *)&local_299[1] + 156));
        a4 = __clobbered_r9;
        v10 = (uint8_t)v11 ^ 1;
    }
    v12 = v_fcmp_olt32x4(0, v7) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v8, v8), v7), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v8, v8), v2);
    if ((a2->f0x1bc_8 & 2) == 0) {
        v13 = v_fmuladd32x4(v12, u128(0x4000000040000000, 0x4000000040000000), v3);
    } else {
        v13 = *(uint128_t *)(((char *)((void *)a2)) + 320);
    }
    local_e8 = v13;
    ((uint64_t (*)(FD_ANYARGS))sub_140e789c0)(v4, &local_e8, &local_25c, (a4 & 0xffffffffffffff00) | 1, 0, v10,   &v14);
    v15 = as_f32(local_25c);
    v16 = (struct s_1415c8b60_32 *)this->f0x10_64;
    v17 = insert128(0x4cbebc20, (uint32_t)-(int32_t)(100000000.0f <= v15), 0, 32);
    if (v16 == NULL) {
        v18 = 0.5f;
    } else {
        v19 = (struct s_1415c8b60_33 *)sub_144e63d10(v16->f0x9c_32);
        if (v19 == NULL) {
            v18 = 0.5f;
        } else {
            v20 = (void *)v19->f0x928_64;
            v21 = VCALL(v20, 8)(v20, v17, u128(0x80000000800000, 0x80000000800000));
            v18 = as_f32((uint32_t)v21) + as_f32((uint32_t)v21);
        }
    }
    this->f0xa4d_8 = this->f0xa4d_8 & 0xfe;
    sub_140ab4810(((char *)((void *)this)) + 1312, ((struct s_14031f560_33 *)(local_d0)));
    *(uint8_t *)&local_238[48] = 0;
    *(uint16_u *)&local_238[56] = 0;
    *(uint16_u *)local_1d8 = 0;
    *(uint64_u *)&local_1d8[48] = 0;
    *(uint32_u *)&local_1d8[80] = 0x7f7fffff;
    *(uint16_u *)&local_1d8[96] = 0;
    *(uint16_u *)local_168 = 0;
    *(uint64_u *)&local_168[48] = 0;
    *(uint32_u *)&local_168[80] = 0x7f7fffff;
    *(uint16_u *)&local_168[96] = 0;
    *(uint8_t *)local_299 = 3;
    local_f8 = *(uint128_t *)(((char *)((void *)a2)) + 256);
    this->sub_145775270(&local_f8, ((struct s_145775270_2 *)(local_238)), ((uint64_t)(local_299)));
    v22 = *(ptr_u *)&local_d0[8];
    *(uint8_t *)&local_238[56] = (this->f0x4e4_8 >> 3) & 1;
    *(uint128_t *)local_238 = *(uint128_t *)(((char *)((void *)a2)) + 240);
    *(uint128_t *)&local_238[16] = v12;
    *(uint128_t *)&local_238[32] = *(uint128_t *)&local_238[16];
    *(uint32_u *)&local_238[60] = v_select32x4(v17, u128(0x80000000800000, 0x80000000800000), (uint128_t)as_u32(v15));
    *(uint32_u *)&local_238[64] = v14;
    v23 = *(ptr_u *)local_d0;
    v24 = v18 * v18;
    v25 = 0;
    v26 = ((char *)(v22)) + 96;
    v27 = 1;
    for (;;) {
        v28 = ((char *)(v22)) + (v25 << 6);
        v29 = ((char *)(v28)) + 32;
        v30 = *(uint32_u *)v29;
        v31 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v30 << 4);
        if (*(uint16_u *)(v31 + 8) != (uint16_t)(v30 >> 16)) {
            v32 = v30;
        } else {
            v33 = ((struct s_1415c8b60_34 *)(*(ptr_u *)v31));
            if (v33 == NULL) {
                v32 = v30;
            } else {
                if (__builtin_expect(!!((v33->f0x154_8 & 1) == 0), 0)) {
                    v34 = NULL;
                } else {
                    v34 = (struct s_1415c8b60_35 *)v33->f0x48_64;
                }
                if (((*(uint64_u *)&local_299[1] == (uint64_t)v34) | (v34 == NULL)) == 0) {
                    if (__builtin_expect(!!(v34->f0x30_8 == 2), 0)) {
                        v35 = sub_14510e7b0(v34->f0x9c_32);
                    } else {
                        v35 = 0;
                    }
                } else {
                    v35 = 0;
                }
                this->f0xa4d_8 = this->f0xa4d_8 | (uint8_t)v35;
                v32 = *(uint32_u *)v29;
            }
        }
        if (__builtin_expect(!!(v32 != 0), 1)) {
            *(uint32_u *)local_288 = *(uint32_u *)(((char *)(v28)) + 28);
            *(uint32_u *)&local_288[4] = *(uint32_u *)(((char *)(v28)) + 12);
            if ((uint8_t)sub_1415c9690(local_288) != 0) {
                this->f0x4e6_8 = this->f0x4e6_8 | 0x40;
            }
        }
        if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)&local_238[80])) & 7) != 0), 1)) {
            v36 = sub_145ef7000((uint8_t)this->f0x4e4_16);
            v37 = as_f32(this->f0xa48_32);
            v38 = *(uint128_t *)(((char *)(v23)) + 48);
            v39 = *(uint128_t *)(((char *)(v23)) + 64);
            v40 = *(uint128_t *)(((char *)(v23)) + 80);
            v41 = *(uint128_t *)(((char *)(v23)) + 96);
            if ((uint8_t)v36 != 0) {
                v42 = *(uint32_u *)(((char *)(v28)) + 44);
                v43 = *(uint32_u *)(((char *)(v28)) + 52);
                __unknown("unlifted vcvtph2ps",   *(uint16_u *)(((char *)(v28)) + 60),   &v44);
                v45 = (uint32_t)v44;
                v46 = v_fmuladd32x4(v_shuffle32x4(v45, v45, 0, 0, 0, 0), v40, v_fmuladd32x4(v_shuffle32x4(v43, v43, 0, 0, 0, 0), v39, v_fmuladd32x4(v_shuffle32x4(v42, v42, 0, 0, 0, 0), v38, v41)));
                v47 = v_fsub32x4(*(uint128_t *)(((char *)((void *)this)) + 624), v46);
                v48 = v_fmul32x4(v47, v47);
                v49 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7)));
                goto L_b21;
            }
        } else {
            v38 = *(uint128_t *)(((char *)(v23)) + 48);
            v41 = *(uint128_t *)(((char *)(v23)) + 96);
            v39 = *(uint128_t *)(((char *)(v23)) + 64);
            v37 = as_f32(this->f0xa48_32);
            v40 = *(uint128_t *)(((char *)(v23)) + 80);
        }
        v50 = *(uint32_u *)(((char *)(v28)) + 44);
        __unknown("unlifted vcvtph2ps",   *(uint16_u *)(((char *)(v28)) + 60),   &v51);
        v52 = *(uint32_u *)(((char *)(v28)) + 52);
        v53 = (uint32_t)v51;
        v46 = v_fmuladd32x4(v40, v_shuffle32x4(v53, v53, 0, 0, 0, 0), v_fmuladd32x4(v39, v_shuffle32x4(v52, v52, 0, 0, 0, 0), v_fmuladd32x4(v38, v_shuffle32x4(v50, v50, 0, 0, 0, 0), v41)));
        v49 = v37;
    L_b21:
        v54 = v_fsub32x4(v46, *(uint128_u *)local_238);
        v55 = v_fmul32x4(v54, v54);
        v56 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v55, v55, 0, 2, 4, 6), v_shuffle32x4(v55, v55, 1, 3, 5, 7)));
        if (!(v37 > v56) || !(v49 > v56)) goto continue_b31;
        if ((uint8_t)sub_1415c9630(((struct s_1400016d0_33 *)(this->f0x10_64)), ((struct s_1415c9630_1 *)(v28)), *(uint8_t *)&local_238[48]) != 0) {
            *(uint8_t *)&local_238[48] = 0;
            break;
        }
        sub_1415ca200(((struct class_1462e6510 *)(this->f0x10_64)), ((struct s_1415c4490_35 *)(this->f0x950_64)), a2->f0xf8_32, ((struct s_1415ca200_3 *)(v28)), ((uint64_t)(v23)), ((uint64_t)(local_238)));
        if (*(uint8_t *)&local_238[48] != 1) goto continue_b31;
        v57 = *(uint128_t *)local_238;
        v58 = (struct s_1415c8b60_32 *)this->f0x10_64;
        local_248 = v57;
        if ((uint8_t)sub_1415ca050(v58, &local_248) != 0) {
            *(uint8_t *)&local_238[48] = 0;
        } else {
            if (v25 + 1 >= *(uint64_u *)&local_299[9]) goto continue_b31;
            v59 = a2->f0xf8_f32;
            v60 = (struct s_1415c8b60_36 *)this->f0x950_64;
            v61 = v26;
            v62 = *(uint64_u *)&local_299[9];
            do {
                if (*(uint32_u *)v61 == 0) goto continue_b30;
                v63 = *(uint128_t *)(((char *)(v23)) + 48);
                v64 = *(uint32_u *)(((char *)(v28)) + 52);
                __unknown("unlifted vcvtph2ps",   *(uint16_u *)(((char *)(v28)) + 60),   &v65);
                v66 = *(uint32_u *)(((char *)(v28)) + 44);
                v67 = (uint32_t)v65;
                v68 = v_fmuladd32x4(v_shuffle32x4(v67, v67, 0, 0, 0, 0), *(uint128_u *)(((char *)(v23)) + 80), v_fmuladd32x4(v_shuffle32x4(v64, v64, 0, 0, 0, 0), *(uint128_u *)(((char *)(v23)) + 64), v_fmuladd32x4(v63, v_shuffle32x4(v66, v66, 0, 0, 0, 0), *(uint128_u *)(((char *)(v23)) + 96))));
                if (!(as_f32((uint32_t)v_shuffle64x2(v68, v68, 1, 2)) > v59 - v60->f0xcc_f32)) goto continue_b30;
                v69 = v_fsub32x4(v68, v57);
                v70 = v_fmul32x4(v69, v69);
                if (!(v24 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v70, v70, 0, 2, 4, 6), v_shuffle32x4(v70, v70, 1, 3, 5, 7))))) break;
                *(uint8_t *)&local_238[48] = 0;
                break;
            continue_b30:
                v62 = v62 - 1;
                v61 = ((char *)(v61)) + 64;
            } while (v27 != v62);
        }
    continue_b31:
        v25 = v25 + 1;
        if (__builtin_expect(!!(v25 == *(uint64_u *)&local_299[9]), 1)) {
            if ((*(uint8_t *)&local_238[48] & 1) == 0) break;
            if ((uint8_t)sub_145775440(this, ((struct s_145775440_1 *)(local_238))) != 0) break;
            v71 = (struct s_1415c8b60_32 *)this->f0x10_64;
            v72 = sub_145775230(v71);
            if (!(as_f32((uint32_t)v72) > *(float_u *)&local_238[68])) {
                *(uint8_t *)local_288 = 1;
                sub_1408819c0(v71, 0x15bcd6e8, local_288, (__clobbered_r9 & 0xffffffffffff0000) | 0x8000);
                break;
            }
            *(uint8_t *)&local_238[48] = 0;
            break;
        }
        v26 = ((char *)(v26)) + 64;
        v27 = v27 + 1;
    }
    if (*(uint8_t *)&local_238[48] == 1) {
        v73 = (struct s_1415c8b60_36 *)this->f0x950_64;
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)(((char *)((void *)v73)) + 224))) & 7) == 0) {
            v74 = ((struct class_1466228f0 *)(*(ptr_u *)&g_14abbf348));
            v75 = 0;
            do {
                v76 = ((char *)(v23)) + 48;
                v77 = *(uint128_t *)v76;
                v78 = ((char *)(v23)) + 96;
                v79 = *(uint128_t *)v78;
                v80 = ((char *)(v23)) + 80;
                v81 = *(uint128_t *)v80;
                v82 = ((char *)(v22)) + (v75 << 6);
                v83 = *(uint32_u *)(((char *)(v82)) + 44);
                v84 = *(uint32_u *)(((char *)(v82)) + 52);
                __unknown("unlifted vcvtph2ps",   *(uint16_u *)(((char *)(v82)) + 60),   &v85);
                v86 = ((char *)(v23)) + 64;
                v87 = *(uint128_t *)v86;
                v88 = *(uint128_t *)&local_238[16];
                v89 = (uint32_t)v85;
                v90 = v_fmuladd32x4(v81, v_shuffle32x4(v89, v89, 0, 0, 0, 0), v_fmuladd32x4(v87, v_shuffle32x4(v84, v84, 0, 0, 0, 0), v_fmuladd32x4(v77, v_shuffle32x4(v83, v83, 0, 0, 0, 0), v79)));
                v91 = *(uint128_t *)local_238;
                v92 = v_fmul32x4(v_fsub32x4(v91, v90), v88);
                if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v92, v92, 0, 2, 4, 6), v_shuffle32x4(v92, v92, 1, 3, 5, 7))) > 0.0f) {
                    v93 = *(uint32_u *)(((char *)(v82)) + 48);
                    v94 = *(uint32_u *)(((char *)(v82)) + 56);
                    __unknown("unlifted vcvtph2ps",   *(uint16_u *)(((char *)(v82)) + 62),   &v95);
                    v96 = (uint32_t)v95;
                    v97 = v_fmul32x4(v88, v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v81), v_shuffle32x4(v96, v96, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v87, v_shuffle32x4(v94, v94, 0, 0, 0, 0), v_fmuladd32x4(v77, v_shuffle32x4(v93, v93, 0, 0, 0, 0), v79)))), v91));
                    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v97, v97, 0, 2, 4, 6), v_shuffle32x4(v97, v97, 1, 3, 5, 7))) > 0.0f) {
                        v75 = v75 + 1;
                        continue;
                    }
                }
                v98 = ((char *)(v82)) + 32;
                v99 = *(uint32_u *)v98;
                v100 = v74->f0x28_64 + ((uint32_t)(uint16_t)v99 << 4);
                if (*(uint16_u *)(v100 + 8) != (uint16_t)(v99 >> 16)) {
                    v101 = 0;
                    v102 = 0;
                } else {
                    v102 = *(uint64_u *)v100;
                    v101 = v102 != 0;
                }
                *(uint128_t *)local_288 = *(uint128_t *)(((char *)(v82)) + 16);
                v103 = ((char *)(v82)) + 62;
                v104 = *(uint16_u *)v103;
                v105 = ((char *)(v82)) + 48;
                v106 = *(uint32_u *)v105;
                v107 = ((char *)(v82)) + 56;
                v108 = *(uint32_u *)v107;
                *(uint8_t *)local_2b8 = v101;
                local_278 = v90;
                local_2b0 = v102;
                local_2a8 = (uint64_t)local_238;
                __unknown("unlifted vcvtph2ps",   v104,   &v109);
                v110 = (uint32_t)v109;
                local_258 = v_fmuladd32x4(v_shuffle32x4(v110, v110, 0, 0, 0, 0), v81, v_fmuladd32x4(v_shuffle32x4(v108, v108, 0, 0, 0, 0), v87, v_fmuladd32x4(v_shuffle32x4(v106, v106, 0, 0, 0, 0), v77, v79)));
                sub_145775170(this, &local_278, ((uint64_t)(&local_258)), ((uint64_t)(local_288)), *(uint64_u *)local_2b8, local_2b0, local_2a8);
                v75 = v75 + 1;
                if (v75 >= *(uint64_u *)&local_299[9]) continue;
                v111 = *(uint128_t *)v76;
                v112 = *(uint128_t *)v78;
                v113 = *(uint128_t *)v86;
                v114 = *(uint32_u *)v107;
                v115 = *(uint128_t *)v80;
                v116 = ((char *)(v22)) + (v75 << 6);
                v117 = *(uint32_u *)(((char *)(v116)) + 52);
                v118 = *(uint16_u *)(((char *)(v116)) + 60);
                __unknown("unlifted vcvtph2ps",   *(uint16_u *)v103,   &v119);
                v120 = *(uint32_u *)v105;
                v121 = (uint32_t)v119;
                v122 = v_fmuladd32x4(v115, v_shuffle32x4(v121, v121, 0, 0, 0, 0), v_fmuladd32x4(v113, v_shuffle32x4(v114, v114, 0, 0, 0, 0), v_fmuladd32x4(v111, v_shuffle32x4(v120, v120, 0, 0, 0, 0), v112)));
                __unknown("unlifted vcvtph2ps",   v118,   &v123);
                v124 = *(uint32_u *)(((char *)(v116)) + 44);
                v125 = (uint32_t)v123;
                v126 = v_fmuladd32x4(v115, v_shuffle32x4(v125, v125, 0, 0, 0, 0), v_fmuladd32x4(v113, v_shuffle32x4(v117, v117, 0, 0, 0, 0), v_fmuladd32x4(v111, v_shuffle32x4(v124, v124, 0, 0, 0, 0), v112)));
                v127 = v_fsub32x4(v122, v126);
                if (!(as_f32((uint32_t)(v_shuffle64x2(v127, v127, 1, 2) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > 0.01f)) continue;
                v128 = *(uint32_u *)v98;
                v129 = (void *)v74->f0x28_64;
                v130 = (uint32_t)(uint16_t)v128 << 4;
                v131 = ((char *)(v129)) + v130;
                v132 = *(uint16_u *)(((char *)(v131)) + 8) != (uint16_t)(v128 >> 16);
                if (__builtin_expect(!!(!v132), 0)) {
                    v133 = *(uint64_u *)v131;
                    if (v133 != 0) {
                        v134 = 1;
                        goto L_b58;
                    }
                }
                v135 = *(uint32_u *)(((char *)(v116)) + 32);
                v136 = ((char *)(v129)) + ((uint32_t)(uint16_t)v135 << 4);
                v137 = *(uint16_u *)(((char *)(v136)) + 8);
                *(ptr_u *)&local_299[1] = v136;
                v138 = v137 != (uint16_t)(v135 >> 16);
                if (v138) {
                    v134 = 0;
                } else {
                    v139 = *(ptr_u *)&local_299[1];
                    v134 = *(uint64_u *)v139 != 0;
                }
                if (!v132) {
                    v133 = *(uint64_u *)v131;
                    if (v133 != 0) goto L_b58;
                }
                if (v138) {
                    v133 = 0;
                } else {
                    v133 = *(uint64_u *)*(uint64_u *)&local_299[1];
                }
            L_b58:
                v140 = *(uint128_t *)(((char *)(v116)) + 16);
                local_258 = v126;
                local_278 = v122;
                *(uint128_t *)local_288 = v140;
                sub_145775170(this, &local_278, ((uint64_t)(&local_258)), ((uint64_t)(local_288)), v134, v133, ((uint64_t)(local_238)));
            } while (v75 != *(uint64_u *)&local_299[9]);
            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)&local_238[80])) & 7) == 0) goto L_b42;
            v141 = (struct s_1415c8b60_32 *)this->f0x10_64;
            *(uint8_t *)&local_1d8[96] = (uint8_t)sub_143a39330(v141, ((struct s_143a39330_1 *)(local_238)), ((struct s_1402e3ec0_0 *)(local_1d8)));
            if (*(uint8_t *)local_168 == 0) {
                *(uint8_t *)local_168 = 1;
                *(uint128_t *)&local_168[16] = *(uint128_t *)&local_238[80];
                *(uint64_u *)&local_168[48] = *(uint64_u *)&local_238[72];
            }
            *(uint8_t *)&local_168[96] = (uint8_t)sub_143a39330(v141, ((struct s_143a39330_1 *)(local_238)), ((struct s_1402e3ec0_0 *)(local_168)));
            goto L_b42;
        }
    } else {
        this->f0x4e6_8 = this->f0x4e6_8 & 0xbf;
        v73 = (struct s_1415c8b60_36 *)this->f0x950_64;
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)(((char *)((void *)v73)) + 224))) & 7) == 0) goto L_b42;
    }
    v142 = ((char *)((void *)v73)) + 224;
    *(uint128_t *)&local_1d8[16] = *(uint128_t *)v142;
    *(uint128_t *)&local_1d8[64] = *(uint128_t *)v142;
    *(uint32_u *)&local_1d8[80] = 0;
    *(uint64_u *)&local_1d8[32] = 0;
    *(uint64_u *)&local_1d8[40] = 0x3f800000;
    *(uint16_u *)local_1d8 = 257;
    *(uint8_t *)&local_1d8[97] = 0;
L_b42:
    if (*(uint8_t *)&local_238[48] == 1) {
        sub_1457755c0(this, ((struct s_1457755c0_1 *)(local_238)), local_299);
        v143 = this->sub_1415c6c40();
        return v143;
    }
    return 0;
}

int8_t sub_1415c9630(struct s_1415c9630_0 *a1, struct s_1415c9630_1 *a2, uint8_t a3)
{
    struct s_1415c9630_33 *v1;
    uint64_t v2;

    if ((a3 & 1) == 0) {
        return 0;
    }
    v1 = ((struct s_1401004e0_35 *)(*(ptr_u *)(((char *)(sub_144d9f7c0(a1->f0x9c_32))) + 5696)));
    if (__builtin_expect(!!(v1 != NULL && v1->f0x52_8 == 1), 0)) {
        v2 = sub_14509bdf0(a2->f0x20_64, a2->f0x1c_32);
        if (__builtin_expect(!!((uint8_t)v2 != 0), 0)) {
            return 1;
        }
    }
    return 0;
}

int32_t sub_1415c9690(void *a1)
{
    uint64_t v1, v2, v4, v6, v8, v9, v10, v12, v14, v16, v18, v19, v20;
    struct class_14651c7e0 *v3;
    int8_t v5, v7, v15, v17;
    uint32_t v11;
    struct class_14651c7e0 *v13;
    uint8_t local_68[52];
    uint8_t local_34;
    uint8_t local_33[27];

    v1 = *(uint64_u *)a1;
    if (__builtin_expect(!!((v1 & 0x1000002000000) == 0), 1)) {
        return 0;
    }
    v2 = sub_144e2c670(0xc739482d);
    if ((uint8_t)v2 == 0) {
        return 0;
    }
    v3 = ((struct class_14651c7e0 *)(*(ptr_u *)&g_14a9b33c0));
    *(uint32_u *)&local_68[48] = 0x7bbec2c4;
    *(uint64_u *)&local_68[32] = 0xc1b5ccb8acbeaeb5;
    *(uint64_u *)&local_68[40] = 0xc6c9d4bbc1bbc5b1;
    local_34 = 1;
    v4 = 0;
    v5 = 152;
    for (;;) {
        v6 = (uint64_t)local_68 + v4;
        v7 = *(uint8_t *)(v6 + 32) + v5;
        *(uint8_t *)(v6 + 53) = v7;
        v8 = v4 + 1;
        if (v4 != 19) {
            v4 = v8;
            v5 = v5 - 1;
        } else {
            break;
        }
    }
    v9 = v3->vt->vf6(v3, local_33, v8, v7);
    if (local_34 == 1) {
        v10 = 0xffffffffffffffec;
        do {
            *(uint8_t *)(local_68 + v10 + 73) = 0;
            v10 = v10 + 1;
        } while (v10 != 0);
    }
    v11 = (v1 & 0xffffffffffffff00) | 1;
    if ((uint16_t)v1 == v9) {
        return v11;
    }
    v12 = *(uint16_u *)a1;
    v13 = ((struct class_14651c7e0 *)(*(ptr_u *)&g_14a9b33c0));
    *(uint64_u *)&local_68[32] = 0xafa9c4b0a4b6a6ad;
    *(uint64_u *)&local_68[40] = 0xb8c5ccbab0b5acb1;
    *(uint32_u *)&local_68[47] = 0x72b6c2b8;
    *(uint8_t *)&local_68[51] = 1;
    v14 = 0;
    v15 = 160;
    for (;;) {
        v16 = (uint64_t)local_68 + v14;
        v17 = *(uint8_t *)(v16 + 32) + v15;
        *(uint8_t *)(v16 + 52) = v17;
        v18 = v14 + 1;
        if (v14 != 18) {
            v14 = v18;
            v15 = v15 - 1;
        } else {
            break;
        }
    }
    v19 = v13->vt->vf6(v13, &local_34, v18, v17);
    if (*(uint8_t *)&local_68[51] == 1) {
        v20 = 0xffffffffffffffed;
        do {
            *(uint8_t *)(local_68 + v20 + 71) = 0;
            v20 = v20 + 1;
        } while (v20 != 0);
    }
    if (v12 == v19) {
        return v11;
    }
    return 0;
}

uint64_t sub_1415c97b0(void *a1)
{
    return VCALL(a1, 16)(a1);
}

int32_t class_14651c7e0::vf16(void *a2)
{
    uint64_t v1;
    struct s_1415c97c0_32 *v2, *v3, *v4;
    uint16_t v5, v6;

    v1 = sub_1415c9830(a2);
    v2 = (struct s_1415c97c0_32 *)this->f0x398_64;
    v3 = (struct s_1415c97c0_32 *)v2->f0x8_64;
    v4 = v2;
    while (v3->f0x19_8 == 0) {
        v5 = v3->f0x1a_16;
        v4 = v5 >= (uint16_t)v1 ? v3 : v4;
        v3 = ((struct s_1415c97c0_32 *)(*(ptr_u *)(((char *)((void *)v3)) + ((uint32_t)(v5 < (uint16_t)v1) << 4))));
    }
    if (__builtin_expect(!!(v4->f0x19_8 == 0 && (uint16_t)v1 >= v4->f0x1a_16 && v4 != v2), 1)) {
        v6 = v4->f0x1c_16;
        if (__builtin_expect(!!(this->f0x18_32 > v6), 1)) {
            return (uint32_t)v6;
        }
    }
    return 0;
}

int32_t sub_1415c9830(void *a1)
{
    uint64_t v1;

    v1 = sub_145523250(a1);
    return v1 + (uint32_t)(((uint64_t)(uint32_t)v1 * 0x1002605b) >> 43) * 0xffff8013 + 18;
}

void class_1463adf20::vf16(uint64_t a2, struct s_1400016d0_33 *a3)
{
    struct s_1415c9860_32 *v1;
    uint32_t v2, v4;
    void *v3;
    uint64_t v5, v6;

    if (this->f0x28_32 == 0) {
        return;
    }
    v1 = (struct s_1415c9860_32 *)sub_144e8f430(((void *)(a3->f0x20_64 + 16)), *(uint32_u *)&g_149ab147c);
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0xc_32;
    if (v2 == 0) {
        return;
    }
    v3 = (void *)v1->f0x10_64;
    v4 = this->f0x28_32;
    v5 = ((uint64_t)v2 << 3) + ((uint64_t)v2 << 4);
    v6 = 0;
    while (*(uint32_u *)(((char *)(v3)) + v6) != v4) {
        v6 = v6 + 24;
        if (v5 == v6) {
            return;
        }
    }
    sub_14006cfb0(a3, v4, 0); return;
}

void class_1463a2a90::vf16(void *a2, struct s_140006000_32 *a3)
{
    struct s_1400746e0_0 *v1;
    uint128_t v2, v3, v4, v6, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22,
        v23, v24, v25, v26, v27, v28, v30, v32, v33, v35, v37, v39, v41, v42, v43, v44, v45, v48, v49,
        v52, v53;
    uint32_t v5;
    struct s_1405e6e20_0 *v7, *v29, *v34, *v38;
    float v31, v36, v40, v46, v47, v50, v51, v54, v55;
    uint32_t local_134;
    uint32_t local_130;
    uint32_t local_12c;
    uint128_t local_128;
    uint128_t local_118;
    uint8_t local_108[64];
    uint8_t local_c8[64];

    if (!(((uint32_t)28 >> (a3->f0x30_32 & 0x1f)) & 1)) {
        return;
    }
    v1 = (struct s_1400746e0_0 *)VCALL(a3, 21)(a3);
    if (v1 == NULL) {
        return;
    }
    local_130 = 0;
    if ((uint8_t)sub_1400746e0(v1, this->f0x28_32, &local_130) == 0) {
        local_130 = 0;
    }
    local_12c = 0;
    local_134 = 0;
    if ((uint8_t)sub_1400746e0(v1, this->f0x2c_32, &local_12c) == 0) {
        return;
    }
    sub_144ec0a70(v1, local_12c, local_c8);
    v2 = this->f0x30_32;
    v3 = this->f0x34_32;
    v4 = this->f0x38_32;
    v5 = this->f0x40_32;
    v6 = v_fmuladd32x4(v_shuffle32x4(v4, v4, 0, 0, 0, 0), *(uint128_u *)&local_c8[32], v_fmuladd32x4(v_shuffle32x4(v3, v3, 0, 0, 0, 0), *(uint128_u *)&local_c8[16], v_fmuladd32x4(v_shuffle32x4(v2, v2, 0, 0, 0, 0), *(uint128_t *)local_c8, *(uint128_u *)&local_c8[48])));
    if (v5 == 0) {
        if (__builtin_expect(!!(this->f0x44_32 == 0), 1)) {
            return;
        }
        v7 = ((struct s_140163360_0 *)(*(ptr_u *)a2));
        local_128 = 0;
        sub_1417b9280(v7, &local_118, ((char *)((void *)this)) + 68, &local_128);
        v8 = *(uint128_t *)(((char *)((void *)a3)) + 112);
        v9 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v8, v8, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v10 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v9, v9, 1, 3)), 0x4200000042000000, v_fneg32x4(v8)), local_118);
        v11 = v_shuffle32x4(v_fmul32x4(v10, *(uint128_u *)(((char *)((void *)a3)) + 64)), 0, 0, 1, 2, 7);
        v12 = v_shuffle32x4(v_fmul32x4(v10, *(uint128_u *)(((char *)((void *)a3)) + 80)), 0, 0, 1, 2, 7);
        v13 = v_shuffle32x4(v_fmul32x4(v10, *(uint128_u *)(((char *)((void *)a3)) + 96)), 0, 0, 1, 2, 7);
        v14 = v_fadd32x4(v_shuffle32x4(v13, v12, 0, 2, 4, 6), v_shuffle32x4(v13, v12, 1, 3, 5, 7));
        v15 = v_fadd32x4(v_shuffle32x4(v11, v12, 0, 2, 4, 6), v_shuffle32x4(v11, v12, 1, 3, 5, 7));
        v16 = v_fadd32x4(v_shuffle32x4(v15, v14, 0, 2, 4, 6), v_shuffle32x4(v15, v14, 1, 3, 5, 7));
    } else {
        if (__builtin_expect(!!((uint8_t)sub_1400746e0(v1, v5, &local_134) == 0), 1)) {
            return;
        }
        sub_144ec0a70(v1, local_134, local_108);
        v17 = this->f0x50_32;
        v18 = this->f0x54_32;
        v19 = this->f0x58_32;
        v16 = v_fmuladd32x4(v_shuffle32x4(v19, v19, 0, 0, 0, 0), *(uint128_u *)&local_108[32], v_fmuladd32x4(v_shuffle32x4(v18, v18, 0, 0, 0, 0), *(uint128_u *)&local_108[16], v_fmuladd32x4(v_shuffle32x4(v17, v17, 0, 0, 0, 0), *(uint128_t *)local_108, *(uint128_u *)&local_108[48])));
    }
    sub_144ec0a70(v1, local_130, local_108);
    v20 = v_fsub32x4(v16, v_fadd32x4(v6, *(uint128_u *)&local_108[48]));
    v21 = v_shuffle32x4(v_fmul32x4(v20, *(uint128_u *)local_108), 0, 0, 1, 2, 7);
    v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
    v23 = v_shuffle32x4(v_fmul32x4(v20, *(uint128_u *)&local_108[16]), 0, 0, 1, 2, 7);
    v24 = v_shuffle32x4(v_fmul32x4(v20, *(uint128_u *)&local_108[32]), 0, 0, 1, 2, 7);
    v25 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
    v26 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
    v27 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
    v28 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
    if (this->f0x64_32 != 0) {
        v29 = ((struct s_140163360_0 *)(*(ptr_u *)a2));
        v30 = atan2f(v27 ^ u128(0x8000000080000000, 0x8000000080000000), v28);
        v31 = f32_fma(57.295776f, as_f32((uint32_t)v30), this->f0x60_f32);
        v32 = sub_14061ba90(v31);
        sub_1405e6e20(v29, ((char *)((void *)this)) + 100, v32);
    }
    v33 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
    if (this->f0x68_32 != 0) {
        v34 = ((struct s_140163360_0 *)(*(ptr_u *)a2));
        v35 = atan2f(v33 ^ u128(0x8000000080000000, 0x8000000080000000), v28);
        v36 = f32_fma(57.295776f, as_f32((uint32_t)v35), this->f0x60_f32);
        v37 = sub_14061ba90(v36);
        sub_1405e6e20(v34, ((char *)((void *)this)) + 104, v37);
    }
    if (this->f0x6c_32 != 0) {
        v38 = ((struct s_140163360_0 *)(*(ptr_u *)a2));
        v39 = atan2f(v33 ^ u128(0x8000000080000000, 0x8000000080000000), v27);
        v40 = f32_fma(57.295776f, as_f32((uint32_t)v39), this->f0x60_f32);
        v41 = sub_14061ba90(v40);
        sub_1405e6e20(v38, ((char *)((void *)this)) + 108, v41);
    }
    if (this->f0x70_32 != 0) {
        sub_1405e6e20(((struct s_140163360_0 *)(*(uint64_u *)a2)), ((char *)((void *)this)) + 112, v33);
    }
    if (this->f0x74_32 != 0) {
        sub_1405e6e20(((struct s_140163360_0 *)(*(uint64_u *)a2)), ((char *)((void *)this)) + 116, v27);
    }
    v42 = v_fadd32x4(v_shuffle32x4(v24, v23, 0, 2, 4, 6), v_shuffle32x4(v24, v23, 1, 3, 5, 7));
    v43 = v_fadd32x4(v_shuffle32x4(v21, v23, 0, 2, 4, 6), v_shuffle32x4(v21, v23, 1, 3, 5, 7));
    if (this->f0x78_32 != 0) {
        sub_1405e6e20(((struct s_140163360_0 *)(*(uint64_u *)a2)), ((char *)((void *)this)) + 120, v28);
    }
    v44 = v_fadd32x4(v_shuffle32x4(v43, v42, 0, 2, 4, 6), v_shuffle32x4(v43, v42, 1, 3, 5, 7));
    if (this->f0x7c_32 != 0) {
        v45 = v_fmul32x4(v44, v44);
        v46 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7)));
        v47 = as_f32(rsqrtss(as_u32(v46)));
        sub_1405e6e20(((struct s_140163360_0 *)(*(uint64_u *)a2)), ((char *)((void *)this)) + 124, insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v46), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v47 * v47 * v46, -0.5f, 0.5f), v47, v47) * v46), 0, 32));
    }
    if (this->f0x80_32 != 0) {
        v48 = v_fmul32x4(v44, v44);
        v49 = v_shuffle32x4(v48, v48, 1, 2, 5, 6);
        v50 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7)));
        v51 = as_f32(rsqrtss(as_u32(v50)));
        sub_1405e6e20(((struct s_140163360_0 *)(*(uint64_u *)a2)), ((char *)((void *)this)) + 128, insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v50), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v51 * v51 * v50, -0.5f, 0.5f), v51, v51) * v50), 0, 32));
    }
    if (this->f0x84_32 != 0) {
        v52 = v_fmul32x4(v44, v44);
        v53 = v_shuffle32x4(v52, v52, 0, 2, 4, 6);
        v54 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v53, v53, 0, 2, 4, 6), v_shuffle32x4(v53, v53, 1, 3, 5, 7)));
        v55 = as_f32(rsqrtss(as_u32(v54)));
        sub_1405e6e20(((struct s_140163360_0 *)(*(uint64_u *)a2)), ((char *)((void *)this)) + 132, insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v54), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v55 * v55 * v54, -0.5f, 0.5f), v55, v55) * v54), 0, 32));
    }
    return;
}

void class_1463a2b70::vf16(void *a2, struct s_1400016d0_33 *a3)
{
    struct s_1400746e0_0 *v1;
    int32_t v2, v23;
    uint128_t v3, v4, v6, v10, v11, v13, v17, v21;
    uint32_t v5;
    float v7, v8, v14, v15, v16, v18, v19, v20;
    uint64_t v9, v22;
    bool v12;
    uint32_t local_9c;

    if (!(((uint32_t)28 >> (a3->f0x30_32 & 0x1f)) & 1)) {
        return;
    }
    v1 = (struct s_1400746e0_0 *)VCALL(a3, 21)(a3);
    if (v1 == NULL) {
        return;
    }
    local_9c = 0;
    if ((uint8_t)sub_1400746e0(v1, this->f0x28_32, &local_9c) == 0) {
        return;
    }
    v2 = (uint32_t)sub_1406b9120(((struct s_140163360_0 *)(*(uint64_u *)a2)), ((char *)((void *)this)) + 60, 0);
    if (v2 < 1) {
        return;
    }
    ((void (*)(FD_ANYARGS))sub_1405e6470)(*(uint64_u *)a2, ((char *)((void *)this)) + 48,   &v3);
    ((void (*)(FD_ANYARGS))sub_1405e6470)(*(uint64_u *)a2, ((char *)((void *)this)) + 52,   &v4);
    v5 = local_9c;
    if (__builtin_expect(!!(this->f0x2c_8 == 1), 0)) {
        ((uint64_t (*)(FD_ANYARGS))sub_144e25fc0)(a3, v5,   &v6);
    } else {
        v6 = sub_144e26e60(a3, v5, 1);
    }
    v7 = (float)v2;
    v8 = as_f32((uint32_t)v4) - as_f32((uint32_t)v3);
    v9 = sub_1405e6ae0(((struct s_140163360_0 *)(*(uint64_u *)a2)), ((char *)((void *)this)) + 64, (__clobbered_r8 & 0xffffffffffffff00) | 1);
    ((void (*)(FD_ANYARGS))sub_1405e6470)(*(uint64_u *)a2, ((char *)((void *)this)) + 56,   &v10);
    ((void (*)(FD_ANYARGS))sub_1405e6470)(*(uint64_u *)a2, ((char *)((void *)this)) + 72,   &v11);
    v12 = (uint8_t)v9 != 0;
    if (v12) {
        v13 = 0x3f800000;
    } else {
        v13 = 0xbf800000;
    }
    v14 = 1.0f / v7;
    v15 = v8 * as_f32((uint32_t)v_select32x4(insert128(v13, (uint32_t)-(int32_t)(as_f32((uint32_t)v13) < 0.0f), 0, 32), v_select32x4(insert128(v10, (uint32_t)-(int32_t)(as_f32((uint32_t)v10) != 0.0f), 0, 32), insert128(0x3f800000, as_u32(1.0f - as_f32((uint32_t)v10)), 0, 32), v10), v10)) * v14;
    v16 = f32_fma(as_f32((uint32_t)v13), f32_fma(v8 * 0.0027777778f, as_f32((uint32_t)v11), v15), as_f32((uint32_t)v6));
    v17 = v_select32x4(insert128(v11, (uint32_t)-(int32_t)(v16 < 0.0f), 0, 32), insert128(v4, as_u32(v8 + v16), 0, 32), insert128(v11, as_u32(v16), 0, 32));
    v18 = v7 * as_f32((uint32_t)v_select32x4(insert128(v4, (uint32_t)-(int32_t)!(v8 <= as_f32((uint32_t)v17)), 0, 32), v17, insert128(v17, as_u32(as_f32((uint32_t)v17) - v8), 0, 32))) / v8;
    if (v12) {
        v19 = f32_round_ceil(v18);
    } else {
        v19 = f32_round_floor(v18);
    }
    v20 = f32_fma(v15, as_f32((uint32_t)v13), v8 * v14 * f32_round_trunc(v19));
    v21 = v_select32x4(insert128(v13, (uint32_t)-(int32_t)(v20 < as_f32((uint32_t)v3)), 0, 32), insert128(v4, as_u32(v8 + v20), 0, 32), insert128(v13, as_u32(v20), 0, 32));
    sub_1405e6e20(((struct s_140163360_0 *)(*(uint64_u *)a2)), ((char *)((void *)this)) + 76, v_select32x4(insert128(v4, (uint32_t)-(int32_t)!(as_f32((uint32_t)v4) <= as_f32((uint32_t)v21)), 0, 32), v21, insert128(v21, as_u32(as_f32((uint32_t)v21) - v8), 0, 32)));
    v22 = sub_1405e6ae0(((struct s_140163360_0 *)(*(uint64_u *)a2)), ((char *)((void *)this)) + 68, 0);
    if (__builtin_expect(!!(this->f0x50_32 != 0), 0)) {
        v23 = f32_to_i32_trunc(v19);
        sub_1417ab090(((struct s_140163360_0 *)(*(uint64_u *)a2)), ((char *)((void *)this)) + 80, (uint32_t)((uint8_t)v22 == 0 ? v23 : v2 + ~v23));
    }
    return;
}

int32_t sub_1415ca050(struct s_1415ca050_0 *a1, void *a2)
{
    uint128_t v1, v3, v4;
    struct s_1415ca050_32 *v2;
    float v5, v6;
    uint128_t local_48;
    uint128_t local_38;

    v1 = *(uint128_t *)a2;
    v2 = (struct s_1415ca050_32 *)sub_144d9f7c0(a1->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    local_48 = *(uint128_t *)(((char *)((void *)a1)) + 112);
    sub_144dc3790(&local_48, &local_38);
    v3 = v_fsub32x4(local_38, v1);
    v4 = v_fmul32x4(v3, v3);
    v5 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7)));
    v6 = as_f32(rsqrtss(as_u32(v5)));
    return sub_1415ca110(((void *)(v2->f0x1d70_64)), v2->f0x1d78_16, insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v5), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v6 * v6 * v5, -0.5f, 0.5f), v6, v6) * v5), 0, 32));
}

int32_t sub_1415ca110(void *a1, uint16_t a2, uint128_t a3)
{
    struct s_1415ca160_0 *v1, *v2;

    v1 = (struct s_1415ca160_0 *)sub_144f46f20(a1, a2, 0);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = v1;
    } else {
        v2 = (struct s_1415ca160_0 *)((int32_t (*)(FD_ANYARGS))sub_1415ca160)(v1, a3, 0);
        a1 = (void *)__clobbered_rcx;
    }
    return ((uint64_t)a1 & 0xffffffffffffff00) | ((v1 != NULL) & (uint8_t)(uint64_t)v2);
}

int32_t sub_1415ca160(struct s_1415ca160_0 *a1, uint128_t a2)
{
    uint64_t rdi;
    struct s_1415ca160_32 *v1;
    struct s_1415ca160_33 *v2;
    struct s_1415ca160_34 *v3;

    if (__builtin_expect(!!(a1->f0x38_16 == 0), 0)) {
        return 0;
    }
    v1 = (struct s_1415ca160_32 *)sub_140a9a440(a1, a2, 0, -1.0f);
    if (__builtin_expect(!!(v1 != NULL && (v1->f0x70_8 & 2) != 0), 0)) {
        return (rdi & 0xffffffffffffff00) | 1;
    }
    v2 = (struct s_1415ca160_33 *)sub_140a9a440(a1, as_f32((uint32_t)a2) + 0.1f, 0, -1.0f);
    if (v2 == NULL || (v2->f0x70_8 & 2) == 0) {
        v3 = (struct s_1415ca160_34 *)sub_140a9a440(a1, as_f32((uint32_t)a2) + -0.1f, 0, -1.0f);
        if (v3 == NULL) {
            return 0;
        }
        if ((v3->f0x70_8 & 2) == 0) {
            return 0;
        }
        rdi = 0;
    }
    return (rdi & 0xffffffffffffff00) | 1;
}

void sub_1415ca200(struct s_140faa580_0 *a1, struct s_1415ca200_1 *a2, float a3, struct s_1415ca200_3 *a4, uint64_t a5, uint64_t a6)
{
    void *v1, *v3, *v6, *v7, *v11;
    struct s_1415ca200_32 *v2;
    uint128_t v4, v5, v8, v9, v10, v12, v13, v14, v15, v16, v18, v19, v20, v21, v22, v23, v24, v26, v27,
        v28, v29;
    float v17, v25;

    v1 = (void *)a5;
    v2 = (struct s_1415ca200_32 *)a6;
    if (__builtin_expect(!!(v2->f0x30_8 != 0), 0)) {
        v3 = ((char *)(v1)) + 48;
        v4 = a4->f0x2c_32;
        v5 = a4->f0x34_32;
        v6 = ((char *)(v1)) + 96;
        v7 = ((char *)(v1)) + 64;
        v8 = v_fmuladd32x4(v_shuffle32x4(v5, v5, 0, 0, 0, 0), *(uint128_u *)v7, v_fmuladd32x4(*(uint128_t *)v3, v_shuffle32x4(v4, v4, 0, 0, 0, 0), *(uint128_u *)v6));
        __unknown("unlifted vcvtph2ps",   a4->f0x3c_16,   &v9);
        v10 = (uint32_t)v9;
        v11 = ((char *)(v1)) + 80;
        v12 = *(uint128_u *)(((char *)((void *)v2)) + 16) ^ u128(0x8000000080000000, 0x8000000080000000);
        v13 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v10, v10, 0, 0, 0, 0)), *(uint128_u *)v11, v_fneg32x4(v8)), *(uint128_u *)v2);
        ((int8_t (*)(FD_ANYARGS))sub_1415ca3c0)(a1, a2,   &v14);
        if (!(as_f32((uint32_t)v14) > as_f32((uint32_t)v_shuffle64x2(v13, v13, 1, 2)))) {
            return;
        }
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)(((char *)((void *)v2)) + 80))) & 7) == 0) {
            v15 = v_shuffle32x4(v_fmul32x4(v13, v12), 0, 0, 1, 2, 7);
            v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
            v17 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7)));
            if (v17 > a2->f0xd4_f32 && a2->f0xd8_f32 > v17) {
                v2->f0x30_8 = 0;
                v18 = a4->f0x30_32;
                v19 = a4->f0x38_32;
                v20 = v_fmuladd32x4(v_shuffle32x4(v19, v19, 0, 0, 0, 0), *(uint128_u *)v7, v_fmuladd32x4(*(uint128_t *)v3, v_shuffle32x4(v18, v18, 0, 0, 0, 0), *(uint128_u *)v6));
                __unknown("unlifted vcvtph2ps",   a4->f0x3e_16,   &v21);
                v22 = (uint32_t)v21;
                *(uint128_t *)v2 = v_fmuladd32x4(v_shuffle32x4(v22, v22, 0, 0, 0, 0), *(uint128_u *)v11, v20);
            }
        }
    } else {
        if (a4->f0x20_32 != 0) {
            v23 = *(uint128_t *)(((char *)(v1)) + 48);
            v24 = a4->f0x38_32;
            v25 = a3 - a2->f0xcc_f32;
            __unknown("unlifted vcvtph2ps",   a4->f0x3e_16,   &v26);
            v27 = a4->f0x30_32;
            v28 = (uint32_t)v26;
            v29 = v_fmuladd32x4(v_shuffle32x4(v28, v28, 0, 0, 0, 0), *(uint128_u *)(((char *)(v1)) + 80), v_fmuladd32x4(v_shuffle32x4(v24, v24, 0, 0, 0, 0), *(uint128_u *)(((char *)(v1)) + 64), v_fmuladd32x4(v23, v_shuffle32x4(v27, v27, 0, 0, 0, 0), *(uint128_u *)(((char *)(v1)) + 96))));
            if (__builtin_expect(!!(!(v25 > as_f32((uint32_t)v_shuffle64x2(v29, v29, 1, 2))) && !(a2->f0xd0_f32 > a4->f0x18_f32)), 0)) {
                *(uint128_t *)v2 = v29;
                return;
            }
        }
        v2->f0x30_8 = 1;
    }
    return;
}
