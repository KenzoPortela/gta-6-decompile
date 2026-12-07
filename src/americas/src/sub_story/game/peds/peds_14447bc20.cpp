#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14447bc20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/network/network_141a5f680.h"
#include "americas/src/sub_story/game/peds/peds_142d3c980.h"
#include "americas/src/sub_story/game/peds/peds_143a5daa0.h"
#include "americas/src/sub_story/game/task/ai_144f1f5f0.h"
#include "americas/src/sub_story/game/camera/camera_1450caf90.h"

void sub_14447bc20(void *a1, uint32_t a2, struct s_1450caf90_0 *a3, uint8_t a4, uint32_t a5)
{
    uint64_t v1, v4, v5, v6, v7, v10;
    struct s_14447bc20_32 *v2;
    uint32_t v3, v9;
    bool v8;
    void *v11, *v12;
    uint128_t local_48;

    v1 = ((uint64_t)(sub_144f1f810(a2)));
    if (v1 == 0) {
        return;
    }
    v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v3 = a5;
    v4 = v2->f0x20_64;
    for (;;) {
        if ((uint32_t)v4 == 0x1fffe) break;
        v5 = (uint64_t)(uint32_t)v4 << 2;
        v6 = (*(uint32_u *)(v2->f0x28_64 + v5) & 0x1ffff) | (v4 & 0xffffffff00000000);
        v7 = atomic_cas64((uint64_t)&v2->f0x20_64, v4, v6);
        v8 = v4 == v7;
        if (v4 == v7) {
            v9 = atomic_add32((uint64_t)&v2->f0x10_32, 1);
            v10 = v2->f0x28_64 + v5;
            *(uint32_u *)v10 = *(uint32_u *)v10 | v2->f0x30_32;
            v11 = (void *)v2->f0x0_64;
            if (v11 == NULL) break;
            v12 = ((char *)(v11)) + v2->f0x8_32 * (uint32_t)v4;
            if (v2->f0x18_64 != 0) {
                sub_14004c030(v2, v12);
            }
            ((struct class_146524da0 *)((struct class_146524da0 *)v12))->ctor(a4, a3, v3, 0, v1);
            local_48 = *(uint128_u *)a1;
            sub_141a5f680(((struct s_141322e40_0 *)(&local_48)), ((struct s_1400016d0_33 *)(v12)), 29, 0.0, 0, 0, 0, 0, 0);
            return;
        }
        v4 = v8 ? v4 : v7;
    }
    __trap("bp");
}
