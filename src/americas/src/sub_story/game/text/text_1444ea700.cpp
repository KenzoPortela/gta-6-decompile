#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1444ea700.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/network/network_141a5f680.h"
#include "americas/src/sub_story/game/task/ai_142ce0990.h"
#include "americas/src/sub_story/game/streaming/streaming_144a2f080.h"
#include "americas/src/sub_story/game/camera/camera_1450caf90.h"

void sub_1444ea700(void *a1, struct s_1450caf90_0 *a2, uint64_t a3, uint128_t a4, uint32_t a5, uint32_t a6)
{
    struct s_1444ea700_32 *v1;
    uint32_t v2, v3, v9;
    uint64_t v4, v5, v6, v7, v10;
    bool v8;
    void *v11, *v12;
    uint128_t local_68;

    if (a2 == NULL) {
        return;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v2 = a6;
    v3 = a5;
    v4 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v4 == 0x1fffe) break;
        v5 = (uint64_t)(uint32_t)v4 << 2;
        v6 = (*(uint32_u *)(v1->f0x28_64 + v5) & 0x1ffff) | (v4 & 0xffffffff00000000);
        v7 = atomic_cas64((uint64_t)&v1->f0x20_64, v4, v6);
        v8 = v4 == v7;
        if (v4 == v7) {
            v9 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v10 = v1->f0x28_64 + v5;
            *(uint32_u *)v10 = *(uint32_u *)v10 | v1->f0x30_32;
            v11 = (void *)v1->f0x0_64;
            if (v11 == NULL) break;
            v12 = ((char *)(v11)) + v1->f0x8_32 * (uint32_t)v4;
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v12);
                a3 = (uint32_t)a3;
            }
            ((struct class_1466c8f50 *)((struct class_1466c8f50 *)v12))->ctor_2(a2, a3, a4, v3, v2);
            local_68 = *(uint128_u *)a1;
            sub_141a5f680(((struct s_141322e40_0 *)(&local_68)), ((struct s_1400016d0_33 *)(v12)), 32, 0.0, 0, 0, 0, 0, 0);
            return;
        }
        v4 = v8 ? v4 : v7;
    }
    __trap("bp");
}
