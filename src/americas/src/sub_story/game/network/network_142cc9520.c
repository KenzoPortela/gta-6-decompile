#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_142cc9520.h"
#include "americas/src/sub_story/game/peds/peds_141702310.h"
#include "americas/src/sub_story/game/task/ai_144f013e0.h"
#include "americas/src/sub_story/game/peds/peds_14526f780.h"
#include "americas/src/sub_story/game/physics/physics_145451dc0.h"

void sub_142cc9520(void *a1)
{
    uint32_t v1;
    uint64_t v2, v3;

    v1 = *(uint32_u *)(*(uint64_u *)a1 + 156);
    v2 = sub_14526f780(v1);
    if (v2 != 0) {
        v3 = sub_144f013e0(v1);
        if (v3 != 0) {
            sub_141702310(sub_145451dc0(v2), v3 + 892); return;
        }
    }
    return;
}
