#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_143789ae0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

struct s_143789b20_0 *sub_143789ae0(void)
{
    struct s_143789b20_0 *v1;

    v1 = (struct s_143789b20_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 4);
    if (v1 != NULL) {
        sub_143789b20(v1);
    }
    return v1;
}

void sub_143789b10(uint64_t a1, struct s_143789b20_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_143789b20(a2); return;
}

struct s_143789b20_0 *sub_143789b20(struct s_143789b20_0 *a1)
{
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        a1->f0x14_32 = 0;
    }
    sub_1402f1f00(a1);
    return a1;
}
