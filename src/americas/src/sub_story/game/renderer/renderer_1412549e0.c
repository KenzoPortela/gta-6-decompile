#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1412549e0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_140140130.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

int32_t sub_1412549e0(uint32_t a1)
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
        sub_140140130(v3, 0x3458a5c9a, &local_c);
        v2 = local_c;
    }
    return v2;
}
