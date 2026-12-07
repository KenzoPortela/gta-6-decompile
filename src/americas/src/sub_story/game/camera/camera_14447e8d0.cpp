#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14447e8d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_14014ca70.h"
#include "americas/src/sub_story/game/system/system_1405139a0.h"
#include "americas/src/sub_story/game/camera/camera_140a54d90.h"
#include "americas/src/sub_story/game/audio/audio_1419a1e20.h"
#include "americas/src/sub_story/game/network/network_1429ead80.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t sub_14447e8d0(void *a1, void *a2)
{
    uint32_t v1, v2, v4, v5, v6, v7;
    struct s_14447e8d0_34 *v3;
    void *v8, *v10;
    uint64_t v9;
    uint32_t local_b8;
    uint8_t local_78[84];

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint32_u *)&g_14a15e2c0;
    *(uint64_u *)&local_78[32] = 0;
    *(uint32_u *)&local_78[40] = v1;
    *(uint64_u *)&local_78[48] = 0;
    *(uint128_t *)&local_78[64] = 0;
    *(uint32_u *)&local_78[80] = 0;
    *(uint128_t *)local_78 = *(uint128_t *)a1;
    *(uint128_t *)&local_78[16] = *(uint128_t *)a2;
    sub_1419a1e20(&local_b8, ((struct s_1419a1f00_1 *)(local_78)));
    v2 = local_b8;
    if (v2 == 0x1ffff) {
        return 0xffffffff;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_149df7ab0));
    v4 = v2 & 0x1ffff;
    v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
    if ((v5 ^ v2) > 0x1ffff) {
        v6 = 0xffffffff;
    } else {
        v7 = v3->f0x30_32;
        if ((v5 & v7) != v7) {
            v6 = 0xffffffff;
        } else {
            v8 = (void *)v3->f0x0_64;
            if (v8 == NULL) {
                v6 = 0xffffffff;
            } else {
                v9 = (uint64_t)v8 + v4 * v3->f0x8_32 + 160;
                ((struct class_14630a120 *)((struct class_14630a120 *)&local_b8))->ctor(v2, *(uint32_u *)v9);
                v10 = (void *)sub_140a54d90();
                VCALL(v10, 19)(v10, &local_b8, 0);
                v6 = *(uint32_u *)v9;
            }
        }
    }
    return v6;
}
