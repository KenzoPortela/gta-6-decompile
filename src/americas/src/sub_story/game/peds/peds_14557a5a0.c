#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14557a5a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_1411e3e80.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3fde0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_14557a5a0(struct s_14557a5a0_0 *a1, void *a2)
{
    void *v1;
    struct s_14557a5a0_36 *v2;
    uint32_t v3, v4;

    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    if (__builtin_expect(!!(*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0), 0)) {
        a1->f0x0_32 = 0;
    }
    v1 = (void *)(*(uint64_u *)(*(uint64_u *)a2 + 3224) + 8);
    v2 = (struct s_14557a5a0_36 *)sub_144f42240(v1, 0x99177ad3);
    if (__builtin_expect(!!(v2 == NULL), 0)) {
        if (sub_144f42240(v1, 0x6863ee2e) != 0) {
            v3 = a1->f0x0_32 | 0x1000;
            a1->f0x0_32 = v3;
        }
    } else {
        v4 = v2->f0x4_32;
        a1->f0x0_32 = v4;
    }
    if (sub_144f42240(v1, 0x30a09440) != 0) {
        a1->f0x2_8 = a1->f0x2_8 | 4;
    }
    return;
}
