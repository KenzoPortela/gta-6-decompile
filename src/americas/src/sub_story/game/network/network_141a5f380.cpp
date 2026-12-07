#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141a5f380.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/stats/stats_140350170.h"
#include "americas/src/sub_story/game/network/network_1414e6290.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141795430.h"
#include "americas/src/sub_story/game/network/network_141a5f530.h"
#include "americas/src/sub_story/game/network/network_141a5f680.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"

void sub_141a5f380(void *a1, struct s_141a5f380_1 *a2, uint32_t a3, uint128_t a4)
{
    uint64_t v1, v2;
    struct s_145224ba0_1 *v3;
    struct class_1466d9f80 *v4;
    uint8_t local_48[16];
    uint128_t local_38;

    v1 = a2->f0x0_64;
    v2 = a2->f0x8_64;
    *(uint64_u *)local_48 = v1;
    *(uint64_u *)&local_48[8] = v2;
    if (v1 != 0) {
        v3 = (struct s_145224ba0_1 *)sub_140350170(((struct s_1404372d0_0 *)(local_48)));
        if (v3 != NULL) {
            v4 = (struct class_1466d9f80 *)sub_141a5f420(v3, a3, a4);
            local_38 = *(uint128_u *)a1;
            sub_141a5f680(((struct s_141322e40_0 *)(&local_38)), ((struct s_1400016d0_33 *)(v4)), 188, 0.0, 0, 0, 0, 0, 0);
        }
    }
    return;
}

struct class_1466d9f80 *sub_141a5f420(struct s_145224ba0_1 *a1, int32_t a2, uint128_t a3)
{
    uint128_t xmm0;
    bool v1, v8;
    uint128_t v2;
    struct s_141a5f420_32 *v3;
    uint64_t v4, v5, v6, v7, v10;
    uint32_t v9;
    void *v11;
    struct class_1466d9f80 *v12;

    v1 = a2 == 0;
    if (a2 > -1) {
        if (v1) {
            v2 = 0;
        } else {
            v2 = insert128(xmm0, as_u32((float)a2 * 0.001f), 0, 32);
        }
    } else {
        v2 = 0xbf800000;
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
            v12 = ((struct class_1466d9f80 *)(((char *)(v11)) + v3->f0x8_32 * (uint32_t)v4));
            if (v3->f0x18_64 != 0) {
                sub_14004c030(v3, v12);
            }
            ((struct class_1466d9f80 *)(v12))->ctor_2(a1, v2, 0, 0);
            *(uint32_u *)(((char *)((void *)v12)) + 388) = 0xbf800000;
            if (as_f32((uint32_t)a3) > 0.0f) {
                sub_141799710(v12, a3);
            }
            return v12;
        }
        v4 = v8 ? v4 : v7;
    }
    __trap("bp");
}
