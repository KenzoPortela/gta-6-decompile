#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_14430a530.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

struct s_14430a570_0 *sub_14430a530(void)
{
    struct s_14430a570_0 *v1;

    v1 = (struct s_14430a570_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        sub_14430a570(v1);
    }
    return v1;
}

void sub_14430a560(uint64_t a1, struct s_14430a570_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_14430a570(a2); return;
}

struct s_14430a570_0 *sub_14430a570(struct s_14430a570_0 *a1)
{
    a1->f0x0_64 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        a1->f0x8_32 = 0;
    }
    return a1;
}
