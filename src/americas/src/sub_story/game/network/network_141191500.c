#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141191500.h"
#include "americas/src/sub_story/game/network/network_140104070.h"
#include "americas/src/sub_story/game/network/network_1404e0f50.h"
#include "americas/src/sub_story/game/network/network_14089ffb0.h"
#include "americas/src/sub_story/game/network/network_140cad360.h"
#include "americas/src/sub_story/game/animation/animation_1411069c0.h"
#include "americas/src/sub_story/game/network/network_1411915e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/network/network_145347870.h"

struct s_141191500_16 *sub_141191500(struct s_141191500_0 *a1)
{
    struct s_141191500_16 *v1;
    bool v2;
    uint8_t v3;

    v1 = (struct s_141191500_16 *)sub_141191590(a1->f0x1e10_64, 176);
    v2 = v1 == NULL;
    if (!v2) {
        v3 = a1->f0x1f89_8;
        sub_145347870(v1);
        sub_1411915b0((void *)v1 + 40);
        v1->f0xa0_64 = 0;
        *(uint128_u *)((void *)v1 + 144) = 0;
        v1->f0xa8_8 = (v3 & 0x20) == 0;
        sub_140cad360(v1, a1->f0x1e10_64, 0, a1->f0x28_16);
    }
    a1->f0x1ecc_8 = v2;
    return v1;
}

uint64_t sub_141191590(void *a1, uint32_t a2)
{
    uint64_t v1;

    v1 = a2;
    if (a1 == NULL) {
        return sub_144f97130(v1);
    }
    return ((uint64_t (*)(FD_ANYARGS))sub_140104070)(a1, v1, 8);
}

struct s_1411915b0_0 *sub_1411915b0(struct s_1411915b0_0 *a1)
{
    a1->f0x4_32 = 0xffffffff;
    a1->f0x4c_64 = 0;
    *(uint128_u *)((void *)a1 + 88) = 0;
    sub_1411915e0(a1);
    return a1;
}
