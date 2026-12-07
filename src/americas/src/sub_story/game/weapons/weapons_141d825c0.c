#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_141d825c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/camera/camera_1400c1070.h"
#include "americas/src/sub_story/game/camera/camera_14013b010.h"
#include "americas/src/sub_story/game/peds/peds_1403311d0.h"
#include "americas/src/sub_story/game/frontend/frontend_1404732d0.h"
#include "americas/src/sub_story/game/script/script_14154bd30.h"
#include "americas/src/sub_story/game/physics/physics_1416d5420.h"
#include "americas/src/sub_story/game/task/ai_141825690.h"
#include "americas/src/sub_story/game/weapons/weapons_1418f00b0.h"
#include "americas/src/sub_story/game/weapons/weapons_141ba5b90.h"
#include "americas/src/sub_story/game/weapons/weapons_141ba5db0.h"
#include "americas/src/sub_story/game/weapons/weapons_141ba6050.h"
#include "americas/src/sub_story/game/peds/peds_142d75890.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/physics/physics_144f59270.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"
#include "americas/src/sub_story/game/peds/peds_1451ed0d0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/weapons/weapons_145d0e230.h"

void sub_141d825c0(struct s_141d825c0_0 *a1, void *a2, uint8_t a3, uint64_t a4, uint8_t a5, uint8_t a6)
{
    uint128_t v1;
    uint8_t v2, v5;
    struct s_145d0e230_0 *v3;
    struct s_1418f00b0_0 *v4;
    uint64_t v6;
    struct s_141d825c0_34 *v7;
    uint32_t v8;
    uint32_t local_7c;
    uint8_t local_78[60];

    if (*(int32_u *)&g_14ab767b8 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_14ab767b8);
        if (*(uint32_u *)&g_14ab767b8 == -1) {
            *(uint64_u *)&g_14ab767a0 = 0;
            sub_1450e1440(&g_14ab767a8, 0);
            sub_1455db934(&g_14ab767b8);
        }
    }
    v1 = *(uint128_u *)&g_14ab767a0;
    *(uint64_u *)&local_78[48] = *(uint64_u *)&g_14ab767b0;
    *(uint128_u *)&local_78[32] = v1;
    *(ptr_u *)local_78 = local_78;
    *(uint32_u *)&local_78[8] = 34;
    *(uint32_u *)&local_78[24] = 0;
    *(uint8_t *)&local_78[28] = 0;
    *(uint64_u *)&local_78[16] = 0xffffffff00000000;
    *(uint32_u *)&local_78[56] = 0;
    sub_1451eda70(local_78);
    if ((uint8_t)sub_140332520(a1, local_78) != 0) {
        v2 = a6;
        v3 = (struct s_145d0e230_0 *)sub_1450f21c0(a1->f0x9c_32);
        if (a3 != 0) {
            sub_145d0e230(v3, 1, 0, (uint8_t)((a5 << 1) | 8));
        } else {
            sub_1416d5420(v3, 1, 1, 0);
        }
        v4 = (struct s_1418f00b0_0 *)sub_144f59270(v3);
        sub_14154c5a0(&local_7c);
        sub_142d8e280(v4, local_7c, 0.1f);
        sub_14154c5a0(&local_7c);
        sub_141ba5b90(v4, local_7c, -1.0f);
        if (v2 == 0) {
            v5 = 0;
        } else {
            v6 = sub_141825c40(a1);
            v5 = (uint8_t)v6 ^ 1;
        }
        sub_14154c5a0(&local_7c);
        sub_142d8e3b0(v4, local_7c, v5);
        sub_14154c5a0(&local_7c);
        sub_141ba6050(v4, local_7c, 1);
        sub_14154c5a0(&local_7c);
        sub_141ba5db0(v4, local_7c, 0xa49bbd43, 0);
        sub_14154c5a0(&local_7c);
        sub_141ba5db0(v4, local_7c, 0xb35aba83, 0);
        sub_14154c5a0(&local_7c);
        sub_141ba5db0(v4, local_7c, 0x3ec3bb37, 0);
        sub_14154c5a0(&local_7c);
        sub_141ba5db0(v4, local_7c, 0xafce3373, 0);
        sub_14154c5a0(&local_7c);
        sub_141ba5db0(v4, local_7c, 0x52ea8fa, 0);
        sub_14154c5a0(&local_7c);
        sub_141ba5db0(v4, local_7c, 0xb409b89d, 0);
        sub_14154c5a0(&local_7c);
        sub_141ba5db0(v4, local_7c, 0x3363e579, 0);
        sub_14154c5a0(&local_7c);
        sub_141ba5db0(v4, local_7c, 0x295d8f8, 0);
        sub_14154c5a0(&local_7c);
        sub_141ba5db0(v4, local_7c, 0xaf6f89c0, 0);
        sub_14154c5a0(&local_7c);
        sub_141ba5db0(v4, local_7c, 0xd1bd2d01, 0);
        sub_14154c5a0(&local_7c);
        sub_1418f00b0(v4, local_7c);
        sub_14154c5a0(&local_7c);
        sub_142d8dee0(v4, local_7c, a2);
        sub_14154c5a0(&local_7c);
        sub_142d8dee0(v4, local_7c, a4);
        sub_14154c5a0(&local_7c);
        sub_142d8db70(v4, local_7c);
    }
    v7 = (struct s_141d825c0_34 *)sub_144dd7540(a1->f0x9c_32);
    if (v7 != NULL) {
        v8 = v7->f0x10_32;
        if ((v8 >> 9) & 1) {
            v7->f0x10_32 = v8 & 0xfffffdff;
            if ((v7->f0x28_64 | v7->f0x18_64) != 0) {
                ((fn_t)v7->f0x30_64)((void *)v7 + 24, 9);
            }
        }
    }
    return;
}
