#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142caa3a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/renderer/renderer_140030e90.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/frontend/frontend_140067900.h"
#include "americas/src/sub_story/game/audio/audio_140068c00.h"
#include "americas/src/sub_story/game/physics/physics_14006a130.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/renderer/renderer_140096250.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/task/ai_1400ee6b0.h"
#include "americas/src/sub_story/game/streaming/streaming_140100f40.h"
#include "americas/src/sub_story/game/renderer/renderer_1401013c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140101490.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/system/system_14011c7b0.h"
#include "americas/src/sub_story/game/camera/camera_140137a60.h"
#include "americas/src/sub_story/game/task/ai_14014ca70.h"
#include "americas/src/sub_story/game/peds/peds_14017c310.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/peds/peds_140264ac0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/audio/audio_1403032c0.h"
#include "americas/src/sub_story/game/physics/physics_140341340.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/task/ai_1403e4590.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/network/network_14041fe20.h"
#include "americas/src/sub_story/game/peds/peds_14047d470.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/system/system_14048a1e0.h"
#include "americas/src/sub_story/game/task/ai_1404c2bb0.h"
#include "americas/src/sub_story/game/task/ai_1404c7f50.h"
#include "americas/src/sub_story/game/network/network_1404c9d20.h"
#include "americas/src/sub_story/game/peds/peds_140512920.h"
#include "americas/src/sub_story/game/renderer/renderer_1406492d0.h"
#include "americas/src/sub_story/game/task/ai_1406b89f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140733450.h"
#include "americas/src/sub_story/game/task/ai_1407d1e30.h"
#include "americas/src/sub_story/game/stats/stats_1407e3090.h"
#include "americas/src/sub_story/game/script/script_14084ab70.h"
#include "americas/src/sub_story/game/audio/audio_14087ac80.h"
#include "americas/src/sub_story/game/system/system_1408c6bd0.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"
#include "americas/src/sub_story/game/peds/peds_1409c7a00.h"
#include "americas/src/sub_story/game/peds/peds_1409c7a60.h"
#include "americas/src/sub_story/game/control/control_140a173f0.h"
#include "americas/src/sub_story/game/system/system_140ac0700.h"
#include "americas/src/sub_story/game/camera/camera_140b2e630.h"
#include "americas/src/sub_story/game/audio/audio_140b44540.h"
#include "americas/src/sub_story/game/renderer/renderer_140b5bec0.h"
#include "americas/src/sub_story/game/physics/physics_140c036e0.h"
#include "americas/src/sub_story/game/stats/stats_140d8f5d0.h"
#include "americas/src/sub_story/game/peds/peds_140fbcfe0.h"
#include "americas/src/sub_story/game/streaming/streaming_140fc2fc0.h"
#include "americas/src/sub_story/game/scene/scene_14100f6a0.h"
#include "americas/src/sub_story/game/audio/audio_1411b29b0.h"
#include "americas/src/sub_story/game/task/ai_1411e3e80.h"
#include "americas/src/sub_story/game/physics/physics_14124ba30.h"
#include "americas/src/sub_story/game/renderer/renderer_141401460.h"
#include "americas/src/sub_story/game/vfx/vfx_1414f9630.h"
#include "americas/src/sub_story/game/renderer/renderer_1415b4390.h"
#include "americas/src/sub_story/game/renderer/renderer_1418175e0.h"
#include "americas/src/sub_story/game/script/script_1419fd800.h"
#include "americas/src/sub_story/game/weapons/weapons_141d458a0.h"
#include "americas/src/sub_story/game/control/CustomMappingKey.h"
#include "americas/src/sub_story/game/scene/scene_14244aa20.h"
#include "americas/src/sub_story/game/peds/peds_1426fcad0.h"
#include "americas/src/sub_story/game/task/ai_14283ac00.h"
#include "americas/src/sub_story/game/scene/scene_14296bb30.h"
#include "americas/src/sub_story/game/animation/animation_142b6e320.h"
#include "americas/src/sub_story/game/audio/audio_142c7a610.h"
#include "americas/src/sub_story/game/physics/physics_142c8ccf0.h"
#include "americas/src/sub_story/game/peds/peds_142c8ce30.h"
#include "americas/src/sub_story/game/peds/peds_142cb0840.h"
#include "americas/src/sub_story/game/task/ai_142d06960.h"
#include "americas/src/sub_story/game/task/ai_142d06d40.h"
#include "americas/src/sub_story/game/task/ai_142d07310.h"
#include "americas/src/sub_story/game/peds/peds_142d46840.h"
#include "americas/src/sub_story/game/peds/peds_143c96cd0.h"
#include "americas/src/sub_story/game/stats/stats_143ddc160.h"
#include "americas/src/sub_story/game/peds/peds_1440b0530.h"
#include "americas/src/sub_story/game/camera/camera_1441c5e80.h"
#include "americas/src/sub_story/game/audio/audio_1443d5910.h"
#include "americas/src/sub_story/game/peds/peds_1446abf60.h"
#include "americas/src/sub_story/game/peds/peds_144707660.h"
#include "americas/src/sub_story/game/task/ai_144b34720.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/physics/physics_144db7770.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/stats/stats_144dd30d0.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/peds/peds_144e2eab0.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/audio/audio_144e52850.h"
#include "americas/src/sub_story/game/task/ai_144e52860.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/peds/peds_144eb7510.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/peds/peds_144edc710.h"
#include "americas/src/sub_story/game/peds/peds_144edcc50.h"
#include "americas/src/sub_story/game/scene/scene_144f03110.h"
#include "americas/src/sub_story/game/task/ai_144f200a0.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f982f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f99170.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/task/ai_144faa920.h"
#include "americas/src/sub_story/game/task/ai_144fdef30.h"
#include "americas/src/sub_story/game/peds/peds_145033df0.h"
#include "americas/src/sub_story/game/peds/peds_14506d5a0.h"
#include "americas/src/sub_story/game/peds/peds_1450703d0.h"
#include "americas/src/sub_story/game/camera/camera_145071840.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/peds/peds_145155df0.h"
#include "americas/src/sub_story/game/camera/camera_1451585e0.h"
#include "americas/src/sub_story/game/scene/scene_1451ab600.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"
#include "americas/src/sub_story/game/system/system_1452274a0.h"
#include "americas/src/sub_story/game/camera/camera_14529f910.h"
#include "americas/src/sub_story/game/camera/camera_1452a2430.h"
#include "americas/src/sub_story/game/peds/peds_1452a2530.h"
#include "americas/src/sub_story/game/peds/peds_1452a2590.h"
#include "americas/src/sub_story/game/camera/camera_1452cbb00.h"
#include "americas/src/sub_story/game/task/ai_145311e80.h"
#include "americas/src/sub_story/game/task/ai_145311f50.h"
#include "americas/src/sub_story/game/renderer/renderer_145338810.h"
#include "americas/src/sub_story/game/script/script_1453c60b0.h"
#include "americas/src/sub_story/game/task/ai_1453df200.h"
#include "americas/src/sub_story/game/peds/peds_145419180.h"
#include "americas/src/sub_story/game/peds/peds_1454198e0.h"
#include "americas/src/sub_story/game/peds/peds_14541a710.h"
#include "americas/src/sub_story/game/frontend/frontend_145436af0.h"
#include "americas/src/sub_story/game/peds/peds_145478af0.h"
#include "americas/src/sub_story/game/peds/peds_145478e80.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/peds/peds_1456c8970.h"
#include "americas/src/sub_story/game/peds/peds_1457b7b60.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145813db0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145891f10.h"

void sub_142caa3a0(struct s_142caa3a0_0 *a1, struct s_142caa3a0_1 *a2)
{
    a1->f0x9d_64 = a2->f0xd_64;
    *(uint128_t *)(((char *)((void *)a1)) + 144) = *(uint128_t *)a2;
    sub_1453c60b0(((struct s_1400028d0_0 *)(((char *)((void *)a1)) + 168)), ((struct s_1400028d0_0 *)(((char *)((void *)a2)) + 24)));
    a1->f0xc0_64 = a2->f0x30_64;
    return;
}

void sub_142caa3f0(struct s_142caa3f0_0 *a1)
{
    a1->f0x20_32 = 0x3f800000;
    a1->f0x58_64 = 0;
    a1->f0x86_8 = 0;
    a1->f0x274_8 = 0;
    *(v256_u *)(((char *)((void *)a1)) + 256) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 304) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 352) = v256(0, 0, 0, 0);
    a1->f0x280_8 = 1;
    return;
}

uint64_t sub_142caa440(struct s_142caa440_0 *a1, struct s_142caa440_1 *a2)
{
    uint32_t v1, v3, v6, v8, v9, v11;
    struct s_1450703d0_0 *v2;
    struct s_142caa440_32 *v4;
    struct s_142caa440_34 *v5;
    struct s_142caa440_33 *v7;
    void *v10;
    uint64_t v12, v13;
    uint8_t local_50[16];
    uint8_t local_40[32];

    v1 = a2->f0x9c_32;
    v2 = (struct s_1450703d0_0 *)sub_144f99170(v1);
    if (!(v2 == NULL)) {
        sub_1450703d0(v2, ((char *)((void *)a1)) + 236, 0);
        sub_1450703d0(v2, ((char *)((void *)a1)) + 240, 0);
        v3 = a2->f0x9c_32;
    } else {
        v3 = v1;
    }
    v4 = (struct s_142caa440_32 *)sub_144f03110(v3);
    if (v4 == NULL) {
        if (a1->f0x274_8 == 0) {
            return (uint64_t)v4;
        }
        v5 = NULL;
    } else {
        v6 = v4->f0x50_32;
        if (v6 == 0x1ffff) {
            v5 = (struct s_142caa440_34 *)sub_14296bb30(v4->f0x8_64);
            v4 = (struct s_142caa440_32 *)v5;
        } else {
            v7 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
            v8 = v6 & 0x1ffff;
            v9 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2));
            if ((~v9 & v7->f0x30_32) != 0) {
                v5 = (struct s_142caa440_34 *)sub_14296bb30(v4->f0x8_64);
                v4 = (struct s_142caa440_32 *)v5;
            } else if ((v9 & 0x7fe0000) != (v6 & 0xfffe0000)) {
                v5 = (struct s_142caa440_34 *)sub_14296bb30(v4->f0x8_64);
                v4 = (struct s_142caa440_32 *)v5;
            } else {
                v10 = (void *)v7->f0x0_64;
                if (v10 == NULL) {
                    v5 = (struct s_142caa440_34 *)sub_14296bb30(v4->f0x8_64);
                    v4 = (struct s_142caa440_32 *)v5;
                } else {
                    v5 = ((struct s_140001440_32 *)(((char *)(v10)) + v8 * v7->f0x8_32));
                }
            }
        }
        if (a1->f0x274_8 == 0) goto L_b19;
        if (v5 == NULL) {
            v4 = (struct s_142caa440_32 *)sub_142caa7d0(a1);
            goto L_b19;
        }
        v11 = a1->f0x254_32;
        if (v11 != 1) {
            if (v11 != 0) {
                *(ptr_u *)local_50 = v5;
                *(ptr_u *)local_40 = local_50;
                *(ptr_u *)&local_50[8] = a2;
                *(ptr_u *)&local_40[16] = (void *)sub_1408d04c0;
                *(ptr_u *)&local_40[8] = (void *)sub_142caa780;
                v12 = (uint64_t)sub_140004380;
                v13 = (uint64_t)local_40;
            } else {
                *(ptr_u *)local_50 = v5;
                *(ptr_u *)local_40 = local_50;
                *(ptr_u *)&local_50[8] = a2;
                *(ptr_u *)&local_40[16] = (void *)sub_1408d04c0;
                *(ptr_u *)&local_40[8] = (void *)sub_142caa610;
                v12 = (uint64_t)sub_140004380;
                v13 = (uint64_t)local_40;
            }
            *(uint64_u *)(v13 + 24) = v12;
            sub_1402e5b80(4, ((struct s_140007b80_0 *)(v13)));
            v4 = (struct s_142caa440_32 *)sub_142caa7d0(a1);
            goto L_b19;
        }
    }
    v4 = (struct s_142caa440_32 *)sub_142caa7d0(a1);
L_b19:
    if (v5 == NULL) {
        return (uint64_t)v4;
    }
    v4 = (struct s_142caa440_32 *)sub_142caa820(v5->f0x9c_32);
    if ((uint8_t)(uint64_t)v4 == 0) {
        return (uint64_t)v4;
    }
    *(ptr_u *)local_40 = local_50;
    *(ptr_u *)local_50 = v5;
    *(ptr_u *)&local_40[8] = (void *)sub_142caa850;
    *(ptr_u *)&local_40[16] = (void *)sub_1401167b0;
    *(ptr_u *)&local_40[24] = (void *)sub_140004380;
    v4 = (struct s_142caa440_32 *)sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_40)));
    return (uint64_t)v4;
}

void sub_142caa610(struct s_142caa610_0 *a1)
{
    struct s_142caa610_32 *v1;
    uint32_t v2, v4, v7, v10;
    uint64_t v3, v11;
    struct s_1419fd800_0 *v5;
    struct s_142caa610_33 *v6;
    uint8_t v8;
    struct s_142caa610_34 *v9;
    struct class_1462b03e0 *v12;
    uint32_t local_1ec;
    uint8_t local_1e8[16];
    uint8_t local_1d8[247];
    uint8_t local_c8[176];

    v1 = (struct s_142caa610_32 *)a1->f0x0_64;
    v2 = v1->f0x9c_32;
    v3 = sub_144f3aef0(v2);
    if (v3 == 0) {
        v4 = v2;
    } else {
        sub_145478af0(((void *)(v3 + 16)), 131, *(uint32_u *)&g_14abbef40);
        v1 = (struct s_142caa610_32 *)a1->f0x0_64;
        v4 = v1->f0x9c_32;
    }
    if ((uint8_t)sub_144e52860(v4) != 0) {
        sub_1414029f0(((struct s_1400016d0_33 *)(a1->f0x8_64)), 62, v1);
        v1 = (struct s_142caa610_32 *)a1->f0x0_64;
        v4 = v1->f0x9c_32;
    }
    v5 = (struct s_1419fd800_0 *)sub_144dd30d0(v4);
    if (v5 != NULL) {
        sub_1407d1e30(((struct class_1466e56c0 *)(local_1e8)));
        v6 = (struct s_142caa610_33 *)a1->f0x8_64;
        if (v6 == NULL) {
            v7 = 0x1ffff;
        } else {
            v8 = v6->f0x30_8;
            v9 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v8 << 3))));
            v10 = (uint32_t)(((uint64_t)v6 - v9->f0x0_64) / v9->f0x8_32) & 0x1ffff;
            v7 = (((uint32_t)v8 & 0x1f) << 17) | v10 | ((*(uint32_u *)(v9->f0x28_64 + ((uint64_t)v10 << 2)) << 5) & 0xffc00000);
        }
        *(uint32_u *)&local_1d8[40] = v7;
        sub_1415b4390(((struct s_1415b4390_0 *)(local_1d8)));
        *(uint8_t *)&local_1d8[246] = 1;
        *(uint8_t *)&local_1d8[116] = *(uint8_t *)&local_1d8[116] | 4;
        local_1ec = 0x80098f0;
        sub_1419fd800(v5, &local_1ec, ((struct s_1408b1e60_1 *)(local_1e8)));
        sub_1403c9020(((struct s_140008d40_0 *)(local_c8)));
        if (*(uint16_u *)&local_1d8[210] != 0) {
            v11 = *(uint64_u *)&local_1d8[200];
            if (v11 != 0) {
                sub_144d9c130(v11);
            }
        }
        v1 = (struct s_142caa610_32 *)a1->f0x0_64;
    }
    ((struct class_146234860 *)((struct class_146234860 *)local_1e8))->ctor(v1, ((struct s_1400016d0_33 *)(a1->f0x8_64)), 1);
    v12 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
    v12->vt->vf1(v12, local_1e8, 0);
    ((struct class_146209880 *)((struct class_146209880 *)local_1e8))->dtor();
    return;
}

void sub_142caa780(struct s_142caa780_0 *a1)
{
    struct class_1462b03e0 *v1;
    uint8_t local_d0[200];

    ((struct class_146234860 *)((struct class_146234860 *)local_d0))->ctor(((struct s_1400016d0_33 *)(a1->f0x0_64)), ((struct s_1400016d0_33 *)(a1->f0x8_64)), 3);
    v1 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
    v1->vt->vf1(v1, local_d0, 0);
    ((struct class_146209880 *)((struct class_146209880 *)local_d0))->dtor();
    return;
}

int32_t sub_142caa7d0(struct s_142caa7d0_0 *a1)
{
    uint32_t local_14;

    sub_1441cb830(((struct class_1465b4a10 *)(&g_14ab77b90)), &local_14, 2);
    if (local_14 == 0xa2211737) {
        sub_142233900();
    }
    a1->f0x274_8 = 0;
    a1->f0x86_8 = 0;
    a1->f0x58_32 = 0;
    return 0;
}

int8_t sub_142caa820(uint32_t a1)
{
    struct s_142caa820_32 *v1;
    uint8_t v2;

    v1 = (struct s_142caa820_32 *)sub_144da6540(a1);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = v1->f0x10a0_64 != 0;
    }
    return v2;
}

struct s_142caa850_16 *sub_142caa850(void *a1)
{
    struct s_142caa850_16 *v1;

    v1 = ((struct s_140003340_34 *)(*(ptr_u *)(((char *)(sub_144da6540(*(uint32_u *)(*(uint64_u *)a1 + 156)))) + 4256)));
    v1->f0x10_32 = v1->f0x10_32 & 0xfffffffe;
    return v1;
}

int8_t sub_142caa880(uint32_t a1, uint8_t a2, uint32_t a3)
{
    return (a1 == a3) & a2;
}

int32_t sub_142caa890(uint32_t a1, uint8_t a2)
{
    if (((a1 != 0) & a2) == 1) {
        return sub_144db7770(a1);
    }
    return 0;
}

int8_t sub_142caa8b0(struct s_142caa8b0_0 *a1)
{
    uint32_t v1;
    struct s_142caa8b0_32 *v2;
    uint64_t v3;
    uint8_t v4;

    if (a1->f0x86_8 != 0) {
        return 0;
    }
    v1 = a1->f0x58_32;
    if (v1 == 0 || a1->f0x50_32 != 15) {
        return 0;
    }
    v2 = (struct s_142caa8b0_32 *)sub_142caa900(15);
    if (v2 != NULL) {
        v3 = sub_144dc06c0(v1);
        v4 = 1;
        if (__builtin_expect(!!((uint32_t)v3 < v2->f0x40_32), 1)) {
            return v4;
        }
    }
    return 0;
}

void *sub_142caa900(uint32_t a1)
{
    uint16_t v1;
    void *v2;
    uint64_t v3;

    v1 = *(uint16_u *)&g_149e41ee8;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_149e41ee0;
        v3 = (uint64_t)v1 * 104;
        do {
            if (*(uint32_u *)(((char *)(v2)) + 44) == a1) {
                return v2;
            }
            v2 = ((char *)(v2)) + 104;
            v3 = v3 - 104;
        } while (v3 != 0);
    }
    return NULL;
}

int32_t sub_142caa930(struct class_14640af60 *a1, struct s_1451ab600_1 *a2)
{
    if (a1->f0x86_8 != 1) {
        return 0;
    }
    return sub_1451ab600(((struct s_1401013c0_1 *)(((struct class_14640af60 *)(a1))->vf6())), a2, 1.1920929e-7f);
}

int32_t sub_142caa970(struct class_14640af60 *a1, struct s_1451ab600_1 *a2)
{
    if (__builtin_expect(!!(a1->f0x86_8 == 0), 0)) {
        return sub_1451ab600(((struct s_1401013c0_1 *)(((struct class_14640af60 *)(a1))->vf6())), a2, 1.1920929e-7f);
    }
    return 0;
}

int32_t sub_142caa9b0(uint32_t a1, uint8_t a2)
{
    return (a2 & 1) != 0 ? a1 : 0;
}

void sub_142caa9c0(struct s_142caa9c0_0 *a1, void *a2, float a3, float a4)
{
    void *v1;

    v1 = ((char *)((void *)a1)) + 400;
    *(uint128_t *)v1 = v_shuffle32x4(*(uint128_t *)a2, *(uint128_u *)v1, 0, 1, 2, 7);
    a1->f0x19c_32 = 1;
    a1->f0x1a0_32 = as_u32(a3);
    a1->f0x1a4_32 = as_u32(a4);
    return;
}

int32_t sub_142caaa00(struct s_142caaa00_0 *a1)
{
    void *v1;

    v1 = ((char *)((void *)a1)) + 400;
    *(uint128_t *)v1 = v_shuffle32x4(0, *(uint128_u *)v1, 0, 1, 2, 7);
    a1->f0x19c_32 = 0;
    a1->f0x1a0_32 = 0;
    return 0;
}

void sub_142caaa30(struct s_142caaa30_0 *a1)
{
    if (a1->f0x86_8 == 1) {
        sub_142caaa40(a1); return;
    }
    return;
}

int32_t sub_142caaa40(struct s_142caaa40_0 *a1)
{
    uint32_t v1;

    a1->f0x86_8 = 0;
    a1->f0x84_8 = 0;
    v1 = *(uint32_u *)&g_14abbef40;
    a1->f0x58_32 = v1;
    return v1;
}

int8_t sub_142caaa60(struct s_142caaa60_0 *a1)
{
    uint32_t v1, v3, v4, v7, v8;
    struct s_142caaa60_32 *v2;
    struct s_142caaa60_0 *v5, *v9;
    struct s_142caaa60_33 *v6;
    uint64_t v10, v11;

    v1 = a1->f0x9c_32;
    v2 = (struct s_142caaa60_32 *)sub_144f03110(v1);
    if (v2 == NULL) {
        v3 = v1;
    } else {
        v4 = v2->f0x50_32;
        if (v4 == 0x1ffff) {
            v5 = NULL;
            a1 = v5 != NULL ? v5 : a1;
            v3 = a1->f0x9c_32;
        } else {
            v6 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
            v7 = v4 & 0x1ffff;
            v8 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2));
            if ((~v8 & v6->f0x30_32) != 0) {
                v9 = NULL;
            } else if ((v8 & 0x7fe0000) != (v4 & 0xfffe0000)) {
                v9 = NULL;
            } else {
                v9 = (struct s_142caaa60_0 *)(v7 * v6->f0x8_32 + v6->f0x0_64);
            }
            a1 = v9 != NULL ? v9 : a1;
            v3 = a1->f0x9c_32;
        }
    }
    if ((uint8_t)sub_144e52860(v3) != 0) {
        v10 = sub_140082c90(a1, 63, a1);
        if ((uint32_t)v10 != 0) {
            v11 = sub_144dc06c0((uint32_t)v10);
            return (uint32_t)v11 < *(uint32_u *)&g_149e42154;
        }
    }
    return 0;
}

int8_t sub_142caab10(struct s_142caab10_0 *a1)
{
    uint32_t v1, v3, v4, v7, v8;
    struct s_142caab10_32 *v2;
    struct s_142caab10_0 *v5, *v9;
    struct s_142caab10_33 *v6;
    struct s_142caab10_34 *v10;
    struct s_142caab10_35 *v11;

    v1 = a1->f0x9c_32;
    v2 = (struct s_142caab10_32 *)sub_144f03110(v1);
    if (v2 == NULL) {
        v3 = v1;
    } else {
        v4 = v2->f0x50_32;
        if (v4 == 0x1ffff) {
            v5 = NULL;
            v3 = *(uint32_u *)((v5 != NULL ? (uint64_t)v5 : (uint64_t)a1) + 156);
        } else {
            v6 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
            v7 = v4 & 0x1ffff;
            v8 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2));
            if ((~v8 & v6->f0x30_32) != 0) {
                v9 = NULL;
            } else if ((v8 & 0x7fe0000) != (v4 & 0xfffe0000)) {
                v9 = NULL;
            } else {
                v9 = (struct s_142caab10_0 *)(v7 * v6->f0x8_32 + v6->f0x0_64);
            }
            v3 = *(uint32_u *)((v9 != NULL ? (uint64_t)v9 : (uint64_t)a1) + 156);
        }
    }
    v10 = (struct s_142caab10_34 *)sub_144da6540(v3);
    if (v10 != NULL) {
        v11 = (struct s_142caab10_35 *)v10->f0x10a0_64;
        if (v11 != NULL) {
            if ((v11->f0x10_8 & 1) != 0) {
                return 1;
            }
        }
    }
    return 0;
}

void sub_142caabb0(struct s_142caabb0_0 *a1, struct s_142caabb0_1 *a2, uint32_t a3)
{
    uint32_t v1;
    float v2, v3, v4;

    if (a1->f0x86_8 != 1) {
        return;
    }
    if (a1->f0x60_32 == 0) {
        a1->f0x0_32 = a1->f0x6c_32;
        v1 = a1->f0x28_32;
        a1->f0x4_32 = a1->f0x1c_32;
        a1->f0x8_32 = v1;
        a1->f0x10_8 = a1->f0x74_8;
        a1->f0xc_32 = a1->f0x44_32;
    }
    a1->f0x6c_32 = a2->f0x0_32;
    v2 = a2->f0x4_f32;
    if (v2 > 0.0f) {
        a1->f0x1c_f32 = v2;
    }
    a1->f0x74_8 = a2->f0x10_8;
    a1->f0x60_32 = a3 + *(uint32_u *)&g_14abbef40;
    v3 = a2->f0x8_f32;
    if (v3 > 0.0f) {
        a1->f0x28_f32 = v3;
    }
    v4 = a2->f0xc_f32;
    if (v4 > 0.0f) {
        a1->f0x44_f32 = v4;
    }
    return;
}

int8_t sub_142caac40(struct s_142caac40_0 *a1)
{
    uint8_t v1;

    a1->f0x6c_32 = a1->f0x0_32;
    a1->f0x1c_32 = a1->f0x4_32;
    a1->f0x28_32 = a1->f0x8_32;
    v1 = a1->f0x10_8;
    a1->f0x74_8 = v1;
    a1->f0x44_32 = a1->f0xc_32;
    a1->f0x60_32 = 0;
    return v1;
}

int8_t sub_142caac80(struct s_142caac80_0 *a1, struct s_142caac80_1 *a2, struct s_142caac80_2 *a3)
{
    uint32_t v1, v5, v6, v7, v10, v11;
    struct s_142caac80_32 *v2;
    struct s_142caac80_33 *v3;
    struct s_142caac80_34 *v4;
    struct s_145224ba0_1 *v8;
    void *v9;
    uint8_t local_48[24];

    v1 = a3->f0x10_32;
    v2 = (struct s_142caac80_32 *)sub_142caa900(v1);
    if (v2 == NULL) {
        return 0;
    }
    if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(a3, 54))(a3, a2)   == 0), 1)) {
        return 0;
    }
    v3 = (struct s_142caac80_33 *)sub_144fdf400(a2->f0x9c_32);
    if (v3 == NULL) {
        return 0;
    }
    v4 = (struct s_142caac80_34 *)v3->f0xd40_64;
    v5 = *(uint32_u *)(((char *)(sub_1452274a0(((void *)(v4->f0x18_64)), v4->f0x20_16, v1))) + 56);
    v6 = a3->f0x74_32;
    v7 = (uint32_t)sub_145892080(v5, v6);
    if (v7 == -1) {
        return 0;
    }
    v8 = (struct s_145224ba0_1 *)VCALL(a3, 57)(a3, v6, v1);
    v9 = ((char *)((void *)a1)) + 16;
    if (v8 == NULL || v2->f0x50_8 != 0) {
        VCALL(a3, 59)(a3, local_48);
        sub_145338810(((struct s_1401013c0_1 *)(v9)), local_48);
    } else {
        sub_145224ba0(((struct s_1401013c0_1 *)(v9)), v8, 0);
    }
    a1->f0x0_64 = (uint64_t)v2;
    a1->f0x50_32 = v7;
    v10 = a3->f0x78_32;
    if (v10 != -1) {
        v11 = v10;
    } else {
        v11 = v2->f0x24_32;
    }
    a1->f0x54_32 = v11;
    return 1;
}

void sub_142caad70(struct s_142caad70_0 *a1, struct s_142caad70_1 *a2, uint64_t a3, struct s_142caad70_3 *a4)
{
    struct s_142caad70_32 *rbx;
    uint32_t v1, v37, v38, v42, v44, v45, v49, v52, v53, v55, v58, v62, v65, v66, v67, v69, v72, v73,
        v74, v75, v77, v79, v88, v89, v93, v94;
    struct s_142caad70_33 *v2;
    bool v3, v43;
    struct s_142caad70_34 *v4;
    struct s_142caad70_36 *v5;
    struct s_142caad70_37 *v6;
    struct s_142caad70_35 *v7;
    uint8_t v8, v9, v10, v39, v40, v56, v63, v68, v85;
    struct s_142caad70_38 *v11;
    struct s_142caad70_39 *v12;
    int32_t v13;
    struct s_142caad70_40 *v14;
    struct s_142caad70_41 *v15;
    void *v16, *v17, *v76, *v78;
    struct s_142caad70_42 *v18;
    uint128_t v19, v21, v22, v25, v26, v80, v81, v82, v83, v84;
    float v20, v23, v24, v29, v30, v31, v32, v33, v34, v35, v41, v59;
    struct s_142caad70_44 *v27;
    struct s_142caad70_45 *v28;
    struct s_142caad70_46 *v36;
    uint64_t v46, v48, v50, v70, v90;
    struct s_142caad70_48 *v47;
    struct s_142caad70_50 *v51;
    struct s_142caad70_51 *v54;
    struct s_142caad70_52 *v57;
    struct s_142caad70_55 *v60;
    struct s_142caad70_53 *v61;
    struct s_142caad70_54 *v64;
    struct s_142caad70_56 *v71;
    struct s_1407e3090_0 *v86;
    struct s_142caad70_57 *v87;
    struct s_140264ac0_0 *v91;
    struct s_140fc3930_1 *v92;
    uint8_t local_4e8[8];
    uint64_t local_4e0;
    uint32_t local_4d4;
    uint64_t local_4d0;
    uint32_t local_4c8;
    uint8_t local_4c4[12];
    uint32_t local_4b8;
    uint8_t local_4b4[12];
    uint128_t local_4a8;
    uint128_t local_498;
    uint128_t local_488;
    uint8_t local_478[148];
    uint8_t local_2f0[24];
    uint8_t local_2d8[92];
    uint8_t local_150[216];

    v1 = a2->f0x9c_32;
    local_4d0 = a3;
    v2 = (struct s_142caad70_33 *)sub_144f03110(v1);
    v3 = v2 == NULL;
    if (!v3 && (v2->f0x14_8 & 8) != 0) {
        return;
    }
    v4 = (struct s_142caad70_34 *)sub_144dd79f0(v1);
    if (v4 != NULL) {
        rbx = (struct s_142caad70_32 *)v4->f0x11e8_64;
        if (rbx != NULL) {
            ((struct class_1461bf888 *)((struct class_1461bf888 *)local_2d8))->ctor_5();
            if ((uint8_t)sub_145156580(rbx->f0x26f0_32, (__clobbered_rdx & 0xffffffffffffff00) | rbx->f0x2760_8, *(uint32_u *)&local_2d8[64], *(uint32_u *)&local_2d8[88]) != 0) {
                return;
            }
        }
    }
    if (a1->f0x274_8 == 1 && *(uint32_u *)(a4->f0x0_64 + 44) != 0) {
        *(uint8_t *)local_4d0 = 1;
        return;
    }
    v5 = (struct s_142caad70_36 *)sub_144da10f0(v1);
    v6 = (struct s_142caad70_37 *)sub_144eb7510(((struct class_146628a10 *)(v5->f0x650_64)), 403);
    if (v6 != NULL && (v6->f0xd0_32 & 0x1fc0000) == 0x340000) {
        return;
    }
    v7 = (struct s_142caad70_35 *)a4->f0x0_64;
    v8 = v7->f0x54_8;
    local_4e0 = (uint64_t)v7;
    if (__builtin_expect(!!(v8 != 1), 1)) {
        v9 = 0;
    } else {
        v9 = v7->f0x2c_32 != a1->f0x50_32;
    }
    v10 = ((a1->f0x86_8 ^ 1) | v9) & 1;
    if (__builtin_expect(!!(v10 == 0), 1)) {
        v11 = (struct s_142caad70_38 *)local_4e0;
        if (v11->f0x2c_32 == 19 && a1->f0x50_32 == 19) {
            if ((uint8_t)sub_142cab980(a1->f0x5c_32) == 0) {
                *(uint8_t *)local_4d0 = v11->f0x53_8;
            } else {
                *(uint8_t *)local_4d0 = 0;
                sub_142caaa40(a1);
            }
        }
        if (v11->f0x66_8 != 1) {
            return;
        }
    }
    v12 = (struct s_142caad70_39 *)v5->f0x668_64;
    v13 = v12->f0x10_32;
    if (v13 >= 0) {
        v14 = ((struct class_1463c1270 *)(*(ptr_u *)(((char *)((void *)v12)) + ((int64_t)v13 << 3) + 32)));
        if (__builtin_expect(!!(v14 != NULL && (v14->f0xd0_32 & 0x7ff) == 268), 0)) {
            sub_1456c8970(v14, 5, 2);
        }
    }
    v15 = (struct s_142caad70_41 *)sub_1451585e0(a2->f0x9c_32);
    if (v15 == NULL) {
        return;
    }
    *(ptr_u *)local_4e8 = a1;
    v16 = ((char *)((void *)a4)) + 16;
    *(ptr_u *)&local_4c4[4] = v16;
    sub_142cab9a0(local_2d8, ((struct s_1401013c0_1 *)(v16)));
    v17 = ((char *)((void *)a2)) + 112;
    local_498 = *(uint128_t *)v17;
    sub_144dc3790(&local_498, &local_488);
    v18 = (struct s_142caad70_42 *)local_4e0;
    v19 = v_fsub32x4(*(uint128_t *)local_2d8, local_488);
    v20 = v18->f0x4_f32;
    v21 = v_shuffle32x4(v_fmul32x4(v19, v19), 0, 0, 1, 2, 7);
    v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
    v23 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7)));
    v24 = as_f32(rsqrtss(as_u32(v23)));
    v25 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v23), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v24 * v24 * v23, -0.5f, 0.5f), v24, v24) * v23), 0, 32);
    if (v18->f0x5f_8 == 1) {
        ((uint64_t (*)(FD_ANYARGS))sub_142caba70)(a2, a4->f0x38_32,   &v26);
        v20 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v26)), v26, (uint128_t)as_u32(v20)));
    }
    if (__builtin_expect(!!(v20 > 0.0f && as_f32((uint32_t)v25) > v20), 1)) {
        if (v10 == 0) {
            return;
        }
        *(uint8_t *)local_4d0 = *(uint8_t *)(local_4e0 + 83);
        return;
    }
    *(uint32_u *)local_4c4 = 0;
    sub_143c96cd0(v15->f0x12c4_32, local_4c4, a4->f0x50_32, v25);
    v27 = (struct s_142caad70_44 *)local_4e0;
    v28 = (struct s_142caad70_45 *)sub_142cabad0(a2->f0x9c_32, v27->f0x28_32, a4->f0x54_32);
    if (v28 == NULL) {
        return;
    }
    sub_142cabb20(a4->f0x38_32, a2);
    if (v10 == 0) {
        *(uint8_t *)local_4d0 = 1;
        return;
    }
    v29 = v28->f0x0_f32;
    v30 = v28->f0x4_f32;
    v31 = v28->f0xc_f32;
    v32 = v28->f0x8_f32;
    v33 = v30 - v29;
    if (v33 >= 1e-6f) {
        v34 = (as_f32((uint32_t)v25) - v29) / v33;
        v35 = f32_fma(as_f32((uint32_t)(~insert128(v25, (uint32_t)-(int32_t)(v34 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v34)), 0, 32))), v31 - v32, v32);
    } else {
        v35 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v30 <= as_f32((uint32_t)v25)), (uint128_t)as_u32(v31), (uint128_t)as_u32(v32)));
    }
    v36 = ((struct s_142caa8b0_0 *)(*(ptr_u *)local_4e8));
    v37 = v27->f0x40_32;
    v38 = v27->f0x44_32;
    v39 = v35 > 0.0f;
    v40 = v39;
    if ((uint8_t)sub_142cabb90(v36->f0x58_32, v36->f0x86_8, &local_4b8) == 0) {
        v41 = 1.0f;
    } else {
        v42 = local_4b8;
        v43 = v9 != 0;
        v44 = v43 ? 0 : v37;
        v41 = as_f32((uint32_t)sub_142cabbd0(v42, v44, v43 ? 0 : v38));
        if (__builtin_expect(!!(v42 < v44), 0)) {
            v40 = v39 & *(uint8_t *)(local_4e0 + 101);
        }
    }
    v45 = a2->f0x9c_32;
    v46 = sub_144eb3780(v45);
    if (v46 == 0) {
        v47 = NULL;
    } else {
        v47 = (struct s_142caad70_48 *)sub_144eb37f0(((void *)(v46 + 64)));
    }
    if (*(uint8_t *)(local_4e0 + 82) != 1) {
        v48 = __clobbered_rcx;
    } else {
        v49 = a4->f0x38_32;
        v50 = (uint64_t)v49 & 0x1ffff;
        if (v50 == 0x1ffff) {
            v48 = 0;
            v40 = v40 & (v48 != (uint64_t)v47);
        } else {
            v51 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v49 >> 17) & 0x1f) << 3))));
            if (v51 == NULL) {
                v48 = 0;
                v40 = v40 & (v48 != (uint64_t)v47);
            } else {
                v52 = v51->f0x30_32;
                v53 = *(uint32_u *)(v51->f0x28_64 + (v50 << 2));
                v48 = (((v49 >> 22) ^ ((v53 >> 17) & 0x3ff)) | ((v53 & v52) ^ v52)) == 0 ? v51->f0x8_32 * (uint32_t)v50 + v51->f0x0_64 : 0;
                v40 = v40 & (v48 != (uint64_t)v47);
            }
        }
    }
    v54 = (struct s_142caad70_51 *)local_4e0;
    v55 = *(uint32_u *)&g_14abbef40;
    v56 = v54->f0x61_8;
    *(uint32_u *)local_4e8 = (v48 & 0xffffffffffffff00) | v56;
    if (v56 == 0 && v54->f0x62_8 == 1) {
        v54 = (struct s_142caad70_51 *)sub_144f200a0(a4->f0x38_32);
        if (v54 != NULL) {
            v54 = (struct s_142caad70_51 *)sub_144fab120(v54->f0x9c_32);
            if (v54 != NULL) {
                v57 = (struct s_142caad70_52 *)sub_1406b8d70(((struct s_1406b8d70_0 *)(v54)));
                v58 = v57->f0x4c_8 == 0 ? (uint32_t)*(uint8_t *)local_4e8 : 1;
                *(uint32_u *)local_4e8 = v58;
                v54 = (struct s_142caad70_51 *)(uint64_t)v58;
            }
        }
    }
    v59 = v35 * v41;
    if (v40 == 0) {
        v60 = (struct s_142caad70_55 *)local_4e0;
        if (v60->f0x51_8 == 1) {
            sub_142caa3a0(((struct s_142caa3a0_0 *)(v36)), ((struct s_14048a690_39 *)(*(uint64_u *)&local_4c4[4])));
            v36->f0x14_32 = *(uint32_u *)local_4c4;
            v36->f0x18_f32 = v59;
            v36->f0x1c_32 = v60->f0x0_32;
            v36->f0x24_f32 = v20;
            v36->f0x28_32 = 0xbf800000;
            v36->f0x2c_f32 = v60->f0x8_f32 * 0.017453292f;
            *(uint128_t *)(((char *)((void *)v36)) + 48) = *(uint128_u *)(((char *)((void *)v60)) + 12);
            v36->f0x40_32 = v60->f0x1c_32;
            v36->f0x48_32 = v60->f0x20_32;
            v36->f0x64_32 = v60->f0x48_32;
            v36->f0x50_32 = v60->f0x2c_32;
            v36->f0x68_64 = a4->f0x50_64;
            v36->f0x70_32 = v60->f0x28_32;
            v36->f0x58_32 = v55;
            v36->f0x20_f32 = v41;
            v36->f0x74_32 = v60->f0x55_32;
            v36->f0x78_8 = v60->f0x59_8;
            v36->f0x4c_32 = v60->f0x4c_32;
            v36->f0x79_8 = v60->f0x5a_8;
            v36->f0x7f_8 = v60->f0x60_8;
            v36->f0x7b_32 = v60->f0x5c_32;
            v36->f0x80_8 = *(uint32_u *)local_4e8;
            v36->f0x81_8 = v60->f0x63_8;
            v36->f0x82_8 = v60->f0x64_8;
            v36->f0x83_8 = v60->f0x65_8;
        }
    } else {
        local_4c8 = 0;
        local_4d4 = ((uint64_t)v54 & 0xffffffffffffff00) | 1;
        v61 = (struct s_142caad70_53 *)local_4e0;
        *(uint64_u *)&local_478[4] = 0xbf800000bf800000;
        *(uint32_u *)&local_478[12] = 0xbf800000;
        *(uint8_t *)&local_478[16] = 1;
        if (__builtin_expect(!!(v61->f0x2c_32 != 15), 0)) {
            v62 = v55;
            v63 = *(uint32_u *)local_4e8;
        } else {
            if ((uint8_t)sub_142caa8b0(v36) == 0) {
                if ((uint8_t)sub_142caa970(((struct class_14640af60 *)(v36)), ((struct s_1401013c0_1 *)(*(uint64_u *)&local_4c4[4]))) == 0) {
                    v62 = v55;
                    v63 = *(uint32_u *)local_4e8;
                    goto L_b63;
                }
            }
            v64 = (struct s_142caad70_54 *)sub_144f200a0(a4->f0x38_32);
            v63 = *(uint32_u *)local_4e8;
            if (v64 == NULL) {
                v62 = v55;
            } else if ((uint8_t)sub_142cabc00(v64->f0x9c_32) != 0) {
                v62 = v55;
            } else {
                sub_142cabd10(((struct s_140a18af0_0 *)(local_478)));
                local_4c8 = 3000;
                local_4d4 = 0;
                v62 = v55;
            }
        }
    L_b63:
        sub_142cabd40(((struct s_142caa3f0_0 *)(v36)), v45);
        sub_142caa3a0(((struct s_142caa3a0_0 *)(v36)), ((struct s_14048a690_39 *)(*(uint64_u *)&local_4c4[4])));
        v60 = (struct s_142caad70_55 *)local_4e0;
        v36->f0x14_32 = *(uint32_u *)local_4c4;
        v36->f0x1c_32 = v60->f0x0_32;
        v36->f0x18_f32 = v59;
        v36->f0x20_f32 = v41;
        v36->f0x24_f32 = v20;
        v36->f0x28_32 = 0xbf800000;
        v36->f0x2c_f32 = v60->f0x8_f32 * 0.017453292f;
        *(uint128_t *)(((char *)((void *)v36)) + 48) = *(uint128_u *)(((char *)((void *)v60)) + 12);
        v36->f0x40_32 = v60->f0x1c_32;
        v36->f0x48_32 = v60->f0x20_32;
        v36->f0x64_32 = v60->f0x48_32;
        v36->f0x44_32 = 0xbf800000;
        v65 = v60->f0x2c_32;
        v36->f0x50_32 = v65;
        v36->f0x68_64 = a4->f0x50_64;
        v36->f0x70_32 = v60->f0x28_32;
        v36->f0x74_32 = v60->f0x55_32;
        v36->f0x78_8 = v60->f0x59_8;
        v36->f0x79_8 = v60->f0x5a_8;
        v36->f0x7b_32 = v60->f0x5c_32;
        v36->f0x7f_8 = v60->f0x60_8;
        v36->f0x80_8 = v63;
        v36->f0x81_8 = v60->f0x63_8;
        v36->f0x82_8 = v60->f0x64_8;
        v36->f0x83_8 = v60->f0x65_8;
        v36->f0x4c_32 = v60->f0x4c_32;
        v66 = v60->f0x30_32;
        if (((v47 == NULL) | (v65 != 19)) != 0) {
            v67 = v66;
            v68 = local_4d4;
        } else {
            v69 = v47->f0x9c_32;
            *(ptr_u *)local_4e8 = v47;
            v70 = sub_144da28f0(v69);
            v68 = local_4d4;
            if ((uint8_t)v70 == 0) {
                v67 = v66;
                v62 = v62;
            } else {
                v71 = (struct s_142caad70_56 *)sub_144da6540(v69);
                if (v71 == NULL) {
                    v72 = 0;
                } else {
                    v72 = v71->f0xffc_32;
                }
                v67 = v66 + v72;
                v62 = v62;
            }
            v47 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_4e8));
        }
        if (__builtin_expect(!!(v67 == 0), 1)) {
            v73 = v60->f0x34_32;
            v74 = 0;
        } else {
            v75 = v60->f0x34_32;
            v73 = v75;
            v74 = v67 + v62 + v75;
        }
        v36->f0x54_32 = v73 + v62;
        v36->f0x58_32 = v74;
        v76 = ((char *)((void *)v36)) + 208;
        *(uint128_t *)v76 = 0;
        if (v60->f0x18_f32 > 0.0f) {
            sub_14014cfe0(((struct s_14014cfe0_0 *)(local_2d8)));
            local_4a8 = *(uint128_t *)v17;
            sub_144dc3790(&local_4a8, local_2d8);
            *(uint32_u *)&local_2d8[16] = 0x41a00000;
            sub_1403fc0d0(((struct s_140173510_0 *)(local_2d8)), 0);
            ((int32_t (*)(FD_ANYARGS))sub_14014cec0)(local_2d8, 0);
            if (*(uint16_u *)&local_2d8[56] != 0xffff) {
                v77 = *(uint32_u *)&local_2d8[56];
                v78 = *(ptr_u *)&g_14a9e88c0;
                v79 = *(uint32_u *)&local_2d8[60];
                v80 = v_fsub32x4(*(uint128_u *)(*(uint64_u *)*(uint64_u *)(((char *)(v78)) + ((uint64_t)(v77 & 0xffff) << 3) + 3120) + (uint64_t)(v77 >> 16) * 52), *(uint128_u *)(*(uint64_u *)*(uint64_u *)(((char *)(v78)) + ((uint64_t)(v79 & 0xffff) << 3) + 3120) + (uint64_t)(v79 >> 16) * 52));
                v81 = v_shuffle32x4(v_fmul32x4(v80, v80), 0, 0, 1, 2, 7);
                v82 = v_fadd32x4(v_shuffle32x4(v81, v81, 0, 2, 4, 6), v_shuffle32x4(v81, v81, 1, 3, 5, 7));
                v83 = v_fadd32x4(v_shuffle32x4(v82, v82, 0, 2, 4, 6), v_shuffle32x4(v82, v82, 1, 3, 5, 7));
                v84 = rsqrtps(v83);
                *(uint128_t *)v76 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v84, v84), v83), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v84, v84), v80);
            }
        }
        v36->f0xe8_8 = 0;
        if (!v3 && (int32_t)v2->f0x54_32 >= 4) {
            v36->f0xe8_8 = 1;
        }
        v85 = a2->f0x30_8;
        v86 = (struct s_1407e3090_0 *)sub_1453df200(v85);
        if (v86 != NULL) {
            v87 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v85 << 3))));
            v88 = (uint32_t)(((uint64_t)a2 - v87->f0x0_64) / v87->f0x8_32) & 0x1ffff;
            v89 = *(uint32_u *)(v87->f0x28_64 + ((uint64_t)v88 << 2));
            *(ptr_u *)local_2d8 = local_4b4;
            *(ptr_u *)&local_2d8[8] = (void *)sub_14244aa20;
            *(uint32_u *)&local_4b4[4] = (((uint32_t)v85 & 0x1f) << 17) | v88 | ((v89 << 5) & 0xffc00000);
            *(ptr_u *)&local_2d8[16] = (void *)sub_140ac0700;
            *(uint32_u *)&local_4b4[8] = 0;
            *(ptr_u *)&local_2d8[24] = (void *)sub_140004380;
            sub_1407e3090(v86, a2, 0xe61709e7, local_2d8);
        }
        if (v47 != NULL) {
            v90 = sub_144e6ea40(v47->f0x9c_32);
            if (v90 != 0) {
                v91 = (struct s_140264ac0_0 *)sub_144e6e9f0(((void *)(v90)));
                *(uint8_t *)local_2d8 = 1;
                sub_140264ac0(v91, 0xf26210a3, local_2d8, 10);
            }
        }
        v36->f0x86_8 = 1;
        v36->f0x84_16 = 0;
        *(uint8_t *)local_4d0 = v60->f0x53_8;
        v36->f0x60_32 = 0;
        if (v68 == 0) {
            sub_142caabb0(v36, ((struct s_142caabb0_1 *)(local_478)), local_4c8);
        }
    }
    v92 = (struct s_140fc3930_1 *)((struct class_14640af60 *)((struct class_14640af60 *)v36))->vf6();
    if ((uint8_t)sub_145311e80(v92) != 0) {
        v93 = v60->f0x38_32;
        if (v93 != 0) {
            sub_1452a2590(((struct s_1452a2590_0 *)(local_478)));
            *(uint32_u *)&local_478[144] = 0x22fbeafc;
            sub_140fc3930(((struct s_1400ff690_0 *)(local_478)), v92);
            sub_140908a10(((struct s_140908a10_0 *)(local_2d8)), 0, 72, v93, ((uint64_t)(local_478)), 1, 1);
            sub_1452a2530(a2, ((char *)((void *)v36)) + 236, ((struct s_1401013c0_1 *)(local_2d8)), 1);
            sub_1452a2430(local_150);
            sub_1452a2430(local_2f0);
        }
    }
    if (v47 != NULL) {
        v94 = v60->f0x3c_32;
        if (v94 != 0) {
            sub_1452a2590(((struct s_1452a2590_0 *)(local_478)));
            *(uint32_u *)&local_478[144] = 0x90f93c29;
            sub_140fc3930(((struct s_1400ff690_0 *)(local_478)), v92);
            sub_140908a10(((struct s_140908a10_0 *)(local_2d8)), 0, 72, v94, ((uint64_t)(local_478)), 1, 1);
            sub_1452a2530(v47, ((char *)((void *)v36)) + 240, ((struct s_1401013c0_1 *)(local_2d8)), 1);
            sub_1452a2430(local_150);
            sub_1452a2430(local_2f0);
        }
    }
    sub_142caaa00(((struct s_14283ac00_0 *)(v36)));
    return;
}

int8_t sub_142cab980(uint32_t a1)
{
    uint8_t v1;
    uint64_t v2;

    if (a1 == 0) {
        v1 = 0;
    } else {
        v2 = sub_144dc06c0(a1);
        v1 = (uint32_t)v2 > *(uint32_u *)&g_149e4214c;
    }
    return v1;
}

uint64_t sub_142cab9a0(void *a1, struct s_142cab9a0_1 *a2)
{
    uint32_t v1, v4, v5, v8;
    uint64_t v2;
    struct s_142cab9a0_32 *v3;
    void *v6;
    struct s_142cab9a0_33 *v7;
    uint8_t v9;

    v1 = a2->f0x28_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        return sub_144fa06a0(a2, a1);
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
    if (v3 == NULL) {
        return sub_144fa06a0(a2, a1);
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    if (((v4 >> 17) & 0x3ff) != v1 >> 22) {
        return sub_144fa06a0(a2, a1);
    }
    v5 = v3->f0x30_32;
    if ((v4 & v5) != v5) {
        return sub_144fa06a0(a2, a1);
    }
    v6 = (void *)v3->f0x0_64;
    if (v6 == NULL) {
        return sub_144fa06a0(a2, a1);
    }
    v7 = ((struct s_1400016d0_33 *)(((char *)(v6)) + (uint32_t)v2 * v3->f0x8_32));
    v8 = *(uint32_u *)&v7->f0x30_8;
    if (!(((uint32_t)28 >> (v8 & 0x1f)) & 1)) {
        return sub_144fa06a0(a2, a1);
    }
    if ((uint8_t)v8 != 3) {
        v9 = v8;
    } else {
        v7 = (struct s_142cab9a0_33 *)sub_145478e80(v7, 0, 0);
        v9 = v7->f0x30_8;
    }
    if (v9 == 2) {
        return VCALL(v7, 138)(v7, a1, 0);
    }
    return sub_144fa06a0(a2, a1);
}

uint64_t sub_142caba70(struct s_142caba70_0 *a1, uint32_t a2)
{
    struct s_142d07450_1 *v1;
    struct s_1406b8d70_0 *v2;

    v1 = (struct s_142d07450_1 *)sub_144f200a0(a2);
    if (v1 != NULL) {
        v2 = (struct s_1406b8d70_0 *)sub_144fab120(a1->f0x9c_32);
        if (v2 != NULL) {
            return sub_142d07450(((struct s_140cb95f0_0 *)(sub_1406b8d70(v2))), a1, v1);
        }
        v1 = (struct s_142d07450_1 *)v2;
    }
    return (uint64_t)v1;
}

void *sub_142cabad0(uint32_t a1, uint64_t a2, uint32_t a3)
{
    uint64_t v1;

    if ((uint32_t)a2 == -1) {
        a2 = (uint32_t)sub_142cabde0(a1);
    }
    if ((uint32_t)a2 < *(uint32_u *)&g_149e42110) {
        v1 = (uint64_t)(uint32_t)a2 * 84;
        if (*(uint32_u *)(g_149e42010 + v1) > a3) {
            return ((char *)((void *)g_149e41ed0)) + v1 + ((uint64_t)a3 << 4) + 240;
        }
    }
    return NULL;
}

uint64_t sub_142cabb20(uint32_t a1, void *a2)
{
    struct s_142cabb20_32 *v1;
    uint64_t v2;
    uint8_t local_40[16];
    uint8_t local_30[32];

    v1 = (struct s_142cabb20_32 *)sub_144f200a0(a1);
    if (v1 != NULL) {
        v2 = sub_144e72530(v1->f0x9c_32);
        if ((uint8_t)v2 == 0) {
            v1 = (struct s_142cabb20_32 *)v2;
        } else {
            *(ptr_u *)local_30 = local_40;
            *(ptr_u *)&local_30[8] = (void *)sub_142cabdb0;
            *(ptr_u *)local_40 = v1;
            *(ptr_u *)&local_40[8] = a2;
            *(ptr_u *)&local_30[16] = (void *)sub_1408d04c0;
            *(ptr_u *)&local_30[24] = (void *)sub_140004380;
            v1 = (struct s_142cabb20_32 *)sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_30)));
        }
    }
    return (uint64_t)v1;
}

int8_t sub_142cabb90(uint64_t a1, uint8_t a2, void *a3)
{
    uint64_t v1;

    if (((((uint32_t)a1 == 0) | a2) & 1) == 0) {
        if (*(uint32_u *)&g_14abbef40 != (uint32_t)a1) {
            if ((uint8_t)sub_144db7770((uint32_t)a1) == 0) {
                return 0;
            }
            a1 = (uint32_t)a1;
        }
        v1 = sub_144dc06c0(a1);
        *(uint32_u *)a3 = v1;
        return 1;
    }
    return 0;
}

float sub_142cabbd0(uint32_t a1, uint32_t a2, uint32_t a3)
{
    int64_t v1;

    v1 = a1 - a2;
    if (a1 <= a2) {
        return 1.0f;
    }
    return f32_min_x86(1.0f, (float)v1 / (float)(int64_t)(uint64_t)a3);
}

int32_t sub_142cabc00(uint32_t a1)
{
    uint64_t r8;
    struct s_142cabc00_32 *v1;
    int32_t v2, v6, v15;
    uint64_t v3, v5, v16;
    void *v4;
    int32_t v7, v9, v10, v11, v12, v17, v18;
    struct s_142cabc00_33 *v8;
    uint8_t v13, v14;

    v1 = (struct s_142cabc00_32 *)sub_144da10f0(a1);
    v2 = v1->f0x1a4_32;
    if (v2 < 1) {
        v3 = 0;
    } else {
        v4 = ((char *)((void *)v1)) + 424;
        v5 = v2;
        for (;;) {
            v6 = *(uint32_u *)(((char *)(v4)) + 4);
            if (((uint32_t)v6 & 0x7fffffff) == 0x6f175677) break;
            if (v5 == 1) {
                r8 = (uint32_t)v6;
                v3 = 0;
                goto L_b10;
            }
            v4 = ((char *)(v4)) + 16;
            v5 = v5 - 1;
        }
        if (v6 < 0) {
            r8 = (uint32_t)v6;
            v3 = 0;
        } else {
            v7 = *(uint32_u *)(((char *)(v4)) + 8);
            r8 = (uint64_t)v7 & 0x1ffff;
            if (r8 == 0x1ffff) {
                v3 = 0;
            } else {
                v8 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v7 >> 17) & 0x1f) << 3))));
                if (v8 == NULL) {
                    v3 = 0;
                } else {
                    v9 = v8->f0x30_32;
                    v10 = *(uint32_u *)(v8->f0x28_64 + (r8 << 2));
                    v11 = (v10 & v9) ^ v9;
                    v12 = ((v7 >> 22) ^ ((v10 >> 17) & 0x3ff)) | v11;
                    v13 = v12 == 0;
                    r8 = ((uint64_t)v11 & 0xffffffffffffff00) | v13;
                    v3 = ((uint64_t)v12 & 0xffffffffffffff00) | ((v8->f0x0_64 != 0) & v13);
                }
            }
        }
    }
L_b10:
    v14 = 1;
    if (__builtin_expect(!!((int8_t)v1->f0x3c1_8 > -1), 0)) {
        return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & v14);
    }
    v15 = v1->f0x3b8_32;
    if (v15 < 1) {
        return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & v14);
    }
    v16 = 0;
    for (;;) {
        v17 = *(uint32_u *)(((char *)((void *)v1)) + (v16 << 2) + 848);
        if (__builtin_expect(!!((v17 & 0xffff0000) == 0xcf0000), 1)) {
            v18 = v17;
            break;
        }
        v16 = v16 + 1;
        if ((uint64_t)v15 == v16) {
            v18 = 0xffffffff;
            break;
        }
    }
    return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & (v18 == -1));
}

void sub_142cabd10(struct s_142cabd10_0 *a1)
{
    uint64_t v1;
    uint32_t v2, v3;

    v1 = *(uint64_u *)&g_149e41fb4;
    v2 = *(uint32_u *)&g_149e41fbc;
    v3 = *(uint32_u *)&g_149e41fb0;
    a1->f0x10_8 = 1;
    a1->f0x0_32 = v3;
    a1->f0x4_64 = v1;
    a1->f0xc_32 = v2;
    return;
}

uint64_t sub_142cabd40(struct s_142cabd40_0 *a1, uint32_t a2)
{
    struct s_142cabd40_32 *v1;
    uint32_t v2, v4, v5;
    struct s_142cabd40_33 *v3;

    v1 = (struct s_142cabd40_32 *)sub_144f03110(a2);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v2 = v1->f0x50_32;
    if (v2 != 0x1ffff) {
        v3 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abb6918));
        v4 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)(v2 & 0x1ffff) << 2));
        if ((~v4 & v3->f0x30_32) == 0) {
            v5 = v2 & 0xfffe0000;
            if ((v4 & 0x7fe0000) == v5) {
                v1 = (struct s_142cabd40_32 *)(((uint64_t)v5 & 0xffffffffffffff00) | (uint8_t)(v3->f0x0_64 != 0));
                a1->f0x280_8 = (uint8_t)(uint64_t)v1;
                return (uint64_t)v1;
            }
        }
    }
    v1 = NULL;
    a1->f0x280_8 = (uint8_t)(uint64_t)v1;
    return (uint64_t)v1;
}

void sub_142cabdb0(struct s_142cabdb0_0 *a1)
{
    uint64_t v1;

    v1 = ((uint64_t)(sub_144fab120(*(uint32_u *)(a1->f0x0_64 + 156))));
    sub_142d06d40(((struct s_140995170_0 *)(v1 + 24)), ((struct s_1400016d0_33 *)(a1->f0x8_64)), 2000); return;
}

int32_t sub_142cabde0(uint32_t a1)
{
    struct s_142cabde0_32 *v1;
    uint32_t v2, v3;

    v1 = (struct s_142cabde0_32 *)sub_144f03110(a1);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = v1->f0x54_32;
        v2 = v3 < 3 ? v3 : 3;
    }
    return v2;
}

void sub_142cabe10(struct s_142caad70_0 *a1, struct s_142caac80_1 *a2, uint64_t a3, struct s_142caac80_2 *a4)
{
    uint8_t local_88[16];
    uint8_t local_78[88];

    sub_145071840(((struct s_1400ff690_0 *)(local_78)));
    if ((uint8_t)sub_142caac80(((struct s_142caac80_0 *)(local_88)), a2, a4) != 0) {
        sub_142caad70(a1, a2, a3, ((struct s_142caad70_3 *)(local_88)));
    }
    return;
}

void sub_142cabe70(struct s_142cabe70_0 *a1, struct s_142cabe70_1 *a2, uint128_t a3)
{
    uint64_t r15;
    uint32_t v1, v4, v6, v7, v8, v12, v34, v46, v47, v54, v57, v64, v67, v68, v82, v111, v120, v164, v166,
        v168, v170, v171, v173;
    struct s_142cabe70_32 *v2;
    struct s_142cabe70_34 *v3;
    struct s_142cabe70_33 *v5;
    uint128_t v9, v16, v17, v18, v19, v23, v26, v27, v28, v31, v32, v35, v38, v40, v42, v43, v45, v50,
        v55, v58, v59, v60, v61, v69, v70, v71, v72, v73, v76, v77, v78, v79, v81, v94, v95, v96, v97,
        v98, v101, v102, v103, v104, v105, v108, v109, v110, v112, v113, v114, v115, v116, v117, v122,
        v125, v129, v130, v131, v132, v133, v134, v135, v136, v137, v138, v139, v144, v145, v146, v147,
        v148, v149, v150, v151, v152, v153, v154, v155, v156, v157, v158, v159, v160, v161;
    int8_t v10, v11, v20, v21, v24, v48, v118, v121, v127, v128, v140, v175;
    uint64_t v13, v65, v106, v142, v162, v163, v172, v176, v177, v178, v180;
    struct s_142cabe70_36 *v14;
    struct s_142cabe70_37 *v15;
    float v22, v29, v30, v36, v37, v39, v41, v44, v49, v80, v84, v85, v86, v87, v88, v89, v90, v99, v100,
        v123, v124, v126, v141, v143;
    struct s_142cabe70_38 *v25;
    struct s_142cabe70_39 *v33;
    void *v51, *v75, *v91, *v92, *v93, *v107, *v165, *v169;
    struct s_142cabe70_40 *v52;
    struct s_142cabe70_41 *v53;
    struct s_142cabe70_42 *v56;
    struct s_1452cd0d0_0 *v62;
    struct s_145224ba0_1 *v63;
    struct s_142cabe70_43 *v66;
    struct s_142cabe70_44 *v74;
    struct s_142cabe70_46 *v83;
    struct s_142cabe70_47 *v119;
    struct s_142cabe70_49 *v167;
    struct s_142cabe70_48 *v174;
    struct s_142cabe70_51 *v179;
    uint8_t local_2d8[64];
    uint8_t local_298[44];
    uint8_t local_248[64];
    uint128_t local_208;
    uint128_t local_1f8;
    uint128_t local_1e8;
    uint128_t local_1d8;
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;

    v1 = a2->f0x9c_32;
    v2 = (struct s_142cabe70_32 *)sub_144f03110(v1);
    if (!(v2 == NULL)) {
        v4 = v2->f0x50_32;
        if (v4 == 0x1ffff) {
            v3 = NULL;
        } else {
            v5 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
            v6 = v4 & 0x1ffff;
            v7 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2));
            if ((~v7 & v5->f0x30_32) != 0) {
                v3 = NULL;
            } else if ((v7 & 0x7fe0000) != (v4 & 0xfffe0000)) {
                v3 = NULL;
            } else {
                v3 = (struct s_142cabe70_34 *)(v6 * v5->f0x8_32 + v5->f0x0_64);
            }
        }
    } else {
        v3 = NULL;
    }
    sub_142cabd40(a1, v1);
    sub_142cad230(a1, a2, a3);
    sub_142cada50(((struct class_14640af60 *)(a1)), a2);
    if (__builtin_expect(!!(a1->f0x86_8 == 1 && a1->f0x7e_8 == 1), 1)) {
        v8 = *(uint32_u *)(((char *)(((struct class_14640af60 *)((struct class_14640af60 *)a1))->vf6())) + 40);
        ((uint64_t (*)(FD_ANYARGS))sub_142caba70)(a2, v8,   &v9);
        if (as_f32((uint32_t)v9) > 0.0f) {
            a1->f0x24_32 = v9;
        }
    }
    v10 = a1->f0x86_8;
    v11 = v10;
    if (v10 == 1) {
        v12 = a1->f0x58_32;
        if (v12 != 0 && a1->f0x82_8 == 0) {
            v13 = sub_144f982f0(v12);
            a1->f0x86_8 = v13;
            v11 = v13;
        }
    }
    if (v11 != 0 && a1->f0x84_8 == 1) {
        sub_142caaa40(a1);
        v11 = a1->f0x86_8;
    }
    v14 = (struct s_142cabe70_36 *)((struct class_14640af60 *)((struct class_14640af60 *)a1))->vf6();
    if ((v11 & 1) != 0) {
        if ((uint8_t)sub_145311e80(v14) == 0) {
            sub_142caaa40(a1);
        }
    }
    v15 = (struct s_142cabe70_37 *)sub_145311e80(v14);
    if (__builtin_expect(!!((uint8_t)(uint64_t)v15 == 0), 1)) {
        v16 = 0;
    } else {
        v15 = (struct s_142cabe70_37 *)sub_142cab9a0(local_298, v14);
        local_138 = *(uint128_t *)(((char *)((void *)a2)) + 112);
        sub_144dc3790(&local_138, &local_f8);
        v17 = v_fsub32x4(*(uint128_t *)local_298, local_f8);
        v18 = v_shuffle32x4(v_fmul32x4(v17, v17), 0, 0, 1, 2, 7);
        v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
        r15 = (uint64_t)local_298;
        v16 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
    }
    v20 = a1->f0x86_8;
    v21 = v20;
    if (v20 == 1) {
        v22 = a1->f0x24_f32;
        if (v22 > 0.0f) {
            v23 = (uint128_t)as_u32(v22 * v22);
            if ((v_fcmp_uge32x4(v_shuffle32x4(v23, v23, 0, 0, 0, 0), v16) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                v15 = (struct s_142cabe70_37 *)sub_142caaa40(a1);
                v21 = a1->f0x86_8;
            }
        }
    }
    if ((v21 & 1) != 0) {
        v15 = (struct s_142cabe70_37 *)sub_144f200a0(v14->f0x28_32);
        if (v15 != NULL) {
            v15 = (struct s_142cabe70_37 *)sub_144e23920(v15->f0x9c_32);
            if ((uint8_t)(uint64_t)v15 != 0) {
                v15 = (struct s_142cabe70_37 *)sub_142caaa40(a1);
                v21 = a1->f0x86_8;
            }
        }
    }
    v24 = a1->f0x85_8;
    a1->f0x85_8 = 0;
    if ((v21 & 1) == 0) {
        if (v10 != 0) {
            v25 = (struct s_142cabe70_38 *)sub_144d9f7c0(a2->f0x9c_32);
            if (v25 != NULL) {
                if (a1->f0x75_8 == 1) {
                    v26 = *(uint128_t *)(((char *)((void *)a1)) + 256);
                    v27 = v_shuffle32x4(v_fmul32x4(v26, v26), 0, 0, 1, 2, 7);
                    v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
                    v29 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7)));
                    v30 = as_f32(rsqrtss(as_u32(v29)));
                    local_158 = 0x500000002;
                    local_148 = v_shuffle32x4(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v29), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v30 * v30 * v29, -0.5f, 0.5f), v30, v30) * v29), 0, 32), 0x3f00000000000000, 0, 5, 6, 7);
                    sub_145419180(((struct s_140030d60_0 *)(((char *)((void *)v25)) + 5296)), &local_148, &local_158);
                }
                if (a1->f0x2c_f32 >= 0.0f) {
                    if ((uint8_t)sub_145311e80(v14) != 0) {
                        sub_142cab9a0(local_298, v14);
                        local_168 = *(uint128_t *)(((char *)((void *)a2)) + 112);
                        sub_144dc3790(&local_168, &local_128);
                        v31 = v_fsub32x4(*(uint128_t *)local_298, local_128);
                        v32 = atan2f(v31 ^ u128(0x8000000080000000, 0x8000000080000000), v_shuffle32x4(v31, v31, 1, 1, 3, 3));
                        v33 = (struct s_142cabe70_39 *)sub_144ecfea0(v25);
                        local_178 = *(uint128_t *)v33;
                        v34 = v33->f0x10_32;
                        ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_178, v34, 1,   &v35);
                        v36 = as_f32((uint32_t)v35) - as_f32((uint32_t)v32);
                        v37 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v36), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
                        v38 = fmodf(v37 + v36, 6.2831855f);
                        v39 = as_f32((uint32_t)v38) - v37;
                        v40 = v_select32x4(insert128(v38, (uint32_t)-(int32_t)(v39 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v38, as_u32(v39), 0, 32));
                        v41 = a1->f0x2c_f32;
                        v25->f0x170_32 = v25->f0x170_32 & 0xdfffffff;
                        v42 = (uint128_t)as_u32(v41) ^ u128(0x8000000080000000, 0x8000000080000000);
                        v43 = v_select32x4(insert128(v40, (uint32_t)-(int32_t)(as_f32((uint32_t)v40) < as_f32((uint32_t)v42)), 0, 32), v42, (uint128_t)as_u32(f32_min_x86(v41, as_f32((uint32_t)v40))));
                        v44 = as_f32((uint32_t)v43) + as_f32((uint32_t)v32);
                        v45 = v_select32x4(insert128(v43, (uint32_t)-(int32_t)(v44 <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= 3.1415927f + v44), insert128(v43, as_u32(v44), 0, 32), insert128(v43, as_u32(v44 + 6.2831855f), 0, 32)), insert128(v43, as_u32(v44 + -6.2831855f), 0, 32));
                        if (v25->f0xec4_32 == 1) {
                            sub_145436af0(((struct class_146400d50 *)(((char *)((void *)v25)) + 3760)));
                        }
                        *(uint128_t *)local_298 = 0;
                        *(uint64_u *)&local_298[16] = 0x3f00000000000000;
                        *(uint8_t *)&local_298[24] = 2;
                        sub_144e2d0f0(local_298, v45);
                        sub_144e2c700(v25, ((struct s_144e2c710_1 *)(local_298)));
                    }
                }
            }
            sub_142caaa00(((struct s_14283ac00_0 *)(a1)));
            a1->f0x60_32 = 0;
        }
    } else {
        v46 = a1->f0x60_32;
        if (v46 != 0) {
            v15 = (struct s_142cabe70_37 *)sub_144db7770(v46);
            if ((uint8_t)(uint64_t)v15 != 0) {
                v15 = (struct s_142cabe70_37 *)sub_142caac40(a1);
            }
        }
        v47 = a1->f0x54_32;
        if (__builtin_expect(!!(v47 != *(uint32_u *)&g_14abbef40), 0)) {
            v15 = (struct s_142cabe70_37 *)sub_144db7770(v47);
            a1->f0x85_8 = (uint8_t)(uint64_t)v15;
            if ((uint8_t)(uint64_t)v15 == 0) {
                v48 = 0;
                goto L_b50;
            }
        }
        v49 = a1->f0x28_f32;
        if (0.0f > v49) {
            v48 = 1;
            a1->f0x85_8 = v48;
        } else {
            v50 = (uint128_t)as_u32(v49 * v49);
            v48 = (v_fcmp_uge32x4(v16, v_shuffle32x4(v50, v50, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
            a1->f0x85_8 = v48;
        }
    L_b50:
        if (!(a1->f0x274_8 != 1 || a1->f0x254_32 - 6 <= 0xfffffffc)) {
            a1->f0x85_8 = 0;
        } else {
            if (v48 != 0) {
                if (v24 == 0) {
                    v51 = ((char *)((void *)a1)) + 256;
                    *(v256_u *)v51 = v256(0, 0, 0, 0);
                    a1->f0x120_32 = 6;
                    *(v256_u *)(((char *)((void *)a1)) + 304) = v256(0, 0, 0, 0);
                    a1->f0x150_32 = 6;
                    *(v256_u *)(((char *)((void *)a1)) + 352) = v256(0, 0, 0, 0);
                    a1->f0x180_32 = 6;
                    v52 = (struct s_142cabe70_40 *)sub_144d9f7c0(a2->f0x9c_32);
                    if (v52 == NULL || a1->f0x280_8 == 0) {
                        a1->f0xe0_64 = 0;
                    } else {
                        a1->f0xe0_32 = v52->f0x149c_32;
                        v53 = (struct s_142cabe70_41 *)sub_144ecfea0(v52);
                        v54 = v53->f0x10_32;
                        local_188 = *(uint128_t *)v53;
                        ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_188, v54, 1,   &v55);
                        a1->f0xe4_32 = v55;
                        v56 = (struct s_142cabe70_42 *)sub_144e2c880(v52);
                        v57 = v56->f0x10_32;
                        local_198 = *(uint128_t *)v56;
                        ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_198, v57, 1,   &v58);
                        v59 = cosf(v58);
                        v60 = as_u128(sinf(v58)) ^ u128(0x8000000080000000, 0x8000000080000000);
                        v61 = (uint32_t)sub_144e2d5a0(((struct s_140341340_1 *)(sub_144edcaf0(v52))), a2, local_298, 2, 0);
                        *(uint128_t *)v51 = v_fmul32x4(v_shuffle32x4(v61, v61, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v60, v59, 0, 4, -1, -1), v60, 0, 1, -1, 4));
                    }
                }
                if (a1->f0x74_8 == 1) {
                    v62 = (struct s_1452cd0d0_0 *)sub_145311f50(a2->f0x9c_32);
                    if (v62 != NULL) {
                        v63 = (struct s_145224ba0_1 *)sub_1404c2c70(v62);
                        if (v63 != NULL) {
                            v64 = v14->f0x28_32;
                            v65 = (uint64_t)v64 & 0x1ffff;
                            if (v65 != 0x1ffff) {
                                v66 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v64 >> 17) & 0x1f) << 3))));
                                if (v66 != NULL) {
                                    v67 = v66->f0x30_32;
                                    v68 = *(uint32_u *)(v66->f0x28_64 + (v65 << 2));
                                    if ((uint64_t)v63 == ((((v64 >> 22) ^ ((v68 >> 17) & 0x3ff)) | ((v68 & v67) ^ v67)) == 0 ? v66->f0x8_32 * (uint32_t)v65 + v66->f0x0_64 : 0)) goto L_b67;
                                }
                            }
                            sub_145224aa0(((struct s_1400ff690_0 *)(local_298)), v63);
                            sub_142cab9a0(local_2d8, ((struct s_1401013c0_1 *)(local_298)));
                            local_1a8 = *(uint128_t *)(((char *)((void *)a2)) + 112);
                            sub_144dc3790(&local_1a8, &local_108);
                            v69 = v_fsub32x4(*(uint128_t *)local_2d8, local_108);
                            v70 = v_shuffle32x4(v_fmul32x4(v69, v69), 0, 0, 1, 2, 7);
                            v71 = v_fadd32x4(v_shuffle32x4(v70, v70, 0, 2, 4, 6), v_shuffle32x4(v70, v70, 1, 3, 5, 7));
                            ((uint64_t (*)(FD_ANYARGS))sub_142caba70)(a2, *(uint32_u *)&local_298[40],   &v72);
                            v73 = (uint128_t)as_u32(as_f32((uint32_t)v72) * as_f32((uint32_t)v72));
                            if ((v_fcmp_ugt32x4(v_fadd32x4(v_shuffle32x4(v71, v71, 0, 2, 4, 6), v_shuffle32x4(v71, v71, 1, 3, 5, 7)), v_shuffle32x4(v73, v73, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                                sub_142caa3a0(((struct s_142caa3a0_0 *)(a1)), ((struct s_14048a690_39 *)(local_298)));
                            }
                        }
                    }
                }
            L_b67:
                sub_142cadbd0(((struct s_142cadbd0_0 *)(local_298)), a2, a1, a3);
                v74 = (struct s_142cabe70_44 *)sub_144d9f7c0(a2->f0x9c_32);
                if (v74 != NULL) {
                    sub_142cab9a0(local_2d8, v14);
                    v75 = ((char *)((void *)a2)) + 112;
                    local_1b8 = *(uint128_t *)v75;
                    sub_144dc3790(&local_1b8, &local_118);
                    v76 = v_fsub32x4(*(uint128_t *)local_2d8, local_118);
                    v77 = v_shuffle32x4(v_fmul32x4(v76, v76), 0, 0, 1, 2, 7);
                    v78 = v_fadd32x4(v_shuffle32x4(v77, v77, 0, 2, 4, 6), v_shuffle32x4(v77, v77, 1, 3, 5, 7));
                    v79 = v_fadd32x4(v_shuffle32x4(v78, v78, 0, 2, 4, 6), v_shuffle32x4(v78, v78, 1, 3, 5, 7));
                    v80 = as_f32(rsqrtss((uint32_t)v79));
                    v81 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v79)), 0, 32) & insert128(v79, as_u32(f32_fma(f32_fma(-0.5f, v80 * v80 * as_f32((uint32_t)v79), 0.5f), v80, v80) * as_f32((uint32_t)v79)), 0, 32);
                    if (a1->f0x74_8 == 1) {
                        *(uint32_u *)local_2d8 = 0;
                        v82 = *(uint32_u *)(((char *)(sub_1451585e0(a2->f0x9c_32))) + 4804);
                        if ((uint8_t)sub_143c96cd0(v82, local_2d8, a1->f0x68_32, v81) != 0) {
                            a1->f0x14_32 = *(uint32_u *)local_2d8;
                        }
                        v83 = (struct s_142cabe70_46 *)sub_142cabad0(a2->f0x9c_32, a1->f0x70_32, a1->f0x6c_32);
                        if (v83 != NULL) {
                            v84 = v83->f0x0_f32;
                            v85 = v83->f0x4_f32;
                            v86 = v83->f0xc_f32;
                            v87 = v83->f0x8_f32;
                            v88 = v85 - v84;
                            if (v88 >= 1e-6f) {
                                v89 = (as_f32((uint32_t)v81) - v84) / v88;
                                v90 = f32_fma(as_f32((uint32_t)(~insert128(v81, (uint32_t)-(int32_t)(v89 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v89)), 0, 32))), v86 - v87, v87);
                            } else {
                                v90 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v85 <= as_f32((uint32_t)v81)), (uint128_t)as_u32(v86), (uint128_t)as_u32(v87)));
                            }
                            a1->f0x18_32 = as_u32(v90);
                        }
                    }
                    v91 = ((char *)((void *)a1)) + 432;
                    if (a1->f0x280_8 == 1) {
                        sub_142cadd60(((struct s_14003aff0_32 *)(((char *)((void *)a1)) + 256)), ((struct s_142cadd60_1 *)(local_298)));
                    }
                    v92 = ((char *)((void *)a1)) + 304;
                    sub_142cae370(((struct s_140096250_33 *)(v92)), ((struct s_142cae370_1 *)(local_298)));
                    v93 = ((char *)((void *)a1)) + 352;
                    sub_142caed20(((struct s_14003aff0_32 *)(v93)), ((struct s_142caed20_1 *)(local_298)));
                    sub_142caeeb0(((struct s_142caeeb0_0 *)(v91)), ((struct s_142caeeb0_1 *)(local_298)));
                    v94 = *(uint128_t *)v93;
                    v95 = atan2f(v94 ^ u128(0x8000000080000000, 0x8000000080000000), a1->f0x164_32);
                    v96 = *(uint128_t *)(((char *)((void *)a1)) + 368);
                    v97 = v_shuffle32x4(v_fmul32x4(v94, v94), 0, 0, 1, 2, 7);
                    v98 = v_fadd32x4(v_shuffle32x4(v97, v97, 0, 2, 4, 6), v_shuffle32x4(v97, v97, 1, 3, 5, 7));
                    v99 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v98, v98, 0, 2, 4, 6), v_shuffle32x4(v98, v98, 1, 3, 5, 7)));
                    v100 = as_f32(rsqrtss(as_u32(v99)));
                    v101 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v99), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v100 * v100 * v99, -0.5f, 0.5f), v100, v100) * v99), 0, 32);
                    v102 = ~insert128(v101, (uint32_t)-(int32_t)(as_f32((uint32_t)v101) < *(float_u *)&g_149e42144), 0, 32) & v101;
                    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v96, 0)) & 7) != 0) {
                        v103 = atan2f(v96 ^ u128(0x8000000080000000, 0x8000000080000000), v_shuffle32x4(v96, v96, 1, 1, 3, 3));
                        v104 = v_shuffle32x4(v96, v96, 3, 3, 7, 7);
                    } else {
                        v104 = 0;
                        v103 = *(uint32_u *)&local_248[4];
                    }
                    v105 = *(uint128_t *)(((char *)((void *)a1)) + 400);
                    *(uint128_t *)&local_2d8[48] = v104;
                    v106 = sub_1454198e0(((struct s_140341340_1 *)(((char *)((void *)v74)) + 5264)), a2);
                    v107 = ((char *)((void *)a1)) + 256;
                    v108 = *(uint128_t *)v107;
                    v109 = v_shuffle32x4(v_fmul32x4(v108, v108), 0, 0, 1, 2, 7);
                    v110 = v_fadd32x4(v_shuffle32x4(v109, v109, 0, 2, 4, 6), v_shuffle32x4(v109, v109, 1, 3, 5, 7));
                    v111 = movemask32x4(v_fcmp_ugt32x4(v_fadd32x4(v_shuffle32x4(v110, v110, 0, 2, 4, 6), v_shuffle32x4(v110, v110, 1, 3, 5, 7)), u128(0x3400000034000000, 0x3400000034000000)));
                    if (v111 == 0) {
                        if ((uint32_t)(v105 >> 96) != 0) goto L_b108;
                        if ((uint32_t)v106 == 0 && as_f32((uint32_t)v102) > 0.0f && a1->f0x78_8 != 0) {
                            v112 = *(uint32_u *)&g_149e42130;
                            local_1f8 = *(uint128_t *)v75;
                            sub_144dc3790(&local_1f8, local_2d8);
                            v113 = *(uint128_t *)v92;
                            v114 = v_shuffle32x4(v_fmul32x4(v113, v113), 0, 0, 1, 2, 7);
                            v115 = v_fadd32x4(v_shuffle32x4(v114, v114, 0, 2, 4, 6), v_shuffle32x4(v114, v114, 1, 3, 5, 7));
                            v116 = v_fadd32x4(v_shuffle32x4(v115, v115, 0, 2, 4, 6), v_shuffle32x4(v115, v115, 1, 3, 5, 7));
                            v117 = rsqrtps(v116);
                            local_208 = v_fmuladd32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v117, v117), v116), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v117, v117), v_fmul32x4(v113, v_shuffle32x4(v112, v112, 0, 0, 0, 0)), *(uint128_u *)local_2d8);
                            sub_142caa9c0(((struct s_14283ac00_0 *)(a1)), &local_208, v102, v103);
                            goto L_b108;
                        }
                    }
                    v118 = (uint8_t)v111 == 0;
                    sub_142caaa00(((struct s_14283ac00_0 *)(a1)));
                    local_1d8 = insert128(u128(0x200000002, 0x200000002), a1->f0x180_32, 32, 32);
                    local_1c8 = v_shuffle32x4(v102, 0x3f00000000000000, 0, 5, 6, 7);
                    sub_145419180(((struct s_140030d60_0 *)(((char *)((void *)v74)) + 5296)), &local_1c8, &local_1d8);
                    v119 = (struct s_142cabe70_47 *)sub_144ecfea0(v74);
                    v120 = v119->f0x10_32;
                    v121 = 1;
                    local_1e8 = *(uint128_t *)v119;
                    ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_1e8, v120, 1,   &v122);
                    v123 = as_f32((uint32_t)v103) - as_f32((uint32_t)v122);
                    v124 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v123), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
                    v125 = fmodf(v124 + v123, 6.2831855f);
                    v126 = as_f32((uint32_t)v125) - v124;
                    v127 = v118 | *(uint8_t *)&local_248[16];
                    v128 = v127;
                    v129 = v_select32x4(insert128(v125, (uint32_t)-(int32_t)(v126 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v125, as_u32(v126), 0, 32));
                    if (!(a1->f0x40_f32 > 0.0f)) {
                        if (!(a1->f0x48_f32 > 0.0f)) {
                            v121 = a1->f0x76_8;
                        }
                    }
                    if (((~v121 | v127) & 1) == 0) {
                        v130 = *(uint128_t *)local_248;
                        *(uint128_t *)&local_2d8[32] = v102;
                        v131 = (uint32_t)v95;
                        *(uint128_t *)&local_248[48] = v81;
                        *(uint128_t *)&local_248[32] = v103;
                        v132 = v_fsub32x4(v_shuffle32x4(v130, v103, 0, 4, 2, 3), v_shuffle32x4(v131, v131, 0, 0, 0, 0));
                        v133 = v_select32x4(v_fcmp_ole32x4(0, v132), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb));
                        v134 = v_fadd32x4(v133, v132);
                        v135 = fmodf(v134, 6.2831855f);
                        v136 = v_fsub32x4(v_shuffle32x4(v135, as_u128(fmodf(v_shuffle32x4(v134, v134, 1, 1, 3, 3), 6.2831855f)), 0, 4, 2, 3), v133);
                        v137 = v_select32x4(v_fcmp_ole32x4(v136, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb), v136);
                        v138 = v_fcmp_olt32x4(v137, 0);
                        v139 = v_shuffle32x4(v137, v137, 1, 1, 3, 3);
                        v140 = movemask64x2(v_shuffle32x4(v138, v138, 0, 0, 5, 5));
                        if ((v140 & 2) != 0) {
                            v139 = v139 ^ u128(0x8000000080000000, 0x8000000080000000);
                        }
                        v81 = *(uint128_t *)&local_248[48];
                        v103 = *(uint128_t *)&local_248[32];
                        if ((v140 & 1) != 0) {
                            v137 = v137 ^ u128(0x8000000080000000, 0x8000000080000000);
                        }
                        v141 = a1->f0x30_f32;
                        v102 = *(uint128_t *)&local_2d8[32];
                        if (!(0.0f >= v141) && !(v141 > as_f32((uint32_t)v102))) goto L_b103;
                        if (!(*(float_u *)&g_149e42124 * 0.017453292f > f32_max_x86(as_f32((uint32_t)(v129 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v129)))) goto L_b103;
                        if (!(f32_max_x86(as_f32((uint32_t)(v139 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v139)) > *(float_u *)&g_149e42128 * 0.017453292f)) goto L_b103;
                        v128 = *(float_u *)&g_149e4212c * 0.017453292f > f32_max_x86(as_f32((uint32_t)(v137 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v137));
                    }
                    if (as_f32((uint32_t)v102) > 1e-6f && v128 != 0) {
                        v74->f0x173_8 = v74->f0x173_8 | 0x20;
                        v142 = v74->f0x8_64;
                        *(uint8_t *)local_2d8 = 1;
                        sub_14047d840(((struct class_146400d50 *)(((char *)((void *)v74)) + 3760)), ((uint64_t)(local_2d8)), 0x9f09a71d, ((struct s_1400016d0_33 *)(v142 & 0xfffffffffffffff0)));
                        *(uint128_t *)local_2d8 = 0;
                        *(uint64_u *)&local_2d8[16] = 0x3f00000000000000;
                        *(uint8_t *)&local_2d8[24] = 2;
                        sub_144e2d0f0(local_2d8, v95);
                        sub_144e2dd40(v74, ((struct s_144e2c710_1 *)(local_2d8)));
                    }
                L_b103:
                    if (f32_max_x86(as_f32((uint32_t)(v129 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v129)) > 1e-6f) {
                        v143 = as_f32((uint32_t)*(uint128_t *)&local_2d8[48]);
                        if (!(v143 > 0.0f)) {
                            *(uint128_t *)local_2d8 = 0;
                            *(uint64_u *)&local_2d8[16] = 0x3f00000000000000;
                        } else {
                            *(uint128_t *)local_2d8 = 0;
                            *(uint32_u *)&local_2d8[16] = 0;
                            *(float_u *)&local_2d8[20] = v143;
                        }
                        *(uint8_t *)&local_2d8[24] = 2;
                        sub_144e2d0f0(local_2d8, v103);
                        sub_144e2c700(v74, ((struct s_144e2c710_1 *)(local_2d8)));
                    }
                L_b108:
                    if (a1->f0x81_8 != 1) {
                        a1->f0x5c_32 = 0;
                    } else {
                        if (!(a1->f0x14_f32 > *(float_u *)&g_149e42120)) {
                            if (!(*(float_u *)&g_149e42140 > as_f32((uint32_t)v81))) {
                                a1->f0x5c_32 = 0;
                                goto L_b113;
                            }
                        }
                        v144 = *(uint128_t *)v107;
                        v145 = *(uint128_t *)v92;
                        v146 = v_shuffle32x4(v_fmul32x4(v145, v145), 0, 0, 1, 2, 7);
                        v147 = v_shuffle32x4(v_fmul32x4(v144, v144), 0, 0, 1, 2, 7);
                        v148 = v_shuffle32x4(v_fmul32x4(v144, v145), 0, 0, 1, 2, 7);
                        v149 = v_fadd32x4(v_shuffle32x4(v146, v146, 0, 2, 4, 6), v_shuffle32x4(v146, v146, 1, 3, 5, 7));
                        v150 = v_fadd32x4(v_shuffle32x4(v147, v147, 0, 2, 4, 6), v_shuffle32x4(v147, v147, 1, 3, 5, 7));
                        v151 = v_fadd32x4(v_shuffle32x4(v148, v148, 0, 2, 4, 6), v_shuffle32x4(v148, v148, 1, 3, 5, 7));
                        v152 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v150, v150, 0, 2, 4, 6), v_shuffle32x4(v150, v150, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v149, v149, 0, 2, 4, 6), v_shuffle32x4(v149, v149, 1, 3, 5, 7)));
                        v153 = rsqrtps(v152);
                        v154 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v153, v153), v152), u128(0x3f0000003f000000, 0x3f0000003f000000)), v153, v153), v_fadd32x4(v_shuffle32x4(v151, v151, 0, 2, 4, 6), v_shuffle32x4(v151, v151, 1, 3, 5, 7))), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                        v155 = v154 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                        v156 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v155);
                        v157 = rsqrtps(v156);
                        v158 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v156) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v157, v157), v156), u128(0x3f0000003f000000, 0x3f0000003f000000)), v157, v157), v156);
                        v159 = v_fmul32x4(v154, v154);
                        v160 = v_fmuladd32x4(v_fmul32x4(v159, v159), v_fmuladd32x4(v155, v_fmuladd32x4(v155, v_fmuladd32x4(v155, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v155, v_fmuladd32x4(v155, v_fmuladd32x4(v155, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
                        v161 = (uint128_t)as_u32(*(float_u *)&g_149e4211c * 0.017453292f);
                        if ((v_fcmp_uge32x4(v_shuffle32x4(v161, v161, 0, 0, 0, 0), v_select32x4(v154, v_fmuladd32x4(v_fneg32x4(v160), v158, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v158, v160))) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                            if (a1->f0x5c_32 == 0) {
                                a1->f0x5c_32 = *(uint32_u *)&g_14abbef40;
                            }
                        } else {
                            a1->f0x5c_32 = 0;
                        }
                    }
                }
            L_b113:
                v162 = sub_144e6ea40(a2->f0x9c_32);
                if (v162 != 0) {
                    sub_14017c310(((struct s_14004d4a0_0 *)(sub_144e6e9f0(((void *)(v162))))), 0x42e85018, local_248, 10);
                }
                if (v3 != NULL) {
                    v163 = sub_144e6ea40(v3->f0x9c_32);
                    if (v163 != 0) {
                        sub_14017c310(((struct s_14004d4a0_0 *)(sub_144e6e9f0(((void *)(v163))))), 0x42e85018, local_248, 10);
                    }
                }
                if (a1->f0x80_8 == 1) {
                    sub_142cab9a0(local_2d8, v14);
                }
            }
        }
    }
    v164 = a2->f0x9c_32;
    v165 = (void *)sub_144f99170(v164);
    if (v165 != NULL) {
        if ((uint8_t)sub_140d90500(v165, a1->f0xec_32) == 0) {
            sub_14541a710(v164, ((char *)((void *)a1)) + 236, 0);
        }
    }
    if (v3 == NULL) {
        v166 = 0;
        v167 = NULL;
    } else {
        v168 = v3->f0x9c_32;
        v169 = (void *)sub_144f99170(v168);
        if (v169 != NULL) {
            if ((uint8_t)sub_140d90500(v169, a1->f0xf0_32) == 0) {
                sub_14541a710(v168, ((char *)((void *)a1)) + 240, 0);
            }
        }
        if (__builtin_expect(!!(a1->f0x274_8 == 0), 0)) {
            if ((uint8_t)sub_144e52850(v3->f0x9c_32) != 0) {
                if (__builtin_expect(!!(a1->f0x86_8 == 0), 1)) {
                    v170 = a1->f0x58_32;
                    if (v170 == 0) goto L_b135;
                    v171 = *(uint32_u *)&g_14a94b10c;
                    if ((uint32_t)sub_144dc06c0(v170) >= v171) goto L_b135;
                    if ((uint8_t)sub_1414fa080(a2) == 0) goto L_b135;
                }
                v172 = sub_144dc06c0(a1->f0x54_32);
                if ((uint32_t)v172 > *(uint32_u *)&g_14a94b460) {
                    sub_142d4e8e0(v3, a2);
                }
            }
        }
    L_b135:
        v173 = v3->f0x9c_32;
        if ((uint8_t)sub_144e52850(v173) == 0) {
            v166 = 0;
            v167 = NULL;
        } else {
            v174 = (struct s_142cabe70_48 *)sub_144da6540(v173);
            if (v174 == NULL) {
                v167 = NULL;
            } else {
                v167 = (struct s_142cabe70_49 *)v174->f0x10a0_64;
            }
            v166 = (uint32_t)sub_140082c90(v3, 63, v3);
        }
    }
    if (a1->f0x86_8 != 1 || a1->f0x50_32 != 19) {
        v175 = 0;
    } else {
        if ((uint8_t)sub_142cab980(a1->f0x5c_32) != 0) {
            v176 = ((uint64_t)(sub_144f200a0(v14->f0x28_32)));
            *(uint64_u *)local_298 = v176;
            if (v176 != 0) {
                if (v166 != 0) {
                    v177 = sub_144dc06c0(v166);
                    if ((uint32_t)v177 <= *(uint32_u *)&g_149e42158) goto L_b148;
                }
                a1->f0x58_32 = *(uint32_u *)&g_14abbef40 + 2000;
                if (__builtin_expect(!!((uint8_t)sub_14506d5a0(a2->f0x9c_32) != 0), 0)) {
                    sub_1457b7b60(a2, local_298);
                }
            }
        }
    L_b148:
        if (v166 == 0) {
        } else {
            v178 = sub_144dc06c0(v166);
            if ((uint32_t)v178 <= *(uint32_u *)&g_149e42158) {
                v175 = 1;
                goto L_b154;
            }
        }
        v179 = (struct s_142cabe70_51 *)sub_144f3ea40(((struct class_146628a10 *)(*(uint64_u *)(sub_144da10f0(a2->f0x9c_32) + 1616))), 173);
        if (v179 == NULL) {
            v175 = 0;
        } else if (v179->f0x140_32 != 1) {
            v175 = 0;
        } else {
            v175 = v179->f0x1ab_8;
        }
    }
L_b154:
    if ((uint8_t)sub_142caaa60(a2) != 0) {
        v180 = ((uint64_t)(sub_144d9f7c0(a2->f0x9c_32)));
        if (v180 != 0) {
            sub_1409c7a00(((struct s_140030d60_0 *)(v180 + 5296)), 0.0);
        }
    }
    if (v167 != NULL) {
        if (v175 != (v167->f0x10_8 & 1)) {
            *(ptr_u *)local_298 = local_2d8;
            *(ptr_u *)&local_298[8] = (void *)sub_142cafd50;
            *(ptr_u *)local_2d8 = v3;
            *(uint8_t *)&local_2d8[8] = v175;
            *(uint32_u *)&local_2d8[12] = v166;
            *(ptr_u *)&local_298[16] = (void *)sub_1408d04c0;
            *(ptr_u *)&local_298[24] = (void *)sub_140004380;
            sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_298)));
        }
    }
    return;
}

void sub_142cad230(struct s_142cad230_0 *a1, struct s_142cad230_1 *a2, uint128_t a3)
{
    uint8_t v1, v2, v14, v42;
    float v3, v20, v25, v26, v30, v33, v50, v60, v65;
    bool v4;
    uint32_t v5, v7, v8, v10, v11, v16, v18, v19, v24, v34, v36, v38, v39, v41, v45, v47, v52, v66;
    struct s_142cad230_33 *v6;
    struct s_142cad230_34 *v9;
    void *v12, *v13, *v40, *v44;
    struct s_142cad230_36 *v15;
    struct s_142cad230_38 *v17;
    uint128_t v21, v22, v27, v28, v29, v31, v32, v48, v53, v57, v58, v59, v61, v62, v63, v64;
    struct s_142cad230_37 *v23;
    struct s_142cad230_39 *v35;
    struct s_142cad230_40 *v37;
    uint64_t v43, v46, v49, v54, v55, v56;
    struct s_142cad230_41 *v51;
    uint8_t local_189[1];
    uint8_t local_188[16];
    uint8_t local_178[94];
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint8_t local_b8[16];
    uint8_t local_a8[72];

    v1 = a1->f0x274_8;
    v2 = v1;
    if (v1 == 1 && (int32_t)a1->f0x254_32 <= 5) {
        sub_143ddc160(0);
        v2 = a1->f0x274_8;
    }
    v3 = a1->f0x210_f32;
    v4 = (v2 & 1) == 0;
    if (!v4) {
        if (0.0f >= v3) {
            if (a1->f0x254_32 == 2) {
                a1->f0x254_32 = 4;
                a1->f0x270_32 = *(uint32_u *)&g_149e41fa8 + *(uint32_u *)&g_14abbef40;
                v5 = a2->f0x9c_32;
                v6 = (struct s_142cad230_33 *)sub_144f03110(v5);
                if (v6 == NULL) {
                    v7 = v5;
                } else {
                    v8 = v6->f0x50_32;
                    if (v8 == 0x1ffff) {
                        v7 = v5;
                    } else {
                        v9 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
                        v10 = v8 & 0x1ffff;
                        v11 = *(uint32_u *)(v9->f0x28_64 + ((uint64_t)v10 << 2));
                        if ((~v11 & v9->f0x30_32) != 0) {
                            v7 = v5;
                        } else if ((v11 & 0x7fe0000) != (v8 & 0xfffe0000)) {
                            v7 = v5;
                        } else {
                            v12 = (void *)v9->f0x0_64;
                            if (v12 == NULL) {
                                v7 = v5;
                            } else {
                                v13 = ((char *)(v12)) + v10 * v9->f0x8_32;
                                sub_1440b0d00(local_188, a2, ((struct s_1400016d0_33 *)(v13)));
                                *(ptr_u *)local_b8 = v13;
                                *(ptr_u *)&local_b8[8] = a2;
                                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                    sub_1455db994();
                                }
                                v14 = *(uint8_t *)local_188;
                                *(ptr_u *)local_178 = local_b8;
                                *(ptr_u *)&local_178[8] = (void *)sub_142caffa0;
                                *(ptr_u *)&local_178[16] = (void *)sub_142cb00b0;
                                *(ptr_u *)&local_178[24] = (void *)sub_140004380;
                                *(uint8_t *)local_a8 = v14;
                                sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_178)));
                                v7 = a2->f0x9c_32;
                            }
                        }
                    }
                }
                sub_142d06a40(((struct s_140995080_0 *)(((char *)(sub_144fab120(v7))) + 24)), 0);
            }
            v15 = (struct s_142cad230_36 *)sub_144d9f7c0(a2->f0x9c_32);
            if (v15 == NULL) {
                a1->f0x254_32 = 5;
            } else {
                v16 = a1->f0x254_32;
                if (v16 == 3) {
                    sub_1409c7a00(((struct s_140030d60_0 *)(((char *)((void *)v15)) + 5296)), 0.0);
                    v17 = (struct s_142cad230_38 *)sub_144ecfea0(v15);
                    *(uint128_t *)local_178 = *(uint128_t *)v17;
                    *(uint64_u *)&local_178[16] = v17->f0x10_64;
                    *(uint8_t *)&local_178[24] = v17->f0x18_8;
                    sub_144e2c700(v15, ((struct s_144e2c710_1 *)(local_178)));
                    if (1.25f > v15->f0x14a0_f32) {
                        a1->f0x254_32 = 5;
                        sub_142caa7d0(a1);
                        return;
                    }
                    v18 = a1->f0x270_32;
                    if (v18 == 0) {
                        a1->f0x254_32 = 5;
                        sub_142caa7d0(a1);
                        return;
                    }
                    if ((uint8_t)sub_144f982f0(v18) == 0) {
                        a1->f0x254_32 = 5;
                        sub_142caa7d0(a1);
                        return;
                    }
                    v19 = a1->f0x254_32;
                } else if (v16 != 4) {
                    v19 = v16;
                } else {
                    v20 = f32_min_x86(v15->f0x14a0_f32, 1.0f);
                    *(float_u *)local_b8 = v20;
                    *(uint64_u *)&local_b8[8] = 0x500000000;
                    sub_1409c7a60(((struct s_140341340_1 *)(local_b8)), v20);
                    *(uint32_u *)&local_b8[4] = 0x3f000000;
                    v21 = sub_144e2d5a0(((struct s_140341340_1 *)(local_b8)), a2, local_178, 2, 0);
                    *(uint64_u *)&local_b8[8] = 0x300000002;
                    *(uint32_u *)local_b8 = v21;
                    v22 = *(uint64_u *)local_b8;
                    local_108 = 0x300000002;
                    local_f8 = v22;
                    sub_145419180(((struct s_140030d60_0 *)(((char *)((void *)v15)) + 5296)), &local_f8, &local_108);
                    v23 = (struct s_142cad230_37 *)sub_144ecfea0(v15);
                    *(uint128_t *)local_178 = *(uint128_t *)v23;
                    *(uint64_u *)&local_178[16] = v23->f0x10_64;
                    *(uint8_t *)&local_178[24] = v23->f0x18_8;
                    sub_144e2c700(v15, ((struct s_144e2c710_1 *)(local_178)));
                    v24 = a1->f0x270_32;
                    if (v24 != 0) {
                        if ((uint8_t)sub_144f982f0(v24) != 0) {
                            v19 = a1->f0x254_32;
                            goto L_b22;
                        }
                    }
                    a1->f0x254_32 = 3;
                    a1->f0x270_32 = *(uint32_u *)&g_14abbef40 + 500;
                    v19 = a1->f0x254_32;
                }
            L_b22:
                if (v19 != 5) {
                    return;
                }
            }
            sub_142caa7d0(a1);
            return;
        }
    }
    if (v4) {
        return;
    }
    a1->f0x263_8 = 0;
    local_d8 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    sub_144dc3790(&local_d8, local_188);
    v25 = a1->f0x1c8_f32;
    if (v25 > 0.0f) {
        if (a1->f0x261_8 != 0 || (v26 = a1->f0x1c0_f32, v27 = a1->f0x1ec_32, v28 = (uint128_t)as_u32(v26 * v26), (v_fcmp_uge32x4(v_shuffle32x4(v27, v27, 0, 0, 0, 0), v_shuffle32x4(v28, v28, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0)) {
            v29 = (uint128_t)as_u32(f32_max_x86(v3 - as_f32((uint32_t)a3) / v25, 0.0f));
        } else {
            v30 = a1->f0x214_f32;
            v31 = (uint128_t)as_u32(1.0f / v25);
            v32 = v_fmul32x4(v_shuffle32x4(*(uint128_u *)&g_149e41ef0, (uint128_t)as_u32(v30), 0, 4, 2, 3), v_shuffle32x4(v31, v31, 0, 0, 0, 0));
            v33 = f32_min_x86(as_f32((uint32_t)v32), as_f32((uint32_t)v_shuffle32x4(v32, v32, 1, 1, 3, 3))) * as_f32((uint32_t)a3);
            a1->f0x214_f32 = f32_max_x86(f32_fma(-v33, v25, v30), 0.0f);
            v29 = insert128(v32, as_u32(f32_min_x86(v33 + v3, a1->f0x1b0_f32)), 0, 32);
        }
        sub_142cb0120(((struct s_142caeeb0_0 *)(((char *)((void *)a1)) + 432)), v29);
    }
    v34 = *(uint32_u *)&g_14abbef40;
    v35 = (struct s_142cad230_39 *)sub_144f03110(a2->f0x9c_32);
    if (v35 != NULL) {
        v36 = v35->f0x50_32;
        if (v36 != 0x1ffff) {
            v37 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
            v38 = v36 & 0x1ffff;
            v39 = *(uint32_u *)(v37->f0x28_64 + ((uint64_t)v38 << 2));
            if ((~v39 & v37->f0x30_32) == 0) {
                if ((v39 & 0x7fe0000) == (v36 & 0xfffe0000)) {
                    v40 = (void *)v37->f0x0_64;
                    if (v40 != NULL) {
                        if ((uint8_t)sub_140b2f3d0(*(uint32_u *)(((char *)(v40)) + v38 * v37->f0x8_32 + 156)) != 0) {
                            a1->f0x260_8 = 1;
                        }
                    }
                }
            }
        }
    }
    v41 = a1->f0x258_32;
    if (v41 != v34) {
        if ((uint8_t)sub_144db7770(v41) == 0) {
            return;
        }
    }
    v42 = a1->f0x260_8;
    a1->f0x260_8 = 0;
    v43 = *(uint64_u *)&g_146df5b88;
    v44 = ((char *)((void *)a1)) + ((uint64_t)v42 << 3);
    v45 = *(uint32_u *)(((char *)(v44)) + 464);
    v46 = (uint64_t)(uint32_t)v43 * 0x5cdcfaa7 + (v43 >> 32);
    v47 = *(uint32_u *)(((char *)(v44)) + 460);
    *(uint64_u *)&g_146df5b88 = v46;
    a1->f0x258_32 = v34 + v47 + f32_to_i32_trunc((float)(int32_t)(v45 - v47) * 3.0517578e-5f * (float)(int32_t)((uint32_t)v46 & 0x7fff));
    if (a1->f0x86_8 == 1) {
        sub_142cab9a0(local_178, ((struct s_1401013c0_1 *)(((struct class_14640af60 *)((struct class_14640af60 *)a1))->vf6())));
        a1->f0x86_8 = 0;
        a1->f0x58_32 = 0;
    }
    v48 = *(uint128_t *)(((char *)((void *)a1)) + 304);
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v48, 0)) & 7) != 0) {
        a1->f0x263_8 = 1;
        a1->f0x240_32 = (uint32_t)as_u128(atan2f(v48 ^ u128(0x8000000080000000, 0x8000000080000000), v_shuffle32x4(v48, v48, 1, 1, 3, 3)));
    }
    v49 = ((uint64_t)(sub_144d9f7c0(a2->f0x9c_32)));
    if (v49 == 0) {
        v50 = 0.0f;
    } else {
        v51 = (struct s_142cad230_41 *)sub_144ecfea0(((void *)(v49)));
        local_e8 = *(uint128_t *)v51;
        v52 = v51->f0x10_32;
        ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_e8, v52, 1,   &v53);
        v50 = as_f32((uint32_t)v53) + 3.1415927f;
    }
    v54 = *(uint64_u *)&g_146df5b88;
    v55 = (uint64_t)(uint32_t)v54 * 0x5cdcfaa7 + (v54 >> 32);
    v56 = (uint64_t)(uint32_t)v55 * 0x5cdcfaa7 + (v55 >> 32);
    v57 = v_fmul32x4(v_select32x4(v_shl32x4(v_shuffle8x16((uint128_t)v42, (uint128_t)v42, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0), 31), (uint128_t)*(uint64_u *)&g_149e41f1c, (uint128_t)a1->f0x1b4_64), u128(0x3c8efa353c8efa35, 0x3c8efa353c8efa35));
    *(uint64_u *)&g_146df5b88 = v56;
    v58 = v_shuffle32x4(v57, v57, 1, 1, 3, 3);
    v59 = insert128(v58, as_u32(f32_fma((float)(int32_t)((uint32_t)v56 & 0x7fff), (as_f32((uint32_t)v58) - as_f32((uint32_t)v57)) * 3.051851e-5f, as_f32((uint32_t)v57))), 0, 32);
    if (((uint32_t)v55 & 0x7fff) >= 0x3fff) {
        v59 = v59 ^ u128(0x8000000080000000, 0x8000000080000000);
    }
    v60 = as_f32((uint32_t)v59) + v50;
    v61 = v_select32x4(insert128(v59, (uint32_t)-(int32_t)(v60 <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v60 + 3.1415927f), insert128(v59, as_u32(v60), 0, 32), insert128(v59, as_u32(v60 + 6.2831855f), 0, 32)), insert128(v59, as_u32(v60 + -6.2831855f), 0, 32));
    v62 = cosf(v61);
    v63 = as_u128(sinf(v61)) ^ u128(0x8000000080000000, 0x8000000080000000);
    v64 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v63, v62, 0, 4, -1, -1), v63, 0, 1, -1, 4), u128(0x40a0000040a00000, 0x40a0000040a00000), *(uint128_u *)local_188);
    sub_1411b37f0(((struct class_14659e650 *)(*(uint64_u *)&g_146dc8f48)), local_178);
    v65 = a1->f0x1bc_f32;
    *(float_u *)local_178 = v65;
    if (v42 != 0) {
        *(float_u *)local_178 = v65 * *(float_u *)&g_149e41f50;
    }
    v66 = *(uint32_u *)&g_149e41f58;
    *(uint32_u *)&local_178[20] = v66;
    *(uint32_u *)&local_178[40] = 0;
    *(uint128_u *)&local_178[44] = 0;
    *(uint32_u *)&local_178[76] = 3;
    *(uint128_u *)&local_178[56] = 0;
    *(uint16_u *)&local_178[92] = 257;
    *(uint64_u *)&local_178[80] = 0x100000100000001;
    *(uint32_u *)&local_178[88] = 1;
    sub_145071840(((struct s_1400ff690_0 *)(local_a8)));
    *(uint64_u *)&local_a8[64] = 0x400000004;
    *(ptr_u *)local_b8 = local_178;
    local_c8 = v64;
    sub_145338810(((struct s_1401013c0_1 *)(local_a8)), &local_c8);
    sub_142caad70(a1, a2, ((uint64_t)(local_189)), ((struct s_142caad70_3 *)(local_b8)));
    return;
}

uint64_t sub_142cada50(struct class_14640af60 *a1, struct s_142cada50_1 *a2)
{
    struct s_142cada50_32 *v1;
    int16_t v2;
    uint128_t v3, v7, v8, v9, v10, v11;
    uint32_t v4, v12, v13;
    struct s_142cada50_33 *v5;
    struct s_142cada50_35 *v6;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint8_t local_b8[44];

    v1 = (struct s_142cada50_32 *)sub_145311f50(a2->f0x9c_32);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    local_c8 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    sub_144dc3790(&local_c8, &local_d8);
    v2 = v1->f0x2d8_16;
    if (v2 >= 1) {
        v3 = local_d8;
        v4 = 0;
        do {
            v5 = (struct s_142cada50_33 *)sub_1452cd160(v1, v4);
            if (v5 == NULL) goto continue_b9;
            v5 = (struct s_142cada50_33 *)sub_140b5c2a0(v5->f0x18_32);
            if (v5 == NULL) goto continue_b9;
            v6 = (struct s_142cada50_35 *)sub_144fab120(*(uint32_u *)(((char *)((void *)v5)) + 156));
            if (v6 == NULL || v6->f0x120_64 != (uint64_t)a2) {
                v5 = (struct s_142cada50_33 *)v6;
                goto continue_b9;
            }
            sub_145224aa0(((struct s_1400ff690_0 *)(local_b8)), ((struct s_1400016d0_33 *)(v5)));
            sub_142cab9a0(&local_e8, ((struct s_1401013c0_1 *)(local_b8)));
            v7 = v_fsub32x4(local_e8, v3);
            v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
            v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
            v5 = (struct s_142cada50_33 *)((uint64_t (*)(FD_ANYARGS))sub_142caba70)(a2, *(uint32_u *)&local_b8[40],   &v10);
            v11 = (uint128_t)as_u32(as_f32((uint32_t)v10) * as_f32((uint32_t)v10));
            if ((v_fcmp_ugt32x4(v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7)), v_shuffle32x4(v11, v11, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                v5 = (struct s_142cada50_33 *)sub_142cabb20(*(uint32_u *)&local_b8[40], a2);
            }
        continue_b9:
            v12 = v4 + 1;
            v4 = v12;
        } while ((uint32_t)v2 != v4);
        v1 = (struct s_142cada50_32 *)v5;
    }
    if (a1->f0x86_8 != 0) {
        v13 = *(uint32_u *)(((char *)(((struct class_14640af60 *)(a1))->vf6())) + 40);
        v1 = (struct s_142cada50_32 *)sub_142cabb20(v13, a2);
    }
    return (uint64_t)v1;
}

void sub_142cadbd0(struct s_142cadbd0_0 *a1, struct s_142cadbd0_1 *a2, struct s_142cadbd0_2 *a3, float a4)
{
    void *v1, *v11;
    uint128_t v2, v5;
    struct s_142cadbd0_32 *v3;
    uint32_t v4, v7, v9, v10;
    struct s_142cadbd0_33 *v6;
    struct s_142cadbd0_34 *v8;
    struct s_142cadbd0_35 *v12;
    uint64_t v13;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    a1->f0x0_64 = (uint64_t)a2;
    a1->f0x10_64 = (uint64_t)a3;
    a1->f0x18_64 = ((uint64_t)(sub_144d9f7c0(a2->f0x9c_32)));
    local_68 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    sub_144dc3790(&local_68, &local_48);
    v1 = ((char *)((void *)a1)) + 32;
    *(uint128_t *)v1 = local_48;
    sub_144fa06a0(((struct s_1401013c0_1 *)(((struct class_14640af60 *)((struct class_14640af60 *)a3))->vf6())), &local_58);
    v2 = v_fsub32x4(*(uint128_t *)v1, local_58);
    *(uint128_t *)(((char *)((void *)a1)) + 48) = v2;
    a1->f0x50_32 = (uint32_t)as_u128(atan2f(v2 ^ u128(0x8000000080000000, 0x8000000080000000), v_shuffle32x4(v2, v2, 1, 1, 3, 3)));
    v3 = (struct s_142cadbd0_32 *)sub_144ecfea0(((void *)(a1->f0x18_64)));
    local_78 = *(uint128_t *)v3;
    v4 = v3->f0x10_32;
    ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_78, v4, 1,   &v5);
    a1->f0x54_32 = v5;
    a1->f0x58_32 = as_u32(a4);
    *(uint128_t *)(((char *)((void *)a1)) + 64) = 0;
    a1->f0x8_64 = 0;
    v6 = (struct s_142cadbd0_33 *)sub_144f03110(a2->f0x9c_32);
    if (v6 != NULL) {
        v7 = v6->f0x50_32;
        if (__builtin_expect(!!(v7 != 0x1ffff), 1)) {
            v8 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
            v9 = v7 & 0x1ffff;
            v10 = *(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2));
            if ((~v10 & v8->f0x30_32) == 0) {
                if ((v10 & 0x7fe0000) == (v7 & 0xfffe0000)) {
                    v11 = (void *)v8->f0x0_64;
                    if (v11 != NULL) {
                        v12 = (struct s_142cadbd0_35 *)sub_144da6540(*(uint32_u *)(((char *)(v11)) + v9 * v8->f0x8_32 + 156));
                        if (v12 != NULL) {
                            v13 = v12->f0x2f8_64;
                            if (v13 != 0) {
                                a1->f0x8_64 = v13;
                            }
                        }
                    }
                }
            }
        }
    }
    a1->f0x5c_32 = 0xbf800000;
    a1->f0x61_8 = 0;
    if (a3->f0x274_8 == 1) {
        a1->f0x5c_32 = a3->f0x22c_32;
        a1->f0x61_8 = 1;
    }
    return;
}

void sub_142cadd60(struct s_142cadd60_0 *a1, struct s_142cadd60_1 *a2)
{
    struct s_142cadd60_32 *v1;
    uint128_t v2, v4, v6, v7, v8, v9, v10, v11, v12, v13, v22, v23, v24, v27, v28, v29, v30, v31, v32,
        v33, v34, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53,
        v54, v55, v56, v57, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73,
        v74, v75, v76;
    uint8_t v3;
    uint64_t v5, v15;
    float v14;
    struct s_142cadd60_35 *v16;
    uint32_t v17, v19, v21, v26, v36;
    struct s_142cadd60_33 *v18, *v35;
    struct s_142cadd60_36 *v20;
    struct s_142cadd60_37 *v25;
    void *v58, *v77;
    uint8_t local_ec[4];
    uint128_t local_e8;
    uint128_t local_d8;

    v1 = (struct s_142cadd60_32 *)a2->f0x8_64;
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = u128(0xbf800000bf800000, 0xbf800000bf800000);
        v3 = 0;
        v4 = v2;
    } else {
        v5 = sub_142cafef0(((struct s_142cafef0_0 *)(v1)));
        v3 = v5;
        if (__builtin_expect(!!((uint8_t)v5 != 0 || a2->f0x61_8 == 0), 1)) {
            if ((uint8_t)sub_142caff40(((struct s_1400b87b0_33 *)(v1))) == 0 || *(uint8_t *)(a2->f0x10_64 + 121) == 0) {
                v6 = *(uint128_t *)a1;
                v7 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
                v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
                v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
                v10 = rsqrtps(v9);
                v11 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v9) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v10, v10), v9), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v10, v10), v9);
                v12 = sub_144e2eab0(*(uint32_u *)(a2->f0x0_64 + 156), v1->f0x100_32, 0);
                v13 = (uint128_t)as_u32(f32_max_x86(as_f32((uint32_t)sub_144e2eab0(*(uint32_u *)(a2->f0x0_64 + 156), *(uint32_u *)(a2->f0x8_64 + 252), 0)) - as_f32((uint32_t)v12), 0.0f));
                v4 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 0, 0, 0), v11);
            } else {
                v4 = u128(0xbf800000bf800000, 0xbf800000bf800000);
            }
            v14 = a2->f0x5c_f32;
            if (!(v14 >= 0.0f)) {
                v2 = u128(0xbf800000bf800000, 0xbf800000bf800000);
            } else {
                v2 = v_shuffle32x4((uint128_t)as_u32(v14), (uint128_t)as_u32(v14), 0, 0, 0, 0);
                v4 = v2;
            }
        } else {
            v3 = 0;
            v2 = u128(0xbf800000bf800000, 0xbf800000bf800000);
            v4 = 0;
        }
    }
    v15 = a2->f0x18_64;
    v16 = (struct s_142cadd60_35 *)sub_144edcaf0(((void *)(v15)));
    v17 = v16->f0xc_32;
    a1->f0x20_32 = v17;
    v18 = (struct s_142cadd60_33 *)a2->f0x10_64;
    if (v18->f0x7a_8 == 1) {
        v19 = v18->f0xe0_32;
        a1->f0x20_32 = v17 > v19 ? v17 : v19;
    }
    v20 = (struct s_142cadd60_36 *)sub_144e2c880(((void *)(v15)));
    local_d8 = *(uint128_t *)v20;
    v21 = v20->f0x10_32;
    ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_d8, v21, 1,   &v22);
    v23 = cosf(v22);
    v24 = as_u128(sinf(v22)) ^ u128(0x8000000080000000, 0x8000000080000000);
    v25 = (struct s_142cadd60_37 *)sub_145033e90(((void *)(v15)));
    local_e8 = *(uint128_t *)v25;
    v26 = v25->f0x10_32;
    ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_e8, v26, 1,   &v27);
    v28 = cosf(v27);
    v29 = as_u128(sinf(v27)) ^ u128(0x8000000080000000, 0x8000000080000000);
    v30 = (uint32_t)sub_144e2d5a0(v16, ((struct s_1400016d0_33 *)(a2->f0x0_64)), local_ec, 2, 0);
    v31 = v_shuffle32x4(v30, v30, 0, 0, 0, 0);
    if ((v_fcmp_ugt32x4(0, v4) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        v31 = v_fmin_x86_32x4(v31, v4);
    }
    if ((v_fcmp_ugt32x4(0, v2) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        v31 = v_fmax_x86_32x4(v31, v2);
    }
    v32 = v_fmul32x4(v31, v_shuffle32x4(v_shuffle32x4(v24, v23, 0, 4, -1, -1), v24, 0, 1, -1, 4));
    v33 = v_shuffle32x4(v29, v28, 0, 4, -1, -1);
    *(uint128_t *)a1 = v32;
    if (a2->f0x61_8 != 0) {
        v34 = 0;
    } else {
        v34 = v33;
    }
    if (__builtin_expect(!!(v3 == 0), 0)) {
        v33 = v34;
    }
    *(uint128_t *)(((char *)((void *)a1)) + 16) = v33;
    a2->f0x60_8 = 0;
    v35 = (struct s_142cadd60_33 *)a2->f0x10_64;
    v36 = v35->f0xe4_32;
    v37 = cosf(v36);
    v38 = sinf(v36);
    v39 = v_shuffle32x4(v_fmul32x4(v32, v32), 0, 0, 1, 2, 7);
    v40 = v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7));
    v41 = v38 ^ u128(0x8000000080000000, 0x8000000080000000);
    v42 = v_shuffle32x4(v_shuffle32x4(v41, v37, 0, 4, -1, -1), v41, 0, 1, -1, 4);
    v43 = v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7));
    v44 = v_shuffle32x4(v_fmul32x4(v42, v42), 0, 0, 1, 2, 7);
    v45 = v_shuffle32x4(v_fmul32x4(v32, v42), 0, 0, 1, 2, 7);
    v46 = v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7));
    v47 = v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7));
    v48 = v_fmul32x4(v43, v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7)));
    v49 = rsqrtps(v48);
    v50 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v49, v49), v48), u128(0x3f0000003f000000, 0x3f0000003f000000)), v49, v49), v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7))), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v51 = v_fmul32x4(v50, v50);
    v52 = v50 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v53 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v52);
    v54 = v_fmuladd32x4(v_fmul32x4(v51, v51), v_fmuladd32x4(v52, v_fmuladd32x4(v52, v_fmuladd32x4(v52, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v52, v_fmuladd32x4(v52, v_fmuladd32x4(v52, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
    v55 = rsqrtps(v53);
    v56 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v55, v55), v53), u128(0x3f0000003f000000, 0x3f0000003f000000)), v55, v55), v53) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v53);
    v57 = (uint128_t)as_u32(*(float_u *)&g_149e42114 * 0.017453292f);
    if ((v_fcmp_uge32x4(v_select32x4(v50, v_fmuladd32x4(v_fneg32x4(v54), v56, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v56, v54)), v_shuffle32x4(v57, v57, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        a2->f0x60_8 = 1;
    }
    v58 = ((char *)((void *)v35)) + 352;
    v59 = *(uint128_t *)v58;
    v60 = v_shuffle32x4(v_fmul32x4(v59, v32), 0, 0, 1, 2, 7);
    v61 = v_fadd32x4(v_shuffle32x4(v60, v60, 0, 2, 4, 6), v_shuffle32x4(v60, v60, 1, 3, 5, 7));
    v62 = v_fadd32x4(v_shuffle32x4(v61, v61, 0, 2, 4, 6), v_shuffle32x4(v61, v61, 1, 3, 5, 7));
    if ((v_fcmp_uge32x4(v62, 0) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        v59 = *(uint128_t *)v58;
        a2->f0x60_8 = 1;
        v63 = v_shuffle32x4(v_fmul32x4(v59, v32), 0, 0, 1, 2, 7);
        v64 = v_fadd32x4(v_shuffle32x4(v63, v63, 0, 2, 4, 6), v_shuffle32x4(v63, v63, 1, 3, 5, 7));
        v62 = v_fadd32x4(v_shuffle32x4(v64, v64, 0, 2, 4, 6), v_shuffle32x4(v64, v64, 1, 3, 5, 7));
    }
    v65 = v_shuffle32x4(v_fmul32x4(v59, v59), 0, 0, 1, 2, 7);
    v66 = v_fadd32x4(v_shuffle32x4(v65, v65, 0, 2, 4, 6), v_shuffle32x4(v65, v65, 1, 3, 5, 7));
    v67 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v66, v66, 0, 2, 4, 6), v_shuffle32x4(v66, v66, 1, 3, 5, 7)), v43);
    v68 = rsqrtps(v67);
    v69 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v68, v68), v67), u128(0x3f0000003f000000, 0x3f0000003f000000)), v68, v68), v62), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v70 = v69 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v71 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v70);
    v72 = rsqrtps(v71);
    v73 = v_fmul32x4(v69, v69);
    v74 = v_fmuladd32x4(v_fmul32x4(v73, v73), v_fmuladd32x4(v70, v_fmuladd32x4(v70, v_fmuladd32x4(v70, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v70, v_fmuladd32x4(v70, v_fmuladd32x4(v70, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
    v75 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v71) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v72, v72), v71), u128(0x3f0000003f000000, 0x3f0000003f000000)), v72, v72), v71);
    v76 = (uint128_t)as_u32(*(float_u *)&g_149e42118 * 0.017453292f);
    if ((v_fcmp_uge32x4(v_select32x4(v69, v_fmuladd32x4(v_fneg32x4(v74), v75, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v74, v75)), v_shuffle32x4(v76, v76, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        a2->f0x60_8 = 0;
    }
    v77 = ((char *)((void *)a2)) + 64;
    *(uint128_t *)v77 = v_shuffle32x4(v31, *(uint128_u *)v77, 0, 5, 6, 7);
    return;
}

void sub_142cae370(struct s_142cae370_0 *a1, struct s_142cae370_1 *a2)
{
    void *v1;
    struct s_142cae370_32 *v2, *v55;
    float v3, v4, v7, v8, v10, v14, v16, v17, v18, v20, v23, v24, v25, v27, v30, v34, v35, v56, v57, v69,
        v71, v72, v73, v75, v76, v78, v79, v96, v109, v111;
    struct s_144e2d5a0_0 *v5;
    uint128_t v6, v11, v15, v19, v21, v22, v26, v28, v29, v31, v32, v33, v36, v37, v38, v39, v40, v41,
        v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v58, v59, v60, v61, v62, v63,
        v64, v65, v66, v67, v68, v70, v74, v77, v80, v81, v82, v83, v84, v85, v86, v87, v88, v89, v90,
        v91, v92, v93, v94, v95, v97, v98, v99, v100, v101, v102, v103, v104, v105, v106, v107, v108,
        v110, v112, v113, v114, v115, v116, v117, v118, v119, v120, v121, v122, v123, v124, v125, v126;
    uint32_t v9;
    uint8_t v12;
    uint64_t v13;
    uint8_t local_cc[20];

    v1 = ((char *)((void *)a1)) + 16;
    *(uint128_t *)v1 = 0;
    v2 = (struct s_142cae370_32 *)a2->f0x10_64;
    v3 = v2->f0x40_f32;
    v4 = v2->f0x48_f32;
    if (v3 > 0.0f || v4 > 0.0f) {
        if (!(0.0f >= v2->f0x30_f32)) {
            v5 = (struct s_144e2d5a0_0 *)sub_144edcaf0(((void *)(a2->f0x18_64)));
            v6 = sub_144e2d5a0(v5, ((struct s_1400016d0_33 *)(a2->f0x0_64)), local_cc, 2, 0);
            v2 = (struct s_142cae370_32 *)a2->f0x10_64;
            if (!(v2->f0x30_f32 > as_f32((uint32_t)v6))) goto L_b16;
        }
        v7 = a2->f0x50_f32;
        v8 = a2->f0x54_f32;
        v9 = v2->f0x64_32;
        v10 = v7 + 3.1415927f;
        v11 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v10 <= 3.1415927f), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v7 + 6.2831855f), (uint128_t)as_u32(v10), (uint128_t)as_u32(v7 + 9.424778f)), (uint128_t)as_u32(v7 + -3.1415927f));
        if (v9 == 0) {
            v12 = 1;
        } else {
            v13 = sub_144dc06c0(v2->f0x54_32);
            v12 = (uint32_t)v13 < v9;
        }
        v14 = v3 * 0.017453292f;
        if (v12 == 0) {
            v15 = (uint128_t)as_u32(v8);
        } else {
            v16 = v4 * 0.017453292f;
            if (!(v16 > 0.0f)) {
                v15 = (uint128_t)as_u32(v8);
            } else {
                v17 = v8 - as_f32((uint32_t)v11);
                v18 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v17), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
                v19 = fmodf(v18 + v17, 6.2831855f);
                v20 = as_f32((uint32_t)v19) - v18;
                v21 = v_select32x4(insert128(v19, (uint32_t)-(int32_t)(v20 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v19, as_u32(v20), 0, 32));
                v22 = (uint128_t)as_u32(v16) ^ u128(0x8000000080000000, 0x8000000080000000);
                v23 = as_f32((uint32_t)v11) + as_f32((uint32_t)v_select32x4(insert128(v21, (uint32_t)-(int32_t)(as_f32((uint32_t)v21) < as_f32((uint32_t)v22)), 0, 32), v22, (uint128_t)as_u32(f32_min_x86(v16, as_f32((uint32_t)v21)))));
                v15 = v_select32x4(insert128(v11, (uint32_t)-(int32_t)(v23 <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v23 + 3.1415927f), insert128(v11, as_u32(v23), 0, 32), insert128(v11, as_u32(v23 + 6.2831855f), 0, 32)), insert128(v11, as_u32(v23 + -6.2831855f), 0, 32));
            }
        }
        if (v14 > 0.0f) {
            v24 = as_f32((uint32_t)v15) - as_f32((uint32_t)v11);
            v25 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v24), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
            v26 = fmodf(v25 + v24, 6.2831855f);
            v27 = as_f32((uint32_t)v26) - v25;
            v28 = v_select32x4(insert128(v26, (uint32_t)-(int32_t)(v27 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v26, as_u32(v27), 0, 32));
            v29 = v28 ^ u128(0x8000000080000000, 0x8000000080000000);
            v30 = f32_fma(as_f32((uint32_t)v_select32x4(insert128(v28, (uint32_t)-(int32_t)(as_f32((uint32_t)v28) < as_f32((uint32_t)v29)), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000), ~insert128(v28, (uint32_t)-(int32_t)(as_f32((uint32_t)v28) == as_f32((uint32_t)v29)), 0, 32) & 0x3f800000)), f32_max_x86(f32_max_x86(as_f32((uint32_t)v29), as_f32((uint32_t)v28)), v14), as_f32((uint32_t)v11));
            v15 = v_select32x4(insert128(v29, (uint32_t)-(int32_t)(v30 <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v30 + 3.1415927f), insert128(v29, as_u32(v30), 0, 32), insert128(v29, as_u32(v30 + 6.2831855f), 0, 32)), insert128(v29, as_u32(v30 + -6.2831855f), 0, 32));
        }
        v31 = cosf(v15);
        v32 = sinf(v15);
        v33 = v_shuffle32x4(v_shuffle32x4(v32 ^ u128(0x8000000080000000, 0x8000000080000000), v31, 0, 4, -1, -1), *(uint128_u *)v1, 0, 1, 2, 7);
        *(uint128_t *)v1 = v33;
        v2 = (struct s_142cae370_32 *)a2->f0x10_64;
    } else if (v2->f0x76_8 == 1) {
        v34 = a2->f0x50_f32;
        v35 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v34 <= 3.1415927f), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v34 + 3.1415927f), (uint128_t)as_u32(v34), (uint128_t)as_u32(v34 + 6.2831855f)), (uint128_t)as_u32(v34 + -6.2831855f)));
        v36 = (uint128_t)as_u32(v35 * 0.63661975f);
        v37 = v_shuffle32x4(v36, v36, 0, 0, 0, 0);
        v38 = (v37 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
        v39 = v_ftosi_rtz32x4(v_fadd32x4(v37, v38));
        v40 = v_sitof32x4(v39);
        v41 = v_fmuladd32x4(v40, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v40, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v35), (uint128_t)as_u32(v35), 0, 0, 0, 0)));
        v42 = v_fmul32x4(v41, v41);
        v43 = v_fmuladd32x4(v_fmul32x4(v42, v41), v_fmuladd32x4(v42, v_fmuladd32x4(v42, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v41);
        v44 = v39 & u128(0x100000001, 0x100000001);
        v45 = v_fmuladd32x4(v42, v_fmuladd32x4(v42, v_fmuladd32x4(v42, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v46 = v_select32x4(v_eq32x4(v44, 0), v43, v45);
        v47 = v_select32x4(v_sub32x4(0, v44), v43, v45);
        v48 = v_select32x4(v_eq32x4(v_sub32x4(v39, v_eq32x4(v38, v38)) & u128(0x200000002, 0x200000002), 0), v47, v47 ^ u128(0x8000000080000000, 0x8000000080000000));
        v49 = v_fmul32x4(v_select32x4(v_eq32x4(v39 & u128(0x200000002, 0x200000002), 0), v46, v46 ^ u128(0x8000000080000000, 0x8000000080000000)), 0x3f80000000000000);
        v50 = v_fmul32x4(v_shuffle32x4(v48, v48, 1, 0, 7, 7), 0x3f800000);
        v51 = (uint32_t)v_fadd32x4(v49, v50);
        v52 = v_shuffle32x4(v_shuffle32x4(v51, v51, 0, 0, 0, 0), v_fsub32x4(v50, v49), 5, 1, -1, -1);
        *(uint128_t *)v1 = v52;
        v2 = (struct s_142cae370_32 *)a2->f0x10_64;
    }
L_b16:
    if (v2->f0x77_8 == 1) {
        a1->f0x1c_32 = 0x3f800000;
        v2 = (struct s_142cae370_32 *)a2->f0x10_64;
    }
    v53 = *(uint128_t *)v1;
    v54 = v2->f0x38_32;
    *(uint128_t *)v1 = v_shuffle32x4(v_fmul32x4(v_shuffle32x4(v54, v54, 0, 0, 0, 0), v53), v53, 0, 1, 2, 7);
    v55 = (struct s_142cae370_32 *)a2->f0x10_64;
    v56 = v55->f0x44_f32;
    v57 = v55->f0x1c_f32 * v55->f0x18_f32;
    v58 = *(uint128_t *)(a2->f0x0_64 + 80);
    v59 = v_shuffle32x4(v_fmul32x4(v58, v58), 0, 0, 1, 2, 7);
    v60 = v_fadd32x4(v_shuffle32x4(v59, v59, 0, 2, 4, 6), v_shuffle32x4(v59, v59, 1, 3, 5, 7));
    v61 = v_fadd32x4(v_shuffle32x4(v60, v60, 0, 2, 4, 6), v_shuffle32x4(v60, v60, 1, 3, 5, 7));
    v62 = rsqrtps(v61);
    v63 = *(uint128_t *)(((char *)((void *)a2)) + 48);
    v64 = v_shuffle32x4(v_fmul32x4(v63, v63), 0, 0, 1, 2, 7);
    v65 = v_fadd32x4(v_shuffle32x4(v64, v64, 0, 2, 4, 6), v_shuffle32x4(v64, v64, 1, 3, 5, 7));
    v66 = v_fadd32x4(v_shuffle32x4(v65, v65, 0, 2, 4, 6), v_shuffle32x4(v65, v65, 1, 3, 5, 7));
    v67 = rsqrtps(v66);
    v68 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v66), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v67, v67), v66), u128(0x3f0000003f000000, 0x3f0000003f000000)), v67, v67), v63), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v62, v62), v61), u128(0x3f0000003f000000, 0x3f0000003f000000)), v62, v62), v58));
    if (v56 > 0.0f) {
        v69 = v56 * 0.017453292f;
        v70 = atan2f(v68 ^ u128(0x8000000080000000, 0x8000000080000000), v_shuffle32x4(v68, v68, 1, 1, 3, 3));
        v71 = a2->f0x54_f32;
        *(uint128_t *)&local_cc[4] = (uint128_t)as_u32(v57);
        v72 = as_f32((uint32_t)v70) - v71;
        v73 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v72), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
        v74 = fmodf(v73 + v72, 6.2831855f);
        v75 = as_f32((uint32_t)v74) - v73;
        v76 = f32_fma(-v56, 0.017453292f, -0.0f);
        v77 = v_select32x4(insert128(v74, (uint32_t)-(int32_t)(v75 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v74, as_u32(v75), 0, 32));
        v78 = v71 + as_f32((uint32_t)v_select32x4(insert128(v77, (uint32_t)-(int32_t)(as_f32((uint32_t)v77) < v76), 0, 32), insert128(0x3c8efa35, as_u32(v76), 0, 32), (uint128_t)as_u32(f32_min_x86(v69, as_f32((uint32_t)v77)))));
        v79 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v78 <= 3.1415927f), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v78 + 3.1415927f), (uint128_t)as_u32(v78), (uint128_t)as_u32(v78 + 6.2831855f)), (uint128_t)as_u32(v78 + -6.2831855f)));
        v80 = (uint128_t)as_u32(v79 * 0.63661975f);
        v81 = v_shuffle32x4(v80, v80, 0, 0, 0, 0);
        v82 = (v81 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
        v83 = v_ftosi_rtz32x4(v_fadd32x4(v81, v82));
        v84 = v_sitof32x4(v83);
        v85 = v_fmuladd32x4(v84, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v84, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v79), (uint128_t)as_u32(v79), 0, 0, 0, 0)));
        v86 = v_fmul32x4(v85, v85);
        v87 = v_fmuladd32x4(v_fmul32x4(v86, v85), v_fmuladd32x4(v86, v_fmuladd32x4(v86, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v85);
        v88 = v83 & u128(0x100000001, 0x100000001);
        v89 = v_fmuladd32x4(v86, v_fmuladd32x4(v86, v_fmuladd32x4(v86, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v90 = v_select32x4(v_eq32x4(v88, 0), v87, v89);
        v91 = v_select32x4(v_sub32x4(0, v88), v87, v89);
        v92 = v_fmul32x4(v_select32x4(v_eq32x4(v83 & u128(0x200000002, 0x200000002), 0), v90, v90 ^ u128(0x8000000080000000, 0x8000000080000000)), 0x3f80000000000000);
        v93 = v_select32x4(v_eq32x4(v_sub32x4(v83, v_eq32x4(v82, v82)) & u128(0x200000002, 0x200000002), 0), v91, v91 ^ u128(0x8000000080000000, 0x8000000080000000));
        v94 = v_fmul32x4(v_shuffle32x4(v93, v93, 1, 0, 7, 7), 0x3f800000);
        v95 = v_fadd32x4(v92, v94);
        v68 = v_shuffle32x4(v_shuffle32x4(v95, v95, 0, 0, 6, 5), v_fsub32x4(v94, v92), 5, 1, -1, 3);
        v57 = as_f32((uint32_t)*(uint128_t *)&local_cc[4]);
    }
    v96 = v55->f0x3c_f32;
    if (v96 > 0.0f) {
        v97 = *(uint128_t *)(((char *)((void *)v55)) + 208);
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v97, 0)) & 7) != 0) {
            v98 = v_shuffle32x4(v_fmul32x4(v97, v68), 0, 0, 1, 2, 7);
            v99 = v_fadd32x4(v_shuffle32x4(v98, v98, 0, 2, 4, 6), v_shuffle32x4(v98, v98, 1, 3, 5, 7));
            if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v99, v99, 0, 2, 4, 6), v_shuffle32x4(v99, v99, 1, 3, 5, 7)), 0) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                v97 = v97 ^ u128(0x8000000080000000, 0x8000000080000000);
            }
            v100 = v_shuffle32x4(v97, v97, 2, 0, 5, 7);
            v101 = v_shuffle32x4(v97, v97, 1, 2, 4, 7);
            v102 = v_fmuladd32x4(v_fneg32x4(v101), v_shuffle32x4(v68, v68, 2, 0, 5, 7), v_fmul32x4(v100, v_shuffle32x4(v68, v68, 1, 2, 4, 7)));
            v103 = v_fmuladd32x4(v_fneg32x4(v100), v_shuffle32x4(v102, v102, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v102, v102, 2, 0, 5, 7), v101));
            v104 = v_shuffle32x4(v_fmul32x4(v103, v103), 0, 0, 1, 2, 7);
            v105 = v_fadd32x4(v_shuffle32x4(v104, v104, 0, 2, 4, 6), v_shuffle32x4(v104, v104, 1, 3, 5, 7));
            v106 = v_fadd32x4(v_shuffle32x4(v105, v105, 0, 2, 4, 6), v_shuffle32x4(v105, v105, 1, 3, 5, 7));
            v107 = rsqrtps(v106);
            v108 = (uint128_t)as_u32(1.0f - v96);
            v68 = v_fmuladd32x4(v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v106), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v107, v107), v106), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v107, v107), v103), v68), v_shuffle32x4((uint128_t)as_u32(v96), (uint128_t)as_u32(v96), 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v108, v108, 0, 0, 0, 0), v68));
        }
    }
    v109 = v55->f0x34_f32;
    v110 = v_shuffle32x4((uint128_t)as_u32(v57), (uint128_t)as_u32(v57), 0, 0, 0, 0);
    v111 = v109 + -1.0f;
    v112 = v_fmul32x4(v68, v110);
    if (!(0.001f >= f32_max_x86(as_f32(as_u32(v111) ^ 0x80000000), v111))) {
        v113 = a2->f0x40_32;
        v114 = v_shuffle32x4(v113, v113, 0, 0, 0, 0);
        if ((v_fcmp_uge32x4(u128(0x3400000034000000, 0x3400000034000000), v114) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            v115 = rcpps(v114);
            v116 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v115, v114, u128(0xbf800000bf800000, 0xbf800000bf800000))), v115, v115), *(uint128_u *)(((char *)((void *)v55)) + 256));
            v117 = (uint128_t)as_u32(as_f32((uint32_t)~(int32_t)-(int32_t)(v109 < 0.0f) & as_u32(f32_min_x86(1.0f, v109))) * a2->f0x40_f32);
            v118 = v_shuffle32x4(v117, v117, 0, 0, 0, 0);
            v119 = v_shuffle32x4(v_fmul32x4(v116, v112), 0, 0, 1, 2, 7);
            v120 = v_fadd32x4(v_shuffle32x4(v119, v119, 0, 2, 4, 6), v_shuffle32x4(v119, v119, 1, 3, 5, 7));
            v121 = v_fadd32x4(v_fadd32x4(v_shuffle32x4(v120, v120, 0, 2, 4, 6), v_shuffle32x4(v120, v120, 1, 3, 5, 7)), v118);
            if ((v_fcmp_uge32x4(v121, 0) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                v122 = v_fmuladd32x4(u128(0x8000000080000000, 0xbf80000080000000), v_shuffle32x4(v116, v116, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v116, v116, 1, 2, 4, 7), 0x3f800000));
                v123 = v_shuffle32x4(v_fmul32x4(v122, v112), 0, 0, 1, 2, 7);
                v124 = v_fadd32x4(v_shuffle32x4(v123, v123, 0, 2, 4, 6), v_shuffle32x4(v123, v123, 1, 3, 5, 7));
                v125 = v_fadd32x4(v_shuffle32x4(v124, v124, 0, 2, 4, 6), v_shuffle32x4(v124, v124, 1, 3, 5, 7));
                v126 = *(uint32_u *)&g_149e42148;
                v112 = v_fmuladd32x4(v_fneg32x4(v122), v_fmuladd32x4(v_fcmp_une32x4(v125, 0) & ((v125 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f8000003f800000, 0x3f8000003f800000)), v_fmul32x4(v_shuffle32x4(v126, v126, 0, 0, 0, 0), v121), v_fneg32x4(v125)), v_fneg32x4(v_fmul32x4(v116, v118)));
            }
        }
    }
    *(uint128_t *)a1 = v112;
    a1->f0x20_32 = 6;
    *(uint128_t *)&a2->f0x40_32 = v_shuffle32x4(v110, *(uint128_u *)&a2->f0x40_32, 4, 1, 6, 7);
    return;
}

void sub_142caed20(struct s_142caed20_0 *a1, struct s_142caed20_1 *a2)
{
    struct s_142caed20_32 *v1, *v10, *v17, *v20;
    uint128_t v2, v3, v4, v5, v6, v8, v9, v11, v12, v13, v14, v15, v18, v19;
    void *v7, *v16, *v26;
    uint32_t v21, v22, v23, v24, v25, v27;

    v1 = (struct s_142caed20_32 *)a2->f0x10_64;
    v2 = v_fadd32x4(*(uint128_t *)(((char *)((void *)v1)) + 304), *(uint128_u *)(((char *)((void *)v1)) + 256));
    *(uint128_t *)a1 = v2;
    v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v6 = rsqrtps(v5);
    v7 = ((char *)((void *)a2)) + 64;
    v8 = *(uint128_t *)v7;
    v9 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v5) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v6, v6), v5), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v6, v6), v5);
    *(uint128_t *)v7 = v_shuffle32x4(v8, v9, 0, 1, 6, 3);
    v10 = (struct s_142caed20_32 *)a2->f0x10_64;
    if (v10->f0x7b_8 == 1) {
        v11 = v_shuffle32x4(v8, v8, 1, 1, 5, 5);
        if (v10->f0x7c_8 == 0) {
            v12 = (uint32_t)v8;
            v11 = v_fmax_x86_32x4(v_shuffle32x4(v12, v12, 0, 0, 0, 0), v11);
        }
        v13 = v_shuffle32x4(v9, v9, 2, 2, 6, 6);
        if ((v_fcmp_ugt32x4(v_fmax_x86_32x4(u128(0x3400000034000000, 0x3400000034000000), v11), v13) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            v14 = rcpps(v13);
            *(uint128_t *)a1 = v_fmul32x4(v_fmul32x4(v11, *(uint128_u *)a1), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v14, v13, u128(0xbf800000bf800000, 0xbf800000bf800000))), v14, v14));
            *(uint128_t *)v7 = v_shuffle32x4(v11, *(uint128_u *)v7, 4, 5, 2, 7);
            v10 = (struct s_142caed20_32 *)a2->f0x10_64;
        }
    }
    if (v10->f0x7f_8 != 1) {
        *(uint128_t *)(((char *)((void *)a1)) + 16) = *(uint128_t *)(((char *)((void *)v10)) + 320);
    } else {
        v15 = v_fadd32x4(*(uint128_t *)(((char *)((void *)v10)) + 320), *(uint128_u *)(((char *)((void *)v10)) + 272));
        v16 = ((char *)((void *)a1)) + 16;
        *(uint128_t *)v16 = v_shuffle32x4(v15, *(uint128_u *)v16, 0, 1, 2, 7);
        v17 = (struct s_142caed20_32 *)a2->f0x10_64;
        v18 = v17->f0x14c_32;
        v19 = v17->f0x11c_32;
        *(uint128_t *)v16 = v_shuffle32x4(v15, v_fmax_x86_32x4(v_shuffle32x4(v19, v19, 0, 0, 0, 0), v_shuffle32x4(v18, v18, 0, 0, 0, 0)), 0, 1, 2, 7);
    }
    v20 = (struct s_142caed20_32 *)a2->f0x10_64;
    v21 = v20->f0x150_32;
    if (v21 != 6) {
        a1->f0x20_32 = v21;
        v22 = v21;
    } else {
        v23 = v20->f0x120_32;
        if (v23 == 6) {
            a1->f0x20_32 = 5;
            v24 = v20->f0x4c_32;
            if (v24 != 6) {
                v25 = v24;
                v26 = ((char *)((void *)a1)) + 32;
                *(uint32_u *)v26 = v25;
                return;
            }
            return;
        }
        a1->f0x20_32 = v23;
        v22 = v23;
    }
    v27 = v20->f0x4c_32;
    if (v27 == 6) {
        return;
    }
    if (v22 != 5) {
        a1->f0x20_32 = v22 > v27 ? v22 : v27;
        return;
    }
    v25 = v27;
    v26 = ((char *)((void *)a1)) + 32;
    *(uint32_u *)v26 = v25;
    return;
}

void sub_142caeeb0(struct s_142caeeb0_0 *a1, struct s_142caeeb0_1 *a2)
{
    struct s_142caeeb0_32 *v1, *v42, *v127;
    int32_t v2, v6, v9, v11, v12, v16, v50, v72, v108, v132, v168, v172, v187, v189;
    uint64_t v3, v4, v14, v20;
    bool v5, v29, v66, v169;
    struct s_140264ac0_0 *v7;
    struct s_142caeeb0_34 *v8;
    struct s_142caeeb0_35 *v10;
    void *v13, *v19, *v86, *v88, *v90, *v94, *v96;
    struct s_145813db0_0 *v15;
    struct s_142caeeb0_33 *v17, *v81, *v147;
    uint128_t v18, v25, v36, v44, v47, v51, v54, v69, v70, v73, v74, v75, v76, v77, v78, v79, v80, v82,
        v83, v84, v85, v87, v89, v91, v92, v93, v95, v97, v98, v99, v100, v101, v102, v103, v104, v105,
        v106, v107, v110, v111, v112, v113, v117, v118, v119, v120, v121, v123, v124, v125, v126, v133,
        v134, v135, v136, v137, v139, v140, v141, v142, v143, v144, v145, v146, v148, v149, v150, v151,
        v152, v153, v154, v155, v156, v159, v161, v162, v163, v171, v175, v176, v177, v179, v180, v181,
        v183;
    float v21, v22, v23, v24, v26, v27, v28, v30, v31, v33, v34, v35, v37, v38, v39, v40, v41, v45, v46,
        v48, v49, v52, v53, v55, v56, v57, v58, v59, v61, v62, v63, v64, v65, v68, v109, v114, v115, v116,
        v122, v129, v130, v138, v157, v158, v160, v164, v165, v166, v167, v170, v173, v174, v178, v182,
        v184, v185;
    struct s_142caeeb0_37 *v32, *v67;
    uint8_t v43, v60;
    struct s_142caeeb0_38 *v71;
    struct s_142caeeb0_39 *v128;
    struct s_142caeeb0_40 *v131;
    struct s_142caeeb0_41 *v186;
    struct s_142caeeb0_42 *v188;
    struct s_140264ac0_0 *v190;
    uint8_t local_1c8[16];
    uint8_t local_1ac[20];
    uint8_t local_198[64];
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;

    if (a1->f0xc4_8 != 1) {
        return;
    }
    sub_1441cb830(((struct class_1465b4a10 *)(&g_14ab77b90)), local_1c8, 2);
    if (*(uint32_u *)local_1c8 != 0xa2211737) {
        sub_1422338f0(0xa2211737);
    }
    v1 = (struct s_142caeeb0_32 *)a2->f0x8_64;
    if (v1 != NULL) {
        v1->f0xeb_8 = 1;
        if (a1->f0x60_f32 > *(float_u *)&g_149e41f24) {
            v1->f0xed_8 = 1;
        }
    }
    v2 = *(uint32_u *)(a2->f0x0_64 + 156);
    v3 = ((uint64_t)(sub_144d9f7c0(v2)));
    v4 = sub_144e6ea40(v2);
    v5 = v4 == 0;
    if (v5 || a1->f0xa4_32 - 6 > 0xfffffffc) {
        v6 = v2;
    } else {
        v7 = (struct s_140264ac0_0 *)sub_144e6e9f0(((void *)(v4)));
        *(uint8_t *)local_1c8 = 1;
        sub_140264ac0(v7, 0x6f3bcf93, local_1c8, 10);
        v6 = *(uint32_u *)(a2->f0x0_64 + 156);
    }
    v8 = (struct s_142caeeb0_34 *)sub_144f03110(v6);
    if (v8 != NULL) {
        v9 = v8->f0x50_32;
        if (v9 != 0x1ffff) {
            v10 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
            v11 = v9 & 0x1ffff;
            v12 = *(uint32_u *)(v10->f0x28_64 + ((uint64_t)v11 << 2));
            if ((~v12 & v10->f0x30_32) == 0) {
                if ((v12 & 0x7fe0000) == (v9 & 0xfffe0000)) {
                    v13 = (void *)v10->f0x0_64;
                    if (v13 != NULL) {
                        v14 = v11 * v10->f0x8_32;
                        v15 = (struct s_145813db0_0 *)sub_140512920(v6);
                        if (__builtin_expect(!!(v15 != NULL), 0)) {
                            ((void (*)(FD_ANYARGS))sub_145813db0)(v15, 3, 0);
                        }
                        v16 = *(uint32_u *)(((char *)(v13)) + v14 + 156);
                        if ((uint8_t)sub_140b2f3d0(v16) != 0) {
                            v17 = (struct s_142caeeb0_33 *)a2->f0x0_64;
                            v18 = *(uint128_t *)(((char *)((void *)v17)) + 80);
                            local_108 = *(uint128_t *)(((char *)((void *)v17)) + 112);
                            local_f8 = v18;
                            sub_142cafda0(local_1c8, &local_f8, &local_108);
                            v19 = ((char *)((void *)a1)) + 80;
                            a1->f0x68_64 = 0;
                            *(uint128_t *)v19 = *(uint128_t *)local_1c8;
                            *(uint128_t *)(((char *)((void *)a1)) + 48) = v_shuffle32x4(0, *(uint128_u *)v19, 4, 5, 6, 3);
                            a1->f0x70_32 = 0;
                            sub_144e40a00(((struct class_14653e240 *)(sub_1450bb780(*(uint32_u *)(a2->f0x0_64 + 156)))), local_1c8);
                            *(uint128_t *)(((char *)((void *)a1)) + 64) = *(uint128_t *)local_1c8;
                            a1->f0x94_32 = a2->f0x54_32;
                            return;
                        }
                        v20 = sub_144fa1860(v16) + 3683;
                        *(uint8_t *)v20 = *(uint8_t *)v20 | 0x40;
                        v6 = v16;
                    }
                }
            }
        }
    }
    v21 = a2->f0x54_f32;
    v22 = a2->f0x58_f32;
    v23 = v21 - a1->f0x94_f32;
    v24 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v23), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v25 = fmodf(v24 + v23, 6.2831855f);
    v26 = as_f32((uint32_t)v25) - v24;
    v27 = v22 * 7.633588f;
    a1->f0x94_f32 = v21;
    v28 = as_f32((uint32_t)v_select32x4(insert128(v25, (uint32_t)-(int32_t)(v26 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v25, as_u32(v26), 0, 32))) / v22;
    v29 = v27 > 1.0f;
    if (!v29) {
        v30 = a1->f0x98_f32;
        if (!(f32_max_x86(0.0f, v27) > 0.0f)) {
            v28 = v30;
        } else {
            v31 = 1.0f / f32_fma(v27, v22 * 3.816794f, v27 + 1.0f);
            v28 = f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v31 < 0.0f) & as_u32(f32_min_x86(1.0f, v31))), v30 - v28, v28);
        }
    }
    a1->f0x98_f32 = v28;
    a1->f0x9c_f32 = f32_max_x86(as_f32(as_u32(v28) ^ 0x80000000), v28);
    v32 = (struct s_142caeeb0_37 *)a2->f0x10_64;
    v33 = as_f32((uint32_t)as_u128(atan2f(*(uint128_u *)(((char *)((void *)v32)) + 256) ^ u128(0x8000000080000000, 0x8000000080000000), v32->f0x104_32)));
    v34 = v33 - a1->f0x80_f32;
    v35 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v34), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v36 = fmodf(v35 + v34, 6.2831855f);
    v37 = as_f32((uint32_t)v36) - v35;
    a1->f0x80_f32 = v33;
    v38 = as_f32((uint32_t)v_select32x4(insert128(v36, (uint32_t)-(int32_t)(v37 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v36, as_u32(v37), 0, 32)));
    v39 = f32_max_x86(as_f32(as_u32(v38) ^ 0x80000000), v38) / v22;
    if (!v29) {
        v40 = a1->f0x84_f32;
        if (!(f32_max_x86(0.0f, v27) > 0.0f)) {
            v39 = v40;
        } else {
            v41 = 1.0f / f32_fma(v27, v22 * 3.816794f, v27 + 1.0f);
            v39 = f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v41 < 0.0f) & as_u32(f32_min_x86(1.0f, v41))), v40 - v39, v39);
        }
    }
    a1->f0x84_f32 = v39;
    v42 = (struct s_142caeeb0_32 *)a2->f0x8_64;
    if (v42 == NULL) {
        v43 = 0;
        v44 = 0;
    } else {
        v44 = atan2f((uint128_t)v42->f0x1d4_32 ^ u128(0x8000000080000000, 0x8000000080000000), v42->f0x1d8_32);
        v45 = as_f32((uint32_t)v44) + -3.1415927f;
        v46 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v45), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
        v47 = fmodf(v46 + v45, 6.2831855f);
        v48 = as_f32((uint32_t)v47) - v46;
        v49 = as_f32((uint32_t)v_select32x4(insert128(v47, (uint32_t)-(int32_t)(v48 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v47, as_u32(v48), 0, 32)));
        v43 = 0.2617994f > f32_max_x86(as_f32(as_u32(v49) ^ 0x80000000), v49);
    }
    v50 = a1->f0x8c_32;
    if ((uint8_t)sub_142c7d4c0(v50) == 0) {
        if ((uint8_t)sub_142cafe30(a1->f0x88_32, v50, v44) != 0) {
            sub_14084ace0(((struct class_1463cd890 *)(a1)));
        }
    } else if ((v43 & a1->f0xb3_8) == 1) {
        v51 = atan2f(*(uint128_u *)(((char *)((void *)v32)) + 304) ^ u128(0x8000000080000000, 0x8000000080000000), v32->f0x134_32);
        v52 = as_f32((uint32_t)v51) - a1->f0x90_f32;
        v53 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v52), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
        v54 = fmodf(v53 + v52, 6.2831855f);
        v55 = as_f32((uint32_t)v54) - v53;
        v56 = as_f32((uint32_t)v_select32x4(insert128(v54, (uint32_t)-(int32_t)(v55 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v54, as_u32(v55), 0, 32)));
        v57 = f32_fma(f32_max_x86(as_f32(as_u32(v56) ^ 0x80000000), v56), 57.295776f, -90.0f);
        if (v57 != 0.0f) {
            v58 = v57 * 0.011111111f;
            v59 = as_f32((uint32_t)~(int32_t)-(int32_t)(v58 < 0.0f) & as_u32(f32_min_x86(1.0f, v58)));
        } else {
            v59 = 0.0f;
        }
        sub_142cafed0(a1, v44, f32_fma(v59, 0.08726646f, 0.08726646f));
    }
    v60 = (uint8_t)sub_142c7d4c0(a1->f0x8c_32);
    if (v60 == 0) {
        a1->f0x7c_32 = 0;
    } else if (!(a2->f0x40_f32 >= 0.0f)) {
        a1->f0x7c_32 = 0;
    } else {
        v61 = a1->f0x7c_f32;
        v62 = a2->f0x58_f32;
        if (!(*(float_u *)&g_149e41f60 > a1->f0x84_f32)) {
            v63 = *(float_u *)&g_149e41f6c;
            v64 = *(float_u *)&g_149e41f78;
        } else {
            v63 = *(float_u *)&g_149e41f70;
            v64 = *(float_u *)&g_149e41f74;
        }
        if (!(v63 > v61)) {
            if (!(v61 > v63)) goto L_142caf4d7;
            v65 = f32_fma(-v64, v62, v61);
            v66 = !(v63 > v65);
        } else {
            v65 = f32_fma(v64, v62, v61);
            v66 = !(v65 > v63);
        }
        a1->f0x7c_f32 = v65;
        if (__builtin_expect(!!(!v66), 0)) {
            a1->f0x7c_f32 = v63;
        }
    }
L_142caf4d7:
    a1->f0xb1_16 = 0;
    if (v3 == 0) {
        v67 = (struct s_142caeeb0_37 *)a2->f0x10_64;
    } else {
        v67 = (struct s_142caeeb0_37 *)a2->f0x10_64;
        v68 = as_f32((uint32_t)*(uint128_t *)&a2->f0x40_32);
        if ((v60 & (v68 > 0.0f)) == 1) {
            v69 = (uint32_t)as_u128(cosf(0.017453292f * *(float_u *)&g_149e41f64));
            v70 = (uint32_t)as_u128(cosf(0.017453292f * *(float_u *)&g_149e41f68));
            v71 = (struct s_142caeeb0_38 *)sub_144edcb10(((void *)(v3)));
            local_118 = *(uint128_t *)v71;
            v72 = v71->f0x10_32;
            ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_118, v72, 1,   &v73);
            v74 = cosf(v73);
            v75 = sinf(v73);
            v76 = v_shuffle32x4((uint128_t)as_u32(v68), (uint128_t)as_u32(v68), 0, 0, 0, 0);
            v77 = rcpps(v76);
            v78 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v75 ^ u128(0x8000000080000000, 0x8000000080000000), v74, 0, 4, -1, -1), *(uint128_u *)(((char *)((void *)v67)) + 256)), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v77, v76, u128(0xbf800000bf800000, 0xbf800000bf800000))), v77, v77)), 0, 0, 1, 2, 7);
            v79 = v_fadd32x4(v_shuffle32x4(v78, v78, 0, 2, 4, 6), v_shuffle32x4(v78, v78, 1, 3, 5, 7));
            v80 = v_fadd32x4(v_shuffle32x4(v79, v79, 0, 2, 4, 6), v_shuffle32x4(v79, v79, 1, 3, 5, 7));
            if ((v_fcmp_uge32x4(v80, v_shuffle32x4(v69, v69, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                a1->f0xb1_8 = 1;
            }
            if ((v_fcmp_uge32x4(v80, v_shuffle32x4(v70, v70, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                a1->f0xb2_8 = 1;
            }
        }
    }
    v81 = (struct s_142caeeb0_33 *)a2->f0x0_64;
    v82 = a2->f0x58_32;
    v83 = v_shuffle32x4(v82, v82, 0, 0, 0, 0);
    v84 = *(uint128_t *)(((char *)((void *)v81)) + 80);
    v85 = *(uint128_t *)(((char *)((void *)v81)) + 112);
    local_138 = v85;
    *(uint128_t *)&local_198[48] = *(uint128_u *)&a2->f0x58_32;
    local_128 = v84;
    sub_142cafda0(local_1c8, &local_128, &local_138);
    v86 = ((char *)((void *)a1)) + 64;
    v87 = *(uint128_t *)v86;
    v88 = ((char *)((void *)a1)) + 48;
    v89 = *(uint128_t *)v88;
    v90 = ((char *)((void *)a1)) + 80;
    v91 = *(uint128_t *)v90;
    v92 = *(uint128_t *)local_1c8;
    *(uint128_t *)v90 = *(uint128_t *)local_1c8;
    *(uint128_t *)&local_1ac[4] = v87;
    v93 = rcpps(v83);
    v94 = ((char *)((void *)v67)) + 304;
    v95 = *(uint128_t *)v94;
    v96 = ((char *)((void *)v67)) + 256;
    v97 = *(uint128_t *)v96;
    a1->f0x6c_32 = 0;
    v98 = v_shuffle32x4(v_fmul32x4(v95, v95), 0, 0, 1, 2, 7);
    v99 = v_shuffle32x4(v_fmul32x4(v97, v97), 0, 0, 1, 2, 7);
    v100 = v_fadd32x4(v_shuffle32x4(v98, v98, 0, 2, 4, 6), v_shuffle32x4(v98, v98, 1, 3, 5, 7));
    v101 = v_fadd32x4(v_shuffle32x4(v99, v99, 0, 2, 4, 6), v_shuffle32x4(v99, v99, 1, 3, 5, 7));
    v102 = v_fadd32x4(v_shuffle32x4(v100, v100, 0, 2, 4, 6), v_shuffle32x4(v100, v100, 1, 3, 5, 7));
    v103 = v_fadd32x4(v_shuffle32x4(v101, v101, 0, 2, 4, 6), v_shuffle32x4(v101, v101, 1, 3, 5, 7));
    v104 = rsqrtps(v102);
    v105 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v102) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v104, v104), v102), u128(0x3f0000003f000000, 0x3f0000003f000000)), v104, v104), v102);
    v106 = rsqrtps(v103);
    v107 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v103) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v106, v106), v103), u128(0x3f0000003f000000, 0x3f0000003f000000)), v106, v106), v103);
    v108 = movemask32x4(v_fcmp_uge32x4(u128(0x3400000034000000, 0x3400000034000000), v105));
    if (v108 != 0) {
        v109 = 0.0f;
    } else {
        v110 = rcpps(v105);
        v111 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v105, v110, u128(0xbf800000bf800000, 0xbf800000bf800000))), v110, v110);
        v112 = v_shuffle32x4(v_fmul32x4(v111, v_fmul32x4(*(uint128_t *)v96, *(uint128_u *)v94)), 0, 0, 1, 2, 7);
        v113 = v_fadd32x4(v_shuffle32x4(v112, v112, 0, 2, 4, 6), v_shuffle32x4(v112, v112, 1, 3, 5, 7));
        v109 = f32_min_x86(f32_max_x86(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v113, v113, 0, 2, 4, 6), v_shuffle32x4(v113, v113, 1, 3, 5, 7))) * as_f32((uint32_t)v111 ^ 0x80000000), 0.0f), 1.0f);
        a1->f0x6c_f32 = v109;
    }
    v114 = v109 * *(float_u *)&g_149e41f30;
    v115 = v109 * *(float_u *)&g_149e41f34;
    a1->f0x68_32 = 0;
    if ((v_fcmp_uge32x4(u128(0x3400000034000000, 0x3400000034000000), v107) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        v116 = 0.0f;
    } else {
        v117 = rcpps(v107);
        v118 = *(uint128_t *)(((char *)((void *)v67)) + 352);
        v119 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v107, v117, u128(0xbf800000bf800000, 0xbf800000bf800000))), v117, v117);
        v120 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v118, *(uint128_u *)v96), v119), 0, 0, 1, 2, 7);
        v121 = v_fadd32x4(v_shuffle32x4(v120, v120, 0, 2, 4, 6), v_shuffle32x4(v120, v120, 1, 3, 5, 7));
        if ((uint8_t)v108 != 0) {
            v122 = 0.0f;
        } else {
            v123 = rcpps(v105);
            v124 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v118, *(uint128_u *)v94), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v105, v123, u128(0xbf800000bf800000, 0xbf800000bf800000))), v123, v123)), 0, 0, 1, 2, 7);
            v125 = v_fadd32x4(v_shuffle32x4(v124, v124, 0, 2, 4, 6), v_shuffle32x4(v124, v124, 1, 3, 5, 7));
            v122 = as_f32((uint32_t)v_fmin_x86_32x4(v_fmax_x86_32x4(v_fadd32x4(v_shuffle32x4(v125, v125, 0, 2, 4, 6), v_shuffle32x4(v125, v125, 1, 3, 5, 7)), 0), v105));
        }
        v116 = f32_min_x86(f32_max_x86((as_f32((uint32_t)v_fmin_x86_32x4(v_fmax_x86_32x4(v_fadd32x4(v_shuffle32x4(v121, v121, 0, 2, 4, 6), v_shuffle32x4(v121, v121, 1, 3, 5, 7)), 0), v107)) - v122) * as_f32((uint32_t)v119), 0.0f), 1.0f);
        a1->f0x68_f32 = v116;
    }
    v126 = v_fmuladd32x4(v_fmuladd32x4(v_fmuladd32x4(v83, v93, u128(0xbf800000bf800000, 0xbf800000bf800000)), v93, v_fneg32x4(v93)), v_fsub32x4(v91, v92), v_fneg32x4(*(uint128_u *)&local_1ac[4]));
    v127 = (struct s_142caeeb0_32 *)a2->f0x8_64;
    *(uint128_t *)&local_198[32] = v89;
    *(uint128_t *)&local_198[16] = v92;
    if (v127 != NULL) {
        sub_1446af260(v127->f0x20_32, v127->f0x24_16, ((struct s_140037f30_1 *)(local_198)));
        if (*(uint32_u *)local_198 == 4) {
            a1->f0x68_32 = 0x3f800000;
            v116 = 1.0f;
        }
    }
    v128 = (struct s_142caeeb0_39 *)a2->f0x18_64;
    v129 = f32_fma(v116, *(float_u *)&g_149e41f3c, v115) + *(float_u *)&g_149e41f2c;
    v130 = f32_fma(v116, *(float_u *)&g_149e41f38, v114) + *(float_u *)&g_149e41f28;
    v131 = (struct s_142caeeb0_40 *)sub_144edcb10(v128);
    local_148 = *(uint128_t *)v131;
    v132 = v131->f0x10_32;
    ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_148, v132, 1,   &v133);
    v134 = cosf(v133);
    v135 = as_u128(sinf(v133)) ^ u128(0x8000000080000000, 0x8000000080000000);
    v136 = v_shuffle32x4(v_shuffle32x4(v135, v134, 0, 4, -1, -1), v135, 0, 1, -1, 4);
    *(uint64_u *)local_198 = v128->f0x1490_64;
    *(uint64_u *)&local_198[8] = v128->f0x1498_64;
    v137 = sub_144e2d5a0(((struct s_140341340_1 *)(local_198)), ((struct s_1400016d0_33 *)(a2->f0x0_64)), local_1ac, 2, 0);
    v138 = a1->f0x98_f32;
    v139 = (uint128_t)as_u32(as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v138 < 0.0f), 0xbf800000, ~(uint128_t)(uint32_t)-(int32_t)(v138 == 0.0f) & 0x3f800000)) * *(float_u *)&local_198[48] * (as_f32((uint32_t)v137) * a1->f0x9c_f32 * *(float_u *)&g_149e41f4c));
    v140 = v_fmuladd32x4(v_fmuladd32x4(u128(0x8000000080000000, 0xbf80000080000000), v_shuffle32x4(v136, v136, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v136, v136, 1, 2, 4, 7), 0x3f800000)), v_shuffle32x4(v139, v139, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle32x4((uint128_t)as_u32(v129), (uint128_t)as_u32(v129), 0, 0, 0, 0), v126, v_fmuladd32x4(v_shuffle32x4((uint128_t)as_u32(v130), (uint128_t)as_u32(v130), 0, 0, 0, 0), v_fsub32x4(v92, v89), *(uint128_u *)&local_1ac[4])));
    v141 = v_fmuladd32x4(v140, v83, *(uint128_u *)&local_198[32]);
    v142 = *(uint128_t *)&local_198[16];
    *(uint128_t *)v86 = v140;
    v143 = v_fsub32x4(v142, v141);
    v144 = v_shuffle32x4(v_fmul32x4(v143, v143), 0, 0, 1, 2, 7);
    v145 = v_fadd32x4(v_shuffle32x4(v144, v144, 0, 2, 4, 6), v_shuffle32x4(v144, v144, 1, 3, 5, 7));
    v146 = v_fadd32x4(v_shuffle32x4(v145, v145, 0, 2, 4, 6), v_shuffle32x4(v145, v145, 1, 3, 5, 7));
    *(uint128_t *)v88 = v_shuffle32x4(v141, v146, 0, 1, 2, 7);
    v147 = (struct s_142caeeb0_33 *)a2->f0x0_64;
    v148 = a1->f0x78_32;
    v149 = *(uint128_t *)(((char *)((void *)v147)) + 64);
    v150 = v_shuffle32x4(v_fmul32x4(v149, v149), 0, 0, 1, 2, 7);
    v151 = v_fadd32x4(v_shuffle32x4(v150, v150, 0, 2, 4, 6), v_shuffle32x4(v150, v150, 1, 3, 5, 7));
    v152 = v_fadd32x4(v_shuffle32x4(v151, v151, 0, 2, 4, 6), v_shuffle32x4(v151, v151, 1, 3, 5, 7));
    v153 = rsqrtps(v152);
    local_158 = *(uint128_t *)(((char *)((void *)v147)) + 112);
    sub_144dc3790(&local_158, &local_e8);
    v154 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v153, v153), v152), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v153, v153), v_fmul32x4(v149, v_fsub32x4(v141, local_e8))), 0, 0, 1, 2, 7);
    v155 = v_fadd32x4(v_shuffle32x4(v154, v154, 0, 2, 4, 6), v_shuffle32x4(v154, v154, 1, 3, 5, 7));
    v156 = v_fadd32x4(v_shuffle32x4(v155, v155, 0, 2, 4, 6), v_shuffle32x4(v155, v155, 1, 3, 5, 7));
    v157 = a1->f0x10_f32;
    v158 = as_f32((uint32_t)v156) * *(float_u *)&g_149e41f7c / v157;
    v159 = v_select32x4(insert128(v156, (uint32_t)-(int32_t)(v158 < -1.0f), 0, 32), 0xbf800000, insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v158)), 0, 32));
    if (!(a1->f0x70_f32 > *(float_u *)&g_149e41f44)) {
        v160 = as_f32((uint32_t)v159);
    } else {
        v161 = v_shuffle32x4(v159, v148, 0, 4, 2, 3);
        v162 = v161 ^ u128(0x8000000080000000, 0x8000000080000000);
        v163 = v_fmax_x86_32x4(v162, v161);
        v160 = f32_max_x86(as_f32((uint32_t)v163), as_f32((uint32_t)v_shuffle32x4(v163, v163, 1, 1, 3, 3))) * as_f32((uint32_t)v_select32x4(insert128(v159, (uint32_t)-(int32_t)(as_f32((uint32_t)v159) < as_f32((uint32_t)v162)), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000), ~insert128(v159, (uint32_t)-(int32_t)(as_f32((uint32_t)v159) == 0.0f), 0, 32) & 0x3f800000));
    }
    a1->f0x78_f32 = v160;
    v164 = a1->f0x74_f32;
    v165 = a2->f0x58_f32;
    v166 = *(float_u *)&g_149e41f80;
    if (!(v160 > v164)) {
        if (!(v164 > v160)) goto L_b73;
        v167 = f32_fma(-v166, v165, v164);
        v168 = as_u32(v167);
        v169 = !(v160 > v167);
    } else {
        v170 = f32_fma(v166, v165, v164);
        v168 = as_u32(v170);
        v169 = !(v170 > v160);
    }
    a1->f0x74_32 = v168;
    if (!v169) {
        a1->f0x74_f32 = v160;
    }
L_b73:
    v171 = (uint128_t)as_u32(v157 * v157);
    if ((v_fcmp_uge32x4(v_shuffle32x4(v171, v171, 0, 0, 0, 0), v_shuffle32x4(v146, v146, 3, 3, 7, 7)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        v172 = 0;
        a1->f0xa0_32 = v172;
    } else {
        v173 = a1->f0xa0_f32;
        if (v173 >= 0.0f) {
            v174 = v173 + a2->f0x58_f32;
            a1->f0xa0_f32 = v174;
        }
    }
    if (!v5) {
        sub_14017c310(((struct s_14004d4a0_0 *)(sub_144e6e9f0(((void *)(v4))))), 0x4e757b2d, ((char *)((void *)a1)) + 116, 10);
    }
    v175 = *(uint32_u *)&g_149e41f40;
    v176 = v_shuffle32x4(v_fmul32x4(v140, v140), 0, 0, 1, 2, 7);
    v177 = v_fadd32x4(v_shuffle32x4(v176, v176, 0, 2, 4, 6), v_shuffle32x4(v176, v176, 1, 3, 5, 7));
    if ((v_fcmp_uge32x4(v_shuffle32x4(v175, v175, 0, 0, 0, 0), v_fadd32x4(v_shuffle32x4(v177, v177, 0, 2, 4, 6), v_shuffle32x4(v177, v177, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        return;
    }
    v178 = a1->f0x14_f32;
    v179 = (uint128_t)as_u32(v178 * v178);
    v180 = a1->f0x3c_32;
    v181 = v_shuffle32x4(v180, v180, 0, 0, 0, 0);
    if ((v_fcmp_uge32x4(v_shuffle32x4(v179, v179, 0, 0, 0, 0), v181) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        if (a1->f0xb2_8 != 1) goto L_b89;
    } else {
        v182 = a1->f0x10_f32;
        v183 = (uint128_t)as_u32(v182 * v182);
        v184 = a2->f0x58_f32;
        if ((v_fcmp_uge32x4(v_shuffle32x4(v183, v183, 0, 0, 0, 0), v181) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            v185 = v184 + a1->f0x70_f32;
        } else {
            v185 = f32_max_x86(0.0f, f32_fma(-*(float_u *)&g_149e41f48, v184, a1->f0x70_f32));
        }
        a1->f0x70_f32 = v185;
    }
    if (a1->f0xa4_32 != 0) {
        return;
    }
L_b89:
    v186 = (struct s_142caeeb0_41 *)sub_144f03110(*(uint32_u *)(a2->f0x0_64 + 156));
    if (v186 == NULL) {
        return;
    }
    v187 = v186->f0x50_32;
    if (v187 == 0x1ffff) {
        return;
    }
    v188 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abb6918));
    v189 = *(uint32_u *)(v188->f0x28_64 + ((uint64_t)(v187 & 0x1ffff) << 2));
    if ((~v189 & v188->f0x30_32) == 0) {
        if ((v189 & 0x7fe0000) == (v187 & 0xfffe0000) && v188->f0x0_64 != 0) {
            v190 = (struct s_140264ac0_0 *)sub_144e6e9f0(((void *)(v4)));
            *(uint8_t *)local_198 = 1;
            sub_140264ac0(v190, 0xeccfa2ca, local_198, 10);
            a1->f0xa4_32 = 0;
        }
    }
    return;
}

void sub_142cafd50(struct s_142cafd50_0 *a1)
{
    uint64_t v1, v2;
    uint32_t v3;

    v1 = a1->f0x0_64 + 156;
    v2 = *(uint64_u *)(((char *)(sub_144da6540(*(uint32_u *)v1))) + 4256) + 16;
    *(uint32_u *)v2 = (*(uint32_u *)v2 & 0xfffffffe) | a1->f0x8_8;
    v3 = *(uint32_u *)v1;
    sub_140733da0(v3, 63, v3, a1->f0xc_32); return;
}

void sub_142cafda0(void *a1, void *a2, void *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6;
    uint128_t local_48;
    uint128_t local_38;

    local_48 = *(uint128_t *)a3;
    v1 = *(uint128_t *)a2;
    sub_144dc3790(&local_48, &local_38);
    v2 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = rsqrtps(v4);
    v6 = *(uint32_u *)&g_149e41f54;
    *(uint128_t *)a1 = v_fmuladd32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v5, v5), v4), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v5, v5), v_fmul32x4(v_shuffle32x4(v6, v6, 0, 0, 0, 0), v1), local_38);
    return;
}

uint64_t sub_142cafe30(float a1, float a2, float a3)
{
    float v1, v2, v4;
    uint128_t v3, v5;

    v1 = a3 - a1;
    v2 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v1), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v3 = fmodf(v2 + v1, 6.2831855f);
    v4 = as_f32((uint32_t)v3) - v2;
    v5 = v_select32x4(insert128(v3, (uint32_t)-(int32_t)(v4 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v3, as_u32(v4), 0, 32));
    return (__clobbered_rax & 0xffffffffffffff00) | (uint8_t)(f32_max_x86(as_f32((uint32_t)(v5 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v5)) > a2);
}

void sub_142cafed0(struct s_142cafed0_0 *a1, float a2, float a3)
{
    a1->f0x88_32 = as_u32(a2);
    a1->f0x8c_32 = as_u32(a3);
    return;
}

int8_t sub_142cafef0(struct s_142cafef0_0 *a1)
{
    uint8_t v1;
    uint64_t v2;
    uint32_t local_18;

    sub_1446af260(a1->f0x20_32, a1->f0x24_16, ((struct s_140037f30_1 *)(&local_18)));
    if (local_18 != 128) {
        v1 = 1;
    } else {
        v2 = sub_14470ecc0(((struct s_144707e70_0 *)(a1)));
        v1 = (a1->f0x1dc_f32 > 1e-6f) | (uint8_t)v2;
    }
    return v1;
}

int8_t sub_142caff40(struct s_142caff40_0 *a1)
{
    uint32_t v1, v3;
    uint8_t v2;
    uint8_t local_18[6];

    sub_1446af260(a1->f0x20_32, a1->f0x24_16, ((struct s_140037f30_1 *)(local_18)));
    v1 = *(uint32_u *)local_18;
    v2 = 1;
    v3 = v1 - 8;
    if (v3 <= 56) {
        if (((uint64_t)0x100000000000101 >> ((uint64_t)v3 & 0x3f)) & 1) {
            return v2;
        }
    }
    if (v1 != 128) {
        return 0;
    }
    if ((*(uint8_t *)&local_18[5] & 4) != 0) {
        return v2;
    }
    return sub_14470ecc0(((struct s_144707e70_0 *)(a1)));
}

void sub_142caffa0(struct s_142caffa0_0 *a1)
{
    struct class_1462b03e0 *v1;
    struct s_141d458a0_2 *v2;
    struct s_141d458a0_1 *v3;
    uint64_t v4;
    uint8_t v5, v7;
    uint16_t v6;
    uint8_t local_104[17];
    uint8_t local_f0[17];
    uint8_t local_d8[200];

    ((struct class_146234860 *)((struct class_146234860 *)local_d8))->ctor(((struct s_1400016d0_33 *)(a1->f0x0_64)), ((struct s_1400016d0_33 *)(a1->f0x8_64)), 2);
    v1 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
    v1->vt->vf1(v1, local_d8, 0);
    sub_141d458a0(((struct s_14145ef90_0 *)(local_104)), ((struct s_1400016d0_33 *)(a1->f0x0_64)), ((struct s_1400016d0_33 *)(a1->f0x8_64)));
    v2 = (struct s_141d458a0_2 *)a1->f0x8_64;
    v3 = (struct s_141d458a0_1 *)a1->f0x0_64;
    if (((v3 == NULL) | (v2 == NULL)) == 0) {
        sub_1440b0d00(local_f0, v2, v3);
        *(uint8_t *)&local_104[13] = *(uint8_t *)local_f0;
    }
    v4 = *(uint64_u *)local_104;
    *(uint32_u *)&local_f0[8] = *(uint32_u *)&local_104[8];
    *(uint64_u *)local_f0 = v4;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v5 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
        *(uint8_t *)&local_f0[12] = *(uint8_t *)&local_104[12];
        if (v5 == 0) {
            sub_1455db994();
        }
    } else {
        *(uint8_t *)&local_f0[12] = *(uint8_t *)&local_104[12];
    }
    *(uint8_t *)&local_f0[13] = *(uint8_t *)&local_104[13];
    v6 = *(uint16_u *)&local_104[14];
    *(uint16_u *)&local_f0[14] = v6;
    v7 = *(uint8_t *)&local_104[16];
    *(uint8_t *)&local_f0[16] = v7;
    ((void (*)(FD_ANYARGS))sub_1418175e0)(local_f0, v7);
    ((struct class_146209880 *)((struct class_146209880 *)local_d8))->dtor();
    return;
}

void sub_142cb00b0(struct s_142cb00b0_0 *a1, struct s_142cb00b0_1 *a2)
{
    if (a1 == NULL) {
        return;
    }
    *(uint128_u *)a1 = *(uint128_u *)a2;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        a1->f0x10_8 = 0;
    }
    a1->f0x10_8 = a2->f0x10_8;
    return;
}

void sub_142cb0120(struct s_142cb0120_0 *a1, float a2)
{
    uint128_t v1, v2, v3, v4, v5, v6;
    float v7, v8, v9;

    a1->f0x60_f32 = a2;
    v1 = v_shuffle64x2(*(uint128_u *)&g_149e41f90, *(uint128_u *)&g_149e41fa0, 0, 2);
    v2 = v_shuffle64x2(*(uint128_u *)&g_149e41f88, *(uint128_u *)&g_149e41f98, 0, 2);
    v3 = v_fadd32x4(v_shuffle16x8(v2, u128(0x4b0000004b000000, 0x4b0000004b000000), 0, 9, 2, 11, 4, 13, 6, 15), v_fsub32x4(v_shuffle16x8(v_lshr32x4(v2, 16), u128(0x5300000053000000, 0x5300000053000000), 0, 9, 2, 11, 4, 13, 6, 15), u128(0x5300008053000080, 0x5300008053000080)));
    v4 = (uint128_t)as_u32(a2);
    v5 = v_fmuladd32x4(v_fsub32x4(v_fadd32x4(v_shuffle16x8(v1, u128(0x4b0000004b000000, 0x4b0000004b000000), 0, 9, 2, 11, 4, 13, 6, 15), v_fsub32x4(v_shuffle16x8(v_lshr32x4(v1, 16), u128(0x5300000053000000, 0x5300000053000000), 0, 9, 2, 11, 4, 13, 6, 15), u128(0x5300008053000080, 0x5300008053000080))), v3), v_shuffle32x4(v4, v4, 0, 0, 0, 0), v3);
    v6 = v_ftosi_rtz32x4(v5);
    *(uint128_u *)(((char *)((void *)a1)) + 28) = v6 | (v_ftosi_rtz32x4(v_fsub32x4(v5, u128(0x4f0000004f000000, 0x4f0000004f000000))) & v_ashr32x4(v6, 31));
    v7 = *(float_u *)&g_149e41f0c;
    a1->f0x4_f32 = f32_fma(a2, *(float_u *)&g_149e41f14 - v7, v7);
    v8 = *(float_u *)&g_149e41f10;
    a1->f0x8_f32 = f32_fma(a2, *(float_u *)&g_149e41f18 - v8, v8);
    v9 = *(float_u *)&g_149e41f04;
    a1->f0xc_f32 = f32_fma(a2, *(float_u *)&g_149e41f08 - v9, v9);
    return;
}

int32_t sub_142cb0240(void *a1, struct s_142cb0240_1 *a2, struct class_1465f5630 *a3, uint32_t a4)
{
    uint64_t rbp;
    uint64_t rax;
    struct s_142cb0240_33 *v1;
    uint64_t v2, v6, v7, v9, v10, v19;
    struct s_142cb0240_34 *v3;
    uint32_t v4;
    uint32_t v5, v8;
    float v11;
    uint128_t v12, v13, v14, v15, v18;
    uint8_t v16;
    struct s_142cb0240_35 *v17;
    struct s_1450cb0e0_0 *v20;
    struct s_1450cb0e0_0 *v21;
    uint8_t local_3f8[32];
    uint128_t local_3d8;
    uint128_t local_3c8;
    uint128_t local_3b8;
    uint8_t local_3a8[16];
    uint8_t local_398[16];
    uint8_t local_1a8[20];
    uint8_t local_188[232];
    uint64_t local_88;
    uint64_t local_80;

    *(uint8_t *)a1 = 0;
    v1 = (struct s_142cb0240_33 *)a3->f0x10_64;
    if (a3->f0x68_32 <= a4) {
        v2 = 0;
    } else {
        rax = a4;
        v3 = ((struct class_1466d7820 *)(*(ptr_u *)(((char *)((void *)a3)) + (rax << 3) + 32)));
        if (v3 == NULL) {
            v2 = 0;
        } else {
            v4 = v3->f0xd0_32 & 0x7ff;
            if (v4 != 255) {
                v5 = v3->f0x68_32;
                if (v5 < 1) {
                    rax = v4;
                    v2 = 0;
                    goto L_b21;
                }
                v6 = (int64_t)v5 + 1;
                rax = 0;
                do {
                    v7 = *(uint64_u *)(((char *)((void *)v3)) + (v6 << 3) + 16);
                    if (v7 != 0) {
                        *(uint64_u *)(local_3f8 + ((int64_t)(int32_t)rax << 3) + 96) = v7;
                        rax = (uint32_t)rax + 1;
                    }
                    v6 = v6 - 1;
                } while (v6 > 1);
                if ((uint32_t)rax == 0) {
                    v2 = 0;
                    goto L_b21;
                }
                for (;;) {
                    v3 = ((struct class_1466d7820 *)(*(ptr_u *)(local_3f8 + ((int64_t)(int32_t)rax << 3) + 88)));
                    if ((v3->f0xd0_32 & 0x7ff) == 255) break;
                    v8 = v3->f0x68_32;
                    rax = (uint32_t)rax - 1;
                    if (v8 < 1) goto continue_b19;
                    v9 = (int64_t)v8 + 1;
                    do {
                        v10 = *(uint64_u *)(((char *)((void *)v3)) + (v9 << 3) + 16);
                        if (v10 != 0) {
                            *(uint64_u *)(local_3f8 + ((int64_t)(int32_t)rax << 3) + 96) = v10;
                            rax = (uint32_t)rax + 1;
                        }
                        v9 = v9 - 1;
                    } while (v9 > 1);
                continue_b19:
                    if ((uint32_t)rax == 0) {
                        v2 = 0;
                        goto L_b21;
                    }
                }
            }
            v11 = *(float_u *)&g_149e42134;
            local_3d8 = *(uint128_t *)(((char *)((void *)v1)) + 112);
            v12 = (uint128_t)as_u32(v11 * v11);
            sub_144dc3790(&local_3d8, local_398);
            ((struct class_1466d7820 *)((struct class_1466d7820 *)v3))->vf142(&local_3b8, (uint64_t)(&rax));
            v13 = v_fsub32x4(*(uint128_t *)local_398, local_3b8);
            v14 = v_fmul32x4(v13, v13);
            v15 = (uint32_t)v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
            if (__builtin_expect(!!((v_fcmp_ugt32x4(v_shuffle32x4(v15, v15, 0, 0, 0, 0), v_shuffle32x4(v12, v12, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0), 0)) {
                ((int32_t (*)(FD_ANYARGS))sub_142caaa00)(a2,   &rax);
                v2 = (rbp & 0xffffffffffffff00) | 1;
            } else {
                v2 = (rbp & 0xffffffffffffff00) | 1;
                if (v3->f0xd8_f32 > *(float_u *)&g_149e42138) {
                    ((int32_t (*)(FD_ANYARGS))sub_142caaa00)(a2,   &rax);
                }
            }
        }
    }
L_b21:
    if (a2->f0x19c_32 == 0) {
        v16 = 1;
    } else {
        v17 = (struct s_142cb0240_35 *)sub_144dd79f0(v1->f0x9c_32);
        if (__builtin_expect(!!(v17 == NULL), 0)) {
            v16 = 0;
        } else {
            v17->f0x14_8 = v17->f0x14_8 | 0x20;
            v16 = a2->f0x19c_32 == 0;
        }
        if (((uint8_t)v2 | v16) == 0) {
            if (*(int32_u *)&g_147c2659c > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
                sub_1455db8cc(&g_147c2659c);
                if (*(uint32_u *)&g_147c2659c == -1) {
                    *(uint32_u *)&g_147c26598 = *(uint32_u *)&g_149e4213c;
                    sub_1455db934(&g_147c2659c);
                }
            }
            local_3c8 = *(uint128_t *)(((char *)((void *)a2)) + 400);
            *(uint32_u *)local_3a8 = a2->f0x1a0_32;
            *(uint32_u *)&local_3a8[12] = 2;
            *(uint64_u *)&local_3a8[4] = 0x23f000000;
            ((struct class_1466e5460 *)((struct class_1466e5460 *)local_398))->ctor(((struct s_140007b80_0 *)(local_3a8)), &local_3c8);
            v18 = a2->f0x1a4_32;
            *(uint32_u *)&local_188[228] = *(uint32_u *)&g_147c26598;
            *(uint32_u *)&local_1a8[16] = 0x471c4000;
            sub_1411f2c10(((struct class_1464029b0 *)(local_188)));
            v19 = *(uint64_u *)&g_14a955128;
            *(uint8_t *)&local_188[112] = 0;
            *(uint64_u *)&local_188[136] = v19;
            *(uint64_u *)&local_188[120] = 0;
            *(uint32_u *)&local_188[160] = 0xbf800000;
            *(uint32_u *)&local_188[152] = 0;
            *(uint8_t *)&local_188[176] = 0;
            *(uint8_t *)&local_188[192] = 0;
            sub_14087ac80(((struct class_1466e16d8 *)(local_1a8)), 1);
            sub_1411f2b40(((struct class_1466e16d8 *)(local_1a8)), v18);
            sub_1411f2d00(a3, ((struct s_1411f3b50_1 *)(local_398)), 0);
            *(ptr_u *)local_398 = (void *)&g_1466e5460;
            v20 = (struct s_1450cb0e0_0 *)local_80;
            if (v20 != NULL) {
                sub_1450cb0e0(v20, &local_80);
            }
            local_80 = 0;
            v21 = (struct s_1450cb0e0_0 *)local_88;
            if (v21 != NULL) {
                sub_1450cb0e0(v21, &local_88);
            }
            return (v2 & 0xffffffffffffff00) | 1;
        }
    }
    if ((v16 & (uint8_t)v2) != 1) {
        return v2;
    }
    *(uint8_t *)a1 = 1;
    return 0;
}

void sub_142cb05c0(struct s_142cb05c0_0 *a1, struct s_142cb05c0_1 *a2, float a3, uint128_t a4)
{
    float v1, v2;
    uint128_t v3, v10, v11;
    void *v4;
    uint32_t v5, v7, v9, v13, v15, v16;
    uint64_t v6, v17;
    struct s_142cb05c0_32 *v8;
    struct s_142cb05c0_33 *v12;
    struct s_142cb05c0_34 *v14;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint8_t local_58[32];
    uint8_t local_38[16];

    v1 = *(float_u *)&g_149e41ef4;
    v2 = f32_fma(a3, *(float_u *)&g_149e41ef8 - v1, v1);
    a1->f0x1b0_f32 = v2;
    sub_142cb0120(((struct s_142caeeb0_0 *)(((char *)((void *)a1)) + 432)), v2);
    a1->f0x214_32 = *(uint32_u *)&g_149e41f5c;
    a1->f0x1c8_32 = v_select32x4((uint128_t)(uint32_t)-(int32_t)!(0.0f <= as_f32((uint32_t)a4)), u128(0xbf800000bf800000, 0xbf800000bf800000), insert128(a4, as_u32(as_f32((uint32_t)a4) / a1->f0x1b0_f32), 0, 32));
    a1->f0x1c0_64 = *(uint64_u *)&g_149e41efc;
    a1->f0x258_32 = *(uint32_u *)&g_14abbef40;
    v3 = *(uint128_t *)(((char *)((void *)a2)) + 80);
    local_78 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    local_68 = v3;
    sub_142cafda0(local_58, &local_68, &local_78);
    v4 = ((char *)((void *)a1)) + 512;
    *(uint128_t *)v4 = *(uint128_t *)local_58;
    *(uint128_t *)(((char *)((void *)a1)) + 480) = v_shuffle32x4(0, *(uint128_u *)v4, 4, 5, 6, 3);
    *(uint128_t *)(((char *)((void *)a1)) + 496) = 0;
    a1->f0x228_32 = 0;
    a1->f0x220_64 = 0;
    a1->f0x22c_32 = *(uint32_u *)&g_149e41f6c;
    a1->f0x25c_32 = 0;
    a1->f0x261_16 = 0;
    *(uint64_u *)&a1->f0x244_32 = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 588) = 0xbf80000000000000;
    a1->f0x254_32 = 2;
    a1->f0x270_32 = 0;
    a1->f0x274_8 = 1;
    *(uint128_t *)&a1->f0x230_32 = 0;
    v5 = a2->f0x9c_32;
    v6 = ((uint64_t)(sub_144d9f7c0(v5)));
    if (v6 == 0) {
        v7 = v5;
    } else {
        v8 = (struct s_142cb05c0_32 *)sub_144ecfea0(((void *)(v6)));
        local_88 = *(uint128_t *)v8;
        v9 = v8->f0x10_32;
        ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_88, v9, 1,   &v10);
        a1->f0x230_32 = v10;
        local_98 = *(uint128_t *)v8;
        ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_98, v9, 1,   &v11);
        a1->f0x244_32 = v11;
        v7 = a2->f0x9c_32;
    }
    v12 = (struct s_142cb05c0_33 *)sub_144f03110(v7);
    if (v12 != NULL) {
        v13 = v12->f0x50_32;
        if (v13 != 0x1ffff) {
            v14 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
            v15 = v13 & 0x1ffff;
            v16 = *(uint32_u *)(v14->f0x28_64 + ((uint64_t)v15 << 2));
            if ((~v16 & v14->f0x30_32) == 0) {
                if ((v16 & 0x7fe0000) == (v13 & 0xfffe0000)) {
                    v17 = v14->f0x0_64;
                    if (v17 != 0) {
                        *(uint64_u *)local_38 = v17 + v15 * v14->f0x8_32;
                        *(ptr_u *)&local_38[8] = a2;
                        *(ptr_u *)local_58 = local_38;
                        *(ptr_u *)&local_58[8] = (void *)sub_142cb0840;
                        *(ptr_u *)&local_58[16] = (void *)sub_1408d04c0;
                        *(ptr_u *)&local_58[24] = (void *)sub_140004380;
                        sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_58)));
                    }
                }
            }
        }
    }
    a1->f0x260_8 = 1;
    sub_1443dd840();
    return;
}
