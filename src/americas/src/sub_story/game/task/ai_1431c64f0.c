#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1431c64f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14021ae50.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

struct s_1431c6530_0 *sub_1431c64f0(void)
{
    struct s_1431c6530_0 *v1;

    v1 = (struct s_1431c6530_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(12, 4);
    if (v1 != NULL) {
        sub_1431c6530(v1);
    }
    return v1;
}

void sub_1431c6520(uint64_t a1, struct s_1431c6530_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_1431c6530(a2); return;
}

struct s_1431c6530_0 *sub_1431c6530(struct s_1431c6530_0 *a1)
{
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        a1->f0x0_32 = 0;
    }
    a1->f0x4_32 = 0x3e4ccccd;
    a1->f0x8_16 = 0;
    return a1;
}
