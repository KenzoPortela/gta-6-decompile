#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145ae8880.h"
#include "americas/src/sub_story/game/network/network_140118560.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/frontend/frontend_1405949b0.h"
#include "americas/src/sub_story/game/frontend/frontend_140622f70.h"
#include "americas/src/sub_story/game/system/system_144e35ec0.h"

void sub_145ae8880(struct s_145ae8880_0 *a1, struct s_14059ab40_0 *a2, struct s_145ae8880_2 *a3)
{
    struct s_144e36e50_0 *v1;
    uint128_t local_28;

    if ((uint8_t)sub_145ae88e0(a2, a3) != 0) {
        v1 = (struct s_144e36e50_0 *)a3->f0x8_64;
        local_28 = v_fmul32x4((uint128_t)*(uint64_u *)(a1->f0x758_64 + 0x19908), u128(0x3f0000003f000000, 0x3f0000003f000000));
        sub_140622f70(v1, &local_28);
    }
    return;
}

int32_t sub_145ae88e0(struct s_14059ab40_0 *a1, struct s_14052fd40_0 *a2)
{
    return sub_14059ab40(a1, a2, "general.minimap.Altimeter", "_attitudeIndicator", 2, 0, 0);
}
