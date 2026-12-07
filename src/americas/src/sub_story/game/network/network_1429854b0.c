#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1429854b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/network/network_140d50010.h"
#include "americas/src/sub_story/game/renderer/renderer_141180580.h"
#include "americas/src/sub_story/game/vfx/vfx_142985510.h"
#include "americas/src/sub_story/game/peds/peds_144e40400.h"

void sub_1429854b0(int32_t a1, void *a2, void *a3)
{
    struct s_1429854b0_32 *v1;
    void *v2;
    uint128_t local_38;
    uint128_t local_28;

    v1 = (struct s_1429854b0_32 *)sub_142985510((uint32_t)a1);
    if (v1 != NULL) {
        v2 = (void *)sub_144e40400(v1->f0x18_32);
        if (v2 != NULL) {
            local_38 = *(uint128_t *)a2;
            sub_140d507d0(v2, &local_38);
            local_28 = *(uint128_t *)a3;
            sub_141180580(v2, &local_28);
        }
    }
    return;
}
