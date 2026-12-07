#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1444ebfc0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/network/network_141a5f680.h"
#include "americas/src/sub_story/game/streaming/streaming_142ce71f0.h"
#include "americas/src/sub_story/game/streaming/streaming_144a2e290.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"

void sub_1444ebfc0(void *a1, struct s_145224ba0_1 *a2, uint8_t a3)
{
    struct s_1444ebfc0_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9, *v10;
    uint128_t local_78;
    uint8_t local_68[72];

    if (a2 == NULL) {
        return;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0x1fffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000);
        v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
        v6 = v2 == v5;
        if (v2 == v5) {
            v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v8 = v1->f0x28_64 + v3;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
            v9 = (void *)v1->f0x0_64;
            if (v9 == NULL) break;
            v10 = ((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2;
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            sub_145224aa0(((struct s_1400ff690_0 *)(local_68)), a2);
            ((struct class_1466c8b00 *)((struct class_1466c8b00 *)v10))->ctor(((struct s_1404e9720_34 *)(local_68)), 0, a3);
            local_78 = *(uint128_u *)a1;
            sub_141a5f680(((struct s_141322e40_0 *)(&local_78)), ((struct s_1400016d0_33 *)(v10)), 13, 0.0, 0, 0, 0, 0, 0);
            return;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}
