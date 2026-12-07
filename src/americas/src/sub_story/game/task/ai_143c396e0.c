#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143c396e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140d01e10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142dbecc0.h"
#include "americas/src/sub_story/game/physics/physics_1437acd00.h"

void sub_143c396e0(void *a1, uint32_t a2, uint8_t a3)
{
    struct s_143c396e0_32 *v1;
    struct s_142dc2e50_0 *v2;
    uint128_t local_28;

    local_28 = *(uint128_u *)a1;
    v1 = (struct s_143c396e0_32 *)sub_1437c0820(&local_28);
    if (v1 != NULL) {
        v2 = (struct s_142dc2e50_0 *)sub_140d01e10(v1->f0x9c_32);
        if (v2 != NULL) {
            sub_142dc2e50(v2, a2, a3); return;
        }
    }
    return;
}
