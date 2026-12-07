#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1444dd610.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/audio/audio_14087ac80.h"
#include "americas/src/sub_story/game/network/network_1414e6290.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141795430.h"
#include "americas/src/sub_story/game/network/network_141a5f680.h"
#include "americas/src/sub_story/game/task/ai_144b566f0.h"

void sub_1444dd610(void *a1, void *a2, int32_t a3)
{
    uint128_t xmm0;
    bool v1, v8;
    uint128_t v2;
    struct s_1444dd610_32 *v3;
    uint64_t v4, v5, v6, v7, v10;
    uint32_t v9;
    void *v11, *v12;
    uint128_t local_48;
    uint128_t local_38;

    v1 = a3 == 0;
    if (a3 < 0) {
        v2 = 0xbf800000;
    } else if (v1) {
        v2 = 0;
    } else {
        v2 = insert128(xmm0, as_u32((float)a3 * 0.001f), 0, 32);
    }
    v3 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v4 = v3->f0x20_64;
    for (;;) {
        if ((uint32_t)v4 == 0x1fffe) break;
        v5 = (uint64_t)(uint32_t)v4 << 2;
        v6 = (*(uint32_u *)(v3->f0x28_64 + v5) & 0x1ffff) | (v4 & 0xffffffff00000000);
        v7 = atomic_cas64((uint64_t)&v3->f0x20_64, v4, v6);
        v8 = v4 == v7;
        if (v4 == v7) {
            v9 = atomic_add32((uint64_t)&v3->f0x10_32, 1);
            v10 = v3->f0x28_64 + v5;
            *(uint32_u *)v10 = *(uint32_u *)v10 | v3->f0x30_32;
            v11 = (void *)v3->f0x0_64;
            if (v11 == NULL) break;
            v12 = ((char *)(v11)) + v3->f0x8_32 * (uint32_t)v4;
            if (v3->f0x18_64 != 0) {
                sub_14004c030(v3, v12);
            }
            local_38 = *(uint128_t *)a2;
            ((struct class_1466d9f80 *)((struct class_1466d9f80 *)v12))->ctor_3(&local_38, v2);
            sub_141799710(((struct class_1466d9f80 *)(v12)), *(uint32_u *)&g_14a955124);
            local_48 = *(uint128_u *)a1;
            sub_141a5f680(((struct s_141322e40_0 *)(&local_48)), ((struct s_1400016d0_33 *)(v12)), 187, 0.0, 0, 0, 0, 0, 0);
            return;
        }
        v4 = v8 ? v4 : v7;
    }
    __trap("bp");
}
