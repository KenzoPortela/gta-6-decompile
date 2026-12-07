#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141901100.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_140140130.h"
#include "americas/src/sub_story/game/peds/peds_1404b8950.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

uint64_t sub_141901100(uint32_t a1, uint32_t a2)
{
    uint64_t v1;
    struct s_140140130_0 *v2;
    uint32_t local_28;
    uint32_t local_24;

    v1 = sub_144e6ea40(a1);
    if (v1 != 0) {
        v2 = (struct s_140140130_0 *)sub_144e6e9f0(v1);
        local_28 = a2;
        sub_1404b8950(v2, 0x3282f4335, &local_28, 0x8000);
        local_28 = 0;
        if ((uint8_t)sub_140140130(v2, 0x3458a5c9a, &local_28) != 0) {
            local_24 = local_28;
            sub_1404b8950(v2, 0x3282f4335, &local_24, 0x8000);
        }
        local_24 = a2;
        v1 = sub_1404b8950(v2, 0x3458a5c9a, &local_24, 0x8000);
    }
    return v1;
}
