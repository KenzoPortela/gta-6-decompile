#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1459ff8f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/text/text_140343b00.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_1459257e0.h"
#include "americas/src/sub_story/game/physics/physics_1459ff980.h"

struct s_1459ff8f0_16 *sub_1459ff8f0(void *a1, uint64_t a2)
{
    struct s_1459ff8f0_16 *v1;
    uint64_t v2;
    uint64_t local_28;

    sub_1459ff980(&local_28);
    v1 = (struct s_1459ff8f0_16 *)sub_144f97130(56);
    *(v256_u *)((void *)v1 + 24) = v256(0, 0, 0, 0);
    v1->f0x0_64 = sub_145925880();
    v1->f0x8_64 = (uint64_t)a1;
    v1->f0x10_64 = a2;
    v2 = local_28;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5032) = v2;
    return v1;
}
