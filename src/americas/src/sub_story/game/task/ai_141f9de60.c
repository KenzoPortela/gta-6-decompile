#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_141f9de60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140ecafa0.h"
#include "americas/src/sub_story/game/frontend/frontend_14128f0b0.h"
#include "americas/src/sub_story/game/network/network_14172b330.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"

struct s_141f9de60_0 *sub_141f9de60(struct s_141f9de60_0 *a1, struct s_14172b330_1 *a2, uint128_t a3, struct s_141f9de60_3 *a4, uint64_t a5, uint8_t a6, uint64_t a7)
{
    uint64_t v1;
    uint8_t v2;
    void *v3;
    uint128_t local_78;
    uint8_t local_68[24];

    v1 = a5;
    v2 = a6;
    v3 = (void *)a7;
    sub_140ecb230(a1);
    a1->f0x60_64 = 0x1ffff0001ffff;
    a1->f0x68_64 = 0xffffffff00000000;
    a1->f0x78_64 = 0;
    sub_1450e1440((void *)a1 + 128, 0);
    local_78 = *(uint128_t *)v3;
    *(uint64_u *)&local_68[16] = a4->f0x10_64;
    *(uint128_t *)local_68 = *(uint128_u *)a4;
    sub_14172b330(a1, a2, a3, local_68, v1, v2, &local_78);
    return a1;
}
