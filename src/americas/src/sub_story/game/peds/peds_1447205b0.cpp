#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1447205b0.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0c90.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/task/ai_14050c850.h"
#include "americas/src/sub_story/game/renderer/renderer_140a71f30.h"
#include "americas/src/sub_story/game/renderer/renderer_140a724a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dfc40.h"

struct class_14666e750 *class_14666e750::vf4()
{
    struct s_1447205b0_32 *v1;
    struct s_140a724a0_1 *v2;
    void *v3, *v13, *v16;
    struct s_1452dfc40_1 *v4;
    struct s_1447205b0_33 *v5;
    uint64_t v6, v7, v8, v9, v12;
    bool v10;
    uint32_t v11;
    struct class_14666e750 *v14;
    uint8_t v15;

    v1 = (struct s_1447205b0_32 *)this->f0x158_64;
    if (v1 == NULL || (v1->f0xd0_32 & 0x7ff) != 123) {
        v2 = NULL;
    } else {
        v2 = (struct s_140a724a0_1 *)VCALL(v1, 4)(v1);
    }
    v3 = (void *)this->f0x130_64;
    if (v3 == NULL) {
        v4 = NULL;
    } else {
        v4 = (struct s_1452dfc40_1 *)VCALL(v3, 4)(v3);
    }
    v5 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v6 = v5->f0x20_64;
    for (;;) {
        if ((uint32_t)v6 == 0x1fffe) break;
        v7 = (uint64_t)(uint32_t)v6 << 2;
        v8 = (*(uint32_u *)(v5->f0x28_64 + v7) & 0x1ffff) | (v6 & 0xffffffff00000000);
        v9 = atomic_cas64((uint64_t)&v5->f0x20_64, v6, v8);
        v10 = v6 == v9;
        if (v6 == v9) {
            v11 = atomic_add32((uint64_t)&v5->f0x10_32, 1);
            v12 = v5->f0x28_64 + v7;
            *(uint32_u *)v12 = *(uint32_u *)v12 | v5->f0x30_32;
            v13 = (void *)v5->f0x0_64;
            if (v13 == NULL) break;
            v14 = ((struct class_14666e750 *)(((char *)(v13)) + v5->f0x8_32 * (uint32_t)v6));
            if (v5->f0x18_64 != 0) {
                sub_14004c030(v5, v14);
            }
            ((struct class_14666e750 *)(v14))->ctor(v2);
            v15 = this->f0x170_8;
            v16 = ((char *)((void *)v14)) + 368;
            if (v15 != *(uint8_t *)v16) {
                *(uint8_t *)v16 = v15;
            }
            sub_1452dfc40(((char *)((void *)v14)) + 304, v4);
            *(uint8_t *)(((char *)((void *)v14)) + 388) = this->f0x184_8;
            return v14;
        }
        v6 = v10 ? v6 : v9;
    }
    __trap("bp");
}
