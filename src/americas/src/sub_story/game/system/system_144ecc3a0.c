#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_144ecc3a0.h"
#include "americas/src/sub_story/game/control/control_140019db0.h"
#include "americas/src/sub_story/game/task/ai_14005c400.h"
#include "americas/src/sub_story/game/peds/peds_144e2a0d0.h"
#include "americas/src/sub_story/game/system/system_144ecc3e0.h"

void sub_144ecc3a0(struct s_144ecc3a0_0 *a1, struct s_144ecc3e0_3 *a2)
{
    struct s_144ecc3a0_32 *v1;
    struct s_144ecc3e0_2 *v2;
    struct s_144e2ac90_0 *v3;
    uint128_t local_18;

    v1 = (struct s_144ecc3a0_32 *)a1->f0x8_64;
    v2 = (struct s_144ecc3e0_2 *)v1->f0x88_64;
    v3 = (struct s_144e2ac90_0 *)v1->f0xa8_64;
    local_18 = 0;
    sub_144ecc3e0(v3, (void *)a1 + 72, v2, a2, __unset(stack_28), __unset(stack_30));
    return;
}
