#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14584cd90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/audio/audio_140007f90.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_140014250.h"
#include "americas/src/sub_story/game/system/system_140014650.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/camera/camera_14001c8c0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/renderer/renderer_140034db0.h"
#include "americas/src/sub_story/game/network/network_14003bd80.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/physics/physics_140062b90.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/frontend/frontend_140067900.h"
#include "americas/src/sub_story/game/control/control_14006e840.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/audio/audio_140088aa0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14008e720.h"
#include "americas/src/sub_story/game/renderer/renderer_14008e810.h"
#include "americas/src/sub_story/game/audio/audio_1400c0dc0.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/physics/physics_1400f2130.h"
#include "americas/src/sub_story/game/scene/scene_1400ff260.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/renderer/renderer_14015c7e0.h"
#include "americas/src/sub_story/game/audio/audio_1401a32b0.h"
#include "americas/src/sub_story/game/camera/camera_1401ff730.h"
#include "americas/src/sub_story/game/peds/peds_140202200.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/peds/peds_14025cea0.h"
#include "americas/src/sub_story/game/network/network_140269d30.h"
#include "americas/src/sub_story/game/peds/peds_1402a23d0.h"
#include "americas/src/sub_story/game/peds/peds_1402f0750.h"
#include "americas/src/sub_story/game/peds/peds_1402f0770.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/task/ai_1403c8350.h"
#include "americas/src/sub_story/game/streaming/streaming_1403c84d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c8dd0.h"
#include "americas/src/sub_story/game/network/network_1403dbdb0.h"
#include "americas/src/sub_story/game/network/network_1403dbdf0.h"
#include "americas/src/sub_story/game/peds/peds_14042eb80.h"
#include "americas/src/sub_story/game/peds/peds_140432f60.h"
#include "americas/src/sub_story/game/peds/peds_140434c00.h"
#include "americas/src/sub_story/game/peds/peds_140434eb0.h"
#include "americas/src/sub_story/game/streaming/streaming_140462760.h"
#include "americas/src/sub_story/game/stats/stats_1404e2c40.h"
#include "americas/src/sub_story/game/renderer/renderer_1407ff670.h"
#include "americas/src/sub_story/game/system/system_140810f10.h"
#include "americas/src/sub_story/game/peds/peds_140821290.h"
#include "americas/src/sub_story/game/peds/peds_1408236e0.h"
#include "americas/src/sub_story/game/audio/audio_1409e8380.h"
#include "americas/src/sub_story/game/streaming/streaming_140a0a0c0.h"
#include "americas/src/sub_story/game/camera/camera_140a0d650.h"
#include "americas/src/sub_story/game/camera/camera_140a53010.h"
#include "americas/src/sub_story/game/camera/camera_140b9df60.h"
#include "americas/src/sub_story/game/peds/peds_140c7cc80.h"
#include "americas/src/sub_story/game/peds/peds_140c7d270.h"
#include "americas/src/sub_story/game/peds/peds_140c7d290.h"
#include "americas/src/sub_story/game/peds/peds_140c7d320.h"
#include "americas/src/sub_story/game/renderer/renderer_140caedb0.h"
#include "americas/src/sub_story/game/control/control_140dcdec0.h"
#include "americas/src/sub_story/game/control/control_140deb150.h"
#include "americas/src/sub_story/game/task/ai_140ed0440.h"
#include "americas/src/sub_story/game/renderer/renderer_140f7b380.h"
#include "americas/src/sub_story/game/renderer/renderer_14109cc20.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141148d40.h"
#include "americas/src/sub_story/game/audio/audio_1411ae720.h"
#include "americas/src/sub_story/game/network/network_141233b90.h"
#include "americas/src/sub_story/game/task/ai_1412eb4f0.h"
#include "americas/src/sub_story/game/task/ai_1412fdfc0.h"
#include "americas/src/sub_story/game/peds/peds_141301850.h"
#include "americas/src/sub_story/game/peds/peds_1413124e0.h"
#include "americas/src/sub_story/game/camera/camera_14134ccb0.h"
#include "americas/src/sub_story/game/frontend/frontend_14138dc70.h"
#include "americas/src/sub_story/game/physics/physics_1413b7360.h"
#include "americas/src/sub_story/game/scene/scene_14159e6a0.h"
#include "americas/src/sub_story/game/task/ai_1416a3080.h"
#include "americas/src/sub_story/game/frontend/frontend_1416d8a90.h"
#include "americas/src/sub_story/game/renderer/renderer_1417773b0.h"
#include "americas/src/sub_story/game/network/network_14184dc80.h"
#include "americas/src/sub_story/game/streaming/streaming_14194a1d0.h"
#include "americas/src/sub_story/game/animation/animation_1419c18a0.h"
#include "americas/src/sub_story/game/animation/animation_1419c2070.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_141a2f870.h"
#include "americas/src/sub_story/game/peds/peds_141abd610.h"
#include "americas/src/sub_story/game/peds/peds_141b28650.h"
#include "americas/src/sub_story/game/frontend/frontend_141b29470.h"
#include "americas/src/sub_story/game/frontend/frontend_141b29ee0.h"
#include "americas/src/sub_story/game/network/network_141b2a790.h"
#include "americas/src/sub_story/game/network/network_141b2aba0.h"
#include "americas/src/sub_story/game/peds/peds_141b2abe0.h"
#include "americas/src/sub_story/game/network/network_141b2ace0.h"
#include "americas/src/sub_story/game/network/network_141b2ad20.h"
#include "americas/src/sub_story/game/camera/camera_141b51720.h"
#include "americas/src/sub_story/game/renderer/renderer_141b93fe0.h"
#include "americas/src/sub_story/game/text/text_141be4a60.h"
#include "americas/src/sub_story/game/physics/physics_141c67ec0.h"
#include "americas/src/sub_story/game/camera/camera_141c95700.h"
#include "americas/src/sub_story/game/renderer/renderer_141cdd500.h"
#include "americas/src/sub_story/game/weapons/weapons_141d14310.h"
#include "americas/src/sub_story/game/camera/camera_141fed240.h"
#include "americas/src/sub_story/game/camera/camera_142f90850.h"
#include "americas/src/sub_story/game/camera/camera_142fa9470.h"
#include "americas/src/sub_story/game/camera/camera_142faeae0.h"
#include "americas/src/sub_story/game/camera/camera_142fb0350.h"
#include "americas/src/sub_story/game/camera/camera_142fc1030.h"
#include "americas/src/sub_story/game/peds/peds_142fcb800.h"
#include "americas/src/sub_story/game/streaming/streaming_142fec420.h"
#include "americas/src/sub_story/game/text/text_14300d050.h"
#include "americas/src/sub_story/game/renderer/renderer_1430c7ec0.h"
#include "americas/src/sub_story/game/renderer/renderer_1430c7fc0.h"
#include "americas/src/sub_story/game/physics/physics_144641f30.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_144d9fa40.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd11e0.h"
#include "americas/src/sub_story/game/task/ai_144dd57c0.h"
#include "americas/src/sub_story/game/camera/camera_144dd5cf0.h"
#include "americas/src/sub_story/game/system/system_144de7c70.h"
#include "americas/src/sub_story/game/system/system_144deb740.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/animation/animation_144e4cd10.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144f11ef0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f399e0.h"
#include "americas/src/sub_story/game/network/network_144f51b50.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/peds/peds_144fde390.h"
#include "americas/src/sub_story/game/peds/peds_144fde790.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffa950.h"
#include "americas/src/sub_story/game/camera/camera_145071840.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/audio/audio_1450bc930.h"
#include "americas/src/sub_story/game/peds/peds_1451b7e20.h"
#include "americas/src/sub_story/game/scene/scene_14534f080.h"
#include "americas/src/sub_story/game/camera/camera_1453de320.h"
#include "americas/src/sub_story/game/vfx/vfx_14540baa0.h"
#include "americas/src/sub_story/game/vfx/vfx_1454c4680.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/peds/peds_1457f9640.h"
#include "americas/src/sub_story/game/text/text_14582ac50.h"
#include "americas/src/sub_story/game/streaming/streaming_145850080.h"
#include "americas/src/sub_story/game/network/network_1458ddee0.h"
#include "americas/src/sub_story/game/network/network_1458ddf10.h"
#include "americas/src/sub_story/game/renderer/renderer_145acd390.h"
#include "americas/src/sub_story/game/task/ai_145d25a30.h"
#include "americas/src/sub_story/game/task/ai_145d26680.h"
#include "americas/src/sub_story/game/scene/scene_145d9aa60.h"

void sub_14584cd90(struct class_146333ee0 *a1)
{
    struct class_14633ab50 *v1;

    v1 = (struct class_14633ab50 *)a1->f0x2e8_64;
    if (v1 == NULL) {
        return;
    }
    ((struct class_14633ab50 *)(v1))->sub_14584ce10(((struct s_1419c18b0_0 *)(a1->f0x310_64)), ((struct s_1419c18b0_0 *)(a1->f0x318_64))); return;
}

void class_14633ab50::sub_14584cdc0(uint8_t a2)
{
    bool v1;

    sub_14025cea0(((struct class_14633aab0 *)(this->f0x50_64)), 0xedaffeb0, a2);
    v1 = a2 != 0;
    sub_14042fa70(((struct class_14633aab0 *)(this->f0x50_64)), v1 ? (uint32_t)0x57dad295 : 0xcea5a6c2, *(uint32_u *)(v1 ? (uint64_t)&g_149e43ddc : (uint64_t)&g_149e43de0)); return;
}

void class_14633ab50::sub_14584ce10(struct s_1419c18b0_0 *a2, struct s_1419c18b0_0 *a3)
{
    if (a2 != NULL) {
        sub_141c95ee0(a2, ((struct s_1419c18b0_32 *)(this)), -1.0f);
    }
    if (a3 != NULL) {
        sub_141c95ee0(a3, ((struct s_1419c18b0_32 *)(this)), -1.0f); return;
    }
    return;
}

int8_t sub_14584ce70(uint32_t a1, uint64_t a2)
{
    struct s_14584ce70_32 *v1;
    uint8_t v2;

    v1 = (struct s_14584ce70_32 *)sub_140debe20(a1, a2);
    if (__builtin_expect(!!(v1 == NULL || (v1->f0x14e_8 & 0x10) == 0), 0)) {
        v2 = 0;
    } else {
        v2 = 1;
    }
    return v2;
}

int8_t sub_14584cea0(struct s_14584cea0_0 *a1, uint8_t a2, uint8_t a3)
{
    uint32_t v1;
    struct s_14584cea0_32 *v2;
    void *v3;
    struct s_14584cea0_33 *v4;
    uint64_t v5;
    uint8_t v6;

    if (a1 == NULL) {
        return 0;
    }
    if (a3 != 0) {
        return 0;
    }
    if (a1->f0x30_8 != 3) {
        return 0;
    }
    v1 = a1->f0x9c_32;
    if ((uint8_t)sub_144f399e0(v1) == 0) {
        return 0;
    }
    v2 = (struct s_14584cea0_32 *)sub_144f12500(v1);
    if (v2 != NULL) {
        v3 = (void *)v2->f0x30_64;
        v4 = (struct s_14584cea0_33 *)sub_144f124c0(v3, 0);
        if ((uint32_t)sub_14540bfc0(v4->f0x310_32, v4->f0x314_32) != 0) goto L_b10;
    }
    if (((uint8_t)sub_141b291b0(3, v1) & a2) != 1) {
        return 0;
    }
    v3 = (void *)v2->f0x30_64;
L_b10:
    if (*(uint32_u *)(((char *)(sub_144f124c0(v3, 0))) + 780) != 1) {
        v5 = sub_142fc1ea0(a1->f0x30_8, a1->f0x9c_32);
        v6 = 1;
        if (__builtin_expect(!!((uint8_t)v5 == 0), 1)) {
            return v6;
        }
    }
    return 0;
}

void sub_14584cf60(uint8_t a1, uint32_t a2, struct s_14584cf60_2 *a3)
{
    uint32_t v1, v5;
    struct s_145d9aa60_0 *v2;
    struct s_14584cf60_32 *v3;
    void *v4, *v7;
    uint64_t v6;
    struct s_140434eb0_1 *v8;
    uint8_t v9;
    uint8_t local_48[37];

    if (__builtin_expect(!!(a3 == NULL || a1 != 3), 1)) {
        return;
    }
    v1 = a3->f0x10_32;
    if (v1 == 0) {
        return;
    }
    v2 = (struct s_145d9aa60_0 *)sub_1450bcca0(a2);
    if (v2 == NULL) {
        return;
    }
    v3 = ((struct s_140019090_34 *)(*(ptr_u *)&g_14ab73ae8));
    v4 = (void *)v3->f0x28_64;
    v5 = (uint32_t)sub_141abd610(v3->f0x20_32, v4, v1);
    v6 = v5 != -1 ? ((v5 & 0xf) << 4) + ((uint64_t)(v5 >> 4) * 272 + (uint64_t)v4) + 16 : 0;
    if (v5 == -1) {
        return;
    }
    v7 = (void *)(v6 + 4);
    if (a3->f0x14_32 != 0) {
        v8 = (struct s_140434eb0_1 *)sub_1403854c0(((struct s_140018d40_32 *)(v7)), ((char *)((void *)a3)) + 20);
        if (v8 != NULL) {
            v9 = 0;
            goto L_b12;
        }
    }
    *(uint32_u *)local_48 = 0;
    if ((uint8_t)sub_140434c00(((struct s_140018d40_32 *)(v7)), local_48, 0) == 0) {
        return;
    }
    v8 = (struct s_140434eb0_1 *)sub_1403854c0(((struct s_140018d40_32 *)(v7)), local_48);
    if (v8 == NULL) {
        return;
    }
    v9 = *(uint8_t *)&local_48[36] & 0xfc;
L_b12:
    *(uint64_u *)local_48 = 0x3e8000003e800000;
    *(uint64_u *)&local_48[8] = 0;
    *(uint64_u *)&local_48[16] = 0x3f8000003f800000;
    *(uint32_u *)&local_48[24] = 0x3f800000;
    *(uint8_t *)&local_48[28] = 0;
    *(uint32_u *)&local_48[32] = 0;
    *(uint8_t *)&local_48[36] = v9;
    sub_145d9aa60(v2, v8, ((struct s_140434eb0_2 *)(local_48)), 0, 1);
    return;
}

void sub_14584d090(struct class_146333ee0 *a1, uint64_t a2, void *a3, void *a4, uint8_t a5)
{
    uint8_t v1, v8, v9, v10;
    struct class_14633ab50 *v2;
    struct s_14584d1d0_1 *v3;
    uint32_t v4;
    uint64_t v5;
    struct s_14584dbf0_2 *v6;
    void *v7;
    struct s_144ffb1c0_3 *v11;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;

    v1 = a5;
    v2 = (struct class_14633ab50 *)a1->f0x2e8_64;
    local_58 = (uint64_t)a4;
    local_50 = (uint64_t)a3;
    local_48 = a2;
    if (__builtin_expect(!!(v2 == NULL), 0)) {
        return;
    }
    v3 = (struct s_14584d1d0_1 *)sub_141b29050(a1->f0x278_32, a1->f0x2d8_64);
    sub_14584d1d0(((struct class_14633aab0 *)(v2->f0x50_64)), v3);
    v4 = a1->f0x278_32;
    v5 = a1->f0x10_64;
    v6 = (struct s_14584dbf0_2 *)sub_140ded9c0(v4);
    if (v5 == 0 || v6 == NULL) {
        return;
    }
    v7 = ((char *)((void *)a1)) + 576;
    v8 = v1 << 2;
    v9 = (a1->f0x2d4_8 >> 1) & 2;
    v10 = v8 | (uint8_t)sub_141b28fc0(v4) | v9;
    ((struct class_14633ab50 *)(v2))->sub_14584dbf0(v5, v6, v10, ((uint64_t)(v7)), a2, ((uint64_t)(a3)), ((uint64_t)(a4)));
    if (__builtin_expect(!!((a1->f0x2d5_8 & 0x20) != 0), 0)) {
        if ((a1->f0xd0_32 & 0xfe000000) == 0x2000000) {
            return;
        }
    }
    if ((int8_t)a1->f0x24c_8 <= -1) {
        v11 = (struct s_144ffb1c0_3 *)a1->f0x2c8_64;
        if (v11 != NULL) {
            sub_1402f0770(((struct class_14633aab0 *)(v2->f0x50_64)), 0x397d4bad, v11);
            sub_1402f0750(((struct class_14633aab0 *)(v2->f0x50_64)), 0xbfbb8b9c);
            a1->f0x2d5_8 = a1->f0x2d5_8 | 0x20;
        }
    }
    return;
}

void sub_14584d1d0(struct class_14633aab0 *a1, struct s_14584d1d0_1 *a2)
{
    uint64_t v1;

    if (__builtin_expect(!!(a2 == NULL), 0)) {
        v1 = 0;
    } else {
        v1 = a2->f0x100_32 >> 31;
    }
    sub_14025cea0(a1, 0xe370362c, v1); return;
}

void sub_14584d1f0(struct class_146333ee0 *a1)
{
    struct s_140dcf790_0 *v1;
    struct class_14633ab50 *v2;
    uint128_t v3;
    uint64_t v4;
    struct s_14584d1f0_32 *v5;
    struct s_14584d340_0 *v6;
    struct class_14633d7c0 *v7, *v10;
    uint32_t v8, v11;
    struct s_14584d340_0 *v9;
    uint128_t local_98;
    uint128_t local_88;
    uint8_t local_78[12];
    uint8_t local_68[32];
    uint8_t local_40[32];

    v1 = (struct s_140dcf790_0 *)a1->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct class_14633ab50 *)a1->f0x2e8_64;
    if (v2 == NULL) {
        return;
    }
    if ((a1->f0x2d5_8 & 0x20) != 0) {
        *(ptr_u *)local_78 = (void *)sub_1458ddf10;
        *(uint32_u *)&local_78[8] = 0;
        sub_144dd57c0(((struct s_1401850f0_32 *)(local_40)), a1, 0, local_78, 16);
        *(ptr_u *)&local_40[24] = (void *)sub_1458ddee0;
        v3 = *(uint128_u *)local_40;
        v4 = *(uint64_u *)&local_40[24];
        *(uint64_u *)&local_68[24] = v4;
        *(uint64_u *)&local_68[16] = *(uint64_u *)&local_40[16];
        *(uint128_u *)local_68 = v3;
        sub_140a53010(((struct s_14020d810_34 *)(v2->f0x50_64)), ((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 2008)), 0x16abbb57, local_68, 1);
    }
    v5 = (struct s_14584d1f0_32 *)sub_140debde0(a1->f0x278_32, a1->f0x2e0_64);
    if (__builtin_expect(!!(v5 == NULL || (v5->f0x145_8 & 2) != 0), 1)) {
        return;
    }
    v6 = (struct s_14584d340_0 *)a1->f0x310_64;
    if (__builtin_expect(!!(v6 != NULL), 0)) {
        v7 = (struct class_14633d7c0 *)a1->f0x2f0_64;
        local_88 = *(uint128_u *)&a1->f0x2e8_64;
        if (v7 != NULL) {
            v8 = atomic_add32((uint64_t)&v7->f0x8_32, 1);
        }
        sub_14584d340(v6, v1, ((struct s_141c67ec0_0 *)(&local_88)));
    }
    v9 = (struct s_14584d340_0 *)a1->f0x318_64;
    if (v9 != NULL) {
        v10 = (struct class_14633d7c0 *)a1->f0x2f0_64;
        local_98 = *(uint128_u *)&a1->f0x2e8_64;
        if (v10 != NULL) {
            v11 = atomic_add32((uint64_t)&v10->f0x8_32, 1);
        }
        sub_14584d340(v9, v1, ((struct s_141c67ec0_0 *)(&local_98)));
    }
    return;
}

void sub_14584d340(struct s_14584d340_0 *a1, struct s_140dcf790_0 *a2, struct s_14584d340_2 *a3)
{
    uint64_t v1;
    void *v2;
    struct s_1403dbfb0_0 *v3;
    struct s_14584d340_32 *v4;
    uint32_t v5, v6;

    sub_141a2fbc0(((struct class_1463b6720 *)(a1->f0x28_64)));
    v1 = a3->f0x0_64;
    if (v1 != 0) {
        sub_141c67ec0(((struct s_141c67ec0_0 *)(((char *)((void *)a1)) + 24)), v1, ((struct s_140003fc0_36 *)(a3->f0x8_64)));
        v2 = (void *)sub_140dcf790(a2);
        if (v2 != NULL) {
            v3 = (struct s_1403dbfb0_0 *)sub_14584d3e0(a1);
            if (v3 != NULL) {
                sub_1403dbdb0(v2, v3, 0, 0);
            }
        }
    }
    v4 = (struct s_14584d340_32 *)a3->f0x8_64;
    if (v4 != NULL) {
        v5 = atomic_add32((uint64_t)&v4->f0x8_32, 0xffffffff);
        if (__builtin_expect(!!(v5 == 1), 0)) {
            VCALL(v4, 1)(v4);
            v6 = atomic_add32((uint64_t)&v4->f0xc_32, 0xffffffff);
            if (v6 == 1) {
                VCALL(v4, 2)(v4); return;
            }
        }
    }
    return;
}

void *sub_14584d3e0(struct s_14584d3e0_0 *a1)
{
    struct class_1463b6730 *v1;

    v1 = (struct class_1463b6730 *)a1->f0x28_64;
    if (v1 == NULL) {
        v1 = (struct class_1463b6730 *)sub_144f97130(40);
        if (v1 != NULL) {
            ((struct class_146187b70 *)((struct class_146187b70 *)v1))->ctor_14();
            v1->vt = ((struct class_1463b6730_vtbl *)((void *)&g_1463b6730));
            v1->f0x20_64 = (uint64_t)a1;
        }
        a1->f0x28_64 = (uint64_t)v1;
    }
    return (void *)v1;
}

void class_1463b57f0::vf35(struct s_1419c18b0_0 *a2, struct s_1419c18b0_0 *a3)
{
    bool v1, v10;
    struct s_14177cf30_1 *v2;
    uint32_t v3, v9;
    struct s_14584d430_1 *v4, *v6;
    uint8_t v5;
    uint64_t v7, v8;
    uint8_t local_39;
    uint32_t local_38;
    uint32_t local_34;

    if (this->vt->vf33(this)   == 0) {
        return;
    }
    v1 = a2 != NULL;
    if (v1) {
        a2->f0x58_32 = 0x2238d5f3;
    }
    if (a3 != NULL) {
        a3->f0x58_32 = 0xabc8c4c5;
    }
    v2 = (struct s_14177cf30_1 *)sub_14134d010(((void *)(this->f0x2298_64)));
    local_39 = 0;
    sub_141b29210(&local_34, ((struct s_141b29210_1 *)(v2)), &local_39, 0);
    v3 = local_34;
    if (v3 != 0) {
        if ((this->f0x10_8 & 1) != local_39) {
            if ((uint8_t)sub_141315fd0(v3) != 0) {
                if (__builtin_expect(!!(a2 != NULL), 1)) {
                    v4 = a2;
                    sub_1457f9640(v4, 1, 0.0);
                }
            } else {
                v5 = a3 == NULL;
                if ((((uint8_t)sub_140dcf0f0(v3) ^ 1) | v5) == 0) {
                    v6 = a3;
                    sub_1457f9640(v6, 1, 0.0);
                }
            }
        }
    }
    v7 = ((uint64_t)(sub_14134cfa0(((struct class_1463b5c60 *)(this)), 0)));
    if ((this->f0x10_8 & 1) == 0) {
        v8 = sub_14134d000(this);
    } else {
        v8 = this->f0x28_64;
    }
    sub_14177cf30(&local_38, v2, &local_39, ((void *)(v8)), v7);
    v9 = local_38;
    if (v9 == 0) {
        return;
    }
    if ((this->f0x10_8 & 1) == local_39) {
        return;
    }
    if ((uint8_t)sub_141315fd0(v9) == 0) {
        v10 = a3 == NULL;
        if ((((uint8_t)sub_140dcf0f0(v9) ^ 1) | v10) != 0) {
            return;
        }
        a2 = a3;
    } else if (!v1) {
        return;
    }
    sub_1457f9640(a2, 1, 0.0);
    return;
}

void sub_14584d5a0(struct class_146333ee0 *a1, uint64_t a2, float a3)
{
    struct s_14584d5a0_32 *v1;
    bool v2;
    uint32_t v3, v7;
    struct s_14584d790_0 *v4;
    uint64_t v5;
    struct class_14633ab50 *v6;
    struct s_1413b7360_1 *v8;
    struct s_14584d5a0_33 *v9;
    struct s_1413b7360_0 *v10;
    uint8_t local_98[77];

    v1 = (struct s_14584d5a0_32 *)a1->f0x2f8_64;
    v2 = v1 != NULL;
    if (v2) {
        sub_140f7b380(v1, 1);
    }
    if (__builtin_expect(!!((a1->f0x24c_8 & 1) != 0), 1)) {
        return;
    }
    v3 = a1->f0x278_32;
    v4 = (struct s_14584d790_0 *)sub_140ded9c0(v3);
    if (v4 == NULL) {
        return;
    }
    v5 = sub_140ded9a0(v3);
    if ((uint8_t)sub_14584d790(v4, sub_140debe20(v3, a1->f0x2e0_64), (uint8_t)v5) == 0) {
        return;
    }
    v6 = (struct class_14633ab50 *)a1->f0x2e8_64;
    if (v6 == NULL) {
        return;
    }
    sub_14584d840(a1->f0x278_32, ((struct s_140a0ad50_0 *)(local_98)), 1);
    if ((uint8_t)sub_141b52740(((struct s_140380920_0 *)(local_98))) == 0) {
        return;
    }
    if (!v2) {
        v1 = (struct s_14584d5a0_32 *)sub_14584d750(a1);
        if (v1 == NULL) {
            return;
        }
    }
    v7 = (uint32_t)sub_14584d740(a1->f0x2c4_32, a1->f0x328_32);
    sub_14584f3f0(v1, v6, ((struct s_1403823f0_1 *)(local_98)), v4, a2, v7, a3);
    v8 = (struct s_1413b7360_1 *)sub_144fde790(*(uint32_u *)&local_98[64], (__clobbered_rdx & 0xffffffffffffff00) | *(uint8_t *)&local_98[76]);
    if (v8 != NULL && (v1->f0x7d2_8 & 1) != 0) {
        v9 = (struct s_14584d5a0_33 *)a1->f0x10_64;
        if (v9 != NULL) {
            v10 = (struct s_1413b7360_0 *)sub_1450bb780(v9->f0x9c_32);
            if (v10 != NULL) {
                sub_1413b7360(v10, v8, 0, 0x3631d67a);
            }
        }
    }
    return;
}

uint128_t sub_14584d740(uint128_t a1, uint128_t a2)
{
    return v_select32x4((uint128_t)(uint32_t)-(int32_t)!(0.0f <= as_f32((uint32_t)a2)), a1, a2);
}

void *sub_14584d750(struct class_146333ee0 *a1)
{
    struct class_1463cbb20 *v1;

    v1 = (struct class_1463cbb20 *)a1->f0x2f8_64;
    if (v1 == NULL) {
        v1 = (struct class_1463cbb20 *)sub_141be4a60();
        if (v1 != NULL) {
            ((struct class_1463cbb20 *)(v1))->ctor();
        }
        a1->f0x2f8_64 = (uint64_t)v1;
    }
    return (void *)v1;
}

int8_t sub_14584d790(struct s_14584d790_0 *a1, void *a2, uint8_t a3)
{
    uint64_t v1;
    uint8_t v2, v3;
    struct s_14584d790_32 *v4;

    if (__builtin_expect(!!((a1->f0x10_8 & 8) != 0), 0)) {
        v1 = a1->f0x2298_64;
        v2 = (v1 == a1->f0x2290_64) & (v1 != 0);
    } else {
        v2 = 0;
    }
    if (a2 == NULL || v2 != 0) {
        return 0;
    }
    if (__builtin_expect(!!(((uint32_t (*)(FD_ANYARGS))VCALL(a2, 5))(a2)   != 2), 1)) {
        if (__builtin_expect(!!(((uint32_t (*)(FD_ANYARGS))VCALL(a2, 5))(a2)   != 3), 0)) {
            if (((uint32_t (*)(FD_ANYARGS))VCALL(a2, 5))(a2)   != 4) {
                return 0;
            }
        }
    }
    if (__builtin_expect(!!((uint8_t)sub_1416a3080(a2, a1->f0x10_8 & 1) != 0), 0)) {
        v3 = 0;
    } else {
        v4 = ((struct s_14012e780_1 *)(*(ptr_u *)(((char *)(a2)) + ((uint64_t)(a3 ^ 1) << 3) + 752)));
        if (__builtin_expect(!!(v4 == NULL || (v4->f0x50_8 & 5) == 0), 0)) {
            v3 = 1;
        } else {
            v3 = 0;
        }
    }
    return v3;
}

uint64_t sub_14584d840(uint32_t a1, struct s_141302cd0_0 *a2, uint8_t a3)
{
    struct s_14584d840_32 *v1;
    struct s_141302cd0_1 *v2;
    uint64_t v3;

    v1 = (struct s_14584d840_32 *)sub_140ded9c0(a1);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        return sub_14194ab30(a2);
    }
    if (a3 == 0) {
        v2 = ((struct s_141302cd0_1 *)(((char *)((void *)v1)) + 192));
        return ((uint64_t)(sub_141302cd0(a2, v2)));
    }
    v3 = v1->f0x18_64;
    if (__builtin_expect(!!((v3 >> 46) & 1), 0)) {
        v2 = ((struct s_141302cd0_1 *)(((char *)((void *)v1)) + 272));
        return ((uint64_t)(sub_141302cd0(a2, v2)));
    }
    if ((v3 >> 45) & 1) {
        v2 = ((struct s_141302cd0_1 *)(((char *)((void *)v1)) + 352));
        return ((uint64_t)(sub_141302cd0(a2, v2)));
    }
    v2 = ((struct s_141302cd0_1 *)(((char *)((void *)v1)) + 192));
    return ((uint64_t)(sub_141302cd0(a2, v2)));
}

void sub_14584d8b0(struct class_146333ee0 *a1, struct s_141b29470_1 *a2)
{
    struct class_14633ab50 *v1;
    struct s_14584d8b0_32 *v2;
    void *v3, *v12, *v15;
    uint64_t v4, v8, v14, v17, v18, v19, v20;
    struct s_1453de340_3 *v5;
    uint32_t v6, v10, v13;
    struct class_14633aab0 *v7;
    struct s_14584d8b0_33 *v9;
    struct s_14584d8b0_34 *v11;
    struct s_144e4e3b0_3 *v16;
    uint128_t v21;
    uint32_t local_48;
    uint32_t local_44;
    uint32_t local_40;
    uint32_t local_3c;
    uint32_t local_38;
    uint32_t local_34;

    v1 = (struct class_14633ab50 *)a1->f0x2e8_64;
    if (v1 == NULL) {
        return;
    }
    local_38 = 0;
    local_40 = 0;
    local_44 = 0;
    local_48 = 0;
    v2 = (struct s_14584d8b0_32 *)a1->f0x10_64;
    if (v2 == NULL) {
        return;
    }
    if (v2->f0x30_8 != 3) {
        return;
    }
    v3 = (void *)sub_140debde0(a1->f0x278_32, a1->f0x2e0_64);
    v4 = sub_140ded9a0(a1->f0x278_32);
    sub_141b29470(v2, a2, v3, (uint8_t)v4, ((uint64_t)(&local_38)), ((uint64_t)(&local_40)), ((uint64_t)(&local_44)), ((uint64_t)(&local_48)));
    sub_1413183d0(&local_34, ((struct s_1400016d0_33 *)(v2)));
    v5 = (struct s_1453de340_3 *)sub_1402a23d0(local_38, local_34);
    if (v5 != NULL) {
        sub_140a0d870(((struct class_14633aab0 *)(v1->f0x50_64)), 0xb64c19f4, v5);
    }
    v6 = local_40;
    v7 = (struct class_14633aab0 *)v1->f0x50_64;
    if (v6 == 0) {
        sub_14025cea0(v7, 0x7dea0405, 0);
        sub_14025cea0(((struct class_14633aab0 *)(v1->f0x50_64)), 0xd0c2cee, 0);
        sub_14025cea0(((struct class_14633aab0 *)(v1->f0x50_64)), 0x15c4d6b1, 0);
        v8 = (__clobbered_r8 & 0xffffffffffffff00) | 1;
        sub_140210930(((struct class_14633aab0 *)(v1->f0x50_64)), 0x3fb72350, v8);
    } else {
        sub_14025cea0(v7, 0x7dea0405, 1);
        sub_140210950(((struct class_14633aab0 *)(v1->f0x50_64)), 0x160030d7, v6);
        sub_140210950(((struct class_14633aab0 *)(v1->f0x50_64)), 0xef512ec8, local_44);
        sub_140210950(((struct class_14633aab0 *)(v1->f0x50_64)), 0xdc1fae3b, local_48);
        sub_14025cea0(((struct class_14633aab0 *)(v1->f0x50_64)), 0xd0c2cee, 0);
        sub_14025cea0(((struct class_14633aab0 *)(v1->f0x50_64)), 0x15c4d6b1, 0);
        if (__builtin_expect(!!(v3 != NULL), 0)) {
            v9 = ((struct s_14584d8b0_33 *)(*(ptr_u *)(((char *)(v3)) + ((uint64_t)((uint8_t)sub_140ded9a0(a1->f0x278_32) ^ 1) << 3) + 752)));
            if (v9 != NULL) {
                v10 = v9->f0x28_32;
                if (__builtin_expect(!!(v10 != 0), 0)) {
                    v11 = ((struct s_14584d8b0_34 *)(*(ptr_u *)&g_14ab73ae8));
                    v12 = (void *)v11->f0x28_64;
                    v13 = (uint32_t)sub_141abd610(v11->f0x20_32, v12, v10);
                    v14 = v13 != -1 ? ((v13 & 0xf) << 4) + ((uint64_t)(v13 >> 4) * 272 + (uint64_t)v12) + 16 : 0;
                    if (v13 != -1) {
                        v15 = (void *)(v14 + 4);
                        if (__builtin_expect(!!(v9->f0x2c_32 != 0), 0)) {
                            v16 = (struct s_144e4e3b0_3 *)sub_1403854c0(((struct s_140018d40_32 *)(v15)), ((char *)((void *)v9)) + 44);
                            if (v16 != NULL) goto L_b21;
                        }
                        local_3c = 0;
                        if ((uint8_t)sub_140434c00(((struct s_140018d40_32 *)(v15)), &local_3c, 0) == 0) {
                            v17 = __clobbered_r8;
                            goto L_b9;
                        }
                        v16 = (struct s_144e4e3b0_3 *)sub_1403854c0(((struct s_140018d40_32 *)(v15)), &local_3c);
                        if (v16 == NULL) {
                            v17 = __clobbered_r8;
                            goto L_b9;
                        }
                    L_b21:
                        sub_14025cea0(((struct class_14633aab0 *)(v1->f0x50_64)), 0xd0c2cee, 1);
                        sub_140b9df60(((struct class_14633aab0 *)(v1->f0x50_64)), 0xf5185f05, v16);
                        sub_14042fa70(((struct class_14633aab0 *)(v1->f0x50_64)), 0x447b98f5, v9->f0x30_32);
                        v18 = 0;
                        sub_140210930(((struct class_14633aab0 *)(v1->f0x50_64)), 0x3fb72350, v18);
                        goto L_b15;
                    }
                    v17 = v10;
                } else {
                    v17 = v10;
                }
            L_b9:
                v19 = (v17 & 0xffffffffffffff00) | 1;
                if (__builtin_expect(!!((v9->f0x51_8 & 8) != 0), 1)) {
                    sub_140210930(((struct class_14633aab0 *)(v1->f0x50_64)), 0x3fb72350, v19);
                } else if (a1->f0x2c8_64 == 0) {
                    sub_140210930(((struct class_14633aab0 *)(v1->f0x50_64)), 0x3fb72350, v19);
                } else if ((a1->f0x2d5_8 & 0x20) == 0) {
                    sub_140210930(((struct class_14633aab0 *)(v1->f0x50_64)), 0x3fb72350, v19);
                } else {
                    sub_14025cea0(((struct class_14633aab0 *)(v1->f0x50_64)), 0x15c4d6b1, 1);
                    sub_1402f0770(((struct class_14633aab0 *)(v1->f0x50_64)), 0x623b49e7, ((struct s_140034e90_1 *)(a1->f0x2c8_64)));
                    v20 = 0;
                    sub_140210930(((struct class_14633aab0 *)(v1->f0x50_64)), 0x3fb72350, v20);
                }
            }
        }
    }
L_b15:
    if (__builtin_expect(!!((a1->f0x2d4_8 & 4) != 0), 0)) {
        sub_1402f0750(((struct class_14633aab0 *)(v1->f0x50_64)), 0x7d47dfa4);
        v21 = sub_14584d740(a1->f0x2c4_32, a1->f0x328_32);
        if (as_f32((uint32_t)v21) >= 0.0f) {
            sub_14042fa70(((struct class_14633aab0 *)(v1->f0x50_64)), 0x47b56c27, v21);
        }
    }
    return;
}

void class_14633ab50::sub_14584dbf0(uint64_t a2, struct s_14584dbf0_2 *a3, uint8_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    void *v1, *v2, *v6, *v14, *v22;
    struct s_14584dbf0_32 *v3;
    uint64_t v4, v18, v20, v21, v32, v33;
    struct s_14584dbf0_33 *v5;
    struct s_14584dbf0_34 *v7;
    struct s_14584dbf0_39 *v8;
    float v9, v10, v11, v15;
    uint128_t v12, v16, v17, v34;
    struct s_144fa4df0_1 *v13;
    struct s_14584dbf0_36 *v19;
    uint8_t v23, v24, v25, v26, v27, v28, v29;
    struct s_14584dbf0_40 *v30;
    struct s_144ffb1c0_3 *v31;
    uint8_t local_7c[20];

    v1 = (void *)a7;
    v2 = (void *)a8;
    *(uint64_u *)&local_7c[12] = a2;
    *(uint32_u *)v1 = 0;
    *(uint32_u *)v2 = 0x3f800000;
    v3 = (struct s_14584dbf0_32 *)a3->f0x2298_64;
    if (v3 == NULL) {
        return;
    }
    *(uint64_u *)&local_7c[4] = a3->f0x2238_64;
    v4 = VCALL(v3, 5)(v3);
    if ((uint8_t)sub_14138dc70((uint32_t)v4) == 0) {
        return;
    }
    v5 = ((struct s_1400535c0_34 *)(*(ptr_u *)(((char *)((void *)v3)) + ((uint64_t)((a3->f0x10_8 & 1) == 0) << 3) + 752)));
    if (v5 == NULL) {
        return;
    }
    v6 = (void *)a6;
    v7 = (struct s_14584dbf0_34 *)a5;
    sub_14025cea0(((struct class_14633aab0 *)(this->f0x50_64)), 0xabdefd29, 0);
    sub_14025cea0(((struct class_14633aab0 *)(this->f0x50_64)), 0xee41739c, 0);
    sub_14025cea0(((struct class_14633aab0 *)(this->f0x50_64)), 0x54d6408, 0);
    *(uint32_u *)local_7c = 0xbf800000;
    if (*(uint64_u *)v6 == 0 && (v7->f0xc_8 & 0x10) != 0 && v7->f0x0_32 != 0) {
        v8 = (struct s_14584dbf0_39 *)sub_141fed240(((struct s_14006a130_0 *)(a3->f0x80_64)));
        if (v8 != NULL) {
            *(uint64_u *)v6 = v8->f0x68_64;
        }
    }
    VCALL(v5, 5)(v5, this, a3, v6, local_7c);
    sub_140210930(((struct class_14633aab0 *)(this->f0x50_64)), 0xd8b898b6, (uint8_t)((v3->f0x328_32 & 2) >> 1));
    v9 = v7->f0x84_f32;
    if (v9 >= 0.0f) {
        sub_14042fa70(((struct class_14633aab0 *)(this->f0x50_64)), 0xe1bf59d5, v9);
        sub_14042fa70(((struct class_14633aab0 *)(this->f0x50_64)), 0x5c696e33, v9);
    }
    v10 = *(float_u *)local_7c;
    v11 = v7->f0x80_f32;
    v12 = v_select32x4((uint128_t)(uint32_t)-(int32_t)!(v11 <= 0.0f), (uint128_t)as_u32(v11), v_select32x4((uint128_t)(uint32_t)-(int32_t)!(0.0f <= v10), (uint128_t)as_u32(v11), (uint128_t)as_u32(v10)));
    *(uint32_u *)a7 = v12;
    if (__builtin_expect(!!(as_f32((uint32_t)v12) >= 0.0f), 0)) {
        sub_14042fa70(((struct class_14633aab0 *)(this->f0x50_64)), 0xaa8b19a2, v12);
    }
    v13 = (struct s_144fa4df0_1 *)sub_14134d000(a3);
    if (__builtin_expect(!!((*(uint8_t *)(*(uint64_u *)&local_7c[4] + 258) & 0x10) != 0), 0)) {
        if (*(float_u *)(*(uint64_u *)&local_7c[4] + 224) > 0.0f) {
            if ((uint8_t)sub_144fa4c80(((struct s_1400016d0_33 *)(*(uint64_u *)&local_7c[12])), 28) == 0) {
                if (v13 == NULL) goto L_b11;
                if ((uint8_t)sub_144fa4c80(v13, 28) == 0) goto L_b11;
            }
            v14 = *(ptr_u *)v6;
            if (v14 != NULL) {
                v15 = 1.0f - *(float_u *)a7;
                v16 = VCALL(v14, 4)(v14);
                v17 = insert128(v16, as_u32(as_f32((uint32_t)v16) * v15 / *(float_u *)(*(uint64_u *)&local_7c[4] + 224)), 0, 32);
                goto L_b12;
            }
        }
    }
L_b11:
    v18 = VCALL(a3, 10)(a3);
    ((void (*)(FD_ANYARGS))sub_14584e010)(v5, a3->f0x28_64, v13, v18,   &v17);
L_b12:
    *(uint32_u *)v2 = v17;
    if (as_f32((uint32_t)v17) >= 0.0f) {
        sub_14042fa70(((struct class_14633aab0 *)(this->f0x50_64)), 0x33b86d92, v17);
    } else {
        *(uint32_u *)v2 = 0x3f800000;
    }
    v19 = ((struct s_140051d40_34 *)(*(ptr_u *)&local_7c[12]));
    if (__builtin_expect(!!((a4 & 2) != 0), 0)) {
        sub_1402f0750(((struct class_14633aab0 *)(this->f0x50_64)), 0xdfaa36ee);
    }
    sub_1402f0750(((struct class_14633aab0 *)(this->f0x50_64)), 0x968c2de5);
    if (__builtin_expect(!!((a4 & 4) == 0 || v19->f0x30_8 != 3), 1)) {
        VCALL(a3, 44)(a3, this, v19);
        return;
    }
    v20 = sub_144d9fa40(v19->f0x9c_32);
    v21 = (uint64_t)((uint32_t)*(uint8_t *)&g_149e39dd0 << 1) * 3;
    v22 = (void *)(v20 + v21);
    v23 = *(uint8_t *)(((char *)(v22)) + 24);
    if (v23 != 30) {
        v24 = v23;
    } else {
        v25 = *(uint8_t *)(((char *)(v22)) + 25);
        if (v25 != 30) {
            v24 = v25;
        } else {
            v26 = *(uint8_t *)(((char *)(v22)) + 26);
            if (v26 != 30) {
                v24 = v26;
            } else {
                v27 = *(uint8_t *)(((char *)(v22)) + 27);
                if (v27 != 30) {
                    v24 = v27;
                } else {
                    v28 = *(uint8_t *)(((char *)(v22)) + 28);
                    if (v28 != 30) {
                        v24 = v28;
                    } else {
                        v29 = *(uint8_t *)(((char *)(v22)) + 29);
                        if (v29 == 30) {
                            VCALL(a3, 44)(a3, this, v19);
                            return;
                        }
                        v24 = v29;
                    }
                }
            }
        }
    }
    v30 = ((struct s_140001140_32 *)(*(ptr_u *)(v20 + ((uint64_t)v24 << 3) + 160)));
    if (v30 == NULL) {
        VCALL(a3, 44)(a3, this, v19);
        return;
    }
    v31 = (struct s_144ffb1c0_3 *)sub_14184dcf0(((void *)(v30->f0x8_64)));
    if (v31 == NULL) {
        VCALL(a3, 44)(a3, this, v19);
        return;
    }
    sub_1402f0750(((struct class_14633aab0 *)(this->f0x50_64)), 0x96a9d4c1);
    sub_1402f0770(((struct class_14633aab0 *)(this->f0x50_64)), 0xe0fa221d, v31);
    if ((a3->f0x10_8 & 8) != 0) {
        v32 = a3->f0x2298_64;
        v33 = (__clobbered_r8 & 0xffffffffffffff00) | ((v32 == a3->f0x2290_64) & (v32 != 0));
    } else {
        v33 = 0;
    }
    ((void (*)(FD_ANYARGS))sub_145d26680)(*(uint64_u *)&local_7c[4], v3, v33,   &v34);
    sub_14042fa70(((struct class_14633aab0 *)(this->f0x50_64)), 0x928ccc60, v34);
    v19 = ((struct s_140051d40_34 *)(*(ptr_u *)&local_7c[12]));
    VCALL(a3, 44)(a3, this, v19);
    return;
}

void sub_14584e010(struct s_14584e010_0 *a1, void *a2, void *a3, uint64_t a4)
{
    uint32_t v1;
    struct s_14584e010_32 *v2;
    uint128_t v3;

    if (__builtin_expect(!!(a1 != NULL), 0)) {
        v1 = a1->f0xc_32;
        if (v1 != 0) {
            v2 = ((struct s_14584e010_32 *)(*(ptr_u *)&g_14ab7f650));
            ((void (*)(FD_ANYARGS))sub_142fcb870)(v2->f0x2f8_64, v2->f0x300_16, v1, a2, a3, a4,   &v3);
            if (as_f32((uint32_t)v3) >= 0.0f) {
                return;
            }
        }
    }
    return;
}

struct class_14667eb80 *class_1463b09f0::vf5(struct s_1402018a0_1 *a2, struct s_1412eb4f0_1 *a3, void *a4, uint64_t a5)
{
    struct s_14159e760_2 *v1;
    struct s_1409e83a0_3 *v2;

    *(uint32_u *)a5 = 0xbf800000;
    if (a3 == NULL) {
        v1 = NULL;
    } else {
        v1 = (struct s_14159e760_2 *)sub_14159e730(((struct s_140852bc0_43 *)(a3->f0x2298_64)), a3->f0x22a0_8, this->f0x54_8);
    }
    v2 = (struct s_1409e83a0_3 *)sub_14159e760(this->f0x58_32, this->f0x5c_32, v1);
    if (v2 == NULL) {
        return v2;
    }
    sub_1411af230(((struct class_14633aab0 *)(a2->f0x50_64)), 0xd10b9ea6, v2);
    sub_14025cea0(((struct class_14633aab0 *)(a2->f0x50_64)), 0xee41739c, 1);
    *(uint64_u *)a4 = this->vt->vf7__purecall(this, a3);
    return ((struct class_14667eb80 *)(this->vt->vf6(this, a2, a3, 1)));
}

void class_1463b57f0::vf44(struct s_1402018a0_1 *a2, struct s_1400016d0_33 *a3)
{
    float v1, v11, v12, v13, v16, v17, v18, v19;
    struct s_14584e130_32 *v2;
    uint32_t v3, v4, v5, v6;
    struct s_14584e130_33 *v7;
    struct s_144e40a00_0 *v8;
    uint128_t v9, v10, v14, v15;
    uint8_t local_d8[16];
    uint32_t local_bc;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;

    if (__builtin_expect(!!((this->f0x2940_8 & 4) == 0 || (this->f0x10_8 & 1) != 0), 1)) {
        return;
    }
    local_bc = 0;
    sub_142fc05f0(this, &local_bc);
    v1 = as_f32(local_bc);
    if (!(v1 > 0.0f)) {
        return;
    }
    this->f0x2949_8 = this->f0x2949_8 | 0x20;
    v2 = (struct s_14584e130_32 *)sub_14134d010(((void *)(this->f0x2298_64)));
    if (v2 != NULL) {
        v3 = v2->f0x36c_32;
        if (__builtin_expect(!!(v3 == 0), 0)) {
            sub_14300d050(local_d8, a3, v2->f0x360_32);
            v4 = *(uint32_u *)local_d8;
            if (v4 == 0) goto L_b10;
            v5 = v4;
        } else {
            v5 = v3;
        }
        if (((uint8_t (*)(FD_ANYARGS))VCALL(a3, 81))(a3)   == 0) {
            v6 = 0xffffffff;
        } else {
            sub_14006e840(((struct class_146699e40 *)(VCALL(a3, 21)(a3))), ((struct s_14002cac0_1 *)(local_d8)), v5);
            if (*(uint8_t *)local_d8 == 0) {
                v6 = 0xffffffff;
            } else {
                v6 = *(uint32_u *)&local_d8[4];
            }
        }
        this->f0x296c_32 = v6;
    }
L_b10:
    v7 = (struct s_14584e130_33 *)sub_14134cfa0(((struct class_1463b5c60 *)(this)), 0);
    if (v7 == NULL) {
        return;
    }
    v8 = (struct s_144e40a00_0 *)sub_144dd11e0(v7->f0x9c_32);
    if (v8 == NULL) {
        return;
    }
    sub_144e40a00(v8, local_d8);
    v9 = *(uint128_t *)local_d8;
    v10 = v_fmul32x4(v9, v9);
    v11 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7)));
    v12 = as_f32(rsqrtss(as_u32(v11)));
    v13 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v11) & as_u32(f32_fma(f32_fma(-0.5f, v12 * v12 * v11, 0.5f), v12, v12) * v11));
    if (v13 > 0.0f) {
        local_a8 = *(uint128_t *)(((char *)((void *)a3)) + 112);
        sub_144dc3790(&local_a8, &local_88);
        local_b8 = *(uint128_t *)(((char *)((void *)v7)) + 112);
        sub_144dc3790(&local_b8, &local_98);
        v14 = v_fsub32x4(local_88, local_98);
        v15 = v_fmul32x4(v14, v14);
        v16 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7)));
        v17 = as_f32(rsqrtss(as_u32(v16)));
        v18 = (as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v16), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v17 * v17 * v16, -0.5f, 0.5f), v17, v17) * v16), 0, 32))) + -1.0f) / v13;
        if (v18 > 0.0f) {
            v19 = v1 / v18;
            if (v19 >= 0.0f) {
                sub_14042fa70(((struct class_14633aab0 *)(a2->f0x50_64)), 0x33b86d92, v19);
            }
        }
    }
    return;
}

void sub_14584e3b0(struct s_14584e3b0_0 *a1, struct class_1463b09f0 *a2)
{
    int32_t v1, v3, v7, v9;
    int64_t v2, v8;
    void *v4, *v10;
    uint64_t v5, v11;
    uint32_t v6, v12;

    sub_141b2a790(a1);
    if (a2 == NULL) {
        return;
    }
    v1 = a2->f0x78_32;
    if (v1 >= 1) {
        v2 = 0;
        v3 = v1;
        do {
            v4 = *(ptr_u *)(((char *)((void *)a2)) + (v2 << 3) + 96);
            if (v4 != NULL) {
                v5 = VCALL(v4, 5)(v4);
                v6 = a1->f0x2844_32;
                a1->f0x2844_32 = v6 + 1;
                *(uint64_u *)(((char *)((void *)a1)) + ((uint64_t)v6 << 3) + 0x2848) = v5;
                v3 = a2->f0x78_32;
            }
            v2 = v2 + 1;
        } while (v2 < v3);
    }
    v7 = a2->f0x88_32;
    if (__builtin_expect(!!(v7 <= 0), 1)) {
        return;
    }
    v8 = 0;
    v9 = v7;
    for (;;) {
        v10 = *(ptr_u *)(((char *)((void *)a2)) + (v8 << 3) + 128);
        if (v10 != NULL) {
            v11 = VCALL(v10, 5)(v10);
            v12 = a1->f0x2864_32;
            a1->f0x2864_32 = v12 + 1;
            *(uint64_u *)(((char *)((void *)a1)) + ((uint64_t)v12 << 3) + 0x2868) = v11;
            v9 = a2->f0x88_32;
        }
        v8 = v8 + 1;
        if (v8 >= v9) break;
    }
    return;
}

struct class_1463b0a80 *class_1463b08d0::vf5()
{
    struct class_1463b0a80 *v1;

    v1 = (struct class_1463b0a80 *)sub_144f97130(192);
    if (v1 != NULL) {
        ((struct class_1463b0a80 *)(v1))->ctor(this);
    }
    return v1;
}

struct class_1463b0a80 *class_1463b0a80::ctor(struct class_1463b08d0 *a2)
{
    this->f0x8_8 = a2->f0x9_8;
    this->f0x10_32 = 0;
    this->vt = ((struct class_1463b0a80_vtbl *)((void *)&g_1463b0a80));
    *(uint128_t *)(((char *)((void *)this)) + 32) = 0;
    this->f0x30_8 = 0;
    *(uint64_u *)(((char *)((void *)this)) + 64) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)this)) + 72) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 80) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)this)) + 88) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 96) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 104) = 0x3f800000;
    *(uint128_t *)(((char *)((void *)this)) + 112) = 0;
    this->f0x80_16 = 0;
    *(uint64_u *)(((char *)((void *)this)) + 132) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 140) = 0x4170000000000000;
    sub_1412fe3a0(((struct s_1408e4d10_0 *)(((char *)((void *)this)) + 148)), 15.0f);
    this->f0xb4_8 = 0;
    this->f0xac_64 = 0;
    this->vt->vf4(this, 0.0);
    this->f0x18_64 = (uint64_t)a2;
    return this;
}

uint128_t class_1463b0a80::vf4()
{
    this->f0x30_8 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 32) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 64) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)this)) + 72) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 80) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)this)) + 88) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 96) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 104) = 0x3f800000;
    *(uint128_t *)(((char *)((void *)this)) + 112) = 0;
    return 0;
}

struct class_1463b0a80 *class_1463b0a80::vf3(uint32_t a2)
{
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 192);
    }
    return this;
}

void sub_14584e5c0(void *a1, struct s_14584e5c0_1 *a2, struct s_14584e5c0_2 *a3)
{
    struct s_14584e5c0_32 *v1, *v15;
    uint64_t v2, v37, v38, v41, v42;
    struct s_142fac600_0 *v3;
    bool v4;
    struct class_1463d1380 *v5;
    uint32_t v6, v7, v13, v16, v18, v19, v20, v23, v24, v27, v33, v35, v44;
    void *v8, *v14, *v29;
    struct s_142fac600_0 *v9;
    struct class_1463d1380 *v10;
    struct s_14584e5c0_33 *v11;
    struct class_1463d1380 *v12;
    struct s_14584e5c0_38 *v17;
    struct s_14584e5c0_39 *v21;
    struct s_142f95740_1 *v22;
    struct s_142fac600_0 *v25;
    struct class_1463d1380 *v26;
    int32_t v28;
    int64_t v30, v39, v40;
    struct s_14584e5c0_35 *v31;
    struct s_14584e5c0_36 *v32;
    struct s_142fac600_0 *v34;
    struct class_1463d1380 *v36;
    struct s_14584e5c0_34 *v43;
    uint64_t local_b0;
    uint128_t local_a8;
    uint8_t local_98[16];
    uint32_t local_88;

    v1 = (struct s_14584e5c0_32 *)a3->f0x2298_64;
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return;
    }
    v2 = VCALL(v1, 5)(v1);
    if ((uint8_t)sub_14138dc70((uint32_t)v2) == 0) {
        return;
    }
    v3 = (struct s_142fac600_0 *)a3->f0x28_64;
    v4 = v3 == NULL;
    if (!v4) {
        v5 = ((struct class_1463d1380 *)(*(ptr_u *)&g_14ab7ef10));
        if (((uint8_t (*)(FD_ANYARGS))v5->vt->vf20)(v5, v3)   != 0) {
            v6 = v1->f0x308_32;
            if (v6 != 0) {
                sub_141317e40(a1, v3, v6);
            }
            v7 = v1->f0x314_32;
            if (v7 != 0) {
                sub_145071840(((struct s_1400ff690_0 *)(&local_88)));
                v8 = ((char *)((void *)a3)) + 464;
                if ((uint8_t)sub_141d14710(((struct s_1401013c0_1 *)(&local_88)), v3, ((struct s_1401013c0_1 *)(((char *)((void *)a3)) + 48)), ((struct s_141d14510_3 *)(sub_145d25a30(((void *)(a3->f0x2238_64)), ((struct s_1403c5e10_32 *)(a3->f0x2298_64))))), ((uint64_t)(v8))) != 0) {
                    v9 = (struct s_142fac600_0 *)sub_144fa45e0(((struct s_1401013c0_1 *)(&local_88)), 1);
                    if (v9 != NULL) {
                        v10 = ((struct class_1463d1380 *)(*(ptr_u *)&g_14ab7ef10));
                        if (((uint8_t (*)(FD_ANYARGS))v10->vt->vf20)(v10, v9)   != 0) {
                            sub_141317e40(a1, v9, v7);
                        }
                    }
                }
            }
        }
    }
    v11 = (struct s_14584e5c0_33 *)sub_14134d000(a3);
    if (__builtin_expect(!!(v11 != NULL), 0)) {
        v12 = ((struct class_1463d1380 *)(*(ptr_u *)&g_14ab7ef10));
        if (((uint8_t (*)(FD_ANYARGS))v12->vt->vf20)(v12, v11)   != 0) {
            v13 = v1->f0x30c_32;
            if (v13 != 0) {
                if (((uint8_t (*)(FD_ANYARGS))VCALL(a3, 72))(a3)   == 0) {
                    if ((v1->f0x148_8 & 0x10) != 0) {
                        if (!v4) {
                            if (v11->f0x30_8 == 4) {
                                if ((uint8_t)sub_144f51b50(v11->f0x9c_32) != 0) {
                                    sub_142ff4910(a1, v3, v11, v1->f0x30c_32, v1->f0x2d0_64);
                                    goto L_b9;
                                }
                            }
                            if ((v1->f0x14d_8 & 4) != 0) {
                                v14 = (void *)a3->f0x2238_64;
                                v15 = (struct s_14584e5c0_32 *)a3->f0x2298_64;
                                v16 = a3->f0x60_32;
                                local_b0 = (uint64_t)&v1->f0x30c_32;
                                v17 = (struct s_14584e5c0_38 *)sub_145d25a30(v14, ((struct s_1403c5e10_32 *)(v15)));
                                if (v17 == NULL) {
                                    v18 = v16;
                                    sub_142ff4bc0(((struct s_1401ef860_0 *)(*(uint64_u *)a1)), v11, ((void *)(local_b0)), v18);
                                } else {
                                    v19 = v17->f0x30_32;
                                    if (v19 == 0) {
                                        v20 = v16;
                                        sub_142ff4bc0(((struct s_1401ef860_0 *)(*(uint64_u *)a1)), v11, ((void *)(local_b0)), v20);
                                    } else {
                                        local_a8 = *(uint128_t *)(((char *)((void *)v3)) + 112);
                                        sub_144dc3790(&local_a8, local_98);
                                        v21 = ((struct s_140100070_33 *)(*(ptr_u *)&g_14ab7f650));
                                        v22 = (struct s_142f95740_1 *)sub_1400ff260(((struct s_1400262f0_0 *)(v21->f0x328_64)), v21->f0x330_16, v19);
                                        sub_142f95740(&local_88, v22, local_98, v11);
                                        v23 = local_88;
                                        v24 = v23 != 0 ? v23 : v16;
                                        sub_142ff4bc0(((struct s_1401ef860_0 *)(*(uint64_u *)a1)), v11, ((void *)(local_b0)), v24);
                                    }
                                }
                            }
                        }
                    } else {
                        sub_141317e40(a1, v11, v13);
                    }
                }
            }
        }
    }
L_b9:
    v25 = (struct s_142fac600_0 *)VCALL(a3, 10)(a3);
    if (v25 != NULL) {
        v26 = ((struct class_1463d1380 *)(*(ptr_u *)&g_14ab7ef10));
        if (((uint8_t (*)(FD_ANYARGS))v26->vt->vf20)(v26, v11)   != 0) {
            v27 = v1->f0x310_32;
            if (v27 != 0) {
                sub_141317e40(a1, v25, v27);
            }
        }
    }
    v28 = a3->f0x2540_32;
    if (v28 > 0) {
        v29 = (void *)a3->f0x2538_64;
        v30 = 0;
        for (;;) {
            v31 = ((struct s_14584e5c0_35 *)(*(ptr_u *)(((char *)(v29)) + (v30 << 3))));
            if (__builtin_expect(!!(v31 != NULL), 1)) {
                for (;;) {
                    v32 = (struct s_14584e5c0_36 *)v31->f0x18_64;
                    if (v32 != NULL) {
                        v33 = v32->f0x100_32;
                        if (v33 != 0) {
                            v34 = (struct s_142fac600_0 *)v31->f0x8_64;
                            if (v34 == NULL) {
                                v35 = v33;
                                sub_1430c7fc0(a1, v35, 0);
                            } else {
                                v36 = ((struct class_1463d1380 *)(*(ptr_u *)&g_14ab7ef10));
                                v37 = v36->vt->vf20(v36, v34, v33);
                                v38 = *(uint32_u *)(v31->f0x18_64 + 256);
                                if ((uint8_t)v37 == 0) {
                                    sub_1430c7fc0(a1, (uint32_t)v38, 0);
                                } else {
                                    sub_141317e40(a1, v34, v38);
                                }
                            }
                        }
                    }
                    v31 = (struct s_14584e5c0_35 *)v31->f0x70_64;
                    if (v31 != NULL) continue;
                    v39 = (int32_t)a3->f0x2540_32;
                    v40 = (int32_t)v30;
                    for (;;) {
                        v30 = v40 + 1;
                        if (v30 >= v39) goto break_b11;
                        v31 = ((struct s_14584e5c0_35 *)(*(ptr_u *)(a3->f0x2538_64 + (v40 << 3) + 8)));
                        if (v31 != NULL) break;
                        v40 = v30;
                    }
                }
            }
            v30 = v30 + 1;
            if ((uint32_t)v28 == (uint64_t)v30) break;
        }
    }
break_b11:
    if (v1->f0x1e8_16 == 0) {
        sub_141317e70(((struct s_1401ef860_0 *)(*(uint64_u *)a1)), ((struct class_14633aab0 *)(a2->f0x50_64)));
        return;
    }
    v41 = 0;
    do {
        v42 = v41 << 3;
        v43 = ((struct s_1401004e0_33 *)(*(ptr_u *)(v1->f0x1e0_64 + v42)));
        if (v43 == NULL) goto continue_b15;
        v44 = v43->f0x100_32;
        if (v44 == 0) goto continue_b15;
        if (sub_1430c7ec0(((struct s_1401ef860_0 *)(*(uint64_u *)a1)), v44) == 0) {
            sub_1430c7fc0(a1, *(uint32_u *)(*(uint64_u *)(v1->f0x1e0_64 + v42) + 256), 0);
        }
    continue_b15:
        v41 = v41 + 1;
    } while (v41 < v1->f0x1e8_16);
    sub_141317e70(((struct s_1401ef860_0 *)(*(uint64_u *)a1)), ((struct class_14633aab0 *)(a2->f0x50_64)));
    return;
}

void sub_14584e9e0(struct s_14584e9e0_0 *a1, void *a2, void *a3)
{
    *(uint64_u *)a2 = VCALL(a1, 31)(a1);
    *(uint64_u *)a3 = sub_14582c150(a1);
    return;
}

void class_14633ab50::sub_14584ea10(struct s_14000b810_32 *a2, struct s_1400016d0_33 *a3, struct s_1401b6170_1 *a4, uint64_t a5, uint8_t a6, uint64_t a7, uint64_t a8, uint8_t a9, uint32_t a10, uint8_t a11, uint8_t a12)
{
    struct s_14584ea10_32 *v1;
    uint8_t v2, v3, v6, v10;
    float v4, v25, v27, v28, v29, v30, v31, v32, v37, v38, v39, v61, v63, v64, v65, v66, v67, v68, v74,
        v75, v76;
    void *v5, *v23, *v24, *v26, *v45, *v50, *v59, *v60, *v62;
    uint64_t v7, v20, v21, v22, v33, v47, v56, v57, v58, v69, v70;
    struct s_14584ea10_33 *v8;
    uint32_t v9, v43, v44, v53;
    struct s_14584ea10_34 *v11, *v12, *v41, *v42;
    uint128_t v13, v14, v34, v35, v36, v71, v72, v73;
    struct s_14584ea10_36 *v15;
    int32_t v16, v17, v49, v51;
    int64_t v18, v19, v54, v55;
    bool v40, v77;
    struct s_142ff48a0_0 *v46;
    struct s_14584ea10_38 *v48;
    struct s_14584ea10_39 *v52, *v78;
    uint8_t local_ca;
    uint8_t local_c9;
    uint64_t local_c8;
    uint64_t local_c0;
    uint8_t local_b8[44];

    local_c8 = (uint64_t)this;
    if (__builtin_expect(!!(a4 == NULL), 0)) {
        return;
    }
    v1 = (struct s_14584ea10_32 *)a5;
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        return;
    }
    v2 = a12;
    v3 = a11;
    v4 = as_f32(a10);
    local_ca = a9;
    local_c0 = a8;
    v5 = (void *)a7;
    v6 = a6;
    v7 = VCALL(v1, 5)(v1);
    if (__builtin_expect(!!((uint8_t)sub_14138dc70((uint32_t)v7) == 0), 0)) {
        return;
    }
    if ((v1->f0x145_8 & 2) != 0) {
        ((struct class_14633ab50 *)(local_c8))->sub_14584ce10(((struct s_1419c18b0_0 *)(*(uint64_u *)v5)), ((struct s_1419c18b0_0 *)(*(uint64_u *)local_c0))); return;
    }
    v8 = ((struct s_140082520_32 *)(*(ptr_u *)(((char *)((void *)v1)) + ((uint64_t)(v6 ^ 1) << 3) + 752)));
    if (v8 == NULL) {
        return;
    }
    v9 = v8->f0x50_32;
    if (__builtin_expect(!!(((uint8_t)v9 & 0x40) != 0), 0)) {
        v10 = v9;
    } else {
        v11 = ((struct s_1419c18b0_0 *)(*(ptr_u *)v5));
        if (__builtin_expect(!!(v11 != NULL), 0)) {
            sub_142ff48a0(v11, a4);
            v12 = ((struct s_1419c18b0_0 *)(*(ptr_u *)v5));
        } else {
            v12 = (struct s_14584ea10_34 *)sub_14584f250(a3, a4, 1);
            *(ptr_u *)v5 = v12;
        }
        if (v12 == NULL) {
            v10 = v8->f0x50_32;
        } else {
            if (v2 != 0) {
                v13 = 0x3f800000;
                v14 = 0xbf800000;
            } else {
                if (a2 != NULL) {
                    *(uint64_u *)local_b8 = a2->f0x40_64;
                    *(uint64_u *)&local_b8[8] = 0xffffffff;
                    *(uint64_u *)&local_b8[16] = 0xffffffffffffffff;
                    *(uint64_u *)&local_b8[24] = 0;
                    *(uint64_u *)&local_b8[32] = 0x3f80000000000000;
                    *(uint32_u *)&local_b8[40] = 0xff565329;
                    sub_144dd6e40(((struct s_144dd6e40_0 *)(local_b8)));
                    if (__builtin_expect(!!(*(uint32_u *)&local_b8[16] != (*(uint32_u *)(*(uint64_u *)local_b8 + 28) & 0x7fffffff)), 1)) {
                        *(uint64_u *)local_b8 = a2->f0x40_64;
                        *(uint64_u *)&local_b8[8] = 0xffffffff;
                        *(uint64_u *)&local_b8[16] = 0xffffffffffffffff;
                        *(uint64_u *)&local_b8[24] = 0;
                        *(uint32_u *)&local_b8[32] = 0;
                        *(float_u *)&local_b8[36] = v4;
                        *(uint32_u *)&local_b8[40] = 0xff565329;
                        sub_144dd6e40(((struct s_144dd6e40_0 *)(local_b8)));
                        v15 = ((struct s_140014650_34 *)(*(ptr_u *)local_b8));
                        v16 = *(uint32_u *)&local_b8[8];
                        v17 = v15->f0x1c_32 & 0x7fffffff;
                        if (((v16 >= *(int32_u *)&local_b8[16]) & (v16 < v17)) == 0) goto L_b13;
                        v18 = (int32_t)(v16 + *(uint32_u *)&local_b8[12]);
                        v19 = v18 / (uint32_t)v17;
                        if ((int32_t)v19 != v19) __trap("de");
                        v20 = (uint32_t)(v18 % (uint32_t)v17);
                        v21 = v15->f0x20_64;
                        v22 = v21 != 1 ? v21 + (uint64_t)v15 + 32 : 0;
                        if (v22 == 0) goto L_b13;
                        v23 = (void *)(v22 + v20 * 80);
                        v24 = ((char *)(v23)) + 72;
                        v25 = *(float_u *)v24;
                        v26 = ((char *)(v23)) + 76;
                        v27 = *(float_u *)v26;
                        if (!(v27 >= v25)) {
                            if (!(v25 > v27)) {
                                v28 = v4;
                                v29 = v27;
                            } else {
                                v29 = v27 + 1.0f;
                                if (!(v27 > v4)) {
                                    v28 = v4;
                                } else {
                                    v28 = v4 + 1.0f;
                                }
                            }
                            if (v28 >= v25) {
                                if (v29 >= v28) {
                                    v30 = v29 - v25;
                                    if (v30 != 0.0f) {
                                        v31 = (v28 - v25) / v30;
                                        goto L_b54;
                                    }
                                }
                            }
                            v31 = as_f32((uint32_t)-(int32_t)(v4 < (v25 + v27) * 0.5f) & 0x3f800000);
                            goto L_b70;
                        }
                        if (v25 > v4) {
                            v31 = 0.0f;
                        } else {
                            if (v4 > v27) {
                                v31 = 1.0f;
                                goto L_b70;
                            }
                            v32 = v27 - v25;
                            if (v32 == 0.0f) {
                                v31 = 1.0f;
                                goto L_b70;
                            }
                            v31 = (v4 - v25) / v32;
                        L_b54:
                            if (!(v31 >= 0.0f)) goto L_b13;
                        }
                    L_b70:
                        v33 = sub_144debca0(((struct s_1400525e0_35 *)(v23)));
                        local_c9 = (uint8_t)sub_144debcd0(((struct s_1400525e0_35 *)(v23)));
                        ((void (*)(FD_ANYARGS))sub_144debdd0)(v23,   &v34);
                        ((void (*)(FD_ANYARGS))sub_144debd00)(v23,   &v35);
                        ((int8_t (*)(FD_ANYARGS))sub_144debda0)(v23,   &v36);
                        if (v31 > 1.0f) {
                            v37 = 0.0f;
                        } else {
                            v38 = *(float_u *)v24;
                            v39 = *(float_u *)v26;
                            if (!f32_lessgreater(v38, v39)) {
                                if (!f32_unordered(v38, v39)) {
                                    v37 = as_f32((uint32_t)v34);
                                    goto L_b94;
                                }
                            }
                            v40 = f32_unordered(as_f32((uint32_t)v35), 0.0f);
                            if (__builtin_expect(!!(!f32_lessgreater(as_f32((uint32_t)v35), 0.0f) && !v40), 0)) {
                                if (!f32_lessgreater(as_f32((uint32_t)v36), 0.0f)) {
                                    if (!f32_unordered(as_f32((uint32_t)v36), 0.0f)) {
                                        v37 = as_f32((uint32_t)v34);
                                        goto L_b94;
                                    }
                                }
                            }
                            if (__builtin_expect(!!(!(as_f32((uint32_t)v36) > v31)), 1)) {
                                if (!(v31 > 1.0f - as_f32((uint32_t)v35)) || (uint8_t)v33 != 0) {
                                    v37 = as_f32((uint32_t)v34);
                                } else {
                                    v37 = as_f32((uint32_t)v34) * (1.0f - v31) / as_f32((uint32_t)v35);
                                }
                            } else if (local_c9 != 0) {
                                v37 = as_f32((uint32_t)v34);
                            } else {
                                v37 = v31 * as_f32((uint32_t)v34) / as_f32((uint32_t)v36);
                            }
                        L_b94:;
                        }
                        sub_1419c2070(((struct s_1419c18b0_0 *)(*(uint64_u *)v5)), ((struct s_1419c18b0_32 *)(local_c8)), f32_max_x86(0.0f, v37), 0.0);
                        goto L_b13;
                    }
                }
                if (local_ca == 0) goto L_b13;
                v12 = ((struct s_1419c18b0_0 *)(*(ptr_u *)v5));
                v13 = 0x3f800000;
                v14 = 0xbf800000;
            }
            sub_1419c2070(v12, ((struct s_1419c18b0_32 *)(local_c8)), v13, v14);
            v41 = ((struct s_1419c18b0_0 *)(*(ptr_u *)v5));
            v41->f0x0_16 = v41->f0x0_16 | 0x20;
        L_b13:
            v42 = ((struct s_1419c18b0_0 *)(*(ptr_u *)v5));
            v43 = v8->f0x50_32;
            v44 = v42->f0x0_16;
            v42->f0x0_16 = ((uint32_t)v3 << 9) | (((v43 >> 10) & 1 ? v44 : v44 | 0x80) & 0xfffffdff);
            v10 = v43;
        }
    }
    if ((v10 & 0x20) != 0) {
        return;
    }
    v45 = (void *)local_c0;
    v46 = ((struct s_1419c18b0_0 *)(*(ptr_u *)v45));
    if (v46 != NULL) {
        sub_142ff48a0(v46, a4);
        v47 = *(uint64_u *)v45;
    } else {
        v47 = ((uint64_t)(sub_14584f250(a3, a4, 0)));
        *(uint64_u *)v45 = v47;
    }
    if (v47 == 0) {
        return;
    }
    if (a2 != NULL) {
        *(uint64_u *)local_b8 = a2->f0x40_64;
        *(uint64_u *)&local_b8[8] = 0xffffffff;
        *(uint64_u *)&local_b8[16] = 0xffffffffffffffff;
        *(uint64_u *)&local_b8[24] = 0;
        *(uint64_u *)&local_b8[32] = 0x3f80000000000000;
        *(uint32_u *)&local_b8[40] = 0x2aa7aff4;
        sub_144dd6e40(((struct s_144dd6e40_0 *)(local_b8)));
        if (*(uint32_u *)&local_b8[16] != (*(uint32_u *)(*(uint64_u *)local_b8 + 28) & 0x7fffffff)) {
            *(uint64_u *)local_b8 = a2->f0x40_64;
            *(uint64_u *)&local_b8[8] = 0xffffffff;
            *(uint64_u *)&local_b8[16] = 0xffffffffffffffff;
            *(uint64_u *)&local_b8[24] = 0;
            *(uint32_u *)&local_b8[32] = 0;
            *(float_u *)&local_b8[36] = v4;
            *(uint32_u *)&local_b8[40] = 0x2aa7aff4;
            sub_144dd6e40(((struct s_144dd6e40_0 *)(local_b8)));
            v48 = ((struct s_140014650_34 *)(*(ptr_u *)local_b8));
            v49 = *(uint32_u *)&local_b8[8];
            v50 = (void *)local_c0;
            v51 = v48->f0x1c_32 & 0x7fffffff;
            if (((v49 >= *(int32_u *)&local_b8[16]) & (v49 < v51)) == 0) {
                v52 = ((struct s_1419c18b0_0 *)(*(ptr_u *)v50));
                v53 = v52->f0x0_16;
                v52->f0x0_16 = ((uint32_t)v3 << 9) | (((v8->f0x50_32 >> 10) & 1 ? v53 : v53 | 0x80) & 0xfffffdff);
                return;
            }
            v54 = (int32_t)(v49 + *(uint32_u *)&local_b8[12]);
            v55 = v54 / (uint32_t)v51;
            if ((int32_t)v55 != v55) __trap("de");
            v56 = (uint32_t)(v54 % (uint32_t)v51);
            v57 = v48->f0x20_64;
            v58 = v57 != 1 ? v57 + (uint64_t)v48 + 32 : 0;
            if (v58 == 0) {
                v52 = ((struct s_1419c18b0_0 *)(*(ptr_u *)v50));
                v53 = v52->f0x0_16;
                v52->f0x0_16 = ((uint32_t)v3 << 9) | (((v8->f0x50_32 >> 10) & 1 ? v53 : v53 | 0x80) & 0xfffffdff);
                return;
            }
            v59 = (void *)(v58 + v56 * 80);
            v60 = ((char *)(v59)) + 72;
            v61 = *(float_u *)v60;
            v62 = ((char *)(v59)) + 76;
            v63 = *(float_u *)v62;
            if (!(v63 >= v61)) {
                if (!(v61 > v63)) {
                    v64 = v4;
                    v65 = v63;
                } else {
                    v65 = v63 + 1.0f;
                    if (!(v63 > v4)) {
                        v64 = v4;
                    } else {
                        v64 = v4 + 1.0f;
                    }
                }
                if (__builtin_expect(!!(v64 >= v61 && v65 >= v64), 0)) {
                    v66 = v65 - v61;
                    if (v66 != 0.0f) {
                        v67 = (v64 - v61) / v66;
                        goto L_b67;
                    }
                }
                v67 = as_f32((uint32_t)-(int32_t)(v4 < (v61 + v63) * 0.5f) & 0x3f800000);
                goto L_b81;
            }
            if (v61 > v4) {
                v67 = 0.0f;
            } else {
                if (v4 > v63) {
                    v67 = 1.0f;
                    goto L_b81;
                }
                v68 = v63 - v61;
                if (v68 == 0.0f) {
                    v67 = 1.0f;
                    goto L_b81;
                }
                v67 = (v4 - v61) / v68;
            L_b67:
                if (!(v67 >= 0.0f)) {
                    v50 = (void *)local_c0;
                    v52 = ((struct s_1419c18b0_0 *)(*(ptr_u *)v50));
                    v53 = v52->f0x0_16;
                    v52->f0x0_16 = ((uint32_t)v3 << 9) | (((v8->f0x50_32 >> 10) & 1 ? v53 : v53 | 0x80) & 0xfffffdff);
                    return;
                }
            }
        L_b81:
            v69 = sub_144debca0(((struct s_1400525e0_35 *)(v59)));
            v70 = sub_144debcd0(((struct s_1400525e0_35 *)(v59)));
            ((void (*)(FD_ANYARGS))sub_144debdd0)(v59,   &v71);
            ((void (*)(FD_ANYARGS))sub_144debd00)(v59,   &v72);
            ((int8_t (*)(FD_ANYARGS))sub_144debda0)(v59,   &v73);
            if (__builtin_expect(!!(v67 > 1.0f), 0)) {
                v74 = 0.0f;
            } else {
                v75 = *(float_u *)v60;
                v76 = *(float_u *)v62;
                if (!f32_lessgreater(v75, v76)) {
                    if (__builtin_expect(!!(!f32_unordered(v75, v76)), 0)) {
                        v74 = as_f32((uint32_t)v71);
                        goto L_b99;
                    }
                }
                v77 = f32_unordered(as_f32((uint32_t)v72), 0.0f);
                if (__builtin_expect(!!(!f32_lessgreater(as_f32((uint32_t)v72), 0.0f) && !v77), 0)) {
                    if (!f32_lessgreater(as_f32((uint32_t)v73), 0.0f)) {
                        if (!f32_unordered(as_f32((uint32_t)v73), 0.0f)) {
                            v74 = as_f32((uint32_t)v71);
                            goto L_b99;
                        }
                    }
                }
                if (__builtin_expect(!!(!(as_f32((uint32_t)v73) > v67)), 0)) {
                    if (!(v67 > 1.0f - as_f32((uint32_t)v72)) || (uint8_t)v69 != 0) {
                        v74 = as_f32((uint32_t)v71);
                    } else {
                        v74 = as_f32((uint32_t)v71) * (1.0f - v67) / as_f32((uint32_t)v72);
                    }
                } else if ((uint8_t)v70 != 0) {
                    v74 = as_f32((uint32_t)v71);
                } else {
                    v74 = v67 * as_f32((uint32_t)v71) / as_f32((uint32_t)v73);
                }
            L_b99:;
            }
            v50 = (void *)local_c0;
            if (1.0f > v67 || v74 > 0.0f) {
                sub_1419c2070(((struct s_1419c18b0_0 *)(*(uint64_u *)v50)), ((struct s_1419c18b0_32 *)(local_c8)), f32_max_x86(0.0f, v74), 0.0);
            }
            v52 = ((struct s_1419c18b0_0 *)(*(ptr_u *)v50));
            v53 = v52->f0x0_16;
            v52->f0x0_16 = ((uint32_t)v3 << 9) | (((v8->f0x50_32 >> 10) & 1 ? v53 : v53 | 0x80) & 0xfffffdff);
            return;
        }
    }
    v50 = (void *)local_c0;
    if (__builtin_expect(!!(local_ca != 0), 1)) {
        sub_1419c2070(((struct s_1419c18b0_0 *)(*(uint64_u *)v50)), ((struct s_1419c18b0_32 *)(local_c8)), 1.0f, -1.0f);
        v78 = ((struct s_1419c18b0_0 *)(*(ptr_u *)v50));
        v78->f0x0_16 = v78->f0x0_16 | 0x20;
    }
    v52 = ((struct s_1419c18b0_0 *)(*(ptr_u *)v50));
    v53 = v52->f0x0_16;
    v52->f0x0_16 = ((uint32_t)v3 << 9) | (((v8->f0x50_32 >> 10) & 1 ? v53 : v53 | 0x80) & 0xfffffdff);
    return;
}

void *sub_14584f250(struct s_141b2abe0_1 *a1, struct s_14584f250_1 *a2, uint8_t a3)
{
    bool v1;
    uint64_t v2, v7, v8;
    struct s_141b2abe0_0 *v3;
    struct s_14584f250_32 *v4;
    uint16_t v5;
    struct s_1400ff260_0 *v6;
    uint32_t local_78;
    uint32_t local_70;
    uint32_t local_68;
    uint32_t local_60;
    uint32_t local_58;
    uint32_t local_50;
    uint32_t local_48;
    uint32_t local_40;
    uint32_t local_38;
    uint32_t local_30;

    v1 = a3 == 0;
    if (__builtin_expect(!!(v1), 0)) {
        v2 = sub_141b2ace0(a2);
    } else {
        v2 = sub_141b2aba0(a2);
    }
    if ((uint8_t)v2 == 0) {
        v3 = NULL;
    } else {
        v3 = (struct s_141b2abe0_0 *)sub_144f97130(96);
        if (v3 != NULL) {
            sub_14584f3b0(v3);
        }
        v4 = ((struct s_1403c84d0_41 *)(*(ptr_u *)&g_14ab7f650));
        v5 = v4->f0x168_16;
        v6 = (struct s_1400ff260_0 *)v4->f0x160_64;
        if (v1) {
            v7 = ((uint64_t)(sub_1400ff260(v6, v5, a2->f0x14_32)));
            local_30 = 0x372c3ccc;
            local_38 = 0x729ccc0a;
            local_40 = 0xe8606cca;
            local_48 = 0xde5d0e55;
            local_50 = 0x77326e45;
            local_58 = 0x1279187b;
            local_60 = 0x907a432e;
            local_68 = 0xdfb41e27;
            local_70 = 0x40749bb7;
            local_78 = 0x26522977;
            v8 = 0;
        } else {
            v7 = ((uint64_t)(sub_1400ff260(v6, v5, a2->f0x10_32)));
            local_30 = 0x80e156a9;
            local_38 = 0x1acb4973;
            local_40 = 0x46751edf;
            local_48 = 0xd03b7476;
            local_50 = 0x206201b3;
            local_58 = 0x1279187b;
            local_60 = 0x823c3641;
            local_68 = 0xbba59a92;
            local_70 = 0x1580772b;
            local_78 = 0x76b319d1;
            v8 = (__clobbered_r9 & 0xffffffffffffff00) | 1;
        }
        sub_141b2abe0(v3, a1, v7, v8, local_78, local_70, local_68, local_60, local_58, local_50, local_48, local_40, local_38, local_30);
    }
    return (void *)v3;
}

struct s_14584f3b0_0 *sub_14584f3b0(struct s_14584f3b0_0 *a1)
{
    a1->f0x0_16 = 0;
    a1->f0x4_32 = 0x1ffff;
    a1->f0x8_64 = 0;
    a1->f0x10_32 = 0xbf800000;
    a1->f0x58_32 = 0;
    *(v256_u *)(((char *)((void *)a1)) + 24) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 56) = v256(0, 0, 0, 0);
    return a1;
}

void sub_14584f3f0(struct s_14584f3f0_0 *a1, struct class_14633ab50 *a2, struct s_14584f3f0_2 *a3, struct s_14584f3f0_3 *a4, uint64_t a5, uint32_t a6, uint32_t a7)
{
    uint8_t v1, v9, v14;
    struct s_14584f3f0_33 *v2, *v10;
    struct s_141778490_0 *v3;
    uint64_t v4, v6, v7, v8, v18, v19, v44, v48;
    float v5, v15, v46;
    bool v11;
    uint128_t v12, v13, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36,
        v37, v38, v39, v40, v41, v42, v43, v45;
    struct s_14584f3f0_34 *v16;
    struct s_14584f3f0_35 *v17;
    struct class_14655f2f0 *v20;
    struct s_14584f3f0_36 *v47, *v49;
    uint32_t v50, v56, v59, v61;
    int16_t v51;
    struct s_14584f3f0_37 *v52, *v55, *v58;
    struct s_14584f3f0_39 *v53;
    struct s_14109cc20_0 *v54;
    struct class_1463fa7b8 *v57;
    struct s_14584f3f0_40 *v60;
    uint8_t local_1b9;
    uint8_t local_1b8[40];
    uint32_t local_190;
    uint32_t local_18c;
    uint128_t local_188;
    uint8_t local_178[64];
    uint8_t local_130[12];
    uint8_t local_124[12];
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint8_t local_d8[48];
    uint8_t local_a0[24];

    v1 = (uint8_t)a4->f0x10_32 & 1;
    if (!(v1 == 0)) {
        v2 = (struct s_14584f3f0_33 *)a4->f0x28_64;
    } else {
        v2 = (struct s_14584f3f0_33 *)sub_14134d000(a4);
    }
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_141778490_0 *)a4->f0x2298_64;
    v4 = sub_14584d790(a4, v3, v1);
    if (a5 == 0 || (uint8_t)v4 == 0) {
        return;
    }
    if ((uint8_t)sub_141b52740(((struct s_140380920_0 *)(a3))) == 0) {
        return;
    }
    v5 = as_f32(a6);
    sub_140f7b380(a1, 1);
    sub_140c7d290(a1, ((struct class_146657060 *)(a2)));
    v6 = a5;
    *(ptr_u *)&local_1b8[24] = v3;
    *(uint32_u *)&local_a0[8] = 0;
    local_1b9 = 0;
    *(ptr_u *)local_a0 = (void *)&g_1466e1700;
    *(uint64_u *)&local_a0[16] = v6;
    VCALL(a4, 77)(a4, local_124, v2, v3, &local_1b9);
    v7 = *(uint64_u *)local_124;
    *(uint32_u *)&local_130[8] = *(uint32_u *)&local_124[8];
    *(uint64_u *)local_130 = v7;
    sub_140c7d270(((struct s_14020bbd0_32 *)(local_178)), ((uint64_t)(local_a0)), ((struct s_14001b020_1 *)(local_130)));
    sub_140c7cc80(a1, v2, a3, ((struct s_140c7cc90_3 *)(local_178)), 1);
    v8 = sub_141778480(((struct s_141778490_0 *)(a4->f0x2298_64)));
    sub_141b2ad20(a1, (uint8_t)v8);
    sub_141148d40(a1);
    v9 = v2->f0x30_8;
    v10 = v9 == 3 ? v2 : NULL;
    v11 = v9 != 3;
    if (!v11) {
        sub_14025cea0(((struct class_14633aab0 *)(a2->f0x50_64)), 0x54d6408, 1);
    }
    v12 = v_shuffle32x4((uint128_t)as_u32(v5), (uint128_t)as_u32(v5), 0, 0, 0, 0);
    local_188 = v12;
    *(uint128_t *)local_1b8 = local_188;
    if (__builtin_expect(!!(sub_144de7c70(a3->f0x40_32) != 0), 1)) {
        v13 = (uint128_t)as_u32(f32_max_x86(v5, *(float_u *)&g_149e43de8));
        *(uint128_t *)local_1b8 = v_shuffle32x4(v13, v13, 0, 0, 0, 0);
    }
    *(ptr_u *)&local_1b8[32] = a2;
    v14 = local_1b9;
    if (v14 != 1) {
        v15 = as_f32((uint32_t)v12);
    } else {
        v16 = (struct s_14584f3f0_34 *)sub_14582c150(a4);
        v17 = ((struct s_141cdeb00_247 *)(*(ptr_u *)&g_14ab7f650));
        if (__builtin_expect(!!((a4->f0x10_8 & 1) == 0), 1)) {
            v18 = a4->f0x28_64;
        } else {
            v18 = sub_14134d000(a4);
        }
        v19 = ((uint64_t)(sub_145acd620(((struct s_1400262f0_0 *)(v17->f0xa0_64)), v17->f0xa8_16, ((struct s_14012d550_32 *)(v16)), v10, v18)));
        if (v11) {
            *(uint64_u *)local_1b8 = 0xbf800000bf800000;
            *(uint64_u *)&local_1b8[8] = 0xbf800000bf800000;
            v15 = -1.0f;
        } else if (v19 == 0) {
            *(uint64_u *)local_1b8 = 0xbf800000bf800000;
            *(uint64_u *)&local_1b8[8] = 0xbf800000bf800000;
            v15 = -1.0f;
        } else if (v16 == NULL || (v16->f0x40_8 & 4) == 0) {
            v20 = (struct class_14655f2f0 *)a5;
            *(v256_u *)local_178 = v256(0, 0, 0, 0);
            *(v256_u *)&local_178[32] = v256(0, 0, 0, 0);
            *(uint32_u *)local_178 = 0x3f800000;
            *(uint32_u *)&local_178[20] = 0x3f800000;
            *(uint32_u *)&local_178[40] = 0x3f800000;
            sub_141b93fe0(v20, local_178);
            sub_144fde390(((struct s_140380920_0 *)(a3)), local_d8, 0);
            v21 = *(uint128_t *)local_d8;
            v22 = *(uint32_u *)&local_d8[12];
            v23 = v_shuffle32x4(v22, v22, 0, 0, 0, 0);
            v24 = *(uint128_t *)&local_d8[16];
            v25 = *(uint128_t *)&local_d8[32];
            v26 = v_fadd32x4(v21, v21);
            v27 = v_shuffle32x4(v21, v21, 1, 2, 4, 7);
            v28 = v_shuffle32x4(v21, v21, 2, 0, 5, 7);
            v29 = v_shuffle32x4(v26, v26, 1, 2, 4, 7);
            v30 = v_shuffle32x4(v26, v26, 2, 0, 5, 7);
            v31 = *(uint32_u *)&local_178[24];
            v32 = v_fmuladd32x4(v28, v26, v_fmul32x4(v29, v23));
            v33 = v_fmuladd32x4(v_fneg32x4(v23), v30, v_fmul32x4(v27, v26));
            v34 = v_fmuladd32x4(v_fneg32x4(v30), v28, v_fneg32x4(v_fmuladd32x4(v27, v29, u128(0xbf800000bf800000, 0xbf800000bf800000))));
            v35 = *(uint32_u *)&local_178[20];
            v36 = v_fmul32x4(v_shuffle32x4(v33, v_shuffle32x4(v34, v32, 0, 5, 2, 3), 4, 5, 2, 3), v25);
            v37 = v_fmul32x4(v_shuffle32x4(v32, v_shuffle32x4(v33, v34, 0, 5, 2, 3), 4, 5, 2, 3), v25);
            v38 = v_fmul32x4(v_shuffle32x4(v34, v_shuffle32x4(v32, v33, 0, 5, 2, 3), 4, 5, 2, 3), v25);
            v39 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v24, v24, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v40 = *(uint32_u *)&local_178[16];
            v41 = *(uint32_u *)&local_178[52];
            v42 = *(uint32_u *)&local_178[56];
            v43 = *(uint32_u *)&local_178[48];
            v44 = sub_144da28f0(v2->f0x9c_32);
            v45 = *(uint128_t *)(((char *)((void *)v2)) + 112);
            local_108 = *(uint128_t *)(((char *)((void *)v2)) + 80);
            local_f8 = v_fmuladd32x4(v38, v_shuffle32x4(v42, v42, 0, 0, 0, 0), v_fmuladd32x4(v37, v_shuffle32x4(v41, v41, 0, 0, 0, 0), v_fmuladd32x4(v36, v_shuffle32x4(v43, v43, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle64x2(v39, v39, 1, 3), 0x4200000042000000, v24))));
            local_e8 = v_fmuladd32x4(v38, v_shuffle32x4(v31, v31, 0, 0, 0, 0), v_fmuladd32x4(v37, v_shuffle32x4(v35, v35, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v40, v40, 0, 0, 0, 0), v36)));
            local_118 = v45;
            sub_14584fcf0(&local_188, local_1b8, &local_e8, &local_f8, ((uint64_t)(&local_108)), ((uint64_t)(&local_118)), v19, (uint8_t)v44);
            v15 = as_f32((uint32_t)local_188);
        } else {
            *(uint64_u *)&local_1b8[8] = 0xbf800000bf800000;
            *(uint64_u *)local_1b8 = 0xbf800000bf800000;
            v15 = -1.0f;
        }
    }
    v46 = *(float_u *)local_1b8;
    v47 = (struct s_14584f3f0_36 *)a1->f0x780_64;
    v48 = *(uint64_u *)&local_1b8[32];
    if (__builtin_expect(!!(v15 >= 0.0f || v46 >= 0.0f), 1)) {
        if (v47 == NULL) goto L_b24;
        v47->f0x20_f32 = v15;
        v47->f0x24_f32 = v15;
        v47->f0x28_f32 = v15;
        v47->f0x50_8 = v47->f0x50_8 | 1;
        VCALL(v47, 20)(v47);
        v49 = (struct s_14584f3f0_36 *)a1->f0x780_64;
        if (v49 == NULL) goto L_b24;
        v49->f0x34_f32 = v46;
        v49->f0x50_8 = v49->f0x50_8 | 2;
        VCALL(v49, 20)(v49);
        v47 = (struct s_14584f3f0_36 *)a1->f0x780_64;
        if (v47 == NULL) goto L_b24;
        v47->f0x50_8 = v47->f0x50_8 | 0x10;
    } else if (v47 == NULL) goto L_b24;
    v47->f0x40_32 = 0;
    VCALL(v47, 20)(v47);
L_b24:
    sub_140c7d320(a1, -1.0f);
    sub_140821290(a1);
    v50 = a1->f0x7d0_32;
    if ((v50 >> 18) & 1) {
        VCALL(a4, 66)(a4, &local_18c);
        VCALL(a4, 65)(a4, &local_190);
        sub_140815da0(a1, ((void *)(v48)), local_190, local_18c);
        v51 = a1->f0x7d0_32;
    } else {
        v51 = v50;
    }
    if (__builtin_expect(!!(v51 >= 0), 1)) {
        return;
    }
    VCALL(a4, 78)(a4, local_d8, *(uint64_u *)&local_1b8[24]);
    v52 = (struct s_14584f3f0_37 *)a1->f0x4e8_64;
    if (v52 == NULL) {
        v53 = (struct s_14584f3f0_39 *)sub_1404e2c40(a1->f0x3f0_32);
        if (v53 != NULL) {
            v54 = (struct s_14109cc20_0 *)sub_1451b7e20(v53->f0x9c_32);
            if (v54 != NULL) {
                sub_14109cc20(v54, local_178);
                v55 = (struct s_14584f3f0_37 *)a1->f0x4e8_64;
                v52 = ((struct s_14464e250_35 *)(*(ptr_u *)local_178));
                a1->f0x4e8_64 = (uint64_t)v52;
                if (v55 != NULL) {
                    v56 = atomic_add32((uint64_t)&v55->f0x10_32, 0xffffffff);
                    if (v56 == 1) {
                        VCALL(v55, 0)(v55, 1);
                    }
                    v52 = (struct s_14584f3f0_37 *)a1->f0x4e8_64;
                }
                if (v52 != NULL) goto L_b33;
            }
        }
        v57 = (struct class_1463fa7b8 *)sub_144f97130(480);
        if (v57 == NULL) {
            sub_140433170(local_178);
            a1->f0x4e8_64 = *(uint64_u *)local_178;
            *(uint64_u *)local_178 = 0;
            v52 = (struct s_14584f3f0_37 *)a1->f0x4e8_64;
        } else {
            ((struct class_1463fa7b8 *)(v57))->ctor();
            sub_1400f2130(local_178, v57);
            a1->f0x4e8_64 = *(uint64_u *)local_178;
            v58 = (struct s_14584f3f0_37 *)a1->f0x4e8_64;
            *(uint64_u *)local_178 = 0;
            if (v58 == NULL) {
                v52 = (struct s_14584f3f0_37 *)a1->f0x4e8_64;
            } else {
                v59 = atomic_add32((uint64_t)&v58->f0x10_32, 0xffffffff);
                if (v59 != 1) {
                    v52 = (struct s_14584f3f0_37 *)a1->f0x4e8_64;
                } else {
                    VCALL(v58, 0)(v58, 1);
                    v60 = ((struct s_1400189b0_35 *)(*(ptr_u *)local_178));
                    if (v60 == NULL) {
                        v52 = (struct s_14584f3f0_37 *)a1->f0x4e8_64;
                    } else {
                        v61 = atomic_add32((uint64_t)&v60->f0x10_32, 0xffffffff);
                        if (v61 != 1) {
                            v52 = (struct s_14584f3f0_37 *)a1->f0x4e8_64;
                        } else {
                            VCALL(v60, 0)(v60, 1);
                            v52 = (struct s_14584f3f0_37 *)a1->f0x4e8_64;
                        }
                    }
                }
            }
        }
    }
L_b33:
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v52->f0x1a0_32 = *(uint32_u *)local_d8;
    return;
}

struct s_14584fb10_0 *class_1463b4f30::vf77(struct s_14584fb10_0 *a2, struct s_1400016d0_33 *a3, void *a4, uint64_t a5)
{
    sub_14584fb10(a2, a3, a4, this->f0x10_8 & 1, (uint8_t)((this->f0x18_32 >> 25) & 1), a5);
    return a2;
}

void sub_14584fb10(struct s_14584fb10_0 *a1, struct s_14584fb10_1 *a2, void *a3, uint8_t a4, uint8_t a5, uint64_t a6)
{
    uint8_t v1;
    void *v2;
    uint64_t v3, v5, v6;
    struct s_14584fb10_35 *v4;
    struct s_14584fb10_36 *v7;
    struct s_14584fb10_37 *v8;

    v1 = a5;
    v2 = (void *)a6;
    *(uint8_t *)v2 = 0;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        a1->f0x0_64 = 0;
        a1->f0x8_32 = 0;
    }
    if (a3 != NULL) {
        v3 = VCALL(a3, 5)(a3);
        if ((uint8_t)sub_14138dc70((uint32_t)v3) != 0) {
            v4 = ((struct s_14584fb10_35 *)(*(ptr_u *)(((char *)(a3)) + ((uint64_t)(a4 ^ 1) << 3) + 752)));
            if (v4 != NULL) {
                if (v4->f0x34_32 != 0 || v4->f0x38_32 != 0 || v4->f0x3c_32 != 0) {
                    a1->f0x8_32 = v4->f0x3c_32;
                    v5 = v4->f0x34_64;
                    a1->f0x0_64 = v5;
                    goto L_b13;
                }
                if (a2 != NULL && (v4->f0x50_32 & 0x100) != 0 && a2->f0x30_8 == 3) {
                    sub_14584fc70(a1, a2, 0, 0);
                    *(uint8_t *)v2 = 1;
                    goto L_b13;
                }
            }
        }
    }
    a1->f0x8_32 = *(uint32_u *)&g_149e43df4;
    v6 = *(uint64_u *)&g_149e43dec;
    a1->f0x0_64 = v6;
L_b13:
    if (__builtin_expect(!!(v1 != 0), 0)) {
        sub_142faeae0(((struct s_140005030_32 *)(a1)));
    }
    if (a2->f0x30_8 != 3) {
        return;
    }
    v7 = (struct s_14584fb10_36 *)sub_144e63d10(a2->f0x9c_32);
    if (v7 != NULL) {
        v8 = (struct s_14584fb10_37 *)v7->f0x928_64;
        if (__builtin_expect(!!(v8 != NULL && v8->f0xc_8 == 4), 0)) {
            a1->f0x0_8 = a1->f0x0_8 & 0x7f;
        }
    }
    return;
}

void sub_14584fc70(struct s_14584fc70_0 *a1, struct s_1454c4680_0 *a2, uint8_t a3, uint8_t a4)
{
    uint32_t v1;

    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v1 = *(uint32_u *)&g_14a954dd4;
    a1->f0x0_64 = *(uint64_u *)&g_14a954dcc;
    a1->f0x8_32 = v1;
    if (__builtin_expect(!!(sub_140debe80(a2) != 0), 0)) {
        sub_142faeae0(((struct s_140005030_32 *)(a1)));
    }
    if (__builtin_expect(!!(a3 == 0), 0)) {
        a1->f0x2_8 = a1->f0x2_8 | 0x40;
    }
    if (a4 != 0) {
        a1->f0x4_8 = a1->f0x4_8 | 0x80;
    }
    return;
}

void sub_14584fcf0(void *a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint8_t a8)
{
    uint128_t v1, v2, v4, v5, v7, v8, v9, v10, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22,
        v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41,
        v42, v43, v44;
    struct s_14584fcf0_32 *v3;
    uint64_t v6;
    float v11;
    uint128_t local_d8;
    uint8_t local_c8[16];

    v1 = *(uint128_t *)a3;
    v2 = *(uint128_t *)a4;
    v3 = (struct s_14584fcf0_32 *)a7;
    v4 = *(uint128_t *)a6;
    v5 = *(uint128_t *)a5;
    v6 = ((uint64_t)(sub_145850080(v3, a8)));
    v7 = *(uint32_u *)&g_14a954dc4;
    v8 = *(uint32_u *)&g_14a954dc8;
    v9 = v_shuffle32x4(v8, v8, 0, 0, 0, 0);
    v10 = *(uint32_u *)v6;
    local_d8 = v4;
    v11 = v3->f0x1c_f32 * 0.017453292f;
    v12 = v_fmax_x86_32x4(v_shuffle32x4(v10, v10, 0, 0, 0, 0), 0);
    v13 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v7, v7, 0, 0, 0, 0), 0), v_fmax_x86_32x4(v9, 0));
    v14 = v_fmax_x86_32x4(v_shuffle32x4((uint128_t)as_u32(v11), (uint128_t)as_u32(v11), 0, 0, 0, 0), 0);
    v15 = v_fmax_x86_32x4(v_fsub32x4(v_fmax_x86_32x4(v9, v13), v13), 0);
    v16 = rcpps(v14);
    v17 = rcpps(v12);
    v18 = v_fcmp_une32x4(v14, v14 ^ u128(0x8000000080000000, 0x8000000080000000)) & v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v14, v16, u128(0xbf800000bf800000, 0xbf800000bf800000))), v16, v16);
    v19 = v_fcmp_une32x4(v12, v12 ^ u128(0x8000000080000000, 0x8000000080000000)) & v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v12, v17, u128(0xbf800000bf800000, 0xbf800000bf800000))), v17, v17);
    sub_144dc3790(&local_d8, local_c8);
    *(uint32_u *)&local_c8[8] = (uint32_t)(v2 >> 64);
    v20 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
    v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
    v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
    v23 = rsqrtps(v22);
    v24 = v_fmul32x4(v5, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v23, v23), v22), u128(0x3f0000003f000000, 0x3f0000003f000000)), v23, v23));
    v25 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
    v27 = v_shuffle32x4(v_fmul32x4(v24, v24), 0, 0, 1, 2, 7);
    v28 = v_shuffle32x4(v_fmul32x4(v1, v24), 0, 0, 1, 2, 7);
    v29 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
    v30 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
    v31 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7)));
    v32 = rsqrtps(v31);
    v33 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v32, v32), v31), u128(0x3f0000003f000000, 0x3f0000003f000000)), v32, v32), v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7))), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v34 = v33 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v35 = v_fmul32x4(v33, v33);
    v36 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v34);
    v37 = v_fmuladd32x4(v_fmul32x4(v35, v35), v_fmuladd32x4(v34, v_fmuladd32x4(v34, v_fmuladd32x4(v34, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v34, v_fmuladd32x4(v34, v_fmuladd32x4(v34, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
    v38 = rsqrtps(v36);
    v39 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v36) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v38, v38), v36), u128(0x3f0000003f000000, 0x3f0000003f000000)), v38, v38), v36);
    v40 = v_fsub32x4(*(uint128_t *)local_c8, v2);
    *(uint128_t *)a2 = v_fmuladd32x4(v15, v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v18, v_select32x4(v33, v_fmuladd32x4(v_fneg32x4(v37), v39, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v37, v39)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), v13);
    v41 = v_shuffle32x4(v_fmul32x4(v40, v40), 0, 0, 1, 2, 7);
    v42 = v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7));
    v43 = v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7));
    v44 = rsqrtps(v43);
    *(uint128_t *)a1 = v_fmuladd32x4(v15, v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v19, v_fcmp_uge32x4(v43, 0) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v43) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v44, v44), v43), u128(0x3f0000003f000000, 0x3f0000003f000000)), v44, v44), v43)), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), v13);
    return;
}
