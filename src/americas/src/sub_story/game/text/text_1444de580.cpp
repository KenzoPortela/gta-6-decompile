#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1444de580.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_1409c7a60.h"
#include "americas/src/sub_story/game/physics/physics_14139f6b0.h"
#include "americas/src/sub_story/game/network/network_141a5f680.h"
#include "americas/src/sub_story/game/task/ai_1434f0150.h"
#include "americas/src/sub_story/game/task/ai_1434f19d0.h"
#include "americas/src/sub_story/game/frontend/frontend_143546770.h"
#include "americas/src/sub_story/game/camera/camera_145071840.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"

void sub_1444de580(void *a1, struct s_145224ba0_1 *a2, uint128_t a3, uint128_t a4)
{
    struct s_1444de580_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9, *v10;
    uint128_t local_408;
    uint8_t local_3f8[16];
    uint8_t local_3e8[64];
    uint8_t local_3a8[880];

    sub_145071840(((struct s_1400ff690_0 *)(local_3e8)));
    sub_145224ba0(((struct s_1401013c0_1 *)(local_3e8)), a2, 0);
    *(uint32_u *)local_3f8 = a3;
    *(uint64_u *)&local_3f8[8] = 0x500000000;
    sub_1409c7a60(((struct s_140341340_1 *)(local_3f8)), a3);
    *(uint32_u *)&local_3f8[4] = 0x3f000000;
    ((struct class_146663140 *)((struct class_146663140 *)local_3a8))->ctor(((struct s_140007b80_0 *)(local_3f8)), ((struct s_1401013c0_1 *)(local_3e8)), a4);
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
            ((struct class_146414ec0 *)((struct class_146414ec0 *)v10))->ctor_12(((struct s_1434f19d0_1 *)(local_3a8)));
            local_408 = *(uint128_u *)a1;
            sub_141a5f680(((struct s_141322e40_0 *)(&local_408)), ((struct s_1400016d0_33 *)(v10)), 173, 0.0, 0, 0, 0, 0, 0);
            return;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}
