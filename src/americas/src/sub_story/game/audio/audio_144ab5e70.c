#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144ab5e70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/camera/camera_14013b010.h"
#include "americas/src/sub_story/game/camera/camera_140a54d90.h"
#include "americas/src/sub_story/game/network/network_140d35050.h"
#include "americas/src/sub_story/game/system/system_14146d650.h"
#include "americas/src/sub_story/game/system/system_141a0d960.h"
#include "americas/src/sub_story/game/script/script_1429e7d60.h"
#include "americas/src/sub_story/game/animation/animation_142b869c0.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"
#include "americas/src/sub_story/game/audio/audio_1451e6790.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_144ab5e70(struct s_144ab5e70_0 *a1, uint8_t a2, struct s_144ab5e70_2 *a3)
{
    uint64_t v1, v2, v5;
    struct s_144ab5e70_33 *v3;
    struct s_144ab5e70_35 *v4;
    struct s_144ab5e70_34 *v6;
    uint8_t local_28[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_28 = v1;
    *(uint64_u *)&local_28[8] = v2;
    if (v1 == 0) {
        return;
    }
    v3 = (struct s_144ab5e70_33 *)sub_140d35050(local_28);
    if (v3 == NULL) {
        return;
    }
    if (a2 == 0) {
        if (a3->f0x0_32 != 0 || a3->f0x4_32 != 0 || a3->f0x8_32 != 0 || a3->f0xc_32 != 0) {
            v4 = (struct s_144ab5e70_35 *)sub_140a54d90();
            *(uint128_t *)local_28 = *(uint128_u *)a3;
            v5 = sub_1429e7d60(v4->f0x20_64, local_28);
        } else {
            v5 = 0;
        }
    } else {
        v6 = (struct s_144ab5e70_34 *)sub_1451e6790(v3->f0x9c_32);
        if (v6 == NULL) {
            v5 = 0;
        } else {
            v5 = sub_14146d7d0(v6->f0x10_64);
        }
    }
    if (*(int32_u *)&g_14ab767b8 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_14ab767b8);
        if (*(uint32_u *)&g_14ab767b8 == -1) {
            *(uint64_u *)&g_14ab767a0 = 0;
            sub_1450e1440(&g_14ab767a8, 0);
            sub_1455db934(&g_14ab767b8);
        }
    }
    sub_142b869c0(v3, v5); return;
}
