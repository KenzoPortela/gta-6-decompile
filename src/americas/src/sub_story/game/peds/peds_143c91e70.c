#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143c91e70.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/streaming/streaming_1409487d0.h"
#include "americas/src/sub_story/game/peds/peds_1409c31d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140e68dc0.h"
#include "americas/src/sub_story/game/task/ai_142c5a9d0.h"
#include "americas/src/sub_story/game/task/ai_14309f320.h"

void sub_143c91e70(struct s_143c91e70_0 *a1)
{
    struct s_143c91e70_32 *v1;
    struct s_143c91e70_33 *v2;
    struct s_143c91e70_34 *v3;
    uint32_t v4, v6, v7, v8, v10;
    uint64_t v5, v9, v11;
    bool v12;

    v1 = (struct s_143c91e70_32 *)a1->f0x0_64;
    if (a1->f0x8_8 == 1) {
        sub_142c63820(*(uint64_u *)(v1->f0x1db8_64 + 8));
    }
    v2 = (struct s_143c91e70_33 *)v1->f0x1db8_64;
    if (v2 == NULL) {
        v1->f0x1db8_64 = 0;
        return;
    }
    sub_14309f320(v2);
    v3 = *(ptr_u *)&g_1492dd8e0;
    v4 = ((uint64_t)v2 - v3->f0x0_64) / v3->f0x8_32;
    v5 = v3->f0x20_64;
    v6 = ((*(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2)) & 0x7f000000) | v4) + 0x1000000;
    v7 = (v6 & 0x7f000000) != 0 ? v6 : (v4 & 0xffffff) | 0x1000000;
    v8 = atomic_add32((uint64_t)&v3->f0x10_32, 0xffffffff);
    v9 = v7 & 0xffffff;
    v10 = v7 & 0x7f000000;
    for (;;) {
        *(uint32_u *)(v3->f0x28_64 + (v9 << 2)) = ((uint32_t)v5 & 0xffffff) | v10;
        v11 = atomic_cas64((uint64_t)&v3->f0x20_64, v5, ((v5 & 0xffffffff00000000) | v9) + 0x100000000);
        v12 = v5 == v11;
        if (v5 != v11) {
            v5 = v12 ? v5 : v11;
        } else {
            break;
        }
    }
    if (v3->f0x18_64 != 0) {
        sub_140189080(v3, v2);
    }
    v1->f0x1db8_64 = 0;
    return;
}
