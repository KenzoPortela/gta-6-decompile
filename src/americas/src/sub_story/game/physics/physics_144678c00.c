#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144678c00.h"
#include "americas/src/sub_story/game/control/control_14060c7d0.h"
#include "americas/src/sub_story/game/script/script_14154dce0.h"
#include "americas/src/sub_story/game/renderer/renderer_1418ff2b0.h"
#include "americas/src/sub_story/game/frontend/frontend_1419fbab0.h"

uint64_t sub_144678c00(struct s_144678c00_0 *a1)
{
    struct s_1419fbcb0_0 *v1;
    uint128_t local_68;
    uint8_t local_58[64];

    v1 = (struct s_1419fbcb0_0 *)sub_14154dce0(*(uint32_u *)(a1->f0x0_64 + 296));
    if (v1 != NULL) {
        local_68 = *(uint128_t *)((void *)a1 + 16);
        sub_14060d1c0(local_58, &local_68);
        sub_1419fbab0(v1, local_58, 0, 0, 1);
        v1 = (struct s_1419fbcb0_0 *)sub_1418ff2b0(v1, local_58, 1, a1->f0x20_8);
    }
    return (uint64_t)v1;
}
