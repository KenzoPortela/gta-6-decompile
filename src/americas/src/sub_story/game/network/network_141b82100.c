#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141b82100.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140007d70.h"
#include "americas/src/sub_story/game/audio/audio_140017050.h"
#include "americas/src/sub_story/game/physics/physics_140055d70.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/camera/camera_1401ff730.h"
#include "americas/src/sub_story/game/scene/scene_1404a6900.h"
#include "americas/src/sub_story/game/audio/audio_140835770.h"
#include "americas/src/sub_story/game/scene/scene_1409517a0.h"
#include "americas/src/sub_story/game/scene/scene_140f271a0.h"
#include "americas/src/sub_story/game/renderer/renderer_14140be00.h"
#include "americas/src/sub_story/game/scene/scene_144da31b0.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/audio/audio_144e659e0.h"
#include "americas/src/sub_story/game/audio/audio_145212d60.h"
#include "americas/src/sub_story/game/scene/scene_145213ee0.h"
#include "americas/src/sub_story/game/scene/scene_145213fe0.h"
#include "americas/src/sub_story/game/scene/scene_1452b3020.h"
#include "americas/src/sub_story/game/scene/scene_1452b3070.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/network/network_14587bfd0.h"
#include "americas/src/sub_story/game/network/network_14587c0e0.h"

void sub_141b82100(struct s_141b82100_0 *a1, void *a2)
{
    struct s_141b82100_33 *v1;
    struct s_141b82100_34 *v2, *v9;
    struct s_141b82100_35 *v3;
    uint64_t v4, v5, v6, v7, v12, v16;
    uint32_t v8, v11;
    void *v10, *v13, *v14;
    struct s_1404a7680_0 *v15;
    struct s_1408404b0_0 *v17;
    uint64_t local_430;
    uint64_t local_428;
    uint8_t local_420[16];
    uint64_t local_410;
    uint8_t local_408[24];
    uint8_t local_3e8[889];
    uint8_t local_6e[29];

    v1 = (struct s_141b82100_33 *)a1->f0x8_64;
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return;
    }
    if (v1->f0x24_8 == 0) {
        return;
    }
    v2 = (struct s_141b82100_34 *)a1->f0x0_64;
    if (v2->f0xfa9_8 != 0) {
        return;
    }
    v3 = (struct s_141b82100_35 *)v2->f0x1c0_64;
    local_428 = (uint64_t)a2;
    local_430 = sub_145213ad0(v3->f0x40_64);
    v4 = 0;
    do {
        v5 = v4 << 3;
        if (sub_144da31b0(a1->f0x20_64 + v5) != 0) goto continue_b6;
        v6 = v4 * 12;
        v7 = *(uint64_u *)((void *)v1 + v6 + 40);
        *(uint32_u *)&local_420[12] = (uint32_t)(v7 >> 32);
        *(uint64_u *)local_420 = 0xffffffffffffffff;
        v8 = (uint32_t)sub_144e66270((uint32_t)v7);
        *(uint32_u *)&local_420[8] = v8;
        sub_145213fe0((uint8_t)v7, (uint32_t)(v7 >> 32), local_3e8);
        local_410 = *(uint64_u *)local_3e8;
        if (__builtin_expect(!!(v8 == 0x5be5804d), 1)) {
            if (__builtin_expect(!!((uint32_t)sub_144e66270(0xffffffff) == 0), 1)) {
                sub_14587bfd0(local_420, local_430);
            }
        } else if (v8 == 0x46938178) {
            if ((uint32_t)sub_144e66270(0xffffffff) == 0) {
                sub_14587c0e0(local_420, local_430);
            }
        }
        sub_145213ee0(&local_410, local_3e8);
        if (*(uint32_u *)local_3e8 - 1 <= 0xfffffffc) {
            sub_1452b3070(local_3e8);
            *(uint8_t *)&local_6e[26] = a1->f0x28_8;
            *(uint32_u *)&local_3e8[676] = 0xe41402ca;
            v9 = (struct s_141b82100_34 *)a1->f0x0_64;
            *(uint8_t *)&local_6e[28] = (*(uint8_t *)&local_6e[28] & 0xfd) | ((v9->f0xa8d_8 >> 3) & 2);
            *(uint32_u *)&local_3e8[752] = v9->f0xa60_32;
            *(uint16_u *)&local_6e[10] = v9->f0xa8a_16;
            v10 = (void *)local_428;
            v11 = *(uint32_u *)(v10 + 664);
            if (v11 != 0) {
                v12 = 0;
                do {
                    sub_1452b3020(local_3e8, *(uint32_u *)(v10 + (v12 << 2) + 648));
                    v12 = v12 + 1;
                    v10 = (void *)local_428;
                } while (v11 != v12);
            }
            if (__builtin_expect(!!(*(uint8_t *)(a1->f0x8_64 + v6 + 49) != 0), 0)) {
                v13 = (void *)v9 + (int64_t)(int32_t)a1->f0x10_32 * 40;
                if (*(uint64_u *)(v13 + 3680) != 0) {
                    *(uint8_t *)&local_6e[26] = (uint8_t)sub_140f29720(*(uint64_u *)(v13 + 3664), *(uint32_u *)(*(uint64_u *)(v13 + 3672) + 8));
                    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
                        sub_1455db994();
                    }
                    *(uint8_t *)&local_3e8[888] = 1;
                    v9 = (struct s_141b82100_34 *)a1->f0x0_64;
                }
            }
            sub_141b823e0(local_3e8, v9->f0x1c0_64);
            v14 = (void *)(a1->f0x20_64 + v5);
            v15 = *(ptr_u *)(*(uint64_u *)(a1->f0x0_64 + 448) + 48);
            v16 = local_410;
            *(uint128_t *)local_408 = *(uint128_u *)local_420;
            *(uint64_u *)&local_408[16] = v16;
            sub_14140c420(v15, local_408, v14, local_3e8);
            v17 = (struct s_1408404b0_0 *)sub_144da31b0(v5 + a1->f0x20_64);
            if (v17 != NULL) {
                sub_1408404b0(v17, 0, 0, 0);
            }
            sub_144de1380(local_6e);
        }
        v1 = (struct s_141b82100_33 *)a1->f0x8_64;
    continue_b6:
        v4 = v4 + 1;
    } while (v4 < v1->f0x24_8);
    return;
}

void sub_141b823e0(struct s_141b823e0_0 *a1, struct s_141b823e0_1 *a2)
{
    void *v1;
    uint64_t v2;

    v1 = (void *)a2->f0x30_64;
    v2 = VCALL(v1, 20)(v1, 0);
    if (__builtin_expect(!!(v2 != 0), 0)) {
        a1->f0x2e8_64 = v2;
    } else if ((uint8_t)sub_140f28a00(a2->f0x30_64) != 0) {
        a1->f0x390_8 = 0;
    }
    return;
}
