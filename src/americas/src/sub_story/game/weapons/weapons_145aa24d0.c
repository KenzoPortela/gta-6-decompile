#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_145aa24d0.h"
#include "americas/src/sub_story/game/network/network_140118560.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/frontend/frontend_140622f70.h"
#include "americas/src/sub_story/game/audio/audio_140b1fe60.h"
#include "americas/src/sub_story/game/system/system_144e35ec0.h"

void sub_145aa24d0(struct s_145aa24d0_0 *a1, struct s_140b1fe60_0 *a2, uint64_t a3, struct s_145aa24d0_3 *a4)
{
    struct s_144e36e50_0 *v1;
    uint128_t local_28;

    if ((uint8_t)sub_145aa2530(a2, a3, a4) != 0) {
        v1 = (struct s_144e36e50_0 *)a4->f0x8_64;
        local_28 = v_fmul32x4((uint128_t)*(uint64_u *)(a1->f0x758_64 + 0x19908), u128(0x3f0000003f000000, 0x3f0000003f000000));
        sub_140622f70(v1, &local_28);
    }
    return;
}

int32_t sub_145aa2530(struct s_140b1fe60_0 *a1, uint64_t a2, struct s_14052fd40_0 *a3)
{
    return sub_140b1fe60(a1, a3, a2, 2);
}
