#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_142961d70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/renderer/renderer_1400aea90.h"
#include "americas/src/sub_story/game/task/ai_14014b530.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/task/ai_1402b1d20.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/network/network_1404d49a0.h"
#include "americas/src/sub_story/game/task/ai_140696050.h"
#include "americas/src/sub_story/game/scene/scene_140a82e00.h"
#include "americas/src/sub_story/game/scene/scene_140a83ca0.h"
#include "americas/src/sub_story/game/scene/scene_141589d40.h"
#include "americas/src/sub_story/game/animation/animation_1418e6d10.h"
#include "americas/src/sub_story/game/streaming/streaming_141980ca0.h"
#include "americas/src/sub_story/game/streaming/streaming_141980e40.h"
#include "americas/src/sub_story/game/camera/camera_141b8db30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141c0a730.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/scene/scene_144f02c90.h"
#include "americas/src/sub_story/game/physics/physics_145264c40.h"
#include "americas/src/sub_story/game/animation/animation_145264d00.h"
#include "americas/src/sub_story/game/physics/physics_1453c0060.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_142961d70(struct s_142961d70_0 *a1)
{
    struct s_142961d70_33 *v1;
    struct s_144f02e30_0 *v2;
    struct s_142961d70_34 *v3, *v4, *v6;
    bool v5;
    int32_t v7;
    struct s_142961d70_35 *v8;
    uint32_t v9, v12, v14, v15, v20, v22, v24;
    struct s_142961d70_36 *v10;
    struct s_142961d70_37 *v11;
    struct s_142961d70_38 *v13;
    void *v16, *v23;
    struct s_142961d70_39 *v17;
    uint8_t v18;
    struct s_140696050_0 *v19;
    struct s_142961d70_40 *v21;
    uint64_t local_178;
    uint32_t local_16c;
    uint8_t local_168[8];
    uint64_t local_160;
    uint128_t local_158;
    uint128_t local_148;
    uint8_t local_138[128];
    uint8_t local_b8[96];

    if (a1 == NULL) {
        return;
    }
    v1 = (struct s_142961d70_33 *)a1->f0x28_64;
    if (v1 == NULL) {
        return;
    }
    if (v1->f0x30_8 != 3) {
        return;
    }
    v2 = (struct s_144f02e30_0 *)sub_144f02de0(v1->f0x9c_32);
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_142961d70_34 *)sub_144f02e30(v2, 0);
    v4 = (void *)v3 + 32;
    v5 = v3 == NULL;
    v6 = v5 ? v3 : v4;
    if (v5) {
        return;
    }
    v7 = (uint32_t)sub_145264d00(v4);
    v8 = (struct s_142961d70_35 *)v3->f0x1250_64;
    if (v8 == NULL) {
        return;
    }
    if (((v7 < 1) | (v8->f0x480_32 != 13)) != 0) {
        return;
    }
    v9 = 0;
    do {
        v10 = (struct s_142961d70_36 *)sub_145264c40(v6, v9);
        if (v10 == NULL) goto continue_b10;
        v11 = (struct s_142961d70_37 *)sub_1418e6d10(v10->f0x9c_32);
        if (v11 == NULL) goto continue_b10;
        v12 = v11->f0x164_32;
        if (v12 == 0x1ffff) {
            return;
        }
        v13 = *(ptr_u *)&g_14abbe2e8;
        v14 = v12 & 0x1ffff;
        v15 = *(uint32_u *)(v13->f0x28_64 + ((uint64_t)v14 << 2));
        if ((~v15 & v13->f0x30_32) != 0) {
            return;
        }
        if ((v15 & 0x7fe0000) != (v12 & 0xfffe0000)) {
            return;
        }
        v16 = (void *)v13->f0x0_64;
        if (v16 == NULL) {
            return;
        }
        v17 = (struct s_142961d70_39 *)sub_1453c0100(*(uint32_u *)(v16 + v14 * v13->f0x8_32 + 156));
        if (v17 == NULL) {
            return;
        }
        v18 = v11->f0x144_8;
        v19 = (struct s_140696050_0 *)v17->f0x18_64;
        if ((uint8_t)sub_141c0c200(v1, v18 ^ 1) == 0) {
            sub_141980e40(v1, v18 != 0 ? (uint32_t)0xe4b1cf68 : 0xc9843c43, 1);
        }
        *(uint64_u *)local_138 = 0x200003f000000;
        *(uint64_u *)&local_138[8] = 0x3f0000003f000000;
        *(uint8_t *)&local_138[16] = 2;
        sub_140a83ca0(v19, (__clobbered_rdx & 0xffffffffffff0000) | 1, local_138, 0.0);
        v20 = v11->f0x168_32;
        if (v20 != 0x1ffff) {
            v21 = *(ptr_u *)&g_14abbe2e8;
            v22 = *(uint32_u *)(v21->f0x28_64 + ((uint64_t)(v20 & 0x1ffff) << 2));
            if ((~v22 & v21->f0x30_32) == 0) {
                if ((v22 & 0x7fe0000) == (v20 & 0xfffe0000) && v21->f0x0_64 != 0) {
                    return;
                }
            }
        }
        local_178 = (uint64_t)v19;
        v23 = (void *)v11 + 16;
        *(uint128_t *)&local_138[32] = 0;
        *(uint16_u *)&local_138[48] = 0;
        *(uint64_u *)&local_138[56] = 0xbf8000003f800000;
        *(uint64_u *)&local_138[64] = 0xbf800000bf800000;
        *(uint128_t *)&local_138[80] = 0;
        *(uint8_t *)&local_138[96] = 0;
        *(uint64_u *)&local_138[100] = 0x3f800000;
        *(uint64_u *)&local_138[112] = 0;
        *(uint32_u *)&local_138[120] = 0;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        *(uint32_u *)&local_138[124] = 0;
        local_148 = 0;
        *(uint64_u *)local_138 = 0x41a00000bf800000;
        *(uint32_u *)&local_138[8] = 0xbf800000;
        *(uint16_u *)&local_138[12] = 515;
        *(uint128_u *)&local_138[14] = 0;
        *(uint16_u *)&local_138[30] = 0;
        local_158 = 0;
        sub_1429620f0(&local_16c, v1, v11->f0x144_8);
        sub_1400affa0(local_b8, v1, local_16c, &local_158, &local_148, 0);
        sub_141b8db30(&local_160);
        sub_141596de0(local_178, local_168, local_160, 0x2000100000000, local_b8, local_138, 0);
        v11->f0x118_32 = *(uint32_u *)&g_14abbef40;
        sub_141980ca0(v23);
        v11->f0x149_8 = 0;
        return;
    continue_b10:
        v24 = v9 + 1;
        v9 = v24;
    } while ((uint32_t)v7 != v9);
    return;
}

void sub_1429620f0(void *a1, struct class_1462e6510 *a2, uint8_t a3)
{
    uint32_t v1, v3, v4;
    uint64_t v2;

    if (a3 == 0) {
        *(uint32_u *)a1 = 0x81d2d8be;
        if ((uint8_t)sub_14014b540(class_1462e6510__vf21(a2), 0x81d2d8be) != 0) {
            v1 = 0x81d2d8be;
        } else {
            *(uint32_u *)a1 = 0x5b352a6e;
            v1 = 0x5b352a6e;
        }
        v2 = sub_14014b540(class_1462e6510__vf21(a2), v1);
        v3 = 0x4666f78;
    } else {
        *(uint32_u *)a1 = 0x3331f5d7;
        if ((uint8_t)sub_14014b540(class_1462e6510__vf21(a2), 0x3331f5d7) != 0) {
            v4 = 0x3331f5d7;
        } else {
            *(uint32_u *)a1 = 0x3c86716d;
            v4 = 0x3c86716d;
        }
        v2 = sub_14014b540(class_1462e6510__vf21(a2), v4);
        v3 = 0xb14f571a;
    }
    if ((uint8_t)v2 == 0) {
        *(uint32_u *)a1 = v3;
    }
    return;
}
