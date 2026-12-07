#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_142531680.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b25e0.h"
#include "americas/src/sub_story/game/peds/peds_140264ac0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

uint64_t sub_142531680(void *a1)
{
    uint64_t v1;
    struct s_1400b25e0_0 *v2;
    uint8_t local_9;

    v1 = sub_144e6ea40(*(uint32_u *)(*(uint64_u *)a1 + 156));
    if (v1 == 0) {
        return v1;
    }
    v2 = (struct s_1400b25e0_0 *)sub_144e6e9f0(v1);
    local_9 = 0;
    sub_140264ac0(v2, 0x7d8aa9f7, &local_9, 0x8000);
    return sub_1400b25e0(v2, 0x490efbd3);
}
