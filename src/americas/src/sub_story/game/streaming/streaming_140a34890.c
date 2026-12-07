#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_140a34890.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/physics/physics_140037f30.h"
#include "americas/src/sub_story/game/physics/physics_140038300.h"
#include "americas/src/sub_story/game/scene/scene_140536a70.h"
#include "americas/src/sub_story/game/camera/camera_1406bd040.h"
#include "americas/src/sub_story/game/camera/camera_1406bd160.h"
#include "americas/src/sub_story/game/frontend/frontend_140b83ec0.h"
#include "americas/src/sub_story/game/streaming/streaming_1428cd220.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/physics/physics_145ebdad0.h"

uint64_t sub_140a34890(struct s_140a348a0_0 *a1)
{
    return sub_140a348a0(a1);
}

uint64_t sub_140a348a0(struct s_140a348a0_0 *a1)
{
    uint8_t v1, v6;
    uint64_t v2, v3, v8;
    struct s_1406bd160_1 *v4;
    struct s_140a348a0_32 *v5, *v9;
    uint32_t v7;
    uint8_t local_48[12];
    uint8_t local_38[16];
    uint8_t local_28[16];

    v1 = *(uint8_t *)(a1->f0x8_64 + 46);
    v2 = sub_140b85020(v1);
    if ((uint8_t)v2 == 0) {
        v3 = (v2 & 0xffffffffffffff00) | 1;
    } else {
        v4 = (struct s_1406bd160_1 *)sub_140a349a0(v1 >> 1);
        v5 = (struct s_140a348a0_32 *)a1->f0x8_64;
        v6 = v5->f0x2e_8;
        v7 = v6 == 0 ? 0 : (uint32_t)(uint8_t)((v6 & 1) + 1);
        if ((uint8_t)v7 != 2) {
            if (v7 != 1) {
                return ((uint64_t)v7 & 0xffffffffffffff00) | 1;
            }
            ((void (*)(FD_ANYARGS))sub_1428ceb20)(local_38, a1, 0);
            *(ptr_u *)local_48 = local_38;
            *(uint32_u *)&local_48[8] = 1;
            v8 = (uint64_t)local_48;
        } else {
            sub_140a34980(local_38, v5->f0x1a_16, a1->f0x10_64);
            v9 = (struct s_140a348a0_32 *)a1->f0x8_64;
            sub_140a34970(local_28, v9->f0x1c_32, v9->f0x30_32, a1->f0x18_64);
            *(ptr_u *)local_48 = local_38;
            *(uint32_u *)&local_48[8] = 2;
            v8 = (uint64_t)local_48;
        }
        v3 = sub_1406bd160(v8, v4);
    }
    return v3;
}

void sub_140a34970(struct s_140a34970_0 *a1, uint32_t a2, uint32_t a3, uint64_t a4)
{
    a1->f0x0_64 = a4;
    a1->f0x8_32 = a2 - a3;
    return;
}

void sub_140a34980(struct s_140a34980_0 *a1, uint16_t a2, uint64_t a3)
{
    uint64_t v1;

    v1 = sub_1406bd150(a2);
    a1->f0x0_64 = a3;
    a1->f0x8_32 = v1;
    return;
}

void *sub_140a349a0(uint64_t a1)
{
    struct s_145ebdad0_0 *v1;
    uint64_t v2, v3;
    void *v4, *v5;
    uint128_t local_28;

    if (*(int32_u *)&g_1479f7078 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_1479f7078);
        a1 = (uint32_t)a1;
        if (*(uint32_u *)&g_1479f7078 == -1) {
            local_28 = 0;
            sub_145ebdad0(&g_1479f7060, 0, 0, &local_28);
            sub_1455db934(&g_1479f7078);
        }
    }
    if ((uint8_t)a1 == 4) {
        if (*(int32_u *)&g_1479f70b0 <= *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
            return (void *)&g_1479f7098;
        }
        sub_1455db8cc(&g_1479f70b0);
        if (*(uint32_u *)&g_1479f70b0 != -1) {
            return (void *)&g_1479f7098;
        }
        v1 = (struct s_145ebdad0_0 *)&g_1479f7098;
        v2 = 0x10000001;
        v3 = (__clobbered_r8 & 0xffffffffffff0000) | 16;
        v4 = (void *)&g_1462fd470;
        v5 = (void *)&g_1479f70b0;
    } else {
        if ((uint8_t)a1 != 1) {
            return (void *)&g_1479f7060;
        }
        if (*(int32_u *)&g_1479f7094 <= *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
            return (void *)&g_1479f707c;
        }
        sub_1455db8cc(&g_1479f7094);
        if (*(uint32_u *)&g_1479f7094 != -1) {
            return (void *)&g_1479f707c;
        }
        v1 = (struct s_145ebdad0_0 *)&g_1479f707c;
        v2 = 1;
        v3 = (__clobbered_r8 & 0xffffffffffff0000) | 3;
        v4 = (void *)&g_1462fd460;
        v5 = (void *)&g_1479f7094;
    }
    sub_145ebdad0(v1, v2, v3, v4);
    sub_1455db934(v5);
    return (void *)v1;
}
