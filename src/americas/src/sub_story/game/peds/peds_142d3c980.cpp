#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142d3c980.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_142d3c920.h"
#include "americas/src/sub_story/game/peds/peds_143a5daa0.h"
#include "americas/src/sub_story/game/task/ai_144efb210.h"

uint64_t class_146372330::vf11(struct s_140001440_32 *a2)
{
    struct s_142d3c980_32 *v1;
    struct s_142d3c980_33 *v2;
    uint64_t v3, v4, v5, v6, v9;
    bool v7;
    uint32_t v8;
    void *v10, *v11, *v12;
    uint8_t v13;
    uint128_t local_28;

    v1 = (struct s_142d3c980_32 *)sub_144efb210(a2->f0x9c_32);
    if (v1 != NULL) {
        v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        v3 = v2->f0x20_64;
        for (;;) {
            if ((uint32_t)v3 == 0x1fffe) break;
            v4 = (uint64_t)(uint32_t)v3 << 2;
            v5 = (*(uint32_u *)(v2->f0x28_64 + v4) & 0x1ffff) | (v3 & 0xffffffff00000000);
            v6 = atomic_cas64((uint64_t)&v2->f0x20_64, v3, v5);
            v7 = v3 == v6;
            if (v3 == v6) {
                v8 = atomic_add32((uint64_t)&v2->f0x10_32, 1);
                v9 = v2->f0x28_64 + v4;
                *(uint32_u *)v9 = *(uint32_u *)v9 | v2->f0x30_32;
                v10 = (void *)v2->f0x0_64;
                if (v10 == NULL) break;
                v11 = ((char *)(v10)) + v2->f0x8_32 * (uint32_t)v3;
                if (v2->f0x18_64 != 0) {
                    sub_14004c030(v2, v11);
                }
                local_28 = 0;
                ((struct class_146524da0 *)((struct class_146524da0 *)v11))->ctor(0, 0, 0, __unset(stack_28), __unset(stack_30));
                *(uint32_u *)(((char *)(v11)) + 548) = v1->f0x184_32;
                if (this->f0x28_8 != 1) {
                    return (uint64_t)v11;
                }
                v12 = ((char *)(v11)) + 1064;
                v13 = *(uint8_t *)v12;
                if ((v13 & 2) != 0) {
                    return (uint64_t)v11;
                }
                *(uint8_t *)v12 = v13 | 2;
                return (uint64_t)v11;
            }
            v3 = v7 ? v3 : v6;
        }
        __trap("bp");
    }
    return 0;
}
