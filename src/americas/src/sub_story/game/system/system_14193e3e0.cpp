#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14193e3e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_14193e450.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_14193e3e0(uint64_t a1, struct class_14641adf8 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14641ade8 *)((struct class_14641ade8 *)a2))->ctor();
    a2->vt = ((struct class_14641adf8_vtbl *)((void *)&g_14641adf8));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        a2->f0x30_32 = 0;
    }
    return;
}
