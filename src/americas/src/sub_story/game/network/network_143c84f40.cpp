#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143c84f40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_1400fba90.h"
#include "americas/src/sub_story/game/camera/camera_1401ff730.h"
#include "americas/src/sub_story/game/peds/peds_140434eb0.h"
#include "americas/src/sub_story/game/task/ai_140557b60.h"
#include "americas/src/sub_story/game/control/control_1406b0760.h"
#include "americas/src/sub_story/game/network/network_141a4c6c0.h"
#include "americas/src/sub_story/game/peds/peds_141c2ba20.h"
#include "americas/src/sub_story/game/network/network_141ca3f70.h"
#include "americas/src/sub_story/game/animation/animation_142b808e0.h"
#include "americas/src/sub_story/game/camera/camera_144eda820.h"
#include "americas/src/sub_story/game/audio/audio_144ef66b0.h"
#include "americas/src/sub_story/game/peds/peds_144f11ef0.h"
#include "americas/src/sub_story/game/audio/audio_1450bc930.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"

void sub_143c84f40(void *a1, struct s_143c84f40_1 *a2, struct s_141c2ba20_1 *a3)
{
    struct s_143c84f40_32 *v1;
    struct s_143c84f40_33 *v2;
    uint32_t v3;
    uint8_t v4;
    struct s_143c84f40_34 *v5;
    uint128_t v6;
    uint64_t v7;
    uint128_t local_1f8;
    uint8_t local_1e0[8];
    uint8_t local_1d8[16];
    uint8_t local_1c8[24];
    uint8_t local_1a8[24];

    if (*(uint8_t *)(((char *)(a1)) + 8) == 1) {
        v1 = (struct s_143c84f40_32 *)sub_144f12500(a2->f0x9c_32);
        if (v1 != NULL) {
            v1->f0x216_8 = v1->f0x216_8 | 1;
        }
    }
    if (*(uint8_t *)(((char *)(a1)) + 9) == 1) {
        v2 = (struct s_143c84f40_33 *)sub_1450bcca0(a2->f0x9c_32);
        if (v2 != NULL) {
            v3 = v2->f0xe4_32;
            if (v3 == 0 || v3 == 0xd4c40235) {
                v4 = *(uint8_t *)a1;
                sub_1406b0800(v2, v4 != 0 ? (uint32_t)0x89d0343a : 0xe1642d7, (uint64_t)v4 + 53);
            }
        }
    }
    if (*(uint8_t *)(((char *)(a1)) + 10) == 1) {
        v5 = (struct s_143c84f40_34 *)sub_144eda820(a2->f0x9c_32);
        if (v5 != NULL) {
            v5->f0x3b1_8 = v5->f0x3b1_8 | 1;
        }
    }
    if (*(uint8_t *)a1 != 1) {
        *(uint64_u *)local_1a8 = 0;
        sub_1450e1440(((struct s_1408f7fa0_0 *)(&local_1a8[8])), 0);
        v6 = *(uint128_u *)local_1a8;
        *(uint64_u *)&local_1c8[16] = *(uint64_u *)&local_1a8[16];
        *(uint128_t *)local_1c8 = v6;
        local_1f8 = 0;
        sub_141c2ba20(a2, a3, ((struct s_14003be70_32 *)(local_1c8)), 0.0, 0xffffffff00000000, 1, __unset(stack_38), __unset(stack_40));
    } else if (a3 != NULL || *(uint8_t *)(((char *)(a1)) + 5) == 0) {
        v7 = sub_144ef66b0(((struct class_1463e5de0 *)(a2->f0x20_64)));
        *(uint32_u *)local_1e0 = 0;
        *(uint32_u *)&local_1e0[4] = v7;
        sub_1450e1440(((struct s_1408f7fa0_0 *)(local_1d8)), 0);
        ((struct class_146209ce0 *)((struct class_146209ce0 *)local_1a8))->ctor_2(a3, *(uint32_u *)&g_14abbef40, ((struct s_140001830_35 *)(local_1e0)));
        sub_142b831e0(a2, (__clobbered_rdx & 0xffffffffffffff00) | *(uint8_t *)(((char *)(a1)) + 2), ((struct s_142b831e0_2 *)(local_1a8)));
        sub_140557e50(((struct class_146209880 *)(local_1a8)));
    }
    return;
}
