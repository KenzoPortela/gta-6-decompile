#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14362ace0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/peds/peds_14044cb70.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/system/system_14501ee50.h"

int8_t sub_14362ace0(uint64_t a1, struct s_14501ee50_0 *a2)
{
    struct s_14004d4a0_0 *v1;
    void *v2;
    uint8_t local_19;
    uint32_t local_18;
    uint32_t local_14;

    v1 = (struct s_14004d4a0_0 *)sub_144e6e9f0(sub_144e6ea40(*(uint32_u *)((a1 & 0xfffffffffffffff0) + 156)));
    local_19 = 0;
    sub_14004d4a0(v1, 0x19f46a4da, &local_19);
    if (local_19 != 1) {
        return 0;
    }
    v2 = (void *)sub_14501ee50(a2);
    if (v2 != NULL) {
        local_14 = 0;
        local_18 = 0;
        VCALL(v2, 142)(v2, &local_14, &local_18);
        if (!(as_f32(local_14) > 0.005f)) {
            if (!(as_f32(local_18) > 0.005f)) {
                return 0;
            }
        }
        return 1;
    }
    return 0;
}
