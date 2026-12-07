#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14402b7b0.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/control/control_140d04d10.h"
#include "americas/src/sub_story/game/network/network_1417fe5f0.h"
#include "americas/src/sub_story/game/network/network_1417fe8f0.h"

uint64_t sub_14402b7b0(struct s_14402b7b0_0 *a1)
{
    uint128_t xmm6;
    uint128_t v1;
    void *v2;
    struct s_140ea9560_0 *v3;
    uint8_t local_58[40];

    v1 = v_eq32x4(xmm6, xmm6);
    *(uint128_t *)local_58 = v1;
    *(uint64_u *)&local_58[16] = 0;
    *(uint32_u *)&local_58[24] = 4;
    *(uint32_u *)&local_58[32] = 0x67fa8f3;
    sub_1417fe8f0(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0x10_64 + 8) + 24) + 952), a1->f0x20_64, local_58);
    v2 = (void *)a1->f0x20_64;
    v3 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0x10_64 + 8) + 24) + 952);
    *(uint128_t *)local_58 = v1;
    *(uint64_u *)&local_58[16] = 0;
    *(uint32_u *)&local_58[24] = 5;
    *(uint64_u *)&local_58[32] = 0x3ff0000000000000;
    return sub_1417fe8f0(v3, v2, local_58);
}
