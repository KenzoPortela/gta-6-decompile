#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_14150cb70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/task/ai_1401524f0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/physics/physics_1413b3f10.h"
#include "americas/src/sub_story/game/task/ai_1426729a0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int8_t sub_14150cb70(void)
{
    sub_14150cb80();
    return 1;
}

void sub_14150cb80(void)
{
    struct s_14150cb80_34 *v1;
    uint32_t v2, v3, v5, v7, v10, v11, v12, v13, v14;
    uint64_t v4, v8;
    void *v6;
    struct s_14150cb80_35 *v9;
    uint32_t local_9c;
    uint8_t local_98[32];
    uint128_t local_78;
    uint8_t local_68[12];

    if (*(int32_u *)&g_1476d585c > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_1476d585c);
        if (*(uint32_u *)&g_1476d585c == -1) {
            *(uint32_u *)&g_1476d5858 = *(uint32_u *)(*(uint64_u *)&g_1499aae10 + 12) - 1;
            sub_1455db934(&g_1476d585c);
        }
    }
    v1 = *(ptr_u *)&g_1499aae10;
    v2 = v1->f0x10_32;
    if ((int32_t)v2 < 1) {
        return;
    }
    v3 = v2 / 25;
    v4 = *(uint32_u *)&g_1476d5858;
    v5 = v3 > 1 ? v3 : 1;
    do {
        v6 = (void *)v1->f0x0_64;
        v7 = (uint32_t)v4 & 0x1ffff;
        if (((v6 == NULL) | ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v7 << 2)) & v1->f0x30_32) != 0)) == 0) {
            v8 = *(uint64_u *)(v6 + v7 * v1->f0x8_32 + 8) & 0xfffffffffffffff0;
            local_78 = *(uint128_t *)(v8 + 112);
            sub_144dc3790(&local_78, local_68);
            if (-200.0f > *(float_u *)&local_68[8]) {
                v9 = *(ptr_u *)&g_14abbe2e8;
                v10 = (uint32_t)((v8 - v9->f0x0_64) / v9->f0x8_32) & 0x1ffff;
                v11 = *(uint32_u *)(v9->f0x28_64 + ((uint64_t)v10 << 2)) & 0xfffe0000;
                *(ptr_u *)local_98 = &local_9c;
                *(ptr_u *)&local_98[8] = (void *)sub_1426729a0;
                *(ptr_u *)&local_98[16] = (void *)sub_1413b41f0;
                local_9c = v11 | v10;
                *(ptr_u *)&local_98[24] = (void *)sub_140004380;
                sub_1402e5b80(4, local_98);
                v4 = *(uint32_u *)&g_1476d5858;
                v1 = *(ptr_u *)&g_1499aae10;
            }
            v5 = v5 - 1;
        }
        v12 = v4 - 1;
        *(uint32_u *)&g_1476d5858 = v12;
        if ((int32_t)v4 > 0) {
            v13 = v12;
        } else {
            v14 = v1->f0xc_32 - 1;
            *(uint32_u *)&g_1476d5858 = v14;
            v13 = v14;
        }
        v4 = v13;
    } while (v5 != 0);
    return;
}
