#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145902970.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/physics/physics_1401807d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140203d10.h"
#include "americas/src/sub_story/game/task/ai_141678ae0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141c18a10.h"

int32_t sub_145902970(void *a1, struct s_145902970_1 *a2)
{
    int64_t v1;

    v1 = a2->f0x10_64;
    if (v1 >= 1) {
        sub_1459029b0(a1 + 284, v1);
    }
    return sub_141678ae0(a1 + 268, a2->f0x18_64);
}

void sub_1459029b0(struct s_140203db0_0 *a1, uint64_t a2)
{
    if ((uint8_t)sub_140203db0(a1) == 0) {
        return;
    }
    sub_141c18a10(a1, a2); return;
}
