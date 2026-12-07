#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141a35400.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/physics/physics_1401d85a0.h"
#include "americas/src/sub_story/game/task/ai_140c485f0.h"
#include "americas/src/sub_story/game/peds/peds_140dd4cc0.h"
#include "americas/src/sub_story/game/peds/peds_141a35550.h"
#include "americas/src/sub_story/game/task/ai_143507f80.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/control/control_1457183d0.h"

void sub_141a35400(struct s_141a35400_0 *a1, struct s_141a35400_1 *a2, struct s_141a35400_2 *a3)
{
    uint64_t v1, v3;
    uint128_t v2;
    uint8_t v4;
    uint8_t local_58[56];

    v1 = a2->f0x20_64;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        if (a2->f0xb8_8 != 1) {
            return;
        }
        v2 = sub_140dd5870(a2->f0xb4_32);
    } else {
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
            v1 = a2->f0x20_64;
        }
        *(uint64_u *)local_58 = a1->f0x4260_64;
        *(uint64_u *)&local_58[8] = v1;
        *(uint32_u *)&local_58[16] = a2->f0x70_32;
        v3 = a3->f0x0_64;
        *(uint32_u *)&local_58[20] = (uint32_t)(v3 >> 32);
        *(uint32_u *)&local_58[24] = v3;
        v4 = a1->f0x4381_8;
        *(uint8_t *)&local_58[28] = v4;
        *(ptr_u *)&local_58[32] = (void *)a1 + 16;
        *(uint128_u *)&local_58[40] = *(uint128_u *)((void *)a2 + 16);
        ((void (*)(FD_ANYARGS))sub_141a354d0)(local_58, a1->f0x43b8_64, v4,   &v2);
    }
    a3->f0x8_32 = v2;
    return;
}

void sub_141a354d0(struct s_141a354d0_0 *a1, struct s_141a354d0_1 *a2)
{
    struct s_1457183d0_2 *v1;
    struct s_141a354d0_32 *v2;
    uint8_t v3;

    if (__builtin_expect(!!(a2 == NULL), 0)) {
        v1 = NULL;
    } else {
        v1 = (struct s_1457183d0_2 *)a2->f0x28_64;
    }
    sub_140dd5870(0);
    v2 = (struct s_141a354d0_32 *)a1->f0x8_64;
    v3 = v2->f0x30_8;
    if (__builtin_expect(!!(v3 == 3), 1)) {
        sub_141a35550(a1, v2, v1); return;
    }
    if (v3 == 2) {
        sub_14350bc30(a1, v2, v1, a2); return;
    }
    if (v3 != 4) {
        return;
    }
    sub_14350b6d0(a1, v2, v1, a1->f0x1c_8); return;
}
