#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142462d30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/scene/scene_140004220.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"
#include "americas/src/sub_story/game/audio/audio_140013a90.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_140031a00.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/renderer/renderer_140064010.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/audio/audio_140073030.h"
#include "americas/src/sub_story/game/audio/audio_140074070.h"
#include "americas/src/sub_story/game/audio/audio_140078fe0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/audio/audio_140084350.h"
#include "americas/src/sub_story/game/audio/audio_140088aa0.h"
#include "americas/src/sub_story/game/audio/audio_140095400.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/scene/scene_1400ea470.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/network/network_1400f8c10.h"
#include "americas/src/sub_story/game/scene/scene_1400ff240.h"
#include "americas/src/sub_story/game/renderer/renderer_14010a760.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/task/ai_14014d5f0.h"
#include "americas/src/sub_story/game/audio/audio_1401a32b0.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/peds/peds_1401e8110.h"
#include "americas/src/sub_story/game/peds/peds_1402253c0.h"
#include "americas/src/sub_story/game/audio/audio_1402713e0.h"
#include "americas/src/sub_story/game/task/ai_1402eb370.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/network/network_1403766b0.h"
#include "americas/src/sub_story/game/camera/camera_14037d730.h"
#include "americas/src/sub_story/game/camera/camera_14037e810.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/renderer/renderer_1403cb700.h"
#include "americas/src/sub_story/game/audio/audio_14043b710.h"
#include "americas/src/sub_story/game/task/ai_14045ca60.h"
#include "americas/src/sub_story/game/system/system_14048a1e0.h"
#include "americas/src/sub_story/game/audio/audio_14055f9b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140612660.h"
#include "americas/src/sub_story/game/audio/audio_14067a9d0.h"
#include "americas/src/sub_story/game/task/ai_1407d1e30.h"
#include "americas/src/sub_story/game/network/network_1407df690.h"
#include "americas/src/sub_story/game/script/script_140844220.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/peds/peds_140a02000.h"
#include "americas/src/sub_story/game/audio/audio_140adf130.h"
#include "americas/src/sub_story/game/audio/audio_140bee0b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140fac740.h"
#include "americas/src/sub_story/game/frontend/frontend_141068dd0.h"
#include "americas/src/sub_story/game/frontend/frontend_14106a4a0.h"
#include "americas/src/sub_story/game/frontend/frontend_14106a6b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1410a9ae0.h"
#include "americas/src/sub_story/game/audio/audio_1410a9b90.h"
#include "americas/src/sub_story/game/text/text_1410fbf80.h"
#include "americas/src/sub_story/game/audio/audio_14127ae20.h"
#include "americas/src/sub_story/game/audio/audio_1413a7c20.h"
#include "americas/src/sub_story/game/physics/physics_1413be430.h"
#include "americas/src/sub_story/game/vfx/vfx_1414fb130.h"
#include "americas/src/sub_story/game/peds/peds_141702a90.h"
#include "americas/src/sub_story/game/renderer/renderer_141774370.h"
#include "americas/src/sub_story/game/task/ai_1419f1680.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141acfbc0.h"
#include "americas/src/sub_story/game/streaming/streaming_141b5dee0.h"
#include "americas/src/sub_story/game/stats/stats_141cc4c10.h"
#include "americas/src/sub_story/game/audio/audio_141cd5270.h"
#include "americas/src/sub_story/game/weapons/weapons_141d25a80.h"
#include "americas/src/sub_story/game/weapons/weapons_141d25ac0.h"
#include "americas/src/sub_story/game/network/network_141d64cf0.h"
#include "americas/src/sub_story/game/network/network_141d64f20.h"
#include "americas/src/sub_story/game/network/network_141d64f50.h"
#include "americas/src/sub_story/game/scene/scene_141dd2480.h"
#include "americas/src/sub_story/game/network/network_141de88b0.h"
#include "americas/src/sub_story/game/vfx/vfx_141f7ff00.h"
#include "americas/src/sub_story/game/peds/peds_1420251c0.h"
#include "americas/src/sub_story/game/task/ai_1423692f0.h"
#include "americas/src/sub_story/game/streaming/streaming_1423fc760.h"
#include "americas/src/sub_story/game/camera/camera_1424378e0.h"
#include "americas/src/sub_story/game/camera/camera_14243cef0.h"
#include "americas/src/sub_story/game/peds/peds_1427a6fc0.h"
#include "americas/src/sub_story/game/peds/peds_142d55c80.h"
#include "americas/src/sub_story/game/peds/peds_143020a00.h"
#include "americas/src/sub_story/game/audio/audio_1433a8200.h"
#include "americas/src/sub_story/game/peds/peds_14399c030.h"
#include "americas/src/sub_story/game/peds/peds_1439a0340.h"
#include "americas/src/sub_story/game/audio/audio_144531990.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06d0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd12a0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/audio/audio_144e66d30.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/peds/peds_144eb6c10.h"
#include "americas/src/sub_story/game/peds/peds_144eb7050.h"
#include "americas/src/sub_story/game/scene/scene_144f02c90.h"
#include "americas/src/sub_story/game/audio/audio_144f1bb50.h"
#include "americas/src/sub_story/game/task/ai_144f1f5f0.h"
#include "americas/src/sub_story/game/peds/peds_144f68b80.h"
#include "americas/src/sub_story/game/audio/audio_144f85630.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd51c0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd5630.h"
#include "americas/src/sub_story/game/audio/audio_145024b40.h"
#include "americas/src/sub_story/game/script/script_145069f10.h"
#include "americas/src/sub_story/game/stats/stats_1450a1260.h"
#include "americas/src/sub_story/game/peds/peds_1451b9cb0.h"
#include "americas/src/sub_story/game/task/ai_145226dc0.h"
#include "americas/src/sub_story/game/audio/audio_1453c8340.h"
#include "americas/src/sub_story/game/vfx/vfx_1454c6bf0.h"
#include "americas/src/sub_story/game/system/system_1454eeef0.h"
#include "americas/src/sub_story/game/system/system_1454ef040.h"
#include "americas/src/sub_story/game/animation/animation_14550f150.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/vfx/vfx_145835160.h"
#include "americas/src/sub_story/game/audio/audio_145981060.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1459810d0.h"
#include "americas/src/sub_story/game/network/network_145ab4c30.h"
#include "americas/src/sub_story/game/network/network_145ab4cc0.h"
#include "americas/src/sub_story/game/renderer/renderer_145ad1ce0.h"
#include "americas/src/sub_story/game/frontend/frontend_145b3ba70.h"
#include "americas/src/sub_story/game/frontend/frontend_145b3bc20.h"
#include "americas/src/sub_story/game/scene/scene_145bd86d0.h"
#include "americas/src/sub_story/game/vfx/vfx_145c442b0.h"
#include "americas/src/sub_story/game/peds/peds_145cab4a0.h"
#include "americas/src/sub_story/game/streaming/streaming_145cab660.h"

void sub_142462d30(uint32_t a1)
{
    uint32_t v1;
    void *v2;

    v1 = *(uint32_u *)&g_14a9f7304;
    if (v1 != *(uint32_u *)&g_14a9f7300) {
        if ((uint8_t)sub_142462d70(a1) == 0) {
            v2 = *(ptr_u *)&g_14a9f7308;
            *(uint32_u *)&g_14a9f7304 = v1 + 1;
            *(uint32_u *)(((char *)(v2)) + ((uint64_t)v1 << 2)) = a1;
        }
    }
    return;
}

int8_t sub_142462d70(uint32_t a1)
{
    uint32_t v1;
    void *v2;
    uint64_t v3, v4, v5;

    v1 = *(uint32_u *)&g_14a9f7304;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_14a9f7308;
        if (*(uint32_u *)v2 == a1) {
            return 1;
        }
        v3 = (uint64_t)v1 - 1;
        v4 = 0;
        for (;;) {
            if (v3 == v4) {
                v5 = v1;
                break;
            }
            v5 = v4 + 1;
            if (*(uint32_u *)(((char *)(v2)) + (v4 << 2) + 4) == a1) break;
            v4 = v5;
        }
        return v5 < v1;
    }
    return 0;
}

int32_t sub_142462dc0(struct s_142462dc0_0 *a1, struct s_142462dc0_1 *a2, uint32_t a3)
{
    struct s_142462dc0_32 *v1;
    uint8_t v2;
    uint64_t v3, v4;
    uint8_t local_278[592];

    v1 = (struct s_142462dc0_32 *)sub_145226dc0(a2->f0x9c_32);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = (uint32_t)sub_1439a6a70(v1->f0x680_32) != 0;
    }
    v3 = sub_141069f30(a2);
    sub_142464a80(((struct class_1466e56c0 *)(local_278)), (uint32_t)v3, a2, a1->f0x84_32, v2);
    v4 = sub_140365c60(((struct s_14019a870_32 *)(local_278)));
    if ((uint8_t)v4 != 0) {
        a1->f0xb4_32 = a3;
        a1->f0xac_32 = a1->f0x84_32;
    }
    ((struct class_1466e56b8 *)((struct class_1466e56b8 *)local_278))->dtor();
    return v4;
}

int32_t sub_142462e60(struct s_1424633e0_0 *a1, struct s_1424633e0_1 *a2)
{
    return sub_1424633e0(a1, a2);
}

int32_t sub_142462e70(struct s_142462e70_0 *a1, struct s_1410a9b90_0 *a2, uint32_t a3, uint32_t a4)
{
    uint64_t v1;
    uint32_t v2;
    uint8_t local_330[168];
    uint8_t local_288[592];

    v1 = sub_141069f30(a2);
    memcpy(local_330, a1, 168);
    sub_142462f20(((struct class_1466e56c0 *)(local_288)), (uint32_t)v1, a2, ((struct s_14067a9e0_0 *)(local_330)));
    if ((uint32_t)sub_1410a9ae0(((struct class_1466e56c0 *)(local_288))) != 0) {
        if ((uint8_t)sub_140365c60(((struct s_14019a870_32 *)(local_288))) != 0) {
            a1->f0xb0_32 = a3;
            a1->f0xa8_32 = a4;
            v2 = ((uint64_t)a4 & 0xffffffffffffff00) | 1;
            ((struct class_1466e56b8 *)((struct class_1466e56b8 *)local_288))->dtor();
            return v2;
        }
    }
    v2 = 0;
    ((struct class_1466e56b8 *)((struct class_1466e56b8 *)local_288))->dtor();
    return v2;
}

void sub_142462f20(struct class_1466e56c0 *a1, uint32_t a2, struct s_1410a9e60_3 *a3, struct s_1424630e0_1 *a4)
{
    uint32_t v1, v3, v4, v7, v9, v10, v11;
    void *v2, *v5, *v8;
    uint128_t v6;
    uint8_t local_278[104];

    ((struct class_1466e56c0 *)((struct class_1466e56c0 *)local_278))->ctor_2(a2, 104, a3);
    sub_142463040(((struct class_1466e56c0 *)(local_278)), a3);
    sub_1424630e0(((struct class_1466e56c0 *)(local_278)), a4);
    sub_142463170(((struct class_1466e56c0 *)(local_278)), a3);
    v1 = *(uint32_u *)&local_278[88];
    if (v1 == 0) {
        ((struct class_1466e56c0 *)(a1))->ctor_2(a2, 0, 0);
    } else {
        v2 = *(ptr_u *)&local_278[96];
        v3 = v1 - 1;
        v4 = v3 & 0x12c873;
        for (;;) {
            v5 = ((char *)(v2)) + (uint64_t)v4 * 528;
            v6 = *(uint128_t *)v5;
            v7 = movemask8x16(v_eq8x16(v6, u128(0x4e4e4e4e4e4e4e4e, 0x4e4e4e4e4e4e4e4e)));
            if (v7 != 0) {
                v8 = ((char *)(v5)) + 16;
                v9 = (uint16_t)v7;
                do {
                    v10 = ctz32(v9);
                    if (*(uint32_u *)(((char *)(v8)) + (v10 << 5)) != 0x96439ce) goto continue_142462fd5;
                    if (__builtin_expect(!!((v10 | (v4 << 4)) != -1), 0)) {
                        ((struct class_1466e56c0 *)(a1))->ctor_7(((struct class_1466e56c0 *)(local_278)));
                        ((struct class_1466e56b8 *)((struct class_1466e56b8 *)local_278))->dtor();
                        return;
                    }
                    ((struct class_1466e56c0 *)(a1))->ctor_2(a2, 0, 0);
                    ((struct class_1466e56b8 *)((struct class_1466e56b8 *)local_278))->dtor();
                    return;
                continue_142462fd5:
                    v11 = (v9 - 1) & v9;
                    v9 = v11;
                } while (v9 != 0);
            }
            if (movemask8x16(v_select8x16(v6, v_neg8x16(v6), v6) & v_ne8x16(v6, 0)) != 0) {
                ((struct class_1466e56c0 *)(a1))->ctor_2(a2, 0, 0);
                break;
            }
            v4 = (v4 + 1) & v3;
        }
    }
    ((struct class_1466e56b8 *)((struct class_1466e56b8 *)local_278))->dtor();
    return;
}

void sub_142463040(struct s_141b5dee0_0 *a1, struct s_142463040_1 *a2)
{
    struct s_14399c030_0 *v1;
    uint8_t v2;
    uint8_t local_41;
    uint64_t local_40;
    uint8_t local_38[32];

    local_41 = 0;
    if (a2 == NULL) {
        sub_142463340(a1, 0, 0); return;
    }
    v1 = (struct s_14399c030_0 *)sub_145226dc0(a2->f0x9c_32);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        *(ptr_u *)local_38 = &local_40;
        *(ptr_u *)&local_38[8] = (void *)sub_1424633a0;
        local_40 = (uint64_t)&local_41;
        *(ptr_u *)&local_38[16] = (void *)sub_1401167b0;
        *(ptr_u *)&local_38[24] = (void *)sub_140004380;
        sub_14399c030(v1, ((struct s_140007b80_0 *)(local_38)));
        v2 = local_41;
    }
    sub_142463340(a1, a2, v2 & 1);
    return;
}

struct s_1424630e0_16 *sub_1424630e0(struct class_1466e56c0 *a1, struct s_1424630e0_1 *a2)
{
    struct s_1424630e0_16 *v1;
    uint32_t v2, v3, v6, v8, v10;
    uint64_t v4, v5, v7, v9;

    v1 = (struct s_1424630e0_16 *)a1->f0x50_64;
    if (v1 == NULL) {
        return v1;
    }
    v2 = v1->f0x14_32;
    if (!(v2 == 0)) {
        if (v2 != 1) {
            return ((struct s_1403661b0_32 *)(sub_142463300(a1, ((struct s_14055f9e0_16 *)(a2)))));
        }
        v6 = a2->f0x24_32;
        if (v6 != 0) {
            v7 = v6;
            sub_141b5dee0(a1, 0xb27dfda3, v7);
        } else {
            v8 = a2->f0x14_32;
            if (v8 != 0) {
                v9 = v8;
                sub_141b5dee0(a1, 0xb27dfda3, v9);
            }
        }
        v10 = a2->f0x4_32;
        if (v10 == 0) {
            return ((struct s_1403661b0_32 *)(sub_142463300(a1, ((struct s_14055f9e0_16 *)(a2)))));
        }
        v4 = 0x811dbf7;
        v5 = v10;
    } else {
        v3 = a2->f0x4_32;
        if (__builtin_expect(!!(v10 == 0), 0)) {
            return ((struct s_1403661b0_32 *)(sub_142463300(a1, ((struct s_14055f9e0_16 *)(a2)))));
        }
        v4 = 0x96439ce;
        v5 = v3;
    }
    sub_141b5dee0(a1, v4, v5);
    return ((struct s_1403661b0_32 *)(sub_142463300(a1, ((struct s_14055f9e0_16 *)(a2)))));
}

void sub_142463170(struct s_141b5dee0_0 *a1, struct s_142463170_1 *a2)
{
    struct s_14399c030_0 *v1;
    uint8_t v2;
    uint8_t local_41;
    uint64_t local_40;
    uint8_t local_38[32];

    local_41 = 0;
    v1 = (struct s_14399c030_0 *)sub_145226dc0(a2->f0x9c_32);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        *(ptr_u *)local_38 = &local_40;
        *(ptr_u *)&local_38[8] = (void *)sub_1424631f0;
        local_40 = (uint64_t)&local_41;
        *(ptr_u *)&local_38[16] = (void *)sub_1401167b0;
        *(ptr_u *)&local_38[24] = (void *)sub_140004380;
        sub_14399c030(v1, ((struct s_140007b80_0 *)(local_38)));
        v2 = local_41;
    }
    sub_142463230(a1, a2, v2 & 1);
    return;
}

uint64_t sub_1424631f0(void *a1, struct s_1424631f0_1 *a2)
{
    void *v1;

    v1 = (void *)sub_144f68b80(a2->f0x9c_32);
    if (__builtin_expect(!!(v1 != NULL), 1)) {
        if (*(uint8_t *)(((char *)(v1)) + 0x576e) != 0 || (*(uint8_t *)(((char *)(v1)) + 0x5810) & 1) != 0) {
            v1 = *(ptr_u *)a1;
            *(uint8_t *)v1 = 1;
        }
    }
    return (uint64_t)v1;
}

void sub_142463230(struct s_141b5dee0_0 *a1, struct s_142463230_1 *a2, uint8_t a3)
{
    sub_142463260(a1, a3);
    sub_145cab4a0(a1, a2->f0x9c_32); return;
}

void sub_142463260(struct s_141b5dee0_0 *a1, uint8_t a2)
{
    struct s_145ab4cc0_1 *v1;

    v1 = (struct s_145ab4cc0_1 *)sub_141d25ac0(a2 != 0 ? (uint32_t)0x7bccbd4e : 0x80370dd);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_145ab4cc0(a1, v1); return;
    }
    return;
}

void sub_1424632a0(void *a1, struct s_1424632a0_1 *a2)
{
    uint32_t v1;
    uint64_t v2;
    struct s_1424632a0_32 *v3;
    void *v4;

    if (a2 == NULL) {
        return;
    }
    v1 = a2->f0x9c_32;
    v2 = ((uint64_t)(sub_144f68b80(v1)));
    if (v2 == 0) {
        return;
    }
    if (*(uint8_t *)(v2 + 0x576e) != 0 || (*(uint8_t *)(v2 + 0x5810) & 1) != 0) {
        v3 = (struct s_1424632a0_32 *)sub_144e59150(v1);
        if (v3 != NULL) {
            v4 = *(ptr_u *)(((char *)(a1)) + (~(uint32_t)v3->f0x2b_8 & 8));
            *(uint32_u *)v4 = *(uint32_u *)v4 + 1;
        }
    }
    return;
}

int8_t sub_142463300(struct class_1466e56c0 *a1, struct s_142463300_1 *a2)
{
    sub_141b5dee0(a1, 0x102bc873, a2->f0x34_32);
    return sub_141b5dee0(a1, 0x26f12a7d, a2->f0x44_32);
}

void sub_142463340(struct s_141b5dee0_0 *a1, struct s_142463340_1 *a2, uint8_t a3)
{
    uint64_t v1;
    struct s_145ab4cc0_1 *v2;
    uint32_t local_1c;

    sub_141d25a80(&local_1c, a2);
    if (a3 != 0) {
        v1 = 0xd635b361;
    } else {
        v1 = local_1c;
    }
    v2 = (struct s_145ab4cc0_1 *)sub_141d25ac0(v1);
    if (v2 != NULL) {
        sub_145ab4cc0(a1, v2);
    }
    if (a2 != NULL) {
        sub_145cab4a0(a1, a2->f0x9c_32); return;
    }
    return;
}

void sub_1424633a0(void *a1, struct s_1424633a0_1 *a2)
{
    void *v1;
    uint64_t v2;

    v1 = *(ptr_u *)a1;
    if (*(uint8_t *)v1 != 0) {
        return;
    }
    v2 = ((uint64_t)(sub_144f68b80(a2->f0x9c_32)));
    if (v2 != 0 && (*(uint8_t *)(v2 + 0x576e) != 0 || (*(uint8_t *)(v2 + 0x5810) & 1) != 0)) {
        *(uint8_t *)v1 = 1;
    }
    return;
}

int32_t sub_1424633e0(struct s_1424633e0_0 *a1, struct s_1424633e0_1 *a2)
{
    uint64_t rsi;
    uint32_t v1, v2, v12, v14, v26, v35, v38, v39;
    struct s_1424633e0_32 *v3;
    uint64_t v4, v5, v6, v13, v16, v23, v29, v30, v31, v32, v37;
    struct s_1424633e0_33 *v7;
    struct s_1424633e0_34 *v8;
    struct s_1424633e0_35 *v9;
    struct s_1424633e0_36 *v10;
    struct s_1424633e0_37 *v11;
    void *v15;
    bool v17;
    uint128_t v18, v19, v20, v21, v22;
    v256_t v24, v25, v33, v34;
    uint8_t v27, v28, v36;
    uint32_t local_55c;
    uint64_t local_558;
    uint64_t local_550;
    uint64_t local_548;
    uint64_t local_540;
    uint8_t local_538[88];
    uint8_t local_4e0[17];
    uint8_t local_4b9[429];
    uint8_t local_308[28];
    uint8_t local_2e8[88];
    uint8_t local_290[17];
    uint8_t local_269[461];
    uint128_t local_98;
    uint8_t local_80[64];

    v1 = a1->f0x64_32;
    v2 = a1->f0x74_32;
    v3 = (struct s_1424633e0_32 *)sub_145226dc0(a2->f0x9c_32);
    if (v3 == NULL) {
        v4 = 0;
    } else {
        v4 = (rsi & 0xffffffffffffff00) | (uint8_t)((uint32_t)sub_1439a6a70(v3->f0x680_32) != 0);
    }
    ((struct class_1466e56b8 *)((struct class_1466e56b8 *)local_538))->ctor();
    *(ptr_u *)local_538 = (void *)&g_1466e56c0;
    *(uint32_u *)&local_308[24] = 0x1ffff;
    v5 = sub_141069f30(a2);
    v6 = (uint32_t)v5;
    v7 = (struct s_1424633e0_33 *)sub_144dd7540(a2->f0x9c_32);
    if (__builtin_expect(!!(v7 != NULL), 0)) {
        v8 = (struct s_1424633e0_34 *)v7->f0x898_64;
        if (((v8 == NULL) | ((v7->f0x10_8 & 0x20) == 0)) == 0) {
            local_558 = (uint64_t)a1;
            local_55c = v1;
            local_540 = 0;
            local_548 = 0;
            local_550 = 0;
            sub_142463930(v8->f0x9c_32, &local_540, &local_548, &local_550);
            v9 = (struct s_1424633e0_35 *)local_540;
            v10 = (struct s_1424633e0_36 *)local_548;
            v11 = (struct s_1424633e0_37 *)local_550;
            if (((v11 != NULL) & ((v10 != NULL) & (v9 != NULL))) != 1) {
                v12 = local_55c;
                a1 = (struct s_1424633e0_0 *)local_558;
                if (v2 != 0) {
                    v13 = v12;
                    goto L_b24;
                }
                if (__builtin_expect(!!(v12 == 0), 1)) {
                    v13 = v12;
                    goto L_b24;
                }
                v13 = v12;
            } else {
                *(uint32_u *)local_80 = 0xffffffff;
                *(uint64_u *)&local_80[16] = 0;
                *(v256_u *)&local_80[32] = v256(0, 0, 0, 0);
                v14 = v11->f0x14_32;
                *(uint32_u *)&local_80[4] = v14;
                *(uint32_u *)&local_80[8] = v10->f0x14_32;
                v15 = *(ptr_u *)&g_14a9e88c0;
                *(uint32_u *)&local_80[12] = v9->f0x14_32;
                *(uint32_u *)&local_80[24] = 0x3f733333;
                v16 = ((uint64_t)(((void * (*)(FD_ANYARGS))sub_144eb58a0)(v15, local_80, (uint8_t)v14)));
                v13 = local_55c;
                v17 = (uint32_t)v16 == 4;
                if (v17 || (uint32_t)v16 == 2) {
                    v18 = *(uint128_t *)(((char *)((void *)a2)) + 80);
                    v19 = v_shuffle32x4(v_fmul32x4(v18, v18), 0, 0, 1, 2, 7);
                    v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
                    v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
                    v22 = rsqrtps(v21);
                    local_98 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v22, v22), v21), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v22, v22), v18);
                    sub_1424639c0(((struct class_1466e56c0 *)(local_2e8)), (uint32_t)v5, a2, v13, v2, v17, ((uint64_t)(&local_98)), (uint8_t)v4);
                    v23 = (uint64_t)local_2e8;
                    goto L_b20;
                }
                a1 = (struct s_1424633e0_0 *)local_558;
            }
            if ((uint32_t)v13 == a1->f0x94_32) goto L_b24;
            sub_142463f50(((struct class_1466e56c0 *)(local_2e8)), (uint32_t)v5, (uint32_t)v13, a2, (uint8_t)v4);
            v23 = (uint64_t)local_2e8;
        L_b20:
            v24 = *(v256_u *)(v23 + 28);
            v25 = *(v256_u *)(v23 + 56);
            v26 = *(uint32_u *)(v23 + 24);
            *(uint128_u *)&local_538[8] = *(uint128_u *)(v23 + 8);
            *(uint32_u *)&local_538[24] = v26;
            *(v256_u *)&local_538[28] = v24;
            *(v256_u *)&local_538[56] = v25;
            sub_14106a4a0(((struct s_140003fc0_0 *)(local_4e0)), ((struct s_1400095e0_32 *)(local_290)));
            v27 = *(uint8_t *)&local_290[16];
            v28 = v27;
            if (__builtin_expect(!!(*(uint8_t *)&local_4e0[16] != 1), 1)) {
                a1 = (struct s_1424633e0_0 *)local_558;
                goto L_b22;
            }
            if (v27 == 0) {
                v29 = *(uint64_u *)&local_4b9[417];
                a1 = (struct s_1424633e0_0 *)local_558;
                v13 = local_55c;
                goto L_b47;
            }
            v30 = *(uint64_u *)&local_4b9[417];
            if (v30 != 0) {
                ((fn_t)v30)((uint64_t)local_4b9 & 0xfffffffffffffff0);
            }
            v4 = *(uint64_u *)&local_269[409];
            if (v4 != 0) {
                ((fn_t)v4)((uint64_t)local_4b9 & 0xfffffffffffffff0, (uint64_t)local_269 & 0xfffffffffffffff0);
            }
            v31 = *(uint64_u *)&local_269[401];
            v32 = *(uint64_u *)&local_269[417];
            a1 = (struct s_1424633e0_0 *)local_558;
            v13 = local_55c;
            goto L_b32;
        }
    }
    if (__builtin_expect(!!(v2 != 0 || v1 == 0 || v1 == a1->f0x94_32), 0)) {
        v13 = v1;
    } else {
        sub_142463f50(((struct class_1466e56c0 *)(local_2e8)), (uint32_t)v5, v1, a2, (uint8_t)v4);
        v33 = *(v256_u *)&local_2e8[28];
        v34 = *(v256_u *)&local_2e8[56];
        v35 = *(uint32_u *)&local_2e8[24];
        *(uint128_u *)&local_538[8] = *(uint128_u *)&local_2e8[8];
        *(uint32_u *)&local_538[24] = v35;
        *(v256_u *)&local_538[28] = v33;
        *(v256_u *)&local_538[56] = v34;
        sub_14106a4a0(((struct s_140003fc0_0 *)(local_4e0)), ((struct s_1400095e0_32 *)(local_290)));
        v36 = *(uint8_t *)&local_290[16];
        v28 = v36;
        if (*(uint8_t *)&local_4e0[16] == 1) {
            if (v36 == 0) {
                v29 = *(uint64_u *)&local_4b9[417];
                v23 = (uint64_t)local_2e8;
                v13 = v1;
                goto L_b47;
            }
            v37 = *(uint64_u *)&local_4b9[417];
            if (__builtin_expect(!!(v37 != 0), 0)) {
                ((fn_t)v37)((uint64_t)local_4b9 & 0xfffffffffffffff0);
            }
            v4 = *(uint64_u *)&local_269[409];
            if (v4 != 0) {
                ((fn_t)v4)((uint64_t)local_4b9 & 0xfffffffffffffff0, (uint64_t)local_269 & 0xfffffffffffffff0);
            }
            v31 = *(uint64_u *)&local_269[401];
            v32 = *(uint64_u *)&local_269[417];
            v23 = (uint64_t)local_2e8;
            v13 = v1;
            goto L_b32;
        }
        v23 = (uint64_t)local_2e8;
        v13 = v1;
    L_b22:
        if (v28 != 0) {
            v4 = *(uint64_u *)&local_269[409];
            if (v4 != 0) {
                ((fn_t)v4)((uint64_t)local_4b9 & 0xfffffffffffffff0, (uint64_t)local_269 & 0xfffffffffffffff0);
            }
            v31 = *(uint64_u *)&local_269[401];
            v32 = *(uint64_u *)&local_269[417];
        L_b32:
            *(uint64_u *)&local_4b9[401] = v31;
            *(uint64_u *)&local_4b9[409] = v4;
            *(uint64_u *)&local_4b9[417] = v32;
            *(uint32_u *)&local_4b9[425] = *(uint32_u *)&local_269[425];
            goto L_b23;
        L_b47:
            if (v29 != 0) {
                ((fn_t)v29)((uint64_t)local_4b9 & 0xfffffffffffffff0);
            }
        }
    L_b23:
        *(uint8_t *)&local_4e0[16] = *(uint8_t *)&local_290[16];
        sub_14106a6b0(((struct s_140003fc0_0 *)(local_308)), ((struct s_1400095e0_32 *)(v23 + 560)));
        v38 = *(uint32_u *)&local_269[457];
        *(uint64_u *)&local_308[16] = *(uint64_u *)&local_269[449];
        *(uint32_u *)&local_308[24] = v38;
        ((struct class_1466e56b8 *)((struct class_1466e56b8 *)v23))->dtor();
    }
L_b24:
    if ((uint32_t)sub_1410a9ae0(((struct class_1466e56c0 *)(local_538))) != 0) {
        if ((uint8_t)sub_140365c60(((struct s_14019a870_32 *)(local_538))) != 0) {
            sub_141069030(((struct s_141068f50_0 *)(((char *)((void *)a1)) + 144)), (uint32_t)v13, *(uint32_u *)&g_14abbef40);
            v39 = (v4 & 0xffffffffffffff00) | 1;
            ((struct class_1466e56b8 *)((struct class_1466e56b8 *)local_538))->dtor();
            return v39;
        }
    }
    v39 = 0;
    ((struct class_1466e56b8 *)((struct class_1466e56b8 *)local_538))->dtor();
    return v39;
}

void sub_142463930(uint32_t a1, void *a2, void *a3, void *a4)
{
    struct s_142463930_32 *v1;
    int16_t v2;
    int64_t v3;
    uint32_t v4;
    struct s_142463930_33 *v5;

    v1 = (struct s_142463930_32 *)sub_144f85630(a1);
    if (v1 == NULL) {
        return;
    }
    *(uint64_u *)a2 = sub_1451ba5a0(v1);
    v2 = v1->f0x118_16;
    if (v2 < 2) {
        return;
    }
    v3 = (uint32_t)v2;
    do {
        v4 = v3 - 1;
        v5 = (struct s_142463930_33 *)sub_144eb7050(v1, v4);
        if (v5 != NULL && (v5->f0xc_8 & 0x16) != 0) {
            *(ptr_u *)a3 = v5;
            *(uint64_u *)a4 = sub_144eb7050(v1, (uint32_t)v3 - 2);
            return;
        }
        v3 = v4;
    } while (v4 + 1 > 2);
    return;
}

void sub_1424639c0(struct class_1466e56c0 *a1, uint32_t a2, struct s_142463230_1 *a3, uint32_t a4, uint32_t a5, uint8_t a6, uint64_t a7, uint8_t a8)
{
    int8_t v1, v7, v23, v34;
    uint32_t v2, v6, v16, v17, v22, v25, v33;
    uint64_t v3, v8, v9, v10, v11, v12, v13, v14, v15, v19, v24, v26, v27, v28, v29, v30, v31, v32;
    v256_t v4, v5, v20, v21;
    struct s_145ab4cc0_1 *v18;
    uint8_t local_510[20];
    uint8_t local_4f8[88];
    uint8_t local_4a0[17];
    uint8_t local_479[429];
    uint8_t local_2c8[28];
    uint128_t local_2a8;
    uint8_t local_290[88];
    uint8_t local_238[17];
    uint8_t local_211[429];
    uint8_t local_60[28];

    v1 = a6;
    v2 = a5;
    ((struct class_1466e56b8 *)((struct class_1466e56b8 *)local_4f8))->ctor();
    *(ptr_u *)local_4f8 = (void *)&g_1466e56c0;
    *(uint32_u *)&local_2c8[24] = 0x1ffff;
    if ((uint8_t)sub_141cd5270(a4) != 0) {
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, sub_1410fbf80(a4, 1),   &v3);
        sub_1401bd1f0(((struct s_140008d40_0 *)(local_510)), 0, 0);
        *(uint32_u *)&local_510[16] = 0;
        if ((uint8_t)sub_1423fc7a0(((struct s_140026830_32 *)(*(uint64_u *)sub_141d64cf0(0))), ((struct s_140008d40_0 *)(local_510)), 0x6aa75ec3, (uint32_t)v3) != 0) {
            ((struct class_1466e56c0 *)((struct class_1466e56c0 *)local_290))->ctor_2(a2, (uint32_t)a6 ^ 0xd7, 0);
            v4 = *(v256_u *)&local_290[28];
            v5 = *(v256_u *)&local_290[56];
            v6 = *(uint32_u *)&local_290[24];
            *(uint128_u *)&local_4f8[8] = *(uint128_u *)&local_290[8];
            *(uint32_u *)&local_4f8[24] = v6;
            *(v256_u *)&local_4f8[28] = v4;
            *(v256_u *)&local_4f8[56] = v5;
            sub_14106a4a0(((struct s_140003fc0_0 *)(local_4a0)), ((struct s_1400095e0_32 *)(local_238)));
            v7 = *(uint8_t *)&local_238[16];
            if (__builtin_expect(!!(*(uint8_t *)&local_4a0[16] == 1), 0)) {
                if (v7 == 0) {
                    v8 = *(uint64_u *)&local_479[417];
                    if (v8 == 0) goto L_b4;
                    ((fn_t)v8)((uint64_t)local_479 & 0xfffffffffffffff0);
                    goto L_b4;
                }
                v9 = *(uint64_u *)&local_479[417];
                if (v9 != 0) {
                    ((fn_t)v9)((uint64_t)local_479 & 0xfffffffffffffff0);
                }
                v10 = *(uint64_u *)&local_211[409];
                if (v10 != 0) {
                    v11 = (uint64_t)local_479 & 0xfffffffffffffff0;
                    v12 = (uint64_t)local_211 & 0xfffffffffffffff0;
                    ((fn_t)v10)(v11, v12);
                }
            } else {
                if (v7 == 0) goto L_b4;
                v10 = *(uint64_u *)&local_211[409];
                if (v10 != 0) {
                    v13 = (uint64_t)local_479 & 0xfffffffffffffff0;
                    v14 = (uint64_t)local_211 & 0xfffffffffffffff0;
                    ((fn_t)v10)(v13, v14);
                }
            }
            v15 = *(uint64_u *)&local_211[417];
            *(uint64_u *)&local_479[401] = *(uint64_u *)&local_211[401];
            *(uint64_u *)&local_479[409] = v10;
            *(uint64_u *)&local_479[417] = v15;
            *(uint32_u *)&local_479[425] = *(uint32_u *)&local_211[425];
        L_b4:
            *(uint8_t *)&local_4a0[16] = *(uint8_t *)&local_238[16];
            sub_14106a6b0(((struct s_140003fc0_0 *)(local_2c8)), ((struct s_1400095e0_32 *)(local_60)));
            v16 = *(uint32_u *)&local_60[24];
            *(uint64_u *)&local_2c8[16] = *(uint64_u *)&local_60[16];
            *(uint32_u *)&local_2c8[24] = v16;
            ((struct class_1466e56b8 *)((struct class_1466e56b8 *)local_290))->dtor();
            sub_141d64f50(((struct class_1466e56c0 *)(local_4f8)), a4);
            *(uint32_u *)local_290 = 0;
            if ((uint8_t)sub_142463fa0(a4, local_290) != 0) {
                v17 = *(uint32_u *)local_290;
                local_2a8 = *(uint128_t *)a7;
                v18 = (struct s_145ab4cc0_1 *)sub_142464030(&local_2a8, v17);
                if (__builtin_expect(!!(v18 != NULL), 0)) {
                    sub_145ab4cc0(((struct class_1466e56c0 *)(local_4f8)), v18);
                }
            }
            v2 = a5;
        }
        sub_1403c9020(((struct s_140008d40_0 *)(local_510)));
        v1 = a6;
    }
    if ((uint8_t)sub_141cd5270(v2) != 0) {
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, sub_1410fbf80(v2, 1),   &v19);
        sub_1401bd1f0(((struct s_140008d40_0 *)(local_510)), 0, 0);
        *(uint32_u *)&local_510[16] = 0;
        if ((uint8_t)sub_1423fc7a0(((struct s_140026830_32 *)(*(uint64_u *)sub_141d64cf0(0))), ((struct s_140008d40_0 *)(local_510)), 0x6aa75ec3, (uint32_t)v19) != 0) {
            ((struct class_1466e56c0 *)((struct class_1466e56c0 *)local_290))->ctor_2(a2, (uint32_t)v1 ^ 0xc5, 0);
            v20 = *(v256_u *)&local_290[28];
            v21 = *(v256_u *)&local_290[56];
            v22 = *(uint32_u *)&local_290[24];
            *(uint128_u *)&local_4f8[8] = *(uint128_u *)&local_290[8];
            *(uint32_u *)&local_4f8[24] = v22;
            *(v256_u *)&local_4f8[28] = v20;
            *(v256_u *)&local_4f8[56] = v21;
            sub_14106a4a0(((struct s_140003fc0_0 *)(local_4a0)), ((struct s_1400095e0_32 *)(local_238)));
            v23 = *(uint8_t *)&local_238[16];
            if (__builtin_expect(!!(*(uint8_t *)&local_4a0[16] == 1), 0)) {
                if (v23 == 0) {
                    v24 = *(uint64_u *)&local_479[417];
                    v25 = a5;
                    if (v24 == 0) goto L_b12;
                    ((fn_t)v24)((uint64_t)local_479 & 0xfffffffffffffff0);
                    goto L_b12;
                }
                v26 = *(uint64_u *)&local_479[417];
                if (v26 != 0) {
                    ((fn_t)v26)((uint64_t)local_479 & 0xfffffffffffffff0);
                }
                v27 = *(uint64_u *)&local_211[409];
                if (v27 != 0) {
                    v28 = (uint64_t)local_479 & 0xfffffffffffffff0;
                    v29 = (uint64_t)local_211 & 0xfffffffffffffff0;
                    ((fn_t)v27)(v28, v29);
                }
            } else {
                if (v23 == 0) {
                    v25 = a5;
                    goto L_b12;
                }
                v27 = *(uint64_u *)&local_211[409];
                if (v27 != 0) {
                    v30 = (uint64_t)local_479 & 0xfffffffffffffff0;
                    v31 = (uint64_t)local_211 & 0xfffffffffffffff0;
                    ((fn_t)v27)(v30, v31);
                }
            }
            v32 = *(uint64_u *)&local_211[417];
            *(uint64_u *)&local_479[401] = *(uint64_u *)&local_211[401];
            *(uint64_u *)&local_479[409] = v27;
            *(uint64_u *)&local_479[417] = v32;
            v25 = a5;
            *(uint32_u *)&local_479[425] = *(uint32_u *)&local_211[425];
        L_b12:
            *(uint8_t *)&local_4a0[16] = *(uint8_t *)&local_238[16];
            sub_14106a6b0(((struct s_140003fc0_0 *)(local_2c8)), ((struct s_1400095e0_32 *)(local_60)));
            v33 = *(uint32_u *)&local_60[24];
            *(uint64_u *)&local_2c8[16] = *(uint64_u *)&local_60[16];
            *(uint32_u *)&local_2c8[24] = v33;
            ((struct class_1466e56b8 *)((struct class_1466e56b8 *)local_290))->dtor();
            sub_141d64f50(((struct class_1466e56c0 *)(local_4f8)), v25);
            if (v1 == 0) {
                *(uint8_t *)&local_4f8[24] = *(uint8_t *)&local_4f8[24] | 0x10;
            }
        }
        sub_1403c9020(((struct s_140008d40_0 *)(local_510)));
    }
    if (__builtin_expect(!!((uint32_t)sub_1410a9ae0(((struct class_1466e56c0 *)(local_4f8))) != 0), 0)) {
        v34 = a8;
        sub_142463340(((struct class_1466e56c0 *)(local_4f8)), a3, v34);
        sub_142463230(((struct class_1466e56c0 *)(local_4f8)), a3, v34);
        ((struct class_1466e56c0 *)(a1))->ctor_7(((struct class_1466e56c0 *)(local_4f8)));
    } else {
        ((struct class_1466e56c0 *)(a1))->ctor_2(a2, 0, 0);
    }
    ((struct class_1466e56b8 *)((struct class_1466e56b8 *)local_4f8))->dtor();
    return;
}

void sub_142463f50(struct class_1466e56c0 *a1, uint32_t a2, uint32_t a3, struct s_1410a9e60_3 *a4, uint8_t a5)
{
    uint8_t v1;

    v1 = a5;
    ((struct class_1466e56c0 *)(a1))->ctor_2(a2, 213, a4);
    sub_142463230(a1, a4, v1);
    sub_141d64f50(a1, a3); return;
}

int8_t sub_142463fa0(uint32_t a1, void *a2)
{
    uint32_t v1, v3, v5, v8, v9;
    uint64_t v2, v4;
    uint8_t v6;
    void *v7;

    if (a1 == 0 || *(uint32_u *)&g_14a9f6adc == 0) {
        return 0;
    }
    v1 = *(uint32_u *)&g_14a9f6ad8;
    if (v1 == 0) {
        return 0;
    }
    v2 = *(uint64_u *)&g_14a9f6ae0;
    v3 = v1 - 1;
    v4 = v3 & a1;
    v5 = *(uint32_u *)(v2 + (v4 << 3));
    v6 = v5 != 0;
    if (((v5 == a1) | (v5 == 0)) == 0) {
        v7 = (void *)(v2 + 8);
        do {
            v4 = (uint32_t)(((uint64_t)v7 + (v4 << 3) - v2) >> 3) & v3;
            v8 = *(uint32_u *)(v2 + (v4 << 3));
            v6 = v8 != 0;
        } while (v8 != 0 && v8 != a1);
    }
    if (v6 != 0) {
        v9 = *(uint32_u *)(v2 + (v4 << 3) + 4);
        *(uint32_u *)a2 = v9;
        return 1;
    }
    return 0;
}

void *sub_142464030(void *a1, uint32_t a2)
{
    uint128_t v1, v2, v3, v4, v5, v8, v9, v10, v11, v12;
    uint64_t v6;
    void *v7;
    uint128_t local_18;

    if (!(a2 == 3)) {
        if (a2 != 2) {
            if (a2 != 1) {
                v7 = NULL;
            } else {
                local_18 = *(uint128_t *)a1;
                v7 = (void *)sub_142464110(&local_18);
            }
            return v7;
        }
        v8 = *(uint128_t *)a1;
        v9 = v_shuffle32x4(v_fmul32x4(v8, 0x3f80000000000000), 0, 0, 1, 2, 7);
        v10 = v_shuffle32x4(v_fmul32x4(v8, 0xbf80000000000000), 0, 0, 1, 2, 7);
        v11 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
        v12 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
        if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7))))) {
            v6 = 0xf5245165;
        } else {
            v6 = 0x22b367dc;
        }
    } else {
        v1 = *(uint128_t *)a1;
        v2 = v_shuffle32x4(v_fmul32x4(v1, 0x3f800000), 0, 0, 1, 2, 7);
        v3 = v_shuffle32x4(v_fmul32x4(v1, 0xbf800000), 0, 0, 1, 2, 7);
        v4 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
        v5 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
        if (!(!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7)))))) {
            v6 = 0xf7306a15;
        } else {
            v6 = 0x16db764a;
        }
    }
    return sub_141d25ac0(v6);
}

uint64_t sub_142464110(void *a1)
{
    uint128_t v1, v2, v3, v6, v7, v10, v11, v12, v13;
    float v4, v5, v8, v9, v14;

    v1 = *(uint128_t *)a1;
    v2 = v_shuffle32x4(v_fmul32x4(v1, 0x3f80000000000000), 0, 0, 1, 2, 7);
    v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    v4 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7)));
    v5 = f32_max_x86(v4, 1.1754944e-38f);
    v6 = v_shuffle32x4(v_fmul32x4(v1, 0x3f800000), 0, 0, 1, 2, 7);
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7)));
    v9 = f32_max_x86(v8, v5);
    v10 = v_shuffle32x4(v_fmul32x4(v1, 0xbf800000), 0, 0, 1, 2, 7);
    v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    v12 = v_shuffle32x4(v_fmul32x4(v1, 0xbf80000000000000), 0, 0, 1, 2, 7);
    v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
    v14 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7)));
    return ((uint64_t)(((void * (*)(FD_ANYARGS))sub_141d25ac0)(!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7))) > f32_max_x86(v14, v9)) ? (!(v14 > v9) ? (!(v8 > v5) ? (!(v4 > 1.1754944e-38f) ? (uint32_t)0 : 0x22b367dc) : 0xf7306a15) : 0xf5245165) : 0x16db764a, __noarg)));
}

void sub_1424641d0(struct class_1466e56c0 *a1, uint64_t a2, struct s_1410a9e60_3 *a3, void *a4, uint64_t a5, uint64_t a6, uint8_t a7)
{
    struct s_1424641d0_32 *v1;
    uint8_t v2, v3;
    uint32_t v4, v5, v7, v12, v17;
    v256_t v6, v11, v16;
    void *v8, *v13, *v18;
    uint64_t v9, v14, v19, v21;
    uint128_t v10, v15, v20;
    uint128_t local_1a8;
    uint128_t local_198;
    uint8_t local_188[56];
    uint8_t local_150[40];
    uint128_t local_128;
    uint8_t local_118[56];
    uint8_t local_e0[40];
    uint128_t local_b8;
    uint8_t local_a8[56];
    uint8_t local_70[40];

    v1 = (struct s_1424641d0_32 *)a5;
    v2 = a7;
    v3 = v2;
    v4 = v1->f0x44_32;
    if (__builtin_expect(!!(v4 <= 11), 0)) {
        v5 = v4 & 0x1f;
        if (lshr32(389, v5) & 1) {
            v6 = *(v256_u *)v1;
            *(v256_u *)&local_118[16] = *(v256_u *)(((char *)((void *)v1)) + 16);
            *(v256_u *)local_118 = v6;
            *(uint64_u *)&local_118[48] = 3;
            v7 = v1->f0x34_32;
            if (v7 != 0) {
                v8 = ((char *)((void *)v1)) + 56;
                v9 = (uint64_t)v7 << 2;
                if (v7 >= 4) {
                    *(uint32_u *)&local_118[48] = v7;
                }
                memcpy(local_e0, v8, v9);
                v3 = a7;
                *(uint32_u *)&local_118[52] = v7;
                a2 = (uint32_t)a2;
            }
            v10 = *(uint128_u *)&v1->f0x44_32;
            *(uint128_u *)&local_e0[24] = *(uint128_u *)(((char *)((void *)v1)) + 80);
            *(uint128_u *)&local_e0[12] = v10;
            local_128 = *(uint128_t *)a4;
            sub_1424645c0(a1, a2, a3, &local_128, ((uint64_t)(local_118)), v3);
            v1->f0x30_64 = 3;
            return;
        }
        if (lshr32(98, v5) & 1) {
            v11 = *(v256_u *)v1;
            *(v256_u *)&local_188[16] = *(v256_u *)(((char *)((void *)v1)) + 16);
            *(v256_u *)local_188 = v11;
            *(uint64_u *)&local_188[48] = 3;
            v12 = v1->f0x34_32;
            if (v12 != 0) {
                v13 = ((char *)((void *)v1)) + 56;
                v14 = (uint64_t)v12 << 2;
                if (v12 >= 4) {
                    *(uint32_u *)&local_188[48] = v12;
                }
                memcpy(local_150, v13, v14);
                v3 = a7;
                *(uint32_u *)&local_188[52] = v12;
                a2 = (uint32_t)a2;
            }
            v15 = *(uint128_u *)&v1->f0x44_32;
            *(uint128_u *)&local_150[24] = *(uint128_u *)(((char *)((void *)v1)) + 80);
            *(uint128_u *)&local_150[12] = v15;
            local_198 = *(uint128_t *)a4;
            sub_142464640(a1, a2, a3, &local_198, ((uint64_t)(local_188)), v3);
            v1->f0x30_64 = 3;
            return;
        }
        if (lshr32(3584, v5) & 1) {
            v16 = *(v256_u *)v1;
            *(v256_u *)&local_a8[16] = *(v256_u *)(((char *)((void *)v1)) + 16);
            *(v256_u *)local_a8 = v16;
            *(uint64_u *)&local_a8[48] = 3;
            v17 = v1->f0x34_32;
            if (v17 != 0) {
                v18 = ((char *)((void *)v1)) + 56;
                v19 = (uint64_t)v17 << 2;
                if (v17 >= 4) {
                    *(uint32_u *)&local_a8[48] = v17;
                }
                memcpy(local_70, v18, v19);
                v3 = a7;
                *(uint32_u *)&local_a8[52] = v17;
                a2 = (uint32_t)a2;
            }
            v20 = *(uint128_u *)&v1->f0x44_32;
            *(uint128_u *)&local_70[24] = *(uint128_u *)(((char *)((void *)v1)) + 80);
            *(uint128_u *)&local_70[12] = v20;
            local_b8 = *(uint128_t *)a4;
            sub_142464520(a1, a2, a3, &local_b8, ((uint64_t)(local_a8)), v3);
            v1->f0x30_64 = 3;
            return;
        }
    }
    v21 = a6;
    local_1a8 = *(uint128_t *)a4;
    sub_1424646c0(a1, (uint32_t)a2, a3, &local_1a8, v21, v2);
    v1->f0x30_64 = 3;
    return;
}

void sub_1424644b0(struct class_1466e56c0 *a1, uint32_t a2, struct s_1410a9e60_3 *a3)
{
    ((struct class_1466e56c0 *)(a1))->ctor_2(a2, 106, a3);
    sub_142463040(a1, a3); return;
}

void sub_1424644e0(struct class_1466e56c0 *a1, void *a2)
{
    struct s_145ab4cc0_1 *v1;
    uint128_t local_18;

    local_18 = *(uint128_t *)a2;
    v1 = (struct s_145ab4cc0_1 *)sub_142464110(&local_18);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_145ab4cc0(a1, v1); return;
    }
    return;
}

void sub_142464520(struct class_1466e56c0 *a1, uint32_t a2, struct s_1410a9e60_3 *a3, void *a4, uint64_t a5, uint8_t a6)
{
    struct s_142464520_32 *v1;
    uint8_t v2;
    uint32_t v3;
    uint128_t local_38;

    v1 = (struct s_142464520_32 *)a5;
    v2 = a6;
    ((struct class_1466e56c0 *)(a1))->ctor_2(a2, 207, a3);
    sub_142463340(a1, a3, v2);
    sub_142463230(a1, a3, v2);
    local_38 = *(uint128_t *)a4;
    sub_1424644e0(a1, &local_38);
    sub_142464740(a1, v1);
    v3 = v1->f0x10_32;
    if (v3 == 0xa7c5030f || v3 == 0x82bb37c4) {
        a1->f0x18_8 = a1->f0x18_8 | 7;
    }
    v1->f0x30_64 = 3;
    return;
}

void sub_1424645c0(struct class_1466e56c0 *a1, uint32_t a2, struct s_1410a9e60_3 *a3, void *a4, uint64_t a5, uint8_t a6)
{
    struct s_1424645c0_32 *v1;
    uint8_t v2;
    uint128_t local_38;

    v1 = (struct s_1424645c0_32 *)a5;
    v2 = a6;
    ((struct class_1466e56c0 *)(a1))->ctor_2(a2, 206, a3);
    sub_142463340(a1, a3, v2);
    sub_142463230(a1, a3, v2);
    local_38 = *(uint128_t *)a4;
    sub_1424644e0(a1, &local_38);
    sub_142464740(a1, v1);
    v1->f0x30_64 = 3;
    return;
}

void sub_142464640(struct class_1466e56c0 *a1, uint32_t a2, struct s_1410a9e60_3 *a3, void *a4, uint64_t a5, uint8_t a6)
{
    struct s_142464640_32 *v1;
    uint8_t v2;
    uint128_t local_38;

    v1 = (struct s_142464640_32 *)a5;
    v2 = a6;
    ((struct class_1466e56c0 *)(a1))->ctor_2(a2, 208, a3);
    sub_142463340(a1, a3, v2);
    sub_142463230(a1, a3, v2);
    local_38 = *(uint128_t *)a4;
    sub_1424644e0(a1, &local_38);
    sub_142464740(a1, v1);
    v1->f0x30_64 = 3;
    return;
}

void sub_1424646c0(struct class_1466e56c0 *a1, uint32_t a2, struct s_1410a9e60_3 *a3, void *a4, uint64_t a5, uint8_t a6)
{
    struct s_142463300_1 *v1;
    uint8_t v2;
    uint128_t local_38;

    v1 = (struct s_142463300_1 *)a5;
    v2 = a6;
    ((struct class_1466e56c0 *)(a1))->ctor_2(a2, 205, a3);
    sub_142463340(a1, a3, v2);
    sub_142463230(a1, a3, v2);
    local_38 = *(uint128_t *)a4;
    sub_1424644e0(a1, &local_38);
    sub_142463300(a1, v1); return;
}

void sub_142464740(struct s_141b5dee0_0 *a1, struct s_142464740_1 *a2)
{
    uint32_t v1, v2, v4;
    struct s_145ab4cc0_1 *v3;
    struct s_145ab4cc0_1 *v5;
    uint32_t local_1c;

    v1 = a2->f0x14_32;
    if (v1 == 0) {
        sub_142464850(a2, &local_1c);
        sub_1424648a0(a1, local_1c);
        v2 = a2->f0x4_32;
        v3 = (struct s_145ab4cc0_1 *)sub_141d25ac0(v2);
        if (v3 != NULL) {
            sub_145ab4cc0(a1, v3);
        } else {
            sub_141b5dee0(a1, 0x9de9322, v2);
        }
        sub_141b5dee0(a1, 0x372d69fa, a2->f0x1c_32);
        sub_141b5dee0(a1, 0x786e786, a2->f0x4c_32);
        v4 = a2->f0x10_32;
        v5 = (struct s_145ab4cc0_1 *)sub_141d25ac0(v4);
        if (v5 == NULL) {
            sub_141b5dee0(a1, 0xe54ef257, v4);
            sub_141b5dee0(a1, 0x7eb44dc7, v4);
            sub_141b5dee0(a1, 0x61c5fd49, v4);
            sub_141b5dee0(a1, 0x1d3821ca, v4);
            sub_141b5dee0(a1, 0x34aae4ec, v4); return;
        }
    } else {
        v5 = (struct s_145ab4cc0_1 *)sub_141d25ac0(v1);
        if (v5 == NULL) {
            return;
        }
    }
    sub_145ab4cc0(a1, v5); return;
}

void sub_142464850(void *a1, void *a2)
{
    int32_t v1;
    uint32_t v2;
    uint64_t v3, v4;
    int64_t v5, v6;

    v1 = *(uint32_u *)(((char *)(a1)) + 52);
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = *(uint64_u *)&g_14ab7ef38;
        v4 = (uint64_t)(uint32_t)v3 * 0x5cdcfaa7 + (v3 >> 32);
        *(uint64_u *)&g_14ab7ef38 = v4;
        v5 = (uint32_t)v4 & 0x7fffffff;
        v6 = v5 / v1;
        if ((int32_t)v6 != v6) __trap("de");
        v2 = *(uint32_u *)(((char *)(a1)) + ((uint64_t)(uint32_t)(v5 % v1) << 2) + 56);
    }
    *(uint32_u *)a2 = v2;
    return;
}

void sub_1424648a0(struct s_141b5dee0_0 *a1, uint32_t a2)
{
    struct s_1424648a0_32 *v1;
    uint16_t v2, v9;
    struct s_1424648a0_33 *v3, *v5, *v10, *v13;
    uint64_t v4, v6, v11, v12, v14, v17, v18;
    void *v7, *v15;
    uint32_t v8, v16;

    v1 = (struct s_1424648a0_32 *)sub_141d25ac0(a2);
    if (v1 != NULL) {
        v2 = v1->f0x10_16;
        if (v2 == 0) {
            return;
        }
        v3 = (struct s_1424648a0_33 *)v1->f0x8_64;
        v4 = v2;
        v5 = v3;
        do {
            v6 = v4 >> 1;
            v7 = ((char *)((void *)v5)) + (v6 << 3);
            v8 = *(uint32_u *)v7;
            v4 = v8 > 0xe953fd28 ? v6 : ~v6 + v4;
            v5 = (struct s_1424648a0_33 *)(v8 < 0xe953fd29 ? (uint64_t)v7 + 8 : (uint64_t)v5);
        } while ((int64_t)v4 > 0);
        if ((uint64_t)v5 == (uint64_t)v3 + ((uint64_t)v2 << 3) || v5->f0x0_32 != 0xe953fd29) {
            v9 = v2;
        } else {
            sub_141b5dee0(a1, 0xe953fd29, v5->f0x4_32);
            v9 = v1->f0x10_16;
        }
        if (v9 == 0) {
            return;
        }
        v11 = v9;
        v10 = (struct s_1424648a0_33 *)v1->f0x8_64;
        v12 = v11;
        v13 = v10;
        do {
            v14 = v12 >> 1;
            v15 = ((char *)((void *)v13)) + (v14 << 3);
            v16 = *(uint32_u *)v15;
            v12 = v16 > 0x61d219fd ? v14 : ~v14 + v12;
            v13 = (struct s_1424648a0_33 *)(v16 < 0x61d219fe ? (uint64_t)v15 + 8 : (uint64_t)v13);
        } while ((int64_t)v12 > 0);
        if ((uint64_t)v13 != (uint64_t)v10 + (v11 << 3) && v13->f0x0_32 == 0x61d219fe) {
            v17 = 0x61d219fe;
            v18 = v13->f0x4_32;
            sub_141b5dee0(a1, v17, v18); return;
        }
        return;
    }
    v17 = 0xe953fd29;
    v18 = a2;
    sub_141b5dee0(a1, v17, v18); return;
}

uint128_t sub_1424649b0(void *a1, void *a2)
{
    uint128_t v1;

    v1 = *(uint128_t *)a2;
    *(uint128_t *)(((char *)(a1)) + 80) = v1;
    return v1;
}

void sub_1424649c0(struct s_1424649c0_0 *a1)
{
    uint32_t v1;
    uint32_t v2;

    v1 = a1->f0x10_32;
    if (v1 > 46449074) {
        if (v1 >= 999209923) {
            if (v1 > 1217887927) {
                if (v1 == 1841101977 || v1 == 1217887928) {
                    v2 = 16;
                } else {
                    v2 = 15;
                }
                a1->f0x18_32 = v2;
                return;
            }
            if (v1 == 999209923 || v1 == 1033245328) {
                v2 = 16;
                a1->f0x18_32 = v2;
                return;
            }
            v2 = 15;
            a1->f0x18_32 = v2;
            return;
        }
        if (v1 == 46449075) {
            v2 = 16;
            a1->f0x18_32 = v2;
            return;
        }
        if (__builtin_expect(!!(v1 != 177157324), 1)) {
            if (v1 == 809812771) {
                v2 = 16;
                a1->f0x18_32 = v2;
                return;
            }
            v2 = 15;
            a1->f0x18_32 = v2;
            return;
        }
    } else if (v1 < -1112245943) {
        if (v1 != -2125733599 && v1 != -1815114920) {
            if (v1 == -1393108682) {
                v2 = 16;
                a1->f0x18_32 = v2;
                return;
            }
            v2 = 15;
            a1->f0x18_32 = v2;
            return;
        }
    } else {
        if (v1 > -447968306) {
            if (v1 == -447968305 || v1 == -319886182) {
                v2 = 16;
                a1->f0x18_32 = v2;
                return;
            }
            v2 = 15;
            a1->f0x18_32 = v2;
            return;
        }
        if (v1 != -1112245943 && v1 != -725965232) {
            v2 = 15;
            a1->f0x18_32 = v2;
            return;
        }
    }
    v2 = 17;
    a1->f0x18_32 = v2;
    return;
}

void sub_142464a80(struct class_1466e56c0 *a1, uint32_t a2, struct s_1410a9e60_3 *a3, uint32_t a4, uint8_t a5)
{
    uint8_t v1;

    v1 = a5;
    ((struct class_1466e56c0 *)(a1))->ctor_2(a2, 234, a3);
    sub_142463340(a1, a3, v1);
    sub_142463230(a1, a3, v1);
    sub_141d64f50(a1, a4); return;
}

void sub_142464ae0(struct s_142464ae0_0 *a1, struct s_142464ae0_1 *a2, struct s_142464ae0_2 *a3, uint32_t a4, uint8_t a5, uint64_t a6)
{
    uint32_t v1, v11, v16, v29, v33, v42;
    uint8_t v2, v24;
    uint128_t v3, v4, v5, v6, v7, v8, v10, v14, v17, v18, v19, v20, v21, v23, v26, v34, v35, v36, v37,
        v38, v39, v40;
    float v9, v22, v44;
    void *v12, *v27, *v30, *v31, *v32;
    struct s_142464ae0_33 *v13, *v15;
    uint64_t v25, v28;
    struct s_142464ae0_37 *v41;
    struct s_140facf70_0 *v43;
    struct s_142464ae0_36 *v45;
    uint8_t local_134[44];
    uint128_t local_108;
    uint128_t local_f8;

    if (a3 != NULL) {
        v1 = a2->f0x9c_32;
        if ((uint8_t)sub_144e67180(v1) != 0) {
            *(uint32_u *)&local_134[20] = a4;
            v2 = a2->f0x30_8;
            *(ptr_u *)&local_134[4] = a1;
            *(ptr_u *)&local_134[28] = a2;
            if ((uint8_t)sub_144dd12a0(v2, v1, local_134) == 0) {
                v3 = 0;
            } else {
                v3 = *(uint128_t *)(*(uint64_u *)(*(uint64_u *)(g_14a951468 + ((uint64_t)v2 << 3)) + 8) + ((uint64_t)*(uint32_u *)local_134 << 4));
            }
            v4 = v_fmul32x4(v3, v3);
            v5 = v_shuffle32x4(v4, 0, 0, 1, 2, 7);
            v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
            v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
            v8 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
            v9 = as_f32(rsqrtss((uint32_t)v8));
            v10 = sub_14127b340(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v8)), 0, 32) & insert128(v8, as_u32(f32_fma(f32_fma(-0.5f, v9 * v9 * as_f32((uint32_t)v8), 0.5f), v9, v9) * as_f32((uint32_t)v8)), 0, 32));
            v11 = (int16_t)a3->f0x118_16;
            v12 = *(ptr_u *)&g_14a9e88c0;
            *(uint32_u *)&local_134[16] = v10;
            *(ptr_u *)&local_134[36] = a3;
            v13 = NULL;
            v14 = 0;
            for (;;) {
                if ((int32_t)v11 >= (int32_t)sub_144eb6c10(a3)) break;
                v15 = (struct s_142464ae0_33 *)sub_144eb7050(a3, v11);
                if (v15 == NULL) goto continue_b21;
                if (__builtin_expect(!!(v13 == NULL), 1)) {
                    v16 = v15->f0xc_32;
                } else {
                    v17 = *(uint128_u *)v15;
                    v18 = v_fsub32x4(v17, *(uint128_u *)v13);
                    v19 = v_shuffle32x4(v_fmul32x4(v18, v18), 0, 0, 1, 2, 7);
                    v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
                    v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
                    v22 = as_f32(rsqrtss((uint32_t)v21));
                    v23 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v21)), 0, 32) & insert128(v21, as_u32(f32_fma(f32_fma(-0.5f, v22 * v22 * as_f32((uint32_t)v21), 0.5f), v22, v22) * as_f32((uint32_t)v21)), 0, 32);
                    v16 = (uint32_t)(v17 >> 96);
                    v14 = insert128(v23, as_u32(as_f32((uint32_t)v23) + as_f32((uint32_t)v14)), 0, 32);
                }
                if ((v16 & 0x80000010) == 16) {
                    v24 = v15->f0x2c_8;
                    if (v24 != 0) {
                        v25 = (int16_t)v15->f0x26_16;
                        v26 = *(uint128_t *)(*(uint64_u *)&local_134[28] + 112);
                        v27 = *(ptr_u *)(*(uint64_u *)(((char *)(v12)) + ((uint64_t)v15->f0x14_16 << 3) + 3120) + 16);
                        *(uint32_u *)&local_134[24] = *(uint32_u *)(*(uint64_u *)&local_134[4] + 100);
                        v28 = v24;
                        do {
                            v29 = *(uint32_u *)(((char *)(v27)) + ((uint64_t)(uint32_t)v25 << 5) + 4);
                            v30 = *(ptr_u *)(((char *)(v12)) + ((uint64_t)(uint16_t)v29 << 3) + 3120);
                            if (v30 == NULL) goto continue_b18;
                            v31 = *(ptr_u *)v30;
                            if (v31 == NULL) goto continue_b18;
                            v32 = ((char *)(v31)) + (uint64_t)(v29 >> 16) * 52;
                            sub_141d64f20(local_134, ((struct s_14003aff0_32 *)(v32)));
                            v33 = *(uint32_u *)local_134;
                            if (v33 == 0 || v33 == *(uint32_u *)&local_134[24]) goto continue_b18;
                            v34 = *(uint128_u *)v32;
                            local_108 = v26;
                            sub_144dc3790(&local_108, &local_f8);
                            v35 = v_fsub32x4(v34, local_f8);
                            v36 = v_shuffle32x4(v_fmul32x4(v35, v35), 0, 0, 1, 2, 7);
                            v37 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
                            v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
                            v39 = v_shuffle32x4(v_fmul32x4(v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v7), v_fmul32x4(rsqrtps(v7), v3), 0x3f80000000000000), v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v38), v_fmul32x4(rsqrtps(v38), v35), 0x3f80000000000000)), 0, 0, 1, 2, 7);
                            v40 = v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7));
                            if (0.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7)))) goto continue_b18;
                            v41 = ((struct s_142464ae0_37 *)(*(ptr_u *)&local_134[4]));
                            v42 = *(uint32_u *)&local_134[20];
                            sub_141069030(((struct s_141068f50_0 *)(((char *)((void *)v41)) + 128)), v33, v42);
                            v43 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_134[28]));
                            v41->f0xa0_32 = v14;
                            v44 = as_f32((uint32_t)sub_140facf70(v43, v14, 3.4028235e38f));
                            v41->f0xa4_f32 = v44;
                            if ((uint32_t)sub_144dc06d0(v41->f0xb4_32, v42) < 0x2710) {
                                return;
                            }
                            if (!(*(float_u *)&local_134[16] >= 25.0f)) {
                                return;
                            }
                            if (v41->f0x84_32 == v41->f0xac_32 || a5 == 0) {
                                return;
                            }
                            if (!(100.0f >= v41->f0xa0_f32)) {
                                return;
                            }
                            if (!(3.5f >= v44)) {
                                return;
                            }
                            *(uint8_t *)a6 = 1;
                            return;
                        continue_b18:
                            v25 = v25 + 1;
                            v28 = v28 - 1;
                        } while (v28 != 0);
                        a3 = ((struct s_14000e2a0_36 *)(*(ptr_u *)&local_134[36]));
                        v13 = v15;
                        goto continue_b21;
                    }
                }
                v13 = v15;
            continue_b21:
                v11 = v11 + 1;
            }
            v45 = ((struct s_1400b6b50_32 *)(*(ptr_u *)&local_134[4]));
            sub_1410695e0(((struct s_1404fbb70_58 *)(((char *)((void *)v45)) + 128)));
            v45->f0xa0_64 = 0xbf800000bf800000;
            return;
        }
    }
    sub_1410695e0(((struct s_1404fbb70_58 *)(((char *)((void *)a1)) + 128)));
    a1->f0xa0_64 = 0xbf800000bf800000;
    return;
}

void sub_142464f90(void *a1, struct s_142464f90_1 *a2)
{
    struct s_142464f90_32 *v1;

    *(uint32_u *)a1 = 0;
    if (a2 != NULL) {
        v1 = (struct s_142464f90_32 *)sub_1450a16e0(a2->f0x9c_32);
        if (v1 != NULL) {
            sub_1402253c0(v1->f0x2d0_32, ((void *)(v1->f0x2d8_64)), a1, 0x38e3e488); return;
        }
    }
    return;
}

void sub_142464fe0(void *a1, struct s_142464fe0_1 *a2)
{
    uint32_t v1;

    *(uint32_u *)a1 = 0;
    if (a2 != NULL) {
        v1 = a2->f0x9c_32;
        if ((uint8_t)sub_14043b710(v1) != 0) {
            sub_142465030(a1, v1, 0xdca1f738); return;
        }
    }
    return;
}

void sub_142465030(void *a1, uint32_t a2, uint32_t a3)
{
    uint32_t v1, v2, v3, v7, v12, v18, v23;
    uint64_t v4, v5, v11, v17, v19, v21;
    struct s_142465030_32 *v6;
    uint8_t v8, v9;
    void *v10, *v16, *v22;
    struct s_142465030_33 *v13;
    uint16_t v14;
    struct s_142465030_34 *v15, *v20;

    v1 = *(uint32_u *)&g_14a9f6ac8;
    if (v1 == 0) {
        v2 = 0;
        *(uint32_u *)a1 = v2;
        return;
    }
    v3 = v1 - 1;
    v4 = *(uint64_u *)&g_14a9f6ad0;
    v5 = v3 & a3;
    v6 = (struct s_142465030_32 *)(v4 + (v5 << 5));
    v7 = *(uint32_u *)v6;
    v8 = v7 != 0;
    v9 = v8;
    if (__builtin_expect(!!(((v7 != a3) & v8) == 1), 1)) {
        v10 = (void *)(v4 + 32);
        for (;;) {
            v5 = (uint32_t)(((v5 << 5) + (uint64_t)v10 - v4) >> 5) & v3;
            v11 = v5 << 5;
            v6 = (struct s_142465030_32 *)(v4 + v11);
            v12 = *(uint32_u *)v6;
            v9 = v12 != 0;
            if (v12 == 0) break;
            if (v12 == a3) break;
        }
    }
    if (v9 == 0) {
        v2 = 0;
        *(uint32_u *)a1 = v2;
        return;
    }
    v13 = (struct s_142465030_33 *)sub_1450a16e0(a2);
    if (v13 == NULL) {
        v2 = 0;
        *(uint32_u *)a1 = v2;
        return;
    }
    v14 = v6->f0x18_16;
    if (v14 == 0) {
        v2 = 0;
        *(uint32_u *)a1 = v2;
        return;
    }
    v15 = (struct s_142465030_34 *)v6->f0x10_64;
    v16 = ((char *)((void *)v15)) + ((uint64_t)v14 << 3);
    v17 = 0;
    do {
        v18 = *(uint32_u *)(((char *)((void *)v15)) + (v17 << 3));
        if (v18 == 0) goto continue_b17;
        if ((uint8_t)sub_1401e8110(v13->f0x2d0_32, ((void *)(v13->f0x2d8_64)), v18) == 0) goto continue_b17;
        v19 = v14;
        v20 = v15;
        do {
            v21 = v19 >> 1;
            v22 = ((char *)((void *)v20)) + (v21 << 3);
            v23 = *(uint32_u *)v22;
            v19 = v23 >= v18 ? v21 : ~v21 + v19;
            v20 = (struct s_142465030_34 *)(v23 < v18 ? (uint64_t)v22 + 8 : (uint64_t)v20);
        } while ((int64_t)v19 > 0);
        if (v20 != v16 && v20->f0x0_32 == v18) {
            v2 = v20->f0x4_32;
            *(uint32_u *)a1 = v2;
            return;
        }
    continue_b17:
        v17 = v17 + 1;
    } while (v17 < v14);
    v2 = 0;
    *(uint32_u *)a1 = v2;
    return;
}

void sub_142465170(void *a1, struct s_142465170_1 *a2)
{
    struct s_142465170_32 *v1;
    uint32_t v2, v4, v7;
    struct s_142465170_33 *v3;
    uint64_t v5, v6;
    uint8_t local_20[4];
    uint8_t local_1c[4];

    *(uint32_u *)a1 = 0;
    if (a2 == NULL) {
        return;
    }
    v1 = (struct s_142465170_32 *)sub_144e59150(a2->f0x9c_32);
    if (v1 == NULL) {
        return;
    }
    if ((v1->f0x2b_8 & 2) == 0) {
        v2 = v1->f0x148_32 - 2;
        if (v2 > 3) {
            return;
        }
        sub_142465230(a1, *(uint32_u *)(g_1461e01e4 + ((uint64_t)v2 << 2))); return;
    }
    v3 = (struct s_142465170_33 *)v1->f0x88_64;
    if (v3 == NULL) {
        v2 = v1->f0x148_32 - 2;
        if (v2 > 3) {
            return;
        }
        sub_142465230(a1, *(uint32_u *)(g_1461e01e4 + ((uint64_t)v2 << 2))); return;
    }
    v4 = v3->f0x118_32;
    if (v4 == 0x2fe5af54) {
        v5 = (uint64_t)local_20;
        v6 = 0xf4c1a79;
    } else {
        if (v4 != 0x257e5bac) {
            v2 = v1->f0x148_32 - 2;
            if (v2 > 3) {
                return;
            }
            sub_142465230(a1, *(uint32_u *)(g_1461e01e4 + ((uint64_t)v2 << 2))); return;
        }
        v5 = (uint64_t)local_1c;
        v6 = 0x8d8e28a5;
    }
    sub_142465230(((void *)(v5)), v6);
    v7 = *(uint32_u *)v5;
    *(uint32_u *)a1 = v7;
    if (v7 != 0) {
        return;
    }
    v2 = v1->f0x148_32 - 2;
    if (v2 <= 3) {
        sub_142465230(a1, *(uint32_u *)(g_1461e01e4 + ((uint64_t)v2 << 2))); return;
    }
    return;
}

uint64_t sub_142465230(void *a1, uint32_t a2)
{
    uint64_t rax;
    uint32_t v1, v3, v5, v8, v12, v16;
    uint8_t v2, v9, v10;
    uint64_t v4, v6, v13;
    struct s_142465230_32 *v7;
    void *v11, *v15;
    uint16_t v14;

    v1 = *(uint32_u *)&g_14a9f6ac8;
    v2 = v1 == 0;
    if (__builtin_expect(!!(((a2 == 0) | v2) != 0), 0)) {
        v3 = 0;
        *(uint32_u *)a1 = v3;
        v4 = (rax & 0xffffffffffffff00) | v2;
        return v4;
    }
    v5 = v1 - 1;
    v6 = v5 & a2;
    v4 = *(uint64_u *)&g_14a9f6ad0;
    v7 = (struct s_142465230_32 *)(v4 + (v6 << 5));
    v8 = *(uint32_u *)v7;
    v9 = v8 != 0;
    v10 = v9;
    if (((v8 != a2) & v9) != 1) {
        v4 = (uint64_t)v7;
    } else {
        v11 = (void *)(v4 + 32);
        for (;;) {
            v6 = (uint32_t)(((v6 << 5) + (uint64_t)v11 - v4) >> 5) & v5;
            v7 = (struct s_142465230_32 *)(v4 + (v6 << 5));
            v12 = *(uint32_u *)v7;
            v10 = v12 != 0;
            if (v12 == 0) break;
            if (v12 == a2) break;
        }
    }
    if (v10 == 0) {
        v3 = 0;
    } else {
        v13 = *(uint64_u *)&g_14ab7ef38;
        v14 = v7->f0x18_16;
        v4 = (uint64_t)(uint32_t)v13 * 0x5cdcfaa7 + (v13 >> 32);
        *(uint64_u *)&g_14ab7ef38 = v4;
        v15 = (void *)v7->f0x10_64;
        if (v15 == NULL) {
            v3 = 0;
        } else {
            v16 = (uint32_t)v4 & 0x7fffffff;
            v4 = v16 / v14;
            v3 = *(uint32_u *)(((char *)(v15)) + ((uint64_t)(v16 % v14) << 3));
        }
    }
    *(uint32_u *)a1 = v3;
    return v4;
}

void sub_142465310(void *a1, struct s_142465310_1 *a2)
{
    uint32_t v1, v2;
    struct s_142465310_32 *v3;
    uint64_t v4, v5, v6, v8, v9, v10, v11, v12, v13;
    int32_t v7;
    uint32_t local_3c;
    uint8_t local_38[20];

    if (a2 == NULL) {
        v1 = 0;
        *(uint32_u *)a1 = v1;
        return;
    }
    v2 = a2->f0x9c_32;
    v3 = (struct s_142465310_32 *)sub_1450a16e0(v2);
    if (v3 == NULL) {
        v1 = 0;
        *(uint32_u *)a1 = v1;
        return;
    }
    if ((*(uint8_t *)(sub_144e59150(v2) + 43) & 2) != 0) {
        *(uint128_t *)local_38 = 0;
        *(uint32_u *)&local_38[16] = 0;
        sub_1427a9410(((struct s_140183fc0_32 *)(((char *)((void *)v3)) + 200)), 0x1e047664, ((struct s_140003340_34 *)(local_38)));
        v4 = (uint64_t)&local_3c;
        v5 = 0xa8d487a1;
        v6 = *(uint32_u *)local_38;
        sub_1413a7c20(((void *)(v4)), v5, v6);
        v1 = *(uint32_u *)v4;
    } else {
        sub_14010a760(v3->f0x154_32, ((void *)(v3->f0x158_64)), local_38);
        v7 = *(uint32_u *)local_38;
        if (v7 > 1544281374) {
            if (v7 == 1544281375 || v7 == 1774163193) {
                v8 = (uint64_t)&local_3c;
                v9 = 0x66f0e926;
                v10 = 0x41ead03;
                sub_1413a7c20(((void *)(v8)), v9, v10);
                v1 = *(uint32_u *)v8;
                *(uint32_u *)a1 = v1;
                return;
            }
        } else if (v7 == -326883633 || v7 == 1477457102) {
            v11 = (uint64_t)&local_3c;
            v12 = 0x66f0e926;
            v13 = 0x793062ab;
            sub_1413a7c20(((void *)(v11)), v12, v13);
            v1 = *(uint32_u *)v11;
            *(uint32_u *)a1 = v1;
            return;
        }
        sub_142465420(&local_3c, v2, 0x66f0e926, 0x66f0e926);
        v1 = local_3c;
    }
    *(uint32_u *)a1 = v1;
    return;
}

void sub_142465420(void *a1, uint32_t a2, uint32_t a3, uint32_t a4)
{
    uint32_t v1, v2, v6, v11, v13, v20;
    uint64_t v3, v4, v10, v16, v18;
    struct s_142465420_32 *v5;
    uint8_t v7, v8;
    void *v9, *v19;
    struct s_142465420_33 *v12;
    uint16_t v14;
    struct s_142465420_34 *v15, *v17;
    uint32_t local_24;

    *(uint32_u *)a1 = 0;
    v1 = *(uint32_u *)&g_14a9f6ac8;
    if (v1 == 0) {
        return;
    }
    v2 = v1 - 1;
    v3 = *(uint64_u *)&g_14a9f6ad0;
    v4 = v2 & a3;
    v5 = (struct s_142465420_32 *)(v3 + (v4 << 5));
    v6 = *(uint32_u *)v5;
    v7 = v6 != 0;
    v8 = v7;
    if (__builtin_expect(!!(((v6 != a3) & v7) == 1), 1)) {
        v9 = (void *)(v3 + 32);
        for (;;) {
            v4 = (uint32_t)(((v4 << 5) + (uint64_t)v9 - v3) >> 5) & v2;
            v10 = v4 << 5;
            v5 = (struct s_142465420_32 *)(v3 + v10);
            v11 = *(uint32_u *)v5;
            v8 = v11 != 0;
            if (v11 == 0) break;
            if (v11 == a3) break;
        }
    }
    if (v8 == 0) {
        return;
    }
    v12 = (struct s_142465420_33 *)sub_1450a16e0(a2);
    if (v12 == NULL) {
        return;
    }
    sub_1402253c0(v12->f0x2d0_32, ((void *)(v12->f0x2d8_64)), &local_24, a4);
    v13 = local_24;
    if (v13 == 0) {
        return;
    }
    v14 = v5->f0x18_16;
    if (v14 == 0) {
        return;
    }
    v15 = (struct s_142465420_34 *)v5->f0x10_64;
    v16 = v14;
    v17 = v15;
    do {
        v18 = v16 >> 1;
        v19 = ((char *)((void *)v17)) + (v18 << 3);
        v20 = *(uint32_u *)v19;
        v16 = v20 >= v13 ? v18 : ~v18 + v16;
        v17 = (struct s_142465420_34 *)(v20 < v13 ? (uint64_t)v19 + 8 : (uint64_t)v17);
    } while ((int64_t)v16 > 0);
    if ((uint64_t)v17 != (uint64_t)v15 + ((uint64_t)v14 << 3) && v17->f0x0_32 == v13) {
        *(uint32_u *)a1 = v17->f0x4_32;
    }
    return;
}

void sub_142465540(void *a1, struct s_142465540_1 *a2)
{
    struct s_142465540_32 *v1;
    float v2, v3;
    uint64_t v4, v5;
    uint32_t local_2c;
    uint8_t local_28[16];

    if (a2 != NULL) {
        sub_1407df9b0(&local_2c, ((struct class_1463e5de0 *)(a2->f0x20_64)));
        v1 = (struct s_142465540_32 *)sub_1407df9d0(local_2c);
        if (v1 != NULL) {
            v2 = v1->f0x10_f32 * 3.281f * (a2->f0x5c_f32 + 1.0f);
            v3 = f32_round_floor(v2);
            sub_1453c8340(((struct s_140008d40_0 *)(local_28)), ((void *)("%u'%u")), f32_to_i32_trunc(v3), f32_to_i32_trunc((v2 - v3) * 12.0f));
            v4 = *(uint64_u *)local_28;
            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, *(int8_t *)&local_28[15] < 0 ? (uint64_t)local_28 : (v4 != 0 ? v4 : (uint64_t)&g_14678d1bb),   &v5);
            *(uint32_u *)a1 = v5;
            sub_1403c9020(((struct s_140008d40_0 *)(local_28)));
            return;
        }
    }
    *(uint32_u *)a1 = 0;
    return;
}

void sub_142465600(void *a1, void *a2)
{
    struct s_142465600_32 *v1;
    int32_t v2, v7;
    void *v3, *v9, *v10, *v14, *v21;
    int64_t v4, v19;
    struct s_142465600_34 *v5;
    float v6, v18;
    uint32_t v8, v12;
    uint64_t v11;
    struct s_142465600_35 *v13;
    uint128_t v15, v16, v17;
    struct s_140bf4ec0_0 *v20;
    uint64_t local_a0;
    uint64_t local_98;
    uint64_t local_90;
    uint128_t local_88;
    uint128_t local_78;

    v1 = ((struct s_140096f50_193 *)(*(ptr_u *)&g_14a9e9058));
    *(uint32_u *)a1 = 0;
    local_a0 = (uint64_t)v1;
    v2 = v1->f0x80_32;
    if (v2 < 1) {
        return;
    }
    v3 = *(ptr_u *)(local_a0 + 120);
    v4 = 0;
    for (;;) {
        v5 = ((struct s_142465600_34 *)(*(ptr_u *)(((char *)(v3)) + (v4 << 3))));
        if (v5 != NULL) break;
        v4 = v4 + 1;
        if (v2 == v4) {
            return;
        }
    }
    local_90 = (uint64_t)a1;
    local_98 = 0;
    v6 = 100000000.0f;
    v7 = v2;
    for (;;) {
        v8 = v5->f0x19894_32;
        if (v8 != 0) {
            v9 = ((char *)((void *)v5)) + 16;
            v10 = ((char *)((void *)v5)) + 0x1989c;
            v11 = 0;
            v12 = v8;
            do {
                v13 = (struct s_142465600_35 *)sub_144f1f810(*(uint32_u *)v10);
                if (v13 == NULL) goto continue_b14;
                local_88 = 0;
                local_78 = *(uint128_t *)a2;
                v14 = (void *)v13->f0x18_64;
                if (v14 != NULL) {
                    if (((uint8_t (*)(FD_ANYARGS))VCALL(v14, 13))(v14, &local_78, &local_88)   != 0) {
                        v15 = v_fsub32x4(*(uint128_t *)a2, local_88);
                        v16 = v_shuffle32x4(v_fmul32x4(v15, v15), 0, 0, 1, 2, 7);
                        v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
                        v18 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7)));
                        if (v6 > v18) {
                            local_98 = (uint64_t)v9;
                            v6 = v18;
                        }
                    }
                }
                v12 = v5->f0x19894_32;
            continue_b14:
                v11 = v11 + 1;
                v10 = ((char *)(v10)) + 24;
            } while (v11 < v12);
            v7 = *(uint32_u *)(local_a0 + 128);
        }
        v5 = (struct s_142465600_34 *)v5->f0x199e0_64;
        if (v5 != NULL) continue;
        v19 = (int32_t)v4;
        do {
            v4 = v19 + 1;
            if (v4 < v7) goto continue_142465746;
            v20 = (struct s_140bf4ec0_0 *)local_98;
            v21 = (void *)local_90;
            if (v20 == NULL) {
                return;
            }
            sub_144531990(v21, v20);
            return;
        continue_142465746:
            v5 = ((struct s_142465600_34 *)(*(ptr_u *)(*(uint64_u *)(local_a0 + 120) + (v19 << 3) + 8)));
            v19 = v4;
        } while (v5 == NULL);
    }
}

struct class_146372000 *class_146372000::ctor(uint32_t a2)
{
    ((struct class_1466e56b8 *)((struct class_1466e56b8 *)this))->ctor();
    this->vt = ((struct class_146372000_vtbl *)((void *)&g_146372000));
    this->f0x248_64 = 0;
    sub_1407d1e30(((struct class_1466e56c0 *)(((char *)((void *)this)) + 592)));
    ((struct class_1466e56b8 *)(this))->sub_1410a9f00(1);
    this->f0x40_32 = a2;
    return this;
}

struct class_146372000 *class_146372000::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_146372000_vtbl *)((void *)&g_146372000));
    sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)this)) + 880)));
    if (this->f0x332_16 != 0) {
        v1 = this->f0x328_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    ((struct class_1466e56b8 *)((struct class_1466e56b8 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 32);
    }
    return this;
}

void sub_142465850(struct class_1466e56c0 *a1, uint32_t a2)
{
    void *v1, *v4, *v6, *v9;
    uint32_t v2, v7;
    uint64_t v3, v8;
    int8_t v5, v10;
    uint8_t local_68[16];
    uint128_t local_58;
    uint32_t local_44;
    uint32_t local_40;
    uint32_t local_3c;
    uint8_t local_38[17];
    uint32_t local_1c;

    sub_1413a7c20(&local_1c, a2, 0xf7bbe65);
    sub_1413a7c20(&local_3c, a2, 0xd5f8957a);
    sub_1413a7c20(&local_40, a2, 0x35c9ef28);
    if ((uint8_t)sub_141b5dee0(a1, 0xf7bbe65, local_1c) == 0) {
        v1 = ((char *)((void *)a1)) + 88;
        sub_1401bd1f0(((struct s_140008d40_0 *)(&local_58)), ((void *)("disturbance")), 11);
        local_44 = 0xf7bbe65;
        sub_1423fc950(((struct s_140003fc0_0 *)(v1)), ((struct s_1400155c0_1 *)(local_38)), &local_44);
        if (*(uint8_t *)&local_38[16] == 1) {
            v2 = *(uint32_u *)&local_38[12];
            v3 = ((v2 & 0xf) << 5) + ((uint64_t)(v2 >> 4) * 528 + *(uint64_u *)local_38);
            v4 = (void *)(v3 + 24);
            *(uint32_u *)(v3 + 16) = 0xf7bbe65;
            *(uint128_t *)local_68 = local_58;
            v5 = *(uint8_t *)&local_68[15];
            local_58 = 0;
            if (v5 < 0) {
                *(uint128_u *)v4 = *(uint128_t *)local_68;
            } else {
                sub_1401bd1f0(((struct s_140008d40_0 *)(v4)), ((void *)(*(uint64_u *)local_68)), *(uint16_u *)&local_68[8]);
            }
            *(uint32_u *)(v3 + 40) = 0;
            sub_1403c9020(((struct s_140008d40_0 *)(local_68)));
        }
        sub_1403c9020(((struct s_140008d40_0 *)(&local_58)));
    }
    if ((uint8_t)sub_141b5dee0(a1, 0xd5f8957a, local_3c) != 0) {
        sub_141b5dee0(a1, 0x35c9ef28, local_40); return;
    }
    v6 = ((char *)((void *)a1)) + 88;
    sub_1401bd1f0(((struct s_140008d40_0 *)(&local_58)), ((void *)("a disturbance")), 13);
    local_44 = 0xd5f8957a;
    sub_1423fc950(((struct s_140003fc0_0 *)(v6)), ((struct s_1400155c0_1 *)(local_38)), &local_44);
    if (*(uint8_t *)&local_38[16] != 1) {
        sub_1403c9020(((struct s_140008d40_0 *)(&local_58)));
        sub_141b5dee0(a1, 0x35c9ef28, local_40); return;
    }
    v7 = *(uint32_u *)&local_38[12];
    v8 = ((v7 & 0xf) << 5) + ((uint64_t)(v7 >> 4) * 528 + *(uint64_u *)local_38);
    v9 = (void *)(v8 + 24);
    *(uint32_u *)(v8 + 16) = 0xd5f8957a;
    *(uint128_t *)local_68 = local_58;
    v10 = *(uint8_t *)&local_68[15];
    local_58 = 0;
    if (v10 < 0) {
        *(uint128_u *)v9 = *(uint128_t *)local_68;
    } else {
        sub_1401bd1f0(((struct s_140008d40_0 *)(v9)), ((void *)(*(uint64_u *)local_68)), *(uint16_u *)&local_68[8]);
    }
    *(uint32_u *)(v8 + 40) = 0;
    sub_1403c9020(((struct s_140008d40_0 *)(local_68)));
    sub_1403c9020(((struct s_140008d40_0 *)(&local_58)));
    sub_141b5dee0(a1, 0x35c9ef28, local_40); return;
}

void sub_142465a60(void *a1, void *a2, uint32_t a3)
{
    uint64_t v1, v2, v6, v8, v9;
    struct s_142465a60_34 *v3;
    uint32_t v4, v7;
    struct s_142465a60_35 *v5;
    uint8_t local_330[17];
    uint8_t local_309[89];
    uint8_t local_2a1[89];
    uint8_t local_248[104];

    *(v256_u *)local_248 = v256(0, 0, 0, 0);
    *(uint128_t *)&local_248[32] = *(uint128_t *)a2;
    *(uint64_u *)&local_248[48] = 0;
    *(uint8_t *)&local_248[56] = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)&g_14ab7740c;
    *(uint32_u *)&local_248[88] = 109;
    *(uint128_u *)&local_248[72] = 0;
    *(uint128_u *)&local_248[60] = 0;
    *(uint32_u *)&local_248[76] = 0x20000;
    *(uint32_u *)&local_248[92] = 2;
    *(uint64_u *)&local_330[8] = 0;
    *(ptr_u *)local_330 = (void *)&g_1466d3e00;
    *(uint8_t *)&local_330[16] = 0;
    *(ptr_u *)&local_309[65] = (void *)sub_142465c30;
    *(ptr_u *)&local_309[73] = (void *)sub_140004380;
    *(ptr_u *)&local_309[81] = (void *)sub_140004380;
    v2 = (uint64_t)local_2a1 & 0xfffffffffffffff0;
    *(uint64_u *)&local_248[96] = v1;
    if (v2 != 0) {
        *(ptr_u *)v2 = local_330;
        *(uint32_u *)(v2 + 8) = a3;
    }
    *(ptr_u *)&local_2a1[65] = (void *)sub_142465c80;
    *(ptr_u *)&local_2a1[81] = (void *)sub_140004380;
    *(ptr_u *)&local_2a1[73] = (void *)sub_1408d04c0;
    sub_145024b40(((struct s_140004850_16 *)(local_248)), local_330);
    v3 = ((struct s_14000bb80_33 *)(*(ptr_u *)&local_330[8]));
    if (v3 == NULL) {
        v4 = 0;
    } else {
        v5 = (struct s_142465a60_35 *)sub_144f93d60(v3->f0x24_32, ((void *)(v3->f0x28_64)), 145);
        if (v5 == NULL) {
            v4 = 0;
        } else {
            v6 = ((uint64_t)(sub_1413be430(v5->f0xc_32)));
            v7 = *(uint32_u *)(v6 != 0 ? v6 : (uint64_t)v5 + 8);
            if (v7 == 0) {
                v4 = 0;
            } else {
                v4 = (uint8_t)sub_142465d10(v7) != 0 ? v7 : 0;
            }
        }
    }
    *(ptr_u *)local_330 = (void *)&g_1466d3e00;
    *(uint32_u *)a1 = v4;
    v8 = *(uint64_u *)&local_2a1[81];
    if (v8 != 0) {
        ((fn_t)v8)(v2);
    }
    v9 = *(uint64_u *)&local_309[81];
    if (v9 != 0) {
        ((fn_t)v9)((uint64_t)local_309 & 0xfffffffffffffff0);
    }
    return;
}

int8_t sub_142465c30(uint64_t a1, struct s_142465c30_1 *a2)
{
    struct s_142465c30_32 *v1;
    uint64_t v2, v3, v4;

    v1 = (struct s_142465c30_32 *)sub_144f93d60(a2->f0x24_32, ((void *)(a2->f0x28_64)), 145);
    if (v1 == NULL) {
        return 0;
    }
    v2 = ((uint64_t)(sub_1413be430(v1->f0xc_32)));
    if (__builtin_expect(!!(v2 == 0), 0)) {
        v3 = v1->f0x8_32;
    } else {
        v3 = *(uint32_u *)v2;
    }
    v4 = sub_142465d10(v3);
    if ((uint8_t)v4 != 0) {
        return 1;
    }
    return 0;
}

int8_t sub_142465c80(struct s_142465c80_0 *a1, struct s_142465c80_1 *a2)
{
    struct s_142465c80_32 *v1;
    struct s_142465c80_33 *v2, *v4;
    struct s_142465c80_34 *v3;
    int32_t v5, v6;

    v1 = (struct s_142465c80_32 *)a1->f0x0_64;
    v2 = (struct s_142465c80_33 *)v1->f0x8_64;
    if (v2 == NULL) {
        return 1;
    }
    v3 = (struct s_142465c80_34 *)sub_144f93d60(v2->f0x24_32, ((void *)(v2->f0x28_64)), 145);
    v4 = (struct s_142465c80_33 *)sub_144f93d60(a2->f0x24_32, ((void *)(a2->f0x28_64)), 145);
    if (((v4 == NULL) | (v3 == NULL)) != 0) {
        return 1;
    }
    v5 = v4->f0x20_32;
    v6 = v3->f0x20_32;
    if (__builtin_expect(!!(v5 < v6 || v6 < (int32_t)a1->f0x8_32), 0)) {
        return 0;
    }
    if (v5 != v6) {
        v4 = NULL;
    } else {
        v4 = ((struct s_142465c80_33 *)(*(ptr_u *)(a1->f0x0_64 + 8)));
        if (a2->f0x84_f32 > v4->f0x84_f32) {
            return 0;
        }
    }
    return 1;
}

int32_t sub_142465d10(uint32_t a1)
{
    uint32_t v1, v3, v6, v8, v12, v15, v26;
    void *v2, *v11, *v17, *v21, *v25;
    uint64_t v4, v5, v7, v9, v10, v13, v14, v18, v19, v22, v23, v24;
    uint16_t v16;
    bool v20;

    if (a1 == 0) {
        return 0;
    }
    if ((uint8_t)sub_141cd5270(a1) == 0 || *(uint32_u *)&g_14a9f6acc == 0) {
        return 0;
    }
    v1 = *(uint32_u *)&g_14a9f6ac8;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return 0;
    }
    v2 = *(ptr_u *)&g_14a9f6ad0;
    v3 = v1 - 1;
    v4 = v3 & 0xd66ff02f;
    for (;;) {
        v5 = v4 << 5;
        v6 = *(uint32_u *)(((char *)(v2)) + v5);
        if (v6 == 0xd66ff02f) break;
        if (v6 == 0) {
            return 0;
        }
        v4 = (uint32_t)((v5 + 32) >> 5) & v3;
    }
    ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, sub_1410fbf80(a1, 1),   &v7);
    v8 = *(uint32_u *)&g_14a9f6ac8;
    if (__builtin_expect(!!(v8 == 0), 1)) {
        v9 = __clobbered_rdx;
        v10 = 0;
        return (v10 & 0xffffffffffffff00) | ((uint8_t)v10 & (uint8_t)v9);
    }
    v11 = *(ptr_u *)&g_14a9f6ad0;
    v12 = v8 - 1;
    v13 = v12 & 0xd66ff02f;
    for (;;) {
        v14 = v13 << 5;
        v9 = (uint64_t)v11 + v14;
        v15 = *(uint32_u *)v9;
        if (v15 == 0xd66ff02f) break;
        if (v15 == 0) {
            v10 = 0;
            return (v10 & 0xffffffffffffff00) | ((uint8_t)v10 & (uint8_t)v9);
        }
        v13 = (uint32_t)((v14 + 32) >> 5) & v12;
    }
    v16 = *(uint16_u *)(v9 + 24);
    if (*(uint8_t *)(v9 + 8) == 0) {
        if (v16 == 0) {
            v10 = 1;
            v9 = 0;
            return (v10 & 0xffffffffffffff00) | ((uint8_t)v10 & (uint8_t)v9);
        }
        v17 = *(ptr_u *)(v9 + 16);
        v18 = (uint64_t)v16 - 1;
        v19 = 0;
        for (;;) {
            v20 = *(uint32_u *)(((char *)(v17)) + (v19 << 3)) == (uint32_t)v7;
            v9 = (v9 & 0xffffffffffffff00) | (uint8_t)v20;
            if (v20) {
                v10 = 1;
                return (v10 & 0xffffffffffffff00) | ((uint8_t)v10 & (uint8_t)v9);
            }
            if (v18 != v19) {
                v19 = v19 + 1;
            } else {
                break;
            }
        }
        v10 = 1;
        return (v10 & 0xffffffffffffff00) | ((uint8_t)v10 & (uint8_t)v9);
    }
    if (v16 == 0) {
        v10 = 0;
        v10 = (v10 & 0xffffffffffffff00) | 1;
        v9 = 0;
        return (v10 & 0xffffffffffffff00) | ((uint8_t)v10 & (uint8_t)v9);
    }
    v21 = *(ptr_u *)(v9 + 16);
    v22 = v16;
    v23 = (uint64_t)v21;
    do {
        v24 = v22 >> 1;
        v25 = (void *)(v23 + (v24 << 3));
        v10 = (uint64_t)v25 + 8;
        v26 = *(uint32_u *)v25;
        v22 = v26 >= (uint32_t)v7 ? v24 : ~v24 + v22;
        v23 = v26 < (uint32_t)v7 ? v10 : v23;
    } while ((int64_t)v22 > 0);
    if (v23 != (uint64_t)v21 + ((uint64_t)v16 << 3)) {
        v10 = (v10 & 0xffffffffffffff00) | 1;
        if (__builtin_expect(!!(*(uint32_u *)v23 == (uint32_t)v7), 0)) {
            v9 = ((uint64_t)v21 & 0xffffffffffffff00) | 1;
            return (v10 & 0xffffffffffffff00) | ((uint8_t)v10 & (uint8_t)v9);
        }
    }
    v10 = (v10 & 0xffffffffffffff00) | 1;
    v9 = 0;
    return (v10 & 0xffffffffffffff00) | ((uint8_t)v10 & (uint8_t)v9);
}

void sub_142465e80(struct class_1466e56c0 *a1, struct s_142465e80_1 *a2)
{
    struct s_142465e80_32 *v1;
    struct s_142465e80_33 *v2;
    uint32_t v3, v5, v16;
    void *v4;
    uint64_t v6, v9, v10, v11, v12, v13, v14, v15, v17;
    uint8_t v7, v8;
    uint32_t local_4c;
    uint32_t local_48;
    uint32_t local_44;

    sub_142466020(&local_44, a2);
    sub_141b5dee0(a1, 0x2cc9ed42, local_44);
    v1 = (struct s_142465e80_32 *)sub_144e59150(a2->f0x9c_32);
    if (v1 != NULL) {
        v2 = (struct s_142465e80_33 *)v1->f0x88_64;
        if (v2 != NULL) {
            v3 = v2->f0x4c_32;
            if (v3 != 0) {
                v4 = (void *)v2->f0x50_64;
                v5 = *(uint32_u *)v4;
                v6 = sub_142466060(0xfd2cd3d0, v5, __noarg);
                v7 = 1;
                if ((uint8_t)v6 != 0) {
                    v8 = 1;
                } else {
                    v9 = (uint64_t)v3 - 1;
                    v10 = 0;
                    for (;;) {
                        if (v9 == v10) {
                            v10 = v3;
                            break;
                        }
                        v11 = sub_142466060(0xfd2cd3d0, *(uint32_u *)(((char *)(v4)) + (v10 << 2) + 4), __noarg);
                        v10 = v10 + 1;
                        if ((uint8_t)v11 != 0) break;
                    }
                    v8 = v10 < v3;
                }
                if ((uint8_t)sub_142466060(0x4fc6e864, v5, __noarg) == 0) {
                    v12 = (uint64_t)v3 - 1;
                    v13 = 0;
                    for (;;) {
                        if (v12 == v13) {
                            v13 = v3;
                            break;
                        }
                        v14 = sub_142466060(0x4fc6e864, *(uint32_u *)(((char *)(v4)) + (v13 << 2) + 4), __noarg);
                        v13 = v13 + 1;
                        if ((uint8_t)v14 != 0) break;
                    }
                    v7 = v13 < v3;
                }
                if (v8 == 0) {
                    v15 = 0;
                } else {
                    ((int32_t (*)(FD_ANYARGS))sub_142466190)(&local_48, 0x5ec68cc7, 0);
                    v15 = local_48;
                }
                if (((v7 ^ 1) | ((uint32_t)v15 != 0)) == 0) {
                    sub_142466190(&local_48, 0x900ed1d3);
                    v15 = local_48;
                }
                if ((uint32_t)v15 != 0) {
                    sub_141b5dee0(a1, 0x745e130d, v15); return;
                }
            }
        }
    }
    sub_141d25a80(&local_48, a2);
    v16 = local_48;
    if (v16 == 0xa5962428) {
        v17 = 0xea8f07cc;
    } else if (v16 != 0x832810f3) {
        v17 = 0xf989460a;
    } else {
        v17 = 0x21313688;
    }
    sub_142466190(&local_4c, v17);
    v15 = local_4c;
    sub_141b5dee0(a1, 0x745e130d, v15); return;
}

void sub_142466020(void *a1, struct s_141d25a80_1 *a2)
{
    uint32_t v1;
    uint32_t local_14;

    sub_141d25a80(&local_14, a2);
    v1 = local_14;
    if (v1 == 0) {
        *(uint32_u *)a1 = 0;
        return;
    }
    sub_1413a7c20(a1, v1, 0x2cc9ed42); return;
}

int8_t sub_142466060(uint32_t a1, uint32_t a2, uint64_t a3)
{
    uint32_t v1, v3, v5, v8, v19;
    struct s_142466060_32 *v2, *v4;
    uint8_t v6;
    void *v7, *v10, *v14, *v18;
    uint16_t v9;
    uint64_t v11, v12, v15, v16, v17;
    bool v13;

    if (a1 == 0) {
        return 0;
    }
    if (a2 == 0 || *(uint32_u *)&g_14a9f6acc == 0) {
        return 0;
    }
    v1 = *(uint32_u *)&g_14a9f6ac8;
    if (v1 == 0) {
        v2 = NULL;
        return (uint8_t)(uint64_t)v2 & (uint8_t)a3;
    }
    v3 = v1 - 1;
    v2 = ((struct s_140a02380_39 *)(*(ptr_u *)&g_14a9f6ad0));
    a3 = v3 & a1;
    v4 = ((struct s_140a02380_39 *)(((char *)((void *)v2)) + (a3 << 5)));
    v5 = *(uint32_u *)v4;
    v6 = v5 != 0;
    if (((v5 == a1) | (v5 == 0)) != 0) {
        v2 = v4;
    } else {
        v7 = ((char *)((void *)v2)) + 32;
        for (;;) {
            a3 = (uint32_t)(((a3 << 5) + (uint64_t)v7 - (uint64_t)v2) >> 5) & v3;
            v4 = ((struct s_140a02380_39 *)(((char *)((void *)v2)) + (a3 << 5)));
            v8 = *(uint32_u *)v4;
            v6 = v8 != 0;
            if (v8 == 0) break;
            if (v8 == a1) break;
        }
    }
    if (v6 == 0) {
        v2 = NULL;
        return (uint8_t)(uint64_t)v2 & (uint8_t)a3;
    }
    v9 = v4->f0x18_16;
    if (v4->f0x8_8 == 0) {
        v2 = (struct s_142466060_32 *)(((uint64_t)v2 & 0xffffffffffffff00) | 1);
        if (v9 == 0) {
            a3 = 0;
            return (uint8_t)(uint64_t)v2 & (uint8_t)a3;
        }
        v10 = (void *)v4->f0x10_64;
        v11 = (uint64_t)v9 - 1;
        v12 = 0;
        for (;;) {
            v13 = *(uint32_u *)(((char *)(v10)) + (v12 << 3)) == a2;
            a3 = (a3 & 0xffffffffffffff00) | (uint8_t)v13;
            if (v13) {
                return (uint8_t)(uint64_t)v2 & (uint8_t)a3;
            }
            if (v11 != v12) {
                v12 = v12 + 1;
            } else {
                break;
            }
        }
        return (uint8_t)(uint64_t)v2 & (uint8_t)a3;
    }
    if (v9 == 0) {
        v2 = (struct s_142466060_32 *)(((uint64_t)v2 & 0xffffffffffffff00) | 1);
        a3 = 0;
        return (uint8_t)(uint64_t)v2 & (uint8_t)a3;
    }
    v14 = (void *)v4->f0x10_64;
    v15 = v9;
    v16 = (uint64_t)v14;
    do {
        v17 = v15 >> 1;
        v18 = (void *)(v16 + (v17 << 3));
        v19 = *(uint32_u *)v18;
        v15 = v19 >= a2 ? v17 : ~v17 + v15;
        v16 = v19 < a2 ? (uint64_t)v18 + 8 : v16;
    } while ((int64_t)v15 > 0);
    v2 = ((struct s_140a02380_39 *)(((char *)(v14)) + ((uint64_t)v9 << 3)));
    if (v16 != (uint64_t)v2) {
        v2 = (struct s_142466060_32 *)(((uint64_t)v2 & 0xffffffffffffff00) | 1);
        if (*(uint32_u *)v16 == a2) {
            a3 = (v15 & 0xffffffffffffff00) | 1;
            return (uint8_t)(uint64_t)v2 & (uint8_t)a3;
        }
    }
    v2 = (struct s_142466060_32 *)(((uint64_t)v2 & 0xffffffffffffff00) | 1);
    a3 = 0;
    return (uint8_t)(uint64_t)v2 & (uint8_t)a3;
}

int32_t sub_142466190(void *a1, uint32_t a2)
{
    uint32_t v1, v2, v3, v7, v10;
    uint64_t v4, v5, v12, v13;
    struct s_142466190_32 *v6;
    uint8_t v8;
    void *v9;
    uint16_t v11;

    if (a2 == 0) {
        v1 = 0;
        *(uint32_u *)a1 = v1;
        return v1;
    }
    v2 = *(uint32_u *)&g_14a9f6ac8;
    if (v2 == 0) {
        v1 = 0;
        *(uint32_u *)a1 = v1;
        return v1;
    }
    v3 = v2 - 1;
    v4 = *(uint64_u *)&g_14a9f6ad0;
    v5 = v3 & a2;
    v6 = (struct s_142466190_32 *)(v4 + (v5 << 5));
    v7 = *(uint32_u *)v6;
    v8 = v7 != 0;
    if (__builtin_expect(!!(((v7 == a2) | (v7 == 0)) == 0), 0)) {
        v9 = (void *)(v4 + 32);
        for (;;) {
            v5 = (uint32_t)(((v5 << 5) + (uint64_t)v9 - v4) >> 5) & v3;
            v6 = (struct s_142466190_32 *)(v4 + (v5 << 5));
            v10 = *(uint32_u *)v6;
            v8 = v10 != 0;
            if (v10 == 0) break;
            if (v10 == a2) break;
        }
    }
    if (v8 == 0) {
        v1 = 0;
    } else {
        v11 = v6->f0x18_16;
        if (v11 == 0) {
            v1 = 0;
        } else {
            v12 = *(uint64_u *)&g_14ab7ef38;
            v13 = (uint64_t)(uint32_t)v12 * 0x5cdcfaa7 + (v12 >> 32);
            *(uint64_u *)&g_14ab7ef38 = v13;
            v1 = *(uint32_u *)(v6->f0x10_64 + ((uint64_t)(((uint32_t)v13 & 0x7fffffff) % v11) << 3) + 4);
        }
    }
    *(uint32_u *)a1 = v1;
    return v1;
}

int8_t sub_142466260(struct class_1466e56c0 *a1, uint32_t a2)
{
    uint32_t local_20;
    uint32_t local_1c;

    sub_1413a7c20(&local_1c, a2, 0xd0bab4ee);
    sub_141b5dee0(a1, 0xd0bab4ee, local_1c);
    sub_1413a7c20(&local_20, a2, 0xac293a31);
    return sub_141b5dee0(a1, 0xac293a31, local_20);
}

int8_t sub_1424662c0(struct class_1466e56c0 *a1, uint32_t a2)
{
    uint32_t local_14;

    sub_1413a7c20(&local_14, a2, 0xac293a31);
    return sub_141b5dee0(a1, 0x9e83380, local_14);
}

void sub_142466300(struct class_1466e56c0 *a1, struct s_142466300_1 *a2)
{
    uint32_t v1;
    struct s_14399c030_0 *v2;
    struct s_142466300_32 *v3;
    uint8_t v4;
    uint64_t v5;
    uint8_t local_61;
    uint64_t local_60;
    uint8_t local_58[16];
    uint8_t local_48[32];

    local_61 = 0;
    v1 = a2->f0x9c_32;
    v2 = (struct s_14399c030_0 *)sub_145226dc0(v1);
    v3 = (struct s_142466300_32 *)sub_144dd7540(v1);
    if (__builtin_expect(!!(((v3 == NULL) | (v2 == NULL)) != 0), 0)) {
        v4 = 0;
    } else {
        v5 = v3->f0x898_64;
        *(ptr_u *)&local_58[8] = &local_60;
        *(ptr_u *)local_58 = &local_61;
        *(ptr_u *)local_48 = local_58;
        local_60 = v5;
        *(ptr_u *)&local_48[8] = (void *)sub_1424663b0;
        *(ptr_u *)&local_48[16] = (void *)sub_1408d04c0;
        *(ptr_u *)&local_48[24] = (void *)sub_140004380;
        sub_14399c030(v2, ((struct s_140007b80_0 *)(local_48)));
        v4 = local_61;
    }
    sub_142463230(a1, a2, v4 & 1);
    return;
}

uint64_t sub_1424663b0(struct s_1424663b0_0 *a1, struct s_1424663b0_1 *a2)
{
    struct s_1424663b0_32 *v1;
    uint64_t v2;

    v1 = (struct s_1424663b0_32 *)sub_144dd7540(a2->f0x9c_32);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    if ((v1->f0x10_8 & 0x20) == 0) {
        v2 = 0;
    } else {
        v2 = v1->f0x898_64;
    }
    v1 = (struct s_1424663b0_32 *)a1->f0x0_64;
    *(uint8_t *)v1 = *(uint8_t *)v1 | (v2 == *(uint64_u *)a1->f0x8_64);
    return (uint64_t)v1;
}

void sub_1424663f0(struct class_1466e56c0 *a1, struct s_1424663f0_1 *a2, uint8_t a3, uint32_t a4)
{
    uint64_t v1, v2, v5, v7;
    uint32_t v3, v8;
    struct s_1424663f0_32 *v4;
    uint16_t v6;
    uint32_t local_24;

    v1 = ((uint64_t)(sub_144f68b80(a2->f0x9c_32)));
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return;
    }
    if (__builtin_expect(!!((uint8_t)sub_145981060(a2, ((struct s_140031a00_38 *)(sub_14550f150(((void *)(v1)), 0)))) == 0), 1)) {
        v2 = 0xc6eb89c6;
    } else if ((uint8_t)a4 == 0) {
        if (a3 == 0) {
            sub_141d25a80(&local_24, a2);
            v3 = local_24;
            v2 = v3 != 0x832810f3 ? (v3 == 0xa5962428 ? (uint32_t)0x3239dc62 : 0xc6eb89c6) : 0x43167e17;
        } else {
            v2 = 0x6816481a;
        }
    } else {
        v2 = 0x449f49d8;
    }
    v4 = (struct s_1424663f0_32 *)sub_141d25ac0(v2);
    if (v4 != NULL) {
        v5 = *(uint64_u *)&g_14ab7ef38;
        v6 = v4->f0x10_16;
        v7 = (uint64_t)(uint32_t)v5 * 0x5cdcfaa7 + (v5 >> 32);
        *(uint64_u *)&g_14ab7ef38 = v7;
        v8 = *(uint32_u *)(v4->f0x8_64 + ((uint64_t)(((uint32_t)v7 & 0x7fffffff) % v6) << 3) + 4);
        sub_141b5dee0(a1, 0xaa79ac5e, v8);
    }
    sub_145cab4a0(a1, a2->f0x9c_32); return;
}

void sub_142466500(struct class_1466e56c0 *a1, struct s_142466500_1 *a2)
{
    uint32_t local_2c;
    uint32_t local_28;
    uint32_t local_24;
    uint32_t local_20;
    uint32_t local_1c;

    sub_142464fe0(&local_1c, a2);
    sub_141b5dee0(a1, 0x6dc50a7a, local_1c);
    sub_142465170(&local_20, a2);
    sub_141b5dee0(a1, 0x1e632bf4, local_20);
    sub_142464f90(&local_24, a2);
    sub_1424648a0(a1, local_24);
    sub_142465540(&local_28, a2);
    sub_141b5dee0(a1, 0x1f53d5c6, local_28);
    sub_142465310(&local_2c, a2);
    sub_141b5dee0(a1, 0x348d371b, local_2c);
    sub_145ab4c30(a1, a2);
    if (__builtin_expect(!!(a2 != NULL), 0)) {
        sub_145cab4a0(a1, a2->f0x9c_32); return;
    }
    return;
}

void sub_1424665e0(struct class_1466e56c0 *a1, struct s_1424665e0_1 *a2, uint8_t a3)
{
    if (__builtin_expect(!!(a3 != 0 || a2->f0x33_8 == 0), 0)) {
        sub_141b5dee0(a1, 0xbe7e38e7, a2->f0x50_32);
        sub_141b5dee0(a1, 0xfeaf97b2, a2->f0x4c_32); return;
    }
    return;
}

void sub_142466630(struct class_1466e56c0 *a1, uint32_t a2)
{
    sub_141b5dee0(a1, 0x83bdee8f, a2); return;
}

void sub_142466640(struct class_1466e56c0 *a1, uint32_t a2)
{
    uint32_t v1;
    uint32_t local_14;

    sub_141069200(&local_14, a2);
    v1 = local_14;
    if (v1 == 0) {
        return;
    }
    sub_141b5dee0(a1, 0xb27dfda3, v1);
    sub_141b5dee0(a1, 0x811dbf7, v1);
    sub_141b5dee0(a1, 0x102bc873, v1);
    sub_141b5dee0(a1, 0x26f12a7d, v1); return;
}

void sub_1424666b0(struct class_1466e56c0 *a1, struct s_1424666b0_1 *a2)
{
    sub_141b5dee0(a1, 0xb27dfda3, a2->f0x8_32);
    sub_141b5dee0(a1, 0x811dbf7, a2->f0x4_32);
    sub_141b5dee0(a1, 0x96439ce, a2->f0x4_32);
    sub_141b5dee0(a1, 0x26f12a7d, a2->f0xc_32);
    sub_141b5dee0(a1, 0x102bc873, a2->f0x10_32);
    sub_141b5dee0(a1, 0x4c548f39, a2->f0x4_32);
    sub_141b5dee0(a1, 0x58517b16, a2->f0x4_32);
    sub_141b5dee0(a1, 0x302aa229, a2->f0x4_32); return;
}

void sub_142466750(struct class_1466e56c0 *a1)
{
    sub_141b5dee0(a1, 0x97b5de71, 0xfb85946e); return;
}

void sub_142466760(struct class_1466e56c0 *a1, void *a2)
{
    uint128_t local_38;
    uint8_t local_24[20];

    local_38 = *(uint128_t *)a2;
    sub_1454ef040(((struct s_140242ce0_33 *)(local_24)), &local_38);
    sub_1424666b0(a1, ((struct s_140612660_35 *)(local_24)));
    return;
}

void sub_1424667a0(struct class_1466e56c0 *a1, uint32_t a2)
{
    uint32_t v1;
    uint32_t local_14;

    sub_1413a7c20(&local_14, 0x325899e7, a2);
    v1 = local_14;
    if (v1 == 0) {
        return;
    }
    sub_141b5dee0(a1, 0x325899e7, v1); return;
}

int32_t sub_1424667f0(void *a1, uint16_t a2)
{
    uint32_t v1, v2, v3, v7, v8, v10;
    uint64_t v4, v5, v12;
    struct s_1424667f0_32 *v6;
    void *v9;
    uint16_t v11;

    v1 = *(uint32_u *)&g_14a9f6ac8;
    if (v1 == 0) {
        v2 = 0;
        *(uint32_u *)a1 = v2;
        return v2;
    }
    v3 = v1 - 1;
    v5 = v3 & 0x2fb67ce9;
    v4 = *(uint64_u *)&g_14a9f6ad0;
    v6 = (struct s_1424667f0_32 *)(v4 + (v5 << 5));
    v7 = *(uint32_u *)v6;
    if (v7 == 0 || v7 == 0x2fb67ce9) {
        v8 = v7;
    } else {
        v9 = (void *)(v4 + 32);
        do {
            v5 = (uint32_t)(((v5 << 5) + (uint64_t)v9 - v4) >> 5) & v3;
            v6 = (struct s_1424667f0_32 *)(v4 + (v5 << 5));
            v10 = *(uint32_u *)v6;
        } while (v10 != 0x2fb67ce9 && v10 != 0);
        v8 = v10;
    }
    if (v8 == 0) {
        v2 = 0;
    } else {
        v11 = v6->f0x18_16;
        if (v11 == 0) {
            v2 = 0;
        } else {
            v12 = sub_140376c20(a2, 0, v11, 0x22fbc9b3);
            v2 = *(uint32_u *)(v6->f0x10_64 + ((uint64_t)(uint32_t)v12 << 3) + 4);
        }
    }
    *(uint32_u *)a1 = v2;
    return v2;
}

void sub_1424668b0(struct class_1466e56c0 *a1, uint32_t a2)
{
    uint32_t v1;
    uint32_t local_14;

    sub_1413a7c20(&local_14, 0x2fb67ce9, a2);
    v1 = local_14;
    if (v1 == 0) {
        return;
    }
    sub_141b5dee0(a1, 0x987c6f85, 0x6ec6ffe5);
    sub_141b5dee0(a1, 0x6ec6ffe5, v1); return;
}

void sub_142466910(struct class_1466e56c0 *a1, uint32_t a2, uint8_t a3)
{
    uint32_t local_14;

    sub_142466940(&local_14, a2, a3);
    sub_141b5dee0(a1, 0xf896df9f, local_14); return;
}

int32_t sub_142466940(void *a1, uint32_t a2, uint8_t a3)
{
    int32_t v1, v2, v4, v5;
    bool v3;

    v1 = a2 - 30;
    if (v1 > 21) {
        v2 = 0;
        *(uint32_u *)a1 = v2;
        return v2;
    }
    switch ((uint64_t)v1) {
    case 0: case 10:
        v3 = a3 == 0;
        v4 = 0x1636e5ab;
        v5 = 0x89f230a2;
        break;
    case 1: case 11:
        v3 = a3 == 0;
        v4 = 0xbe34f6a6;
        v5 = 0x89f230a2;
        break;
    case 2: case 18: case 20:
        v3 = a3 == 0;
        v4 = 0xb5a2cc39;
        v5 = 0x85b2ff7e;
        break;
    case 3: case 19: case 21:
        v3 = a3 == 0;
        v4 = 0x797eeae8;
        v5 = 0x85b2ff7e;
        break;
    case 4: case 5: case 6: case 7: case 8: case 9: case 12: case 13: case 14: case 15: case 16: case 17:
        v2 = 0;
        *(uint32_u *)a1 = v2;
        return v2;
    default:
        __unreachable();
    }
    v2 = v3 ? v4 : v5;
    *(uint32_u *)a1 = v2;
    return v2;
}

void sub_1424669a0(struct class_1466e56c0 *a1, uint32_t a2)
{
    uint32_t v1;
    uint32_t local_1c;

    sub_1413a7c20(&local_1c, a2, 0xf521fa3a);
    v1 = local_1c;
    if (v1 == 0) {
        return;
    }
    sub_1424669f0(a2);
    sub_141b5dee0(a1, 0xfaaf24c3, v1); return;
}

uint64_t sub_1424669f0(uint32_t a1)
{
    sub_140004b40(((struct s_140004b40_0 *)(&g_14a9fbde8)));
    sub_142462d30(a1);
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14a9fbde8)))));
}

void sub_142466a20(struct s_142466a20_0 *a1, uint64_t a2, uint32_t a3, void *a4, uint64_t a5, uint32_t a6, uint8_t a7, uint32_t a8, uint8_t a9, uint64_t a10, uint64_t a11)
{
    uint32_t v1, v3, v4, v8, v9, v13, v14, v20, v21, v22, v23, v29, v30, v33, v34;
    struct s_142466a20_32 *v2;
    void *v5, *v7, *v11, *v15, *v18;
    uint64_t v6, v16, v27, v28;
    struct s_141dd2480_2 *v10;
    struct s_142466a20_33 *v12;
    uint8_t v17, v25, v26, v31, v32;
    struct s_142466a20_34 *v19;
    struct s_1410a9ae0_0 *v24;
    uint8_t local_109;
    uint32_t local_108;
    uint32_t local_104;
    uint64_t local_100;
    uint8_t local_f4[12];
    uint8_t local_e8[73];
    uint8_t local_80[32];
    uint8_t local_60[32];

    v1 = *(uint32_u *)a4;
    if (__builtin_expect(!!(v1 == 0x1ffff), 1)) {
        ((struct class_1466e56c0 *)((struct class_1466e56c0 *)a1))->ctor_2((uint32_t)a2, 0, 0); return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        ((struct class_1466e56c0 *)((struct class_1466e56c0 *)a1))->ctor_2((uint32_t)a2, 0, 0); return;
    }
    if ((v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        ((struct class_1466e56c0 *)((struct class_1466e56c0 *)a1))->ctor_2((uint32_t)a2, 0, 0); return;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 == NULL) {
        ((struct class_1466e56c0 *)((struct class_1466e56c0 *)a1))->ctor_2((uint32_t)a2, 0, 0); return;
    }
    local_104 = a3;
    v6 = v3 * v2->f0x8_32;
    v7 = (void *)a11;
    local_100 = a10;
    v8 = a8;
    v9 = a6;
    v10 = (struct s_141dd2480_2 *)a5;
    v11 = ((char *)(v5)) + v6;
    if (__builtin_expect(!!(v9 != 0x1ffff), 1)) {
        v12 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
        v13 = v9 & 0x1ffff;
        v14 = *(uint32_u *)(v12->f0x28_64 + ((uint64_t)v13 << 2));
        if ((~v14 & v12->f0x30_32) == 0) {
            if ((v14 & 0x7fe0000) == (v9 & 0xfffe0000)) {
                v15 = (void *)v12->f0x0_64;
                if (v15 != NULL) {
                    v16 = v13 * v12->f0x8_32;
                    local_109 = a9;
                    v17 = a7;
                    local_108 = a2;
                    if ((uint8_t)sub_14236c340(((struct s_1400016d0_33 *)(v11)), v9, v17) == 0) {
                        a2 = local_108;
                    } else {
                        v18 = ((char *)(v15)) + v16;
                        sub_14037d980(((struct s_14037d980_0 *)(local_e8)));
                        sub_14037e810(((struct s_14037d980_0 *)(local_e8)), ((struct s_1400016d0_33 *)(v18)));
                        if (*(uint8_t *)&local_e8[72] == 1) {
                            sub_142466d50(a1, local_108, ((struct s_1400016d0_33 *)(v18)), ((struct s_142464520_32 *)(local_e8)), ((uint64_t)(v11)), local_109);
                            v19 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe8c8));
                            a1->f0x4c_32 = v8;
                            v20 = local_104;
                            v21 = (uint32_t)(((uint64_t)v18 - v19->f0x0_64) / v19->f0x8_32) & 0x1ffff;
                            v22 = *(uint32_u *)(v19->f0x28_64 + ((uint64_t)v21 << 2)) & 0xfffe0000;
                            *(uint32_u *)&local_f4[4] = v22 | v21;
                            *(uint32_u *)local_f4 = *(uint32_u *)a4;
                            *(uint32_u *)&local_f4[8] = v20;
                            *(ptr_u *)local_60 = local_f4;
                            *(ptr_u *)&local_60[8] = (void *)sub_1424670f0;
                            *(ptr_u *)&local_60[16] = (void *)sub_14236bed0;
                            *(ptr_u *)&local_60[24] = (void *)sub_140004380;
                            sub_145ad1ce0(((struct s_145ad1ce0_0 *)(a1)), ((struct s_140064f50_2 *)(local_60)));
                            *(uint8_t *)local_100 = 0;
                            return;
                        }
                        a2 = local_108;
                    }
                }
            }
        }
    }
    sub_145c442b0(a1, a2, ((struct s_1400016d0_33 *)(v11)), v10);
    a1->f0x4c_32 = v8;
    v23 = a1->f0x234_32;
    if (v23 != 0) {
        v24 = (struct s_1410a9ae0_0 *)a1->f0x238_64;
        v25 = 0;
        v26 = 0;
        v27 = (uint64_t)v23 * 584;
        do {
            if ((uint32_t)sub_1410a9ae0(v24) - 159 <= 2) {
                *(uint8_t *)v7 = 1;
            }
            v28 = sub_1410a9ae0(v24);
            v29 = (uint32_t)(v28 - 275) < 4 ? 1 : (uint32_t)v25;
            v30 = (uint32_t)v28 == 170 ? 1 : (uint32_t)v26;
            v24 = ((struct class_1466e56c0 *)(((char *)((void *)v24)) + 584));
            v25 = v29;
            v26 = v30;
            v27 = v27 - 584;
        } while (v27 != 0);
        v31 = (uint8_t)v29 & 1;
        v32 = (uint8_t)v30 & 1;
    } else {
        v31 = 0;
        v32 = 0;
    }
    v33 = a1->f0x40_32;
    v34 = local_104;
    *(uint32_u *)local_e8 = *(uint32_u *)a4;
    *(uint32_u *)&local_e8[4] = v34;
    *(uint8_t *)&local_e8[8] = v31;
    *(uint8_t *)&local_e8[9] = v32;
    *(uint32_u *)&local_e8[12] = v33;
    *(ptr_u *)local_80 = local_e8;
    *(ptr_u *)&local_80[16] = (void *)sub_142467190;
    *(ptr_u *)&local_80[8] = (void *)sub_142467110;
    *(ptr_u *)&local_80[24] = (void *)sub_140004380;
    sub_145ad1ce0(((struct s_145ad1ce0_0 *)(a1)), ((struct s_140064f50_2 *)(local_80)));
    *(uint8_t *)local_100 = 1;
    return;
}

void sub_142466d50(struct s_145b3ba70_0 *a1, uint32_t a2, struct s_142466d50_2 *a3, struct s_142466d50_3 *a4, uint64_t a5, uint8_t a6)
{
    struct s_1410a9e60_3 *v1;
    v256_t v2, v9, v10;
    uint32_t v3, v8, v11, v18, v19;
    void *v4;
    uint64_t v5, v7, v13, v14, v15, v16, v17;
    uint128_t v6;
    uint8_t v12;
    uint8_t local_548[88];
    uint8_t local_4f0[17];
    uint8_t local_4c9[429];
    uint8_t local_318[28];
    uint8_t local_2f8[88];
    uint8_t local_2a0[17];
    uint8_t local_279[461];
    uint8_t local_a8[56];
    uint8_t local_70[40];

    v1 = (struct s_1410a9e60_3 *)a5;
    ((struct class_1466e56b8 *)((struct class_1466e56b8 *)local_548))->ctor();
    *(ptr_u *)local_548 = (void *)&g_1466e56c0;
    *(uint32_u *)&local_318[24] = 0x1ffff;
    if (a4->f0x14_32 != 0) {
        v2 = *(v256_u *)(((char *)((void *)a4)) + 16);
        *(v256_u *)local_a8 = *(v256_u *)a4;
        *(v256_u *)&local_a8[16] = v2;
        *(uint64_u *)&local_a8[48] = 3;
        v3 = a4->f0x34_32;
        if (v3 != 0) {
            v4 = ((char *)((void *)a4)) + 56;
            v5 = (uint64_t)v3 << 2;
            if (v3 >= 4) {
                *(uint32_u *)&local_a8[48] = v3;
            }
            memcpy(local_70, v4, v5);
            *(uint32_u *)&local_a8[52] = v3;
        }
        v6 = *(uint128_u *)&a4->f0x44_32;
        *(uint128_u *)&local_70[24] = *(uint128_u *)(((char *)((void *)a4)) + 80);
        *(uint128_u *)&local_70[12] = v6;
        sub_1424682c0(((struct class_1466e56c0 *)(local_2f8)), a2, a3->f0x9c_32, ((struct s_142464520_32 *)(local_a8)), ((uint64_t)(v1)));
        v7 = (uint64_t)local_2f8;
    } else {
        v8 = a4->f0x44_32;
        if (v8 > 11) {
            sub_1424685a0(((struct class_1466e56c0 *)(local_2f8)), a2, a4, v1);
            v7 = (uint64_t)local_2f8;
        } else {
            switch ((uint64_t)v8) {
            case 0:
                sub_142468360(((struct class_1466e56c0 *)(local_2f8)), a2, a3, a4, ((uint64_t)(v1)));
                v7 = (uint64_t)local_2f8;
                break;
            case 1: case 5: case 6:
                sub_142468550(((struct class_1466e56c0 *)(local_2f8)), a2, a4, v1, a6);
                v7 = (uint64_t)local_2f8;
                break;
            case 2: case 7:
                sub_142468490(((struct class_1466e56c0 *)(local_2f8)), a2, a4, v1);
                v7 = (uint64_t)local_2f8;
                break;
            case 3:
                sub_1424685a0(((struct class_1466e56c0 *)(local_2f8)), a2, a4, v1);
                v7 = (uint64_t)local_2f8;
                break;
            case 4:
                sub_1424685a0(((struct class_1466e56c0 *)(local_2f8)), a2, a4, v1);
                v7 = (uint64_t)local_2f8;
                break;
            case 8:
                sub_1424684f0(((struct class_1466e56c0 *)(local_2f8)), a2, a4, v1);
                v7 = (uint64_t)local_2f8;
                break;
            case 9: case 10: case 11:
                sub_142468310(((struct class_1466e56c0 *)(local_2f8)), a2, v1, a4);
                v7 = (uint64_t)local_2f8;
                break;
            default:
                __unreachable();
            }
        }
    }
    v9 = *(v256_u *)(v7 + 28);
    v10 = *(v256_u *)(v7 + 56);
    v11 = *(uint32_u *)(v7 + 24);
    *(uint128_u *)&local_548[8] = *(uint128_u *)(v7 + 8);
    *(uint32_u *)&local_548[24] = v11;
    *(v256_u *)&local_548[28] = v9;
    *(v256_u *)&local_548[56] = v10;
    sub_14106a4a0(((struct s_140003fc0_0 *)(local_4f0)), ((struct s_1400095e0_32 *)(local_2a0)));
    v12 = *(uint8_t *)&local_2a0[16];
    if (*(uint8_t *)&local_4f0[16] == 1) {
        if (v12 == 0) {
            v13 = *(uint64_u *)&local_4c9[417];
            if (v13 == 0) goto L_b16;
            ((fn_t)v13)((uint64_t)local_4c9 & 0xfffffffffffffff0);
            goto L_b16;
        }
        v14 = *(uint64_u *)&local_4c9[417];
        if (v14 != 0) {
            ((fn_t)v14)((uint64_t)local_4c9 & 0xfffffffffffffff0);
        }
        v15 = *(uint64_u *)&local_279[409];
        if (v15 != 0) {
            ((fn_t)v15)((uint64_t)local_4c9 & 0xfffffffffffffff0, (uint64_t)local_279 & 0xfffffffffffffff0);
        }
        v16 = *(uint64_u *)&local_279[417];
        *(uint64_u *)&local_4c9[401] = *(uint64_u *)&local_279[401];
        *(uint64_u *)&local_4c9[409] = v15;
    } else {
        if (v12 == 0) goto L_b16;
        v17 = *(uint64_u *)&local_279[409];
        if (v17 != 0) {
            ((fn_t)v17)((uint64_t)local_4c9 & 0xfffffffffffffff0, (uint64_t)local_279 & 0xfffffffffffffff0);
        }
        v16 = *(uint64_u *)&local_279[417];
        *(uint64_u *)&local_4c9[401] = *(uint64_u *)&local_279[401];
        *(uint64_u *)&local_4c9[409] = v17;
    }
    v18 = *(uint32_u *)&local_279[425];
    *(uint64_u *)&local_4c9[417] = v16;
    *(uint32_u *)&local_4c9[425] = v18;
L_b16:
    *(uint8_t *)&local_4f0[16] = *(uint8_t *)&local_2a0[16];
    sub_14106a6b0(((struct s_140003fc0_0 *)(local_318)), ((struct s_1400095e0_32 *)(v7 + 560)));
    v19 = *(uint32_u *)&local_279[457];
    *(uint64_u *)&local_318[16] = *(uint64_u *)&local_279[449];
    *(uint32_u *)&local_318[24] = v19;
    ((struct class_1466e56b8 *)((struct class_1466e56b8 *)v7))->dtor();
    sub_145b3ba70(a1, a2, ((struct class_1466e56c0 *)(local_548)));
    ((struct class_1466e56b8 *)((struct class_1466e56b8 *)local_548))->dtor();
    return;
}

void sub_1424670f0(struct s_1424670f0_0 *a1)
{
    sub_142369390(a1->f0x0_32, a1->f0x4_32, a1->f0x8_32, 0); return;
}

void sub_142467110(struct s_142467110_0 *a1)
{
    uint32_t v1, v4, v5, v8, v9;
    uint8_t v2;
    uint64_t v3;
    struct s_142d55ec0_0 *v6;
    struct s_142467110_32 *v7;

    sub_1423694d0(a1->f0x0_32, a1->f0x4_32);
    v1 = a1->f0xc_32;
    v2 = a1->f0x9_8;
    v4 = a1->f0x0_32;
    v3 = (__clobbered_r8 & 0xffffffffffffff00) | a1->f0x8_8;
    v5 = a1->f0x4_32;
    if (v4 == 0x1ffff) {
        v6 = NULL;
    } else {
        v7 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v8 = v4 & 0x1ffff;
        v9 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2));
        if ((~v9 & v7->f0x30_32) != 0) {
            v6 = NULL;
        } else if ((v9 & 0x7fe0000) != (v4 & 0xfffe0000)) {
            v6 = NULL;
        } else {
            v6 = (struct s_142d55ec0_0 *)(v8 * v7->f0x8_32 + v7->f0x0_64);
        }
    }
    sub_142d55ec0(v6, v5, v3, v2, v1);
    return;
}

void sub_142467190(struct s_142467190_0 *a1, struct s_142467190_1 *a2)
{
    if (a1 != NULL) {
        a1->f0x0_32 = a2->f0x0_32;
        a1->f0x4_64 = a2->f0x4_64;
        a1->f0xc_32 = a2->f0xc_32;
    }
    return;
}

void sub_1424671b0(uint32_t a1, struct s_1424671b0_1 *a2, struct class_1466e56c0 *a3)
{
    uint32_t local_29c;
    uint128_t local_298;
    uint8_t local_288[16];
    uint8_t local_278[592];

    if ((uint8_t)sub_1403cf960(((struct class_1463e5de0 *)(a2->f0x20_64))) != 0) {
        sub_1433ac3f0(&local_29c, a2->f0x9c_32);
        if (local_29c == 0x14b16292) {
            sub_142467c60(((struct class_1466e56c0 *)(local_278)), a1, a2);
            if (__builtin_expect(!!((uint32_t)sub_1410a9ae0(((struct class_1466e56c0 *)(local_278))) != 0), 0)) {
                sub_145bd86d0(((struct s_140003fc0_0 *)(((char *)((void *)a3)) + 560)), ((struct class_1466e56c0 *)(local_278)));
            }
            ((struct class_1466e56b8 *)((struct class_1466e56b8 *)local_278))->dtor();
        }
    }
    if ((uint8_t)sub_1400833d0(a2) != 0) {
        local_298 = *(uint128_t *)(((char *)((void *)a2)) + 112);
        sub_144dc3790(&local_298, local_288);
        ((struct class_1466e56c0 *)((struct class_1466e56c0 *)local_278))->ctor_4(a1, local_288, a2);
        if ((uint32_t)sub_1410a9ae0(((struct class_1466e56c0 *)(local_278))) != 0) {
            sub_14236c160(((struct s_140003fc0_0 *)(((char *)((void *)a3)) + 560)), ((struct s_14236c160_1 *)(local_278)));
        }
        ((struct class_1466e56b8 *)((struct class_1466e56b8 *)local_278))->dtor();
    }
    if ((uint8_t)sub_1419f1680(a2->f0x9c_32) != 0) {
        ((struct class_1466e56c0 *)((struct class_1466e56c0 *)local_278))->ctor_2(a1, 448, a2);
        if (__builtin_expect(!!((uint32_t)sub_1410a9ae0(((struct class_1466e56c0 *)(local_278))) != 0), 0)) {
            sub_145bd86d0(((struct s_140003fc0_0 *)(((char *)((void *)a3)) + 560)), ((struct class_1466e56c0 *)(local_278)));
        }
        ((struct class_1466e56b8 *)((struct class_1466e56b8 *)local_278))->dtor();
    }
    return;
}

void sub_142467300(struct class_1466e56c0 *a1, uint32_t a2, uint64_t a3)
{
    ((struct class_1466e56c0 *)(a1))->ctor_2(a2, (uint32_t)a3 < 2 ? 0 : ((uint32_t)(a3 - 2) < 3 ? (uint32_t)(a3 + 268) : 273), 0); return;
}

void class_1466e56c0::ctor_3(uint32_t a2, uint32_t a3, struct s_1400016d0_33 *a4, uint64_t a5)
{
    void *v1, *v2, *v3;
    uint64_t v4, v5, v10, v11, v12, v13, v17, v20, v21;
    v256_t v6, v7;
    uint32_t v8, v14, v15, v18, v22;
    uint8_t v9;
    struct s_141dd2480_2 *v16;
    struct s_1410a9d40_0 *v19;
    uint8_t local_288[88];
    uint8_t local_230[17];
    uint8_t local_209[461];

    ((struct class_1466e56b8 *)((struct class_1466e56b8 *)this))->ctor();
    v1 = ((char *)((void *)this)) + 8;
    v2 = ((char *)((void *)this)) + 28;
    v3 = ((char *)((void *)this)) + 88;
    this->vt = ((struct class_1466e56c0_vtbl *)((void *)&g_1466e56c0));
    this->f0x248_32 = 0x1ffff;
    if (a3 == 2) {
        v4 = (uint64_t)local_288;
        v5 = 277;
    } else if (a3 == 1) {
        v4 = (uint64_t)local_288;
        v5 = 276;
    } else if (a3 != 0) {
        v4 = (uint64_t)local_288;
        v5 = 278;
    } else {
        v4 = (uint64_t)local_288;
        v5 = 275;
    }
    ((struct class_1466e56c0 *)((struct class_1466e56c0 *)v4))->ctor_2(a2, v5, a4);
    v6 = *(v256_u *)(v4 + 28);
    v7 = *(v256_u *)(v4 + 56);
    v8 = *(uint32_u *)(v4 + 24);
    *(uint128_u *)v1 = *(uint128_u *)(v4 + 8);
    this->f0x18_32 = v8;
    *(v256_u *)(((char *)((void *)this)) + 56) = v7;
    *(v256_u *)v2 = v6;
    sub_14106a4a0(((struct s_140003fc0_0 *)(v3)), ((struct s_1400095e0_32 *)(local_230)));
    v9 = *(uint8_t *)&local_230[16];
    if (__builtin_expect(!!(this->f0x68_8 == 1), 0)) {
        if (__builtin_expect(!!(v9 == 0), 0)) {
            v10 = this->f0x220_64;
            if (v10 != 0) {
                ((fn_t)v10)(((uint64_t)this + 127) & 0xfffffffffffffff0);
            }
        } else if (v4 == (uint64_t)this) {
            this->f0x228_32 = *(uint32_u *)&local_209[425];
        } else {
            v11 = this->f0x220_64;
            if (__builtin_expect(!!(v11 != 0), 0)) {
                ((fn_t)v11)(((uint64_t)this + 127) & 0xfffffffffffffff0);
            }
            v12 = *(uint64_u *)&local_209[409];
            if (v12 != 0) {
                ((fn_t)v12)(((uint64_t)this + 127) & 0xfffffffffffffff0, (uint64_t)local_209 & 0xfffffffffffffff0);
            }
            this->f0x210_64 = *(uint64_u *)&local_209[401];
            this->f0x218_64 = v12;
            this->f0x220_64 = *(uint64_u *)&local_209[417];
            this->f0x228_32 = *(uint32_u *)&local_209[425];
        }
    } else if (v9 != 0) {
        v13 = *(uint64_u *)&local_209[409];
        if (v13 != 0) {
            ((fn_t)v13)(((uint64_t)this + 127) & 0xfffffffffffffff0, (uint64_t)local_209 & 0xfffffffffffffff0);
        }
        this->f0x210_64 = *(uint64_u *)&local_209[401];
        this->f0x218_64 = v13;
        this->f0x220_64 = *(uint64_u *)&local_209[417];
        this->f0x228_32 = *(uint32_u *)&local_209[425];
    }
    this->f0x68_8 = *(uint8_t *)&local_230[16];
    sub_14106a6b0(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 560)), ((struct s_1400095e0_32 *)(v4 + 560)));
    this->f0x240_64 = *(uint64_u *)&local_209[449];
    v14 = *(uint32_u *)&local_209[457];
    this->f0x248_32 = v14;
    ((struct class_1466e56b8 *)((struct class_1466e56b8 *)v4))->dtor();
    v15 = a4->f0x9c_32;
    v16 = (struct s_141dd2480_2 *)a5;
    v17 = sub_144da28f0(v15);
    v18 = ((uint64_t)a2 & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!((uint8_t)v17 != 0), 0)) {
        v19 = (struct s_1410a9d40_0 *)sub_144f68b80(v15);
        if (v19 != NULL) {
            v18 = (uint32_t)sub_1459810d0(((struct s_140031a00_38 *)(sub_1410a9d40(v19, 0))));
        }
    }
    sub_141dd2480(this, a4, v16, v18);
    v20 = *(uint64_u *)&g_14ab7ef38;
    v21 = (uint64_t)(uint32_t)v20 * 0x5cdcfaa7 + (v20 >> 32);
    *(uint64_u *)&g_14ab7ef38 = v21;
    v22 = (uint32_t)v21 & 0x7fffffff;
    this->f0x4c_32 = v22 + (uint64_t)(v22 / 201 * 0xffffff37) + 200;
    return;
}

void sub_1424675f0(struct class_1466e56c0 *a1, uint32_t a2, struct s_1424675f0_2 *a3, struct s_142463040_1 *a4)
{
    int32_t v1;
    uint64_t v2, v3, v4, v5, v6, v7, v12, v13, v14, v15, v16, v23, v24, v25, v26, v27;
    v256_t v8, v9, v19, v20;
    uint32_t v10, v17, v18, v21, v28, v29, v30, v32, v33, v36, v38, v39, v40;
    uint8_t v11, v22;
    void *v31, *v34, *v37;
    uint128_t v35;
    uint8_t local_4e0[88];
    uint8_t local_488[17];
    uint8_t local_461[429];
    uint8_t local_2b0[28];
    uint8_t local_290[88];
    uint8_t local_238[17];
    uint8_t local_211[461];

    ((struct class_1466e56c0 *)((struct class_1466e56c0 *)local_4e0))->ctor_2(a2, 0, 0);
    v1 = a3->f0x4c_32;
    if (!(v1 > -510044945)) {
        if (v1 == -1656488216) {
            v2 = (uint64_t)local_290;
            v3 = a2;
            v4 = 125;
            goto L_b7;
        }
        if (v1 == -626862612) {
            v2 = (uint64_t)local_290;
            v3 = a2;
            v4 = 124;
            goto L_b7;
        }
        if (v1 != -2089622771) goto L_b33;
        v5 = (uint64_t)local_290;
        v6 = a2;
        v7 = 436;
    } else {
        if (v1 == 1960865708) {
            v2 = (uint64_t)local_290;
            v3 = a2;
            v4 = 508;
            goto L_b7;
        }
        if (v1 != -510044944) {
        if (__builtin_expect(!!(v1 == -626862612), 0)) {
                ((struct class_1466e56c0 *)(a1))->ctor_7(((struct class_1466e56c0 *)(local_4e0)));
                ((struct class_1466e56b8 *)((struct class_1466e56b8 *)local_4e0))->dtor();
                return;
            }
            goto L_b33;
        }
        v5 = (uint64_t)local_290;
        v6 = a2;
        v7 = 435;
    }
    ((struct class_1466e56c0 *)((struct class_1466e56c0 *)v5))->ctor_2(v6, v7, 0);
    v8 = *(v256_u *)(v5 + 28);
    v9 = *(v256_u *)(v5 + 56);
    v10 = *(uint32_u *)(v5 + 24);
    *(uint128_u *)&local_4e0[8] = *(uint128_u *)(v5 + 8);
    *(uint32_u *)&local_4e0[24] = v10;
    *(v256_u *)&local_4e0[28] = v8;
    *(v256_u *)&local_4e0[56] = v9;
    sub_14106a4a0(((struct s_140003fc0_0 *)(local_488)), ((struct s_1400095e0_32 *)(local_238)));
    v11 = *(uint8_t *)&local_238[16];
    if (__builtin_expect(!!(*(uint8_t *)&local_488[16] == 1), 0)) {
        if (v11 == 0) {
            v12 = *(uint64_u *)&local_461[417];
            if (v12 == 0) goto L_b32;
            ((fn_t)v12)((uint64_t)local_461 & 0xfffffffffffffff0);
            goto L_b32;
        }
        v13 = *(uint64_u *)&local_461[417];
        if (v13 != 0) {
            ((fn_t)v13)((uint64_t)local_461 & 0xfffffffffffffff0);
        }
        v14 = *(uint64_u *)&local_211[409];
        if (v14 != 0) {
            ((fn_t)v14)((uint64_t)local_461 & 0xfffffffffffffff0, (uint64_t)local_211 & 0xfffffffffffffff0);
        }
        *(uint64_u *)&local_461[401] = *(uint64_u *)&local_211[401];
        v15 = *(uint64_u *)&local_211[417];
        *(uint64_u *)&local_461[409] = v14;
    } else {
        if (v11 == 0) goto L_b32;
        v16 = *(uint64_u *)&local_211[409];
        if (v16 != 0) {
            ((fn_t)v16)((uint64_t)local_461 & 0xfffffffffffffff0, (uint64_t)local_211 & 0xfffffffffffffff0);
        }
        v15 = *(uint64_u *)&local_211[417];
        *(uint64_u *)&local_461[401] = *(uint64_u *)&local_211[401];
        *(uint64_u *)&local_461[409] = v16;
    }
    v17 = *(uint32_u *)&local_211[425];
    *(uint64_u *)&local_461[417] = v15;
    *(uint32_u *)&local_461[425] = v17;
L_b32:
    *(uint8_t *)&local_488[16] = *(uint8_t *)&local_238[16];
    sub_14106a6b0(((struct s_140003fc0_0 *)(local_2b0)), ((struct s_1400095e0_32 *)(v5 + 560)));
    v18 = *(uint32_u *)&local_211[457];
    *(uint64_u *)&local_2b0[16] = *(uint64_u *)&local_211[449];
    *(uint32_u *)&local_2b0[24] = v18;
    ((struct class_1466e56b8 *)((struct class_1466e56b8 *)v5))->dtor();
L_b33:
    sub_1424665e0(((struct class_1466e56c0 *)(local_4e0)), a3, 1);
    sub_142463040(((struct class_1466e56c0 *)(local_4e0)), a4);
    ((struct class_1466e56c0 *)(a1))->ctor_7(((struct class_1466e56c0 *)(local_4e0)));
    ((struct class_1466e56b8 *)((struct class_1466e56b8 *)local_4e0))->dtor();
    return;
L_b7:
    ((struct class_1466e56c0 *)((struct class_1466e56c0 *)v2))->ctor_2(v3, v4, 0);
    v19 = *(v256_u *)(v2 + 28);
    v20 = *(v256_u *)(v2 + 56);
    v21 = *(uint32_u *)(v2 + 24);
    *(uint128_u *)&local_4e0[8] = *(uint128_u *)(v2 + 8);
    *(uint32_u *)&local_4e0[24] = v21;
    *(v256_u *)&local_4e0[28] = v19;
    *(v256_u *)&local_4e0[56] = v20;
    sub_14106a4a0(((struct s_140003fc0_0 *)(local_488)), ((struct s_1400095e0_32 *)(local_238)));
    v22 = *(uint8_t *)&local_238[16];
    if (__builtin_expect(!!(*(uint8_t *)&local_488[16] == 1), 0)) {
        if (v22 == 0) {
            v23 = *(uint64_u *)&local_461[417];
            if (v23 == 0) goto L_b9;
            ((fn_t)v23)((uint64_t)local_461 & 0xfffffffffffffff0);
            goto L_b9;
        }
        v24 = *(uint64_u *)&local_461[417];
        if (v24 != 0) {
            ((fn_t)v24)((uint64_t)local_461 & 0xfffffffffffffff0);
        }
        v25 = *(uint64_u *)&local_211[409];
        if (v25 != 0) {
            ((fn_t)v25)((uint64_t)local_461 & 0xfffffffffffffff0, (uint64_t)local_211 & 0xfffffffffffffff0);
        }
        v26 = *(uint64_u *)&local_211[417];
        *(uint64_u *)&local_461[401] = *(uint64_u *)&local_211[401];
        *(uint64_u *)&local_461[409] = v25;
    } else {
        if (v22 == 0) goto L_b9;
        v27 = *(uint64_u *)&local_211[409];
        if (v27 != 0) {
            ((fn_t)v27)((uint64_t)local_461 & 0xfffffffffffffff0, (uint64_t)local_211 & 0xfffffffffffffff0);
        }
        v26 = *(uint64_u *)&local_211[417];
        *(uint64_u *)&local_461[401] = *(uint64_u *)&local_211[401];
        *(uint64_u *)&local_461[409] = v27;
    }
    v28 = *(uint32_u *)&local_211[425];
    *(uint64_u *)&local_461[417] = v26;
    *(uint32_u *)&local_461[425] = v28;
L_b9:
    *(uint8_t *)&local_488[16] = *(uint8_t *)&local_238[16];
    sub_14106a6b0(((struct s_140003fc0_0 *)(local_2b0)), ((struct s_1400095e0_32 *)(v2 + 560)));
    v29 = *(uint32_u *)&local_211[457];
    *(uint64_u *)&local_2b0[16] = *(uint64_u *)&local_211[449];
    *(uint32_u *)&local_2b0[24] = v29;
    ((struct class_1466e56b8 *)((struct class_1466e56b8 *)v2))->dtor();
    sub_1424665e0(((struct class_1466e56c0 *)(local_4e0)), a3, 1);
    sub_142463040(((struct class_1466e56c0 *)(local_4e0)), a4);
    v30 = *(uint32_u *)local_488;
    if (v30 == 0) {
        ((struct class_1466e56c0 *)(a1))->ctor_2(a2, 0, 0);
        ((struct class_1466e56b8 *)((struct class_1466e56b8 *)local_4e0))->dtor();
        return;
    }
    v31 = *(ptr_u *)&local_488[8];
    v32 = v30 - 1;
    v33 = v32 & 0x17cfc71;
    for (;;) {
        v34 = ((char *)(v31)) + (uint64_t)v33 * 528;
        v35 = *(uint128_t *)v34;
        v36 = movemask8x16(v_eq8x16(v35, u128(0x6767676767676767, 0x6767676767676767)));
        if (v36 != 0) {
            v37 = ((char *)(v34)) + 16;
            v38 = (uint16_t)v36;
            do {
                v39 = ctz32(v38);
                if (*(uint32_u *)(((char *)(v37)) + (v39 << 5)) != 0xbe7e38e7) goto continue_1424677ba;
                if (__builtin_expect(!!((v39 | (v33 << 4)) != -1), 0)) {
                    ((struct class_1466e56c0 *)(a1))->ctor_7(((struct class_1466e56c0 *)(local_4e0)));
                    ((struct class_1466e56b8 *)((struct class_1466e56b8 *)local_4e0))->dtor();
                    return;
                }
                ((struct class_1466e56c0 *)(a1))->ctor_2(a2, 0, 0);
                ((struct class_1466e56b8 *)((struct class_1466e56b8 *)local_4e0))->dtor();
                return;
            continue_1424677ba:
                v40 = (v38 - 1) & v38;
                v38 = v40;
            } while (v38 != 0);
        }
        if (movemask8x16(v_select8x16(v35, v_neg8x16(v35), v35) & v_ne8x16(v35, 0)) != 0) {
            ((struct class_1466e56c0 *)(a1))->ctor_2(a2, 0, 0);
            ((struct class_1466e56b8 *)((struct class_1466e56b8 *)local_4e0))->dtor();
            return;
        }
        v33 = (v33 + 1) & v32;
    }
}

int32_t sub_142467b40(struct s_142467b40_0 *a1, uint32_t a2, struct s_1424394d0_2 *a3)
{
    uint32_t v1, v3, v5, v8, v10;
    uint64_t v2, v4, v7, v14, v15, v17;
    void *v6, *v11, *v13, *v16;
    bool v9;
    uint16_t v12;

    v1 = a1->f0x10_32;
    if (__builtin_expect(!!(((a2 == 0) | (v1 == 0)) != 0), 0)) {
        return 0;
    }
    v2 = a1->f0x18_64;
    v3 = v1 - 1;
    v4 = v3 & a2;
    v5 = *(uint32_u *)(v2 + v4 * 72);
    if (__builtin_expect(!!(((v5 != a2) & (v5 != 0)) != 1), 0)) {
        if (v5 == 0) {
            return 0;
        }
    } else {
        v6 = (void *)(v2 + 72);
        v7 = v4;
        do {
            v7 = ((uint32_t)(((uint64_t)v6 + v7 * 72 - v2) >> 3) * 0x38e38e39) & v3;
            v8 = *(uint32_u *)(v2 + v7 * 72);
            v9 = v8 == 0;
        } while (!v9 && v8 != a2);
        if (v9) {
            return 0;
        }
        for (;;) {
            v4 = ((uint32_t)(((uint64_t)v6 + v4 * 72 - v2) >> 3) * 0x38e38e39) & v3;
            v10 = *(uint32_u *)(v2 + v4 * 72);
            if (v10 == 0) break;
            if (v10 == a2) break;
        }
    }
    v11 = (void *)(v2 + v4 * 72);
    v12 = *(uint16_u *)(((char *)(v11)) + 40);
    if (v12 == 0) {
        return 0;
    }
    v13 = *(ptr_u *)(((char *)(v11)) + 32);
    v14 = (uint64_t)((uint32_t)v12 << 5) - 32;
    v15 = 0;
    for (;;) {
        v16 = ((char *)(v13)) + v15;
        v17 = sub_1424394d0(((void *)(*(uint64_u *)(((char *)(v16)) + 16))), *(uint16_u *)(((char *)(v16)) + 24), a3);
        if ((uint8_t)v17 != 0) {
            return v17;
        }
        if (v14 != v15) {
            v15 = v15 + 32;
        } else {
            break;
        }
    }
    return v17;
}

void sub_142467c60(struct class_1466e56c0 *a1, uint32_t a2, struct s_1410a9e60_3 *a3)
{
    ((struct class_1466e56c0 *)(a1))->ctor_2(a2, 446, a3);
    sub_142463040(a1, a3); return;
}

void class_1466e56c0::ctor_4(uint32_t a2, void *a3, struct s_1400016d0_33 *a4)
{
    struct s_142467c90_32 *v1;
    struct s_142467c90_33 *v2;
    uint32_t v3, v7, v13, v16, v22;
    uint64_t v4, v9, v10, v11, v12, v18, v19, v20, v21;
    v256_t v5, v6, v14, v15;
    uint8_t v8, v17;
    uint8_t local_2b8[88];
    uint8_t local_260[17];
    uint8_t local_239[429];
    uint8_t local_88[28];
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    ((struct class_1466e56b8 *)((struct class_1466e56b8 *)this))->ctor();
    this->vt = ((struct class_1466e56c0_vtbl *)((void *)&g_1466e56c0));
    this->f0x248_32 = 0x1ffff;
    v1 = (struct s_142467c90_32 *)sub_144e59150(a4->f0x9c_32);
    if (v1 != NULL) {
        v2 = (struct s_142467c90_33 *)v1->f0x88_64;
        if (v2 != NULL) {
            v3 = v2->f0x118_32;
            if (!(v3 == 0x2fe5af54)) {
                if (v3 != 0x257e5bac) goto L_b9;
                local_48 = *(uint128_t *)a3;
                sub_142468090(((struct class_1466e56c0 *)(local_2b8)), a2, &local_48);
                v4 = (uint64_t)local_2b8;
            } else {
                local_58 = *(uint128_t *)a3;
                sub_1424680d0(((struct class_1466e56c0 *)(local_2b8)), a2, &local_58);
                v4 = (uint64_t)local_2b8;
            }
            v5 = *(v256_u *)(v4 + 28);
            v6 = *(v256_u *)(v4 + 56);
            v7 = *(uint32_u *)(v4 + 24);
            *(uint128_u *)(((char *)((void *)this)) + 8) = *(uint128_u *)(v4 + 8);
            this->f0x18_32 = v7;
            *(v256_u *)(((char *)((void *)this)) + 56) = v6;
            *(v256_u *)(((char *)((void *)this)) + 28) = v5;
            sub_14106a4a0(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 88)), ((struct s_1400095e0_32 *)(local_260)));
            v8 = *(uint8_t *)&local_260[16];
            if (__builtin_expect(!!(this->f0x68_8 == 1), 0)) {
                if (v8 == 0) {
                    v9 = this->f0x220_64;
                    if (v9 != 0) {
                        ((fn_t)v9)(((uint64_t)this + 127) & 0xfffffffffffffff0);
                    }
                } else if (v4 == (uint64_t)this) {
                    this->f0x228_32 = *(uint32_u *)&local_239[425];
                } else {
                    v10 = this->f0x220_64;
                    if (v10 != 0) {
                        ((fn_t)v10)(((uint64_t)this + 127) & 0xfffffffffffffff0);
                    }
                    v11 = *(uint64_u *)&local_239[409];
                    if (v11 != 0) {
                        ((fn_t)v11)(((uint64_t)this + 127) & 0xfffffffffffffff0, (uint64_t)local_239 & 0xfffffffffffffff0);
                    }
                    this->f0x210_64 = *(uint64_u *)&local_239[401];
                    this->f0x218_64 = v11;
                    this->f0x220_64 = *(uint64_u *)&local_239[417];
                    this->f0x228_32 = *(uint32_u *)&local_239[425];
                }
            } else if (v8 != 0) {
                v12 = *(uint64_u *)&local_239[409];
                if (v12 != 0) {
                    ((fn_t)v12)(((uint64_t)this + 127) & 0xfffffffffffffff0, (uint64_t)local_239 & 0xfffffffffffffff0);
                }
                this->f0x210_64 = *(uint64_u *)&local_239[401];
                this->f0x218_64 = v12;
                this->f0x220_64 = *(uint64_u *)&local_239[417];
                this->f0x228_32 = *(uint32_u *)&local_239[425];
            }
            this->f0x68_8 = *(uint8_t *)&local_260[16];
            sub_14106a6b0(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 560)), ((struct s_1400095e0_32 *)(v4 + 560)));
            v13 = *(uint32_u *)&local_88[24];
            this->f0x240_64 = *(uint64_u *)&local_88[16];
            this->f0x248_32 = v13;
            ((struct class_1466e56b8 *)((struct class_1466e56b8 *)v4))->dtor();
        }
    }
L_b9:
    if ((uint32_t)sub_1410a9ae0(this) != 0) {
        return;
    }
    local_68 = *(uint128_t *)a3;
    sub_142468110(((struct class_1466e56c0 *)(local_2b8)), a2, &local_68, a4);
    v14 = *(v256_u *)&local_2b8[28];
    v15 = *(v256_u *)&local_2b8[56];
    v16 = *(uint32_u *)&local_2b8[24];
    *(uint128_u *)(((char *)((void *)this)) + 8) = *(uint128_u *)&local_2b8[8];
    this->f0x18_32 = v16;
    *(v256_u *)(((char *)((void *)this)) + 56) = v15;
    *(v256_u *)(((char *)((void *)this)) + 28) = v14;
    sub_14106a4a0(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 88)), ((struct s_1400095e0_32 *)(local_260)));
    v17 = *(uint8_t *)&local_260[16];
    if (__builtin_expect(!!(this->f0x68_8 == 1), 0)) {
        if (v17 == 0) {
            v18 = this->f0x220_64;
            if (v18 != 0) {
                ((fn_t)v18)(((uint64_t)this + 127) & 0xfffffffffffffff0);
            }
        } else if ((void *)local_2b8 == this) {
            this->f0x228_32 = *(uint32_u *)&local_239[425];
        } else {
            v19 = this->f0x220_64;
            if (v19 != 0) {
                ((fn_t)v19)(((uint64_t)this + 127) & 0xfffffffffffffff0);
            }
            v20 = *(uint64_u *)&local_239[409];
            if (v20 != 0) {
                ((fn_t)v20)(((uint64_t)this + 127) & 0xfffffffffffffff0, (uint64_t)local_239 & 0xfffffffffffffff0);
            }
            this->f0x210_64 = *(uint64_u *)&local_239[401];
            this->f0x218_64 = v20;
            this->f0x220_64 = *(uint64_u *)&local_239[417];
            this->f0x228_32 = *(uint32_u *)&local_239[425];
        }
    } else if (v17 != 0) {
        v21 = *(uint64_u *)&local_239[409];
        if (v21 != 0) {
            ((fn_t)v21)(((uint64_t)this + 127) & 0xfffffffffffffff0, (uint64_t)local_239 & 0xfffffffffffffff0);
        }
        this->f0x210_64 = *(uint64_u *)&local_239[401];
        this->f0x218_64 = v21;
        this->f0x220_64 = *(uint64_u *)&local_239[417];
        this->f0x228_32 = *(uint32_u *)&local_239[425];
    }
    this->f0x68_8 = *(uint8_t *)&local_260[16];
    sub_14106a6b0(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 560)), ((struct s_1400095e0_32 *)(local_88)));
    this->f0x240_64 = *(uint64_u *)&local_88[16];
    v22 = *(uint32_u *)&local_88[24];
    this->f0x248_32 = v22;
    ((struct class_1466e56b8 *)((struct class_1466e56b8 *)local_2b8))->dtor();
    return;
}

void sub_142468090(struct class_1466e56c0 *a1, uint32_t a2, void *a3)
{
    uint128_t local_28;

    ((struct class_1466e56c0 *)(a1))->ctor_2(a2, 161, 0);
    local_28 = *(uint128_t *)a3;
    sub_141cc4c10(a1, &local_28, 0);
    return;
}

void sub_1424680d0(struct class_1466e56c0 *a1, uint32_t a2, void *a3)
{
    uint128_t local_28;

    ((struct class_1466e56c0 *)(a1))->ctor_2(a2, 160, 0);
    local_28 = *(uint128_t *)a3;
    sub_141cc4c10(a1, &local_28, 0);
    return;
}

void sub_142468110(struct class_1466e56c0 *a1, uint32_t a2, void *a3, struct s_1410a9e60_3 *a4)
{
    uint128_t local_28;

    ((struct class_1466e56c0 *)(a1))->ctor_2(a2, 159, a4);
    local_28 = *(uint128_t *)a3;
    sub_141cc4c10(a1, &local_28, 0);
    sub_142463340(a1, a4, 0); return;
}

void sub_142468160(void *a1, struct s_142468160_1 *a2)
{
    struct s_142468160_32 *v1, *v2;
    uint32_t v3, v6, v7;
    uint64_t v4, v8;
    void *v5;

    if (a2 == NULL) {
        return;
    }
    v1 = ((struct s_140003fc0_0 *)(*(ptr_u *)a1));
    if (__builtin_expect(!!(v1->f0x4_32 == v1->f0x0_32), 0)) {
        return;
    }
    if ((uint8_t)sub_142468220(a2->f0x9c_32) == 0) {
        return;
    }
    v2 = ((struct s_140003fc0_0 *)(*(ptr_u *)a1));
    v3 = v2->f0x4_32;
    if (v3 != v2->f0x0_32) {
        v4 = v3;
        v5 = (void *)v2->f0x8_64;
    } else {
        v6 = (v3 > 1 ? v3 >> 1 : 1) + v3;
        v5 = (void *)sub_144d9c140(8, (uint64_t)v6 << 3);
        v7 = v2->f0x4_32;
        if (__builtin_expect(!!(v7 != 0), 0)) {
            memcpy(v5, ((void *)(v2->f0x8_64)), (uint64_t)v7 << 3);
        }
        v8 = v2->f0x8_64;
        if (__builtin_expect(!!(v8 != 0), 0)) {
            sub_144d9c130(v8);
        }
        v2->f0x8_64 = (uint64_t)v5;
        v2->f0x0_32 = v6;
        v4 = v2->f0x4_32;
    }
    v2->f0x4_32 = v4 + 1;
    if (v5 != NULL) {
        *(ptr_u *)(((char *)(v5)) + ((uint64_t)(uint32_t)v4 << 3)) = a2;
    }
    return;
}

int32_t sub_142468220(uint32_t a1)
{
    uint64_t rsi;
    struct s_142468220_32 *v1;
    uint32_t v2, v8;
    struct s_141acfbc0_0 *v3;
    uint8_t v4;
    uint64_t v5, v6;
    struct s_142468220_33 *v7;
    uint8_t local_108[32];
    uint8_t local_e8[2];

    v1 = (struct s_142468220_32 *)sub_144f68b80(a1);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!(v1->f0x576e_8 != 0), 0)) {
        return v2;
    }
    v3 = (struct s_141acfbc0_0 *)sub_14550f150(v1, 0);
    *(uint16_u *)local_e8 = 24;
    sub_143020cc0(v3, ((struct s_140031a00_38 *)(local_e8)));
    v4 = *(uint8_t *)&local_e8[1];
    if (__builtin_expect(!!(v4 == 0), 1)) {
        return 0;
    }
    v5 = (uint32_t)v4 << 3;
    v6 = 0;
    do {
        v7 = (struct s_142468220_33 *)sub_141acfbc0(v3, *(uint64_u *)(local_108 + v6 + 40));
        if (v7 == NULL) goto continue_14246829c;
        v8 = v7->f0xe0_64;
        if (!((v8 >> 18) & 1) && (((uint8_t)v8 & 0x40) != 0 || v7->f0x6e_8 != 0)) {
            return v2;
        }
    continue_14246829c:
        v6 = v6 + 8;
    } while (v5 != v6);
    return 0;
}

void sub_1424682c0(struct class_1466e56c0 *a1, uint32_t a2, uint32_t a3, struct s_1424682c0_3 *a4, uint64_t a5)
{
    struct s_1410a9e60_3 *v1;

    v1 = (struct s_1410a9e60_3 *)a5;
    if ((uint8_t)sub_142468600(v1, a3) == 0) {
        sub_142468730(a1, a2, a4, v1);
    } else {
        sub_1424686d0(a1, a2, a4, v1);
    }
    a4->f0x30_64 = 3;
    return;
}

void sub_142468310(struct class_1466e56c0 *a1, uint32_t a2, struct s_1410a9e60_3 *a3, struct s_142464740_1 *a4)
{
    ((struct class_1466e56c0 *)(a1))->ctor_2(a2, 56, a3);
    sub_142464740(a1, a4);
    sub_142466500(a1, a3);
    sub_142463170(a1, a3); return;
}

void sub_142468360(struct s_142468360_0 *a1, uint32_t a2, struct s_142468360_2 *a3, struct s_142468360_3 *a4, uint64_t a5)
{
    struct s_1410a9e60_3 *v1;
    bool v2;
    uint64_t v3, v4, v5;
    uint128_t local_298;
    uint8_t local_280[80];
    uint8_t local_228[504];

    v1 = (struct s_1410a9e60_3 *)a5;
    v2 = a4->f0x4c_32 == 0;
    ((struct class_1466e56c0 *)((struct class_1466e56c0 *)a1))->ctor_2(a2, 431 - (uint32_t)v2, v1);
    sub_142464740(a1, a4);
    local_298 = *(uint128_t *)(((char *)((void *)a4)) + 80);
    sub_141cc4c10(a1, &local_298, 0);
    sub_142463170(a1, v1);
    if ((uint8_t)sub_142468600(v1, a3->f0x9c_32) == 0) {
        a1->f0x18_8 = (v2 << 5) | a1->f0x18_8 | 0x17;
    }
    ((struct class_1466e56c0 *)((struct class_1466e56c0 *)local_280))->ctor_2(a2, 432, v1);
    sub_14106a4a0(((struct s_140003fc0_0 *)(local_228)), ((struct s_1400095e0_32 *)(((char *)((void *)a1)) + 88)));
    v3 = *(uint64_u *)&g_14ab7ef38;
    v4 = (uint64_t)(uint32_t)v3 * 0x5cdcfaa7 + (v3 >> 32);
    *(uint64_u *)&g_14ab7ef38 = v4;
    v5 = (uint32_t)v4 & 0x7fffffff;
    *(uint32_u *)&local_280[76] = v5 + (uint32_t)((v5 * 0x1b37484b) >> 37) * 0xfffffed3 + 200;
    sub_145bd86d0(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 560)), ((struct class_1466e56c0 *)(local_280)));
    ((struct class_1466e56b8 *)((struct class_1466e56b8 *)local_280))->dtor();
    return;
}

void sub_142468490(struct class_1466e56c0 *a1, uint32_t a2, struct s_142464740_1 *a3, struct s_1410a9e60_3 *a4)
{
    uint128_t local_28;

    ((struct class_1466e56c0 *)(a1))->ctor_2(a2, 53, a4);
    sub_142464740(a1, a3);
    local_28 = *(uint128_t *)(((char *)((void *)a3)) + 80);
    sub_141cc4c10(a1, &local_28, 0);
    sub_142466300(a1, a4); return;
}

void sub_1424684f0(struct class_1466e56c0 *a1, uint32_t a2, struct s_142464740_1 *a3, struct s_1410a9e60_3 *a4)
{
    uint128_t local_28;

    ((struct class_1466e56c0 *)(a1))->ctor_2(a2, 54, a4);
    sub_142464740(a1, a3);
    local_28 = *(uint128_t *)(((char *)((void *)a3)) + 80);
    sub_141cc4c10(a1, &local_28, 0);
    sub_142466300(a1, a4); return;
}

void sub_142468550(struct s_142468550_0 *a1, uint32_t a2, struct s_142464740_1 *a3, struct s_1410a9e60_3 *a4, uint8_t a5)
{
    uint8_t v1;

    v1 = a5;
    ((struct class_1466e56c0 *)((struct class_1466e56c0 *)a1))->ctor_2(a2, 51, a4);
    sub_142464740(a1, a3);
    sub_142463170(a1, a4);
    if (v1 != 0) {
        a1->f0x18_8 = a1->f0x18_8 | 5;
    }
    return;
}

void sub_1424685a0(struct class_1466e56c0 *a1, uint32_t a2, struct s_142464740_1 *a3, struct s_1410a9e60_3 *a4)
{
    uint128_t local_28;

    ((struct class_1466e56c0 *)(a1))->ctor_2(a2, 50, a4);
    sub_142464740(a1, a3);
    local_28 = *(uint128_t *)(((char *)((void *)a3)) + 80);
    sub_141cc4c10(a1, &local_28, 0);
    sub_142463170(a1, a4); return;
}

int32_t sub_142468600(struct s_145cab660_0 *a1, uint32_t a2)
{
    uint64_t rsi;
    uint64_t v1, v2, v7, v8;
    uint32_t v3, v5;
    void *v4, *v6, *v9;
    uint8_t local_28[16];

    v1 = sub_144eb3780(a2);
    if (v1 == 0) {
        v2 = 0;
    } else {
        v2 = ((uint64_t)(sub_144eb37f0(((void *)(v1 + 64)))));
        if (v2 == (uint64_t)a1) {
            return (rsi & 0xffffffffffffff00) | 1;
        }
    }
    *(uint128_t *)local_28 = 0;
    sub_145cab660(a1, ((struct s_140058f30_0 *)(local_28)));
    v3 = *(uint32_u *)&local_28[4];
    v4 = *(ptr_u *)&local_28[8];
    if (__builtin_expect(!!(v3 == 0), 1)) {
        if (__builtin_expect(!!(v4 == NULL), 1)) {
            return 0;
        }
        v5 = 0;
    } else {
        v6 = *(ptr_u *)v4;
        if (((v6 != NULL) & ((uint64_t)v6 == v2)) != 0) {
            v5 = ((uint64_t)local_28 & 0xffffffffffffff00) | 1;
        } else {
            v7 = (uint64_t)v3 - 1;
            v8 = 0;
            for (;;) {
                if (v7 == v8) {
                    v8 = v3;
                    break;
                }
                v9 = *(ptr_u *)(((char *)(v4)) + (v8 << 3) + 8);
                v8 = v8 + 1;
                if ((((uint64_t)v9 != v2) | (v9 == NULL)) == 0) break;
            }
            v5 = ((uint64_t)local_28 & 0xffffffffffffff00) | (uint8_t)(v8 < v3);
        }
        *(uint32_u *)&local_28[4] = 0;
    }
    sub_144d9c130(((uint64_t)(v4)));
    return v5;
}

void sub_1424686d0(struct class_1466e56c0 *a1, uint32_t a2, struct s_142464740_1 *a3, struct s_1410a9e60_3 *a4)
{
    uint128_t local_28;

    ((struct class_1466e56c0 *)(a1))->ctor_2(a2, 55, a4);
    sub_142464740(a1, a3);
    local_28 = *(uint128_t *)(((char *)((void *)a3)) + 80);
    sub_141cc4c10(a1, &local_28, 0);
    sub_142463170(a1, a4); return;
}

void sub_142468730(struct class_1466e56c0 *a1, uint32_t a2, struct s_142464740_1 *a3, struct s_1410a9e60_3 *a4)
{
    uint128_t local_28;

    ((struct class_1466e56c0 *)(a1))->ctor_2(a2, 507, a4);
    sub_142464740(a1, a3);
    local_28 = *(uint128_t *)(((char *)((void *)a3)) + 80);
    sub_141cc4c10(a1, &local_28, 0);
    sub_142463170(a1, a4); return;
}

void sub_142468790(struct class_1466e56c0 *a1, uint32_t a2, struct s_142465e80_1 *a3)
{
    ((struct class_1466e56c0 *)(a1))->ctor_2(a2, 6, 0);
    sub_142465e80(a1, a3); return;
}

void sub_1424687c0(struct class_1466e56c0 *a1, uint32_t a2, struct s_142465e80_1 *a3, void *a4)
{
    uint128_t local_28;

    ((struct class_1466e56c0 *)(a1))->ctor_2(a2, 24, 0);
    sub_142465e80(a1, a3);
    local_28 = *(uint128_t *)a4;
    sub_141cc4c10(a1, &local_28, 0);
    return;
}

void sub_142468810(struct class_1466e56c0 *a1, uint32_t a2, void *a3, struct s_1410a9e60_3 *a4)
{
    uint128_t local_d8;
    uint8_t local_c0[168];

    ((struct class_1466e56c0 *)(a1))->ctor_2(a2, 23, a4);
    local_d8 = *(uint128_t *)a3;
    sub_141cc4c10(a1, &local_d8, 0);
    sub_142468880(((struct s_1400b6b50_32 *)(local_c0)));
    sub_1424630e0(a1, ((struct s_14067a9e0_0 *)(local_c0)));
    sub_142463300(a1, ((struct s_14055f9e0_16 *)(local_c0)));
    sub_142463170(a1, a4);
    return;
}

void sub_142468880(struct s_145835160_0 *a1)
{
    struct s_142468880_32 *v1;

    v1 = ((struct s_140001440_32 *)(*(ptr_u *)&g_14ab56e38));
    if (v1 == NULL) {
        sub_145835160(a1); return;
    }
    sub_1424688a0(a1, v1->f0x9c_32); return;
}

void sub_1424688a0(struct s_145835160_0 *a1, uint32_t a2)
{
    uint64_t v1;

    v1 = ((uint64_t)(sub_144f68b80(a2)));
    if (v1 == 0) {
        sub_145835160(a1); return;
    }
    memcpy(a1, ((void *)(v1 + 0x5610)), 168); return;
}

void sub_1424688e0(struct class_1466e56c0 *a1, uint32_t a2, void *a3)
{
    uint128_t local_c8;
    uint8_t local_b8[168];

    ((struct class_1466e56c0 *)(a1))->ctor_2(a2, 83, 0);
    local_c8 = *(uint128_t *)a3;
    sub_141cc4c10(a1, &local_c8, 0);
    sub_142468880(((struct s_1400b6b50_32 *)(local_b8)));
    sub_1424630e0(a1, ((struct s_14067a9e0_0 *)(local_b8)));
    sub_142463300(a1, ((struct s_14055f9e0_16 *)(local_b8)));
    return;
}

void sub_142468950(struct s_142468950_0 *a1, uint32_t a2, struct s_142468950_2 *a3, struct s_142468950_3 *a4, uint32_t a5)
{
    int32_t v1, v5, v8, v11, v17, v21, v27;
    struct s_144f02e30_0 *v2;
    uint8_t v3, v12, v22;
    uint64_t v4, v6, v13, v14, v15, v16, v18, v23, v24, v25, v26;
    uint128_t v7;
    v256_t v9, v10, v19, v20;
    uint8_t local_2f8[88];
    uint8_t local_2a0[17];
    uint8_t local_279[429];
    uint8_t local_c8[28];
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    if (a4 == NULL) {
        v1 = 0;
    } else {
        v1 = a4->f0xc0_32;
    }
    v2 = (struct s_144f02e30_0 *)sub_144f02de0(a3->f0x9c_32);
    if (v2 == NULL) {
        v3 = 0;
    } else {
        v4 = sub_144f02e30(v2, 0);
        if (v4 == 0) {
            v3 = 0;
        } else {
            v3 = (int32_t)sub_1454c6bf0(((struct class_1465ad8c0 *)(v4 + 32))) > 1;
        }
    }
    v5 = a5;
    v6 = ((uint64_t)(sub_1402eb370(a3, 0)));
    if (v6 == 0) {
        v7 = 0;
    } else {
        v7 = *(uint128_t *)(v6 + 0x2ad0);
    }
    ((struct class_1466e56c0 *)((struct class_1466e56c0 *)a1))->ctor_2(a2, (uint32_t)v3 + 3, a3);
    v8 = v5 - 1;
    if (v8 > 5) {
        return;
    }
    switch ((uint64_t)v8) {
    case 0:
        local_58 = v7;
        sub_142468e30(((struct class_1466e56c0 *)(local_2f8)), a2, &local_58, a3, v6 != 0);
        v9 = *(v256_u *)&local_2f8[28];
        v10 = *(v256_u *)&local_2f8[56];
        v11 = *(uint32_u *)&local_2f8[24];
        *(uint128_u *)(((char *)((void *)a1)) + 8) = *(uint128_u *)&local_2f8[8];
        a1->f0x18_32 = v11;
        *(v256_u *)(((char *)((void *)a1)) + 56) = v10;
        *(v256_u *)(((char *)((void *)a1)) + 28) = v9;
        sub_14106a4a0(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 88)), ((struct s_1400095e0_32 *)(local_2a0)));
        v12 = *(uint8_t *)&local_2a0[16];
        if (__builtin_expect(!!(a1->f0x68_8 == 1), 0)) {
            if (v12 == 0) {
                v13 = a1->f0x220_64;
                if (v13 != 0) {
                    ((fn_t)v13)(((uint64_t)a1 + 127) & 0xfffffffffffffff0);
                }
            } else if ((void *)local_2f8 == a1) {
                a1->f0x228_32 = *(uint32_u *)&local_279[425];
            } else {
                v14 = a1->f0x220_64;
                if (v14 != 0) {
                    ((fn_t)v14)(((uint64_t)a1 + 127) & 0xfffffffffffffff0);
                }
                v15 = *(uint64_u *)&local_279[409];
                if (v15 != 0) {
                    ((fn_t)v15)(((uint64_t)a1 + 127) & 0xfffffffffffffff0, (uint64_t)local_279 & 0xfffffffffffffff0);
                }
                a1->f0x218_64 = v15;
                a1->f0x210_64 = *(uint64_u *)&local_279[401];
                a1->f0x228_32 = *(uint32_u *)&local_279[425];
                a1->f0x220_64 = *(uint64_u *)&local_279[417];
            }
        } else if (v12 != 0) {
            v16 = *(uint64_u *)&local_279[409];
            if (v16 != 0) {
                ((fn_t)v16)(((uint64_t)a1 + 127) & 0xfffffffffffffff0, (uint64_t)local_279 & 0xfffffffffffffff0);
            }
            a1->f0x210_64 = *(uint64_u *)&local_279[401];
            a1->f0x218_64 = v16;
            a1->f0x220_64 = *(uint64_u *)&local_279[417];
            a1->f0x228_32 = *(uint32_u *)&local_279[425];
        }
        a1->f0x68_8 = *(uint8_t *)&local_2a0[16];
        sub_14106a6b0(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 560)), ((struct s_1400095e0_32 *)(local_c8)));
        a1->f0x240_64 = *(uint64_u *)&local_c8[16];
        v17 = *(uint32_u *)&local_c8[24];
        a1->f0x248_32 = v17;
        v18 = (uint64_t)local_2f8;
        ((struct class_1466e56b8 *)((struct class_1466e56b8 *)v18))->dtor();
        return;
    case 1:
        local_68 = v7;
        sub_142468e90(((struct class_1466e56c0 *)(local_2f8)), a2, &local_68, v1, ((uint64_t)(a3)), v6 != 0);
        v18 = (uint64_t)local_2f8;
        break;
    case 2:
        local_78 = v7;
        sub_142468f00(((struct class_1466e56c0 *)(local_2f8)), a2, &local_78, v1, ((uint64_t)(a3)), v6 != 0);
        v18 = (uint64_t)local_2f8;
        break;
    case 3:
        local_88 = v7;
        sub_142468f70(((struct class_1466e56c0 *)(local_2f8)), a2, &local_88, v1, ((uint64_t)(a3)), v6 != 0);
        v18 = (uint64_t)local_2f8;
        break;
    case 4:
        local_98 = v7;
        sub_142468fe0(((struct class_1466e56c0 *)(local_2f8)), a2, &local_98, v1, ((uint64_t)(a3)), v6 != 0);
        v18 = (uint64_t)local_2f8;
        break;
    case 5:
        local_a8 = v7;
        sub_142469050(((struct class_1466e56c0 *)(local_2f8)), a2, &local_a8, v1, ((uint64_t)(a3)), v3, v6 != 0);
        v18 = (uint64_t)local_2f8;
        break;
    default:
        __unreachable();
    }
    v19 = *(v256_u *)(v18 + 28);
    v20 = *(v256_u *)(v18 + 56);
    v21 = *(uint32_u *)(v18 + 24);
    *(uint128_u *)(((char *)((void *)a1)) + 8) = *(uint128_u *)(v18 + 8);
    a1->f0x18_32 = v21;
    *(v256_u *)(((char *)((void *)a1)) + 56) = v20;
    *(v256_u *)(((char *)((void *)a1)) + 28) = v19;
    sub_14106a4a0(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 88)), ((struct s_1400095e0_32 *)(local_2a0)));
    v22 = *(uint8_t *)&local_2a0[16];
    if (__builtin_expect(!!(a1->f0x68_8 == 1), 0)) {
        if (v22 == 0) {
            v23 = a1->f0x220_64;
            if (v23 != 0) {
                ((fn_t)v23)(((uint64_t)a1 + 127) & 0xfffffffffffffff0);
            }
        } else if (v18 == (uint64_t)a1) {
            a1->f0x228_32 = *(uint32_u *)&local_279[425];
        } else {
            v24 = a1->f0x220_64;
            if (v24 != 0) {
                ((fn_t)v24)(((uint64_t)a1 + 127) & 0xfffffffffffffff0);
            }
            v25 = *(uint64_u *)&local_279[409];
            if (v25 != 0) {
                ((fn_t)v25)(((uint64_t)a1 + 127) & 0xfffffffffffffff0, (uint64_t)local_279 & 0xfffffffffffffff0);
            }
            a1->f0x210_64 = *(uint64_u *)&local_279[401];
            a1->f0x218_64 = v25;
            a1->f0x220_64 = *(uint64_u *)&local_279[417];
            a1->f0x228_32 = *(uint32_u *)&local_279[425];
        }
    } else if (v22 != 0) {
        v26 = *(uint64_u *)&local_279[409];
        if (__builtin_expect(!!(v26 != 0), 0)) {
            ((fn_t)v26)(((uint64_t)a1 + 127) & 0xfffffffffffffff0, (uint64_t)local_279 & 0xfffffffffffffff0);
        }
        a1->f0x210_64 = *(uint64_u *)&local_279[401];
        a1->f0x218_64 = v26;
        a1->f0x228_32 = *(uint32_u *)&local_279[425];
        a1->f0x220_64 = *(uint64_u *)&local_279[417];
    }
    a1->f0x68_8 = *(uint8_t *)&local_2a0[16];
    sub_14106a6b0(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 560)), ((struct s_1400095e0_32 *)(v18 + 560)));
    v27 = *(uint32_u *)&local_c8[24];
    a1->f0x240_64 = *(uint64_u *)&local_c8[16];
    a1->f0x248_32 = v27;
    ((struct class_1466e56b8 *)((struct class_1466e56b8 *)v18))->dtor();
    return;
}

void sub_142468e30(struct class_1466e56c0 *a1, uint32_t a2, void *a3, struct s_1410a9e60_3 *a4, uint8_t a5)
{
    uint8_t v1;
    uint128_t local_38;

    v1 = a5;
    ((struct class_1466e56c0 *)(a1))->ctor_2(a2, 112, a4);
    if (v1 != 0) {
        local_38 = *(uint128_t *)a3;
        sub_141cc4c10(a1, &local_38, 0);
    }
    sub_142463170(a1, a4); return;
}

void sub_142468e90(struct class_1466e56c0 *a1, uint32_t a2, void *a3, uint32_t a4, uint64_t a5, uint8_t a6)
{
    struct s_1410a9e60_3 *v1;
    uint8_t v2;
    uint128_t local_38;

    v1 = (struct s_1410a9e60_3 *)a5;
    v2 = a6;
    ((struct class_1466e56c0 *)(a1))->ctor_2(a2, 113, v1);
    if (v2 != 0) {
        local_38 = *(uint128_t *)a3;
        sub_141cc4c10(a1, &local_38, 0);
    }
    sub_142465850(a1, a4);
    sub_142463170(a1, v1); return;
}

void sub_142468f00(struct class_1466e56c0 *a1, uint32_t a2, void *a3, uint32_t a4, uint64_t a5, uint8_t a6)
{
    struct s_1410a9e60_3 *v1;
    uint8_t v2;
    uint128_t local_38;

    v1 = (struct s_1410a9e60_3 *)a5;
    v2 = a6;
    ((struct class_1466e56c0 *)(a1))->ctor_2(a2, 114, v1);
    if (v2 != 0) {
        local_38 = *(uint128_t *)a3;
        sub_141cc4c10(a1, &local_38, 0);
    }
    sub_142465850(a1, a4);
    sub_142463170(a1, v1); return;
}

void sub_142468f70(struct class_1466e56c0 *a1, uint32_t a2, void *a3, uint32_t a4, uint64_t a5, uint8_t a6)
{
    struct s_1410a9e60_3 *v1;
    uint8_t v2;
    uint128_t local_38;

    v1 = (struct s_1410a9e60_3 *)a5;
    v2 = a6;
    ((struct class_1466e56c0 *)(a1))->ctor_2(a2, 115, v1);
    if (v2 != 0) {
        local_38 = *(uint128_t *)a3;
        sub_141cc4c10(a1, &local_38, 0);
    }
    sub_142465850(a1, a4);
    sub_142463170(a1, v1); return;
}

void sub_142468fe0(struct class_1466e56c0 *a1, uint32_t a2, void *a3, uint32_t a4, uint64_t a5, uint8_t a6)
{
    struct s_1410a9e60_3 *v1;
    uint8_t v2;
    uint128_t local_38;

    v1 = (struct s_1410a9e60_3 *)a5;
    v2 = a6;
    ((struct class_1466e56c0 *)(a1))->ctor_2(a2, 116, v1);
    if (v2 != 0) {
        local_38 = *(uint128_t *)a3;
        sub_141cc4c10(a1, &local_38, 0);
    }
    sub_142465850(a1, a4);
    sub_142463170(a1, v1); return;
}

void sub_142469050(struct class_1466e56c0 *a1, uint32_t a2, void *a3, uint32_t a4, uint64_t a5, uint8_t a6, uint8_t a7)
{
    struct s_1410a9e60_3 *v1;
    uint8_t v2, v3;
    uint128_t local_48;

    v1 = (struct s_1410a9e60_3 *)a5;
    v2 = a6;
    v3 = a7;
    ((struct class_1466e56c0 *)(a1))->ctor_2(a2, 116, v1);
    if (v3 != 0) {
        local_48 = *(uint128_t *)a3;
        sub_141cc4c10(a1, &local_48, 0);
    }
    sub_142465850(a1, a4);
    sub_142463340(a1, v1, v2);
    sub_142463170(a1, v1); return;
}

void class_1466e56c0::ctor_5(uint32_t a2, struct s_1400ff240_0 *a3, uint32_t a4, uint64_t a5)
{
    struct s_1424690e0_32 *v1;
    int32_t v2, v4, v8, v14;
    struct s_1424690e0_33 *v3;
    uint64_t v5, v10, v11, v12, v13;
    v256_t v6, v7;
    uint8_t v9;
    uint8_t local_348[88];
    uint8_t local_2f0[17];
    uint8_t local_2c9[461];
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint8_t local_98[16];
    uint8_t local_88[16];
    uint8_t local_78[16];
    uint8_t local_68[16];
    uint8_t local_58[16];
    uint8_t local_48[24];

    v1 = (struct s_1424690e0_32 *)a5;
    if (a3 == NULL) {
        v2 = 0;
    } else {
        v2 = a3->f0xc0_32;
    }
    v3 = (struct s_1424690e0_33 *)sub_144f68b80(v1->f0x9c_32);
    if (v3 != NULL) {
        v2 = v3->f0x5e70_32;
    }
    ((struct class_1466e56b8 *)((struct class_1466e56b8 *)this))->ctor();
    v4 = a4 - 1;
    this->vt = ((struct class_1466e56c0_vtbl *)((void *)&g_1466e56c0));
    this->f0x248_32 = 0x1ffff;
    if (v4 > 5) {
        return;
    }
    switch ((uint64_t)v4) {
    case 0:
        local_f8 = *(uint128_t *)(((char *)((void *)v1)) + 112);
        sub_144dc3790(&local_f8, local_48);
        sub_142469470(((struct class_1466e56c0 *)(local_348)), a2, local_48, v2, ((uint64_t)(v1)));
        v5 = (uint64_t)local_348;
        break;
    case 1:
        local_e8 = *(uint128_t *)(((char *)((void *)v1)) + 112);
        sub_144dc3790(&local_e8, local_58);
        sub_142469530(((struct class_1466e56c0 *)(local_348)), a2, local_58, v2, ((uint64_t)(v1)));
        v5 = (uint64_t)local_348;
        break;
    case 2:
        local_d8 = *(uint128_t *)(((char *)((void *)v1)) + 112);
        sub_144dc3790(&local_d8, local_68);
        sub_1424695f0(((struct class_1466e56c0 *)(local_348)), a2, local_68, v2, ((uint64_t)(v1)));
        v5 = (uint64_t)local_348;
        break;
    case 3:
        local_c8 = *(uint128_t *)(((char *)((void *)v1)) + 112);
        sub_144dc3790(&local_c8, local_78);
        sub_1424696b0(((struct class_1466e56c0 *)(local_348)), a2, local_78, v2, ((uint64_t)(v1)));
        v5 = (uint64_t)local_348;
        break;
    case 4:
        local_b8 = *(uint128_t *)(((char *)((void *)v1)) + 112);
        sub_144dc3790(&local_b8, local_88);
        sub_142469770(((struct class_1466e56c0 *)(local_348)), a2, local_88, v2, ((uint64_t)(v1)));
        v5 = (uint64_t)local_348;
        break;
    case 5:
        local_a8 = *(uint128_t *)(((char *)((void *)v1)) + 112);
        sub_144dc3790(&local_a8, local_98);
        sub_142469830(((struct class_1466e56c0 *)(local_348)), a2, local_98, v2, ((uint64_t)(v1)));
        v5 = (uint64_t)local_348;
        break;
    default:
        __unreachable();
    }
    v6 = *(v256_u *)(v5 + 28);
    v7 = *(v256_u *)(v5 + 56);
    v8 = *(uint32_u *)(v5 + 24);
    *(uint128_u *)(((char *)((void *)this)) + 8) = *(uint128_u *)(v5 + 8);
    this->f0x18_32 = v8;
    *(v256_u *)(((char *)((void *)this)) + 56) = v7;
    *(v256_u *)(((char *)((void *)this)) + 28) = v6;
    sub_14106a4a0(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 88)), ((struct s_1400095e0_32 *)(local_2f0)));
    v9 = *(uint8_t *)&local_2f0[16];
    if (__builtin_expect(!!(this->f0x68_8 == 1), 0)) {
        if (__builtin_expect(!!(v9 == 0), 0)) {
            v10 = this->f0x220_64;
            if (v10 != 0) {
                ((fn_t)v10)(((uint64_t)this + 127) & 0xfffffffffffffff0);
            }
        } else if (v5 == (uint64_t)this) {
            this->f0x228_32 = *(uint32_u *)&local_2c9[425];
        } else {
            v11 = this->f0x220_64;
            if (__builtin_expect(!!(v11 != 0), 0)) {
                ((fn_t)v11)(((uint64_t)this + 127) & 0xfffffffffffffff0);
            }
            v12 = *(uint64_u *)&local_2c9[409];
            if (v12 != 0) {
                ((fn_t)v12)(((uint64_t)this + 127) & 0xfffffffffffffff0, (uint64_t)local_2c9 & 0xfffffffffffffff0);
            }
            this->f0x210_64 = *(uint64_u *)&local_2c9[401];
            this->f0x218_64 = v12;
            this->f0x220_64 = *(uint64_u *)&local_2c9[417];
            this->f0x228_32 = *(uint32_u *)&local_2c9[425];
        }
    } else if (v9 != 0) {
        v13 = *(uint64_u *)&local_2c9[409];
        if (v13 != 0) {
            ((fn_t)v13)(((uint64_t)this + 127) & 0xfffffffffffffff0, (uint64_t)local_2c9 & 0xfffffffffffffff0);
        }
        this->f0x210_64 = *(uint64_u *)&local_2c9[401];
        this->f0x218_64 = v13;
        this->f0x220_64 = *(uint64_u *)&local_2c9[417];
        this->f0x228_32 = *(uint32_u *)&local_2c9[425];
    }
    this->f0x68_8 = *(uint8_t *)&local_2f0[16];
    sub_14106a6b0(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 560)), ((struct s_1400095e0_32 *)(v5 + 560)));
    this->f0x240_64 = *(uint64_u *)&local_2c9[449];
    v14 = *(uint32_u *)&local_2c9[457];
    this->f0x248_32 = v14;
    ((struct class_1466e56b8 *)((struct class_1466e56b8 *)v5))->dtor();
    return;
}

void sub_142469470(struct class_1466e56c0 *a1, uint32_t a2, void *a3, uint32_t a4, uint64_t a5)
{
    struct s_1410a9e60_3 *v1;
    bool v2;
    uint64_t v3;
    uint128_t local_58;
    uint8_t local_48[16];

    v1 = (struct s_1410a9e60_3 *)a5;
    *(uint128_t *)local_48 = 0;
    sub_145cab660(v1, ((struct s_140058f30_0 *)(local_48)));
    v2 = *(uint32_u *)&local_48[4] != 0;
    ((struct class_1466e56c0 *)(a1))->ctor_2(a2, 118, v1);
    local_58 = *(uint128_t *)a3;
    sub_141cc4c10(a1, &local_58, 0);
    sub_142465850(a1, a4);
    sub_142463170(a1, v1);
    sub_1424663f0(a1, v1, v2, 0);
    *(uint32_u *)&local_48[4] = 0;
    v3 = *(uint64_u *)&local_48[8];
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    return;
}

void sub_142469530(struct class_1466e56c0 *a1, uint32_t a2, void *a3, uint32_t a4, uint64_t a5)
{
    struct s_1410a9e60_3 *v1;
    bool v2;
    uint64_t v3;
    uint128_t local_58;
    uint8_t local_48[16];

    v1 = (struct s_1410a9e60_3 *)a5;
    *(uint128_t *)local_48 = 0;
    sub_145cab660(v1, ((struct s_140058f30_0 *)(local_48)));
    v2 = *(uint32_u *)&local_48[4] != 0;
    ((struct class_1466e56c0 *)(a1))->ctor_2(a2, 119, v1);
    local_58 = *(uint128_t *)a3;
    sub_141cc4c10(a1, &local_58, 0);
    sub_142465850(a1, a4);
    sub_142463170(a1, v1);
    sub_1424663f0(a1, v1, v2, 0);
    *(uint32_u *)&local_48[4] = 0;
    v3 = *(uint64_u *)&local_48[8];
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    return;
}

void sub_1424695f0(struct class_1466e56c0 *a1, uint32_t a2, void *a3, uint32_t a4, uint64_t a5)
{
    struct s_1410a9e60_3 *v1;
    bool v2;
    uint64_t v3;
    uint128_t local_58;
    uint8_t local_48[16];

    v1 = (struct s_1410a9e60_3 *)a5;
    *(uint128_t *)local_48 = 0;
    sub_145cab660(v1, ((struct s_140058f30_0 *)(local_48)));
    v2 = *(uint32_u *)&local_48[4] != 0;
    ((struct class_1466e56c0 *)(a1))->ctor_2(a2, 120, v1);
    local_58 = *(uint128_t *)a3;
    sub_141cc4c10(a1, &local_58, 0);
    sub_142465850(a1, a4);
    sub_142463170(a1, v1);
    sub_1424663f0(a1, v1, v2, 0);
    *(uint32_u *)&local_48[4] = 0;
    v3 = *(uint64_u *)&local_48[8];
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    return;
}

void sub_1424696b0(struct class_1466e56c0 *a1, uint32_t a2, void *a3, uint32_t a4, uint64_t a5)
{
    struct s_1410a9e60_3 *v1;
    bool v2;
    uint64_t v3;
    uint128_t local_58;
    uint8_t local_48[16];

    v1 = (struct s_1410a9e60_3 *)a5;
    *(uint128_t *)local_48 = 0;
    sub_145cab660(v1, ((struct s_140058f30_0 *)(local_48)));
    v2 = *(uint32_u *)&local_48[4] != 0;
    ((struct class_1466e56c0 *)(a1))->ctor_2(a2, 121, v1);
    local_58 = *(uint128_t *)a3;
    sub_141cc4c10(a1, &local_58, 0);
    sub_142465850(a1, a4);
    sub_142463170(a1, v1);
    sub_1424663f0(a1, v1, v2, 0);
    *(uint32_u *)&local_48[4] = 0;
    v3 = *(uint64_u *)&local_48[8];
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    return;
}

void sub_142469770(struct class_1466e56c0 *a1, uint32_t a2, void *a3, uint32_t a4, uint64_t a5)
{
    struct s_1410a9e60_3 *v1;
    bool v2;
    uint64_t v3;
    uint128_t local_58;
    uint8_t local_48[16];

    v1 = (struct s_1410a9e60_3 *)a5;
    *(uint128_t *)local_48 = 0;
    sub_145cab660(v1, ((struct s_140058f30_0 *)(local_48)));
    v2 = *(uint32_u *)&local_48[4] != 0;
    ((struct class_1466e56c0 *)(a1))->ctor_2(a2, 122, v1);
    local_58 = *(uint128_t *)a3;
    sub_141cc4c10(a1, &local_58, 0);
    sub_142465850(a1, a4);
    sub_142463170(a1, v1);
    sub_1424663f0(a1, v1, v2, 0);
    *(uint32_u *)&local_48[4] = 0;
    v3 = *(uint64_u *)&local_48[8];
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    return;
}

void sub_142469830(struct class_1466e56c0 *a1, uint32_t a2, void *a3, uint32_t a4, uint64_t a5)
{
    struct s_1410a9e60_3 *v1;
    bool v2;
    uint64_t v3;
    uint128_t local_58;
    uint8_t local_48[16];

    v1 = (struct s_1410a9e60_3 *)a5;
    *(uint128_t *)local_48 = 0;
    sub_145cab660(v1, ((struct s_140058f30_0 *)(local_48)));
    v2 = *(uint32_u *)&local_48[4] != 0;
    ((struct class_1466e56c0 *)(a1))->ctor_2(a2, 123, v1);
    local_58 = *(uint128_t *)a3;
    sub_141cc4c10(a1, &local_58, 0);
    sub_142465850(a1, a4);
    sub_142463170(a1, v1);
    sub_1424663f0(a1, v1, v2, 0);
    *(uint32_u *)&local_48[4] = 0;
    v3 = *(uint64_u *)&local_48[8];
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    return;
}

void sub_1424698f0(struct class_1466e56c0 *a1, uint32_t a2, struct s_1424698f0_2 *a3)
{
    struct s_144f02e30_0 *v1;
    uint32_t v2;
    uint64_t v3;

    v1 = (struct s_144f02e30_0 *)sub_144f02de0(a3->f0x9c_32);
    if (v1 == NULL) {
        v2 = 3;
    } else {
        v3 = sub_144f02e30(v1, 0);
        if (v3 == 0) {
            v2 = 3;
        } else {
            v2 = (uint32_t)((int32_t)sub_1454c6bf0(((struct class_1465ad8c0 *)(v3 + 32))) > 1) + 3;
        }
    }
    ((struct class_1466e56c0 *)(a1))->ctor_2(a2, v2, a3); return;
}

int8_t sub_142469960(uint32_t a1, uint64_t a2, uint8_t a3)
{
    return sub_142466060(0x1a18d357, a1, a3);
}

int8_t sub_142469970(uint32_t a1, uint64_t a2, uint8_t a3)
{
    return sub_142466060(0x32d2a8b6, a1, a3);
}

int8_t sub_142469980(uint32_t a1, uint64_t a2, uint8_t a3)
{
    return sub_142466060(0x63cd71b5, a1, a3);
}

int8_t sub_142469990(uint32_t a1, uint64_t a2, uint8_t a3)
{
    return sub_142466060(0xf0d0b5f9, a1, a3);
}

int8_t sub_1424699a0(uint32_t a1, uint64_t a2, uint8_t a3)
{
    return sub_142466060(0x1c27aa6f, a1, a3);
}

int8_t sub_1424699b0(uint32_t a1, uint64_t a2, uint8_t a3)
{
    return sub_142466060(0xadfa45e6, a1, a3);
}

int8_t sub_1424699c0(uint32_t a1, uint64_t a2, uint8_t a3)
{
    return sub_142466060(0x434d0233, a1, a3);
}

int8_t sub_1424699d0(struct s_1424699d0_0 *a1)
{
    if (a1 == NULL) {
        return 0;
    }
    return *(uint32_u *)(a1->f0x10_64 + 48) == 4;
}

int8_t sub_1424699f0(uint32_t a1, uint64_t a2, uint8_t a3)
{
    return sub_142466060(0x92d0c5d6, a1, a3);
}

void class_1466e56c0::ctor_6(uint32_t a2, struct s_1400016d0_33 *a3, struct class_146399310 *a4, uint64_t a5)
{
    uint32_t v1, v3, v8, v14, v17, v23;
    struct s_142469a00_33 *v2;
    struct s_1424699d0_0 *v4;
    uint64_t v5, v10, v11, v12, v13, v19, v20, v21, v22;
    v256_t v6, v7, v15, v16;
    uint8_t v9, v18;
    uint8_t local_288[88];
    uint8_t local_230[17];
    uint8_t local_209[429];
    uint8_t local_58[28];

    ((struct class_1466e56b8 *)((struct class_1466e56b8 *)this))->ctor();
    this->vt = ((struct class_1466e56c0_vtbl *)((void *)&g_1466e56c0));
    this->f0x248_32 = 0x1ffff;
    if (sub_1454eeef0(a4, 0, 0) == 0) {
        return;
    }
    v1 = *(uint32_u *)(a5 + 44);
    if (v1 == 0xd49321d4) {
        v2 = (struct s_142469a00_33 *)sub_140074070(a3, 0);
        if (v2 != NULL) {
            v3 = v2->f0x20_32;
            v4 = (struct s_1424699d0_0 *)v2->f0x28_64;
            if ((uint8_t)sub_142469960(v3, __noarg, __noarg) == 0) {
                if ((uint8_t)sub_142469970(v3, __noarg, __noarg) == 0) {
                    if ((uint8_t)sub_142469980(v3, __noarg, __noarg) == 0) {
                        if ((uint8_t)sub_142469990(v3, __noarg, __noarg) == 0) {
                            if ((uint8_t)sub_1424699a0(v3, __noarg, __noarg) == 0) {
                                if ((uint8_t)sub_1424699b0(v3, __noarg, __noarg) == 0) {
                                    if ((uint8_t)sub_1424699c0(v3, __noarg, __noarg) == 0) {
                                        if ((uint8_t)sub_1424699d0(v4) == 0) {
                                            if ((uint8_t)sub_1424699f0(v3, __noarg, __noarg) == 0) goto L_b24;
                                            sub_14246a0f0(((struct class_1466e56c0 *)(local_288)), a2, a3);
                                            v5 = (uint64_t)local_288;
                                        } else {
                                            sub_14246a0b0(((struct class_1466e56c0 *)(local_288)), a2, a3);
                                            v5 = (uint64_t)local_288;
                                        }
                                    } else {
                                        sub_14246a070(((struct class_1466e56c0 *)(local_288)), a2, a3);
                                        v5 = (uint64_t)local_288;
                                    }
                                } else {
                                    sub_14246a030(((struct class_1466e56c0 *)(local_288)), a2, a3);
                                    v5 = (uint64_t)local_288;
                                }
                            } else {
                                sub_142469ff0(((struct class_1466e56c0 *)(local_288)), a2, a3);
                                v5 = (uint64_t)local_288;
                            }
                        } else {
                            sub_142469fb0(((struct class_1466e56c0 *)(local_288)), a2, a3);
                            v5 = (uint64_t)local_288;
                        }
                    } else {
                        sub_142469f70(((struct class_1466e56c0 *)(local_288)), a2, a3);
                        v5 = (uint64_t)local_288;
                    }
                } else {
                    sub_142469f30(((struct class_1466e56c0 *)(local_288)), a2, a3);
                    v5 = (uint64_t)local_288;
                }
            } else {
                sub_142469ef0(((struct class_1466e56c0 *)(local_288)), a2, a3);
                v5 = (uint64_t)local_288;
            }
            v6 = *(v256_u *)(v5 + 28);
            v7 = *(v256_u *)(v5 + 56);
            v8 = *(uint32_u *)(v5 + 24);
            *(uint128_u *)(((char *)((void *)this)) + 8) = *(uint128_u *)(v5 + 8);
            this->f0x18_32 = v8;
            *(v256_u *)(((char *)((void *)this)) + 56) = v7;
            *(v256_u *)(((char *)((void *)this)) + 28) = v6;
            sub_14106a4a0(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 88)), ((struct s_1400095e0_32 *)(local_230)));
            v9 = *(uint8_t *)&local_230[16];
            if (__builtin_expect(!!(this->f0x68_8 == 1), 0)) {
                if (v9 == 0) {
                    v10 = this->f0x220_64;
                    if (v10 != 0) {
                        ((fn_t)v10)(((uint64_t)this + 127) & 0xfffffffffffffff0);
                    }
                } else if (v5 == (uint64_t)this) {
                    this->f0x228_32 = *(uint32_u *)&local_209[425];
                } else {
                    v11 = this->f0x220_64;
                    if (v11 != 0) {
                        ((fn_t)v11)(((uint64_t)this + 127) & 0xfffffffffffffff0);
                    }
                    v12 = *(uint64_u *)&local_209[409];
                    if (v12 != 0) {
                        ((fn_t)v12)(((uint64_t)this + 127) & 0xfffffffffffffff0, (uint64_t)local_209 & 0xfffffffffffffff0);
                    }
                    this->f0x210_64 = *(uint64_u *)&local_209[401];
                    this->f0x218_64 = v12;
                    this->f0x220_64 = *(uint64_u *)&local_209[417];
                    this->f0x228_32 = *(uint32_u *)&local_209[425];
                }
            } else if (v9 != 0) {
                v13 = *(uint64_u *)&local_209[409];
                if (__builtin_expect(!!(v13 != 0), 0)) {
                    ((fn_t)v13)(((uint64_t)this + 127) & 0xfffffffffffffff0, (uint64_t)local_209 & 0xfffffffffffffff0);
                }
                this->f0x210_64 = *(uint64_u *)&local_209[401];
                this->f0x218_64 = v13;
                this->f0x220_64 = *(uint64_u *)&local_209[417];
                this->f0x228_32 = *(uint32_u *)&local_209[425];
            }
            this->f0x68_8 = *(uint8_t *)&local_230[16];
            sub_14106a6b0(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 560)), ((struct s_1400095e0_32 *)(v5 + 560)));
            v14 = *(uint32_u *)&local_58[24];
            this->f0x240_64 = *(uint64_u *)&local_58[16];
            this->f0x248_32 = v14;
            ((struct class_1466e56b8 *)((struct class_1466e56b8 *)v5))->dtor();
        }
    }
L_b24:
    if ((uint32_t)sub_1410a9ae0(this) == 0) {
        if ((uint8_t)sub_14246a130(v1) != 0) {
            return;
        }
        if (v1 != 0xa00fc1e4 && v1 != 0) {
            sub_14246a170(((struct class_1466e56c0 *)(local_288)), a2, v1);
            v15 = *(v256_u *)&local_288[28];
            v16 = *(v256_u *)&local_288[56];
            v17 = *(uint32_u *)&local_288[24];
            *(uint128_u *)(((char *)((void *)this)) + 8) = *(uint128_u *)&local_288[8];
            this->f0x18_32 = v17;
            *(v256_u *)(((char *)((void *)this)) + 56) = v16;
            *(v256_u *)(((char *)((void *)this)) + 28) = v15;
            sub_14106a4a0(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 88)), ((struct s_1400095e0_32 *)(local_230)));
            v18 = *(uint8_t *)&local_230[16];
            if (__builtin_expect(!!(this->f0x68_8 == 1), 0)) {
                if (v18 == 0) {
                    v19 = this->f0x220_64;
                    if (v19 != 0) {
                        ((fn_t)v19)(((uint64_t)this + 127) & 0xfffffffffffffff0);
                    }
                } else if ((void *)local_288 == this) {
                    this->f0x228_32 = *(uint32_u *)&local_209[425];
                } else {
                    v20 = this->f0x220_64;
                    if (v20 != 0) {
                        ((fn_t)v20)(((uint64_t)this + 127) & 0xfffffffffffffff0);
                    }
                    v21 = *(uint64_u *)&local_209[409];
                    if (v21 != 0) {
                        ((fn_t)v21)(((uint64_t)this + 127) & 0xfffffffffffffff0, (uint64_t)local_209 & 0xfffffffffffffff0);
                    }
                    this->f0x210_64 = *(uint64_u *)&local_209[401];
                    this->f0x218_64 = v21;
                    this->f0x220_64 = *(uint64_u *)&local_209[417];
                    this->f0x228_32 = *(uint32_u *)&local_209[425];
                }
            } else if (v18 != 0) {
                v22 = *(uint64_u *)&local_209[409];
                if (v22 != 0) {
                    ((fn_t)v22)(((uint64_t)this + 127) & 0xfffffffffffffff0, (uint64_t)local_209 & 0xfffffffffffffff0);
                }
                this->f0x210_64 = *(uint64_u *)&local_209[401];
                this->f0x218_64 = v22;
                this->f0x220_64 = *(uint64_u *)&local_209[417];
                this->f0x228_32 = *(uint32_u *)&local_209[425];
            }
            this->f0x68_8 = *(uint8_t *)&local_230[16];
            sub_14106a6b0(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 560)), ((struct s_1400095e0_32 *)(local_58)));
            v23 = *(uint32_u *)&local_58[24];
            this->f0x240_64 = *(uint64_u *)&local_58[16];
            this->f0x248_32 = v23;
            ((struct class_1466e56b8 *)((struct class_1466e56b8 *)local_288))->dtor();
        }
    }
    if ((uint32_t)sub_1410a9ae0(this) != 0) {
        this->f0x4c_32 = 1500;
    }
    return;
}

void sub_142469ef0(struct class_1466e56c0 *a1, uint32_t a2, struct s_1410a9e60_3 *a3)
{
    ((struct class_1466e56c0 *)(a1))->ctor_2(a2, 461, a3);
    sub_142463040(a1, a3);
    sub_142463170(a1, a3); return;
}

void sub_142469f30(struct class_1466e56c0 *a1, uint32_t a2, struct s_1410a9e60_3 *a3)
{
    ((struct class_1466e56c0 *)(a1))->ctor_2(a2, 462, a3);
    sub_142463040(a1, a3);
    sub_142463170(a1, a3); return;
}

void sub_142469f70(struct class_1466e56c0 *a1, uint32_t a2, struct s_1410a9e60_3 *a3)
{
    ((struct class_1466e56c0 *)(a1))->ctor_2(a2, 463, a3);
    sub_142463040(a1, a3);
    sub_142463170(a1, a3); return;
}

void sub_142469fb0(struct class_1466e56c0 *a1, uint32_t a2, struct s_1410a9e60_3 *a3)
{
    ((struct class_1466e56c0 *)(a1))->ctor_2(a2, 464, a3);
    sub_142463040(a1, a3);
    sub_142463170(a1, a3); return;
}

void sub_142469ff0(struct class_1466e56c0 *a1, uint32_t a2, struct s_1410a9e60_3 *a3)
{
    ((struct class_1466e56c0 *)(a1))->ctor_2(a2, 465, a3);
    sub_142463040(a1, a3);
    sub_142463170(a1, a3); return;
}

void sub_14246a030(struct class_1466e56c0 *a1, uint32_t a2, struct s_1410a9e60_3 *a3)
{
    ((struct class_1466e56c0 *)(a1))->ctor_2(a2, 466, a3);
    sub_142463040(a1, a3);
    sub_142463170(a1, a3); return;
}

void sub_14246a070(struct class_1466e56c0 *a1, uint32_t a2, struct s_1410a9e60_3 *a3)
{
    ((struct class_1466e56c0 *)(a1))->ctor_2(a2, 467, a3);
    sub_142463040(a1, a3);
    sub_142463170(a1, a3); return;
}

void sub_14246a0b0(struct class_1466e56c0 *a1, uint32_t a2, struct s_1410a9e60_3 *a3)
{
    ((struct class_1466e56c0 *)(a1))->ctor_2(a2, 468, a3);
    sub_142463040(a1, a3);
    sub_142463170(a1, a3); return;
}

void sub_14246a0f0(struct class_1466e56c0 *a1, uint32_t a2, struct s_1410a9e60_3 *a3)
{
    ((struct class_1466e56c0 *)(a1))->ctor_2(a2, 469, a3);
    sub_142463040(a1, a3);
    sub_142463170(a1, a3); return;
}

int32_t sub_14246a130(uint32_t a1)
{
    uint64_t v1;

    sub_140004b40(((struct s_140004b40_0 *)(&g_14a9fbde8)));
    v1 = sub_142462d70(a1);
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14a9fbde8)));
    return v1;
}

void sub_14246a170(struct class_1466e56c0 *a1, uint32_t a2, uint32_t a3)
{
    ((struct class_1466e56c0 *)(a1))->ctor_2(a2, 459, 0);
    sub_1424669a0(a1, a3); return;
}

void sub_14246a1a0(struct s_14246a1a0_0 *a1, uint32_t a2, struct s_14246a1a0_2 *a3)
{
    struct s_14246a1a0_32 *v1, *v4;
    struct s_14246a1a0_33 *v2;
    uint32_t v3;
    uint64_t v5, v6;

    if (sub_1402eb370(a3, 0) == 0) {
        sub_14243cef0(a1, a2, 46);
        a1->f0x4c_32 = f32_to_i64_trunc(*(float_u *)(g_1475a1254 + ((uint64_t)*(uint8_t *)&g_1475a1260 << 2)));
        return;
    }
    v1 = (struct s_14246a1a0_32 *)sub_144d9c140(4, 4);
    v1->f0x0_32 = 46;
    v2 = (struct s_14246a1a0_33 *)sub_145226dc0(a3->f0x9c_32);
    if (v2 == NULL) {
        v3 = 0;
        v4 = v1;
    } else if ((uint32_t)sub_1439a6a70(v2->f0x680_32) == 0) {
        v3 = 0;
        v4 = v1;
    } else {
        v4 = (struct s_14246a1a0_32 *)sub_144d9c140(4, 8);
        v4->f0x0_32 = v1->f0x0_32;
        sub_144d9c130(((uint64_t)(v1)));
        v4->f0x4_32 = 47;
        v3 = 1;
    }
    v5 = *(uint64_u *)&g_14ab7ef38;
    v6 = (uint64_t)(uint32_t)v5 * 0x5cdcfaa7 + (v5 >> 32);
    *(uint64_u *)&g_14ab7ef38 = v6;
    sub_14243cef0(a1, a2, *(uint32_u *)(((char *)((void *)v4)) + ((uint64_t)(v3 & (uint32_t)v6) << 2)));
    a1->f0x4c_32 = f32_to_i64_trunc(*(float_u *)(g_1475a1254 + ((uint64_t)*(uint8_t *)&g_1475a1260 << 2)));
    sub_144d9c130(((uint64_t)(v4))); return;
}

void sub_14246a2c0(struct class_1466e56c0 *a1, uint32_t a2, void *a3)
{
    uint128_t local_28;

    ((struct class_1466e56c0 *)(a1))->ctor_2(a2, 28, 0);
    local_28 = *(uint128_t *)a3;
    sub_141cc4c10(a1, &local_28, 0);
    return;
}

void sub_14246a300(struct class_1466e56c0 *a1, uint32_t a2, uint32_t a3, void *a4)
{
    uint128_t local_28;

    ((struct class_1466e56c0 *)(a1))->ctor_2(a2, 73, 0);
    sub_142465850(a1, a3);
    local_28 = *(uint128_t *)a4;
    sub_141cc4c10(a1, &local_28, 0);
    return;
}

void sub_14246a350(struct class_1466e56c0 *a1, uint32_t a2, struct s_1410a9e60_3 *a3)
{
    ((struct class_1466e56c0 *)(a1))->ctor_2(a2, 30, a3);
    sub_142463040(a1, a3); return;
}

void sub_14246a380(struct class_1466e56c0 *a1, uint32_t a2, struct s_1410a9e60_3 *a3)
{
    ((struct class_1466e56c0 *)(a1))->ctor_2(a2, 31, a3);
    sub_142463040(a1, a3); return;
}

void sub_14246a3b0(struct class_1466e56c0 *a1, uint32_t a2, struct s_1410a9e60_3 *a3)
{
    ((struct class_1466e56c0 *)(a1))->ctor_2(a2, 32, a3);
    sub_142463040(a1, a3); return;
}

void sub_14246a3e0(struct class_1466e56c0 *a1, uint32_t a2, struct s_1410a9e60_3 *a3)
{
    ((struct class_1466e56c0 *)(a1))->ctor_2(a2, 33, a3);
    sub_142463040(a1, a3); return;
}

void sub_14246a410(struct class_1466e56c0 *a1, uint32_t a2, struct s_1410a9e60_3 *a3, void *a4, uint64_t a5, uint64_t a6)
{
    struct s_14246a410_33 *v1;
    struct s_14246a410_32 *v2;

    v1 = (struct s_14246a410_33 *)a5;
    v2 = (struct s_14246a410_32 *)a6;
    *(uint32_u *)a4 = 16;
    if (v2 == NULL) {
        if (v1 != NULL) {
            if ((uint8_t)sub_144f1bda0(v1->f0x68_32) != 0) {
                sub_14246a3e0(a1, a2, a3); return;
            }
        }
        sub_14246a350(a1, a2, a3);
        *(uint32_u *)a4 = 72;
        return;
    }
    if ((uint8_t)sub_14506c670(((struct s_14006bfa0_0 *)(v2->f0x20_64)), v2->f0x9c_32) == 0 || v2->f0xfa_8 != 0) {
        sub_14246a380(a1, a2, a3); return;
    }
    sub_14246a3b0(a1, a2, a3); return;
}

void sub_14246a4d0(struct class_1466e56c0 *a1, uint32_t a2, uint32_t a3, uint8_t a4)
{
    ((struct class_1466e56c0 *)(a1))->ctor_2(a2, 34, 0);
    sub_142466910(a1, a3, a4); return;
}

void sub_14246a510(struct class_1466e56c0 *a1, uint32_t a2, uint32_t a3, struct s_1410a9e60_3 *a4, uint8_t a5)
{
    uint8_t v1;

    v1 = a5;
    ((struct class_1466e56c0 *)(a1))->ctor_2(a2, 35, a4);
    sub_142466910(a1, a3, v1);
    sub_142463040(a1, a4); return;
}

void sub_14246a560(struct class_1466e56c0 *a1, struct s_142463040_1 *a2)
{
    uint8_t local_78[95];

    *(v256_u *)&local_78[56] = v256(0, 0, 0, 0);
    *(v256_u *)&local_78[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_78 = v256(0, 0, 0, 0);
    *(uint32_u *)&local_78[88] = (uint32_t)sub_144fd53c0() + 0xdbf37bff;
    *(uint16_u *)&local_78[92] = 0;
    *(uint8_t *)&local_78[94] = 0;
    sub_144fd5630(((struct s_140128cb0_0 *)(local_78)), a2, 0, 1, 1);
    sub_145c442b0(a1, 0, a2, ((struct s_141dd2480_2 *)(local_78)));
    return;
}

void sub_14246a5e0(struct class_1466e56c0 *a1, uint32_t a2, struct s_142464740_1 *a3, struct s_1410a9e60_3 *a4)
{
    ((struct class_1466e56c0 *)(a1))->ctor_2(a2, 52, a4);
    sub_142464740(a1, a3);
    sub_142463170(a1, a4); return;
}

void sub_14246a620(struct class_1466e56c0 *a1, uint32_t a2, struct s_1410a9e60_3 *a3, struct s_142464740_1 *a4)
{
    ((struct class_1466e56c0 *)(a1))->ctor_2(a2, 94, a3);
    sub_142464740(a1, a4);
    sub_142466500(a1, a3); return;
}
