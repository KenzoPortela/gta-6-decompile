#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1455b8f30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/script/script_14080eda0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_1455b8f30(struct s_1455b8f30_0 *a1, void *a2)
{
    uint32_t v1;

    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v1 = a1->f0x10_32;
    for (;;) {
        a1 = (struct s_1455b8f30_0 *)a1->f0x8_64;
        if (a1 == NULL) break;
        v1 = v1 | a1->f0x68_32;
    }
    *(uint32_u *)a2 = v1;
    return;
}
