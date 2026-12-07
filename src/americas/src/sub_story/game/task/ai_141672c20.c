#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_141672c20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_141672d20.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

struct s_141672c50_0 *sub_141672c20(void)
{
    struct s_141672c50_0 *v1;

    v1 = (struct s_141672c50_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(104, 8);
    if (v1 != NULL) {
        sub_141672c50(v1);
    }
    return v1;
}

struct s_141672c50_0 *sub_141672c50(struct s_141672c50_0 *a1)
{
    uint64_t v1;

    a1->f0x0_32 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    if (*(uint64_u *)v1 == 0) {
        a1->f0x8_64 = 0;
    }
    a1->f0x10_32 = 0;
    sub_141672d20((void *)a1 + 20);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)v1 == 0) {
        a1->f0x40_32 = 0;
    }
    a1->f0x44_64 = 0xbf80000040a00000;
    a1->f0x58_64 = 0;
    a1->f0x60_32 = 0;
    a1->f0x50_8 = 1;
    return a1;
}
