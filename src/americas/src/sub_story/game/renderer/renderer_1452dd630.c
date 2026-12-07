#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dd630.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_140140130.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

int8_t sub_1452dd630(uint32_t a1, uint32_t a2)
{
    uint32_t v1;

    v1 = (uint32_t)sub_1452dd650(a1);
    return (v1 == a2) & (v1 != 0);
}

int32_t sub_1452dd650(uint32_t a1)
{
    uint64_t v1;
    uint32_t v2;
    struct s_140140130_0 *v3;
    uint32_t local_c;

    v1 = sub_144e6ea40(a1);
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = (struct s_140140130_0 *)sub_144e6e9f0(v1);
        local_c = 0;
        sub_140140130(v3, 0xdd068f98, &local_c);
        v2 = local_c;
    }
    return v2;
}
