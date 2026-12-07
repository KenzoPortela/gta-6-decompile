#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1429855a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/vfx/vfx_142985510.h"
#include "americas/src/sub_story/game/peds/peds_144e40400.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"

void sub_1429855a0(int32_t a1, void *a2)
{
    struct s_1429855a0_32 *v1;
    void *v2;
    uint128_t local_18;

    v1 = (struct s_1429855a0_32 *)sub_142985510((uint32_t)a1);
    if (v1 != NULL) {
        v2 = (void *)sub_144e40400(v1->f0x18_32);
        if (v2 != NULL) {
            local_18 = *(uint128_t *)a2;
            sub_144e90470(v2, &local_18);
        }
    }
    return;
}
