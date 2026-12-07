#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1426390f0.h"
#include "americas/src/sub_story/game/task/ai_14056e730.h"
#include "americas/src/sub_story/game/stats/stats_14080cbd0.h"
#include "americas/src/sub_story/game/task/ai_140ed9f20.h"
#include "americas/src/sub_story/game/network/network_141226960.h"
#include "americas/src/sub_story/game/peds/peds_14130d100.h"
#include "americas/src/sub_story/game/peds/peds_141ab0690.h"
#include "americas/src/sub_story/game/network/network_1457d1ec0.h"

void sub_1426390f0(struct s_1426390f0_0 *a1)
{
    struct s_141228130_0 *v1;
    void *v2;
    uint32_t v3, v4, v6, v7;
    int32_t v5;
    uint8_t local_68[8];
    uint32_t local_5c;
    uint128_t local_58;
    uint128_t local_48;

    if (a1 == NULL) {
        sub_1457d1ec0(&g_1468beca8, 1, 4526, 0xad517f28); return;
    }
    *(uint64_u *)local_68 = 0;
    v1 = *(ptr_u *)&g_149dc62b8;
    local_58 = 0;
    v2 = (void *)sub_141228130(v1, *(uint32_u *)(a1->f0x8_64 + 48));
    if (v2 == NULL) {
        v3 = 0;
        v4 = 0;
    } else {
        v5 = ((uint32_t (*)(FD_ANYARGS))VCALL(v2, 16))(v2, 0);
        v3 = v5 >= ((int32_t (*)(FD_ANYARGS))VCALL(v2, 17))(v2, 0);
        VCALL(v2, 1)(v2, local_68);
        v4 = v5;
    }
    if (((uint32_t (*)(FD_ANYARGS))VCALL(a1, 7))(a1)   == 0) {
        v6 = 1;
    } else {
        *(uint32_u *)&local_68[4] = ((uint32_t (*)(FD_ANYARGS))VCALL(a1, 5))(a1)   == 0 ? (uint32_t)0x66593d26 : 0x4d0a6333;
        v6 = 2;
    }
    local_48 = 0;
    v7 = ((uint32_t (*)(FD_ANYARGS))VCALL(a1, 4))(a1)   - 1;
    VCALL(a1, 2)(a1, &local_5c);
    sub_141ab0880(0xa6d43a68, &local_58, local_5c, local_68, v6, v4, v3, &local_48, v7, 0);
    return;
}
